#pragma once

#include "ModObjectManager.h"

namespace Data
{
	namespace Athletics
	{
		[[nodiscard]] inline float GetLevel()
		{
			const auto level = ModObject<RE::TESGlobal>("SkillAthleticsLevel");
			return level ? level->value : 0.0f;
		}
	}
}
