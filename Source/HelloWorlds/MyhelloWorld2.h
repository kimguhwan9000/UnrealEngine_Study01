// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyhelloWorld2.generated.h"

UCLASS()
class HELLOWORLDS_API AMyhelloWorld2 : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties

	// EditAnywhere: 에디터 어디서나 수정 가능
	// BlueprintReadWrite: 블루프린트에서도 읽고 쓰기 가능
	// Category: 디테일 창에서 'MySettings'라는 그룹으로 묶어서 보여줌
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MySettings")
	int32 MyLevel = 1;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MySettings")
	float MySpeed = 500.5f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MySettings")
	FString MyPlayerName = TEXT("Player1");


	UPROPERTY(EditAnywhere, Category = "MySettings")
	float RotationSpeed = 90.0f; //초당 90도 회전

	// ... 기존 변수들 아래에 추가
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MySettings")
	float MoveRange = 500.0f; // 왕복할 거리 (500 유닛)

	AMyhelloWorld2();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
