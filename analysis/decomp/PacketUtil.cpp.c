// #### module: PacketUtil.cpp   (30 functions) ####

// ===== sub_02530  FUN_7ff6b4b32530  size=33 =====

undefined8 * FUN_7ff6b4b32530(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bbc7b0;
  FUN_7ff6b4b6e660(param_1);
  return param_1;
}



// ===== sub_02560  FUN_7ff6b4b32560  size=132 =====

LPCRITICAL_SECTION FUN_7ff6b4b32560(LPCRITICAL_SECTION param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  InitializeCriticalSection(param_1);
  param_1[1].OwningThread = (HANDLE)0x0;
  uVar1 = (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                    (DAT_7ff6b4bfba38,0x30,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x3c,uVar1);
  param_1[1].LockCount = (int)uVar1;
  param_1[1].RecursionCount = (int)((ulonglong)uVar1 >> 0x20);
  *(undefined8 *)uVar1 = uVar1;
  *(longlong *)(*(longlong *)&param_1[1].LockCount + 8) = *(longlong *)&param_1[1].LockCount;
  *(longlong *)(*(longlong *)&param_1[1].LockCount + 0x10) = *(longlong *)&param_1[1].LockCount;
  *(undefined1 *)(*(longlong *)&param_1[1].LockCount + 0x28) = 1;
  *(undefined1 *)(*(longlong *)&param_1[1].LockCount + 0x29) = 1;
  param_1[1].SpinCount = 0;
  param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[2].LockCount = 0;
  param_1[2].RecursionCount = 0;
  return param_1;
}



// ===== sub_025F0  FUN_7ff6b4b325f0  size=79 =====

void FUN_7ff6b4b325f0(longlong param_1)

{
  undefined8 local_res10 [3];
  
  FUN_7ff6b4b52010(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b3263b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_02640  FUN_7ff6b4b32640  size=160 =====

void FUN_7ff6b4b32640(LPCRITICAL_SECTION param_1)

{
  undefined8 uVar1;
  undefined8 local_res18;
  
  if (param_1[1].SpinCount != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[1].SpinCount,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40,0xfffffffffffffffe);
  }
  param_1[1].SpinCount = 0;
  param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[2].LockCount = 0;
  param_1[2].RecursionCount = 0;
  FUN_7ff6b4b52010((longlong)(param_1 + 1),&local_res18,
                   (longlong *)**(longlong **)&param_1[1].LockCount,
                   *(longlong **)&param_1[1].LockCount);
  uVar1._0_4_ = param_1[1].LockCount;
  uVar1._4_4_ = param_1[1].RecursionCount;
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,uVar1,
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b326d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(param_1);
  return;
}



// ===== sub_05DB0  FUN_7ff6b4b35db0  size=1654 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b35db0(longlong param_1,longlong param_2)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  wchar_t *pwVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_338 [32];
  undefined8 *local_2a8;
  short *local_2a0;
  undefined8 *local_298;
  undefined8 *local_290;
  undefined1 local_280 [8];
  undefined1 local_278 [16];
  undefined8 *local_268;
  undefined8 local_260;
  undefined **local_258;
  char *local_250;
  undefined4 local_248;
  int local_244;
  uint local_240;
  short local_238 [4];
  int aiStack_230 [6];
  undefined **local_218;
  char *local_210;
  undefined8 local_208;
  undefined8 auStack_200 [3];
  int aiStack_1e8 [10];
  int aiStack_1c0 [18];
  int local_178;
  undefined8 local_168;
  undefined1 local_160 [280];
  undefined1 local_48;
  undefined4 local_47;
  undefined2 local_43;
  undefined1 local_41;
  ulonglong local_40;
  
  local_260 = 0xfffffffffffffffe;
  local_40 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_338;
  local_48 = 0;
  local_47 = 0;
  local_43 = 0;
  local_41 = 0;
  local_168 = 0;
  memset(local_160,0,0x110);
  local_250 = "hqqhcqicqhcCh;Cq;";
  local_248 = 0x11;
  local_244 = 1;
  local_240 = 2;
  local_258 = &PTR_LAB_7ff6b4bbc770;
  aiStack_230[3] = -1;
  puVar6 = local_280;
  uVar2 = FUN_7ff6b4b66b40(param_2,(longlong *)&local_258,10,local_278);
  if ((short)uVar2 == 0) {
    uVar3 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x55b,
                             L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillDebug; decompose failed"
                             ,(char)puVar6);
    goto LAB_7ff6b4b363fa;
  }
  if (param_2 == 0) {
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",(char)puVar6);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",pwVar7);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf1,L"",pwVar7);
  }
  uVar2 = FUN_7ff6b4b6a290((longlong)&local_258,
                           (undefined2 *)
                           ((longlong)*(short **)(param_2 + 8) + (ulonglong)local_240 + 2),
                           (ushort)(**(short **)(param_2 + 8) - 2) - local_240);
  uVar9 = (uint)(char)uVar2;
  if ('\0' < (char)uVar2) {
    puVar5 = &local_48;
    uVar2 = (ulonglong)uVar9;
    do {
      FUN_7ff6b4b66b40(param_2,(longlong *)&local_258,1,puVar5);
      local_244 = aiStack_230[aiStack_230[3]] + 1;
      local_238[aiStack_230[3]] = local_238[aiStack_230[3]] + -1;
      puVar5 = puVar5 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if ((aiStack_230[3] < 0) || (local_250[aiStack_230[aiStack_230[3]]] != 'C')) {
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",(char)puVar6);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar7);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar7);
  }
  (*(code *)local_258[7])(&local_258);
  aiStack_230[3] = aiStack_230[3] + -1;
  uVar2 = FUN_7ff6b4b6a290((longlong)&local_258,
                           (undefined2 *)
                           ((longlong)*(short **)(param_2 + 8) + (ulonglong)local_240 + 2),
                           (ushort)(**(short **)(param_2 + 8) - 2) - local_240);
  cVar1 = (char)puVar6;
  uVar8 = (uint)(char)uVar2;
  if ('\0' < (char)uVar2) {
    puVar4 = &local_168;
    uVar2 = (ulonglong)uVar8;
    do {
      FUN_7ff6b4b66b40(param_2,(longlong *)&local_258,1,puVar4);
      cVar1 = (char)puVar6;
      local_244 = aiStack_230[aiStack_230[3]] + 1;
      local_238[aiStack_230[3]] = local_238[aiStack_230[3]] + -1;
      puVar4 = puVar4 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if ((aiStack_230[3] < 0) || (local_250[aiStack_230[aiStack_230[3]]] != 'C')) {
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",cVar1);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar7);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar7);
  }
  (*(code *)local_258[7])(&local_258);
  aiStack_230[3] = aiStack_230[3] + -1;
  local_2a0 = (short *)0x0;
  local_2a8 = (undefined8 *)0x0;
  local_298 = (undefined8 *)0x0;
  local_290 = (undefined8 *)0x0;
  local_210 = "hqqqhcqicqhcCh;Cq;";
  local_208 = 0x12;
  local_218 = &PTR_LAB_7ff6b4bbc730;
  aiStack_1e8[3] = -1;
  local_178 = -1;
  puVar4 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
  if (local_298 == (undefined8 *)0x0) {
    local_298 = puVar4;
  }
  else {
    *(undefined8 **)((longlong)local_290 + 0xfd0) = puVar4;
  }
  local_2a0 = (short *)(puVar4 + 4);
  *local_2a0 = 2;
  local_290 = puVar4;
  if (local_2a8 == (undefined8 *)0x0) {
LAB_7ff6b4b3619f:
    if ((longlong)*local_2a0 + (longlong)local_2a0 != 0) {
      (*(code *)local_218[4])(&local_218,&local_2a8,0);
    }
  }
  else {
    cVar1 = (**(code **)*local_2a8)(local_2a8,0,local_2a0);
    if (cVar1 != '\0') goto LAB_7ff6b4b3619f;
  }
  FUN_7ff6b4b66740((longlong)&local_2a8,(longlong *)&local_218,0xc,0x13);
  FUN_7ff6b4b69a60((longlong)&local_218,(longlong)&local_2a8);
  if (0 < (int)uVar9) {
    puVar6 = &local_48;
    uVar2 = (ulonglong)uVar9;
    do {
      FUN_7ff6b4b66740((longlong)&local_2a8,(longlong *)&local_218,1,puVar6);
      if (local_178 < 0) {
        local_208 = CONCAT44(aiStack_1e8[aiStack_1e8[3]] + 1,(undefined4)local_208);
      }
      else {
        aiStack_1c0[(longlong)local_178 * 8] = aiStack_1e8[aiStack_1e8[3]] + 1;
      }
      *(short *)auStack_200[aiStack_1e8[3]] = *(short *)auStack_200[aiStack_1e8[3]] + 1;
      puVar6 = puVar6 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_7ff6b4b69d30((longlong *)&local_218);
  FUN_7ff6b4b69a60((longlong)&local_218,(longlong)&local_2a8);
  if (0 < (int)uVar8) {
    puVar4 = &local_168;
    uVar2 = (ulonglong)uVar8;
    do {
      FUN_7ff6b4b66740((longlong)&local_2a8,(longlong *)&local_218,1,puVar4);
      if (local_178 < 0) {
        local_208 = CONCAT44(aiStack_1e8[aiStack_1e8[3]] + 1,(undefined4)local_208);
      }
      else {
        aiStack_1c0[(longlong)local_178 * 8] = aiStack_1e8[aiStack_1e8[3]] + 1;
      }
      *(short *)auStack_200[aiStack_1e8[3]] = *(short *)auStack_200[aiStack_1e8[3]] + 1;
      puVar4 = puVar4 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_7ff6b4b69d30((longlong *)&local_218);
  FUN_7ff6b4b70270((longlong)local_298,*(longlong **)(param_1 + 0x108),
                   *(longlong **)(param_1 + 0x120));
  local_268 = local_298;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff6b4b68930(param_1,(longlong *)&local_268);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x58b,
                   L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillDebug; received, seqId:%I64d, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, controlId:%d, creatureId:0x%I64x, skillId:%d, skillLevel:%d, targetId:0x%I64x, yaw:%d, equipPos:%d"
                   ,'\0');
  uVar3 = FUN_7ff6b4b66450((longlong *)&local_2a8);
LAB_7ff6b4b363fa:
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_06430  FUN_7ff6b4b36430  size=1718 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b36430(longlong param_1,longlong param_2)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  wchar_t *pwVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_348 [32];
  char *pcVar9;
  undefined8 *local_2a8;
  short *local_2a0;
  undefined8 *local_298;
  undefined8 *local_290;
  char local_288 [8];
  undefined8 *local_280 [3];
  undefined8 local_268;
  undefined1 local_260 [8];
  undefined **local_258;
  char *local_250;
  undefined4 local_248;
  int local_244;
  uint local_240;
  short asStack_238 [4];
  int aiStack_230 [6];
  undefined **local_218;
  char *local_210;
  undefined8 local_208;
  undefined8 auStack_200 [3];
  int aiStack_1e8 [10];
  int aiStack_1c0 [18];
  int local_178;
  undefined8 local_168;
  undefined1 local_160 [280];
  undefined1 local_48;
  undefined4 local_47;
  undefined2 local_43;
  undefined1 local_41;
  ulonglong local_40;
  
  local_268 = 0xfffffffffffffffe;
  local_40 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_348;
  local_48 = 0;
  local_47 = 0;
  local_43 = 0;
  local_41 = 0;
  local_168 = 0;
  memset(local_160,0,0x110);
  local_250 = "hqqhcqicuuuhcCh;Cq;";
  local_248 = 0x13;
  local_244 = 1;
  local_240 = 2;
  local_258 = &PTR_LAB_7ff6b4bbc770;
  aiStack_230[3] = -1;
  pcVar9 = local_288;
  uVar2 = FUN_7ff6b4b66b40(param_2,(longlong *)&local_258,0xd,local_260);
  if ((short)uVar2 == 0) {
    uVar3 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x5ad,
                             L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillToGroundDebug; decompose failed"
                             ,(char)pcVar9);
    goto LAB_7ff6b4b36aba;
  }
  if (param_2 == 0) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",(char)pcVar9);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf1,L"",pwVar6);
  }
  uVar2 = FUN_7ff6b4b6a290((longlong)&local_258,
                           (undefined2 *)
                           ((longlong)*(short **)(param_2 + 8) + (ulonglong)local_240 + 2),
                           (ushort)(**(short **)(param_2 + 8) - 2) - local_240);
  uVar8 = (uint)(char)uVar2;
  if ('\0' < (char)uVar2) {
    puVar5 = &local_48;
    uVar2 = (ulonglong)uVar8;
    do {
      FUN_7ff6b4b66b40(param_2,(longlong *)&local_258,1,puVar5);
      local_244 = aiStack_230[aiStack_230[3]] + 1;
      asStack_238[aiStack_230[3]] = asStack_238[aiStack_230[3]] + -1;
      puVar5 = puVar5 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if ((aiStack_230[3] < 0) || (local_250[aiStack_230[aiStack_230[3]]] != 'C')) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",(char)pcVar9);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar6);
  }
  (*(code *)local_258[7])(&local_258);
  aiStack_230[3] = aiStack_230[3] + -1;
  uVar2 = FUN_7ff6b4b6a290((longlong)&local_258,
                           (undefined2 *)
                           ((longlong)*(short **)(param_2 + 8) + (ulonglong)local_240 + 2),
                           (ushort)(**(short **)(param_2 + 8) - 2) - local_240);
  cVar1 = (char)pcVar9;
  uVar7 = (uint)(char)uVar2;
  if ('\0' < (char)uVar2) {
    puVar4 = &local_168;
    uVar2 = (ulonglong)uVar7;
    do {
      FUN_7ff6b4b66b40(param_2,(longlong *)&local_258,1,puVar4);
      cVar1 = (char)pcVar9;
      local_244 = aiStack_230[aiStack_230[3]] + 1;
      asStack_238[aiStack_230[3]] = asStack_238[aiStack_230[3]] + -1;
      puVar4 = puVar4 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if ((aiStack_230[3] < 0) || (local_250[aiStack_230[aiStack_230[3]]] != 'C')) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",cVar1);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar6);
  }
  (*(code *)local_258[7])(&local_258);
  aiStack_230[3] = aiStack_230[3] + -1;
  local_2a0 = (short *)0x0;
  local_2a8 = (undefined8 *)0x0;
  local_298 = (undefined8 *)0x0;
  local_290 = (undefined8 *)0x0;
  local_210 = "hqqqhcqicuuuhcCh;Cq;";
  local_208 = 0x14;
  local_218 = &PTR_LAB_7ff6b4bbc730;
  aiStack_1e8[3] = -1;
  local_178 = -1;
  puVar4 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
  if (local_298 == (undefined8 *)0x0) {
    local_298 = puVar4;
  }
  else {
    *(undefined8 **)((longlong)local_290 + 0xfd0) = puVar4;
  }
  local_2a0 = (short *)(puVar4 + 4);
  *local_2a0 = 2;
  local_290 = puVar4;
  if (local_2a8 == (undefined8 *)0x0) {
LAB_7ff6b4b3682f:
    if ((longlong)*local_2a0 + (longlong)local_2a0 != 0) {
      (*(code *)local_218[4])(&local_218,&local_2a8,0);
    }
  }
  else {
    cVar1 = (**(code **)*local_2a8)(local_2a8,0,local_2a0);
    if (cVar1 != '\0') goto LAB_7ff6b4b3682f;
  }
  FUN_7ff6b4b66740((longlong)&local_2a8,(longlong *)&local_218,0xd,0x15);
  FUN_7ff6b4b69a60((longlong)&local_218,(longlong)&local_2a8);
  if (0 < (int)uVar8) {
    puVar5 = &local_48;
    uVar2 = (ulonglong)uVar8;
    do {
      FUN_7ff6b4b66740((longlong)&local_2a8,(longlong *)&local_218,1,puVar5);
      if (local_178 < 0) {
        local_208 = CONCAT44(aiStack_1e8[aiStack_1e8[3]] + 1,(undefined4)local_208);
      }
      else {
        aiStack_1c0[(longlong)local_178 * 8] = aiStack_1e8[aiStack_1e8[3]] + 1;
      }
      *(short *)auStack_200[aiStack_1e8[3]] = *(short *)auStack_200[aiStack_1e8[3]] + 1;
      puVar5 = puVar5 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_7ff6b4b69d30((longlong *)&local_218);
  FUN_7ff6b4b69a60((longlong)&local_218,(longlong)&local_2a8);
  if (0 < (int)uVar7) {
    puVar4 = &local_168;
    uVar2 = (ulonglong)uVar7;
    do {
      FUN_7ff6b4b66740((longlong)&local_2a8,(longlong *)&local_218,1,puVar4);
      if (local_178 < 0) {
        local_208 = CONCAT44(aiStack_1e8[aiStack_1e8[3]] + 1,(undefined4)local_208);
      }
      else {
        aiStack_1c0[(longlong)local_178 * 8] = aiStack_1e8[aiStack_1e8[3]] + 1;
      }
      *(short *)auStack_200[aiStack_1e8[3]] = *(short *)auStack_200[aiStack_1e8[3]] + 1;
      puVar4 = puVar4 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_7ff6b4b69d30((longlong *)&local_218);
  FUN_7ff6b4b70270((longlong)local_298,*(longlong **)(param_1 + 0x108),
                   *(longlong **)(param_1 + 0x120));
  local_280[0] = local_298;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff6b4b68930(param_1,(longlong *)local_280);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x5dc,
                   L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillToGroundDebug; received, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, controlId:%d, creatureId:0x%I64x, skillId:%d, skillLevel:%d, x:%d, y:%d, z:%d, yaw:%d, equipPos:%d"
                   ,local_288[0]);
  uVar3 = FUN_7ff6b4b66450((longlong *)&local_2a8);
LAB_7ff6b4b36aba:
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_25830  FUN_7ff6b4b55830  size=963 =====

void FUN_7ff6b4b55830(longlong param_1,longlong param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  wchar_t *pwVar7;
  int iVar8;
  byte local_res8 [8];
  wchar_t local_res18 [4];
  undefined1 local_res20 [8];
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 local_48;
  int local_44;
  longlong local_40;
  
  pwVar7 = *(wchar_t **)(param_1 + 0x38);
  lVar4 = FUN_7ff6b4b5bf50(param_2,*(longlong *)(param_1 + 0x30),*(short *)(param_1 + 0x40),
                           (longlong)pwVar7);
  if (lVar4 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x11c,
                     L"[brain-task], SkillListDuelBotBrainTask; cannot find brain, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x38));
    return;
  }
  uVar5 = FUN_7ff6b4b6a290(param_1 + 0x70,
                           (undefined2 *)
                           ((ulonglong)*(uint *)(param_1 + 0x88) + *(longlong *)(param_1 + 0x50)),
                           *(int *)(param_1 + 0x58) - *(uint *)(param_1 + 0x88));
  if ((short)uVar5 < 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x124,
                     L"[brain-task], SkillListDuelBotBrainTask; invalid repeatCount, zoneId:0x%I64x, clusterId:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x38));
    return;
  }
  local_44 = (int)(short)uVar5;
  iVar8 = 0;
  if (0 < local_44) {
    do {
      local_40 = 0;
      FUN_7ff6b4b6a5a0(param_1 + 0x48,1,&local_40,pwVar7);
      uVar5 = FUN_7ff6b4b6a290(param_1 + 0x70,
                               (undefined2 *)
                               ((ulonglong)*(uint *)(param_1 + 0x88) + *(longlong *)(param_1 + 0x50)
                               ),*(int *)(param_1 + 0x58) - *(uint *)(param_1 + 0x88));
      sVar2 = (short)uVar5;
      if (sVar2 < 0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x130,
                         L"[brain-task], SkillListDuelBotBrainTask; invalid skillPageRepeatCount, zoneId:0x%I64x, clusterId:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x38));
        return;
      }
      iVar6 = 0;
      if (0 < sVar2) {
        do {
          pwVar7 = local_res18;
          FUN_7ff6b4b6a5a0(param_1 + 0x48,2,local_res20,pwVar7);
          uVar5 = FUN_7ff6b4b6a290(param_1 + 0x70,
                                   (undefined2 *)
                                   ((ulonglong)*(uint *)(param_1 + 0x88) +
                                   *(longlong *)(param_1 + 0x50)),
                                   *(int *)(param_1 + 0x58) - *(uint *)(param_1 + 0x88));
          sVar3 = (short)uVar5;
          if (sVar3 < 0) {
            FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x13d,
                             L"[brain-task], SkillListDuelBotBrainTask; invalid skillRepeatCount, zoneId:0x%I64x, clusterId:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x38));
            return;
          }
          if (0 < sVar3) {
            uVar5 = (ulonglong)(uint)(int)sVar3;
            do {
              FUN_7ff6b4b6a5a0(param_1 + 0x48,2,&local_48,local_res8);
              pwVar7 = (wchar_t *)(ulonglong)local_res8[0];
              FUN_7ff6b4b5a7d0(lVar4,local_40,local_48,local_res8[0]);
              *(int *)(param_1 + 0x84) =
                   *(int *)(param_1 + 0x98 + (longlong)*(int *)(param_1 + 0xa4) * 4) + 1;
              psVar1 = (short *)(param_1 + 0x90 + (longlong)*(int *)(param_1 + 0xa4) * 2);
              *psVar1 = *psVar1 + -1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          if ((*(int *)(param_1 + 0xa4) < 0) ||
             (*(char *)((longlong)*(int *)(param_1 + 0x98 + (longlong)*(int *)(param_1 + 0xa4) * 4)
                       + *(longlong *)(param_1 + 0x78)) != 'C')) {
            pwVar7 = L"== CRASH == ASSERT CRASH";
            FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",
                             (char)in_stack_ffffffffffffffa8);
            FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar7);
            FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar7);
          }
          (**(code **)(*(longlong *)(param_1 + 0x70) + 0x38))(param_1 + 0x70);
          *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
          iVar6 = iVar6 + 1;
          *(int *)(param_1 + 0x84) =
               *(int *)(param_1 + 0x98 + (longlong)*(int *)(param_1 + 0xa4) * 4) + 1;
          psVar1 = (short *)(param_1 + 0x90 + (longlong)*(int *)(param_1 + 0xa4) * 2);
          *psVar1 = *psVar1 + -1;
        } while (iVar6 < sVar2);
      }
      if ((*(int *)(param_1 + 0xa4) < 0) ||
         (*(char *)((longlong)*(int *)(param_1 + 0x98 + (longlong)*(int *)(param_1 + 0xa4) * 4) +
                   *(longlong *)(param_1 + 0x78)) != 'C')) {
        pwVar7 = L"== CRASH == ASSERT CRASH";
        FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",
                         (char)in_stack_ffffffffffffffa8);
        FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar7);
        FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar7);
      }
      (**(code **)(*(longlong *)(param_1 + 0x70) + 0x38))(param_1 + 0x70);
      *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
      iVar8 = iVar8 + 1;
      *(int *)(param_1 + 0x84) =
           *(int *)(param_1 + 0x98 + (longlong)*(int *)(param_1 + 0xa4) * 4) + 1;
      psVar1 = (short *)(param_1 + 0x90 + (longlong)*(int *)(param_1 + 0xa4) * 2);
      *psVar1 = *psVar1 + -1;
    } while (iVar8 < local_44);
  }
  FUN_7ff6b4b6a200((longlong *)(param_1 + 0x70));
  return;
}



// ===== sub_25C00  FUN_7ff6b4b55c00  size=129 =====

undefined8 * FUN_7ff6b4b55c00(undefined8 *param_1,longlong param_2)

{
  FUN_7ff6b4b54dc0(param_1,param_2);
  *param_1 = &PTR_FUN_7ff6b4bd1538;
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
  DAT_7ff6b4c02280 = DAT_7ff6b4c02280 + 1;
  UNLOCK();
  return param_1;
}



// ===== sub_25C90  FUN_7ff6b4b55c90  size=23 =====

undefined8 * FUN_7ff6b4b55c90(undefined8 *param_1)

{
  FUN_7ff6b4b55cb0(param_1);
  return param_1;
}



// ===== sub_25CB0  FUN_7ff6b4b55cb0  size=150 =====

void FUN_7ff6b4b55cb0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd1538;
  LOCK();
  DAT_7ff6b4c02280 = DAT_7ff6b4c02280 + -1;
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



// ===== sub_26070  FUN_7ff6b4b56070  size=786 =====

ulonglong FUN_7ff6b4b56070(longlong param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4
                          ,undefined2 param_5,longlong param_6,longlong *param_7)

{
  short *psVar1;
  short sVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  char cVar8;
  undefined8 in_stack_ffffffffffffffd8;
  
  if (param_7 == (longlong *)0x0) {
    uVar3 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x1cd,
                             L"[brain-task], CombatStartTask; invalid parameter, fpc or rpd is NULL"
                             ,(char)in_stack_ffffffffffffffd8);
    return uVar3 & 0xffffffffffffff00;
  }
  *(undefined1 *)(param_1 + 0x30) = param_2;
  *(undefined8 *)(param_1 + 0x38) = param_3;
  *(undefined8 *)(param_1 + 0x40) = param_4;
  *(undefined2 *)(param_1 + 0x48) = param_5;
  sVar2 = FUN_7ff6b4b6a170((longlong)param_7,param_6);
  *(short *)(param_1 + 0x4a) = sVar2;
  if (1 < sVar2) {
    uVar3 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x1d9,
                             L"[brain-task], CombatStartTask; exceed max side creature, zoneId:0x%I64x, clusterId:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x40));
    return uVar3 & 0xffffffffffffff00;
  }
  iVar5 = 0;
  iVar4 = 0;
  if (0 < sVar2) {
    do {
      FUN_7ff6b4b66b40(param_6,param_7,1,param_1 + 0x50 + (longlong)iVar4 * 8);
      iVar4 = iVar4 + 1;
      *(int *)((longlong)param_7 + 0x14) =
           *(int *)((longlong)param_7 + (longlong)*(int *)((longlong)param_7 + 0x34) * 4 + 0x28) + 1
      ;
      psVar1 = (short *)((longlong)param_7 + (longlong)*(int *)((longlong)param_7 + 0x34) * 2 + 0x20
                        );
      *psVar1 = *psVar1 + -1;
    } while (iVar4 < *(short *)(param_1 + 0x4a));
  }
  FUN_7ff6b4b6a200(param_7);
  sVar2 = FUN_7ff6b4b6a170((longlong)param_7,param_6);
  *(short *)(param_1 + 0x58) = sVar2;
  if (sVar2 < 2) {
    iVar4 = 0;
    if (0 < sVar2) {
      do {
        FUN_7ff6b4b66b40(param_6,param_7,1,param_1 + 0x60 + (longlong)iVar4 * 8);
        iVar4 = iVar4 + 1;
        *(int *)((longlong)param_7 + 0x14) =
             *(int *)((longlong)param_7 + (longlong)*(int *)((longlong)param_7 + 0x34) * 4 + 0x28) +
             1;
        psVar1 = (short *)((longlong)param_7 +
                          (longlong)*(int *)((longlong)param_7 + 0x34) * 2 + 0x20);
        *psVar1 = *psVar1 + -1;
      } while (iVar4 < *(short *)(param_1 + 0x58));
    }
    if ((*(int *)((longlong)param_7 + 0x34) < 0) ||
       (*(char *)((longlong)
                  *(int *)((longlong)param_7 +
                          (longlong)*(int *)((longlong)param_7 + 0x34) * 4 + 0x28) + param_7[1]) !=
        'C')) {
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",
                       (char)in_stack_ffffffffffffffd8);
      FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar7);
      FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar7);
    }
    (**(code **)(*param_7 + 0x38))(param_7);
    *(int *)((longlong)param_7 + 0x34) = *(int *)((longlong)param_7 + 0x34) + -1;
    uVar3 = FUN_7ff6b4b6a290((longlong)param_7,
                             (undefined2 *)
                             ((longlong)*(short **)(param_6 + 8) +
                             (ulonglong)*(uint *)(param_7 + 3) + 2),
                             (uint)(ushort)(**(short **)(param_6 + 8) - 2) - *(uint *)(param_7 + 3))
    ;
    cVar8 = (char)in_stack_ffffffffffffffd8;
    sVar2 = (short)uVar3;
    *(short *)(param_1 + 0x68) = sVar2;
    if (sVar2 < 2) {
      if (0 < sVar2) {
        do {
          FUN_7ff6b4b66b40(param_6,param_7,1,param_1 + 0x70 + (longlong)iVar5 * 8);
          cVar8 = (char)in_stack_ffffffffffffffd8;
          iVar5 = iVar5 + 1;
          *(int *)((longlong)param_7 + 0x14) =
               *(int *)((longlong)param_7 + (longlong)*(int *)((longlong)param_7 + 0x34) * 4 + 0x28)
               + 1;
          psVar1 = (short *)((longlong)param_7 +
                            (longlong)*(int *)((longlong)param_7 + 0x34) * 2 + 0x20);
          *psVar1 = *psVar1 + -1;
        } while (iVar5 < *(short *)(param_1 + 0x68));
      }
      if ((*(int *)((longlong)param_7 + 0x34) < 0) ||
         (*(char *)((longlong)
                    *(int *)((longlong)param_7 +
                            (longlong)*(int *)((longlong)param_7 + 0x34) * 4 + 0x28) + param_7[1])
          != 'C')) {
        pwVar7 = L"== CRASH == ASSERT CRASH";
        FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",cVar8);
        FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar7);
        FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar7);
      }
      (**(code **)(*param_7 + 0x38))(param_7);
      *(int *)((longlong)param_7 + 0x34) = *(int *)((longlong)param_7 + 0x34) + -1;
      return 1;
    }
    uVar6 = 500;
  }
  else {
    uVar6 = 0x1e7;
  }
  uVar3 = FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",uVar6,
                           L"[brain-task], CombatStartTask; exceed max side creature, zoneId:0x%I64x, clusterId:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x40));
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_2E670  FUN_7ff6b4b5e670  size=90 =====

undefined8 FUN_7ff6b4b5e670(undefined1 param_1)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  switch(param_1) {
  case 1:
    return 2;
  case 2:
    return 3;
  case 3:
    return 4;
  case 4:
    return 5;
  case 5:
    return 6;
  case 6:
    return 7;
  case 7:
    uVar1 = 8;
  }
  return uVar1;
}



