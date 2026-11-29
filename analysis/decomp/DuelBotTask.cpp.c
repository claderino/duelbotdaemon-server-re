// #### module: DuelBotTask.cpp   (37 functions) ####

// ===== sub_012A0  FUN_7ff6b4b312a0  size=664 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b312a0(longlong param_1,longlong param_2)

{
  wchar_t wVar1;
  longlong *plVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  int iVar10;
  longlong lVar11;
  wchar_t *pwVar12;
  undefined1 uStack0000000000000000;
  undefined1 auStack_298 [32];
  char cVar13;
  longlong local_258;
  wchar_t local_250 [20];
  wchar_t local_228;
  wchar_t local_226 [127];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_298;
  if (param_1 == 0) {
    return param_2 & 0xffffffffffffff00;
  }
  pwVar12 = &local_228;
  sVar3 = FUN_7ff6b4b66c90(param_2,"sss",local_128,0x80);
  cVar13 = (char)pwVar12;
  iVar10 = 0;
  if (sVar3 == 0) {
    uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotDebugSessionHandler.cpp",0x75,
                             L"[debug-command] failed to parse parameters for DuelBotDebug_Duelbot_Set_Skill_Test_ModeReqFmt"
                             ,cVar13);
    return uVar6 & 0xffffffffffffff00;
  }
  lVar11 = 0;
  if (PTR_DAT_7ff6b4befc28 != (undefined *)0x0) {
    ppuVar7 = &PTR_DAT_7ff6b4befc28;
    do {
      iVar4 = wcsncmp(&local_228,(wchar_t *)*ppuVar7,2);
      cVar13 = (char)pwVar12;
      if (iVar4 == 0) {
        uVar6 = FUN_7ff6b4b576f0(&local_228,&local_258);
        if ((char)uVar6 != '\0') goto LAB_7ff6b4b31461;
        goto LAB_7ff6b4b313d7;
      }
      lVar11 = lVar11 + 1;
      ppuVar7 = &PTR_DAT_7ff6b4befc28 + lVar11;
    } while ((&PTR_DAT_7ff6b4befc28)[lVar11] != (undefined *)0x0);
  }
  pwVar12 = &local_228;
  if (&uStack0000000000000000 == (undefined1 *)0x228) {
    pwVar12 = L"== CRASH == [debug-command], parse decimal int failed; string is null";
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x431,
                     L"== CRASH == [debug-command], parse decimal int failed; string is null",cVar13
                    );
    FUN_7ff6b4b64ff0(L"DuelBotTask.cpp",0x431,
                     L"== CRASH == [debug-command], parse decimal int failed; string is null",
                     pwVar12);
LAB_7ff6b4b313d7:
    local_258 = 0;
    goto LAB_7ff6b4b31461;
  }
  iVar4 = 1;
  if (local_228 == L'-') {
    iVar4 = -1;
LAB_7ff6b4b31415:
    pwVar12 = local_226;
  }
  else if (local_228 == L'+') goto LAB_7ff6b4b31415;
  lVar11 = 0;
  wVar1 = *pwVar12;
  while (((wVar1 != L'\0' && (wVar1 != L' ')) && (wVar1 != L'\0'))) {
    iVar5 = iswdigit(wVar1);
    if (iVar5 == 0) goto LAB_7ff6b4b313d7;
    wVar1 = *pwVar12;
    pwVar12 = pwVar12 + 1;
    lVar11 = (longlong)(int)((ushort)wVar1 - 0x30) + lVar11 * 10;
    wVar1 = *pwVar12;
  }
  local_258 = lVar11 * iVar4;
LAB_7ff6b4b31461:
  puVar9 = (ulonglong *)(param_1 + 0x40);
  while ((uVar6 = *puVar9, uVar6 == 0 || (*(longlong *)(uVar6 + 0x18) != local_258))) {
    iVar10 = iVar10 + 1;
    puVar9 = puVar9 + 1;
    if (3 < iVar10) {
LAB_7ff6b4b31489:
      return uVar6 & 0xffffffffffffff00;
    }
  }
  if ((uVar6 != 0) && (plVar2 = *(longlong **)(uVar6 + 0x28), plVar2 != (longlong *)0x0)) {
    iVar10 = _wcsicmp(local_250,L"y");
    (**(code **)(*plVar2 + 0x90))(plVar2,iVar10 == 0);
    uVar8 = FUN_7ff6b4b65bd0(1,L"DuelBotDebugSessionHandler.cpp",0x86,
                             L"[debug-command] brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, SkillTestMode:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x20));
    return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
  }
  goto LAB_7ff6b4b31489;
}



// ===== sub_01540  FUN_7ff6b4b31540  size=714 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b31540(longlong param_1,longlong param_2)

{
  wchar_t wVar1;
  longlong *plVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  ulonglong *puVar10;
  int iVar11;
  longlong lVar12;
  wchar_t *pwVar13;
  undefined1 uStack0000000000000000;
  undefined1 auStack_388 [32];
  char cVar14;
  longlong local_338 [2];
  wchar_t local_328;
  wchar_t local_326 [127];
  wchar_t local_228 [128];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_388;
  if (param_1 == 0) {
    return param_2 & 0xffffffffffffff00;
  }
  pwVar13 = &local_328;
  sVar3 = FUN_7ff6b4b66c90(param_2,"sss",local_128,0x80);
  cVar14 = (char)pwVar13;
  iVar11 = 0;
  if (sVar3 == 0) {
    uVar7 = FUN_7ff6b4b65bd0(0,L"DuelBotDebugSessionHandler.cpp",0xb5,
                             L"[debug-command] failed to parse parameters for DuelBotDebug_Duelbot_Add_Test_SkillReqFmt"
                             ,cVar14);
    return uVar7 & 0xffffffffffffff00;
  }
  lVar12 = 0;
  if (PTR_DAT_7ff6b4befc28 != (undefined *)0x0) {
    ppuVar8 = &PTR_DAT_7ff6b4befc28;
    do {
      iVar4 = wcsncmp(&local_328,(wchar_t *)*ppuVar8,2);
      cVar14 = (char)pwVar13;
      if (iVar4 == 0) {
        uVar7 = FUN_7ff6b4b576f0(&local_328,local_338);
        if ((char)uVar7 != '\0') goto LAB_7ff6b4b31703;
        goto LAB_7ff6b4b31679;
      }
      lVar12 = lVar12 + 1;
      ppuVar8 = &PTR_DAT_7ff6b4befc28 + lVar12;
    } while ((&PTR_DAT_7ff6b4befc28)[lVar12] != (undefined *)0x0);
  }
  pwVar13 = &local_328;
  if (&uStack0000000000000000 == (undefined1 *)0x328) {
    pwVar13 = L"== CRASH == [debug-command], parse decimal int failed; string is null";
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x431,
                     L"== CRASH == [debug-command], parse decimal int failed; string is null",cVar14
                    );
    FUN_7ff6b4b64ff0(L"DuelBotTask.cpp",0x431,
                     L"== CRASH == [debug-command], parse decimal int failed; string is null",
                     pwVar13);
LAB_7ff6b4b31679:
    local_338[0] = 0;
    goto LAB_7ff6b4b31703;
  }
  iVar4 = 1;
  if (local_328 == L'-') {
    iVar4 = -1;
LAB_7ff6b4b316b7:
    pwVar13 = local_326;
  }
  else if (local_328 == L'+') goto LAB_7ff6b4b316b7;
  lVar12 = 0;
  wVar1 = *pwVar13;
  while (((wVar1 != L'\0' && (wVar1 != L' ')) && (wVar1 != L'\0'))) {
    iVar5 = iswdigit(wVar1);
    if (iVar5 == 0) goto LAB_7ff6b4b31679;
    wVar1 = *pwVar13;
    pwVar13 = pwVar13 + 1;
    lVar12 = (longlong)(int)((ushort)wVar1 - 0x30) + lVar12 * 10;
    wVar1 = *pwVar13;
  }
  local_338[0] = lVar12 * iVar4;
