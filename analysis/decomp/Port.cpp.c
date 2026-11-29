// #### module: Port.cpp   (11 functions) ####

// ===== sub_3BA10  FUN_7ff6b4b6ba10  size=162 =====

void FUN_7ff6b4b6ba10(undefined8 param_1,undefined4 param_2,wchar_t *param_3,undefined8 param_4)

{
  HANDLE hHeap;
  undefined8 local_res20;
  undefined8 *local_28 [3];
  
  local_res20 = param_4;
  hHeap = GetProcessHeap();
  local_28[0] = HeapAlloc(hHeap,0,0x2010);
  *local_28[0] = param_1;
  *(undefined4 *)(local_28[0] + 1) = param_2;
  _vswprintf_c_l((wchar_t *)((longlong)local_28[0] + 0xc),0x1000,param_3,(_locale_t)0x0,
                 (va_list)&local_res20);
  RaiseException(0xc000ffff,1,1,(ULONG_PTR *)local_28);
  if (*(HANDLE *)(DAT_7ff6b4bfc160 + 0x28) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(DAT_7ff6b4bfc160 + 0x28));
  }
  Sleep(1000);
  return;
}



// ===== sub_3BAC0  FUN_7ff6b4b6bac0  size=2470 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b6bac0(undefined8 *param_1)