// ===== sub_2E6F0  FUN_7ff6b4b5e6f0  size=285 =====

undefined8 FUN_7ff6b4b5e6f0(longlong *param_1,int param_2,longlong param_3)

{
  ulonglong in_RAX;
  undefined8 uVar1;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar2;
  ulonglong local_38;
  longlong local_28 [4];
  
  uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  if (param_2 == 1) {
    if (param_3 == 0) goto LAB_7ff6b4b5e771;
    FUN_7ff6b4b37cf0(local_28,param_3);
    local_38 = (ulonglong)*(uint5 *)(param_3 + 0x10);
    uVar1 = (**(code **)(*param_1 + 0x38))
                      (param_1,local_38,*(undefined1 *)(param_3 + 0x15),*(undefined8 *)(param_3 + 8)
                       ,CONCAT44(uVar2,(int)*(char *)(param_3 + 0x18)),
                       (int)*(short *)(param_3 + 0x1a),*(undefined1 *)(param_3 + 0x1c),local_28);
    if (local_28[0] != 0) {
      uVar1 = (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                        (DAT_7ff6b4bfba38,local_28[0],
                         L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                         ,0x40);
    }
  }
  else {
    if ((param_2 != 2) || (param_3 == 0)) {
LAB_7ff6b4b5e771:
      return in_RAX & 0xffffffffffffff00;
    }
    local_38 = (ulonglong)*(uint5 *)(param_3 + 0x18);
    uVar1 = (**(code **)(*param_1 + 0x20))
                      (param_1,local_38,*(undefined1 *)(param_3 + 0x1d),*(undefined8 *)(param_3 + 8)
                       ,*(undefined8 *)(param_3 + 0x10),(int)*(char *)(param_3 + 0x1e),
                       (int)*(char *)(param_3 + 0x1f));
  }
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_2E810  FUN_7ff6b4b5e810  size=49 =====

undefined1 FUN_7ff6b4b5e810(longlong *param_1,int param_2,longlong param_3)

{
  if ((param_2 == 1) && (param_3 != 0)) {
    FUN_7ff6b4b5efe0(param_1,*(char *)(param_3 + 0x15),*(longlong *)(param_3 + 8),
                     (int)*(char *)(param_3 + 0x18));
    return 1;
  }
  return 0;
}



// ===== sub_2E850  FUN_7ff6b4b5e850  size=342 =====

void FUN_7ff6b4b5e850(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                     longlong param_5,int param_6,undefined1 param_7)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  
  if ((*(longlong *)(param_1 + 8) != 0) && (param_5 != 0)) {
    iVar3 = 0;
    plVar6 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      plVar1 = (longlong *)*plVar6;
      if ((plVar1 != (longlong *)0x0) && (plVar1[3] == param_5)) {
        if (plVar1 == (longlong *)0x0) {
          return;
        }
        lVar4 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))();
        if (lVar4 == 0) {
          return;
        }
        lVar7 = 0;
        if (*(short *)(lVar4 + 2) == 0) {
          lVar7 = lVar4;
        }
        cVar2 = FUN_7ff6b4b49bd0((longlong)plVar1);
        if (cVar2 == '\0') {
          if ((((param_6 == 4) && (lVar7 != 0)) && (*(char *)(lVar7 + 0x118) == '\x01')) &&
             ((plVar6 = (longlong *)FUN_7ff6b4b49ca0((longlong)plVar1), plVar6 != (longlong *)0x0 &&
              (lVar4 = (**(code **)(*plVar6 + 0x48))(plVar6), lVar4 != 0)))) {
            lVar4 = (**(code **)(*plVar6 + 0x48))(plVar6);
            FUN_7ff6b4b4e800(lVar4,param_4,param_5);
          }
          lVar4 = plVar1[6];
          if (lVar4 == 0) {
            return;
          }
          uVar5 = FUN_7ff6b4b5e670(param_7);
          FUN_7ff6b4b3c700(lVar4,2,(uint)uVar5);
          return;
        }
        if (param_6 != 4) {
          return;
        }
        if (lVar7 == 0) {
          return;
        }
        if (*(char *)(lVar7 + 0x118) != '\x01') {
          return;
        }
        lVar4 = (**(code **)(*plVar1 + 0x48))(plVar1);
        if (lVar4 == 0) {
          return;
        }
        lVar4 = (**(code **)(*plVar1 + 0x48))(plVar1);
        FUN_7ff6b4b4e800(lVar4,param_4,param_5);
        return;
      }
      iVar3 = iVar3 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar3 < 4);
  }
  return;
}



