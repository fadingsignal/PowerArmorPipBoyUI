#pragma once

namespace PowerArmorPipBoyUI::Runtime
{
	struct HookAddresses;
}

namespace PowerArmorPipBoyUI::Hooks
{
	void Install(const Runtime::HookAddresses& a_addresses);

	bool ActorInPowerArmor(const RE::Actor& a_actor);
	void OnPipboyClosed(RE::PipboyManager* a_manager);
	bool SetWeaponBonesCulled(
		RE::AIProcess* a_process,
		const RE::Actor& a_actor,
		bool a_cull,
		RE::WEAPON_CULL_TYPE a_type);
	[[nodiscard]] bool SetPipboyActive(RE::PipboyManager* a_manager, bool a_active);
	bool PipboyMenuShouldHandleEvent(
		RE::BSInputEventUser* a_inputUser,
		const RE::InputEvent* a_event);
	void PipboyMenuOnButtonEvent(
		RE::BSInputEventUser* a_inputUser,
		const RE::ButtonEvent* a_event);
	void FirstPersonStateUpdate(
		RE::TESCameraState* a_state,
		RE::BSTSmartPointer<RE::TESCameraState>& a_nextState);
	void PlayerUpdateAnimation(RE::PlayerCharacter* a_player, float a_delta);
	void PipboyMenuAdvanceMovie(
		RE::IMenu* a_menu,
		float a_timeDelta,
		std::uint64_t a_time);
	void HUDMenuAdvanceMovie(
		RE::IMenu* a_menu,
		float a_timeDelta,
		std::uint64_t a_time);

	[[nodiscard]] RE::TESImageSpaceModifier* GetPowerArmorHUDRainModifier();
	[[nodiscard]] bool ReferenceIsInterior(const RE::TESObjectREFR& a_reference);
	[[nodiscard]] float GetSubmergeLevel(const RE::TESObjectREFR& a_reference);
}
