// #### module: DuelBotGameSessionHandler.cpp   (35 functions) ####

// ===== sub_02190  FUN_7ff6b4b32190  size=86 =====

undefined8 FUN_7ff6b4b32190(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  FUN_7ff6b4b69330((in_addr)((_union_1248 *)(*(longlong *)(param_2 + 0x40) + 0x10))->S_un_b);
  uVar1 = FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x1b,
                           L"[duelbot-game], session opened, session:0x%I64x, ip:%s, port:%d",
                           (char)uVar1);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_021F0  FUN_7ff6b4b321f0  size=81 =====

undefined8 FUN_7ff6b4b321f0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x21,
                   L"== CRASH == [duelbot-game], cannot enter here; OnConnect, session:0x%I64x",
                   (char)*(undefined8 *)(param_2 + 0x68));
  uVar1 = FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x21,
                           L"== CRASH == [duelbot-game], cannot enter here; OnConnect, session:0x%I64x"
                           ,*(undefined8 *)(param_2 + 0x68));
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_02250  FUN_7ff6b4b32250  size=215 =====

void FUN_7ff6b4b32250(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  FUN_7ff6b4b69330((in_addr)((_union_1248 *)(*(longlong *)(param_2 + 0x40) + 0x10))->S_un_b);
  FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x29,
                   L"[duelbot-game], session closed, session:0x%I64x, ip:%s, port:%d",(char)uVar1);
  if ((*(longlong *)(param_2 + 0xc0) != 0) && (*(char *)(param_2 + 0xd0) == '\0')) {
    FUN_7ff6b4b31f80(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_2 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      FUN_7ff6b4b33080(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),plVar2);
      FUN_7ff6b4b54e90((short)plVar2[5]);
      (**(code **)(*plVar2 + 0x28))(plVar2,0,0);
      FUN_7ff6b4b32060(plVar2,L"source\\Session.cpp",0x40f);
    }
  }
  return;
}



// ===== sub_02330  FUN_7ff6b4b32330  size=407 =====

undefined8 FUN_7ff6b4b32330(undefined8 param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 extraout_var;
  undefined4 uVar6;
  wchar_t *pwVar7;
  
  if ((ushort)(**(short **)(param_3 + 8) - 2U) < 2) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x3c,
                             L"[duelbot-game], invalid packet size, session:0x%I64x, size:%d",
                             (char)*(undefined8 *)(param_2 + 0x68));
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  sVar1 = (*(short **)(param_3 + 8))[1];
  if (((ushort)(sVar1 - 1U) < 0x1d) && (*(longlong *)(&DAT_7ff6b4bf27a0 + (longlong)sVar1 * 8) != 0)
     ) {
    if (sVar1 == 1) {
      uVar4 = (*(code *)PTR_FUN_7ff6b4bf27a8)(param_2,param_3);
      if ((char)uVar4 != '\0') goto LAB_7ff6b4b324ae;
      pwVar7 = L"[duelbot-game], packet process failed, session:0x%I64x, command:%d";
      uVar6 = 0x4c;
    }
    else {
      plVar5 = (longlong *)FUN_7ff6b4b684c0(param_2);
      if (plVar5 != (longlong *)0x0) {
        cVar2 = (**(code **)(&DAT_7ff6b4bf27a0 + (longlong)sVar1 * 8))(param_2,param_3);
        if (cVar2 == '\0') {
          FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x56,
                           L"[duelbot-game], packet process failed, session:0x%I64x, command:%d",
                           (char)*(undefined8 *)(param_2 + 0x68));
        }
        iVar3 = FUN_7ff6b4b32060(plVar5,L"source\\Session.cpp",0x40f);
        uVar4 = CONCAT44(extraout_var,iVar3);
        goto LAB_7ff6b4b324ae;
      }
      pwVar7 = L"[duelbot-game], invalid packet; not authorized, session:0x%I64x, command:%d";
      uVar6 = 0x5e;
    }
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",uVar6,pwVar7,
                             (char)*(undefined8 *)(param_2 + 0x68));
  }
  else {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x43,
                             L"[duelbot-game], invalid command, session:0x%I64x, command:%d",
                             (char)*(undefined8 *)(param_2 + 0x68));
  }
LAB_7ff6b4b324ae:
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_026E0  FUN_7ff6b4b326e0  size=1309 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b326e0(LPCRITICAL_SECTION param_1,undefined8 param_2)

{
  ULONG_PTR *pUVar1;
  code *pcVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar3;
  int iVar4;
  HMODULE hModule;
  FARPROC pFVar5;
  FARPROC pFVar6;
  wchar_t *pwVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong *plVar11;
  LPCWSTR lpWideCharStr;
  PRTL_CRITICAL_SECTION_DEBUG p_Var12;
  ulonglong uVar13;
  ulonglong uVar14;
  PRTL_CRITICAL_SECTION_DEBUG p_Var15;
  byte bVar16;
  wchar_t *pwVar17;
  undefined4 uVar18;
  _RTL_CRITICAL_SECTION *p_Var19;
  _RTL_CRITICAL_SECTION *p_Var20;
  PRTL_CRITICAL_SECTION_DEBUG p_Var21;
  undefined1 uVar22;
  undefined1 auStackY_f8 [32];
  char in_stack_ffffffffffffff28;
  undefined1 local_b8 [48];
  HMODULE local_88;
  longlong *local_80;
  FARPROC local_78;
  LPCRITICAL_SECTION local_70;
  undefined8 local_68;
  CHAR local_60 [30];
  undefined2 local_42;
  ulonglong local_40;
  
  local_68 = 0xfffffffffffffffe;
  local_40 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_f8;
  bVar16 = 0;
  p_Var19 = (_RTL_CRITICAL_SECTION *)0x0;
  local_b8._8_8_ = (_RTL_CRITICAL_SECTION *)0x0;
  p_Var15 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  local_b8._16_8_ = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  p_Var21 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  local_b8._24_8_ = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  local_70 = param_1;
  hModule = LoadLibraryW(L"XmlReader_sv64.dll");
  local_88 = hModule;
  if (hModule == (HMODULE)0x0) {
    uVar13 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x89,L"[daemon-list], %s missing.",
                              -0x38);
    return uVar13 & 0xffffffffffffff00;
  }
  pFVar5 = GetProcAddress(hModule,"GetInterfaceVersion");
  pFVar6 = GetProcAddress(hModule,"CreateXmlReader");
  local_78 = GetProcAddress(local_88,"DestroyXmlReader");
  pwVar7 = (wchar_t *)(*pFVar5)();
  if (pwVar7 == (wchar_t *)0x0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x90,
                     L"[daemon-list], xml-reader version invalid",in_stack_ffffffffffffff28);
    goto LAB_7ff6b4b32b47;
  }
  iVar4 = _wcsicmp(L"13",pwVar7);
  if (iVar4 != 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x95,
                     L"[daemon-list], xml-reader version invalid, current version:%s, loaded version:%s"
                     ,-0x3c);
    goto LAB_7ff6b4b32b47;
  }
  plVar8 = (longlong *)(*pFVar6)();
  local_80 = plVar8;
  if (plVar8 == (longlong *)0x0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x9c,
                     L"[daemon-list], xml-reader create failed",in_stack_ffffffffffffff28);
    goto LAB_7ff6b4b32b47;
  }
  cVar3 = (**(code **)*plVar8)(plVar8,0,0);
  bVar16 = 0;
  if (cVar3 == '\0') {
    pwVar7 = L"[daemon-list], xml-reader initialize failed";
    uVar18 = 0xa2;
LAB_7ff6b4b32b33:
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",uVar18,pwVar7,in_stack_ffffffffffffff28);
  }
  else {
    plVar9 = (longlong *)(**(code **)(*plVar8 + 0x30))(plVar8,param_2);
    local_b8._40_8_ = plVar9;
    if ((plVar9 == (longlong *)0x0) || (lVar10 = (**(code **)(*plVar9 + 0x10))(), lVar10 == 0)) {
      pwVar7 = L"[daemon-list], no root in document";
      uVar18 = 0xa9;
      goto LAB_7ff6b4b32b33;
    }
    plVar11 = (longlong *)(**(code **)(*plVar9 + 0x10))(plVar9);
    plVar11 = (longlong *)(**(code **)(*plVar11 + 0x60))(plVar11);
    if (plVar11 != (longlong *)0x0) {
      plVar11 = (longlong *)(**(code **)(*plVar11 + 0x30))(plVar11);
      if (plVar11 != (longlong *)0x0) {
        do {
          cVar3 = (**(code **)(*plVar11 + 8))(plVar11);
          if (cVar3 == '\0') break;
          iVar4 = (**(code **)*plVar11)(plVar11);
          if (iVar4 == 1) {
            plVar8 = (longlong *)(**(code **)(*plVar11 + 0x88))(plVar11);
            uVar22 = plVar8 == (longlong *)0x0;
            if (!(bool)uVar22) {
              pwVar7 = (wchar_t *)(**(code **)(*plVar8 + 0x18))(plVar8);
              lVar10 = 8;
              pwVar17 = L"cluster";
              do {
                if (lVar10 == 0) break;
                lVar10 = lVar10 + -1;
                uVar22 = *pwVar7 == *pwVar17;
                pwVar7 = pwVar7 + 1;
                pwVar17 = pwVar17 + 1;
              } while ((bool)uVar22);
              if ((((bool)uVar22) &&
                  (lVar10 = (**(code **)(*plVar8 + 0x40))(plVar8,L"cluster-id"), lVar10 != 0)) &&
                 (lVar10 = (**(code **)(*plVar8 + 0x40))(plVar8,&DAT_7ff6b4bb6fa0), lVar10 != 0)) {
                pwVar7 = (wchar_t *)(**(code **)(*plVar8 + 0x40))(plVar8,L"cluster-id");
                iVar4 = _wtoi(pwVar7);
                local_b8._4_2_ = SUB42(iVar4,0);
                lpWideCharStr = (LPCWSTR)(**(code **)(*plVar8 + 0x40))(plVar8);
                local_42 = 0;
                WideCharToMultiByte(0,0,lpWideCharStr,-1,local_60,0x1f,(LPCSTR)0x0,(LPBOOL)0x0);
                local_b8._0_4_ = inet_addr(local_60);
                if (((PRTL_CRITICAL_SECTION_DEBUG)local_b8 < p_Var15) &&
                   (p_Var19 <= (_RTL_CRITICAL_SECTION *)local_b8)) {
                  lVar10 = -0x58 - (longlong)p_Var19;
                  if (p_Var15 == p_Var21) {
                    uVar13 = (longlong)p_Var15 - (longlong)p_Var19 >> 3;
                    if (0x1ffffffffffffffe < uVar13) {
                      std::_Xlength_error("vector<T> too long");
                      pcVar2 = (code *)swi(3);
                      uVar13 = (*pcVar2)();
                      return uVar13;
                    }
                    uVar13 = uVar13 + 1;
                    uVar14 = (longlong)p_Var21 - (longlong)p_Var19 >> 3;
                    if (uVar14 < uVar13) {
                      if (0x1fffffffffffffff - (uVar14 >> 1) < uVar14) {
                        uVar14 = 0;
                      }
                      else {
                        uVar14 = uVar14 + (uVar14 >> 1);
                      }
                      if (uVar14 < uVar13) {
                        uVar14 = uVar13;
                      }
                      FUN_7ff6b4b5e0e0((longlong *)(local_b8 + 8),uVar14);
                      p_Var15 = (PRTL_CRITICAL_SECTION_DEBUG)local_b8._16_8_;
                      p_Var19 = (_RTL_CRITICAL_SECTION *)local_b8._8_8_;
                      p_Var21 = (PRTL_CRITICAL_SECTION_DEBUG)local_b8._24_8_;
                    }
                  }
                  if (p_Var15 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
                    p_Var12 = (&p_Var19->DebugInfo)[(longlong)(local_60 + lVar10) >> 3];
LAB_7ff6b4b32ad0:
                    *(PRTL_CRITICAL_SECTION_DEBUG *)p_Var15 = p_Var12;
                  }
                }
                else {
                  if (p_Var15 == p_Var21) {
                    uVar13 = (longlong)p_Var15 - (longlong)p_Var19 >> 3;
                    if (0x1ffffffffffffffe < uVar13) {
                      std::_Xlength_error("vector<T> too long");
                      pcVar2 = (code *)swi(3);
                      uVar13 = (*pcVar2)();
                      return uVar13;
                    }
                    uVar13 = uVar13 + 1;
                    uVar14 = (longlong)p_Var21 - (longlong)p_Var19 >> 3;
                    if (uVar14 < uVar13) {
                      if (0x1fffffffffffffff - (uVar14 >> 1) < uVar14) {
                        uVar14 = 0;
                      }
                      else {
                        uVar14 = uVar14 + (uVar14 >> 1);
                      }
                      if (uVar14 < uVar13) {
                        uVar14 = uVar13;
                      }
                      FUN_7ff6b4b5e0e0((longlong *)(local_b8 + 8),uVar14);
                      p_Var15 = (PRTL_CRITICAL_SECTION_DEBUG)local_b8._16_8_;
                      p_Var19 = (_RTL_CRITICAL_SECTION *)local_b8._8_8_;
                      p_Var21 = (PRTL_CRITICAL_SECTION_DEBUG)local_b8._24_8_;
                    }
                  }
                  if (p_Var15 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
                    p_Var12 = (PRTL_CRITICAL_SECTION_DEBUG)
                              CONCAT26(local_b8._6_2_,CONCAT24(local_b8._4_2_,local_b8._0_4_));
                    goto LAB_7ff6b4b32ad0;
                  }
                }
                p_Var15 = (PRTL_CRITICAL_SECTION_DEBUG)&p_Var15->CriticalSection;
                local_b8._16_8_ = p_Var15;
              }
            }
          }
          plVar11 = (longlong *)(**(code **)(*plVar11 + 0x40))(plVar11);
        } while (plVar11 != (longlong *)0x0);
        plVar8 = local_80;
        plVar9 = (longlong *)local_b8._40_8_;
      }
      bVar16 = 1;
    }
    (**(code **)(*plVar8 + 0x40))(plVar8,plVar9);
  }
  (*local_78)(plVar8);