// ===== sub_2EB50  FUN_7ff6b4b5eb50  size=66 =====

longlong FUN_7ff6b4b5eb50(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = 0;
  plVar3 = (longlong *)(param_1 + 0xb8);
  while (((lVar1 = *plVar3, lVar1 == 0 ||
          (*(longlong *)(lVar1 + 8) != *(longlong *)(param_1 + 0x158))) ||
         (*(char *)(lVar1 + 0xb0) != param_2))) {
    lVar2 = lVar2 + 1;
    plVar3 = plVar3 + 1;
    if (0x13 < lVar2) {
      return 0;
    }
  }
  return lVar1;
}



// ===== sub_2EBA0  FUN_7ff6b4b5eba0  size=460 =====

ulonglong FUN_7ff6b4b5eba0(longlong param_1,longlong param_2,ulonglong *param_3,char param_4)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined4 local_58;
  undefined1 local_54;
  char local_53;
  undefined2 local_52;
  undefined1 local_50;
  undefined2 local_4e;
  ulonglong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined2 local_2a;
  undefined1 local_28;
  undefined2 local_26;
  undefined8 local_20;
  
  if (param_2 == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  local_60 = *(undefined8 *)(param_2 + 8);
  local_53 = *(char *)(param_2 + 0x15);
  lVar5 = 0;
  local_58 = *(undefined4 *)(param_2 + 0x10);
  local_54 = *(undefined1 *)(param_2 + 0x14);
  local_52 = *(undefined2 *)(param_2 + 0x16);
  local_4e = 0;
  local_48 = *(ulonglong *)(param_2 + 0x20);
  plVar6 = (longlong *)(param_1 + 0xb8);
  uVar4 = local_48;
  do {
    lVar2 = *plVar6;
    if (((lVar2 != 0) &&
        (uVar4 = *(ulonglong *)(param_1 + 0x158), *(ulonglong *)(lVar2 + 8) == uVar4)) &&
       (*(char *)(lVar2 + 0xb0) == local_53)) {
      if (lVar2 != 0) {
        uVar3 = (int)*(char *)(param_2 + 0x18) - 1;
        uVar4 = (ulonglong)uVar3;
        if (7 < uVar3) goto switchD_7ff6b4b5ec7f_caseD_4;
        uVar4 = (ulonglong)(int)uVar3;
        switch(uVar3) {
        default:
          uVar3 = *(uint *)(lVar2 + 0xb4);
          uVar4 = (ulonglong)uVar3;
          if (uVar3 == 8) goto LAB_7ff6b4b5eca1;
          if ((int)uVar3 < 2) {
            if (uVar3 == 8) goto LAB_7ff6b4b5eca1;
            goto switchD_7ff6b4b5ec7f_caseD_4;
          }
          if (uVar3 != 4) goto switchD_7ff6b4b5ec7f_caseD_4;
          local_50 = 7;
          goto LAB_7ff6b4b5eca5;
        case 3:
        case 5:
          goto switchD_7ff6b4b5ec7f_caseD_3;
        case 4:
        case 6:
          goto switchD_7ff6b4b5ec7f_caseD_4;
        case 7:
          if (*(int *)(lVar2 + 0xb4) == 7) goto switchD_7ff6b4b5ec7f_caseD_4;
          local_50 = 7;
          goto LAB_7ff6b4b5eca5;
        }
      }
      break;
    }
    lVar5 = lVar5 + 1;
    plVar6 = plVar6 + 1;
  } while (lVar5 < 0x14);
  cVar1 = *(char *)(param_2 + 0x18);
  if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
LAB_7ff6b4b5eca1:
    local_50 = 0;
  }
  else {
    if ((cVar1 != '\x04') && (cVar1 != '\x06')) goto switchD_7ff6b4b5ec7f_caseD_4;
    local_50 = 1;
  }
