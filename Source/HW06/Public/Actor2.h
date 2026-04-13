// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Actor2.generated.h"

UCLASS()
class HW06_API AActor2 : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AActor2();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* Mesh;

	// [리플렉션] 에디터 설정 변수들
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor2|Settings")
	FVector MoveSpeed; // 초당 이동 속도 (X, Y, Z)

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor2|Settings")
	float MaxRange; // 이동할 최대 거리

	FVector StartLocation; // 시작 위치 저장용

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