LAB_7ff6b4b32b47:
  FreeLibrary(local_88);
  lpCriticalSection = local_70;
  p_Var20 = p_Var19;
  if (bVar16 != 0) {
    EnterCriticalSection(local_70);
    pUVar1 = &lpCriticalSection[1].SpinCount;
    if (pUVar1 != (ULONG_PTR *)(local_b8 + 8)) {
      p_Var20 = (_RTL_CRITICAL_SECTION *)*pUVar1;
      *pUVar1 = (ULONG_PTR)p_Var19;
      lpCriticalSection[2].DebugInfo = p_Var15;
      *(PRTL_CRITICAL_SECTION_DEBUG *)&lpCriticalSection[2].LockCount = p_Var21;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  if (p_Var20 != (_RTL_CRITICAL_SECTION *)0x0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,p_Var20,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  return (ulonglong)bVar16;
}



// ===== sub_02C00  FUN_7ff6b4b32c00  size=135 =====

void FUN_7ff6b4b32c00(wchar_t *param_1)

{
  errno_t eVar1;
  FILE *local_18 [3];
  
  eVar1 = _wfopen_s(local_18,param_1,L"wt");
  if (eVar1 == 0) {
    fprintf(local_18[0],"<?xml version=\'1.0\' encoding=\'UTF-8\'?>\n");
    fprintf(local_18[0],"<cluster-list>\n");
    fprintf(local_18[0],"\t<cluster ip=\'70.1.2.117\' cluster-id=\'1\'/>\n");
    fprintf(local_18[0],"\t<cluster ip=\'70.1.2.117\' cluster-id=\'10001\'/>\n");
    fprintf(local_18[0],"</cluster-list>\n");
    fclose(local_18[0]);
  }
  return;
}



// ===== sub_02C90  FUN_7ff6b4b32c90  size=263 =====

void FUN_7ff6b4b32c90(LPCRITICAL_SECTION param_1)

{
  _struct_1249 in;
  _union_1248 *p_Var1;
  longlong lVar2;
  char *_Src;
  _union_1248 *p_Var3;
  char *_Dst;
  
  EnterCriticalSection(param_1);
  p_Var3 = (_union_1248 *)param_1[1].SpinCount;
  p_Var1 = (_union_1248 *)param_1[2].DebugInfo;
  if (p_Var3 != p_Var1) {
    lVar2 = *(longlong *)ThreadLocalStoragePointer;
    _Dst = (char *)(lVar2 + 0x30);
    do {
      in = p_Var3->S_un_b;
      *(LPWSTR)(lVar2 + 0x50) = L'\0';
      *_Dst = '\0';
      _Src = inet_ntoa((in_addr)in);
      if (_Src != (char *)0x0) {
        strcpy_s(_Dst,0x20,_Src);
      }
      if (_Dst != (char *)0x0) {
        *(undefined2 *)(lVar2 + 0x8e) = 0;
        MultiByteToWideChar(0,0,_Dst,-1,(LPWSTR)(lVar2 + 0x50),0x1f);
      }
      FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0xfd,
                       L"[daemon-list], dump, cluster-id:%d, ip:%s",(char)p_Var3[1].S_un_w.s_w1);
      p_Var3 = p_Var3 + 2;
    } while (p_Var3 != p_Var1);
  }
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b32d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(param_1);
  return;
}



// ===== sub_02DA0  FUN_7ff6b4b32da0  size=304 =====

void FUN_7ff6b4b32da0(LPCRITICAL_SECTION param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  EnterCriticalSection(param_1);
  puVar2 = *(undefined8 **)&param_1[1].LockCount;
  puVar3 = (undefined8 *)*puVar2;
  while (puVar3 != puVar2) {
    plVar4 = (longlong *)puVar3[4];
    plVar7 = (longlong *)(**(code **)(*plVar4 + 0x30))(plVar4);
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4,0,0);
      EnterCriticalSection((LPCRITICAL_SECTION)(plVar7 + 3));
      uVar8 = FUN_7ff6b4b67a10((longlong)plVar7,'\0');
      LeaveCriticalSection((LPCRITICAL_SECTION)(plVar7 + 3));
      if ((char)uVar8 != '\0') {
        FUN_7ff6b4b746d0((undefined4 *)plVar7[0x17],plVar7);
      }
      FUN_7ff6b4b32060(plVar7,
                       L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
    }
    FUN_7ff6b4b32060((longlong *)puVar3[4],L"DuelBotGameSessionHandler.cpp",0x10d);
    if (*(char *)((longlong)puVar3 + 0x29) == '\0') {
      puVar5 = (undefined8 *)puVar3[2];
      if (*(char *)((longlong)puVar5 + 0x29) == '\0') {
        cVar1 = *(char *)((longlong)*puVar5 + 0x29);
        puVar3 = puVar5;
        puVar5 = (undefined8 *)*puVar5;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((longlong)*puVar5 + 0x29);
          puVar3 = puVar5;
          puVar5 = (undefined8 *)*puVar5;
        }
      }
      else {
        cVar1 = *(char *)((longlong)puVar3[1] + 0x29);
        puVar6 = (undefined8 *)puVar3[1];
        puVar5 = puVar3;
        while ((puVar3 = puVar6, cVar1 == '\0' && (puVar5 == (undefined8 *)puVar3[2]))) {
          cVar1 = *(char *)((longlong)puVar3[1] + 0x29);
          puVar6 = (undefined8 *)puVar3[1];
          puVar5 = puVar3;
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b32ec9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(param_1);
  return;
}



// ===== sub_02ED0  FUN_7ff6b4b32ed0  size=172 =====

longlong FUN_7ff6b4b32ed0(LPCRITICAL_SECTION param_1,short param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 **ppuVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *local_res8;
  undefined8 *local_res18;
  
  lVar4 = 0;
  EnterCriticalSection(param_1);
  puVar5 = (undefined8 *)(*(undefined8 **)&param_1[1].LockCount)[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x29);
  local_res8 = *(undefined8 **)&param_1[1].LockCount;
  while (cVar1 == '\0') {
    if (*(short *)(puVar5 + 3) < param_2) {
      puVar2 = (undefined8 *)puVar5[2];
      puVar5 = local_res8;
    }
    else {
      puVar2 = (undefined8 *)*puVar5;
    }
    local_res8 = puVar5;
    puVar5 = puVar2;
    cVar1 = *(char *)((longlong)puVar2 + 0x29);
  }
  if ((local_res8 == *(undefined8 **)&param_1[1].LockCount) ||
     (param_2 < *(short *)(local_res8 + 3))) {
    local_res18 = *(undefined8 **)&param_1[1].LockCount;
    ppuVar3 = &local_res18;
  }
  else {
    ppuVar3 = &local_res8;
  }
  if (*ppuVar3 != *(undefined8 **)&param_1[1].LockCount) {
    lVar4 = (*ppuVar3)[4];
    FUN_7ff6b4b31f80(lVar4,L"DuelBotGameSessionHandler.cpp",0x128);
  }
  LeaveCriticalSection(param_1);
  return lVar4;
}



// ===== sub_02F80  FUN_7ff6b4b32f80  size=241 =====

undefined8 FUN_7ff6b4b32f80(LPCRITICAL_SECTION param_1,longlong param_2)

{
  char cVar1;
  short sVar2;
  longlong *plVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 extraout_RAX;
  undefined4 extraout_var;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 local_res8;
  short local_38 [4];
  longlong local_30;
  
  plVar8 = (longlong *)0x0;
  EnterCriticalSection(param_1);
  sVar2 = *(short *)(param_2 + 0x28);
  plVar6 = (longlong *)(*(longlong **)&param_1[1].LockCount)[1];
  cVar1 = *(char *)((longlong)plVar6 + 0x29);
  plVar3 = *(longlong **)&param_1[1].LockCount;
  while (cVar1 == '\0') {
    if ((short)plVar6[3] < sVar2) {
      plVar5 = (longlong *)plVar6[2];
      plVar6 = plVar3;
    }
    else {
      plVar5 = (longlong *)*plVar6;
    }
    plVar3 = plVar6;
    plVar6 = plVar5;
    cVar1 = *(char *)((longlong)plVar5 + 0x29);
  }
  plVar6 = *(longlong **)&param_1[1].LockCount;
  FUN_7ff6b4b31f80(param_2,L"DuelBotGameSessionHandler.cpp",0x143);
  if ((plVar3 == plVar6) || ((short)plVar3[3] != sVar2)) {
    local_38[0] = sVar2;
    local_30 = param_2;
    plVar6 = FUN_7ff6b4b37860((longlong)(param_1 + 1),local_38);
    FUN_7ff6b4b37510((longlong)(param_1 + 1),&local_res8,plVar3,plVar6);
  }
  else {
    plVar8 = (longlong *)plVar3[4];
    plVar3[4] = param_2;
  }
  LeaveCriticalSection(param_1);
  uVar7 = extraout_RAX;
  if (plVar8 != (longlong *)0x0) {
    FUN_7ff6b4b6ea90(plVar8);
    iVar4 = FUN_7ff6b4b32060(plVar8,L"DuelBotGameSessionHandler.cpp",0x153);
    uVar7 = CONCAT44(extraout_var,iVar4);
  }
  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
}



// ===== sub_03080  FUN_7ff6b4b33080  size=179 =====

undefined8 FUN_7ff6b4b33080(LPCRITICAL_SECTION param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 extraout_RAX;
  undefined8 *puVar4;
  undefined8 **ppuVar5;
  undefined8 *local_res8;
  undefined8 *local_res10;
  
  EnterCriticalSection(param_1);
  puVar4 = (undefined8 *)(*(undefined8 **)&param_1[1].LockCount)[1];
  cVar1 = *(char *)((longlong)puVar4 + 0x29);
  local_res8 = *(undefined8 **)&param_1[1].LockCount;
  while (cVar1 == '\0') {
    if (*(short *)(puVar4 + 3) < (short)param_2[5]) {
      puVar3 = (undefined8 *)puVar4[2];
      puVar4 = local_res8;
    }
    else {
      puVar3 = (undefined8 *)*puVar4;
    }
    local_res8 = puVar4;
    puVar4 = puVar3;
    cVar1 = *(char *)((longlong)puVar3 + 0x29);
  }
  if ((local_res8 == *(undefined8 **)&param_1[1].LockCount) ||
     ((short)param_2[5] < *(short *)(local_res8 + 3))) {
    local_res10 = *(undefined8 **)&param_1[1].LockCount;
    ppuVar5 = &local_res10;
  }
  else {
    ppuVar5 = &local_res8;
  }
  plVar2 = *ppuVar5;
  if ((plVar2 != *(longlong **)&param_1[1].LockCount) && ((longlong *)plVar2[4] == param_2)) {
    FUN_7ff6b4b37160((longlong)(param_1 + 1),&local_res8,plVar2);
    FUN_7ff6b4b32060(param_2,L"DuelBotGameSessionHandler.cpp",0x165);
  }
  LeaveCriticalSection(param_1);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}



// ===== sub_03140  FUN_7ff6b4b33140  size=140 =====

ulonglong FUN_7ff6b4b33140(LPCRITICAL_SECTION param_1,short param_2,longlong param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  plVar1 = (longlong *)FUN_7ff6b4b32ed0(param_1,param_2);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x183,
                             L"[duelbot-game], channel get failed, cluster-id:%d",(char)param_2);
    return uVar2 & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff6b4b6ea00(plVar1,param_3);
  FUN_7ff6b4b32060(plVar1,L"DuelBotGameSessionHandler.cpp",0x188);
  return uVar2 & 0xff;
}



// ===== sub_031D0  FUN_7ff6b4b331d0  size=486 =====

void FUN_7ff6b4b331d0(LPCRITICAL_SECTION param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  ULONGLONG UVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 local_res8;
  longlong alStack_348 [100];
  
  UVar6 = GetTickCount64();
  lVar12 = 0;
  lVar2 = *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
  iVar10 = 0;
  EnterCriticalSection(param_1);
  plVar3 = *(longlong **)&param_1[1].LockCount;
  lVar11 = 0;
  plVar8 = (longlong *)*plVar3;
  while ((plVar8 != plVar3 && (lVar11 < 100))) {
    if (param_2 < (longlong)((UVar6 - lVar2) - *(longlong *)(plVar8[4] + 0x30))) {
      alStack_348[lVar11] = plVar8[4];
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 1;
      puVar7 = FUN_7ff6b4b37160((longlong)(param_1 + 1),&local_res8,plVar8);
      plVar8 = (longlong *)*puVar7;
    }
    else if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
      plVar4 = (longlong *)plVar8[2];
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        cVar1 = *(char *)(*plVar4 + 0x29);
        plVar8 = plVar4;
        plVar4 = (longlong *)*plVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar4 + 0x29);
          plVar8 = plVar4;
          plVar4 = (longlong *)*plVar4;
        }
      }
      else {
        cVar1 = *(char *)(plVar8[1] + 0x29);
        plVar5 = (longlong *)plVar8[1];
        plVar4 = plVar8;
        while ((plVar8 = plVar5, cVar1 == '\0' && (plVar4 == (longlong *)plVar8[2]))) {
          cVar1 = *(char *)(plVar8[1] + 0x29);
          plVar5 = (longlong *)plVar8[1];
          plVar4 = plVar8;
        }
      }
    }
  }
  LeaveCriticalSection(param_1);
  if (0 < iVar10) {
    do {
      plVar3 = (longlong *)alStack_348[lVar12];
      plVar8 = (longlong *)(**(code **)(*plVar3 + 0x30))(plVar3);
      if (plVar8 != (longlong *)0x0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x1af,
                         L"[duelbot-game], disconnect by ping, session-id:0x%I64x, cluster-id:%d, last-received:%I64d, current:%I64d, diff:%I64d"
                         ,(char)plVar8[0xd]);
        EnterCriticalSection((LPCRITICAL_SECTION)(plVar8 + 3));
        uVar9 = FUN_7ff6b4b67a10((longlong)plVar8,'\x01');
        LeaveCriticalSection((LPCRITICAL_SECTION)(plVar8 + 3));
        if ((char)uVar9 != '\0') {
          FUN_7ff6b4b746d0((undefined4 *)plVar8[0x17],plVar8);
        }
        FUN_7ff6b4b32060(plVar8,
                         L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
      }
      FUN_7ff6b4b32060(plVar3,L"DuelBotGameSessionHandler.cpp",0x1b5);
      lVar12 = lVar12 + 1;
    } while (lVar12 < iVar10);
  }
  return;
}