LAB_7ff6b4b5eca5:
  uVar4 = FUN_7ff6b4b5eba0(param_1,(longlong)local_68,param_3,'\x01');
switchD_7ff6b4b5ec7f_caseD_4:
  if (param_4 != '\0') {
    local_38 = *(undefined8 *)(param_2 + 8);
    local_30 = *(undefined4 *)(param_2 + 0x10);
    local_2c = *(undefined1 *)(param_2 + 0x14);
    local_2b = *(undefined1 *)(param_2 + 0x15);
    local_2a = *(undefined2 *)(param_2 + 0x16);
    local_26 = 0;
    local_28 = *(undefined1 *)(param_2 + 0x18);
    local_20 = *(undefined8 *)(param_2 + 0x20);
    uVar4 = FUN_7ff6b4b5f7a0(param_3,&local_40);
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
switchD_7ff6b4b5ec7f_caseD_3:
  if ((*(int *)(lVar2 + 0xc0) < 1) && (*(int *)(lVar2 + 0xb4) == 8)) {
    local_50 = 0;
    uVar4 = FUN_7ff6b4b5eba0(param_1,(longlong)local_68,param_3,'\x01');
  }
  if (*(int *)(lVar2 + 0xb4) == 1) goto switchD_7ff6b4b5ec7f_caseD_4;
  local_50 = 1;
  goto LAB_7ff6b4b5eca5;
}



