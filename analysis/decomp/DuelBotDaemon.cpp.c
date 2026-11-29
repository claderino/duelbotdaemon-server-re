// #### module: DuelBotDaemon.cpp   (5 functions) ####

// ===== sub_2C9D0  FUN_7ff6b4b5c9d0  size=1345 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_7ff6b4b5c9d0(longlong param_1,undefined8 param_2,undefined8 param_3,wchar_t *param_4)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  DWORD DVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  LPCRITICAL_SECTION p_Var10;
  longlong *plVar11;
  undefined4 extraout_var;
  HMODULE hModule;
  FARPROC pFVar12;
  short *psVar13;
  int iVar14;
  short *psVar15;
  wchar_t *pwVar16;
  undefined1 auStack_6b8 [32];
  char in_stack_fffffffffffff968;
  LPCRITICAL_SECTION local_688;
  undefined8 uStack_680;
  LPCRITICAL_SECTION local_678;
  undefined8 local_670;
  _stat64i32 local_668;
  wchar_t local_638 [256];
  WCHAR local_438 [520];
  ulonglong local_28;
  
  local_670 = 0xfffffffffffffffe;
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_6b8;
  FUN_7ff6b4b730d0(*(longlong *)(param_1 + 0x728));
  uVar3 = (**(code **)(*DAT_7ff6b4bfc160 + 0x28))();
  lVar6 = FUN_7ff6b4b57a80(uVar3);
  if (lVar6 == 0) {
    uVar7 = FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0xd7,
                             L"[duelbot-daemon], failed to initialize data manager.",
                             in_stack_fffffffffffff968);
    goto LAB_7ff6b4b5cee5;
  }
  uVar7 = FUN_7ff6b4b58580(DAT_7ff6b4bfbfb8);
  uVar8 = uRam00007ff6b4bee538;
  p_Var10 = _DAT_7ff6b4bee530;
  if ((char)uVar7 == '\0') {
    uVar7 = FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0xdd,
                             L"[duelbot-daemon], failed to load matching-ruledata.",
                             in_stack_fffffffffffff968);
    goto LAB_7ff6b4b5cee5;
  }
  if (DAT_7ff6b4bfbfb6 == '\0') {
    cVar2 = FUN_7ff6b4b70ea0();
    if (cVar2 != '\0') {
      local_688 = p_Var10;
      uStack_680 = uVar8;
      uVar8 = FUN_7ff6b4b71090(&local_688);
      if ((char)uVar8 != '\0') {
        DAT_7ff6b4bfbfb6 = '\x01';
        goto LAB_7ff6b4b5cad9;
      }
    }
    param_4 = L"[duelbot-daemon], cannot initialize performance counter";
    FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0xe8,
                     L"[duelbot-daemon], cannot initialize performance counter",
                     in_stack_fffffffffffff968);
  }