// ===== sub_033C0  FUN_7ff6b4b333c0  size=806 =====

undefined8 FUN_7ff6b4b333c0(longlong param_1,longlong param_2)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined4 extraout_var;
  undefined8 uVar8;
  ulonglong uVar9;
  PRTL_CRITICAL_SECTION_DEBUG p_Var10;
  short local_res18 [4];
  undefined1 local_res20 [8];
  short *psVar11;
  int local_28 [2];
  longlong local_20;
  
  psVar11 = local_res18;
  plVar7 = &local_20;
  sVar4 = FUN_7ff6b4b66aa0(param_2,"hiqh",local_res20,local_28);
  sVar3 = local_res18[0];
  if (sVar4 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x1eb,
                     L"[duelbot-game], hello failed; decompose failed, session:0x%I64x",
                     (char)*(undefined8 *)(param_1 + 0x68));
    uVar8 = 2;
LAB_7ff6b4b33428:
    uVar8 = FUN_7ff6b4b68510(param_1,"hh",3,uVar8);
    return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
  }
  if ((local_28[0] != 7) || (local_20 != 0xf320190f0403)) {
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",500,
                     L"[duelbot-game], hello failed; invalid version, session:0x%I64x, received-version:%d, current-version:%d, recv-propertyVersion:%I64d, cur-propertyVersion:%I64d"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    uVar8 = 3;
    goto LAB_7ff6b4b33428;
  }
  iVar5 = *(int *)(*(longlong *)(param_1 + 0x40) + 0x10);
  lpCriticalSection = *(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750);
  bVar2 = false;
  EnterCriticalSection(lpCriticalSection);
  for (p_Var10 = (PRTL_CRITICAL_SECTION_DEBUG)lpCriticalSection[1].SpinCount;
      p_Var10 != lpCriticalSection[2].DebugInfo;
      p_Var10 = (PRTL_CRITICAL_SECTION_DEBUG)&p_Var10->CriticalSection) {
    iVar1._0_2_ = p_Var10->Type;
    iVar1._2_2_ = p_Var10->CreatorBackTraceIndex;
    if ((iVar1 == iVar5) && (*(short *)&p_Var10->field_0x4 == sVar3)) {
      bVar2 = true;
      break;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  if (bVar2) {
    puVar6 = (undefined8 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x38,L"DuelBotGameSessionHandler.cpp",0x202,plVar7,psVar11)
    ;
    if ((puVar6 != (undefined8 *)0x0) &&
       (plVar7 = FUN_7ff6b4b324d0(puVar6,local_res18[0]), plVar7 != (longlong *)0x0)) {
      (**(code **)(*plVar7 + 0x20))(plVar7,param_1);
      uVar8 = FUN_7ff6b4b32f80(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),(longlong)plVar7);
      if ((char)uVar8 == '\0') {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x20f,
                         L"[duelbot-game], hello failed; cannot create channel, session:0x%I64x",
                         (char)*(undefined8 *)(param_1 + 0x68));
        FUN_7ff6b4b68510(param_1,"hh",3,2);
        iVar5 = FUN_7ff6b4b32060(plVar7,L"DuelBotGameSessionHandler.cpp",0x211);
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar5) >> 8),1);
      }
      FUN_7ff6b4b32060(plVar7,L"DuelBotGameSessionHandler.cpp",0x214);
      FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x215,
                       L"[duelbot-game], hello success, session:0x%I64x, cluster-id:%d",
                       (char)*(undefined8 *)(param_1 + 0x68));
      uVar9 = (ulonglong)(uint)(int)local_res18[0];
      uVar8 = 2;
      goto LAB_7ff6b4b3367f;
    }
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x205,
                     L"[duelbot-game], hello failed; cannot create channel, session:0x%I64x",
                     (char)*(undefined8 *)(param_1 + 0x68));
    uVar9 = 2;
  }
  else {
    uVar8 = *(undefined8 *)(param_1 + 0x68);
    FUN_7ff6b4b69330((in_addr)((_union_1248 *)(*(longlong *)(param_1 + 0x40) + 0x10))->S_un_b);
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x1fc,
                     L"[duelbot-game], hello failed; not allowed ip, session:0x%I64x, ip:%s",
                     (char)uVar8);
    uVar9 = 4;
  }
  uVar8 = 3;
LAB_7ff6b4b3367f:
  uVar8 = FUN_7ff6b4b68510(param_1,"hh",uVar8,uVar9);
  return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
}



// ===== sub_036F0  FUN_7ff6b4b336f0  size=489 =====

undefined8 FUN_7ff6b4b336f0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  ULONGLONG UVar5;
  undefined4 extraout_var;
  short local_res18 [4];
  undefined1 local_res20 [8];
  char cVar6;
  undefined8 local_18 [2];
  
  cVar6 = (char)local_res18;
  local_18[0] = 0;
  local_res18[0] = 0;
  sVar2 = FUN_7ff6b4b66aa0(param_2,"hqh",local_res20,local_18);
  if (sVar2 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x223,
                             L"[duelbot-game], ping failed; decompose failed",cVar6);
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  FUN_7ff6b4b68510(param_1,"hqh",5,local_18[0]);
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      if ((short)plVar1[5] == local_res18[0]) {
        UVar5 = GetTickCount64();
        plVar1[6] = UVar5 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
        FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x234,
                         L"[duelbot-game], ping received, cluster-id:%d, count:%I64d",
                         (char)local_res18[0]);
      }
      else {
        FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x22f,
                         L"[duelbot-game], ping received; from invalid channel, cluster-id:%d, count:%I64d, real-channel-cluster-id:%d"
                         ,(ulonglong)(uint)(int)local_res18[0]);
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x22f,
                         L"[duelbot-game], ping received; from invalid channel, cluster-id:%d, count:%I64d, real-channel-cluster-id:%d"
                         ,(char)local_res18[0]);
      }
      iVar3 = FUN_7ff6b4b32060(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
    }
  }
  uVar4 = FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x23b,
                           L"[duelbot-game], ping received; cannot find channel, cluster-id:%d, count:%I64d"
                           ,(char)local_res18[0]);
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_038E0  FUN_7ff6b4b338e0  size=729 =====

