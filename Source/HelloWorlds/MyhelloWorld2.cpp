// Fill out your copyright notice in the Description page of Project Settings.


#include "MyhelloWorld2.h"

// Sets default values
AMyhelloWorld2::AMyhelloWorld2()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyhelloWorld2::BeginPlay()
{
	Super::BeginPlay();

	// 헤더에서 만든 변수들을 가져와 문자열로 합침
	FString FinalMsg = FString::Printf(TEXT("Name: %s | Level: %d | Speed: %.1f"), *MyPlayerName, MyLevel, MySpeed);

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 10.f, FColor::Orange, FinalMsg);
	}


	// 1. 변수 선언 및 값 넣기
	int32 MyInt = 100;                 // 언리얼에선 int 대신 int32를 주로 씁니다.
	float MyFloat = 12.34f;            // 실수
	FString MyString = TEXT("Unreal"); // 언리얼용 문자열 (TEXT 매크로 필수!)

	// 2. 변수를 포함한 문자열 만들기 (FString::Printf 사용)
	// %d: 정수, %.2f: 소수점 2자리 실수, %s: 문자열
	FString FinalMessage = FString::Printf(TEXT("Level: %d, Speed: %.2f, Name: %s"), MyInt, MyFloat, *MyString);

	// 3. 화면에 출력
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 7.f, FColor::Yellow, FinalMessage);
	}

	// 1. 화면에 메시지 띄우기
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1,          // 메시지 ID (-1은 매번 새로운 메시지를 띄움)
			5.0f,        // 화면에 유지될 시간 (초)
			FColor::Cyan, // 글자 색상 (청록색)
			TEXT("Screen Hello World! [GTX 650 Success]") // 출력할 문구
		);
	}

	UE_LOG(LogTemp, Warning, TEXT("Hello World from UE4 C++"));
	
}

// Called every frame
void AMyhelloWorld2::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	Super::Tick(DeltaTime);

	// --- 1. 회전 로직 (기존 유지) ---
	FRotator NewRotation = FRotator(0.0f, RotationSpeed * DeltaTime, 0.0f);
	AddActorLocalRotation(NewRotation);

	// --- 2. 왕복 이동 로직 (새로 추가) ---
	// GetGameTimeSinceCreation(): 게임이 시작된 후 흐른 전체 시간
	float RunningTime = GetGameTimeSinceCreation();

	// Sin 함수를 이용해 변위 계산 (위치 = 폭 * Sin(시간 * 속도))
	// DeltaHeight는 -1 ~ 1 사이를 오가는 Sin 값에 범위를 곱한 것
	float DeltaMove = FMath::Sin(RunningTime * 2.0f) * MoveRange;

	// 현재 위치를 가져와서 Y축(좌우) 값만 바꿔줍니다.
	FVector NewLocation = GetActorLocation();

	// 시작 위치를 기준으로 움직이게 하려면 초기 위치 저장이 필요하지만,
	// 간단하게 현재 좌표의 Y값만 Sin에 따라 흔들어 봅시다.
	NewLocation.Y += (FMath::Cos(RunningTime * 2.0f) * MoveRange * DeltaTime);

	// 매 프레임 현재 좌표를 출력해서 값이 변하는지 로그로 봅니다.
	FVector CurrentLoc = GetActorLocation();
	UE_LOG(LogTemp, Warning, TEXT("Current Y: %f"), CurrentLoc.Y);


	SetActorLocation(NewLocation);

}