LAB_7ff6b4b31703:
  puVar10 = (ulonglong *)(param_1 + 0x40);
  while ((uVar7 = *puVar10, uVar7 == 0 || (*(longlong *)(uVar7 + 0x18) != local_338[0]))) {
    iVar11 = iVar11 + 1;
    puVar10 = puVar10 + 1;
    if (3 < iVar11) {
LAB_7ff6b4b31729:
      return uVar7 & 0xffffffffffffff00;
    }
  }
  if ((uVar7 != 0) && (plVar2 = *(longlong **)(uVar7 + 0x28), plVar2 != (longlong *)0x0)) {
    lVar12 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x68))
                       (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),local_228,
                        *(undefined8 *)(DAT_7ff6b4bfbfb8 + 0x10));
    if (lVar12 == 0) {
      lVar6 = wcstol(local_228,(wchar_t **)0x0,10);
    }
    else {
      lVar6 = *(long *)(lVar12 + 8);
    }
    (**(code **)(*plVar2 + 0xa0))(plVar2,lVar6);
    uVar9 = FUN_7ff6b4b65bd0(1,L"DuelBotDebugSessionHandler.cpp",0xd0,
                             L"[debug-command] brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, registerTestSkill:%s, %d"
                             ,(char)*(undefined8 *)(param_1 + 0x20));
    return CONCAT71((int7)((ulonglong)uVar9 >> 8),1);
  }
  goto LAB_7ff6b4b31729;
}



// ===== sub_01810  FUN_7ff6b4b31810  size=714 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b31810(longlong param_1,longlong param_2)

{
  wchar_t wVar1;
  longlong *plVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  ulonglong *puVar10;
  int iVar11;
  longlong lVar12;
  wchar_t *pwVar13;
  undefined1 uStack0000000000000000;
  undefined1 auStack_388 [32];
  char cVar14;
  longlong local_338 [2];
  wchar_t local_328;
  wchar_t local_326 [127];
  wchar_t local_228 [128];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_388;
  if (param_1 == 0) {
    return param_2 & 0xffffffffffffff00;
  }
  pwVar13 = &local_328;
  sVar3 = FUN_7ff6b4b66c90(param_2,"sss",local_128,0x80);
  cVar14 = (char)pwVar13;
  iVar11 = 0;
  if (sVar3 == 0) {
    uVar7 = FUN_7ff6b4b65bd0(0,L"DuelBotDebugSessionHandler.cpp",0xe8,
                             L"[debug-command] failed to parse parameters for DuelBotDebug_Duelbot_Remove_Test_SkillReqFmt"
                             ,cVar14);
    return uVar7 & 0xffffffffffffff00;
  }
  lVar12 = 0;
  if (PTR_DAT_7ff6b4befc28 != (undefined *)0x0) {
    ppuVar8 = &PTR_DAT_7ff6b4befc28;
    do {
      iVar4 = wcsncmp(&local_328,(wchar_t *)*ppuVar8,2);
      cVar14 = (char)pwVar13;
      if (iVar4 == 0) {
        uVar7 = FUN_7ff6b4b576f0(&local_328,local_338);
        if ((char)uVar7 != '\0') goto LAB_7ff6b4b319d3;
        goto LAB_7ff6b4b31949;
      }
      lVar12 = lVar12 + 1;
      ppuVar8 = &PTR_DAT_7ff6b4befc28 + lVar12;
    } while ((&PTR_DAT_7ff6b4befc28)[lVar12] != (undefined *)0x0);
  }
  pwVar13 = &local_328;
  if (&uStack0000000000000000 == (undefined1 *)0x328) {
    pwVar13 = L"== CRASH == [debug-command], parse decimal int failed; string is null";
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x431,
                     L"== CRASH == [debug-command], parse decimal int failed; string is null",cVar14
                    );
    FUN_7ff6b4b64ff0(L"DuelBotTask.cpp",0x431,
                     L"== CRASH == [debug-command], parse decimal int failed; string is null",
                     pwVar13);
LAB_7ff6b4b31949:
    local_338[0] = 0;
    goto LAB_7ff6b4b319d3;
  }
  iVar4 = 1;
  if (local_328 == L'-') {
    iVar4 = -1;
LAB_7ff6b4b31987:
    pwVar13 = local_326;
  }
  else if (local_328 == L'+') goto LAB_7ff6b4b31987;
  lVar12 = 0;
  wVar1 = *pwVar13;
  while (((wVar1 != L'\0' && (wVar1 != L' ')) && (wVar1 != L'\0'))) {
    iVar5 = iswdigit(wVar1);
    if (iVar5 == 0) goto LAB_7ff6b4b31949;
    wVar1 = *pwVar13;
    pwVar13 = pwVar13 + 1;
    lVar12 = (longlong)(int)((ushort)wVar1 - 0x30) + lVar12 * 10;
    wVar1 = *pwVar13;
  }
  local_338[0] = lVar12 * iVar4;
LAB_7ff6b4b319d3:
  puVar10 = (ulonglong *)(param_1 + 0x40);
  while ((uVar7 = *puVar10, uVar7 == 0 || (*(longlong *)(uVar7 + 0x18) != local_338[0]))) {
    iVar11 = iVar11 + 1;
    puVar10 = puVar10 + 1;
    if (3 < iVar11) {
LAB_7ff6b4b319f9:
      return uVar7 & 0xffffffffffffff00;
    }
  }
  if ((uVar7 != 0) && (plVar2 = *(longlong **)(uVar7 + 0x28), plVar2 != (longlong *)0x0)) {
    lVar12 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x68))
                       (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),local_228,
                        *(undefined8 *)(DAT_7ff6b4bfbfb8 + 0x10));
    if (lVar12 == 0) {
      lVar6 = wcstol(local_228,(wchar_t **)0x0,10);
    }
    else {
      lVar6 = *(long *)(lVar12 + 8);
    }
    (**(code **)(*plVar2 + 0xa8))(plVar2,lVar6);
    uVar9 = FUN_7ff6b4b65bd0(1,L"DuelBotDebugSessionHandler.cpp",0x103,
                             L"[debug-command] brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, unregisterTestSkill:%s, %d"
                             ,(char)*(undefined8 *)(param_1 + 0x20));
    return CONCAT71((int7)((ulonglong)uVar9 >> 8),1);
  }
  goto LAB_7ff6b4b319f9;
}



// ===== sub_01AE0  FUN_7ff6b4b31ae0  size=605 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b31ae0(longlong param_1,longlong param_2)

{
  wchar_t wVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  int iVar9;
  longlong lVar10;
  wchar_t *pwVar11;
  undefined1 uStack0000000000000000;
  undefined1 auStack_278 [32];
  char cVar12;
  longlong local_238 [2];
  wchar_t local_228;
  wchar_t local_226 [127];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_278;
  if (param_1 == 0) {
    return param_2 & 0xffffffffffffff00;
  }
  pwVar11 = &local_228;
  sVar2 = FUN_7ff6b4b66c90(param_2,"ss",local_128,0x80);
  cVar12 = (char)pwVar11;
  iVar9 = 0;
  if (sVar2 == 0) {
    uVar5 = FUN_7ff6b4b65bd0(0,L"DuelBotDebugSessionHandler.cpp",0x119,
                             L"[debug-command] failed to parse parameters for DuelBotDebug_Duelbot_Clear_Test_SkillReqFmt"
                             ,cVar12);
    return uVar5 & 0xffffffffffffff00;
  }
  lVar10 = 0;
  if (PTR_DAT_7ff6b4befc28 != (undefined *)0x0) {
    ppuVar6 = &PTR_DAT_7ff6b4befc28;
    do {
      iVar3 = wcsncmp(&local_228,(wchar_t *)*ppuVar6,2);
      cVar12 = (char)pwVar11;
      if (iVar3 == 0) {
        uVar5 = FUN_7ff6b4b576f0(&local_228,local_238);
        if ((char)uVar5 != '\0') goto LAB_7ff6b4b31c91;
        goto LAB_7ff6b4b31c07;
      }
      lVar10 = lVar10 + 1;
      ppuVar6 = &PTR_DAT_7ff6b4befc28 + lVar10;
    } while ((&PTR_DAT_7ff6b4befc28)[lVar10] != (undefined *)0x0);
  }
  pwVar11 = &local_228;
  if (&uStack0000000000000000 == (undefined1 *)0x228) {
    pwVar11 = L"== CRASH == [debug-command], parse decimal int failed; string is null";
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x431,
                     L"== CRASH == [debug-command], parse decimal int failed; string is null",cVar12
                    );
    FUN_7ff6b4b64ff0(L"DuelBotTask.cpp",0x431,
                     L"== CRASH == [debug-command], parse decimal int failed; string is null",
                     pwVar11);
LAB_7ff6b4b31c07:
    local_238[0] = 0;
    goto LAB_7ff6b4b31c91;
  }
  iVar3 = 1;
  if (local_228 == L'-') {
    iVar3 = -1;
LAB_7ff6b4b31c45:
    pwVar11 = local_226;
  }
  else if (local_228 == L'+') goto LAB_7ff6b4b31c45;
  lVar10 = 0;
  wVar1 = *pwVar11;
  while (((wVar1 != L'\0' && (wVar1 != L' ')) && (wVar1 != L'\0'))) {
    iVar4 = iswdigit(wVar1);
    if (iVar4 == 0) goto LAB_7ff6b4b31c07;
    wVar1 = *pwVar11;
    pwVar11 = pwVar11 + 1;
    lVar10 = (longlong)(int)((ushort)wVar1 - 0x30) + lVar10 * 10;
    wVar1 = *pwVar11;
  }
  local_238[0] = lVar10 * iVar3;