undefined8 FUN_7ff6b4b338e0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  short local_res18 [4];
  undefined1 local_res20 [8];
  short *psVar7;
  undefined4 *puVar8;
  undefined4 local_38 [2];
  longlong local_30 [2];
  longlong *local_20;
  
  local_30[1] = 0xfffffffffffffffe;
  puVar8 = local_38;
  psVar7 = local_res18;
  sVar2 = FUN_7ff6b4b66aa0(param_2,"hqhi",local_res20,local_30);
  if (sVar2 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x24a,
                             L"[duelbot-game], HandleDuelBotGameDuelBotCreateDuelBotBrainReq; decompose failed"
                             ,(char)psVar7);
  }
  else {
    if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
      FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
      plVar1 = *(longlong **)(param_1 + 0xc0);
      if (plVar1 != (longlong *)0x0) {
        if ((short)plVar1[5] == local_res18[0]) {
          plVar5 = (longlong *)
                   (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                             (DAT_7ff6b4bfba38,0x40,L"DuelBotGameSessionHandler.cpp",0x25b,psVar7,
                              puVar8);
          local_20 = plVar5;
          if (plVar5 == (longlong *)0x0) {
            plVar5 = (longlong *)0x0;
          }
          else {
            FUN_7ff6b4b54dc0(plVar5,(longlong)plVar1);
            *plVar5 = (longlong)&PTR_FUN_7ff6b4bd1498;
          }
          FUN_7ff6b4b32060(plVar1,L"source\\Session.cpp",0x40f);
          if (plVar5 != (longlong *)0x0) {
            plVar5[6] = local_30[0];
            *(short *)(plVar5 + 7) = local_res18[0];
            *(undefined4 *)((longlong)plVar5 + 0x3c) = local_38[0];
            uVar6 = FUN_7ff6b4b5b070(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),(longlong)plVar5);
            if ((char)uVar6 == '\0') {
              FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x26f,
                               L"[duelbot-game], HandleDuelBotGameDuelBotCreateDuelBotBrainReq; post task, cluster-id:%d, zoneId:0x%I64x"
                               ,(char)local_res18[0]);
              FUN_7ff6b4b68510(param_1,"hEqh",9,2);
              iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x271);
              uVar4 = CONCAT44(extraout_var,iVar3);
            }
            else {
              iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x276);
              uVar4 = CONCAT44(extraout_var_00,iVar3);
            }
            goto LAB_7ff6b4b33ba2;
          }
          FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x260,
                           L"[duelbot-game], HandleDuelBotGameDuelBotCreateDuelBotBrainReq; allocate task, cluster-id:%d, zoneId:0x%I64x"
                           ,(char)local_res18[0]);
          uVar4 = 2;
        }
        else {
          FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",599,
                           L"[duelbot-game], HandleDuelBotGameDuelBotCreateDuelBotBrainReq; invalid clusterId, cluster-id:%d, zoneId:0x%I64x, channel clusterId:0x%I64x"
                           ,(ulonglong)(uint)(int)local_res18[0]);
          FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",599,
                           L"[duelbot-game], HandleDuelBotGameDuelBotCreateDuelBotBrainReq; invalid clusterId, cluster-id:%d, zoneId:0x%I64x, channel clusterId:0x%I64x"
                           ,(char)local_res18[0]);
          uVar4 = 5;
        }
        uVar4 = FUN_7ff6b4b68510(param_1,"hEqh",9,uVar4);
        goto LAB_7ff6b4b33ba2;
      }
    }
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x251,
                             L"[duelbot-game], HandleDuelBotGameDuelBotCreateDuelBotBrainReq; cannot find channel, cluster-id:%d, zoneId:0x%I64x"
                             ,(char)local_res18[0]);
  }
LAB_7ff6b4b33ba2:
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_03BC0  FUN_7ff6b4b33bc0  size=645 =====

undefined8 FUN_7ff6b4b33bc0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar7;
  wchar_t *pwVar8;
  short local_res18 [4];
  undefined1 local_res20 [8];
  short *psVar9;
  ulonglong local_38;
  longlong local_30 [2];
  longlong *local_20;
  
  local_30[1] = 0xfffffffffffffffe;
  psVar9 = local_res18;
  plVar5 = local_30;
  sVar2 = FUN_7ff6b4b66aa0(param_2,"hqqh",local_res20,&local_38);
  if (sVar2 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x284,
                             L"[duelbot-game], HandleDuelBotGameDuelBotRemoveDuelBotBrainNotify; decompose failed"
                             ,(char)plVar5);
    goto LAB_7ff6b4b33e33;
  }
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff6b4b33dfe:
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotRemoveDuelBotBrainNotify; cannot find channel, cluster-id:%d, braindId:0x%I64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x28b;
  }
  else {
    FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 == (longlong *)0x0) goto LAB_7ff6b4b33dfe;
    if ((short)plVar1[5] != local_res18[0]) {
      FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x291,
                       L"[duelbot-game], HandleDuelBotGameDuelBotRemoveDuelBotBrainNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                       ,(ulonglong)(uint)(int)local_res18[0]);
      uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x291,
                               L"[duelbot-game], HandleDuelBotGameDuelBotRemoveDuelBotBrainNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                               ,(char)local_res18[0]);
      goto LAB_7ff6b4b33e33;
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x48,L"DuelBotGameSessionHandler.cpp",0x294,plVar5,psVar9);
    local_20 = plVar5;
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    else {
      FUN_7ff6b4b54dc0(plVar5,(longlong)plVar1);
      *plVar5 = (longlong)&PTR_FUN_7ff6b4bd14c0;
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Session.cpp",0x40f);
    if (plVar5 != (longlong *)0x0) {
      plVar5[6] = local_38;
      plVar5[7] = local_30[0];
      *(short *)(plVar5 + 8) = local_res18[0];
      uVar6 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_38,(longlong)plVar5);
      if ((char)uVar6 == '\0') {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x2a6,
                         L"[duelbot-game], HandleDuelBotGameDuelBotRemoveDuelBotBrainNotify; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                         ,(char)local_res18[0]);
        iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x2a7);
        uVar4 = CONCAT44(extraout_var,iVar3);
      }
      else {
        iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x2ac);
        uVar4 = CONCAT44(extraout_var_00,iVar3);
      }
      goto LAB_7ff6b4b33e33;
    }
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotRemoveDuelBotBrainNotify; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x299;
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",uVar7,pwVar8,(char)local_res18[0]);
LAB_7ff6b4b33e33:
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_03E50  FUN_7ff6b4b33e50  size=1093 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b33e50(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_108 [32];
  char in_stack_ffffffffffffff18;
  char cVar8;
  short local_c8 [2];
  char local_c4 [4];
  ulonglong local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined **local_98;
  undefined8 local_90;
  undefined4 local_88;
  longlong local_80;
  undefined4 local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  ulonglong local_28;
  
  local_a8 = 0xfffffffffffffffe;
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_108;
  if (*(char *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x41) == '\x01') {
    FUN_7ff6b4b68510(param_1,"h",6,param_4);
  }
  local_c4[0] = '\0';
  plVar1 = *(longlong **)(param_1 + 0xf0);
  plVar4 = (longlong *)0x0;
  if (plVar1 == (longlong *)0x0) {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_70 = &PTR_LAB_7ff6b4bbc770;
    local_3c = 0xffffffff;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_98 = &PTR_FUN_7ff6b4bbcbd8;
    local_38 = 0;
    local_34 = 0;
    plVar1 = (longlong *)FUN_7ff6b4b686e0(param_1,(longlong *)&local_98);
    local_98 = &PTR_LAB_7ff6b4bdbbf0;
    if (local_80 != 0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,local_80,L"source\\PacketUtil.cpp",0x12e);
      local_80 = 0;
    }
  }
  uVar2 = FUN_7ff6b4b37970(plVar1,param_2,local_c4);
  if ((char)uVar2 == '\0') {
    pwVar7 = 
    L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; concatenate fragment packet fail"
    ;
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x2c7,
                     L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; concatenate fragment packet fail"
                     ,in_stack_ffffffffffffff18);
    FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x2c7,
                     L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; concatenate fragment packet fail"
                     ,pwVar7);
  }
  else {
    if (local_c4[0] == '\0') goto LAB_7ff6b4b3426f;
    (**(code **)(plVar1[5] + 8))(plVar1 + 5,"hiqqhCqicccshhhhqhcqcccqqqqcqcc?ihhhhhhhhhhcccic;",2);
    cVar8 = (char)local_c8;
    uVar2 = FUN_7ff6b4b6a5a0((longlong)plVar1,3,&local_c0,&local_b8);
    if ((char)uVar2 == '\0') {
      FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x2d3,
                       L"[duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; decompose failed"
                       ,cVar8);
    }
    else {
      plVar3 = (longlong *)FUN_7ff6b4b684c0(param_1);
      if (plVar3 == (longlong *)0x0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x2db,
                         L"[duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; cannot find channel, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                         ,(char)local_c8[0]);
      }
      else if ((short)plVar3[5] == local_c8[0]) {
        local_b0 = (undefined8 *)
                   (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                             (DAT_7ff6b4bfba38,0xb0,L"DuelBotGameSessionHandler.cpp",0x2e6);
        if (local_b0 != (undefined8 *)0x0) {
          plVar4 = FUN_7ff6b4b55370(local_b0,(longlong)plVar3);
        }
        FUN_7ff6b4b32060(plVar3,L"source\\Session.cpp",0x40f);
        if (plVar4 == (longlong *)0x0) {
          FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x2eb,
                           L"[duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
                           ,(char)local_c8[0]);
        }
        else {
          uVar2 = FUN_7ff6b4b554c0((longlong)plVar4,local_c0,local_b8,local_c8[0],(longlong)plVar1);
          if ((char)uVar2 == '\0') {
            FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x2f2,
                             L"[duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; initialize task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                             ,(char)local_c8[0]);
            uVar6 = 0x2f3;
          }
          else if (local_c0 == 0) {
            uVar5 = FUN_7ff6b4b5b070(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),(longlong)plVar4);
            if ((char)uVar5 == '\0') {
              FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x2fc,
                               L"[duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                               ,(char)local_c8[0]);
              uVar6 = 0x2fd;
            }
            else {
LAB_7ff6b4b34251:
              uVar6 = 0x30e;
            }
          }
          else {
            uVar5 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_c0,
                                     (longlong)plVar4);
            if ((char)uVar5 != '\0') goto LAB_7ff6b4b34251;
            FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x306,
                             L"[duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                             ,(char)local_c8[0]);
            uVar6 = 0x307;
          }
          FUN_7ff6b4b32060(plVar4,L"DuelBotGameSessionHandler.cpp",uVar6);
        }
      }
      else {
        FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x2e2,
                         L"[duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                         ,(ulonglong)(uint)(int)local_c8[0]);
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x2e2,
                         L"[duelbot-game], HandleDuelBotGameDuelBotSyncDuelBotBrainNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                         ,(char)local_c8[0]);
      }
    }
  }
  uVar2 = (**(code **)*plVar1)(plVar1);
