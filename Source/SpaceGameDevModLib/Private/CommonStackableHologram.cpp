// Copyright 2023 - 2026 Jesse Hodgson

#include "CommonStackableHologram.h"

bool ACommonStackableHologram::IsValidHitResult(const FHitResult& hitResult) const {
	// Always return a valid result if we hit something
	return hitResult.bBlockingHit;
}