LAB_7ff6b4b5cad9:
  DVar4 = GetCurrentProcessId();
  FUN_7ff6b4b5d7a0(local_638,L"duelbot_%d",(ulonglong)DVar4,param_4);
  puVar9 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0x10,L"DuelBotDaemon.cpp",0xee);
  if (puVar9 == (undefined8 *)0x0) {
    puVar9 = (undefined8 *)0x0;
  }
  else {
    puVar9[1] = 0;
    *puVar9 = &PTR_FUN_7ff6b4bd7d00;
  }
  *(undefined8 **)(param_1 + 0x738) = puVar9;
  if (puVar9 == (undefined8 *)0x0) {
    pwVar16 = L"[perf-counter], cannot create performance counter instance, name:%s";
    uVar3 = 0xf1;
LAB_7ff6b4b5cb89:
    in_stack_fffffffffffff968 = (char)local_638;
    FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",uVar3,pwVar16,in_stack_fffffffffffff968);
  }
  else {
    if (puVar9[1] != 0) {
LAB_7ff6b4b5cb7c:
      pwVar16 = L"[perf-counter], cannot initialize performance counter instance, name:%s";
      uVar3 = 0xf5;
      goto LAB_7ff6b4b5cb89;
    }
    lVar6 = (*DAT_7ff6b4c029b8)(DAT_7ff6b4c02990,&DAT_7ff6b4bee520,local_638,0);
    puVar9[1] = lVar6;
    if (lVar6 == 0) goto LAB_7ff6b4b5cb7c;
  }
  local_688 = (LPCRITICAL_SECTION)
              (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                        (DAT_7ff6b4bfba38,0x68,L"DuelBotDaemon.cpp",0xf8);
  local_678 = local_688;
  if (local_688 == (LPCRITICAL_SECTION)0x0) {
    p_Var10 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var10 = FUN_7ff6b4b32560(local_688);
  }
  *(LPCRITICAL_SECTION *)(param_1 + 0x750) = p_Var10;
  if (p_Var10 == (LPCRITICAL_SECTION)0x0) {
    uVar7 = FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0xfb,
                             L"[duelbot-daemon], cannot create duelbot-game channel manager",
                             in_stack_fffffffffffff968);
  }
  else {
    plVar11 = (longlong *)
              (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                        (DAT_7ff6b4bfba38,0x18,L"DuelBotDaemon.cpp",0xff);
    if (plVar11 == (longlong *)0x0) {
      plVar11 = (longlong *)0x0;
    }
    else {
      *plVar11 = 0;
      *(undefined4 *)(plVar11 + 1) = 0;
      plVar11[2] = 0;
    }
    *(longlong **)(param_1 + 0x770) = plVar11;
    if (plVar11 == (longlong *)0x0) {
      uVar7 = FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0x102,
                               L"[duelbot-daemon], cannot create duelbot thread manager",
                               in_stack_fffffffffffff968);
    }
    else {
      uVar8 = FUN_7ff6b4b5ab60(plVar11,*(longlong *)(param_1 + 0x18),
                               *(uint *)(*(longlong *)(param_1 + 0x728) + 0x5c),
                               *(int *)(*(longlong *)(param_1 + 0x728) + 100));
      if ((char)uVar8 == '\0') {
        uVar7 = FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0x108,
                                 L"[duelbot-daemon], cannot initialize duelbot thread manager",
                                 in_stack_fffffffffffff968);
      }
      else {
        PathCombineW(local_438,*(LPCWSTR *)(*(longlong *)(param_1 + 0x728) + 8),
                     L"duelbotd-iplist.xml");
        uVar7 = FUN_7ff6b4b326e0(*(LPCRITICAL_SECTION *)(param_1 + 0x750),local_438);
        if ((char)uVar7 == '\0') {
          FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0x117,
                           L"[duelbot-daemon], cannot load ip list, filename:%s",(char)local_438);
          iVar5 = _wstat64i32(local_438,&local_668);
          uVar7 = CONCAT44(extraout_var,iVar5);
          if (iVar5 != 0) {
            uVar7 = FUN_7ff6b4b32c00(local_438);
          }
        }
        else {
          FUN_7ff6b4b32c90(*(LPCRITICAL_SECTION *)(param_1 + 0x750));
          hModule = LoadLibraryW(L"AIAgentDLL.dll");
          *(HMODULE *)(param_1 + 0x778) = hModule;
          if (hModule == (HMODULE)0x0) {
            cVar2 = -0x28;
            pwVar16 = L"[duelbot-daemon], cannot load AiAgent module, filename:%s";
            uVar3 = 0x12a;
          }
          else {
            pFVar12 = GetProcAddress(hModule,"GetVersion");
            psVar13 = (short *)(*pFVar12)();
            cVar2 = -0x28;
            FUN_7ff6b4b65bd0(3,L"DuelBotDaemon.cpp",0x130,
                             L"[duelbot-daemon], load aiagent dll (%s version %s)",-0x28);
            FUN_7ff6b4b65bd0(3,L"DuelBotDaemon.cpp",0x131,
                             L"[duelbot-daemon], wait for loading shared data at aiagent dll...",
                             cVar2);
            lVar6 = -1;
            psVar15 = psVar13;
            do {
              if (lVar6 == 0) break;
              lVar6 = lVar6 + -1;
              sVar1 = *psVar15;
              psVar15 = psVar15 + 1;
            } while (sVar1 != 0);
            if (0 < (int)(~(uint)lVar6 - 1)) {
              iVar14 = ~(uint)lVar6 - 2;
              iVar5 = 7;
              if (0 < iVar14) {
                psVar15 = &DAT_7ff6b4bd7596;
                psVar13 = psVar13 + iVar14;
                do {
                  if (((iVar5 < 1) || (*psVar13 == 0x2e)) || (*psVar15 == 0x2e)) break;
                  if (*psVar13 != *psVar15) {
                    uVar3 = 0x14c;
                    goto LAB_7ff6b4b5cec4;
                  }
                  iVar14 = iVar14 + -1;
                  psVar13 = psVar13 + -1;
                  iVar5 = iVar5 + -1;
                  psVar15 = psVar15 + -1;
                } while (0 < iVar14);
              }
              uVar8 = *(undefined8 *)(*(longlong *)(param_1 + 0x728) + 0x28);
              pFVar12 = GetProcAddress(*(HMODULE *)(param_1 + 0x778),"SetDataPath");
              (*pFVar12)(uVar8);
              uVar8 = *(undefined8 *)(*(longlong *)(param_1 + 0x728) + 0x20);
              pFVar12 = GetProcAddress(*(HMODULE *)(param_1 + 0x778),"SetLogPath");
              (*pFVar12)(uVar8);
              pFVar12 = GetProcAddress(*(HMODULE *)(param_1 + 0x778),"LoadSharedData");
              (*pFVar12)();
              uVar8 = FUN_7ff6b4b65bd0(3,L"DuelBotDaemon.cpp",0x157,
                                       L"[duelbot-daemon], load completed.",cVar2);
              return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
            }
            uVar3 = 0x13a;
LAB_7ff6b4b5cec4:
            pwVar16 = 
            L"[duelbot-daemon], aiagent version is not matched, DllVersionOfDuelBotDaemon:%s";
            cVar2 = -0x78;
          }
          uVar7 = FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",uVar3,pwVar16,cVar2);
        }
      }
    }
  }