LAB_7ff6b4b3426f:
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_042A0  FUN_7ff6b4b342a0  size=1088 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b342a0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_108 [32];
  char in_stack_ffffffffffffff18;
  char cVar8;
  short local_c8 [2];
  char local_c4 [4];
  ulonglong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined **local_98;
  undefined8 local_90;
  undefined4 local_88;
  longlong local_80;
  undefined4 local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  ulonglong local_28;
  
  local_b0 = 0xfffffffffffffffe;
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_108;
  if (*(char *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x41) == '\x01') {
    FUN_7ff6b4b68510(param_1,"h",6,param_4);
  }
  local_c4[0] = '\0';
  plVar1 = *(longlong **)(param_1 + 0xf0);
  if (plVar1 == (longlong *)0x0) {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_70 = &PTR_LAB_7ff6b4bbc770;
    local_3c = 0xffffffff;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_98 = &PTR_FUN_7ff6b4bbcbd8;
    local_38 = 0;
    local_34 = 0;
    plVar1 = (longlong *)FUN_7ff6b4b686e0(param_1,(longlong *)&local_98);
    local_98 = &PTR_LAB_7ff6b4bdbbf0;
    if (local_80 != 0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,local_80,L"source\\PacketUtil.cpp",0x12e);
      local_80 = 0;
    }
  }
  uVar2 = FUN_7ff6b4b37970(plVar1,param_2,local_c4);
  if ((char)uVar2 == '\0') {
    pwVar7 = 
    L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; concatenate fragment packet fail"
    ;
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x328,
                     L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; concatenate fragment packet fail"
                     ,in_stack_ffffffffffffff18);
    FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x328,
                     L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; concatenate fragment packet fail"
                     ,pwVar7);
  }
  else {
    if (local_c4[0] == '\0') goto LAB_7ff6b4b346ba;
    (**(code **)(plVar1[5] + 8))(plVar1 + 5,"hiqqhCqCccCic;;;",2);
    cVar8 = (char)local_c8;
    uVar2 = FUN_7ff6b4b6a5a0((longlong)plVar1,3,&local_c0,&local_b8);
    if ((char)uVar2 == '\0') {
      FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x334,
                       L"[duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; decompose failed",
                       cVar8);
    }
    else {
      plVar3 = (longlong *)FUN_7ff6b4b684c0(param_1);
      if (plVar3 == (longlong *)0x0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x33c,
                         L"[duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; cannot find channel, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                         ,(char)local_c8[0]);
      }
      else if ((short)plVar3[5] == local_c8[0]) {
        local_a8 = (undefined8 *)
                   (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                             (DAT_7ff6b4bfba38,0xb0,L"DuelBotGameSessionHandler.cpp",0x347);
        if (local_a8 == (undefined8 *)0x0) {
          plVar4 = (longlong *)0x0;
        }
        else {
          plVar4 = FUN_7ff6b4b55610(local_a8,(longlong)plVar3);
        }
        FUN_7ff6b4b32060(plVar3,L"source\\Session.cpp",0x40f);
        if (plVar4 == (longlong *)0x0) {
          FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x34c,
                           L"[duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
                           ,(char)local_c8[0]);
        }
        else {
          uVar2 = FUN_7ff6b4b55750((longlong)plVar4,local_c0,local_b8,local_c8[0],(longlong)plVar1);
          if ((char)uVar2 == '\0') {
            FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x353,
                             L"[duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; initialize task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                             ,(char)local_c8[0]);
            uVar6 = 0x354;
          }
          else if (local_c0 == 0) {
            FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x35b,
                             L"[duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                             ,(char)local_c8[0]);
            uVar6 = 0x35c;
          }
          else {
            uVar5 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_c0,
                                     (longlong)plVar4);
            if ((char)uVar5 == '\0') {
              FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x364,
                               L"[duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                               ,(char)local_c8[0]);
              uVar6 = 0x365;
            }
            else {
              uVar6 = 0x36c;
            }
          }
          FUN_7ff6b4b32060(plVar4,L"DuelBotGameSessionHandler.cpp",uVar6);
        }
      }
      else {
        FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x343,
                         L"[duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                         ,(ulonglong)(uint)(int)local_c8[0]);
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x343,
                         L"[duelbot-game], HandleDuelBotGameDuelBotSkillListNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                         ,(char)local_c8[0]);
      }
    }
  }
  uVar2 = (**(code **)*plVar1)(plVar1);
LAB_7ff6b4b346ba:
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_046E0  FUN_7ff6b4b346e0  size=1008 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b346e0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_108 [32];
  char in_stack_ffffffffffffff18;
  char cVar8;
  short local_c8 [2];
  char local_c4 [4];
  ulonglong local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined **local_98;
  undefined8 local_90;
  undefined4 local_88;
  longlong local_80;
  undefined4 local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  ulonglong local_28;
  
  local_a8 = 0xfffffffffffffffe;
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_108;
  if (*(char *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x41) == '\x01') {
    FUN_7ff6b4b68510(param_1,"h",6,param_4);
  }
  local_c4[0] = '\0';
  plVar1 = *(longlong **)(param_1 + 0xf0);
  plVar4 = (longlong *)0x0;
  if (plVar1 == (longlong *)0x0) {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_70 = &PTR_LAB_7ff6b4bbc770;
    local_3c = 0xffffffff;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_98 = &PTR_FUN_7ff6b4bbcbd8;
    local_38 = 0;
    local_34 = 0;
    plVar1 = (longlong *)FUN_7ff6b4b686e0(param_1,(longlong *)&local_98);
    local_98 = &PTR_LAB_7ff6b4bdbbf0;
    if (local_80 != 0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,local_80,L"source\\PacketUtil.cpp",0x12e);
      local_80 = 0;
    }
  }
  uVar2 = FUN_7ff6b4b37970(plVar1,param_2,local_c4);
  if ((char)uVar2 == '\0') {
    pwVar7 = 
    L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; concatenate fragment packet fail"
    ;
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x387,
                     L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; concatenate fragment packet fail"
                     ,in_stack_ffffffffffffff18);
    FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x387,
                     L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; concatenate fragment packet fail"
                     ,pwVar7);
  }
  else {
    if (local_c4[0] == '\0') goto LAB_7ff6b4b34aaa;
    (**(code **)(plVar1[5] + 8))(plVar1 + 5,"hiqqhCqP;",2);
    cVar8 = (char)local_c8;
    uVar2 = FUN_7ff6b4b6a5a0((longlong)plVar1,3,&local_c0,&local_b8);
    if ((char)uVar2 == '\0') {
      FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x393,
                       L"[duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; decompose failed"
                       ,cVar8);
    }
    else {
      plVar3 = (longlong *)FUN_7ff6b4b684c0(param_1);
      if (plVar3 == (longlong *)0x0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x39b,
                         L"[duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; cannot find channel, cluster-id:%d, braindId:0x%I64x, zoneId:0x%I64x"
                         ,(char)local_c8[0]);
      }
      else if ((short)plVar3[5] == local_c8[0]) {
        local_b0 = (undefined8 *)
                   (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                             (DAT_7ff6b4bfba38,0xb0,L"DuelBotGameSessionHandler.cpp",0x3a6);
        if (local_b0 != (undefined8 *)0x0) {
          plVar4 = FUN_7ff6b4b55c00(local_b0,(longlong)plVar3);
        }
        FUN_7ff6b4b32060(plVar3,L"source\\Session.cpp",0x40f);
        if (plVar4 == (longlong *)0x0) {
          FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x3ab,
                           L"[duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
                           ,(char)local_c8[0]);
        }
        else {
          uVar2 = FUN_7ff6b4b55d50((longlong)plVar4,local_c0,local_b8,local_c8[0],(longlong)plVar1);
          if ((char)uVar2 == '\0') {
            FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x3b2,
                             L"[duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; initialize task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                             ,(char)local_c8[0]);
            uVar6 = 0x3b3;
          }
          else {
            uVar5 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_c0,
                                     (longlong)plVar4);
            if ((char)uVar5 == '\0') {
              FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x3ba,
                               L"[duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                               ,(char)local_c8[0]);
              uVar6 = 0x3bb;
            }
            else {
              uVar6 = 0x3c1;
            }
          }
          FUN_7ff6b4b32060(plVar4,L"DuelBotGameSessionHandler.cpp",uVar6);
        }
      }
      else {
        FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x3a2,
                         L"[duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                         ,(ulonglong)(uint)(int)local_c8[0]);
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x3a2,
                         L"[duelbot-game], HandleDuelBotGameDuelBotDiffSyncDuelBotBrainReq; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                         ,(char)local_c8[0]);
      }
    }
  }
  uVar2 = (**(code **)*plVar1)(plVar1);