LAB_7ff6b4b31c91:
  puVar8 = (ulonglong *)(param_1 + 0x40);
  while ((uVar5 = *puVar8, uVar5 == 0 || (*(longlong *)(uVar5 + 0x18) != local_238[0]))) {
    iVar9 = iVar9 + 1;
    puVar8 = puVar8 + 1;
    if (3 < iVar9) {
LAB_7ff6b4b31cbf:
      return uVar5 & 0xffffffffffffff00;
    }
  }
  if ((uVar5 != 0) && (*(longlong **)(uVar5 + 0x28) != (longlong *)0x0)) {
    (**(code **)(**(longlong **)(uVar5 + 0x28) + 0xb0))();
    uVar7 = FUN_7ff6b4b65bd0(1,L"DuelBotDebugSessionHandler.cpp",0x129,
                             L"[debug-command] brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, clearTestSkills"
                             ,(char)*(undefined8 *)(param_1 + 0x20));
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  goto LAB_7ff6b4b31cbf;
}



// ===== sub_25230  FUN_7ff6b4b55230  size=161 =====

void FUN_7ff6b4b55230(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = FUN_7ff6b4b5ba50(param_2,*(undefined2 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x30),
                            *(undefined4 *)(param_1 + 0x3c));
  if (puVar1 == (undefined8 *)0x0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x92,
                     L"[brain-task], CreateDuelBotBrainTask; allocate duelbotbrain, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x30));
    FUN_7ff6b4b6e9a0(*(longlong **)(param_1 + 0x28),"hEqh",9,2);
    return;
  }
  FUN_7ff6b4b6e9a0(*(longlong **)(param_1 + 0x28),"hqhq",8,*(undefined8 *)(param_1 + 0x30));
  return;
}



// ===== sub_252E0  FUN_7ff6b4b552e0  size=137 =====

void FUN_7ff6b4b552e0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  lVar1 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           *(longlong *)(param_1 + 0x38));
  if (lVar1 == 0) {
    pwVar4 = 
    L"[brain-task], RemoveDuelBotBrainTask; cannot find brain, zoneId:0x%I64x, clusterId:%d";
    uVar3 = 0xb2;
  }
  else {
    uVar2 = FUN_7ff6b4b5bc90(param_2,*(longlong *)(lVar1 + 0x20),*(short *)(lVar1 + 0x28),
                             *(longlong *)(lVar1 + 0x18));
    if ((char)uVar2 != '\0') {
      return;
    }
    pwVar4 = L"[brain-task], RemoveDuelBotBrainTask; remove failed, zoneId:0x%I64x, clusterId:%d";
    uVar3 = 0xb8;
  }
  FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",uVar3,pwVar4,(char)*(undefined8 *)(param_1 + 0x38));
  return;
}



// ===== sub_25370  FUN_7ff6b4b55370  size=141 =====

undefined8 * FUN_7ff6b4b55370(undefined8 *param_1,longlong param_2)

{
  FUN_7ff6b4b54dc0(param_1,param_2);
  *param_1 = &PTR_FUN_7ff6b4bd14e8;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0xe] = &PTR_LAB_7ff6b4bbc770;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0xffffffff;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[9] = &PTR_FUN_7ff6b4bbcbd8;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0;
  LOCK();
  DAT_7ff6b4c02240 = DAT_7ff6b4c02240 + 1;
  UNLOCK();
  return param_1;
}



// ===== sub_25400  FUN_7ff6b4b55400  size=23 =====

undefined8 * FUN_7ff6b4b55400(undefined8 *param_1)

{
  FUN_7ff6b4b55420(param_1);
  return param_1;
}



// ===== sub_25420  FUN_7ff6b4b55420  size=150 =====

void FUN_7ff6b4b55420(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd14e8;
  LOCK();
  DAT_7ff6b4c02240 = DAT_7ff6b4c02240 + -1;
  UNLOCK();
  param_1[9] = &PTR_LAB_7ff6b4bdbbf0;
  if (param_1[0xc] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[0xc],L"source\\PacketUtil.cpp",0x12e,0xfffffffffffffffe);
    param_1[0xc] = 0;
  }
  *param_1 = &PTR_FUN_7ff6b4bd1420;
  FUN_7ff6b4b32060((longlong *)param_1[5],L"DuelBotTask.cpp",0x20);
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return;
}



// ===== sub_254C0  FUN_7ff6b4b554c0  size=215 =====

ulonglong FUN_7ff6b4b554c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4
                          ,longlong param_5)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  char in_stack_ffffffffffffffd8;
  
  if (param_5 == 0) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0xcf,
                             L"[brain-task], SyncDuelBotBrainTask; invalid parameter, fpc is NULL",
                             in_stack_ffffffffffffffd8);
    return uVar2 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 0x30) = param_2;
  *(undefined8 *)(param_1 + 0x38) = param_3;
  *(undefined2 *)(param_1 + 0x40) = param_4;
  FUN_7ff6b4b37b10(param_1 + 0x48,param_5);
  iVar1 = *(int *)(param_5 + 0x40);
  if ((iVar1 < 0) || (*(int *)(param_5 + 100) < iVar1)) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0xdc,
                             L"[brain-task], SyncDuelBotBrainTask; invalid offset, zoneId:0x%I64x, clusterId:%d, offset:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x38));
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    uVar3 = (**(code **)(*(longlong *)(param_1 + 0x70) + 8))
                      (param_1 + 0x70,"hiqqhCqicccshhhhqhcqcccqqqqcqcc?ihhhhhhhhhhcccic;",5);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar1;
    uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return uVar2;
}



// ===== sub_255A0  FUN_7ff6b4b555a0  size=107 =====

void FUN_7ff6b4b555a0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  wchar_t *pwVar2;
  
  pwVar2 = *(wchar_t **)(param_1 + 0x38);
  lVar1 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           (longlong)pwVar2);
  if (lVar1 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0xe9,
                     L"[brain-task], SyncDuelBotBrainTask; cannot find brain, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x38));
    return;
  }
  FUN_7ff6b4b59030(lVar1,0,param_1 + 0x48,pwVar2);
  return;
}



// ===== sub_25610  FUN_7ff6b4b55610  size=133 =====

undefined8 * FUN_7ff6b4b55610(undefined8 *param_1,longlong param_2)

{
  FUN_7ff6b4b54dc0(param_1,param_2);
  *param_1 = &PTR_FUN_7ff6b4bd1510;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0xe] = &PTR_LAB_7ff6b4bbc770;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0xffffffff;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[9] = &PTR_FUN_7ff6b4bbcbd8;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0;
  return param_1;
}