{
  wchar_t wVar1;
  uint *puVar2;
  longlong *plVar3;
  LPCVOID lpAddress;
  longlong lVar4;
  PVOID pvVar5;
  bool bVar6;
  DWORD DVar7;
  int iVar8;
  HANDLE pvVar9;
  HANDLE pvVar10;
  SIZE_T SVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  wchar_t *pwVar15;
  size_t sVar16;
  ulonglong uVar17;
  undefined1 auStackY_1308 [32];
  DWORD local_12c8;
  uint local_12c4;
  int local_12c0 [2];
  DWORD local_12b8;
  undefined8 *local_12b4;
  undefined4 local_12ac;
  _MEMORY_BASIC_INFORMATION local_12a8;
  longlong local_1278;
  __time64_t local_1270;
  uint local_1268 [2];
  HMODULE local_1260;
  code *local_1250;
  code *local_1230;
  code *local_1228;
  code *local_1210;
  longlong local_1208;
  tm local_1200;
  CHAR local_11d8 [258];
  undefined2 local_10d6;
  int local_10d4;
  longlong local_10d0;
  char local_10c8 [64];
  wchar_t local_1088 [264];
  WCHAR local_e78 [12];
  undefined4 local_e60;
  char local_c58 [2048];
  wchar_t local_458 [264];
  wchar_t local_248 [264];
  ulonglong local_38;
  undefined8 local_30;
  
  lVar4 = DAT_7ff6b4bfc158;
  local_30 = 0x7ff6b4b6badd;
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_1308;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02910);
  if (*(LPTOP_LEVEL_EXCEPTION_FILTER *)(lVar4 + 8) != (LPTOP_LEVEL_EXCEPTION_FILTER)0x0) {
    SetUnhandledExceptionFilter(*(LPTOP_LEVEL_EXCEPTION_FILTER *)(lVar4 + 8));
    *(undefined8 *)(lVar4 + 8) = 0;
  }
  FUN_7ff6b4b65a20();
  if (*(int *)*param_1 == -0x3fffff03) {
    OutputDebugStringW(L"***************************************\n");
    OutputDebugStringW(L"** EXCEPTION_STACK_OVERFLOW occurred **\n");
    OutputDebugStringW(L"***************************************\n");
  }
  puVar2 = (uint *)*param_1;
  local_1270 = _time64((__time64_t *)0x0);
  local_12b8 = GetCurrentThreadId();
  local_12ac = 0;
  local_12b4 = param_1;
  _localtime64_s(&local_1200,&local_1270);
  if (*(longlong *)(*(longlong *)ThreadLocalStoragePointer + 0x28) == 0) {
    GetCurrentThreadId();
    swprintf_s(local_1088,0x104,L"%sMain(%d)");
  }
  else {
    plVar3 = *(longlong **)(*(longlong *)ThreadLocalStoragePointer + 0x28);
    GetCurrentThreadId();
    (**(code **)(*plVar3 + 0x10))(plVar3);
    swprintf_s(local_1088,0x104,L"%s%s(%d)");
  }
  uVar13 = 0xffffffffffffffff;
  pwVar15 = local_1088;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    wVar1 = *pwVar15;
    pwVar15 = pwVar15 + 1;
  } while (wVar1 != L'\0');
  wcsftime(local_1088 + (~uVar13 - 1),0x104 - (~uVar13 - 1),L",%Y%m%d-%H%M%S",&local_1200);
  uVar13 = 0xffffffffffffffff;
  pwVar15 = local_1088;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    wVar1 = *pwVar15;
    pwVar15 = pwVar15 + 1;
  } while (wVar1 != L'\0');
  sVar16 = ~uVar13 - 1;
  wcsncpy(local_248,local_1088,~uVar13 - 1);
  local_248[sVar16] = L'\0';
  wcsncpy(local_458,local_1088,sVar16);
  local_458[sVar16] = L'\0';
  sVar16 = 0x104 - sVar16;
  wcsncat(local_1088,L".log",sVar16);
  wcsncat(local_248,L",tiny.dmp",sVar16);
  wcsncat(local_458,L".dmp",sVar16);
  strftime(local_10c8,0x40,"%Y/%m/%d %H:%M:%S",&local_1200);
  memset(local_1268,0,0x60);
  FUN_7ff6b4b6abb0(u_D__log_DuelBotDaemon_fatal__7ff6b4bfba40);
  if (((local_1260 != (HMODULE)0x0) ||
      (bVar6 = FUN_7ff6b4b6b150(local_1268,(LPCWSTR)(lVar4 + 0x10)), bVar6)) &&
     ((*(byte *)(lVar4 + 0x218) & 4) != 0)) {
    if (((*(byte *)(lVar4 + 0x21c) & 2) != 0) &&
       (pvVar9 = CreateFileW(local_248,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0),
       pvVar9 != (HANDLE)0xffffffffffffffff)) {
      DVar7 = GetCurrentProcessId();
      pvVar10 = GetCurrentProcess();
      (*local_1210)(pvVar10,DVar7,pvVar9,1);
      CloseHandle(pvVar9);
    }
    pvVar9 = CreateFileW(local_458,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
    if (pvVar9 != (HANDLE)0xffffffffffffffff) {
      DVar7 = GetCurrentProcessId();
      pvVar10 = GetCurrentProcess();
      (*local_1210)(pvVar10,DVar7,pvVar9,*(undefined4 *)(lVar4 + 0x21c));
      CloseHandle(pvVar9);
    }
  }
  pvVar9 = CreateFileW(local_1088,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x80000000,(HANDLE)0x0);
  if (pvVar9 == (HANDLE)0xffffffffffffffff) goto LAB_7ff6b4b6c402;
  DVar7 = sprintf_s(local_c58,0x800,"Time: %s\r\n");
  if (DVar7 != 0) {
    WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
  }
  FUN_7ff6b4b6ad30(*puVar2);
  DVar7 = sprintf_s(local_c58,0x800,"Code: %s [%08X]\r\n");
  if (DVar7 != 0) {
    WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
  }
  lpAddress = *(LPCVOID *)(puVar2 + 4);
  SVar11 = VirtualQuery(lpAddress,&local_12a8,0x30);
  pvVar5 = local_12a8.AllocationBase;
  if ((SVar11 != 0) &&
     (DVar7 = GetModuleFileNameW(local_12a8.AllocationBase,local_e78,0x104), DVar7 != 0)) {
    local_10d6 = 0;
    WideCharToMultiByte(0,0,local_e78,-1,local_11d8,0x103,(LPCSTR)0x0,(LPBOOL)0x0);
    iVar8 = ((HMODULE)((longlong)pvVar5 + 0x3c))->unused;
    lVar14 = (longlong)&((HMODULE)((longlong)pvVar5 + 0x18))->unused +
             (longlong)iVar8 +
             (ulonglong)
             *(ushort *)((longlong)&((HMODULE)((longlong)pvVar5 + 0x14))->unused + (longlong)iVar8);
    uVar13 = (longlong)lpAddress - (longlong)pvVar5;
    for (local_12c4 = 0;
        local_12c4 <
        *(ushort *)((longlong)&((HMODULE)((longlong)pvVar5 + 4))->unused + (longlong)iVar8 + 2);
        local_12c4 = local_12c4 + 1) {
      uVar17 = (ulonglong)*(uint *)(lVar14 + 0xc);
      uVar12 = *(uint *)(lVar14 + 8);
      if (*(uint *)(lVar14 + 8) < *(uint *)(lVar14 + 0x10)) {
        uVar12 = *(uint *)(lVar14 + 0x10);
      }
      if ((uVar17 <= uVar13) && (uVar13 <= uVar12 + uVar17)) {
        local_10d4 = local_12c4 + 1;
        local_10d0 = uVar13 - uVar17;
        break;
      }
      lVar14 = lVar14 + 0x28;
      local_1208 = lVar14;
    }
  }
  DVar7 = sprintf_s(local_c58,0x800,"Address: %016p %s [%04X:%016I64X]\r\n");
  if (DVar7 != 0) {
    WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
  }
  if ((*puVar2 == 0xc000ffff) && (puVar2[6] != 0)) {
    DVar7 = sprintf_s(local_c58,0x800,"Assert Failed: %s, %d\r\n");
    if (DVar7 != 0) {
      WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
    }
    DVar7 = sprintf_s(local_c58,0x800,"Assert Description: %S\r\n");
LAB_7ff6b4b6c385:
    if (DVar7 != 0) {
      WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
    }
  }
  else {
    local_e78[0] = L'Ƞ';
    local_e78[1] = L'\0';
    local_e60 = 0x200;
    local_12a8.AllocationBase = (HMODULE)0x0;
    local_12a8.AllocationProtect = 0;
    local_12a8._20_4_ = 0;
    local_12a8.RegionSize = 0;
    local_12a8.State = 0;
    local_12a8.Protect = 0;
    local_12a8.BaseAddress = (PVOID)0x28;
    DVar7 = sprintf_s(local_c58,0x800,"Crashed at ");
    if (DVar7 != 0) {
      WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
    }
    if ((local_1260 != (HMODULE)0x0) ||
       (bVar6 = FUN_7ff6b4b6b150(local_1268,(LPCWSTR)(lVar4 + 0x10)), bVar6)) {
      pvVar10 = GetCurrentProcess();
      iVar8 = (*local_1230)(pvVar10,*(undefined8 *)(puVar2 + 4),&local_1278,local_e78);
      if (iVar8 != 0) {
        if (local_1278 == 0) {
          DVar7 = sprintf_s(local_c58,0x800,"%s");
        }
        else {
          DVar7 = sprintf_s(local_c58,0x800,"%s() + %I64d byte(s)");
        }
        if (DVar7 != 0) {
          WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
        }
      }
    }
    if ((local_1260 != (HMODULE)0x0) ||
       (bVar6 = FUN_7ff6b4b6b150(local_1268,(LPCWSTR)(lVar4 + 0x10)), bVar6)) {
      pvVar10 = GetCurrentProcess();
      iVar8 = (*local_1228)(pvVar10,*(undefined8 *)(puVar2 + 4),local_12c0,&local_12a8);
      if (iVar8 != 0) {
        if (local_12c0[0] == 0) {
          DVar7 = sprintf_s(local_c58,0x800," {%s, line %d}");
        }
        else {
          DVar7 = sprintf_s(local_c58,0x800," {%s, line %d + %d byte(s)}");
        }
        if (DVar7 != 0) {
          WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
        }
      }
    }
    DVar7 = sprintf_s(local_c58,0x800,"\r\n");
    if (DVar7 != 0) {
      WriteFile(pvVar9,local_c58,DVar7,&local_12c8,(LPOVERLAPPED)0x0);
    }
    if ((*puVar2 == 0xc0000005) && (1 < puVar2[6])) {
      DVar7 = sprintf_s(local_c58,0x800,"Access Violataion: %s 0x%Ix\r\n");
      goto LAB_7ff6b4b6c385;
    }
  }
  if ((*(byte *)(lVar4 + 0x218) & 1) != 0) {
    FUN_7ff6b4b6afa0(pvVar9);
  }
  if (((local_1260 != (HMODULE)0x0) ||
      (bVar6 = FUN_7ff6b4b6b150(local_1268,(LPCWSTR)(lVar4 + 0x10)), bVar6)) &&
     ((*(byte *)(lVar4 + 0x218) & 2) != 0)) {
    FUN_7ff6b4b6b2f0(pvVar9,(longlong)local_1268,(longlong)param_1);
  }
  CloseHandle(pvVar9);
LAB_7ff6b4b6c402:
  if (local_1260 != (HMODULE)0x0) {
    pvVar9 = GetCurrentProcess();
    (*local_1250)(pvVar9);
    FreeLibrary(local_1260);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02910);
  return 0;
}