LAB_7ff6b4b34aaa:
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_04AD0  FUN_7ff6b4b34ad0  size=912 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b34ad0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_c8 [32];
  char cVar8;
  char cVar9;
  short local_88;
  ulonglong local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined8 local_68;
  longlong *local_60;
  undefined **local_58;
  char *local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_24;
  ulonglong local_20;
  
  local_68 = 0xfffffffffffffffe;
  local_20 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_c8;
  if (*(char *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x41) == '\x01') {
    FUN_7ff6b4b68510(param_1,"h",6,param_4);
  }
  local_50 = "hqqhCq;";
  local_48 = 7;
  local_40 = 0;
  local_58 = &PTR_LAB_7ff6b4bbc770;
  local_24 = 0xffffffff;
  cVar9 = (char)&local_80;
  uVar3 = FUN_7ff6b4b66b40(param_2,(longlong *)&local_58,4,local_70);
  if ((short)uVar3 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x3d5,
                             L"[duelbot-game], HandleDuelBotGameDuelBotRemoveCreatureNotify; decompose failed"
                             ,cVar9);
    goto LAB_7ff6b4b34e3a;
  }
  cVar8 = (char)local_88;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff6b4b34e05:
    pwVar7 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotRemoveCreatureNotify; cannot find channel, cluster-id:%d, braindId:0x%I64x, zoneId:0x%I64x"
    ;
    uVar6 = 0x3dc;
  }
  else {
    FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 == (longlong *)0x0) goto LAB_7ff6b4b34e05;
    if ((short)plVar1[5] != local_88) {
      FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x3e2,
                       L"[duelbot-game], HandleDuelBotGameDuelBotRemoveCreatureNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                       ,(ulonglong)(uint)(int)local_88);
      uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x3e2,
                               L"[duelbot-game], HandleDuelBotGameDuelBotRemoveCreatureNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                               ,cVar8);
      goto LAB_7ff6b4b34e3a;
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x98,L"DuelBotGameSessionHandler.cpp",0x3e6);
    local_60 = plVar5;
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    else {
      FUN_7ff6b4b54dc0(plVar5,(longlong)plVar1);
      *plVar5 = (longlong)&PTR_FUN_7ff6b4bd1560;
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Session.cpp",0x40f);
    if (plVar5 != (longlong *)0x0) {
      if (param_2 == 0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x194,
                         L"[brain-task], RemoveCreatureTask; invalid parameter, fpc or rpd is NULL",
                         cVar9);
      }
      else {
        uVar3 = FUN_7ff6b4b55ea0((longlong)plVar5,local_80,local_78,local_88,param_2,
                                 (longlong *)&local_58);
        if ((char)uVar3 != '\0') {
          uVar3 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_80,
                                   (longlong)plVar5);
          if ((char)uVar3 == '\0') {
            FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x3f8,
                             L"[duelbot-game], HandleDuelBotGameDuelBotRemoveCreatureNotify; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                             ,cVar8);
            iVar2 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x3f9);
            uVar4 = CONCAT44(extraout_var,iVar2);
          }
          else {
            iVar2 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x3fe);
            uVar4 = CONCAT44(extraout_var_00,iVar2);
          }
          goto LAB_7ff6b4b34e3a;
        }
      }
      FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x3f1,
                       L"[duelbot-game], HandleDuelBotGameDuelBotRemoveCreatureNotify; initialize task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                       ,cVar8);
      iVar2 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x3f2);
      uVar4 = CONCAT44(extraout_var_01,iVar2);
      goto LAB_7ff6b4b34e3a;
    }
    pwVar7 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotRemoveCreatureNotify; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
    ;
    uVar6 = 0x3eb;
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",uVar6,pwVar7,cVar8);
LAB_7ff6b4b34e3a:
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_04E60  FUN_7ff6b4b34e60  size=929 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b34e60(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_c8 [32];
  char cVar8;
  char cVar9;
  short local_88;
  undefined1 local_84;
  ulonglong local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined8 local_68;
  longlong *local_60;
  undefined **local_58;
  char *local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_24;
  ulonglong local_20;
  
  local_68 = 0xfffffffffffffffe;
  local_20 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_c8;
  if (*(char *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x41) == '\x01') {
    FUN_7ff6b4b68510(param_1,"h",6,param_4);
  }
  local_50 = "hqcqhCq;Cq;Cq;";
  local_48 = 0xe;
  local_40 = 0;
  local_58 = &PTR_LAB_7ff6b4bbc770;
  local_24 = 0xffffffff;
  cVar9 = (char)&local_80;
  uVar3 = FUN_7ff6b4b66b40(param_2,(longlong *)&local_58,5,local_70);
  if ((short)uVar3 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x414,
                             L"[duelbot-game], HandleDuelBotGameDuelBotCombatStartNotify; decompose failed"
                             ,cVar9);
    goto LAB_7ff6b4b351db;
  }
  cVar8 = (char)local_88;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff6b4b351a6:
    pwVar7 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotCombatStartNotify; cannot find channel, cluster-id:%d, braindId:0x%I64x, zoneId:0x%I64x"
    ;
    uVar6 = 0x41b;
  }
  else {
    FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 == (longlong *)0x0) goto LAB_7ff6b4b351a6;
    if ((short)plVar1[5] != local_88) {
      FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x421,
                       L"[duelbot-game], HandleDuelBotGameDuelBotCombatStartNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                       ,(ulonglong)(uint)(int)local_88);
      uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x421,
                               L"[duelbot-game], HandleDuelBotGameDuelBotCombatStartNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                               ,cVar8);
      goto LAB_7ff6b4b351db;
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x78,L"DuelBotGameSessionHandler.cpp",0x425);
    local_60 = plVar5;
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    else {
      FUN_7ff6b4b54dc0(plVar5,(longlong)plVar1);
      *plVar5 = (longlong)&PTR_FUN_7ff6b4bd1588;
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Session.cpp",0x40f);
    if (plVar5 != (longlong *)0x0) {
      if (param_2 == 0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotTask.cpp",0x1cd,
                         L"[brain-task], CombatStartTask; invalid parameter, fpc or rpd is NULL",
                         cVar9);
      }
      else {
        uVar3 = FUN_7ff6b4b56070((longlong)plVar5,local_84,local_80,local_78,local_88,param_2,
                                 (longlong *)&local_58);
        if ((char)uVar3 != '\0') {
          uVar3 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_80,
                                   (longlong)plVar5);
          if ((char)uVar3 == '\0') {
            FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x437,
                             L"[duelbot-game], HandleDuelBotGameDuelBotCombatStartNotify; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                             ,cVar8);
            iVar2 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x438);
            uVar4 = CONCAT44(extraout_var,iVar2);
          }
          else {
            iVar2 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x43d);
            uVar4 = CONCAT44(extraout_var_00,iVar2);
          }
          goto LAB_7ff6b4b351db;
        }
      }
      FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x430,
                       L"[duelbot-game], HandleDuelBotGameDuelBotCombatStartNotify; initialize task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                       ,cVar8);
      iVar2 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x431);
      uVar4 = CONCAT44(extraout_var_01,iVar2);
      goto LAB_7ff6b4b351db;
    }
    pwVar7 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotCombatStartNotify; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
    ;
    uVar6 = 0x42a;
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",uVar6,pwVar7,cVar8);
LAB_7ff6b4b351db:
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_05210  FUN_7ff6b4b35210  size=1008 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b35210(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_108 [32];
  char in_stack_ffffffffffffff18;
  char cVar8;
  short local_c8 [2];
  char local_c4 [4];
  ulonglong local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined **local_98;
  undefined8 local_90;
  undefined4 local_88;
  longlong local_80;
  undefined4 local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  ulonglong local_28;
  
  local_a8 = 0xfffffffffffffffe;
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_108;
  if (*(char *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x41) == '\x01') {
    FUN_7ff6b4b68510(param_1,"h",6,param_4);
  }
  local_c4[0] = '\0';
  plVar1 = *(longlong **)(param_1 + 0xf0);
  plVar4 = (longlong *)0x0;
  if (plVar1 == (longlong *)0x0) {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_70 = &PTR_LAB_7ff6b4bbc770;
    local_3c = 0xffffffff;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_98 = &PTR_FUN_7ff6b4bbcbd8;
    local_38 = 0;
    local_34 = 0;
    plVar1 = (longlong *)FUN_7ff6b4b686e0(param_1,(longlong *)&local_98);
    local_98 = &PTR_LAB_7ff6b4bdbbf0;
    if (local_80 != 0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,local_80,L"source\\PacketUtil.cpp",0x12e);
      local_80 = 0;
    }
  }
  uVar2 = FUN_7ff6b4b37970(plVar1,param_2,local_c4);
  if ((char)uVar2 == '\0') {
    pwVar7 = 
    L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; concatenate fragment packet fail"
    ;
    FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x458,
                     L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; concatenate fragment packet fail"
                     ,in_stack_ffffffffffffff18);
    FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x458,
                     L"== CRASH == [duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; concatenate fragment packet fail"
                     ,pwVar7);
  }
  else {
    if (local_c4[0] == '\0') goto LAB_7ff6b4b355da;
    (**(code **)(plVar1[5] + 8))(plVar1 + 5,"hiqqhCS;",2);
    cVar8 = (char)local_c8;
    uVar2 = FUN_7ff6b4b6a5a0((longlong)plVar1,3,&local_c0,&local_b8);
    if ((char)uVar2 == '\0') {
      FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x464,
                       L"[duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; decompose failed"
                       ,cVar8);
    }
    else {
      plVar3 = (longlong *)FUN_7ff6b4b684c0(param_1);
      if (plVar3 == (longlong *)0x0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x46c,
                         L"[duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; cannot find channel, cluster-id:%d, braindId:0x%I64x, zoneId:0x%I64x"
                         ,(char)local_c8[0]);
      }
      else if ((short)plVar3[5] == local_c8[0]) {
        local_b0 = (undefined8 *)
                   (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                             (DAT_7ff6b4bfba38,0xb0,L"DuelBotGameSessionHandler.cpp",0x477);
        if (local_b0 != (undefined8 *)0x0) {
          plVar4 = FUN_7ff6b4b56430(local_b0,(longlong)plVar3);
        }
        FUN_7ff6b4b32060(plVar3,L"source\\Session.cpp",0x40f);
        if (plVar4 == (longlong *)0x0) {
          FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x47c,
                           L"[duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
                           ,(char)local_c8[0]);
        }
        else {
          uVar2 = FUN_7ff6b4b56580((longlong)plVar4,local_c0,local_b8,local_c8[0],(longlong)plVar1);
          if ((char)uVar2 == '\0') {
            FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x483,
                             L"[duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; initialize task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                             ,(char)local_c8[0]);
            uVar6 = 0x484;
          }
          else {
            uVar5 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_c0,
                                     (longlong)plVar4);
            if ((char)uVar5 == '\0') {
              FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x48b,
                               L"[duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                               ,(char)local_c8[0]);
              uVar6 = 0x48c;
            }
            else {
              uVar6 = 0x492;
            }
          }
          FUN_7ff6b4b32060(plVar4,L"DuelBotGameSessionHandler.cpp",uVar6);
        }
      }
      else {
        FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x473,
                         L"[duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                         ,(ulonglong)(uint)(int)local_c8[0]);
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x473,
                         L"[duelbot-game], HandleDuelBotGameDuelBotBroadcastActionNotify; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                         ,(char)local_c8[0]);
      }
    }
  }
  uVar2 = (**(code **)*plVar1)(plVar1);
LAB_7ff6b4b355da:
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_05600  FUN_7ff6b4b35600  size=399 =====

undefined8 FUN_7ff6b4b35600(longlong param_1,longlong param_2)

{
  short sVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 local_28 [16];
  undefined1 local_18 [8];
  undefined8 local_10;
  
  cVar3 = (char)local_18;
  sVar1 = FUN_7ff6b4b66aa0(param_2,"hqqhcqcuuh",local_28,&local_10);
  if (sVar1 == 0) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x4a6,
                             L"[duelbot-game], HandleDuelBotGameDuelBotMoveDebug; decompose failed",
                             cVar3);
    return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
  }
  FUN_7ff6b4b68510(param_1,"hqqhcqcuuhh",0x11,local_10);
  uVar2 = FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x4af,
                           L"[duelbot-game], HandleDuelBotGameDuelBotMoveDebug; received, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, controlId:%d, creatureId:0x%I64x, isStop:%d, x:%d, y:%d, yaw:%d"
                           ,(char)local_10);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_05790  FUN_7ff6b4b35790  size=796 =====

undefined8 FUN_7ff6b4b35790(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar7;
  wchar_t *pwVar8;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  undefined1 *puVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  short *psVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  short local_68 [4];
  ulonglong local_60;
  undefined2 local_58 [4];
  longlong local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  longlong local_40;
  undefined1 local_38 [8];
  undefined8 local_30;
  longlong *local_28;
  
  local_30 = 0xfffffffffffffffe;
  if (*(char *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x41) == '\x01') {
    FUN_7ff6b4b68510(param_1,"h",6,param_4);
  }
  puVar15 = local_res18;
  puVar14 = &local_48;
  plVar5 = &local_40;
  puVar13 = local_res20;
  psVar12 = local_68;
  plVar11 = &local_50;
  puVar10 = &local_60;
  puVar9 = local_38;
  sVar2 = FUN_7ff6b4b66aa0(param_2,"hEqqqhcqic",local_44,local_58);
  if (sVar2 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x4c7,
                             L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillFail; decompose failed"
                             ,(char)puVar9);
    goto LAB_7ff6b4b35a97;
  }
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff6b4b35a62:
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillFail; cannot find channel, cluster-id:%d, braindId:0x%I64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x4ce;
  }
  else {
    FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 == (longlong *)0x0) goto LAB_7ff6b4b35a62;
    if ((short)plVar1[5] != local_68[0]) {
      FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x4d4,
                       L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillFail; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                       ,(ulonglong)(uint)(int)local_68[0]);
      uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x4d4,
                               L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillFail; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                               ,(char)local_68[0]);
      goto LAB_7ff6b4b35a97;
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x60,L"DuelBotGameSessionHandler.cpp",0x4d8,puVar9,puVar10,
                        plVar11,psVar12,puVar13,plVar5,puVar14,puVar15);
    local_28 = plVar5;
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    else {
      FUN_7ff6b4b54dc0(plVar5,(longlong)plVar1);
      *plVar5 = (longlong)&PTR_FUN_7ff6b4bd1600;
      LOCK();
      DAT_7ff6b4c02300 = DAT_7ff6b4c02300 + 1;
      UNLOCK();
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Session.cpp",0x40f);
    if (plVar5 != (longlong *)0x0) {
      plVar5[6] = local_60;
      plVar5[7] = local_50;
      *(short *)(plVar5 + 8) = local_68[0];
      *(undefined2 *)((longlong)plVar5 + 0x42) = local_58[0];
      plVar5[9] = local_40;
      *(undefined1 *)(plVar5 + 10) = local_res20[0];
      *(undefined4 *)((longlong)plVar5 + 0x54) = local_48;
      *(undefined1 *)(plVar5 + 0xb) = local_res18[0];
      uVar6 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_60,(longlong)plVar5);
      if ((char)uVar6 == '\0') {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x4ea,
                         L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillFail; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                         ,(char)local_68[0]);
        iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x4eb);
        uVar4 = CONCAT44(extraout_var,iVar3);
      }
      else {
        iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x4f3);
        uVar4 = CONCAT44(extraout_var_00,iVar3);
      }
      goto LAB_7ff6b4b35a97;
    }
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotUseSkillFail; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x4dd;
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",uVar7,pwVar8,(char)local_68[0]);
LAB_7ff6b4b35a97:
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_05AB0  FUN_7ff6b4b35ab0  size=763 =====

