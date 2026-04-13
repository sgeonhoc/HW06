// Fill out your copyright notice in the Description page of Project Settings.


#include "Actor2.h"

// Sets default values
AActor2::AActor2()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube"));
	RootComponent = Mesh;

	// 이 액터의 모빌리티를 '무버블'로 기본 설정합니다.
	Mesh->SetMobility(EComponentMobility::Movable);

	// 기본값 설정
	MoveSpeed = FVector(200.0f, 0.0f, 0.0f);
	MaxRange = 500.0f;

}

// Called when the game starts or when spawned
void AActor2::BeginPlay()
{
	Super::BeginPlay();

	// 게임 시작 시 초기 위치 저장
	StartLocation = GetActorLocation();
	
}

// Called every frame
void AActor2::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector CurrentLocation = GetActorLocation();

	// 1. 현재 위치 업데이트 (속도 * 시간)
	CurrentLocation += (MoveSpeed * DeltaTime);
	SetActorLocation(CurrentLocation);

	// 2. 이동 거리 계산
	float DistanceMoved = FVector::Dist(StartLocation, CurrentLocation);

	// 3. 범위를 벗어나면 방향 반전
	if (DistanceMoved >= MaxRange)
	{
		// 방향 반전
		MoveSpeed = -MoveSpeed;
	}
}
