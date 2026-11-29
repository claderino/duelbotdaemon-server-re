// #### module: DataManager.cpp   (4 functions) ####

// ===== sub_27A80  FUN_7ff6b4b57a80  size=638 =====

longlong FUN_7ff6b4b57a80(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  wchar_t *_Str2;
  longlong lVar3;
  longlong lVar4;
  longlong *local_res18;
  longlong local_res20;
  char in_stack_ffffffffffffffd8;
  longlong local_18 [2];
  
  lVar4 = DAT_7ff6b4bfbfb8;
  if (DAT_7ff6b4bfbfb8 == 0) {
    PTR_thunk_FUN_7ff6b4b7f240_7ff6b4bfb9a8 = thunk_FUN_7ff6b4b7f240;
    PTR_thunk_FUN_7ff6b4b7e5c0_7ff6b4bfb9b0 = thunk_FUN_7ff6b4b7e5c0;
    PTR_FUN_7ff6b4bfb9b8 = FUN_7ff6b4b7e4e0;
    PTR_FUN_7ff6b4bfb9a0 = FUN_7ff6b4b7e4b0;
    PTR_FUN_7ff6b4bfb9c0 = FUN_7ff6b4b7e530;
    _Str2 = (wchar_t *)FUN_7ff6b4b7e4b0();
    iVar2 = _wcsicmp(L"32",_Str2);
    if (iVar2 == 0) {
      cVar1 = (*(code *)PTR_thunk_FUN_7ff6b4b7f240_7ff6b4bfb9a8)(param_1,&PTR_PTR_7ff6b4bf53d8,0,0);
      if (cVar1 == '\0') {
        FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0x93,
                         L"[datamanager], InitInstance, datareader setup failed",
                         in_stack_ffffffffffffffd8);
      }
      else {
        lVar4 = 0;
        local_res18 = (longlong *)0x0;
        local_res18 = (longlong *)(*(code *)PTR_FUN_7ff6b4bfb9b8)();
        if (local_res18 != (longlong *)0x0) {
          local_18[0] = 0;
          local_res20 = 0;
          local_18[0] = (**(code **)(*local_res18 + 0x10))();
          if ((local_18[0] == 0) || (local_res20 = (**(code **)*local_res18)(), local_res20 == 0)) {
            FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0xa8,
                             L"[datamanager], InitInstance, aliasmap & elreader creation failed",
                             in_stack_ffffffffffffffd8);
            (**(code **)(*local_res18 + 0x18))(local_res18,local_18);
            (**(code **)(*local_res18 + 8))(local_res18,&local_res20);
            (*(code *)PTR_FUN_7ff6b4bfb9c0)(&local_res18);
            (*(code *)PTR_thunk_FUN_7ff6b4b7e5c0_7ff6b4bfb9b0)();
            PTR_FUN_7ff6b4bfb9a0 = (undefined *)0x0;
            PTR_thunk_FUN_7ff6b4b7f240_7ff6b4bfb9a8 = (undefined *)0x0;
            PTR_thunk_FUN_7ff6b4b7e5c0_7ff6b4bfb9b0 = (undefined *)0x0;
            PTR_FUN_7ff6b4bfb9b8 = (undefined *)0x0;
            PTR_FUN_7ff6b4bfb9c0 = (undefined *)0x0;
          }
          lVar3 = (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                            (DAT_7ff6b4bfba38,0x1118,L"data\\DataManager.cpp",0xb0);
          if (lVar3 != 0) {
            lVar4 = FUN_7ff6b4b57d00(lVar3,local_res18,local_18[0],local_res20);
          }
          return lVar4;
        }
        FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0x9c,
                         L"[datamanager], InitInstance, datareader creation failed",
                         in_stack_ffffffffffffffd8);
        (*(code *)PTR_thunk_FUN_7ff6b4b7e5c0_7ff6b4bfb9b0)();
      }
    }
    else {
      cVar1 = (*(code *)PTR_FUN_7ff6b4bfb9a0)();
      FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0x8b,
                       L"[datamanager], InitInstance, datareader version invalid, loaded:%s, required:%s"
                       ,cVar1);
    }
    lVar4 = 0;
    PTR_FUN_7ff6b4bfb9a0 = (undefined *)0x0;
    PTR_thunk_FUN_7ff6b4b7f240_7ff6b4bfb9a8 = (undefined *)0x0;
    PTR_thunk_FUN_7ff6b4b7e5c0_7ff6b4bfb9b0 = (undefined *)0x0;
    PTR_FUN_7ff6b4bfb9b8 = (undefined *)0x0;
    PTR_FUN_7ff6b4bfb9c0 = (undefined *)0x0;
  }
  return lVar4;
}



