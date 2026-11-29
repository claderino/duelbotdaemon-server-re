// #### module: SessionBuffer.cpp   (9 functions) ####

// ===== sub_3AFA0  FUN_7ff6b4b6afa0  size=427 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b6afa0(HANDLE param_1)

{
  DWORD DVar1;
  undefined1 auStackY_8d8 [32];
  DWORD local_828 [4];
  char local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_8d8;
  DVar1 = sprintf_s(local_818,0x800,"\r\n\r\nRegisters:\r\n");
  if (DVar1 != 0) {
    WriteFile(param_1,local_818,DVar1,local_828,(LPOVERLAPPED)0x0);
  }
  DVar1 = sprintf_s(local_818,0x800,
                    "RAX=%016I64X  RBX=%016I64X  RCX=%016I64X  RDX=%016I64X\r\nRSI=%016I64X  RDI=%016I64X  RBP=%016I64X  RSP=%016I64X\r\nRIP=%016I64X  FLG=%016X   R8=%016I64X   R9=%016I64X\r\nR10=%016I64X  R11=%016I64X  R12=%016I64X  R13=%016I64X\r\nR14=%016I64X  R15=%016I64X\r\n"
                   );
  if (DVar1 != 0) {
    WriteFile(param_1,local_818,DVar1,local_828,(LPOVERLAPPED)0x0);
  }
  return;
}



// ===== sub_3B150  FUN_7ff6b4b6b150  size=411 =====

bool FUN_7ff6b4b6b150(uint *param_1,LPCWSTR param_2)