// ===== sub_256A0  FUN_7ff6b4b556a0  size=23 =====

undefined8 * FUN_7ff6b4b556a0(undefined8 *param_1)

{
  FUN_7ff6b4b556c0(param_1);
  return param_1;
}



// ===== sub_256C0  FUN_7ff6b4b556c0  size=142 =====

void FUN_7ff6b4b556c0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd1510;
  param_1[9] = &PTR_LAB_7ff6b4bdbbf0;
  if (param_1[0xc] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[0xc],L"source\\PacketUtil.cpp",0x12e,0xfffffffffffffffe);
    param_1[0xc] = 0;
  }
  *param_1 = &PTR_FUN_7ff6b4bd1420;
  FUN_7ff6b4b32060((longlong *)param_1[5],L"DuelBotTask.cpp",0x20);
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return;
}



// ===== sub_25750  FUN_7ff6b4b55750  size=215 =====

ulonglong FUN_7ff6b4b55750(longlong param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4
                          ,longlong param_5)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  char in_stack_ffffffffffffffd8;
  
  if (param_5 == 0) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x102,
                             L"[brain-task], SkillListDuelBotBrainTask; invalid parameter, fpc is NULL"
                             ,in_stack_ffffffffffffffd8);
    return uVar2 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 0x30) = param_2;
  *(undefined8 *)(param_1 + 0x38) = param_3;
  *(undefined2 *)(param_1 + 0x40) = param_4;
  FUN_7ff6b4b37b10(param_1 + 0x48,param_5);
  iVar1 = *(int *)(param_5 + 0x40);
  if ((iVar1 < 0) || (*(int *)(param_5 + 100) < iVar1)) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x10f,
                             L"[brain-task], SkillListDuelBotBrainTask; invalid offset, zoneId:0x%I64x, clusterId:%d, offset:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x38));
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    uVar3 = (**(code **)(*(longlong *)(param_1 + 0x70) + 8))(param_1 + 0x70,"hiqqhCqCccCic;;;",5);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar1;
    uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return uVar2;
}



// ===== sub_25D50  FUN_7ff6b4b55d50  size=215 =====

ulonglong FUN_7ff6b4b55d50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4
                          ,longlong param_5)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  char in_stack_ffffffffffffffd8;
  
  if (param_5 == 0) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x163,
                             L"[brain-task], DiffSyncDuelBotBrainTask; invalid parameter, fpc is NULL"
                             ,in_stack_ffffffffffffffd8);
    return uVar2 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 0x30) = param_2;
  *(undefined8 *)(param_1 + 0x38) = param_3;
  *(undefined2 *)(param_1 + 0x40) = param_4;
  FUN_7ff6b4b37b10(param_1 + 0x48,param_5);
  iVar1 = *(int *)(param_5 + 0x40);
  if ((iVar1 < 0) || (*(int *)(param_5 + 100) < iVar1)) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x171,
                             L"[brain-task], DiffSyncDuelBotBrainTask, invalid offset, zoneId:0x%I64x, clusterId:%d, offset:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x38));
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    uVar3 = (**(code **)(*(longlong *)(param_1 + 0x70) + 8))(param_1 + 0x70,"hiqqhCqP;",5);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar1;
    uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return uVar2;
}



// ===== sub_25E30  FUN_7ff6b4b55e30  size=110 =====

void FUN_7ff6b4b55e30(longlong param_1,longlong param_2)

{
  longlong lVar1;
  wchar_t *pwVar2;
  
  pwVar2 = *(wchar_t **)(param_1 + 0x38);
  lVar1 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           (longlong)pwVar2);
  if (lVar1 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x17e,
                     L"[brain-task], DiffSyncDuelBotBrainTask; cannot find brain, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x38));
    return;
  }
  FUN_7ff6b4b59030(lVar1,1,param_1 + 0x48,pwVar2);
  return;
}



// ===== sub_25EA0  FUN_7ff6b4b55ea0  size=278 =====

ulonglong FUN_7ff6b4b55ea0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4
                          ,longlong param_5,longlong *param_6)

{
  short *psVar1;
  short sVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  undefined6 extraout_var;
  int iVar5;
  char in_stack_ffffffffffffffe8;
  
  if (param_6 == (longlong *)0x0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x194,
                             L"[brain-task], RemoveCreatureTask; invalid parameter, fpc or rpd is NULL"
                             ,in_stack_ffffffffffffffe8);
    return uVar4 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 0x30) = param_2;
  *(undefined8 *)(param_1 + 0x38) = param_3;
  *(undefined2 *)(param_1 + 0x40) = param_4;
  sVar2 = FUN_7ff6b4b6a170((longlong)param_6,param_5);
  *(short *)(param_1 + 0x42) = sVar2;
  if (10 < sVar2) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x19f,
                             L"[brain-task], RemoveCreatureTask; exceed max side creature, zoneId:0x%I64x, clusterId:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x38));
    return uVar4 & 0xffffffffffffff00;
  }
  iVar5 = 0;
  if (0 < sVar2) {
    do {
      FUN_7ff6b4b66b40(param_5,param_6,1,param_1 + 0x48 + (longlong)iVar5 * 8);
      iVar5 = iVar5 + 1;
      *(int *)((longlong)param_6 + 0x14) =
           *(int *)((longlong)param_6 + (longlong)*(int *)((longlong)param_6 + 0x34) * 4 + 0x28) + 1
      ;
      psVar1 = (short *)((longlong)param_6 + (longlong)*(int *)((longlong)param_6 + 0x34) * 2 + 0x20
                        );
      *psVar1 = *psVar1 + -1;
    } while (iVar5 < *(short *)(param_1 + 0x42));
  }
  uVar3 = FUN_7ff6b4b6a200(param_6);
  return CONCAT71((int7)(CONCAT62(extraout_var,uVar3) >> 8),1);
}



// ===== sub_25FC0  FUN_7ff6b4b55fc0  size=161 =====

void FUN_7ff6b4b55fc0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  lVar1 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           *(longlong *)(param_1 + 0x38));
  if (lVar1 == 0) {
    pwVar4 = L"[brain-task], RemoveCreatureTask; cannot find brain, zoneId:0x%I64x, clusterId:%d";
    uVar3 = 0x1b3;
  }
  else {
    FUN_7ff6b4b58ba0(lVar1,*(short *)(param_1 + 0x42),(longlong *)(param_1 + 0x48));
    uVar2 = FUN_7ff6b4b58cc0(lVar1,*(short *)(param_1 + 0x42),(longlong *)(param_1 + 0x48));
    if ((char)uVar2 != '\0') {
      return;
    }
    pwVar4 = L"[brain-task], RemoveCreatureTask; failed!, zoneId:0x%I64x, clusterId:%d";
    uVar3 = 0x1bb;
  }
  FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",uVar3,pwVar4,(char)*(undefined8 *)(param_1 + 0x38));
  return;
}



// ===== sub_26390  FUN_7ff6b4b56390  size=157 =====

void FUN_7ff6b4b56390(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  lVar1 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x38),*(short *)(param_1 + 0x48),
                           *(longlong *)(param_1 + 0x40));
  if (lVar1 == 0) {
    pwVar4 = L"[brain-task], CombatStartTask; cannot find brain, zoneId:0x%I64x, clusterId:%d";
    uVar3 = 0x208;
  }
  else {
    *(undefined1 *)(lVar1 + 8) = *(undefined1 *)(param_1 + 0x30);
    uVar2 = FUN_7ff6b4b58eb0(lVar1,*(short *)(param_1 + 0x4a),(longlong *)(param_1 + 0x50),
                             *(short *)(param_1 + 0x58),(longlong *)(param_1 + 0x60),param_1 + 0x70)
    ;
    if ((char)uVar2 != '\0') {
      return;
    }
    pwVar4 = L"[brain-task], CombatStartTask; RoundReady error!, zoneId:0x%I64x, clusterId:%d";
    uVar3 = 0x20d;
  }
  FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",uVar3,pwVar4,(char)*(undefined8 *)(param_1 + 0x40));
  return;
}