LAB_7ff6b4b5cee5:
  return uVar7 & 0xffffffffffffff00;
}



// ===== sub_2CF20  FUN_7ff6b4b5cf20  size=403 =====

ulonglong FUN_7ff6b4b5cf20(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined **local_res8 [4];
  char in_stack_ffffffffffffffe8;
  char cVar3;
  
  uVar1 = FUN_7ff6b4b68b50(*(uint *)(*(longlong *)(param_1 + 0x728) + 0x48));
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0x160,
                             L"[duelbot-daemon], failed to initialize network.",
                             in_stack_ffffffffffffffe8);
    return uVar2 & 0xffffffffffffff00;
  }
  FUN_7ff6b4b64cd0(*(undefined8 *)(*(longlong *)(param_1 + 0x728) + 0x30));
  local_res8[0] = &PTR_FUN_7ff6b4bd7e00;
  *(longlong *)(param_1 + 0x760) = param_1 + 0x740;
  uVar2 = FUN_7ff6b4b68f70(1,*(u_short *)(*(longlong *)(param_1 + 0x728) + 0x3c),param_1 + 0x740,
                           (longlong *)local_res8,*(char *)(*(longlong *)(param_1 + 0x728) + 0x40));
  cVar3 = (char)*(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x3c);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0x16e,
                             L"[duelbot-daemon], cannot open duelbot-daemon port, port:%d",cVar3);
    return uVar2 & 0xffffffffffffff00;
  }
  FUN_7ff6b4b65bd0(1,L"DuelBotDaemon.cpp",0x172,
                   L"[duelbot-daemon], init duelbot-daemon port, port:%d",cVar3);
  if (*(char *)(*(longlong *)(param_1 + 0x728) + 0x58) != '\0') {
    *(longlong *)(param_1 + 0x768) = param_1 + 0x748;
    uVar2 = FUN_7ff6b4b68f70(2,*(u_short *)(*(longlong *)(param_1 + 0x728) + 0x44),param_1 + 0x748,
                             (longlong *)local_res8,'\0');
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0x17a,
                               L"[duelbot-daemon], cannot open duelbot-debug port, port:%d",
                               (char)*(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x44));
      return uVar2 & 0xffffffffffffff00;
    }
    cVar3 = (char)*(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x44);
    FUN_7ff6b4b65bd0(1,L"DuelBotDaemon.cpp",0x17e,
                     L"[duelbot-daemon], init duelbot-debug port, port:%d",cVar3);
  }
  uVar1 = FUN_7ff6b4b65bd0(1,L"DuelBotDaemon.cpp",0x181,L"[duelbot-daemon], network initialize ok.",
                           cVar3);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_2D0C0  FUN_7ff6b4b5d0c0  size=548 =====

