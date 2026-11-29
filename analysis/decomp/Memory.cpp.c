// #### module: Memory.cpp   (1 functions) ####

// ===== sub_3C6D0  FUN_7ff6b4b6c6d0  size=1010 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff6b4b6c6d0(int param_1,undefined8 *param_2,undefined8 param_3,wchar_t *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  HWND pHVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  size_t _MaxCount;
  int iVar8;
  longlong lVar9;
  undefined1 auStack_298 [32];
  char in_stack_fffffffffffffd88;
  _SYSTEM_INFO local_268;
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_298;
  lVar9 = (longlong)param_1;
  GetSystemInfo(&local_268);
  _DAT_7ff6b4bfbe5c = local_268.dwPageSize;
  DAT_7ff6b4bfbe58 = local_268.dwNumberOfProcessors;
  DAT_7ff6b4bfbc48 = local_268.dwAllocationGranularity;
  FUN_7ff6b4b6b770();
  if (DAT_7ff6b4bfba30 == (longlong *)0x0) {
    DAT_7ff6b4bfba30 = FUN_7ff6b4b6e5c0(0);
  }
  else {
    in_stack_fffffffffffffd88 = '\x01';
    FUN_7ff6b4b65bd0(0,L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",'\x01'
                    );
    param_4 = (wchar_t *)0x1;
    FUN_7ff6b4b64ff0(L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",1);
  }
  if (DAT_7ff6b4bfba38 == (longlong *)0x0) {
    DAT_7ff6b4bfba38 = FUN_7ff6b4b6e5c0(2);
  }
  else {
    in_stack_fffffffffffffd88 = '\x02';
    FUN_7ff6b4b65bd0(0,L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",'\x02'
                    );
    param_4 = (wchar_t *)0x2;
    FUN_7ff6b4b64ff0(L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",2);
  }
  if (DAT_7ff6b4bfc160 == (longlong *)0x0) {
    param_4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Daemon.cpp",0xa5,L"== CRASH == ASSERT CRASH",
                     in_stack_fffffffffffffd88);
    FUN_7ff6b4b64ff0(L"source\\Daemon.cpp",0xa5,L"== CRASH == ASSERT CRASH",param_4);
    FUN_7ff6b4b6ba10("source\\Daemon.cpp",0xa5,L"",param_4);
  }
  lVar6 = 1;
  if (1 < lVar9) {
    do {
      iVar2 = _wcsicmp((wchar_t *)param_2[lVar6],L"--version");
      if (iVar2 == 0) {
        uVar7 = (**(code **)(*DAT_7ff6b4bfc160 + 0x20))();
        wprintf(L"%s\n",uVar7);
        plVar5 = DAT_7ff6b4bfc160 + 0xb;
        uVar7 = (**(code **)(*DAT_7ff6b4bfc160 + 0x18))();
        wprintf(L"%s %s %s / PlatformBinary server %s\n",uVar7,L"service",plVar5);
        (**(code **)(*DAT_7ff6b4bfc160 + 0x38))();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < lVar9);
  }
  uVar7 = 0x104;
  GetModuleFileNameW((HMODULE)0x0,local_238,0x104);
  PathRemoveFileSpecW(local_238);
  PathAddBackslashW(local_238);
  FUN_7ff6b4b6e590((wchar_t *)(DAT_7ff6b4bfc160 + 0x5e),local_238,uVar7,param_4);
  pHVar4 = GetConsoleWindow();
  if (pHVar4 == (HWND)0x0) {
    DAT_7ff6b4bfb99c = 0;
  }
  else {
    iVar2 = 1;
    DAT_7ff6b4bfb99c = 2;
    lVar6 = 1;
    if (1 < lVar9) {
      iVar8 = 3;
      do {
        iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--help");
        if (iVar3 == 0) {
          FUN_7ff6b4b6c470(*param_2);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--text");
        if (iVar3 == 0) {
          DAT_7ff6b4bfb99c = 1;
        }
        else {
          iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--window");
          if (iVar3 == 0) {
            DAT_7ff6b4bfb99c = 2;
          }
          else {
            iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--install");
            if ((iVar3 == 0) && (iVar8 < param_1)) {
              FUN_7ff6b4b799a0((wchar_t *)param_2[(longlong)iVar2 + 1]);
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            iVar3 = _wcsicmp((wchar_t *)param_2[lVar6],L"--uninstall");
            if (iVar3 == 0) {
              FUN_7ff6b4b79c20((wchar_t *)param_2[(longlong)iVar2 + 1]);
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            _MaxCount = (size_t)DAT_7ff6b4bf5a48;
            iVar3 = _wcsnicmp((wchar_t *)param_2[lVar6],L"--conf",_MaxCount);
            if (iVar3 != 0) {
              FUN_7ff6b4b6c470(*param_2);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            FUN_7ff6b4b6e590((wchar_t *)(DAT_7ff6b4bfc160 + 0x5e),
                             (wchar_t *)(param_2[lVar6] + 2 + (longlong)DAT_7ff6b4bf5a48 * 2),
                             _MaxCount,param_4);
          }
        }
        lVar6 = lVar6 + 1;
        iVar2 = iVar2 + 1;
        iVar8 = iVar8 + 1;
      } while (lVar6 < lVar9);
    }
  }
  plVar5 = FUN_7ff6b4b6c580();
  FUN_7ff6b4b6cd30(plVar5,DAT_7ff6b4bfb99c != 0);
  return;
}