// ===== sub_26430  FUN_7ff6b4b56430  size=129 =====

undefined8 * FUN_7ff6b4b56430(undefined8 *param_1,longlong param_2)

{
  FUN_7ff6b4b54dc0(param_1,param_2);
  *param_1 = &PTR_FUN_7ff6b4bd15b0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0xe] = &PTR_LAB_7ff6b4bbc770;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0xffffffff;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[9] = &PTR_FUN_7ff6b4bbcbd8;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0;
  LOCK();
  DAT_7ff6b4c022c0 = DAT_7ff6b4c022c0 + 1;
  UNLOCK();
  return param_1;
}



// ===== sub_264C0  FUN_7ff6b4b564c0  size=23 =====

undefined8 * FUN_7ff6b4b564c0(undefined8 *param_1)

{
  FUN_7ff6b4b564e0(param_1);
  return param_1;
}



// ===== sub_264E0  FUN_7ff6b4b564e0  size=150 =====

void FUN_7ff6b4b564e0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd15b0;
  LOCK();
  DAT_7ff6b4c022c0 = DAT_7ff6b4c022c0 + -1;
  UNLOCK();
  param_1[9] = &PTR_LAB_7ff6b4bdbbf0;
  if (param_1[0xc] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[0xc],L"source\\PacketUtil.cpp",0x12e,0xfffffffffffffffe);
    param_1[0xc] = 0;
  }
  *param_1 = &PTR_FUN_7ff6b4bd1420;
  FUN_7ff6b4b32060((longlong *)param_1[5],L"DuelBotTask.cpp",0x20);
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return;
}



// ===== sub_26580  FUN_7ff6b4b56580  size=215 =====

ulonglong FUN_7ff6b4b56580(longlong param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4
                          ,longlong param_5)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  char in_stack_ffffffffffffffd8;
  
  if (param_5 == 0) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x21e,
                             L"[brain-task], ActionNotifyDuelBotBrainTask; invalid parameter, fpc is NULL"
                             ,in_stack_ffffffffffffffd8);
    return uVar2 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 0x30) = param_2;
  *(undefined8 *)(param_1 + 0x38) = param_3;
  *(undefined2 *)(param_1 + 0x40) = param_4;
  FUN_7ff6b4b37b10(param_1 + 0x48,param_5);
  iVar1 = *(int *)(param_5 + 0x40);
  if ((iVar1 < 0) || (*(int *)(param_5 + 100) < iVar1)) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x22b,
                             L"[brain-task], ActionNotifyDuelBotBrainTask, invalid offset, zoneId:0x%I64x, clusterId:%d, offset:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x38));
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    uVar3 = (**(code **)(*(longlong *)(param_1 + 0x70) + 8))(param_1 + 0x70,"hiqqhCS;",5);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar1;
    uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return uVar2;
}



// ===== sub_26660  FUN_7ff6b4b56660  size=3296 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b56660(longlong param_1,longlong param_2)