undefined8 FUN_7ff6b4b5d0c0(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char in_stack_ffffffffffffffe8;
  
  FUN_7ff6b4b65bd0(1,L"DuelBotDaemon.cpp",0x41e,L"[duelbot-daemon], start",in_stack_ffffffffffffffe8
                  );
  uVar2 = FUN_7ff6b4b691d0(1);
  if ((char)uVar2 != '\0') {
    FUN_7ff6b4b65bd0(1,L"DuelBotDaemon.cpp",0x422,
                     L"[duelbot-daemon], open duelbot-daemon port, port:%d",
                     (char)*(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x3c));
  }
  if (*(char *)(*(longlong *)(param_1 + 0x728) + 0x58) != '\0') {
    uVar2 = FUN_7ff6b4b691d0(2);
    if ((char)uVar2 != '\0') {
      FUN_7ff6b4b65bd0(1,L"DuelBotDaemon.cpp",0x429,
                       L"[duelbot-daemon], open duelbot-debug port, port:%d",
                       (char)*(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x44));
    }
  }
  puVar3 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0x38,L"DuelBotDaemon.cpp",0x42d)
  ;
  if (puVar3 != (undefined8 *)0x0) {
    *(undefined4 *)((longlong)puVar3 + 0xc) = 1;
    *(undefined4 *)(puVar3 + 1) = 10;
    puVar3[2] = 0;
    *(undefined4 *)(puVar3 + 3) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x34) = 0;
    *puVar3 = &PTR_FUN_7ff6b4bd7e40;
    puVar3[5] = 0;
    puVar3[4] = 0;
    *(undefined4 *)(puVar3 + 6) = 0xffffffff;
    FUN_7ff6b4b784d0(*(longlong *)(param_1 + 0x718),3000,(longlong)puVar3);
  }
  puVar3 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0x38,L"DuelBotDaemon.cpp",0x433)
  ;
  if (puVar3 != (undefined8 *)0x0) {
    *(undefined4 *)((longlong)puVar3 + 0xc) = 1;
    *(undefined4 *)(puVar3 + 1) = 10;
    puVar3[2] = 0;
    *(undefined4 *)(puVar3 + 3) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x34) = 0;
    *puVar3 = &PTR_FUN_7ff6b4bd7e90;
    puVar3[5] = 0;
    puVar3[4] = 0;
    *(undefined4 *)(puVar3 + 6) = 0xffffffff;
    FUN_7ff6b4b784d0(*(longlong *)(param_1 + 0x718),1000,(longlong)puVar3);
  }
  DAT_7ff6b4bee51c = *(int *)(*(longlong *)(param_1 + 0x728) + 0x68);
  puVar3 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0x38,L"DuelBotDaemon.cpp",0x43b)
  ;
  iVar1 = DAT_7ff6b4bee51c;
  uVar4 = 0;
  if (puVar3 != (undefined8 *)0x0) {
    *(undefined4 *)((longlong)puVar3 + 0xc) = 1;
    *puVar3 = &PTR_FUN_7ff6b4bd7ee0;
    *(undefined4 *)(puVar3 + 1) = 10;
    puVar3[2] = 0;
    *(undefined4 *)(puVar3 + 3) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x34) = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    *(undefined4 *)(puVar3 + 6) = 0xffffffff;
    uVar4 = FUN_7ff6b4b784d0(*(longlong *)(param_1 + 0x718),iVar1,(longlong)puVar3);
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar4 = FUN_7ff6b4b773f0(*(longlong *)(param_1 + 0x10),
                             *(undefined4 *)(*(longlong *)(param_1 + 0x728) + 0x54));
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_2D4C0  FUN_7ff6b4b5d4c0  size=324 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_7ff6b4b5d4c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  errno_t eVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 auStack_498 [32];
  FILE *local_468;
  _stat64i32 local_460;
  WCHAR local_428 [520];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_498;
  FUN_7ff6b4b5d7d0(*(longlong *)(param_1 + 0x728),param_2,param_3,param_4);
  PathCombineW(local_428,*(LPCWSTR *)(*(longlong *)(param_1 + 0x728) + 8),L"duelbotd-iplist.xml");
  uVar3 = FUN_7ff6b4b326e0(*(LPCRITICAL_SECTION *)(param_1 + 0x750),local_428);
  if ((char)uVar3 == '\0') {
    FUN_7ff6b4b65bd0(0,L"DuelBotDaemon.cpp",0x47e,
                     L"[duelbot-daemon], cannot load ip list, filename:%s",(char)local_428);
    iVar1 = _wstat64i32(local_428,&local_460);
    if (iVar1 != 0) {
      eVar2 = _wfopen_s(&local_468,local_428,L"wt");
      if (eVar2 == 0) {
        fprintf(local_468,"<?xml version=\'1.0\' encoding=\'UTF-8\'?>\n");
        fprintf(local_468,"<cluster-list>\n");
        fprintf(local_468,"\t<cluster ip=\'70.1.2.117\' cluster-id=\'1\'/>\n");
        fprintf(local_468,"\t<cluster ip=\'70.1.2.117\' cluster-id=\'10001\'/>\n");
        fprintf(local_468,"</cluster-list>\n");
        fclose(local_468);
      }
    }
  }
  uVar4 = FUN_7ff6b4b32c90(*(LPCRITICAL_SECTION *)(param_1 + 0x750));
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_2D610  FUN_7ff6b4b5d610  size=79 =====

void FUN_7ff6b4b5d610(longlong *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x20))();
  if ((iVar2 != 3) && (iVar2 != 5)) {
    cVar1 = (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff6b4b65bd0(1,L"DuelBotDaemon.cpp",0x490,
                     L"[duelbot-daemon], unknown event object id, id: %d, object: %p",cVar1);
  }
  return;
}