undefined8 FUN_7ff6b4b35ab0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar7;
  wchar_t *pwVar8;
  undefined1 local_res18 [8];
  short local_res20 [4];
  undefined1 *puVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  short *psVar12;
  undefined1 *puVar13;
  undefined2 local_58 [2];
  undefined1 local_54 [4];
  ulonglong local_50;
  longlong local_48;
  longlong local_40 [2];
  undefined1 local_30 [8];
  longlong *local_28;
  
  local_40[1] = 0xfffffffffffffffe;
  if (*(char *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x41) == '\x01') {
    FUN_7ff6b4b68510(param_1,"h",6,param_4);
  }
  plVar5 = local_40;
  puVar13 = local_res18;
  psVar12 = local_res20;
  plVar11 = &local_48;
  puVar10 = &local_50;
  puVar9 = local_30;
  sVar2 = FUN_7ff6b4b66aa0(param_2,"hEqqqhcq",local_54,local_58);
  if (sVar2 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x50c,
                             L"[duelbot-game], HandleDuelBotGameDuelBotCancelSkillActionFail; decompose failed"
                             ,(char)puVar9);
    goto LAB_7ff6b4b35d96;
  }
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff6b4b35d61:
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotCancelSkillActionFail; cannot find channel, cluster-id:%d, braindId:0x%I64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x513;
  }
  else {
    FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 == (longlong *)0x0) goto LAB_7ff6b4b35d61;
    if ((short)plVar1[5] != local_res20[0]) {
      FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x519,
                       L"[duelbot-game], HandleDuelBotGameDuelBotCancelSkillActionFail; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                       ,(ulonglong)(uint)(int)local_res20[0]);
      uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x519,
                               L"[duelbot-game], HandleDuelBotGameDuelBotCancelSkillActionFail; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                               ,(char)local_res20[0]);
      goto LAB_7ff6b4b35d96;
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x58,L"DuelBotGameSessionHandler.cpp",0x51d,puVar9,puVar10,
                        plVar11,psVar12,puVar13,plVar5);
    local_28 = plVar5;
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    else {
      FUN_7ff6b4b54dc0(plVar5,(longlong)plVar1);
      *plVar5 = (longlong)&PTR_FUN_7ff6b4bd15d8;
      LOCK();
      DAT_7ff6b4c02340 = DAT_7ff6b4c02340 + 1;
      UNLOCK();
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Session.cpp",0x40f);
    if (plVar5 != (longlong *)0x0) {
      plVar5[6] = local_50;
      plVar5[7] = local_48;
      *(short *)(plVar5 + 8) = local_res20[0];
      *(undefined2 *)((longlong)plVar5 + 0x42) = local_58[0];
      plVar5[9] = local_40[0];
      *(undefined1 *)(plVar5 + 10) = local_res18[0];
      uVar6 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_50,(longlong)plVar5);
      if ((char)uVar6 == '\0') {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x52f,
                         L"[duelbot-game], HandleDuelBotGameDuelBotCancelSkillActionFail; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                         ,(char)local_res20[0]);
        iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x530);
        uVar4 = CONCAT44(extraout_var,iVar3);
      }
      else {
        iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x538);
        uVar4 = CONCAT44(extraout_var_00,iVar3);
      }
      goto LAB_7ff6b4b35d96;
    }
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotCancelSkillActionFail; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x522;
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",uVar7,pwVar8,(char)local_res20[0]);
LAB_7ff6b4b35d96:
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_06AF0  FUN_7ff6b4b36af0  size=776 =====

undefined8 FUN_7ff6b4b36af0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  undefined4 uVar7;
  wchar_t *pwVar8;
  undefined1 local_res18 [8];
  short local_res20 [4];
  longlong *plVar9;
  short *psVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  undefined1 local_58 [8];
  ulonglong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38 [2];
  longlong *local_28;
  
  local_38[1] = 0xfffffffffffffffe;
  puVar12 = local_res18;
  plVar5 = &local_40;
  plVar11 = local_38;
  psVar10 = local_res20;
  plVar9 = &local_48;
  sVar2 = FUN_7ff6b4b66aa0(param_2,"hqqhqqc",local_58,&local_50);
  if (sVar2 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x5ed,
                             L"[duelbot-game], HandleDuelBotGameDuelBotCreatureInfoForMonitoringReq; decompose failed"
                             ,(char)plVar9);
    goto LAB_7ff6b4b36de3;
  }
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff6b4b36dae:
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotCreatureInfoForMonitoringReq; cannot find channel, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x5f4;
  }
  else {
    FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 == (longlong *)0x0) goto LAB_7ff6b4b36dae;
    if ((short)plVar1[5] != local_res20[0]) {
      FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x5fa,
                       L"[duelbot-game], HandleDuelBotGameDuelBotCreatureInfoForMonitoringReq; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                       ,(ulonglong)(uint)(int)local_res20[0]);
      uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x5fa,
                               L"[duelbot-game], HandleDuelBotGameDuelBotCreatureInfoForMonitoringReq; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                               ,(char)local_res20[0]);
      goto LAB_7ff6b4b36de3;
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x60,L"DuelBotGameSessionHandler.cpp",0x5fd,plVar9,psVar10,
                        plVar11,plVar5,puVar12);
    local_28 = plVar5;
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    else {
      FUN_7ff6b4b54dc0(plVar5,(longlong)plVar1);
      *plVar5 = (longlong)&PTR_FUN_7ff6b4bd1628;
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Session.cpp",0x40f);
    if (plVar5 != (longlong *)0x0) {
      plVar5[6] = local_50;
      plVar5[7] = local_48;
      *(short *)(plVar5 + 8) = local_res20[0];
      plVar5[9] = local_38[0];
      plVar5[10] = local_40;
      *(undefined1 *)(plVar5 + 0xb) = local_res18[0];
      uVar6 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_50,(longlong)plVar5);
      if ((char)uVar6 == '\0') {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x60f,
                         L"[duelbot-game], HandleDuelBotGameDuelBotCreatureInfoForMonitoringReq; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                         ,(char)local_res20[0]);
        iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x610);
        uVar4 = CONCAT44(extraout_var,iVar3);
      }
      else {
        FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x613);
        uVar4 = FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x615,
                                 L"[duelbot-game], HandleDuelBotGameDuelBotCreatureInfoForMonitoringReq; received, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, creatureId:0x%I64x, yesOrNo:%d"
                                 ,(char)local_50);
      }
      goto LAB_7ff6b4b36de3;
    }
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotCreatureInfoForMonitoringReq; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x602;
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",uVar7,pwVar8,(char)local_res20[0]);
LAB_7ff6b4b36de3:
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_06E00  FUN_7ff6b4b36e00  size=863 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b36e00(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  undefined4 uVar7;
  wchar_t *pwVar8;
  undefined1 auStack_3e8 [32];
  char cVar9;
  short local_398;
  ulonglong local_390;
  longlong local_388;
  undefined1 local_380 [8];
  longlong local_378;
  undefined8 local_370;
  longlong *local_368;
  wchar_t local_358 [400];
  undefined2 local_38;
  ulonglong local_28;
  
  local_370 = 0xfffffffffffffffe;
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_3e8;
  local_38 = 0;
  cVar9 = (char)&local_388;
  sVar2 = FUN_7ff6b4b66aa0(param_2,"hqqhqs",local_380,&local_390);
  if (sVar2 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x626,
                             L"[duelbot-game], HandleDuelBotGameDuelBotDebugProtocolReq; decompose failed"
                             ,cVar9);
    goto LAB_7ff6b4b3713b;
  }
  cVar9 = (char)local_398;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff6b4b37103:
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotDebugProtocolReq; cannot find channel, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x62d;
  }
  else {
    FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 == (longlong *)0x0) goto LAB_7ff6b4b37103;
    if ((short)plVar1[5] != local_398) {
      FUN_7ff6b4b64ff0(L"DuelBotGameSessionHandler.cpp",0x633,
                       L"[duelbot-game], HandleDuelBotGameDuelBotDebugProtocolReq; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                       ,(ulonglong)(uint)(int)local_398);
      uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x633,
                               L"[duelbot-game], HandleDuelBotGameDuelBotDebugProtocolReq; invalid clusterId, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x, channel clusterId:0x%I64x"
                               ,cVar9);
      goto LAB_7ff6b4b3713b;
    }
    plVar5 = (longlong *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x378,L"DuelBotGameSessionHandler.cpp",0x636);
    local_368 = plVar5;
    if (plVar5 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    else {
      FUN_7ff6b4b54dc0(plVar5,(longlong)plVar1);
      *plVar5 = (longlong)&PTR_FUN_7ff6b4bd1650;
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Session.cpp",0x40f);
    if (plVar5 != (longlong *)0x0) {
      plVar5[6] = local_390;
      plVar5[7] = local_388;
      *(short *)(plVar5 + 8) = local_398;
      plVar5[9] = local_378;
      *(undefined2 *)(plVar5 + 0x6e) = 0;
      wcsncpy((wchar_t *)(plVar5 + 10),local_358,400);
      uVar6 = FUN_7ff6b4b5afa0(*(longlong **)(DAT_7ff6b4bfbfc0 + 0x770),local_390,(longlong)plVar5);
      if ((char)uVar6 == '\0') {
        FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",0x648,
                         L"[duelbot-game], HandleDuelBotGameDuelBotDebugProtocolReq; post task, cluster-id:%d, brainId:0x%I64x, zoneId:0x%I64x"
                         ,cVar9);
        iVar3 = FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x649);
        uVar4 = CONCAT44(extraout_var,iVar3);
      }
      else {
        FUN_7ff6b4b32060(plVar5,L"DuelBotGameSessionHandler.cpp",0x64c);
        uVar4 = FUN_7ff6b4b65bd0(1,L"DuelBotGameSessionHandler.cpp",0x64e,
                                 L"[duelbot-game], HandleDuelBotGameDuelBotDebugProtocolReq; received, brainId:0x%I64x, zoneId:0x%I64x, clusterId:%d, creatureId:0x%I64x, protocol:%s"
                                 ,(char)local_390);
      }
      goto LAB_7ff6b4b3713b;
    }
    pwVar8 = 
    L"[duelbot-game], HandleDuelBotGameDuelBotDebugProtocolReq; allocate task, cluster-id:%d, brainId:0x%i64x, zoneId:0x%I64x"
    ;
    uVar7 = 0x63b;
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotGameSessionHandler.cpp",uVar7,pwVar8,cVar9);
LAB_7ff6b4b3713b:
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_07160  FUN_7ff6b4b37160  size=879 =====