// ===== sub_2ED90  FUN_7ff6b4b5ed90  size=539 =====

void FUN_7ff6b4b5ed90(longlong *param_1,undefined8 param_2,char param_3,undefined8 param_4,
                     int param_5,undefined8 param_6,undefined8 param_7,longlong *param_8)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = 0;
  plVar3 = param_1 + 0x17;
  lVar5 = 0;
  do {
    plVar2 = (longlong *)*plVar3;
    if (((plVar2 != (longlong *)0x0) && (plVar2[1] == param_1[0x2b])) &&
       ((char)plVar2[0x16] == param_3)) {
      if (plVar2 != (longlong *)0x0) goto LAB_7ff6b4b5edf4;
      break;
    }
    lVar5 = lVar5 + 1;
    plVar3 = plVar3 + 1;
  } while (lVar5 < 0x14);
  plVar2 = (longlong *)(**(code **)(*param_1 + 0x40))();
  if (plVar2 != (longlong *)0x0) {
LAB_7ff6b4b5edf4:
    if (plVar2[0x10] != 0) {
      if (*(int *)((longlong)plVar2 + 0xb4) != param_5) {
        *(int *)(plVar2 + 0x17) = *(int *)((longlong)plVar2 + 0xb4);
      }
      *(int *)((longlong)plVar2 + 0xb4) = param_5;
      FUN_7ff6b4b37ea0((longlong)plVar2,param_8);
      switch(param_5) {
      case 0:
        (**(code **)(*plVar2 + 0x40))(plVar2);
        break;
      case 1:
        (**(code **)(*plVar2 + 0x48))(plVar2);
        break;
      case 2:
        (**(code **)(*plVar2 + 0x58))(plVar2);
        break;
      case 3:
        (**(code **)(*plVar2 + 0x50))(plVar2);
        break;
      case 4:
        (**(code **)(*plVar2 + 0x60))(plVar2);
        break;
      case 6:
        (**(code **)(*plVar2 + 0x68))(plVar2);
        break;
      case 7:
        (**(code **)(*plVar2 + 0x70))(plVar2);
        break;
      case 8:
        (**(code **)(*plVar2 + 0x10))(plVar2);
        if (param_1[1] != 0) {
          plVar3 = (longlong *)(param_1[1] + 0x40);
          do {
            lVar5 = *plVar3;
            if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x18) == plVar2[1])) {
              if ((((lVar5 != 0) &&
                   ((cVar1 = FUN_7ff6b4b49bd0(lVar5), cVar1 == '\0' && (plVar2[0x10] != 0)))) &&
                  (*(char *)(plVar2[0x10] + 0xb2) == '\x05')) &&
                 ((plVar3 = (longlong *)FUN_7ff6b4b49ca0(lVar5), plVar3 != (longlong *)0x0 &&
                  (lVar5 = (**(code **)(*plVar3 + 0x48))(plVar3), lVar5 != 0)))) {
                lVar5 = (**(code **)(*plVar3 + 0x48))(plVar3);
                FUN_7ff6b4b4ec00(lVar5);
              }
              break;
            }
            iVar4 = iVar4 + 1;
            plVar3 = plVar3 + 1;
          } while (iVar4 < 4);
        }
        break;
      case 9:
        (**(code **)(*plVar2 + 0x18))(plVar2);
        break;
      case 10:
        (**(code **)(*plVar2 + 0x78))(plVar2);
      }
    }
  }
  return;
}



