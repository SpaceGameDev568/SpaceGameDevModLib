// Copyright 2023 - 2026 Jesse Hodgson

#pragma once

#include "CoreMinimal.h"
#include "Hologram/FGGenericBuildableHologram.h"
#include "CommonStackableHologram.generated.h"

UCLASS()
class SPACEGAMEDEVMODLIB_API ACommonStackableHologram : public AFGGenericBuildableHologram
{
	GENERATED_BODY()

public:

	virtual bool IsValidHitResult(const FHitResult& hitResult) const override;
};