{
  uint uVar1;
  int iVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  HANDLE pvVar5;
  
  pHVar3 = LoadLibraryW(L"dbghelp.dll");
  *(HMODULE *)(param_1 + 2) = pHVar3;
  if (pHVar3 != (HMODULE)0x0) {
    pFVar4 = GetProcAddress(pHVar3,"SymInitialize");
    pHVar3 = *(HMODULE *)(param_1 + 2);
    *(FARPROC *)(param_1 + 4) = pFVar4;
    if (pFVar4 != (FARPROC)0x0) {
      pFVar4 = GetProcAddress(pHVar3,"SymCleanup");
      pHVar3 = *(HMODULE *)(param_1 + 2);
      *(FARPROC *)(param_1 + 6) = pFVar4;
      if (pFVar4 != (FARPROC)0x0) {
        pFVar4 = GetProcAddress(pHVar3,"StackWalk64");
        pHVar3 = *(HMODULE *)(param_1 + 2);
        *(FARPROC *)(param_1 + 8) = pFVar4;
        if (pFVar4 != (FARPROC)0x0) {
          pFVar4 = GetProcAddress(pHVar3,"SymFunctionTableAccess64");
          pHVar3 = *(HMODULE *)(param_1 + 2);
          *(FARPROC *)(param_1 + 10) = pFVar4;
          if (pFVar4 != (FARPROC)0x0) {
            pFVar4 = GetProcAddress(pHVar3,"SymGetModuleBase64");
            pHVar3 = *(HMODULE *)(param_1 + 2);
            *(FARPROC *)(param_1 + 0xc) = pFVar4;
            if (pFVar4 != (FARPROC)0x0) {
              pFVar4 = GetProcAddress(pHVar3,"SymGetSymFromAddr64");
              pHVar3 = *(HMODULE *)(param_1 + 2);
              *(FARPROC *)(param_1 + 0xe) = pFVar4;
              if (pFVar4 != (FARPROC)0x0) {
                pFVar4 = GetProcAddress(pHVar3,"SymGetLineFromAddr64");
                pHVar3 = *(HMODULE *)(param_1 + 2);
                *(FARPROC *)(param_1 + 0x10) = pFVar4;
                if (pFVar4 != (FARPROC)0x0) {
                  pFVar4 = GetProcAddress(pHVar3,"SymGetOptions");
                  pHVar3 = *(HMODULE *)(param_1 + 2);
                  *(FARPROC *)(param_1 + 0x12) = pFVar4;
                  if (pFVar4 != (FARPROC)0x0) {
                    pFVar4 = GetProcAddress(pHVar3,"SymSetOptions");
                    pHVar3 = *(HMODULE *)(param_1 + 2);
                    *(FARPROC *)(param_1 + 0x14) = pFVar4;
                    if (pFVar4 != (FARPROC)0x0) {
                      pFVar4 = GetProcAddress(pHVar3,"MiniDumpWriteDump");
                      *(FARPROC *)(param_1 + 0x16) = pFVar4;
                      if (pFVar4 != (FARPROC)0x0) {
                        uVar1 = (**(code **)(param_1 + 0x12))();
                        *param_1 = uVar1 | 0x14;
                        (**(code **)(param_1 + 0x14))(uVar1 | 0x14);
                        SetCurrentDirectoryW(param_2);
                        pvVar5 = GetCurrentProcess();
                        iVar2 = (**(code **)(param_1 + 4))(pvVar5,0,1);
                        return iVar2 != 0;
                      }
                      pHVar3 = *(HMODULE *)(param_1 + 2);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FreeLibrary(pHVar3);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return false;
}



// ===== sub_3B2F0  FUN_7ff6b4b6b2f0  size=917 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b6b2f0(HANDLE param_1,longlong param_2,longlong param_3)

{
  DWORD DVar1;
  int iVar2;
  HANDLE pvVar3;
  HANDLE pvVar4;
  longlong lVar5;
  undefined1 auStackY_bf8 [32];
  DWORD local_ba8;
  int local_ba4;
  undefined8 local_ba0;
  undefined8 local_b98;
  undefined8 local_b90;
  undefined8 local_b88;
  undefined8 local_b80;
  longlong local_b78 [2];
  undefined8 local_b68;
  undefined4 local_b5c;
  longlong local_b48;
  undefined4 local_b3c;
  undefined8 local_b38;
  undefined4 local_b2c;
  undefined4 local_a58 [6];
  undefined4 local_a40;
  char local_838 [2048];
  ulonglong local_38;
  
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_bf8;
  lVar5 = *(longlong *)(param_3 + 8);
  memset(&local_b68,0,0x108);
  local_b68 = *(undefined8 *)(lVar5 + 0xf8);
  local_b5c = 3;
  local_b38 = *(undefined8 *)(lVar5 + 0x98);
  local_b2c = 3;
  local_b48 = *(longlong *)(lVar5 + 0xa0);
  local_b3c = 3;
  DVar1 = sprintf_s(local_838,0x800,"\r\n\r\nCall Stacks:\r\n");
  if (DVar1 != 0) {
    WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
  }
  pvVar3 = GetCurrentProcess();
  pvVar4 = GetCurrentThread();
  iVar2 = (**(code **)(param_2 + 0x20))(0x8664,pvVar3,pvVar4,&local_b68);
  while (((iVar2 != 0 && (local_b48 != 0)) &&
         (lVar5 = (**(code **)(param_2 + 0x30))(pvVar3,local_b68), lVar5 != 0))) {
    DVar1 = sprintf_s(local_838,0x800,"0x%016I64X");
    if (DVar1 != 0) {
      WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
    }
    local_a58[0] = 0x220;
    local_a40 = 0x200;
    iVar2 = (**(code **)(param_2 + 0x38))(pvVar3,local_b68,local_b78,local_a58);
    if (iVar2 != 0) {
      if (local_b78[0] == 0) {
        DVar1 = sprintf_s(local_838,0x800,"  %s");
      }
      else {
        DVar1 = sprintf_s(local_838,0x800,"  %s() + %I64d byte(s)");
      }
      if (DVar1 != 0) {
        WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
      }
    }
    DVar1 = sprintf_s(local_838,0x800,"\r\n\t[0x%016I64X 0x%016I64X 0x%016I64X 0x%016I64X]");
    if (DVar1 != 0) {
      WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
    }
    local_b98 = 0;
    local_b90 = 0;
    local_b88 = 0;
    local_b80 = 0;
    local_ba0 = 0x28;
    iVar2 = (**(code **)(param_2 + 0x40))(pvVar3,local_b68,&local_ba4,&local_ba0);
    if (iVar2 != 0) {
      if (local_ba4 == 0) {
        DVar1 = sprintf_s(local_838,0x800,"\r\n\t{%s, line %d}");
      }
      else {
        DVar1 = sprintf_s(local_838,0x800,"\r\n\t{%s, line %d + %d byte(s)}");
      }
      if (DVar1 != 0) {
        WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
      }
    }
    DVar1 = sprintf_s(local_838,0x800,"\r\n\r\n");
    if (DVar1 != 0) {
      WriteFile(param_1,local_838,DVar1,&local_ba8,(LPOVERLAPPED)0x0);
    }
    pvVar4 = GetCurrentThread();
    iVar2 = (**(code **)(param_2 + 0x20))(0x8664,pvVar3,pvVar4,&local_b68);
  }
  return;
}



// ===== sub_3B710  FUN_7ff6b4b6b710  size=81 =====

undefined8 * FUN_7ff6b4b6b710(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bdc818;
  if (DAT_7ff6b4bfc158 != 0) {
    if (*(LPTOP_LEVEL_EXCEPTION_FILTER *)(DAT_7ff6b4bfc158 + 8) != (LPTOP_LEVEL_EXCEPTION_FILTER)0x0
       ) {
      SetUnhandledExceptionFilter(*(LPTOP_LEVEL_EXCEPTION_FILTER *)(DAT_7ff6b4bfc158 + 8));
      *(undefined8 *)(DAT_7ff6b4bfc158 + 8) = 0;
    }
    DAT_7ff6b4bfc158 = 0;
  }
  return param_1;
}



// ===== sub_3B770  FUN_7ff6b4b6b770  size=221 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b6b770(void)

{
  longlong lVar1;
  HANDLE hHeap;
  LPTOP_LEVEL_EXCEPTION_FILTER pPVar2;
  undefined8 uVar3;
  undefined1 auStack_268 [32];
  undefined8 *local_248;
  undefined8 *local_240;
  undefined8 local_238;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_238 = 0xfffffffffffffffe;
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_268;
  hHeap = GetProcessHeap();
  local_248 = HeapAlloc(hHeap,0,0x228);
  local_240 = local_248;
  if (local_248 != (undefined8 *)0x0) {
    FUN_7ff6b4b6b690(local_248);
  }
  lVar1 = DAT_7ff6b4bfc158;
  *(undefined4 *)(DAT_7ff6b4bfc158 + 0x218) = 3;
  *(undefined4 *)(lVar1 + 0x21c) = 5;
  *(undefined1 *)(lVar1 + 0x220) = 1;
  pPVar2 = SetUnhandledExceptionFilter(thunk_FUN_7ff6b4b6bac0);
  *(LPTOP_LEVEL_EXCEPTION_FILTER *)(DAT_7ff6b4bfc158 + 8) = pPVar2;
  GetCurrentDirectoryW(0x104,local_228);
  wcsncpy((wchar_t *)(DAT_7ff6b4bfc158 + 0x10),local_228,0x104);
  uVar3 = FUN_7ff6b4b6b850(L".\\log\\");
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_3B850  FUN_7ff6b4b6b850  size=435 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_7ff6b4b6b850(wchar_t *param_1)

{
  wchar_t wVar1;
  DWORD DVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  undefined1 auStack_498 [32];
  wchar_t *local_478;
  longlong local_468;
  tm local_460;
  short sStack_43a;
  wchar_t local_438 [264];
  wchar_t local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_498;
  wcsncpy(local_438,param_1,0x104);
  uVar4 = 0xffffffffffffffff;
  pwVar5 = local_438;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  if (*(short *)((longlong)local_438 + (~uVar4 - 2) * 2) != 0x5c) {
    wcsncat(local_438,L"\\",0x104 - (~uVar4 - 1));
  }
  uVar4 = 0xffffffffffffffff;
  pwVar5 = local_438;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  wcsncat(local_438,L"fatal\\",0x104 - (~uVar4 - 1));
  wcsncpy(u_D__log_DuelBotDaemon_fatal__7ff6b4bfba40,local_438,0x104);
  local_468 = DAT_7ff6b4bfc160[9];
  _localtime64_s(&local_460,&local_468);
  uVar3 = (**(code **)(*DAT_7ff6b4bfc160 + 0x10))();
  FUN_7ff6b4b657c0(local_228,0x104,L"%s(",uVar3);
  uVar4 = 0xffffffffffffffff;
  pwVar5 = local_228;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  wcsftime(local_228 + (~uVar4 - 1),0x104 - (~uVar4 - 1),L"%Y%m%d-%H%M%S",&local_460);
  uVar4 = 0xffffffffffffffff;
  pwVar5 = local_228;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  DVar2 = GetCurrentProcessId();
  FUN_7ff6b4b657c0(local_228 + (~uVar4 - 1),0x104 - (~uVar4 - 1),L",%d),",(ulonglong)DVar2);
  local_478 = local_228;
  FUN_7ff6b4b657c0(u_D__log_DuelBotDaemon_fatal_duelb_7ff6b4bfbc50,0x104,L"%s%s",local_438);
  return;
}



// ===== sub_433F0  FUN_7ff6b4b733f0  size=409 =====

longlong FUN_7ff6b4b733f0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 local_res18;
  
  lVar5 = 0;
  if (param_2 == (longlong *)0x0) {
    FUN_7ff6b4b65bd0(0,L"source\\SessionBuffer.cpp",0x5e,
                     L"== CRASH == [session], send parameter is invalid, count %d, pbufferList: %p",
                     '\x01');
    FUN_7ff6b4b64ff0(L"source\\SessionBuffer.cpp",0x5e,
                     L"== CRASH == [session], send parameter is invalid, count %d, pbufferList: %p",
                     1);
    return 0;
  }
  local_res18 = 0;
  if (*(longlong *)(param_1 + 0x98) == 0) {
    pcVar4 = (char *)(param_1 + 0x48);
  }
  else {
    pcVar4 = *(char **)(*(longlong *)(param_1 + 0x98) + 0x20);
  }
  for (lVar2 = *param_2; lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0xfd0)) {
    if (*(uint *)(pcVar4 + 4) <= *(int *)(pcVar4 + 8) + 1U) {
      FUN_7ff6b4b738b0(pcVar4);
    }
    FUN_7ff6b4b31f80(lVar2,L"source\\SessionBuffer.cpp",0x74);
    lVar3 = *(longlong *)(lVar2 + 0xfc8);
    if (lVar3 == 0) {
      lVar3 = lVar2 + 0x20;
    }
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x40) + 0x30))
                      (*(longlong **)(param_1 + 0x40),0,lVar2 + 0x18,0xfa8,lVar3,&local_res18);
    *(undefined4 *)(*(longlong *)(pcVar4 + 0x10) + (ulonglong)*(uint *)(pcVar4 + 8) * 0x10) = uVar1;
    *(undefined8 *)(*(longlong *)(pcVar4 + 0x10) + 8 + (ulonglong)*(uint *)(pcVar4 + 8) * 0x10) =
         local_res18;
    *(longlong *)(*(longlong *)(pcVar4 + 0x18) + (ulonglong)*(uint *)(pcVar4 + 8) * 8) = lVar2;
    *(int *)(pcVar4 + 8) = *(int *)(pcVar4 + 8) + 1;
  }
  if ((*(longlong *)(param_1 + 0x98) == 0) && (*(int *)(pcVar4 + 8) != 0)) {
    *(char **)(param_1 + 0x98) = pcVar4;
    *(char **)(param_1 + 0x38) = pcVar4;
    lVar5 = param_1 + 8;
  }
  lVar3 = (ulonglong)*(uint *)(param_1 + 0x78) + (ulonglong)*(uint *)(param_1 + 0x50);
  lVar2 = *(longlong *)(param_1 + 0xa0);
  if (*(longlong *)(param_1 + 0xa0) < lVar3) {
    lVar2 = lVar3;
  }
  *(longlong *)(param_1 + 0xa0) = lVar2;
  return lVar5;
}



// ===== sub_43590  FUN_7ff6b4b73590  size=434 =====

longlong FUN_7ff6b4b73590(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  
  if (*(longlong *)(param_1 + 0x98) == 0) {
    FUN_7ff6b4b65bd0(0,L"source\\SessionBuffer.cpp",0xa3,
                     L"== CRASH == [session], cannot remove send buffer; curSendingList is NULL, session-id:%I64X, sent-size:%u, context-buffer:0x%p, context-buffer-count:%d"
                     ,(char)*(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x68));
    FUN_7ff6b4b64ff0(L"source\\SessionBuffer.cpp",0xa3,
                     L"== CRASH == [session], cannot remove send buffer; curSendingList is NULL, session-id:%I64X, sent-size:%u, context-buffer:0x%p, context-buffer-count:%d"
                     ,*(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x68));
    return 0;
  }
  uVar4 = 0;
  if (*(int *)(*(longlong *)(param_1 + 0x98) + 8) != 0) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x98) + 0x18);
      if (*(longlong *)(lVar1 + lVar3) != 0) {
        FUN_7ff6b4b32060(*(longlong **)(lVar1 + lVar3),L"source\\SessionBuffer.cpp",0xaf);
      }
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x10;
      *(undefined8 *)(lVar3 + *(longlong *)(*(longlong *)(param_1 + 0x98) + 0x18)) = 0;
      *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x98) + 0x10) + -8 + lVar2) = 0;
      *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x98) + 0x10) + -0x10 + lVar2) = 0;
      lVar3 = lVar3 + 8;
    } while (uVar4 < *(uint *)(*(longlong *)(param_1 + 0x98) + 8));
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x98) + 8) = 0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x98) + 0x20);
  if (*(int *)(lVar3 + 8) == 0) {
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    return 0;
  }
  *(longlong *)(param_1 + 0x98) = lVar3;
  *(longlong *)(param_1 + 0x38) = lVar3;
  return param_1 + 8;
}