// ===== sub_2EFE0  FUN_7ff6b4b5efe0  size=162 =====

void FUN_7ff6b4b5efe0(longlong *param_1,char param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = 0;
  plVar3 = param_1 + 0x17;
  while (((lVar1 = *plVar3, lVar1 == 0 || (*(longlong *)(lVar1 + 8) != param_1[0x2b])) ||
         (*(char *)(lVar1 + 0xb0) != param_2))) {
    lVar2 = lVar2 + 1;
    plVar3 = plVar3 + 1;
    if (0x13 < lVar2) {
      return;
    }
  }
  if (lVar1 != 0) {
    if (param_4 != 1) {
      if (param_4 == 2) {
LAB_7ff6b4b5f042:
        FUN_7ff6b4b5f460((longlong)param_1,param_2,param_3);
        return;
      }
      if (param_4 != 3) {
        if ((param_4 != 8) && (param_4 != 9)) {
          return;
        }
        goto LAB_7ff6b4b5f042;
      }
    }
    if (((param_1[2] == lVar1) && (lVar2 = *(longlong *)(lVar1 + 0x80), lVar2 != 0)) &&
       (*(char *)(lVar2 + 0xb1) != '\0')) {
      param_1[2] = 0;
      (**(code **)(*param_1 + 0x28))(param_1,*(undefined8 *)(lVar2 + 8));
    }
  }
  return;
}