// ===== sub_3C470  FUN_7ff6b4b6c470  size=262 =====

void FUN_7ff6b4b6c470(undefined8 param_1)

{
  wprintf(L"Usage: %s [<option>]\n",param_1);
  wprintf(L"      %s\n",L"--help");
  wprintf(L"        : this screen.\n");
  wprintf(L"      %s\n",L"--version");
  wprintf(L"        : version.\n");
  wprintf(L"      %s\n",L"--window");
  wprintf(L"        : window console mode. DEFAULT\n");
  wprintf(L"      %s\n",L"--window-exitcmd");
  wprintf(L"        : window console mode and exit cmd\n");
  wprintf(L"      %s\n",L"--text");
  wprintf(L"        : text console mode.\n");
  wprintf(L"      %s [<postfix>] [<confdir>]\n",L"--install");
  wprintf(L"        : install service [with service name <postfix>] [with config dir <confdir>].\n")
  ;
  wprintf(L"      %s [<postfix>]\n",L"--uninstall");
  wprintf(L"        : uninstall service [with service name <postfix>].\n");
                    /* WARNING: Subroutine does not return */
  exit(1);
}



// ===== sub_43D40  FUN_7ff6b4b73d40  size=237 =====

void FUN_7ff6b4b73d40(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_7ff6b4bded88;
  if (*(char *)((longlong)param_1 + 0x1c) != '\0') {
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x2b,L"== CRASH == [port], not cleared, id: %d",
                     (char)*(undefined4 *)(param_1 + 3));
    FUN_7ff6b4b64ff0(L"source\\Port.cpp",0x2b,L"== CRASH == [port], not cleared, id: %d",
                     (ulonglong)*(uint *)(param_1 + 3));
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
    *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  }
  puVar1 = param_1 + 0x14;
  FUN_7ff6b4b74c90((longlong)puVar1);
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*puVar1,
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  *puVar1 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xf));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  *param_1 = &PTR_FUN_7ff6b4bded68;
  FUN_7ff6b4b54cd0(param_1);
  return;
}



