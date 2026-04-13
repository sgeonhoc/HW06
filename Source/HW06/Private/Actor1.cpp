// Fill out your copyright notice in the Description page of Project Settings.


#include "Actor1.h"

// Sets default values
AActor1::AActor1()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	// 루트 컴포넌트 설정 및 메쉬 생성, C
	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube"));
	RootComponent = Mesh;

	// 이 액터의 모빌리티를 '무버블'로 기본 설정합니다.
	Mesh->SetMobility(EComponentMobility::Movable);

	// 기본 회전값 설정 (초당 Yaw 90도 회전)
	RotationSpeed = FRotator(0.0f, 90.0f, 0.0f);
}

// Called when the game starts or when spawned
void AActor1::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AActor1::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// DeltaTime을 곱해 프레임 독립적인 회전 적용
	AddActorLocalRotation(RotationSpeed * DeltaTime);
}