// ===== sub_27D00  FUN_7ff6b4b57d00  size=2167 =====

longlong FUN_7ff6b4b57d00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  wchar_t *_Dst;
  undefined8 *puVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  iVar2 = 0x1b;
  *(undefined8 *)(param_1 + 0x18) = param_4;
  puVar1 = (undefined8 *)(param_1 + 0x20);
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[5] = 0;
    *(undefined4 *)((longlong)puVar1 + 0x5c) = 0;
    puVar1 = puVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined8 *)(param_1 + 0x10c8) = 0;
  *(undefined8 *)(param_1 + 0x10d0) = 0;
  *(undefined8 *)(param_1 + 0x10d8) = 0;
  *(undefined8 *)(param_1 + 0x10e0) = 0;
  _Dst = (wchar_t *)(param_1 + 0xaa4);
  *(undefined8 *)(param_1 + 0x10c0) = &PTR_FUN_7ff6b4bbd670;
  DAT_7ff6b4bfbfb8 = param_1;
  *(undefined8 *)(param_1 + 0x10f0) = &PTR_FUN_7ff6b4bcde00;
  *(undefined8 *)(param_1 + 0x10f8) = 0;
  *(undefined4 *)(param_1 + 0x1100) = 0;
  *(undefined8 *)(param_1 + 0x1108) = 0;
  *(undefined4 *)(param_1 + 0x1110) = 0;
  swprintf_s(_Dst,0x104,L"%s");
  swprintf_s((wchar_t *)(param_1 + 0xcac),0x104,L"%s\\zone\\*");
  swprintf_s((wchar_t *)(param_1 + 0xeb4),0x104,L"%s\\quest");
  *(undefined4 *)(param_1 + 0xaa0) = 0x1c;
  memset((void *)(param_1 + 0x20),0,0xa80);
  *(undefined8 **)(param_1 + 0x80) = (undefined8 *)(param_1 + 0x10c0);
  *(wchar_t **)(param_1 + 0x90) = _Dst;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined ***)(param_1 + 0x88) = &PTR_u_contextscript_7ff6b4bad568;
  *(undefined2 **)(param_1 + 0xa8) = &DAT_7ff6b4bb62c0;
  *(wchar_t **)(param_1 + 0x98) = L"Skill3_ContextScriptData*.xml";
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(wchar_t **)(param_1 + 0xf0) = _Dst;
  *(undefined1 *)(param_1 + 0x100) = 0;
  *(undefined2 **)(param_1 + 0x108) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined ***)(param_1 + 0xe8) = &PTR_u_duel_bot_challenge_7ff6b4bac860;
  *(wchar_t **)(param_1 + 0xf8) = L"DuelBotChallengeData*.xml";
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(wchar_t **)(param_1 + 0x150) = _Dst;
  *(undefined1 *)(param_1 + 0x160) = 0;
  *(undefined2 **)(param_1 + 0x168) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined ***)(param_1 + 0x148) = &PTR_u_duel_bot_7ff6b4babfb0;
  *(wchar_t **)(param_1 + 0x158) = L"DuelBotData*.xml";
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined ***)(param_1 + 0x1a8) = &PTR_u_duel_bot_equipped_item_7ff6b4bac5c0;
  *(wchar_t **)(param_1 + 0x1b0) = _Dst;
  *(undefined1 *)(param_1 + 0x1c0) = 0;
  *(undefined2 **)(param_1 + 0x1c8) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(wchar_t **)(param_1 + 0x1b8) = L"DuelBotEquippedItemData*.xml";
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(wchar_t **)(param_1 + 0x210) = _Dst;
  *(undefined1 *)(param_1 + 0x220) = 0;
  *(undefined2 **)(param_1 + 0x228) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined ***)(param_1 + 0x208) = &PTR_u_duel_bot_trained_skill_7ff6b4bab8f0;
  *(wchar_t **)(param_1 + 0x218) = L"DuelBotTrainedSkillData*.xml";
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(wchar_t **)(param_1 + 0x270) = _Dst;
  *(undefined1 *)(param_1 + 0x280) = 0;
  *(undefined2 **)(param_1 + 0x288) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined ***)(param_1 + 0x268) = &PTR_u_duel_bot_training_room_7ff6b4bab700;
  *(wchar_t **)(param_1 + 0x278) = L"DuelBotTrainingRoomData*.xml";
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(wchar_t **)(param_1 + 0x2d0) = _Dst;
  *(undefined1 *)(param_1 + 0x2e0) = 0;
  *(undefined2 **)(param_1 + 0x2e8) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined ***)(param_1 + 0x2c8) = &PTR_u_effect_7ff6b4bab460;
  *(wchar_t **)(param_1 + 0x2d8) = L"EffectData*.xml";
  *(undefined8 *)(param_1 + 800) = 0;
  *(wchar_t **)(param_1 + 0x330) = _Dst;
  *(undefined1 *)(param_1 + 0x340) = 0;
  *(undefined2 **)(param_1 + 0x348) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x360) = 0;
  *(undefined ***)(param_1 + 0x328) = &PTR_u_filter_7ff6b4ba7690;
  *(wchar_t **)(param_1 + 0x338) = L"FilterData*.xml";
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(wchar_t **)(param_1 + 0x390) = _Dst;
  *(undefined1 *)(param_1 + 0x3a0) = 0;
  *(undefined2 **)(param_1 + 0x3a8) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  *(undefined ***)(param_1 + 0x388) = &PTR_u_item_7ff6b4ba6fe0;
  *(wchar_t **)(param_1 + 0x398) =
       L"PetData*.xml;WeaponData*.xml;CostumeData*.xml;GroceryData*.xml;GemData*.xml;QuestItemData*.xml"
  ;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  *(wchar_t **)(param_1 + 0x3f0) = _Dst;
  *(undefined1 *)(param_1 + 0x400) = 0;
  *(undefined2 **)(param_1 + 0x408) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x410) = 0;
  *(undefined8 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x420) = 0;
  *(undefined ***)(param_1 + 1000) = &PTR_u_itemskill_7ff6b4ba6910;
  *(wchar_t **)(param_1 + 0x3f8) = L"ItemSkillData*.xml";
  *(undefined8 *)(param_1 + 0x440) = 0;
  *(wchar_t **)(param_1 + 0x450) = _Dst;
  *(undefined1 *)(param_1 + 0x460) = 0;
  *(undefined2 **)(param_1 + 0x468) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x470) = 0;
  *(undefined8 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  *(undefined ***)(param_1 + 0x448) = &PTR_u_set_item_7ff6b4ba6670;
  *(wchar_t **)(param_1 + 0x458) = L"SetItemData*.xml";
  *(undefined8 *)(param_1 + 0x4a0) = 0;
  *(undefined ***)(param_1 + 0x4a8) = &PTR_u_skill3_7ff6b4ba1fe0;
  *(wchar_t **)(param_1 + 0x4b0) = _Dst;
  *(undefined1 *)(param_1 + 0x4c0) = 0;
  *(undefined2 **)(param_1 + 0x4c8) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x4d0) = 0;
  *(undefined8 *)(param_1 + 0x4d8) = 0;
  *(undefined4 *)(param_1 + 0x4e0) = 0;
  *(wchar_t **)(param_1 + 0x4b8) = L"Skill3Data*.xml";
  *(undefined8 *)(param_1 + 0x500) = 0;
  *(wchar_t **)(param_1 + 0x510) = _Dst;
  *(undefined1 *)(param_1 + 0x520) = 0;
  *(undefined2 **)(param_1 + 0x528) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x530) = 0;
  *(undefined8 *)(param_1 + 0x538) = 0;
  *(undefined4 *)(param_1 + 0x540) = 0;
  *(undefined ***)(param_1 + 0x508) = &PTR_u_skillattributerule_7ff6b4ba6220;
  *(wchar_t **)(param_1 + 0x518) = L"SkillAttributeRuleData*.xml";
  *(undefined8 *)(param_1 + 0x560) = 0;
  *(wchar_t **)(param_1 + 0x570) = _Dst;
  *(undefined1 *)(param_1 + 0x580) = 0;
  *(undefined2 **)(param_1 + 0x588) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x590) = 0;
  *(undefined8 *)(param_1 + 0x598) = 0;
  *(undefined4 *)(param_1 + 0x5a0) = 0;
  *(undefined ***)(param_1 + 0x568) = &PTR_u_skill_by_equipment_7ff6b4ba6090;
  *(wchar_t **)(param_1 + 0x578) = L"SkillByEquipmentData*.xml";
  *(undefined8 *)(param_1 + 0x5c0) = 0;
  *(wchar_t **)(param_1 + 0x5d0) = _Dst;
  *(undefined1 *)(param_1 + 0x5e0) = 0;
  *(undefined2 **)(param_1 + 0x5e8) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  *(undefined8 *)(param_1 + 0x5f8) = 0;
  *(undefined4 *)(param_1 + 0x600) = 0;
  *(undefined ***)(param_1 + 0x5c8) = &PTR_u_skillcastcondition3_7ff6b4ba5ea0;
  *(wchar_t **)(param_1 + 0x5d8) = L"SkillCastCondition3Data*.xml";
  *(undefined8 *)(param_1 + 0x680) = 0;
  *(wchar_t **)(param_1 + 0x690) = _Dst;
  *(undefined1 *)(param_1 + 0x6a0) = 0;
  *(undefined2 **)(param_1 + 0x6a8) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x6b0) = 0;
  *(undefined8 *)(param_1 + 0x6b8) = 0;
  *(undefined4 *)(param_1 + 0x6c0) = 0;
  *(undefined ***)(param_1 + 0x688) = &PTR_u_skilldashattribute3_7ff6b4ba4630;
  *(wchar_t **)(param_1 + 0x698) = L"SkillDashAttribute3Data*.xml";
  *(undefined8 *)(param_1 + 0x740) = 0;
  *(wchar_t **)(param_1 + 0x750) = _Dst;
  *(undefined1 *)(param_1 + 0x760) = 0;
  *(undefined2 **)(param_1 + 0x768) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x770) = 0;
  *(undefined8 *)(param_1 + 0x778) = 0;
  *(undefined4 *)(param_1 + 0x780) = 0;
  *(undefined ***)(param_1 + 0x748) = &PTR_u_skillgatherrange3_7ff6b4ba44a0;
  *(wchar_t **)(param_1 + 0x758) = L"SkillGatherRange3Data*.xml";
  *(undefined8 *)(param_1 + 0x7a0) = 0;
  *(wchar_t **)(param_1 + 0x7b0) = _Dst;
  *(undefined1 *)(param_1 + 0x7c0) = 0;
  *(undefined2 **)(param_1 + 0x7c8) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 2000) = 0;
  *(undefined8 *)(param_1 + 0x7d8) = 0;
  *(undefined4 *)(param_1 + 0x7e0) = 0;
  *(undefined ***)(param_1 + 0x7a8) = &PTR_u_skill_inheritance_7ff6b4ba3ce0;
  *(wchar_t **)(param_1 + 0x7b8) = L"SkillInheritanceData*.xml";
  *(undefined8 *)(param_1 + 0x860) = 0;
  *(undefined ***)(param_1 + 0x868) = &PTR_u_skillresultcontroll3_7ff6b4ba36a0;
  *(wchar_t **)(param_1 + 0x870) = _Dst;
  *(undefined1 *)(param_1 + 0x880) = 0;
  *(undefined2 **)(param_1 + 0x888) = &DAT_7ff6b4bb62c0;
  *(wchar_t **)(param_1 + 0x878) = L"SkillResultControll3Data*.xml";
  *(undefined8 *)(param_1 + 0x890) = 0;
  *(undefined8 *)(param_1 + 0x898) = 0;
  *(undefined4 *)(param_1 + 0x8a0) = 0;
  *(undefined8 *)(param_1 + 0x920) = 0;
  *(wchar_t **)(param_1 + 0x930) = _Dst;
  *(undefined1 *)(param_1 + 0x940) = 0;
  *(undefined2 **)(param_1 + 0x948) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x950) = 0;
  *(undefined8 *)(param_1 + 0x958) = 0;
  *(undefined4 *)(param_1 + 0x960) = 0;
  *(undefined ***)(param_1 + 0x928) = &PTR_u_skilltargetfilter3_7ff6b4ba2ca0;
  *(wchar_t **)(param_1 + 0x938) = L"SkillTargetFilter3Data*.xml";
  *(undefined8 *)(param_1 + 0x800) = 0;
  *(wchar_t **)(param_1 + 0x810) = _Dst;
  *(undefined1 *)(param_1 + 0x820) = 0;
  *(undefined2 **)(param_1 + 0x828) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x830) = 0;
  *(undefined8 *)(param_1 + 0x838) = 0;
  *(undefined4 *)(param_1 + 0x840) = 0;
  *(undefined ***)(param_1 + 0x808) = &PTR_u_skill_modify_by_equipment_7ff6b4ba3b50;
  *(wchar_t **)(param_1 + 0x818) = L"SkillModifyByEquipmentData*.xml";
  *(undefined8 *)(param_1 + 0x980) = 0;
  *(wchar_t **)(param_1 + 0x990) = _Dst;
  *(undefined1 *)(param_1 + 0x9a0) = 0;
  *(undefined2 **)(param_1 + 0x9a8) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0x9b0) = 0;
  *(undefined8 *)(param_1 + 0x9b8) = 0;
  *(undefined4 *)(param_1 + 0x9c0) = 0;
  *(undefined ***)(param_1 + 0x988) = &PTR_u_soulmask_7ff6b4ba2ab0;
  *(wchar_t **)(param_1 + 0x998) = L"SoulMaskData*.xml";
  *(undefined8 *)(param_1 + 0x9e0) = 0;
  *(wchar_t **)(param_1 + 0x9f0) = _Dst;
  *(undefined1 *)(param_1 + 0xa00) = 0;
  *(undefined2 **)(param_1 + 0xa08) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0xa10) = 0;
  *(undefined8 *)(param_1 + 0xa18) = 0;
  *(undefined4 *)(param_1 + 0xa20) = 0;
  *(undefined ***)(param_1 + 0x9e8) = &PTR_u_summoned_7ff6b4ba2920;
  *(wchar_t **)(param_1 + 0x9f8) = L"SummonedData*.xml";
  *(undefined8 **)(param_1 + 0xa40) = (undefined8 *)(param_1 + 0x10f0);
  *(undefined ***)(param_1 + 0xa48) = &PTR_u_summoned_sequence_7ff6b4ba25d0;
  *(wchar_t **)(param_1 + 0xa58) = L"SummonedSequenceData*.xml";
  *(wchar_t **)(param_1 + 0xa50) = _Dst;
  *(undefined1 *)(param_1 + 0xa60) = 0;
  *(undefined2 **)(param_1 + 0xa68) = &DAT_7ff6b4bb62c0;
  *(undefined8 *)(param_1 + 0xa70) = 0;
  *(undefined8 *)(param_1 + 0xa78) = 0;
  *(undefined4 *)(param_1 + 0xa80) = 0;
  return param_1;
}