// ===== sub_43E30  FUN_7ff6b4b73e30  size=294 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_7ff6b4b73e30(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  LPVOID pvVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x36,
                     L"== CRASH == [port], session pool is already initialized, id: %d",
                     (char)*(undefined4 *)(param_1 + 0x18));
    uVar2 = FUN_7ff6b4b64ff0(L"source\\Port.cpp",0x36,
                             L"== CRASH == [port], session pool is already initialized, id: %d",
                             (ulonglong)*(uint *)(param_1 + 0x18));
    return uVar2 & 0xffffffffffffff00;
  }
  *(undefined1 *)(param_1 + 0x1d) = 0;
  uVar1 = (param_2 * param_3) / 100;
  uVar2 = (ulonglong)(uint)-(param_2 * param_3 >> 0x1f);
  if (0 < (int)uVar1) {
    uVar5 = (ulonglong)uVar1;
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x78));
      if (*(ulonglong *)(param_1 + 0x70) <= *(ulonglong *)(param_1 + 0x68)) {
        pvVar3 = VirtualAlloc((LPVOID)0x0,*(SIZE_T *)(param_1 + 0x60),0x3000,4);
        *(LPVOID *)(param_1 + 0x68) = pvVar3;
        *(longlong *)(param_1 + 0x70) = (longlong)pvVar3 + *(longlong *)(param_1 + 0x60);
      }
      puVar4 = *(undefined8 **)(param_1 + 0x68);
      *(longlong *)(param_1 + 0x68) = (longlong)puVar4 + *(longlong *)(param_1 + 0x58);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x78));
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        puVar4 = FUN_7ff6b4b66d20(puVar4);
      }
      uVar2 = FUN_7ff6b4b74210(param_1,puVar4);
      LOCK();
      _DAT_7ff6b4bfbe80 = _DAT_7ff6b4bfbe80 + 1;
      UNLOCK();
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return CONCAT71((int7)(uVar2 >> 8),1);
}