{
  short *psVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  wchar_t *pwVar10;
  int iVar11;
  undefined1 uStack0000000000000000;
  undefined1 auStackY_1e8 [32];
  char cVar12;
  undefined1 in_stack_fffffffffffffe38 [8];
  longlong local_180 [5];
  undefined ***local_158;
  longlong local_150;
  longlong local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 local_128 [8];
  char *local_120;
  undefined1 local_118 [8];
  undefined4 local_110;
  undefined1 local_10c;
  undefined ***local_108;
  undefined4 local_f4;
  undefined **local_f0;
  char *local_e8;
  undefined1 local_e0 [2];
  undefined1 auStack_de [10];
  undefined4 local_d4;
  undefined4 local_bc;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_84;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_4c;
  ulonglong local_48;
  
  local_130 = 0xfffffffffffffffe;
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_1e8;
  lVar4 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           *(longlong *)(param_1 + 0x38));
  if (lVar4 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x238,
                     L"[brain-task], ActionNotifyDuelBotBrainTask; cannot find brain, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x38));
  }
  else {
    uVar5 = FUN_7ff6b4b6a290(param_1 + 0x70,
                             (undefined2 *)
                             ((ulonglong)*(uint *)(param_1 + 0x88) + *(longlong *)(param_1 + 0x50)),
                             *(int *)(param_1 + 0x58) - *(uint *)(param_1 + 0x88));
    cVar12 = SUB81(in_stack_fffffffffffffe38,0);
    iVar11 = 0;
    if (0 < (short)uVar5) {
      do {
        cVar12 = SUB81(in_stack_fffffffffffffe38,0);
        pcVar8 = (char *)((ulonglong)*(uint *)(param_1 + 0x88) + *(longlong *)(param_1 + 0x50));
        if (pcVar8 == (char *)0x0) {
          FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x24a,
                           L"[brain-task], ActionNotifyDuelBotBrainTask; cannot work anymore, _fpc.BufferOffset is NULL"
                           ,cVar12);
          break;
        }
        cVar2 = *pcVar8;
        cVar12 = pcVar8[1];
        if (cVar12 == '\x01') {
          local_148 = 0;
          local_150 = 0;
          local_140 = 0;
          local_138 = 0;
          FUN_7ff6b4b665e0(&local_150);
          FUN_7ff6b4b66910(&local_150,pcVar8,(short)cVar2);
          local_78 = "cqqicchchQS";
          local_70 = 0xb;
          local_6c = 1;
          local_68 = 2;
          local_80 = &PTR_LAB_7ff6b4bbc770;
          local_4c = 0xffffffff;
          local_128 = (undefined1  [8])0x0;
          local_120 = (char *)0x1;
          local_118 = (undefined1  [8])0x5040300000002;
          local_110 = CONCAT31(local_110._1_3_,6);
          local_110 = CONCAT22(7,(undefined2)local_110);
          local_10c = 8;
          local_108 = (undefined ***)0x0;
          in_stack_fffffffffffffe38 = (undefined1  [8])&local_120;
          FUN_7ff6b4b66b40((longlong)&local_150,(longlong *)&local_80,9,local_128);
          pcVar8 = (char *)(local_148 + 0x20);
          if (pcVar8 != (char *)0x0) {
            cVar12 = *pcVar8;
            if (*(char *)(local_148 + 0x21) == '\x01') {
              local_180[1] = 0;
              local_180[0] = 0;
              local_180[2] = 0;
              local_180[3] = 0;
              FUN_7ff6b4b665e0(local_180);
              FUN_7ff6b4b66910(local_180,pcVar8,(short)cVar12);
              local_b0 = "cq";
              local_a8 = 2;
              local_a4 = 1;
              local_a0 = 2;
              local_b8 = &PTR_LAB_7ff6b4bbc770;
              local_84 = 0xffffffff;
              local_f0 = &PTR_LAB_7ff6b4bd13f0;
              local_e8 = (char *)CONCAT71(local_e8._1_7_,1);
              FUN_7ff6b4b66b40((longlong)local_180,(longlong *)&local_b8,1,local_e0);
              local_108 = &local_f0;
              FUN_7ff6b4b59830(lVar4,1,(longlong *)local_128);
            }
            else {
              if (*(char *)(local_148 + 0x21) != '\x02') {
                FUN_7ff6b4b59830(lVar4,1,(longlong *)local_128);
                goto LAB_7ff6b4b57229;
              }
              local_180[1] = 0;
              local_180[0] = 0;
              local_180[2] = 0;
              local_180[3] = 0;
              FUN_7ff6b4b665e0(local_180);
              FUN_7ff6b4b66910(local_180,pcVar8,(short)cVar12);
              local_b0 = "cuuu";
              local_a8 = 4;
              local_a4 = 1;
              local_a0 = 2;
              local_b8 = &PTR_LAB_7ff6b4bbc770;
              local_84 = 0xffffffff;
              local_f0 = &PTR_LAB_7ff6b4bd13f0;
              local_e8 = (char *)CONCAT71(local_e8._1_7_,2);
              in_stack_fffffffffffffe38 = (undefined1  [8])auStack_de;
              FUN_7ff6b4b66b40((longlong)local_180,(longlong *)&local_b8,3,local_e0);
              local_108 = &local_f0;
              FUN_7ff6b4b59830(lVar4,1,(longlong *)local_128);
            }
            local_f0 = &PTR_LAB_7ff6b4bd13f0;
            FUN_7ff6b4b66450(local_180);
          }
          goto LAB_7ff6b4b57229;
        }
        if (cVar12 == '\x02') {
          local_180[1] = 0;
          local_180[0] = 0;
          local_180[2] = 0;
          local_180[3] = 0;
          FUN_7ff6b4b665e0(local_180);
          FUN_7ff6b4b66910(local_180,pcVar8,(short)cVar2);
          local_78 = "cqqqiccQQ";
          local_70 = 9;
          local_6c = 1;
          local_68 = 2;
          local_80 = &PTR_LAB_7ff6b4bbc770;
          local_4c = 0xffffffff;
          local_f0 = (undefined **)0x0;
          local_e8 = (char *)0x1;
          _local_e0 = (char **)0x2;
          auStack_de._6_4_ = 3;
          local_d4 = 0x7060504;
          in_stack_fffffffffffffe38 = (undefined1  [8])&local_e8;
          FUN_7ff6b4b66b40((longlong)local_180,(longlong *)&local_80,8,&local_f0);
          if (&uStack0000000000000000 != (undefined1 *)0xf0) {
            in_stack_fffffffffffffe38 = (undefined1  [8])_local_e0;
            FUN_7ff6b4b59ab0(lVar4,&local_f0,'\x02',(longlong)local_e8,(longlong)_local_e0);
          }
          plVar6 = local_180;
LAB_7ff6b4b5722d:
          FUN_7ff6b4b66450(plVar6);
        }
        else {
          if (cVar12 == '\x03') {
            local_148 = 0;
            local_150 = 0;
            local_140 = 0;
            local_138 = 0;
            FUN_7ff6b4b665e0(&local_150);
            FUN_7ff6b4b66910(&local_150,pcVar8,(short)cVar2);
            local_b0 = "cihqqQcS";
            local_a8 = 8;
            local_a4 = 1;
            local_a0 = 2;
            local_b8 = &PTR_LAB_7ff6b4bbc770;
            local_84 = 0xffffffff;
            local_128._0_6_ = 0x200000001;
            local_120 = (char *)0x3;
            local_118 = (undefined1  [8])0x4;
            local_110 = CONCAT22(local_110._2_2_,0x605);
            local_108 = (undefined ***)0x0;
            in_stack_fffffffffffffe38 = (undefined1  [8])(local_128 + 4);
            FUN_7ff6b4b66b40((longlong)&local_150,(longlong *)&local_b8,6,local_128);
            pcVar8 = (char *)(local_148 + 0x1c);
            if (pcVar8 != (char *)0x0) {
              cVar12 = *pcVar8;
              uVar9 = (uint)*(char *)(local_148 + 0x1d);
              if (uVar9 == 1) {
                local_180[1] = 0;
                local_180[0] = 0;
                local_180[2] = 0;
                local_180[3] = 0;
                FUN_7ff6b4b665e0(local_180);
                FUN_7ff6b4b66910(local_180,pcVar8,(short)cVar12);
                local_78 = "ccccc";
                local_70 = 5;
                local_6c = 1;
                local_68 = 2;
                local_80 = &PTR_LAB_7ff6b4bbc770;
                local_4c = 0xffffffff;
                local_f0 = &PTR_LAB_7ff6b4bd13f0;
                local_e8 = (char *)CONCAT71(local_e8._1_7_,1);
                in_stack_fffffffffffffe38 = (undefined1  [8])(local_e0 + 1);
                FUN_7ff6b4b66b40((longlong)local_180,(longlong *)&local_80,4,local_e0);
                local_108 = &local_f0;
                if (&uStack0000000000000000 != (undefined1 *)0x128) {
                  in_stack_fffffffffffffe38 = local_118;
                  FUN_7ff6b4b59ab0(lVar4,local_128,'\x03',(longlong)local_120,(longlong)local_118);
                }
              }
              else {
                if (uVar9 != 2) {
                  in_stack_fffffffffffffe38 = (undefined1  [8])(ulonglong)uVar9;
                  FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x2df,
                                   L"== CRASH == [duelbot-task-list], ActionNotifyDuelBotBrainTask::Process DuelBotGame_SkillSubCmd subtype error type:%d"
                                   ,*(char *)(local_148 + 0x1d));
                  FUN_7ff6b4b64ff0(L"DuelBotTask.cpp",0x2df,
                                   L"== CRASH == [duelbot-task-list], ActionNotifyDuelBotBrainTask::Process DuelBotGame_SkillSubCmd subtype error type:%d"
                                   ,(ulonglong)uVar9);
                  goto LAB_7ff6b4b57229;
                }
                local_180[1] = 0;
                local_180[0] = 0;
                local_180[2] = 0;
                local_180[3] = 0;
                FUN_7ff6b4b665e0(local_180);
                FUN_7ff6b4b66910(local_180,pcVar8,(short)cVar12);
                local_78 = "ccci";
                local_70 = 4;
                local_6c = 1;
                local_68 = 2;
                local_80 = &PTR_LAB_7ff6b4bbc770;
                local_4c = 0xffffffff;
                local_f0 = &PTR_LAB_7ff6b4bd13f0;
                local_e8 = (char *)CONCAT71(local_e8._1_7_,2);
                in_stack_fffffffffffffe38 = (undefined1  [8])(local_e0 + 1);
                FUN_7ff6b4b66b40((longlong)local_180,(longlong *)&local_80,3,local_e0);
                local_108 = &local_f0;
                if (&uStack0000000000000000 != (undefined1 *)0x128) {
                  in_stack_fffffffffffffe38 = local_118;
                  FUN_7ff6b4b59ab0(lVar4,local_128,'\x03',(longlong)local_120,(longlong)local_118);
                }
              }
              local_f0 = &PTR_LAB_7ff6b4bd13f0;
              FUN_7ff6b4b66450(local_180);
            }
LAB_7ff6b4b57229:
            plVar6 = &local_150;
            goto LAB_7ff6b4b5722d;
          }
          if (cVar12 == '\x04') {
            local_148 = 0;
            local_150 = 0;
            local_140 = 0;
            local_138 = 0;
            FUN_7ff6b4b665e0(&local_150);
            FUN_7ff6b4b66910(&local_150,pcVar8,(short)cVar2);
            local_b0 = "cqS";
            local_a8 = 3;
            local_a4 = 1;
            local_a0 = 2;
            local_b8 = &PTR_LAB_7ff6b4bbc770;
            local_84 = 0xffffffff;
            local_158 = (undefined ***)0x0;
            FUN_7ff6b4b66b40((longlong)&local_150,(longlong *)&local_b8,1,local_180 + 4);
            pcVar8 = (char *)(local_148 + 0xc);
            if (pcVar8 != (char *)0x0) {
              cVar12 = *pcVar8;
              uVar9 = (uint)*(char *)(local_148 + 0xd);
              if (uVar9 == 1) {
                iVar7 = 0;
                local_180[1] = 0;
                local_180[0] = 0;
                local_180[2] = 0;
                local_180[3] = 0;
                FUN_7ff6b4b665e0(local_180);
                FUN_7ff6b4b66910(local_180,pcVar8,(short)cVar12);
                local_e8 = "chiiccq";
                _local_e0 = (char **)0x100000007;
                auStack_de._6_4_ = 2;
                local_f0 = &PTR_LAB_7ff6b4bbc770;
                local_bc = 0xffffffff;
                local_128 = (undefined1  [8])&PTR_LAB_7ff6b4bd13f0;
                local_120 = (char *)CONCAT71(local_120._1_7_,1);
                in_stack_fffffffffffffe38 = (undefined1  [8])(local_118 + 4);
                FUN_7ff6b4b66b40((longlong)local_180,(longlong *)&local_f0,6,local_118);
                local_158 = (undefined ***)local_128;
                if (&uStack0000000000000000 != (undefined1 *)0x160) {
                  plVar6 = (longlong *)(lVar4 + 0x40);
                  do {
                    plVar3 = (longlong *)*plVar6;
                    if ((plVar3 != (longlong *)0x0) && (plVar3[3] == local_180[4])) {
                      if (plVar3 != (longlong *)0x0) {
                        (**(code **)(*plVar3 + 0x58))(plVar3,4,local_180 + 4);
                      }
                      break;
                    }
                    iVar7 = iVar7 + 1;
                    plVar6 = plVar6 + 1;
                  } while (iVar7 < 4);
                }
                local_128 = (undefined1  [8])&PTR_LAB_7ff6b4bd13f0;
              }
              else if (uVar9 == 2) {
                iVar7 = 0;
                local_180[1] = 0;
                local_180[0] = 0;
                local_180[2] = 0;
                local_180[3] = 0;
                FUN_7ff6b4b665e0(local_180);
                FUN_7ff6b4b66910(local_180,pcVar8,(short)cVar12);
                local_120 = "chc";
                local_118 = (undefined1  [8])0x100000003;
                local_110 = 2;
                local_128 = (undefined1  [8])&PTR_LAB_7ff6b4bbc770;
                local_f4 = 0xffffffff;
                local_f0 = &PTR_LAB_7ff6b4bd13f0;
                local_e8 = (char *)CONCAT71(local_e8._1_7_,2);
                in_stack_fffffffffffffe38 = (undefined1  [8])auStack_de;
                FUN_7ff6b4b66b40((longlong)local_180,(longlong *)local_128,2,local_e0);
                local_158 = &local_f0;
                if (&uStack0000000000000000 != (undefined1 *)0x160) {
                  plVar6 = (longlong *)(lVar4 + 0x40);
                  do {
                    plVar3 = (longlong *)*plVar6;
                    if ((plVar3 != (longlong *)0x0) && (plVar3[3] == local_180[4])) {
                      if (plVar3 != (longlong *)0x0) {
                        (**(code **)(*plVar3 + 0x58))(plVar3,4,local_180 + 4);
                      }
                      break;
                    }
                    iVar7 = iVar7 + 1;
                    plVar6 = plVar6 + 1;
                  } while (iVar7 < 4);
                }
                local_f0 = &PTR_LAB_7ff6b4bd13f0;
              }
              else {
                if (uVar9 != 3) {
                  in_stack_fffffffffffffe38 = (undefined1  [8])(ulonglong)uVar9;
                  FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x32c,
                                   L"== CRASH == [duelbot-task-list], ActionNotifyDuelBotBrainTask::Process DuelBotGame_PassiveEffectSubCmd subtype error type:%d"
                                   ,*(char *)(local_148 + 0xd));
                  FUN_7ff6b4b64ff0(L"DuelBotTask.cpp",0x32c,
                                   L"== CRASH == [duelbot-task-list], ActionNotifyDuelBotBrainTask::Process DuelBotGame_PassiveEffectSubCmd subtype error type:%d"
                                   ,(ulonglong)uVar9);
                  goto LAB_7ff6b4b57229;
                }
                iVar7 = 0;
                local_180[1] = 0;
                local_180[0] = 0;
                local_180[2] = 0;
                local_180[3] = 0;
                FUN_7ff6b4b665e0(local_180);
                FUN_7ff6b4b66910(local_180,pcVar8,(short)cVar12);
                local_120 = "ch";
                local_118 = (undefined1  [8])0x100000002;
                local_110 = 2;
                local_128 = (undefined1  [8])&PTR_LAB_7ff6b4bbc770;
                local_f4 = 0xffffffff;
                local_f0 = &PTR_LAB_7ff6b4bd13f0;
                local_e8 = (char *)CONCAT71(local_e8._1_7_,3);
                FUN_7ff6b4b66b40((longlong)local_180,(longlong *)local_128,1,local_e0);
                local_158 = &local_f0;
                if (&uStack0000000000000000 != (undefined1 *)0x160) {
                  plVar6 = (longlong *)(lVar4 + 0x40);
                  do {
                    plVar3 = (longlong *)*plVar6;
                    if ((plVar3 != (longlong *)0x0) && (plVar3[3] == local_180[4])) {
                      if (plVar3 != (longlong *)0x0) {
                        (**(code **)(*plVar3 + 0x58))(plVar3,4,local_180 + 4);
                      }
                      break;
                    }
                    iVar7 = iVar7 + 1;
                    plVar6 = plVar6 + 1;
                  } while (iVar7 < 4);
                }
                local_f0 = &PTR_LAB_7ff6b4bd13f0;
              }
              FUN_7ff6b4b66450(local_180);
            }
            goto LAB_7ff6b4b57229;
          }
        }
        cVar12 = SUB81(in_stack_fffffffffffffe38,0);
        *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
        *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + (int)cVar2;
        *(int *)(param_1 + 0x84) =
             *(int *)(param_1 + 0x98 + (longlong)*(int *)(param_1 + 0xa4) * 4) + 1;
        psVar1 = (short *)(param_1 + 0x90 + (longlong)*(int *)(param_1 + 0xa4) * 2);
        *psVar1 = *psVar1 + -1;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (short)uVar5);
    }
    if ((*(int *)(param_1 + 0xa4) < 0) ||
       (*(char *)((longlong)*(int *)(param_1 + 0x98 + (longlong)*(int *)(param_1 + 0xa4) * 4) +
                 *(longlong *)(param_1 + 0x78)) != 'C')) {
      pwVar10 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",cVar12);
      FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar10);
      FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar10);
    }
    (**(code **)(*(longlong *)(param_1 + 0x70) + 0x38))(param_1 + 0x70);
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
  }
  return;
}