// ===== sub_39960  FUN_7ff6b4b69960  size=247 =====

void FUN_7ff6b4b69960(longlong param_1)

{
  char cVar1;
  int iVar2;
  char unaff_DIL;
  wchar_t *pwVar3;
  
  iVar2 = 1;
  if (*(char *)((longlong)*(int *)(param_1 + 0x14) + -1 + *(longlong *)(param_1 + 8)) != 'C') {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x18,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x18,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x18,L"",pwVar3);
  }
  do {
    cVar1 = *(char *)((longlong)*(int *)(param_1 + 0x14) + *(longlong *)(param_1 + 8));
    if (cVar1 == '\0') {
      pwVar3 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x1c,L"== CRASH == ASSERT CRASH",unaff_DIL);
      FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x1c,L"== CRASH == ASSERT CRASH",pwVar3);
      FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x1c,L"",pwVar3);
      return;
    }
    if (cVar1 == 'C') {
      iVar2 = iVar2 + 1;
    }
    else if (cVar1 == ';') {
      iVar2 = iVar2 + -1;
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  } while (0 < iVar2);
  return;
}



// ===== sub_39A60  FUN_7ff6b4b69a60  size=708 =====

void FUN_7ff6b4b69a60(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  char cVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  char in_stack_ffffffffffffffd8;
  longlong lVar8;
  
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  iVar2 = *(int *)(param_1 + 0x3c);
  if (param_2 == 0) {
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x31,L"[packet], packet is null pointer",
                     in_stack_ffffffffffffffd8);
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x32,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x32,L"== CRASH == ASSERT CRASH",pwVar7);
    uVar6 = 0x32;
    goto LAB_7ff6b4b69d0d;
  }
  psVar4 = *(short **)(param_2 + 8);
  if (psVar4 == (short *)0x0) {
LAB_7ff6b4b69ca8:
    cVar5 = '\0';
  }
  else {
    if (1 < (ushort)(4000U - *psVar4)) {
      if (2 < iVar2) {
        FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x3b,
                         L"[packet], too many nested Repeat Format, current depth:%d, format:%s",
                         (char)iVar2);
        return;
      }
      iVar3 = *(int *)(param_1 + 0xa0);
      if (iVar3 < 0) {
        lVar8 = *(longlong *)(param_1 + 8);
        if (*(char *)(*(int *)(param_1 + 0x14) + lVar8) != 'C') {
          FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x3f,
                           L"[packet], invalid PushRepeatCount call when format is not \'C\', format:%s, index:%d"
                           ,(char)lVar8);
          pwVar7 = L"== CRASH == ASSERT CRASH";
          FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x40,L"== CRASH == ASSERT CRASH",(char)lVar8)
          ;
          FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x40,L"== CRASH == ASSERT CRASH",pwVar7);
          uVar6 = 0x40;
          goto LAB_7ff6b4b69d0d;
        }
        if (iVar3 < 0) goto LAB_7ff6b4b69c30;
      }
      if (*(char *)((longlong)*(int *)((longlong)iVar3 * 0x20 + 0x58 + param_1) +
                   *(longlong *)((longlong)iVar3 * 0x20 + 0x50 + param_1)) == 'C') {
LAB_7ff6b4b69c30:
        *(longlong *)(param_1 + 0x18 + (longlong)iVar2 * 8) =
             (longlong)**(short **)(param_2 + 8) + (longlong)*(short **)(param_2 + 8);
        if (*(int *)(param_1 + 0xa0) < 0) {
          *(undefined4 *)(param_1 + 0x30 + (longlong)*(int *)(param_1 + 0x3c) * 4) =
               *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x30 + (longlong)*(int *)(param_1 + 0x3c) * 4) =
               *(undefined4 *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x58 + param_1);
          piVar1 = (int *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x58 + param_1);
          *piVar1 = *piVar1 + 1;
        }
        **(undefined2 **)(param_1 + 0x18 + (longlong)*(int *)(param_1 + 0x3c) * 8) = 0;
        FUN_7ff6b4b66a00(param_2,2);
        return;
      }
      cVar5 = (char)*(undefined8 *)(param_1 + 8);
      FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x45,
                       L"[packet], invalid PushRepeatCount call when inner format is not \'C\', format:%s, index:%d, innerFormat:%s, innerIndex:%d"
                       ,cVar5);
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x46,L"== CRASH == ASSERT CRASH",cVar5);
      FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x46,L"== CRASH == ASSERT CRASH",pwVar7);
      uVar6 = 0x46;
      goto LAB_7ff6b4b69d0d;
    }
    if (psVar4 == (short *)0x0) goto LAB_7ff6b4b69ca8;
    cVar5 = -0x60 - (char)*psVar4;
  }
  FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x36,
                   L"[packet], not enough free size in packet, free size:%d, format:%s",cVar5);
  pwVar7 = L"== CRASH == ASSERT CRASH";
  FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x37,L"== CRASH == ASSERT CRASH",cVar5);
  FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x37,L"== CRASH == ASSERT CRASH",pwVar7);
  uVar6 = 0x37;
LAB_7ff6b4b69d0d:
  FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",uVar6,L"",pwVar7);
  return;
}



// ===== sub_39D30  FUN_7ff6b4b69d30  size=463 =====

void FUN_7ff6b4b69d30(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  wchar_t *pwVar3;
  char cVar4;
  
  iVar1 = *(int *)((longlong)param_1 + 0x3c);
  lVar2 = (longlong)iVar1;
  if (iVar1 < 0) {
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x59,L"[packet], invalid pop opertion , top:%d",
                     (char)iVar1);
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x5a,L"== CRASH == ASSERT CRASH",(char)iVar1);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x5a,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x5a,L"",pwVar3);
    return;
  }
  iVar1 = (int)param_1[0x14];
  if (iVar1 < 0) {
    if (*(char *)((longlong)*(int *)((longlong)param_1 + lVar2 * 4 + 0x30) + param_1[1]) != 'C') {
      cVar4 = (char)param_1[1];
      FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x5e,
                       L"[packet], invalid pop repeat operation when format\'s start[top] is not \'C\', format:%s, top:%d, start[top]:%d"
                       ,cVar4);
      pwVar3 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x5f,L"== CRASH == ASSERT CRASH",cVar4);
      FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x5f,L"== CRASH == ASSERT CRASH",pwVar3);
      FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x5f,L"",pwVar3);
      return;
    }
    if (iVar1 < 0) goto LAB_7ff6b4b69ee8;
  }
  if (*(char *)((longlong)*(int *)((longlong)param_1 + lVar2 * 4 + 0x30) +
               param_1[(longlong)iVar1 * 4 + 10]) != 'C') {
    lVar2 = param_1[1];
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",99,
                     L"[packet], invalid pop repeat operation when sub format\'s start[top] is not \'C\', format:%s, subformat:%s, top:%d, start[top]:%d"
                     ,(char)lVar2);
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",100,L"== CRASH == ASSERT CRASH",(char)lVar2);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",100,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",100,L"",pwVar3);
    return;
  }
LAB_7ff6b4b69ee8:
  param_1[lVar2 + 3] = 0;
  *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + -1;
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b69efb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))();
  return;
}



// ===== sub_39F00  FUN_7ff6b4b69f00  size=148 =====

longlong FUN_7ff6b4b69f00(longlong param_1)