// ===== sub_43F60  FUN_7ff6b4b73f60  size=514 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff6b4b73f60(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  DWORD local_res8 [2];
  undefined8 local_38 [4];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  if (*(char *)(param_1 + 0x1c) == '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x59,L"[port], cannot make session, id: %d",
                     (char)*(undefined4 *)(param_1 + 0x18));
    return (undefined8 *)0x0;
  }
  if (*(char *)(param_1 + 0x1d) == '\0') {
    puVar3 = *(undefined8 **)(param_1 + 0x20);
    if (puVar3 != (undefined8 *)0x0) {
      lVar2 = puVar3[0xc];
      *(longlong *)(param_1 + 0x20) = lVar2;
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
      goto LAB_7ff6b4b740df;
    }
  }
  else if (*(longlong *)(param_1 + 0xc0) != 0) {
    plVar1 = FUN_7ff6b4b74b30((undefined8 *)(param_1 + 0xa0),local_38);
    if ((longlong *)*plVar1 == (longlong *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *(longlong *)*plVar1;
    }
    uVar4 = (ulonglong)plVar1[2] >> 1;
    if (*(ulonglong *)(lVar2 + 0x10) <= uVar4) {
      uVar4 = uVar4 - *(ulonglong *)(lVar2 + 0x10);
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)(*(longlong *)(lVar2 + 8) + uVar4 * 8) +
              (ulonglong)((uint)plVar1[2] & 1) * 8);
    if (*(longlong *)(param_1 + 0xc0) != 0) {
      *(longlong *)(param_1 + 0xb8) = *(longlong *)(param_1 + 0xb8) + 1;
      uVar4 = *(ulonglong *)(param_1 + 0xb8);
      lVar2 = *(longlong *)(param_1 + 0xc0) + -1;
      if ((ulonglong)(*(longlong *)(param_1 + 0xb0) * 2) <= uVar4) {
        uVar4 = 0;
      }
      *(longlong *)(param_1 + 0xc0) = lVar2;
      *(ulonglong *)(param_1 + 0xb8) = uVar4;
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0xb8) = 0;
      }
    }
    local_res8[0] = 0;
    VirtualProtect(puVar3,*(SIZE_T *)(param_1 + 0x58),4,local_res8);
    goto LAB_7ff6b4b740df;
  }
  puVar3 = (undefined8 *)FUN_7ff6b4b750f0((longlong *)(param_1 + 0x58));
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = FUN_7ff6b4b66d20(puVar3);
  }
  LOCK();
  _DAT_7ff6b4bfbe80 = _DAT_7ff6b4bfbe80 + 1;
  UNLOCK();
LAB_7ff6b4b740df:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  if (puVar3 == (undefined8 *)0x0) {
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x85,L"[port], cannot make session, id: %d",
                     (char)*(undefined4 *)(param_1 + 0x18));
    return (undefined8 *)0x0;
  }
  LOCK();
  _DAT_7ff6b4bfbec0 = _DAT_7ff6b4bfbec0 + 1;
  UNLOCK();
  FUN_7ff6b4b66e40(puVar3,*(undefined4 *)(param_1 + 0x18),param_2);
  FUN_7ff6b4b31f80(param_1,L"source\\Port.cpp",0x8c);
  return puVar3;
}