// ===== sub_43750  FUN_7ff6b4b73750  size=155 =====

ulonglong FUN_7ff6b4b73750(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  wchar_t *pwVar5;
  char in_stack_fffffffffffffff8;
  
  uVar4 = 0;
  lVar3 = param_1 + 0x50;
  do {
    if (*(int *)(lVar3 + -4) != 0) {
      pwVar5 = L"== CRASH == [session], SessionSendBuffer Initialize error";
      FUN_7ff6b4b65bd0(0,L"source\\SessionBuffer.cpp",0xd8,
                       L"== CRASH == [session], SessionSendBuffer Initialize error",
                       in_stack_fffffffffffffff8);
      uVar2 = FUN_7ff6b4b64ff0(L"source\\SessionBuffer.cpp",0xd8,
                               L"== CRASH == [session], SessionSendBuffer Initialize error",pwVar5);
      return uVar2 & 0xffffffffffffff00;
    }
    uVar1 = uVar4 - 1;
    *(longlong *)(lVar3 + 8) = param_2;
    *(longlong *)(lVar3 + 0x10) = param_2 + 0x2a0;
    uVar4 = uVar4 + 1;
    *(undefined1 *)(lVar3 + -8) = 0;
    *(undefined8 *)(lVar3 + -4) = 0x2a;
    param_2 = param_2 + 0x3f0;
    *(ulonglong *)(lVar3 + 0x18) = param_1 + 0x48 + (ulonglong)(uVar1 & 1) * 0x28;
    lVar3 = lVar3 + 0x28;
  } while (uVar4 < 2);
  return 1;
}


