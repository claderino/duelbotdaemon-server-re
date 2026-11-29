// #### module: WinServiceConsole.cpp   (11 functions) ####

// ===== sub_3A420  FUN_7ff6b4b6a420  size=71 =====

undefined8 * FUN_7ff6b4b6a420(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff6b4bdbbf0;
  if (param_1[3] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[3],L"source\\PacketUtil.cpp",0x12e);
    param_1[3] = 0;
  }
  return param_1;
}



// ===== sub_3A490  FUN_7ff6b4b6a490  size=271 =====

ulonglong FUN_7ff6b4b6a490(longlong *param_1,longlong param_2,short param_3)

{
  short sVar1;
  longlong lVar2;
  ulonglong uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[3] == 0) {
    *(undefined4 *)(param_1 + 4) = 4000;
    lVar2 = (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                      (DAT_7ff6b4bfba38,4000,L"source\\PacketUtil.cpp",0x14b);
    param_1[3] = lVar2;
  }
  if (param_1[1] != param_1[3]) {
    param_1[1] = param_1[3];
    *(undefined4 *)(param_1 + 2) = 0;
  }
  uVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
  sVar1 = (short)uVar3;
  if (sVar1 < 0) {
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    iVar5 = (int)param_1[4];
    iVar6 = (int)param_3 - (int)sVar1;
    if (iVar5 - (int)param_1[2] < iVar6) {
      do {
        iVar5 = iVar5 * 2;
      } while (iVar5 - (int)param_1[2] < iVar6);
      *(int *)(param_1 + 4) = iVar5;
      lVar2 = (**(code **)(*DAT_7ff6b4bfba38 + 0x28))
                        (DAT_7ff6b4bfba38,param_1[3],(longlong)iVar5,L"source\\PacketUtil.cpp",0x15a
                        );
      param_1[3] = lVar2;
      param_1[1] = lVar2;
    }
    pvVar4 = memmove((void *)((longlong)(int)param_1[2] + param_1[3]),(void *)(sVar1 + param_2),
                     (longlong)iVar6);
    *(int *)(param_1 + 2) = (int)param_1[2] + ((int)param_3 - (int)sVar1);
    uVar3 = CONCAT71((int7)((ulonglong)pvVar4 >> 8),1);
  }
  return uVar3;
}



// ===== sub_3A7E0  FUN_7ff6b4b6a7e0  size=114 =====

void FUN_7ff6b4b6a7e0(longlong *param_1)

{
  char unaff_BL;
  wchar_t *pwVar1;
  
  if (*param_1 == 0) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                     ,0x7a,L"",pwVar1);
  }
  if ((int)param_1[1] == 1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  }
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  return;
}



// ===== sub_49390  FUN_7ff6b4b79390  size=124 =====

undefined1 FUN_7ff6b4b79390(undefined8 param_1)

{
  char unaff_BL;
  wchar_t *pwVar1;
  
  if (DAT_7ff6b4bfbe60 == 0) {
    DAT_7ff6b4bfbe60 = param_1;
    return 1;
  }
  pwVar1 = L"== CRASH == ASSERT CRASH";
  FUN_7ff6b4b65bd0(0,L"source\\WinServiceConsole.cpp",0x20,L"== CRASH == ASSERT CRASH",unaff_BL);
  FUN_7ff6b4b64ff0(L"source\\WinServiceConsole.cpp",0x20,L"== CRASH == ASSERT CRASH",pwVar1);
  FUN_7ff6b4b6ba10("source\\WinServiceConsole.cpp",0x20,L"",pwVar1);
  DAT_7ff6b4bfbe60 = param_1;
  return 1;
}



// ===== sub_49690  FUN_7ff6b4b79690  size=102 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b79690(undefined8 param_1,int param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  undefined1 auStack_238 [32];
  wchar_t local_218 [256];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_238;
  local_res20 = param_4;
  vswprintf_s(local_218,0xff,param_3,(va_list)&local_res20);
  FUN_7ff6b4b79870(param_2 == 0,local_218);
  return;
}



// ===== sub_49700  FUN_7ff6b4b79700  size=57 =====

ulonglong FUN_7ff6b4b79700(longlong param_1,int param_2)