// ===== sub_44170  FUN_7ff6b4b74170  size=153 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff6b4b74170(longlong *param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x95,
                     L"== CRASH == [port], invalid session in removing, id: %d",(char)param_1[3]);
    FUN_7ff6b4b64ff0(L"source\\Port.cpp",0x95,
                     L"== CRASH == [port], invalid session in removing, id: %d",
                     (ulonglong)*(uint *)(param_1 + 3));
    return;
  }
  LOCK();
  _DAT_7ff6b4bfbec0 = _DAT_7ff6b4bfbec0 + -1;
  UNLOCK();
  (**(code **)*param_2)(param_2,0);
  FUN_7ff6b4b74210((longlong)param_1,param_2);
  FUN_7ff6b4b32060(param_1,L"source\\Port.cpp",0x9c);
  return;
}



// ===== sub_44210  FUN_7ff6b4b74210  size=146 =====

void FUN_7ff6b4b74210(longlong param_1,LPVOID param_2)

{
  DWORD local_res8 [2];
  LPVOID local_res10;
  
  local_res10 = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  if (*(char *)(param_1 + 0x1d) == '\0') {
    if (*(longlong *)(param_1 + 0x28) == 0) {
      *(LPVOID *)(param_1 + 0x20) = param_2;
      *(LPVOID *)(param_1 + 0x28) = param_2;
    }
    else {
      *(LPVOID *)(*(longlong *)(param_1 + 0x28) + 0x60) = param_2;
      *(LPVOID *)(param_1 + 0x28) = param_2;
    }
  }
  else {
    local_res8[0] = 0;
    VirtualProtect(param_2,*(SIZE_T *)(param_1 + 0x58),2,local_res8);
    FUN_7ff6b4b74a70(param_1 + 0xa0,&local_res10);
  }
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b7429b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  return;
}



// ===== sub_442B0  FUN_7ff6b4b742b0  size=512 =====

undefined8
FUN_7ff6b4b742b0(undefined4 *param_1,undefined4 param_2,u_short param_3,undefined4 param_4,
                undefined1 param_5,HANDLE param_6,longlong param_7,longlong *param_8)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  wchar_t *pwVar6;
  
  if ((*(longlong *)(param_1 + 0x18) != 0) || (param_7 == 0)) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0xd8,L"== CRASH == ASSERT CRASH",-2);
    FUN_7ff6b4b64ff0(L"source\\Port.cpp",0xd8,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff6b4b6ba10("source\\Port.cpp",0xd8,L"",pwVar6);
  }
  *param_1 = param_2;
  *(u_short *)(param_1 + 1) = param_3;
  *(undefined1 *)((longlong)param_1 + 0x12) = param_5;
  param_1[6] = param_4;
  *(longlong *)(param_1 + 0x1c) = param_7;
  uVar1 = (**(code **)(*param_8 + 8))(param_8,0);
  *(undefined8 *)(param_1 + 0x1e) = uVar1;
  param_1[5] = 1;
  puVar2 = (undefined8 *)
           (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                     (&PTR_PTR_7ff6b4bf5a50,0xd0,L"source\\Port.cpp");
  plVar5 = (longlong *)0x0;
  if (puVar2 == (undefined8 *)0x0) {
    plVar3 = plVar5;
  }
  else {
    plVar3 = FUN_7ff6b4b73c20(puVar2,*param_1);
  }
  *(longlong **)(param_1 + 0x16) = plVar3;
  FUN_7ff6b4b73e30((longlong)plVar3,param_1[6],100);
  param_1[7] = 1;
  uVar1 = (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x20))
                    (&PTR_PTR_7ff6b4bf5a50,(ulonglong)(uint)param_1[6] << 3,L"source\\Port.cpp",0xf8
                    );
  *(undefined8 *)(param_1 + 0x14) = uVar1;
  *(HANDLE *)(param_1 + 2) = param_6;
  if (param_3 != 0) {
    plVar3 = (longlong *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x6428,L"source\\Port.cpp",0xff);
    if (plVar3 != (longlong *)0x0) {
      *(undefined4 *)((longlong)plVar3 + 0xc) = 1;
      plVar3[2] = 0;
      *plVar3 = (longlong)&PTR_FUN_7ff6b4be0bb0;
      *(undefined4 *)(plVar3 + 1) = 0x30a;
      plVar3[3] = 0;
      plVar3[4] = -1;
      memset(plVar3 + 5,0,0x6400);
      plVar5 = plVar3;
    }
    *(longlong **)(param_1 + 0x18) = plVar5;
    uVar1 = FUN_7ff6b4b79f30(plVar5,(longlong)param_1,param_6,param_3);
    if ((char)uVar1 == '\0') {
      FUN_7ff6b4b744b0(param_1);
      uVar4 = FUN_7ff6b4b749b0((longlong)param_1);
      return uVar4 & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_446D0  FUN_7ff6b4b746d0  size=360 =====

bool FUN_7ff6b4b746d0(undefined4 *param_1,longlong *param_2)

{
  uint uVar1;
  longlong *plVar2;
  wchar_t *pwVar3;
  char in_stack_ffffffffffffffd8;
  
  if (param_2 == (longlong *)0x0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x1c2,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff6b4b64ff0(L"source\\Port.cpp",0x1c2,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff6b4b6ba10("source\\Port.cpp",0x1c2,L"",pwVar3);
  }
  uVar1 = *(uint *)(param_2 + 0xd);
  if ((uint)param_1[6] <= uVar1) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x1c5,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff6b4b64ff0(L"source\\Port.cpp",0x1c5,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff6b4b6ba10("source\\Port.cpp",0x1c5,L"",pwVar3);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x14) + (ulonglong)uVar1 * 8);
  if (plVar2 == param_2) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x14) + (ulonglong)uVar1 * 8) = 0;
    param_1[8] = param_1[8] + -1;
    FUN_7ff6b4b32060(plVar2,L"source\\Port.cpp",0x1ce);
  }
  else {
    plVar2 = (longlong *)0x0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  if (plVar2 != (longlong *)0x0) {
    FUN_7ff6b4b65bd0(1,L"source\\Port.cpp",0x1dc,
                     L"[session], removed, port-id:%u, session-id:%I64x, session:%p",(char)*param_1)
    ;
  }
  return plVar2 != (longlong *)0x0;
}