// ===== sub_27340  FUN_7ff6b4b57340  size=100 =====

undefined8 * FUN_7ff6b4b57340(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd15d8;
  LOCK();
  DAT_7ff6b4c02340 = DAT_7ff6b4c02340 + -1;
  UNLOCK();
  *param_1 = &PTR_FUN_7ff6b4bd1420;
  FUN_7ff6b4b32060((longlong *)param_1[5],L"DuelBotTask.cpp",0x20);
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_273B0  FUN_7ff6b4b573b0  size=197 =====

void FUN_7ff6b4b573b0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 uStack0000000000000000;
  undefined2 local_28 [4];
  longlong local_20;
  undefined2 local_18;
  undefined1 local_10;
  
  lVar3 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           *(longlong *)(param_1 + 0x38));
  if (lVar3 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x35a,
                     L"[brain-task], CancelSkillActionBotBrainTask; cannot find brain, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x38));
    return;
  }
  local_20 = *(longlong *)(param_1 + 0x48);
  local_28[0] = 0x19;
  local_18 = *(undefined2 *)(param_1 + 0x42);
  local_10 = *(undefined1 *)(param_1 + 0x50);
  if (&uStack0000000000000000 != (undefined1 *)0x28) {
    iVar2 = 0;
    plVar4 = (longlong *)(lVar3 + 0x40);
    while ((plVar1 = (longlong *)*plVar4, plVar1 == (longlong *)0x0 || (plVar1[3] != local_20))) {
      iVar2 = iVar2 + 1;
      plVar4 = plVar4 + 1;
      if (3 < iVar2) {
        return;
      }
    }
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x60))(plVar1,local_28);
    }
  }
  return;
}



// ===== sub_27480  FUN_7ff6b4b57480  size=100 =====

