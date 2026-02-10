#pragma once

namespace RE
{
	namespace Offset
	{
		namespace Actor
		{
			constexpr auto ActorValueModifiedCallbacks = REL::ID(403905);
			constexpr auto ComputeMovementType = REL::ID(37943);
			constexpr auto ForceUpdateCachedMovementType = REL::ID(37941);
			constexpr auto Jump = REL::ID(37257);
			constexpr auto UpdateSprinting = REL::ID(38022);
		}

		namespace MissileProjectile
		{
			constexpr auto AddImpact = REL::ID(44041);
		}

		namespace Projectile
		{
			constexpr auto CombatHit = REL::ID(44218);
		}
	}
}