// ===== sub_28580  FUN_7ff6b4b58580  size=586 =====

ulonglong FUN_7ff6b4b58580(longlong param_1)

{
  char cVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  bool bVar9;
  char cVar10;
  
  hModule = LoadLibraryW(L"XmlReader_sv64.dll");
  if (hModule == (HMODULE)0x0) {
    uVar6 = FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0x134,
                             L"failed to load xml reader library., module:%s",-0x38);
    return uVar6 & 0xffffffffffffff00;
  }
  GetProcAddress(hModule,"GetInterfaceVersion");
  pFVar2 = GetProcAddress(hModule,"CreateXmlReader");
  pFVar3 = GetProcAddress(hModule,"DestroyXmlReader");
  puVar4 = (undefined8 *)(*pFVar2)();
  cVar1 = (**(code **)*puVar4)(puVar4,0,0,0);
  if (cVar1 == '\0') {
    cVar10 = -0x38;
    FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0x13e,L"failed to initialize xml reader, module:%s",
                     -0x38);
  }
  else {
    lVar8 = 0x1c;
    cVar10 = '\x01';
    cVar1 = (**(code **)**(undefined8 **)(param_1 + 0x18))
                      (*(undefined8 **)(param_1 + 0x18),&DAT_7ff6b4bee870,0x1c,0);
    if (cVar1 == '\0') {
      FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0x143,L"failed to setup elreader",cVar10);
    }
    else {
      plVar7 = (longlong *)(param_1 + 0x20);
      uVar6 = (ulonglong)*(uint *)(param_1 + 0xaa0);
      cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))
                        (*(longlong **)(param_1 + 8),puVar4,*(undefined8 *)(param_1 + 0x18),plVar7,
                         uVar6,*(undefined8 *)(param_1 + 0x10),1,0);
      cVar10 = (char)uVar6;
      if (cVar1 == '\0') {
        FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0x148,L"failed to load alias",cVar10);
      }
      else {
        uVar6 = (ulonglong)*(uint *)(param_1 + 0xaa0);
        cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x40))
                          (*(longlong **)(param_1 + 8),puVar4,*(undefined8 *)(param_1 + 0x18),plVar7
                           ,uVar6,*(undefined8 *)(param_1 + 0x10));
        cVar10 = (char)uVar6;
        if (cVar1 == '\0') {
          FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0x14d,L"failed to load table",cVar10);
        }
        else {
          do {
            ppuVar5 = &PTR_PTR_7ff6b4bf53e0;
            if (*plVar7 != 0) {
              ppuVar5 = (undefined **)*plVar7;
            }
            lVar8 = lVar8 + -1;
            *plVar7 = (longlong)ppuVar5;
            plVar7 = plVar7 + 0xc;
          } while (lVar8 != 0);
        }
      }
    }
  }
  uVar6 = FUN_7ff6b4b587d0();
  bVar9 = (uVar6 & 1) != 0;
  if (!bVar9) {
    FUN_7ff6b4b65bd0(0,L"data\\DataManager.cpp",0x157,L"failed to construct data",cVar10);
  }
  (*pFVar3)(puVar4);
  FreeLibrary(hModule);
  return (ulonglong)bVar9;
}