undefined8 * FUN_7ff6b4b57480(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd1600;
  LOCK();
  DAT_7ff6b4c02300 = DAT_7ff6b4c02300 + -1;
  UNLOCK();
  *param_1 = &PTR_FUN_7ff6b4bd1420;
  FUN_7ff6b4b32060((longlong *)param_1[5],L"DuelBotTask.cpp",0x20);
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_274F0  FUN_7ff6b4b574f0  size=213 =====

void FUN_7ff6b4b574f0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 uStack0000000000000000;
  undefined2 local_38 [4];
  longlong local_30;
  undefined2 local_28;
  undefined1 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  
  lVar3 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           *(longlong *)(param_1 + 0x38));
  if (lVar3 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x385,
                     L"[brain-task], UseSkillFailBotBrainTask; cannot find brain, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x38));
    return;
  }
  local_30 = *(longlong *)(param_1 + 0x48);
  local_38[0] = 0x14;
  local_28 = *(undefined2 *)(param_1 + 0x42);
  local_1c = *(undefined4 *)(param_1 + 0x54);
  local_18 = *(undefined1 *)(param_1 + 0x58);
  local_20 = *(undefined1 *)(param_1 + 0x50);
  if (&uStack0000000000000000 != (undefined1 *)0x38) {
    iVar2 = 0;
    plVar4 = (longlong *)(lVar3 + 0x40);
    while ((plVar1 = (longlong *)*plVar4, plVar1 == (longlong *)0x0 || (plVar1[3] != local_30))) {
      iVar2 = iVar2 + 1;
      plVar4 = plVar4 + 1;
      if (3 < iVar2) {
        return;
      }
    }
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x60))(plVar1,local_38);
    }
  }
  return;
}



// ===== sub_275D0  FUN_7ff6b4b575d0  size=82 =====

undefined8 * FUN_7ff6b4b575d0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd1420;
  FUN_7ff6b4b32060((longlong *)param_1[5],L"DuelBotTask.cpp",0x20);
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_27630  FUN_7ff6b4b57630  size=88 =====

void FUN_7ff6b4b57630(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           *(longlong *)(param_1 + 0x38));
  if (lVar1 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x3af,
                     L"[brain-task], UseSkillFailBotBrainTask; cannot find brain, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x38));
  }
  return;
}



// ===== sub_27690  FUN_7ff6b4b57690  size=88 =====

void FUN_7ff6b4b57690(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           *(longlong *)(param_1 + 0x38));
  if (lVar1 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x3df,
                     L"[brain-task], DebugProtocolBotBrainTask; cannot find brain, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x38));
  }
  return;
}



// ===== sub_276F0  FUN_7ff6b4b576f0  size=271 =====

ulonglong FUN_7ff6b4b576f0(short *param_1,longlong *param_2)

{
  short sVar1;
  wint_t wVar2;
  int iVar3;
  ulonglong uVar4;
  undefined6 extraout_var;
  undefined6 extraout_var_00;
  ulonglong uVar5;
  char unaff_BL;
  short *psVar6;
  ushort *puVar7;
  wchar_t *pwVar8;
  
  if (param_1 == (short *)0x0) {
    pwVar8 = L"== CRASH == [debug-command], parse hex int failed; string is null";
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x40b,
                     L"== CRASH == [debug-command], parse hex int failed; string is null",unaff_BL);
    uVar4 = FUN_7ff6b4b64ff0(L"DuelBotTask.cpp",0x40b,
                             L"== CRASH == [debug-command], parse hex int failed; string is null",
                             pwVar8);
    return uVar4 & 0xffffffffffffff00;
  }
  uVar5 = 0xffffffffffffffff;
  uVar4 = 0;
  psVar6 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  if (2 < ~uVar5 - 1) {
    wVar2 = param_1[2];
    puVar7 = (ushort *)(param_1 + 2);
    *param_2 = 0;
    while (((wVar2 != 0 && (wVar2 != 0x20)) && (wVar2 != 0))) {
      *param_2 = *param_2 << 4;
      iVar3 = iswdigit(wVar2);
      if (iVar3 == 0) {
        wVar2 = towupper(*puVar7);
        uVar4 = CONCAT62(extraout_var,wVar2);
        if (wVar2 < 0x41) {
LAB_7ff6b4b577fb:
          return uVar4 & 0xffffffffffffff00;
        }
        wVar2 = towupper(*puVar7);
        uVar4 = CONCAT62(extraout_var_00,wVar2);
        if (0x46 < wVar2) goto LAB_7ff6b4b577fb;
        wVar2 = towupper(*puVar7);
        iVar3 = wVar2 - 0x37;
      }
      else {
        iVar3 = *puVar7 - 0x30;
      }
      wVar2 = puVar7[1];
      puVar7 = puVar7 + 1;
      uVar4 = (ulonglong)iVar3;
      *param_2 = *param_2 + uVar4;
    }
    uVar4 = CONCAT71((int7)(uVar4 >> 8),1);
  }
  return uVar4;
}



// ===== sub_27800  FUN_7ff6b4b57800  size=299 =====

void FUN_7ff6b4b57800(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  char unaff_DIL;
  wchar_t *pwVar3;
  
  if (param_2 == 0) {
    pwVar3 = L"== CRASH == [duelbot-task-list], cannot pushback item node; item is NULL";
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x46e,
                     L"== CRASH == [duelbot-task-list], cannot pushback item node; item is NULL",
                     unaff_DIL);
    FUN_7ff6b4b64ff0(L"DuelBotTask.cpp",0x46e,
                     L"== CRASH == [duelbot-task-list], cannot pushback item node; item is NULL",
                     pwVar3);
    return;
  }
  plVar1 = (longlong *)(param_2 + 0x18 + (longlong)*(int *)((longlong)param_1 + 0x14) * 0x10);
  if (plVar1 == (longlong *)0x0) {
    pwVar3 = L"== CRASH == [duelbot-task-list], cannot pushback item node; invalid item node";
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x475,
                     L"== CRASH == [duelbot-task-list], cannot pushback item node; invalid item node"
                     ,unaff_DIL);
    uVar2 = 0x475;
  }
  else {
    if ((plVar1[1] == 0) && (*plVar1 == 0)) {
      FUN_7ff6b4b31f80(param_2,L"DuelBotTask.cpp",0x47f);
      if (*param_1 == 0) {
        *(int *)(param_1 + 2) = (int)param_1[2] + 1;
        *param_1 = (longlong)plVar1;
        param_1[1] = (longlong)plVar1;
        return;
      }
      plVar1[1] = param_1[1];
      if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
        *(undefined8 *)param_1[1] = plVar1;
      }
      *plVar1 = 0;
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      param_1[1] = (longlong)plVar1;
      return;
    }
    pwVar3 = L"== CRASH == [duelbot-task-list], cannot pushback item node; invalid item node";
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x47b,
                     L"== CRASH == [duelbot-task-list], cannot pushback item node; invalid item node"
                     ,unaff_DIL);
    uVar2 = 0x47b;
  }
  FUN_7ff6b4b64ff0(L"DuelBotTask.cpp",uVar2,
                   L"== CRASH == [duelbot-task-list], cannot pushback item node; invalid item node",
                   pwVar3);
  return;
}



// ===== sub_27930  FUN_7ff6b4b57930  size=30 =====

void FUN_7ff6b4b57930(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)param_1[1] + 0x90))();
  }
  return;
}



// ===== sub_27950  FUN_7ff6b4b57950  size=170 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b57950(int param_1,undefined8 param_2,undefined4 param_3,wchar_t *param_4,
                     va_list param_5)

{
  undefined1 auStack_868 [32];
  wchar_t local_838 [1032];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_868;
  memset(local_838,0,0x802);
  vswprintf_s(local_838,0x401,param_4,param_5);
  FUN_7ff6b4b65bd0(param_1,param_2,param_3,L"[datareader], %s",(char)local_838);
  return;
}



// ===== sub_27A00  FUN_7ff6b4b57a00  size=117 =====

void FUN_7ff6b4b57a00(undefined8 param_1,int param_2,undefined8 param_3,undefined4 param_4,
                     wchar_t *param_5,char param_6)

{
  if (param_2 == 0) {
    FUN_7ff6b4b57950(2,param_3,param_4,param_5,&param_6);
  }
  else {
    if (param_2 == 1) {
      FUN_7ff6b4b57950(1,param_3,param_4,param_5,&param_6);
      return;
    }
    if (param_2 == 2) {
      FUN_7ff6b4b57950(0,param_3,param_4,param_5,&param_6);
      return;
    }
  }
  return;
}


