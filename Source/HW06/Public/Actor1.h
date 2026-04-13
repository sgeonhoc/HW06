// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Actor1.generated.h"

UCLASS()
class HW06_API AActor1 : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AActor1();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// 시각적 형태를 위한 메쉬 컴포넌트
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* Mesh;

	// [리플렉션] 에디터에서 수정 가능한 회전 속도 (Roll, Pitch, Yaw)
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor1|Settings")
	FRotator RotationSpeed;


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