// ===== sub_44840  FUN_7ff6b4b74840  size=355 =====

longlong * FUN_7ff6b4b74840(undefined4 *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  int iVar4;
  
  if ((uint)param_1[6] <= (uint)param_1[8]) {
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x25d,L"Session List if full, %d",(char)param_1[6]);
    return (longlong *)0x0;
  }
  iVar4 = 0;
  plVar3 = FUN_7ff6b4b73f60(*(longlong *)(param_1 + 0x16),*(longlong **)(param_1 + 0x1e));
  if (plVar3 != (longlong *)0x0) {
    *param_2 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
    uVar1 = param_1[6];
    if (0 < (int)uVar1) {
      do {
        uVar2 = param_1[7];
        if ((uVar2 != 0) &&
           (*(longlong *)(*(longlong *)(param_1 + 0x14) + (ulonglong)uVar2 * 8) == 0)) {
          *(longlong **)(*(longlong *)(param_1 + 0x14) + (ulonglong)(uint)param_1[7] * 8) = plVar3;
          iVar4 = param_1[7];
          param_1[8] = param_1[8] + 1;
          *param_2 = CONCAT44(*param_1,iVar4);
          param_1[7] = (iVar4 + 1U) % (uint)param_1[6];
          break;
        }
        iVar4 = iVar4 + 1;
        param_1[7] = (uVar2 + 1) % uVar1;
      } while (iVar4 < (int)uVar1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
    if (*param_2 != 0) {
      FUN_7ff6b4b65bd0(1,L"source\\Port.cpp",0x288,
                       L"[session], created, port-id:%u, session-id:%I64x, session:%p",
                       (char)*param_1);
      return plVar3;
    }
    FUN_7ff6b4b32060(plVar3,L"source\\Port.cpp",0x282);
    FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x283,
                     L"[port], Cannot find empty slot in session list, id: %d",(char)*param_1);
  }
  return (longlong *)0x0;
}