{
  BOOL BVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  
  if (param_2 != 1) {
    uVar2 = FUN_7ff6b4b79740(param_1,*(int *)(param_1 + 0xc4));
    return uVar2;
  }
  uVar2 = DAT_7ff6b4bfc160;
  if ((DAT_7ff6b4bfc160 != 0) && (*(HANDLE *)(DAT_7ff6b4bfc160 + 0x28) != (HANDLE)0x0)) {
    BVar1 = SetEvent(*(HANDLE *)(DAT_7ff6b4bfc160 + 0x28));
    uVar2 = CONCAT44(extraout_var,BVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_49740  FUN_7ff6b4b79740  size=119 =====

ulonglong FUN_7ff6b4b79740(longlong param_1,int param_2)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  
  *(int *)(param_1 + 0xc4) = param_2;
  *(undefined8 *)(param_1 + 200) = 1;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if ((param_2 == 4) || (param_2 == 1)) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  else {
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xbc);
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  }
  BVar1 = SetServiceStatus(*(SERVICE_STATUS_HANDLE *)(param_1 + 0xe0),
                           (LPSERVICE_STATUS)(param_1 + 0xc0));
  if (BVar1 == 0) {
    uVar2 = FUN_7ff6b4b79870('\x01',L"SetServiceStatus failed");
    return uVar2 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
}



// ===== sub_497C0  FUN_7ff6b4b797c0  size=172 =====

wchar_t * FUN_7ff6b4b797c0(wchar_t *param_1)

{
  DWORD DVar1;
  int iVar2;
  LPCWSTR local_res8;
  
  local_res8 = (LPCWSTR)0x0;
  DVar1 = GetLastError();
  DVar1 = FormatMessageW(0x3100,(LPCVOID)0x0,DVar1,0,(LPWSTR)&local_res8,0,(va_list *)0x0);
  if ((DVar1 == 0) || (0xff < (int)(DVar1 + 0xe))) {
    *param_1 = L'\0';
  }
  else {
    iVar2 = lstrlenW(local_res8);
    local_res8[(longlong)iVar2 + -2] = L'\0';
    GetLastError();
    FUN_7ff6b4b657c0(param_1,0xff,L"%s (0x%x)",local_res8);
  }
  if (local_res8 != (LPCWSTR)0x0) {
    LocalFree(local_res8);
  }
  return param_1;
}



// ===== sub_49870  FUN_7ff6b4b79870  size=304 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b79870(char param_1,undefined8 param_2)

{
  longlong *plVar1;
  WORD wType;
  DWORD DVar2;
  LPCWSTR lpSourceName;
  HANDLE hEventLog;
  undefined8 uVar3;
  undefined1 auStackY_288 [32];
  wchar_t *local_238;
  undefined8 local_230;
  wchar_t local_228 [256];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_288;
  DVar2 = GetLastError();
  plVar1 = DAT_7ff6b4bfc160;
  *(DWORD *)(DAT_7ff6b4bfbe60 + 0xb8) = DVar2;
  lpSourceName = (LPCWSTR)(**(code **)(*plVar1 + 8))();
  hEventLog = RegisterEventSourceW((LPCWSTR)0x0,lpSourceName);
  uVar3 = (**(code **)(*DAT_7ff6b4bfc160 + 8))();
  FUN_7ff6b4b657c0(local_228,0xff,L"%s %s: %d",uVar3);
  local_238 = local_228;
  if (hEventLog != (HANDLE)0x0) {
    wType = 4;
    if (param_1 != '\0') {
      wType = 1;
    }
    local_230 = param_2;
    ReportEventW(hEventLog,wType,0,0,(PSID)0x0,2,0,&local_238,(LPVOID)0x0);
    DeregisterEventSource(hEventLog);
  }
  return;
}



// ===== sub_499A0  FUN_7ff6b4b799a0  size=640 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b799a0(wchar_t *param_1)

{
  WCHAR WVar1;
  longlong *plVar2;
  DWORD DVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  wchar_t *pwVar7;
  undefined4 extraout_var;
  SC_HANDLE hSCManager;
  SC_HANDLE hSCObject;
  WCHAR *pWVar8;
  undefined1 auStackY_cd8 [32];
  wchar_t local_c68 [264];
  wchar_t local_a58 [264];
  wchar_t local_848 [256];
  WCHAR local_648 [784];
  ulonglong local_28;
  
  plVar2 = DAT_7ff6b4bfc160;
  uVar5 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_cd8;
  if (DAT_7ff6b4bfc160 != (longlong *)0x0) {
    local_28 = uVar5;
    lVar6 = (**(code **)(*DAT_7ff6b4bfc160 + 8))(DAT_7ff6b4bfc160);
    uVar5 = 0;
    if (lVar6 != 0) {
      lVar6 = (**(code **)(*plVar2 + 0x20))(plVar2);
      uVar5 = 0;
      if (lVar6 != 0) {
        pwVar7 = (wchar_t *)(**(code **)(*plVar2 + 8))(plVar2);
        wcscpy_s(local_a58,0x104,pwVar7);
        pwVar7 = (wchar_t *)(**(code **)(*plVar2 + 0x20))(plVar2);
        wcscpy_s(local_c68,0x104,pwVar7);
        if (param_1 != (wchar_t *)0x0) {
          wcscat_s(local_a58,0x104,param_1);
          wcscat_s(local_c68,0x104,param_1);
        }
        local_648[0] = L'\"';
        DVar3 = GetModuleFileNameW((HMODULE)0x0,local_648 + 1,0x30c);
        if (DVar3 != 0) {
          uVar5 = 0xffffffffffffffff;
          pWVar8 = local_648;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            WVar1 = *pWVar8;
            pWVar8 = pWVar8 + 1;
          } while (WVar1 != L'\0');
          lVar6 = ~uVar5 - 1;
          local_648[lVar6] = L'\"';
          swprintf_s(local_648 + ~uVar5,0x30b - lVar6,L" \"--conf=%s\"");
          hSCManager = OpenSCManagerW((LPCWSTR)0x0,(LPCWSTR)0x0,0xf003f);
          if (hSCManager == (SC_HANDLE)0x0) {
            FUN_7ff6b4b797c0(local_848);
            wprintf(L"OpenSCManager failed - %s\n");
            return 0;
          }
          hSCObject = CreateServiceW(hSCManager,local_a58,local_c68,0xf01ff,0x10,3,1,local_648,
                                     (LPCWSTR)0x0,(LPDWORD)0x0,L"",(LPCWSTR)0x0,(LPCWSTR)0x0);
          if (hSCObject == (SC_HANDLE)0x0) {
            FUN_7ff6b4b797c0(local_848);
            wprintf(L"CreateService failed - %s\n");
            CloseServiceHandle(hSCManager);
            return 0;
          }
          wprintf(L"[%s] was registered.\n");
          CloseServiceHandle(hSCObject);
          CloseServiceHandle(hSCManager);
          return 1;
        }
        FUN_7ff6b4b797c0(local_848);
        iVar4 = wprintf(L"Unable to register [%s] - %s\n");
        uVar5 = CONCAT44(extraout_var,iVar4);
      }
    }
  }
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_49C20  FUN_7ff6b4b79c20  size=654 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b79c20(wchar_t *param_1)

{
  longlong *plVar1;
  BOOL BVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  wchar_t *pwVar6;
  SC_HANDLE hSCManager;
  SC_HANDLE hService;
  undefined1 auStack_678 [32];
  _SERVICE_STATUS local_658;
  wchar_t local_638 [264];
  wchar_t local_428 [256];
  wchar_t local_228 [264];
  ulonglong local_18;
  
  plVar1 = DAT_7ff6b4bfc160;
  uVar4 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_678;
  if (DAT_7ff6b4bfc160 != (longlong *)0x0) {
    local_18 = uVar4;
    lVar5 = (**(code **)(*DAT_7ff6b4bfc160 + 8))(DAT_7ff6b4bfc160);
    uVar4 = 0;
    if (lVar5 != 0) {
      lVar5 = (**(code **)(*plVar1 + 0x20))(plVar1);
      uVar4 = 0;
      if (lVar5 != 0) {
        pwVar6 = (wchar_t *)(**(code **)(*plVar1 + 8))(plVar1);
        wcscpy_s(local_228,0x104,pwVar6);
        pwVar6 = (wchar_t *)(**(code **)(*plVar1 + 0x20))(plVar1);
        wcscpy_s(local_638,0x104,pwVar6);
        if (param_1 != (wchar_t *)0x0) {
          wcscat_s(local_228,0x104,param_1);
          wcscat_s(local_638,0x104,param_1);
        }
        hSCManager = OpenSCManagerW((LPCWSTR)0x0,(LPCWSTR)0x0,0xf003f);
        if (hSCManager == (SC_HANDLE)0x0) {
          FUN_7ff6b4b797c0(local_428);
          wprintf(L"OpenSCManager failed - %s\n");
          return 0;
        }
        hService = OpenServiceW(hSCManager,local_228,0xf01ff);
        if (hService == (SC_HANDLE)0x0) {
          FUN_7ff6b4b797c0(local_428);
          wprintf(L"OpenService failed - %s\n");
          CloseServiceHandle(hSCManager);
          return 0;
        }
        BVar2 = ControlService(hService,1,&local_658);
        if (BVar2 != 0) {
          wprintf(L"Stopping [%s]...");
          Sleep(1000);
          iVar3 = QueryServiceStatus(hService,&local_658);
          while ((iVar3 != 0 && (local_658.dwCurrentState == 3))) {
            wprintf(L".");
            Sleep(1000);
            iVar3 = QueryServiceStatus(hService,&local_658);
          }
          pwVar6 = L"\n[%s] was stopped.\n";
          if (local_658.dwCurrentState != 1) {
            pwVar6 = L"\nFailed to stop [%s].\n";
          }
          wprintf(pwVar6);
        }
        BVar2 = DeleteService(hService);
        if (BVar2 == 0) {
          FUN_7ff6b4b797c0(local_428);
          wprintf(L"DeleteService failed - %s\n");
          CloseServiceHandle(hService);
          CloseServiceHandle(hSCManager);
          return 0;
        }
        wprintf(L"[%s] was unregistered.\n");
        CloseServiceHandle(hService);
        CloseServiceHandle(hSCManager);
        return 1;
      }
    }
  }
  return uVar4 & 0xffffffffffffff00;
}