// ===== sub_287D0  FUN_7ff6b4b587d0  size=927 =====

undefined8 FUN_7ff6b4b587d0(void)

{
  ushort *puVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  ushort uVar6;
  char *pcVar7;
  int *piVar8;
  byte *pbVar9;
  longlong *plVar10;
  longlong lVar11;
  uint uVar12;
  short *psVar13;
  longlong *local_res8;
  longlong *local_50;
  longlong *local_48;
  longlong *local_38;
  
  plVar10 = *(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0);
  plVar3 = (longlong *)0x0;
  if (plVar10 == (longlong *)0x0) {
    plVar10 = local_48;
  }
  else {
    plVar3 = (longlong *)(**(code **)(*plVar10 + 0x88))(plVar10);
    local_48 = plVar10;
  }
  do {
    if ((plVar3 == (longlong *)0x0) ||
       (cVar2 = (**(code **)(*plVar3 + 0x10))(plVar3), cVar2 == '\0')) {
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 0x90))(plVar10,plVar3);
      }
      local_res8 = *(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0);
      local_50 = (longlong *)0x0;
      if (local_res8 == (longlong *)0x0) {
        local_res8 = local_48;
      }
      else {
        local_48 = (longlong *)(**(code **)(*local_res8 + 0x88))(local_res8);
        local_50 = local_48;
      }
      while ((local_50 != (longlong *)0x0 &&
             (local_48 = (longlong *)(**(code **)(*local_50 + 0x10))(local_50),
             (char)local_48 != '\0'))) {
        lVar4 = (**(code **)*local_50)(local_50);
        if ((lVar4 != 0) &&
           ((*(short *)(lVar4 + 2) == 0 &&
            (lVar11 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0) + 0x70))
                                (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0),
                                 *(undefined8 *)(lVar4 + 0xa8)), lVar11 != 0)))) {
          pbVar9 = (byte *)(lVar11 + 0x90);
          psVar13 = (short *)(lVar11 + 0x94);
          piVar8 = (int *)(lVar11 + 0x7c);
          lVar11 = 4;
          do {
            if (0 < *piVar8) {
              plVar10 = *(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0);
              plVar3 = (longlong *)0x0;
              if (plVar10 != (longlong *)0x0) {
                plVar3 = (longlong *)(**(code **)(*plVar10 + 0x88))();
                local_38 = plVar10;
              }
              while ((plVar3 != (longlong *)0x0 &&
                     (cVar2 = (**(code **)(*plVar3 + 0x10))(plVar3), cVar2 != '\0'))) {
                lVar5 = (**(code **)*plVar3)(plVar3);
                if ((lVar5 != 0) &&
                   ((*(short *)(lVar5 + 2) == 0 && (*(int *)(lVar5 + 8) == *piVar8)))) {
                  if (((*psVar13 != 0) && (pbVar9[-4] == 1)) || (*pbVar9 == 2)) {
                    *(undefined4 *)(lVar5 + 0x180) = *(undefined4 *)(lVar4 + 8);
                  }
                  *(byte *)(lVar5 + 0x184) = *(byte *)(lVar5 + 0x184) | '\x01' << (*pbVar9 & 0x1f);
                }
                (**(code **)(*plVar3 + 8))(plVar3);
              }
              if (plVar3 != (longlong *)0x0) {
                (**(code **)(*local_38 + 0x90))(local_38,plVar3);
              }
            }
            piVar8 = piVar8 + 1;
            psVar13 = psVar13 + 1;
            pbVar9 = pbVar9 + 1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
        local_48 = (longlong *)(**(code **)(*local_50 + 8))(local_50);
      }
      if (local_50 != (longlong *)0x0) {
        local_48 = (longlong *)(**(code **)(*local_res8 + 0x90))(local_res8,local_50);
      }
      return CONCAT71((int7)((ulonglong)local_48 >> 8),1);
    }
    lVar4 = (**(code **)*plVar3)(plVar3);
    if (lVar4 != 0) {
      uVar12 = 0;
      do {
        cVar2 = (char)uVar12;
        if (cVar2 == '\0') {
          pcVar7 = (char *)(lVar4 + 0x9c);
LAB_7ff6b4b58897:
          lVar11 = 8;
          do {
            cVar2 = *pcVar7;
            if (cVar2 != '\0') {
              if (cVar2 == '\0') {
                uVar6 = 0;
              }
              else {
                uVar6 = 1 << (cVar2 - 1U & 0x1f);
              }
              puVar1 = (ushort *)(lVar4 + 0x94 + (longlong)(int)uVar12 * 2);
              *puVar1 = *puVar1 | uVar6;
            }
            pcVar7 = pcVar7 + 1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
        else {
          if (cVar2 == '\x01') {
            pcVar7 = (char *)(lVar4 + 0xa4);
            goto LAB_7ff6b4b58897;
          }
          if (cVar2 == '\x02') {
            pcVar7 = (char *)(lVar4 + 0xac);
            goto LAB_7ff6b4b58897;
          }
          if (cVar2 == '\x03') {
            pcVar7 = (char *)(lVar4 + 0xb4);
            goto LAB_7ff6b4b58897;
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < 4);
      pcVar7 = (char *)(lVar4 + 0xc2);
      lVar11 = 8;
      do {
        cVar2 = *pcVar7;
        if (cVar2 != '\0') {
          if (cVar2 == '\0') {
            uVar6 = 0;
          }
          else {
            uVar6 = 1 << (cVar2 - 1U & 0x1f);
          }
          *(ushort *)(lVar4 + 0xbe) = *(ushort *)(lVar4 + 0xbe) | uVar6;
        }
        pcVar7 = pcVar7 + 1;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
      pcVar7 = (char *)(lVar4 + 0xca);
      lVar11 = 8;
      do {
        cVar2 = *pcVar7;
        if (cVar2 != '\0') {
          if (cVar2 == '\0') {
            uVar6 = 0;
          }
          else {
            uVar6 = 1 << (cVar2 - 1U & 0x1f);
          }
          *(ushort *)(lVar4 + 0xc0) = *(ushort *)(lVar4 + 0xc0) | uVar6;
        }
        pcVar7 = pcVar7 + 1;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    (**(code **)(*plVar3 + 8))(plVar3);
  } while( true );
}