undefined8 * FUN_7ff6b4b37160(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  if (*(char *)((longlong)param_3 + 0x29) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  plVar8 = (longlong *)param_3[2];
  plVar9 = param_3 + 2;
  if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
    cVar1 = *(char *)(*plVar8 + 0x29);
    plVar7 = (longlong *)*plVar8;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar7 + 0x29);
      plVar8 = plVar7;
      plVar7 = (longlong *)*plVar7;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x29);
    plVar10 = (longlong *)param_3[1];
    plVar7 = param_3;
    while ((plVar8 = plVar10, cVar1 == '\0' && (plVar7 == (longlong *)plVar8[2]))) {
      cVar1 = *(char *)(plVar8[1] + 0x29);
      plVar10 = (longlong *)plVar8[1];
      plVar7 = plVar8;
    }
  }
  plVar7 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
    if (*(char *)(*plVar9 + 0x29) == '\0') {
      plVar10 = (longlong *)plVar8[2];
      if (plVar8 != param_3) {
        plVar7[1] = (longlong)plVar8;
        *plVar8 = *param_3;
        if (plVar8 == (longlong *)*plVar9) {
          plVar7 = plVar8;
        }
        else {
          plVar7 = (longlong *)plVar8[1];
          if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
            plVar10[1] = (longlong)plVar7;
          }
          *plVar7 = (longlong)plVar10;
          plVar8[2] = *plVar9;
          *(longlong **)(*plVar9 + 8) = plVar8;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          plVar9 = (longlong *)param_3[1];
          if ((longlong *)*plVar9 == param_3) {
            *plVar9 = (longlong)plVar8;
          }
          else {
            plVar9[2] = (longlong)plVar8;
          }
        }
        plVar8[1] = param_3[1];
        lVar2 = plVar8[5];
        *(char *)(plVar8 + 5) = (char)param_3[5];
        *(char *)(param_3 + 5) = (char)lVar2;
        goto LAB_7ff6b4b3732f;
      }
    }
    else {
      plVar10 = plVar7;
    }
  }
  else {
    plVar10 = (longlong *)*plVar9;
  }
  plVar7 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
    plVar10[1] = (longlong)plVar7;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar10;
  }
  else if ((longlong *)*plVar7 == param_3) {
    *plVar7 = (longlong)plVar10;
  }
  else {
    plVar7[2] = (longlong)plVar10;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      cVar1 = *(char *)(*plVar10 + 0x29);
      plVar9 = (longlong *)*plVar10;
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar9 + 0x29);
        plVar6 = plVar4;
      }
    }
    else {
      plVar6 = plVar7;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar6;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar2 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      cVar1 = *(char *)(plVar10[2] + 0x29);
      plVar9 = (longlong *)plVar10[2];
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)plVar4[2];
        cVar1 = *(char *)((longlong)plVar9 + 0x29);
        plVar6 = plVar4;
      }
      *(longlong **)(lVar2 + 0x10) = plVar6;
    }
    else {
      *(longlong **)(lVar2 + 0x10) = plVar7;
    }
  }
LAB_7ff6b4b3732f:
  if ((char)param_3[5] == '\x01') {
    if (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar9 = plVar7;
        if ((char)plVar10[5] != '\x01') break;
        plVar7 = (longlong *)*plVar9;
        if (plVar10 == plVar7) {
          plVar7 = (longlong *)plVar9[2];
          if ((char)plVar7[5] == '\0') {
            *(undefined1 *)(plVar7 + 5) = 1;
            *(undefined1 *)(plVar9 + 5) = 0;
            FUN_7ff6b4b8ce60(param_1,(longlong)plVar9);
            plVar7 = (longlong *)plVar9[2];
          }
          if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
            if ((*(char *)(*plVar7 + 0x28) != '\x01') || (*(char *)(plVar7[2] + 0x28) != '\x01')) {
              if (*(char *)(plVar7[2] + 0x28) == '\x01') {
                *(undefined1 *)(*plVar7 + 0x28) = 1;
                *(undefined1 *)(plVar7 + 5) = 0;
                FUN_7ff6b4b527c0(param_1,plVar7);
                plVar7 = (longlong *)plVar9[2];
              }
              *(char *)(plVar7 + 5) = (char)plVar9[5];
              *(undefined1 *)(plVar9 + 5) = 1;
              *(undefined1 *)(plVar7[2] + 0x28) = 1;
              FUN_7ff6b4b8ce60(param_1,(longlong)plVar9);
              break;
            }
LAB_7ff6b4b37420:
            *(undefined1 *)(plVar7 + 5) = 0;
          }
        }
        else {
          if ((char)plVar7[5] == '\0') {
            *(undefined1 *)(plVar7 + 5) = 1;
            *(undefined1 *)(plVar9 + 5) = 0;
            FUN_7ff6b4b527c0(param_1,plVar9);
            plVar7 = (longlong *)*plVar9;
          }
          if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
            if ((*(char *)(plVar7[2] + 0x28) == '\x01') && (*(char *)(*plVar7 + 0x28) == '\x01'))
            goto LAB_7ff6b4b37420;
            if (*(char *)(*plVar7 + 0x28) == '\x01') {
              *(undefined1 *)(plVar7[2] + 0x28) = 1;
              *(undefined1 *)(plVar7 + 5) = 0;
              FUN_7ff6b4b8ce60(param_1,(longlong)plVar7);
              plVar7 = (longlong *)*plVar9;
            }
            *(char *)(plVar7 + 5) = (char)plVar9[5];
            *(undefined1 *)(plVar9 + 5) = 1;
            *(undefined1 *)(*plVar7 + 0x28) = 1;
            FUN_7ff6b4b527c0(param_1,plVar9);
            break;
          }
        }
        plVar7 = (longlong *)plVar9[1];
        plVar10 = plVar9;
      } while (plVar9 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)(plVar10 + 5) = 1;
  }
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,param_3,
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar8;
  return param_2;
}



// ===== sub_074D0  FUN_7ff6b4b374d0  size=62 =====

void FUN_7ff6b4b374d0(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*param_1,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_07510  FUN_7ff6b4b37510  size=536 =====

undefined8 *
FUN_7ff6b4b37510(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  longlong *plVar4;
  short sVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 local_18 [2];
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    FUN_7ff6b4b535b0(param_1,param_2,'\x01',*(undefined8 **)(param_1 + 8),param_4);
    return param_2;
  }
  plVar4 = *(longlong **)(param_1 + 8);
  if (param_3 == (longlong *)*plVar4) {
    if ((short)param_4[3] < (short)param_3[3]) {
      FUN_7ff6b4b535b0(param_1,param_2,'\x01',param_3,param_4);
      return param_2;
    }
  }
  else {
    if (param_3 == plVar4) {
      if (*(short *)((undefined8 *)plVar4[2] + 3) < (short)param_4[3]) {
        FUN_7ff6b4b535b0(param_1,param_2,'\0',(undefined8 *)plVar4[2],param_4);
        return param_2;
      }
      goto LAB_7ff6b4b37704;
    }
    sVar2 = (short)param_4[3];
    sVar3 = (short)param_3[3];
    sVar5 = sVar3 - sVar2;
    plVar9 = param_3;
    if (sVar2 < sVar3) {
      if (*(char *)((longlong)param_3 + 0x29) == '\0') {
        plVar10 = (longlong *)*param_3;
        if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
          cVar1 = *(char *)(plVar10[2] + 0x29);
          plVar7 = (longlong *)plVar10[2];
          while (cVar1 == '\0') {
            cVar1 = *(char *)(plVar7[2] + 0x29);
            plVar10 = plVar7;
            plVar7 = (longlong *)plVar7[2];
          }
        }
        else {
          cVar1 = *(char *)(param_3[1] + 0x29);
          plVar7 = (longlong *)param_3[1];
          plVar10 = param_3;
          while ((plVar6 = plVar7, cVar1 == '\0' && (plVar10 == (longlong *)*plVar6))) {
            cVar1 = *(char *)(plVar6[1] + 0x29);
            plVar7 = (longlong *)plVar6[1];
            plVar10 = plVar6;
          }
          if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
            plVar10 = plVar6;
          }
        }
      }
      else {
        plVar10 = (longlong *)param_3[2];
      }
      if ((short)plVar10[3] < sVar2) {
        if (*(char *)(plVar10[2] + 0x29) != '\0') goto LAB_7ff6b4b376ee;
        goto LAB_7ff6b4b37650;
      }
      sVar3 = (short)param_3[3];
      sVar5 = sVar3 - sVar2;
    }
    if (SBORROW2(sVar3,sVar2) != sVar5 < 0) {
      if (*(char *)((longlong)param_3 + 0x29) == '\0') {
        plVar9 = (longlong *)param_3[2];
        if (*(char *)((longlong)plVar9 + 0x29) == '\0') {
          cVar1 = *(char *)(*plVar9 + 0x29);
          plVar10 = (longlong *)*plVar9;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar10 + 0x29);
            plVar9 = plVar10;
            plVar10 = (longlong *)*plVar10;
          }
        }
        else {
          cVar1 = *(char *)(param_3[1] + 0x29);
          plVar7 = (longlong *)param_3[1];
          plVar10 = param_3;
          while ((plVar9 = plVar7, cVar1 == '\0' && (plVar10 == (longlong *)plVar9[2]))) {
            cVar1 = *(char *)(plVar9[1] + 0x29);
            plVar7 = (longlong *)plVar9[1];
            plVar10 = plVar9;
          }
        }
      }
      if ((plVar9 == plVar4) || (sVar2 < (short)plVar9[3])) {
        if (*(char *)(param_3[2] + 0x29) != '\0') {
          plVar10 = param_3;
LAB_7ff6b4b376ee:
          FUN_7ff6b4b535b0(param_1,param_2,'\0',plVar10,param_4);
          return param_2;
        }
LAB_7ff6b4b37650:
        FUN_7ff6b4b535b0(param_1,param_2,'\x01',plVar9,param_4);
        return param_2;
      }
    }
  }
LAB_7ff6b4b37704:
  puVar8 = FUN_7ff6b4b37730(param_1,local_18,param_4);
  *param_2 = *puVar8;
  return param_2;
}



// ===== sub_07730  FUN_7ff6b4b37730  size=299 =====

undefined8 * FUN_7ff6b4b37730(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  bool bVar6;
  longlong *plVar7;
  undefined8 local_res8;
  
  plVar7 = *(longlong **)(param_1 + 8);
  bVar6 = true;
  if (*(char *)(plVar7[1] + 0x29) == '\0') {
    plVar4 = (longlong *)plVar7[1];
    do {
      plVar7 = plVar4;
      bVar6 = (short)param_3[3] < (short)plVar7[3];
      if (bVar6) {
        plVar4 = (longlong *)*plVar7;
      }
      else {
        plVar4 = (longlong *)plVar7[2];
      }
    } while (*(char *)((longlong)plVar4 + 0x29) == '\0');
  }
  plVar4 = plVar7;
  if (bVar6 != false) {
    if (plVar7 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar6 = true;
      goto LAB_7ff6b4b37798;
    }
    if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
      plVar4 = (longlong *)*plVar7;
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        cVar1 = *(char *)(plVar4[2] + 0x29);
        plVar3 = (longlong *)plVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x29);
          plVar4 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar7[1] + 0x29);
        plVar3 = (longlong *)plVar7[1];
        plVar4 = plVar7;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x29);
          plVar3 = (longlong *)plVar2[1];
          plVar4 = plVar2;
        }
        if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
          plVar4 = plVar2;
        }
      }
    }
    else {
      plVar4 = (longlong *)plVar7[2];
    }
  }
  if ((short)param_3[3] <= (short)plVar4[3]) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_3,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff6b4b37798:
  puVar5 = FUN_7ff6b4b535b0(param_1,&local_res8,bVar6,plVar7,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_07860  FUN_7ff6b4b37860  size=127 =====

undefined8 * FUN_7ff6b4b37860(longlong param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,0x30,
                      L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar2 = *(undefined8 *)(param_1 + 8);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar2 + 5) = 0;
  uVar1 = *(undefined8 *)(param_2 + 4);
  if (puVar2 + 3 != (undefined8 *)0x0) {
    *(undefined2 *)(puVar2 + 3) = *param_2;
    puVar2[4] = uVar1;
  }
  return puVar2;
}



// ===== sub_078E0  FUN_7ff6b4b378e0  size=68 =====

void FUN_7ff6b4b378e0(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff6b4bdbbf0;
  if (param_1[3] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[3],L"source\\PacketUtil.cpp",0x12e);
    param_1[3] = 0;
  }
  return;
}



// ===== sub_07930  FUN_7ff6b4b37930  size=50 =====

void FUN_7ff6b4b37930(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  (*(code *)**(undefined8 **)(param_1 + 0x28))(param_1 + 0x28);
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