{
  longlong lVar1;
  char unaff_BL;
  wchar_t *pwVar2;
  
  if (*(int *)(param_1 + 0xa0) < 0) {
    return (longlong)*(int *)(param_1 + 0x14) + *(longlong *)(param_1 + 8);
  }
  if (*(longlong *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x50 + param_1) == 0) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x90,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x90,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x90,L"",pwVar2);
  }
  lVar1 = (longlong)*(int *)(param_1 + 0xa0) * 0x20;
  return (longlong)*(int *)(lVar1 + 0x58 + param_1) + *(longlong *)(lVar1 + 0x50 + param_1);
}



// ===== sub_39FA0  FUN_7ff6b4b69fa0  size=129 =====

void FUN_7ff6b4b69fa0(longlong param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  
  if ((-1 < *(int *)(param_1 + 0xa0)) && (iVar3 = 0, -1 < *(int *)(param_1 + 0xa0))) {
    plVar2 = (longlong *)(param_1 + 0x48);
    do {
      *(char *)plVar2[-1] = *(char *)plVar2[-1] + (param_3 - (char)*plVar2);
      lVar1 = FUN_7ff6b4b5c0b0(param_2);
      iVar3 = iVar3 + 1;
      *plVar2 = lVar1;
      plVar2 = plVar2 + 4;
    } while (iVar3 <= *(int *)(param_1 + 0xa0));
  }
  return;
}



// ===== sub_3A030  FUN_7ff6b4b6a030  size=318 =====

void FUN_7ff6b4b6a030(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  wchar_t *pwVar7;
  char unaff_R12B;
  
  iVar4 = 1;
  if (*(int *)(param_1 + 0xa0) < 0) {
    lVar5 = *(longlong *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0x14);
  }
  else {
    lVar2 = (longlong)*(int *)(param_1 + 0xa0) * 0x20;
    lVar5 = *(longlong *)(lVar2 + 0x50 + param_1);
    iVar6 = *(int *)(lVar2 + 0x58 + param_1);
  }
  if (*(char *)((longlong)iVar6 + -1 + lVar5) != 'C') {
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xd7,L"== CRASH == ASSERT CRASH",unaff_R12B);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xd7,L"== CRASH == ASSERT CRASH",pwVar7);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xd7,L"",pwVar7);
  }
  pcVar3 = (char *)(iVar6 + lVar5);
  do {
    cVar1 = *pcVar3;
    if (cVar1 == '\0') {
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xdb,L"== CRASH == ASSERT CRASH",unaff_R12B);
      FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xdb,L"== CRASH == ASSERT CRASH",pwVar7);
      FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xdb,L"",pwVar7);
      return;
    }
    if (cVar1 == 'C') {
      iVar4 = iVar4 + 1;
    }
    else if (cVar1 == ';') {
      iVar4 = iVar4 + -1;
    }
    iVar6 = iVar6 + 1;
    pcVar3 = pcVar3 + 1;
  } while (0 < iVar4);
  if (*(int *)(param_1 + 0xa0) < 0) {
    *(int *)(param_1 + 0x14) = iVar6;
  }
  else {
    *(int *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x58 + param_1) = iVar6;
  }
  return;
}



// ===== sub_3A170  FUN_7ff6b4b6a170  size=142 =====

void FUN_7ff6b4b6a170(longlong param_1,longlong param_2)

{
  char unaff_DIL;
  wchar_t *pwVar1;
  
  if (param_2 == 0) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf1,L"",pwVar1);
  }
  FUN_7ff6b4b6a290(param_1,(undefined2 *)
                           ((longlong)*(short **)(param_2 + 8) +
                           (ulonglong)*(uint *)(param_1 + 0x18) + 2),
                   (uint)(ushort)(**(short **)(param_2 + 8) - 2) - *(uint *)(param_1 + 0x18));
  return;
}



// ===== sub_3A200  FUN_7ff6b4b6a200  size=136 =====

undefined2 FUN_7ff6b4b6a200(longlong *param_1)

{
  undefined2 uVar1;
  char unaff_BL;
  wchar_t *pwVar2;
  
  if ((*(int *)((longlong)param_1 + 0x34) < 0) ||
     (*(char *)((longlong)
                *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x34) * 4 + 0x28
                        ) + param_1[1]) != 'C')) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0xf8,L"",pwVar2);
  }
  (**(code **)(*param_1 + 0x38))(param_1);
  uVar1 = *(undefined2 *)
           ((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x34) * 2 + 0x20);
  *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + -1;
  return uVar1;
}



// ===== sub_3A290  FUN_7ff6b4b6a290  size=395 =====

ulonglong FUN_7ff6b4b6a290(longlong param_1,undefined2 *param_2,uint param_3)

{
  wchar_t *pwVar1;
  char in_stack_ffffffffffffffe8;
  
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  if (param_3 < 2) {
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x108,L"[packet], invalid buffer size, size:%d",
                     (char)param_3);
    return 0xffffffff;
  }
  if (*(char *)((longlong)*(int *)(param_1 + 0x14) + *(longlong *)(param_1 + 8)) != 'C') {
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x10f,
                     L"== CRASH == [packet], invalid format index, index:%d, char:%d",
                     (char)*(int *)(param_1 + 0x14));
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x10f,
                     L"== CRASH == [packet], invalid format index, index:%d, char:%d",
                     (longlong)*(int *)(param_1 + 0x14));
    return 0xffffffff;
  }
  if (2 < *(int *)(param_1 + 0x34)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x113,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x113,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x113,L"",pwVar1);
  }
  if (param_2 == (undefined2 *)0x0) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x114,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x114,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x114,L"",pwVar1);
  }
  *(undefined2 *)(param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x34) * 2) = *param_2;
  *(undefined4 *)(param_1 + 0x28 + (longlong)*(int *)(param_1 + 0x34) * 4) =
       *(undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 2;
  return (ulonglong)*(ushort *)(param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x34) * 2);
}



// ===== sub_3A5A0  FUN_7ff6b4b6a5a0  size=196 =====

undefined8 FUN_7ff6b4b6a5a0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  char *pcVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  undefined8 local_res18;
  undefined8 local_res20;
  char in_stack_ffffffffffffffc8;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((*(longlong *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x40))) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x168,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffc8);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x168,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x168,L"",pwVar4);
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  pcVar2 = (char *)(**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(param_1 + 0x28);
  uVar3 = FUN_7ff6b4b6f7d0((short *)((ulonglong)uVar1 + *(longlong *)(param_1 + 8)),
                           *(int *)(param_1 + 0x10) - uVar1,pcVar2,(longlong)param_2,
                           (longlong)&local_res18);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + param_2;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)(uVar3 & 0xffff);
  return CONCAT71((int7)((uVar3 & 0xffff) >> 8),1);
}



// ===== sub_3A670  FUN_7ff6b4b6a670  size=343 =====

undefined8 FUN_7ff6b4b6a670(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  void *_Dst;
  char unaff_DIL;
  wchar_t *pwVar2;
  
  if (param_2 == 0) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x1b2,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x1b2,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x1b2,L"",pwVar2);
  }
  if (*(longlong *)(param_2 + 8) == 0) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x1b3,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x1b3,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x1b3,L"",pwVar2);
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\PacketUtil.cpp",0x1b4,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\PacketUtil.cpp",0x1b4,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff6b4b6ba10("source\\PacketUtil.cpp",0x1b4,L"",pwVar2);
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x10);
  _Dst = (void *)(**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                           (DAT_7ff6b4bfba38,(longlong)*(int *)(param_2 + 0x10),
                            L"source\\PacketUtil.cpp",0x1b7);
  *(void **)(param_1 + 0x18) = _Dst;
  memmove(_Dst,*(void **)(param_2 + 8),(longlong)*(int *)(param_2 + 0x10));
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}


