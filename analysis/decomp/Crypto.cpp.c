// #### module: Crypto.cpp   (145 functions) ####

// ===== sub_3E590  FUN_7ff6b4b6e590  size=43 =====

void FUN_7ff6b4b6e590(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x208,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_3E5C0  FUN_7ff6b4b6e5c0  size=116 =====

longlong * FUN_7ff6b4b6e5c0(undefined8 param_1)

{
  longlong *plVar1;
  HANDLE pvVar2;
  
  plVar1 = (longlong *)
           (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                     (&PTR_PTR_7ff6b4bf5a50,0x10,L"source\\Memory.cpp");
  if (plVar1 == (longlong *)0x0) {
    plVar1 = (longlong *)0x0;
  }
  else {
    *plVar1 = (longlong)&PTR_FUN_7ff6b4bdf320;
    pvVar2 = HeapCreate(0,0,0);
    plVar1[1] = (longlong)pvVar2;
  }
  (**(code **)(*plVar1 + 8))(plVar1,param_1,0);
  return plVar1;
}



// ===== sub_3E640  FUN_7ff6b4b6e640  size=23 =====

undefined8 * FUN_7ff6b4b6e640(undefined8 *param_1)

{
  FUN_7ff6b4b6e660(param_1);
  return param_1;
}



// ===== sub_3E660  FUN_7ff6b4b6e660  size=137 =====

void FUN_7ff6b4b6e660(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *param_1 = &PTR_FUN_7ff6b4bdd7a0;
  plVar1 = (longlong *)param_1[3];
  if (plVar1 != (longlong *)0x0) {
    param_1[3] = 0;
    plVar2 = (longlong *)plVar1[0x18];
    if (plVar2 != (longlong *)0x0) {
      plVar1[0x18] = 0;
      FUN_7ff6b4b32060(plVar2,L"source\\Channel.cpp",0x62);
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Channel.cpp",100);
  }
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return;
}



// ===== sub_3E900  FUN_7ff6b4b6e900  size=83 =====

void FUN_7ff6b4b6e900(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x18);
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    plVar2 = (longlong *)plVar1[0x18];
    if (plVar2 != (longlong *)0x0) {
      plVar1[0x18] = 0;
      FUN_7ff6b4b32060(plVar2,L"source\\Channel.cpp",0x62);
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Channel.cpp",100);
  }
  return;
}



// ===== sub_3E960  FUN_7ff6b4b6e960  size=59 =====

longlong FUN_7ff6b4b6e960(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((lVar1 == 0) || (*(char *)(param_1 + 0x21) != '\0')) {
    return 0;
  }
  FUN_7ff6b4b31f80(lVar1,L"source\\Channel.cpp",0x70);
  return lVar1;
}



// ===== sub_3E9A0  FUN_7ff6b4b6e9a0  size=87 =====

undefined8 FUN_7ff6b4b6e9a0(longlong *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong *plVar2;
  undefined4 extraout_var;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  plVar2 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
  FUN_7ff6b4b68540((longlong)plVar2,param_2,(longlong)&local_res18);
  iVar1 = FUN_7ff6b4b32060(plVar2,
                           L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}



// ===== sub_3EA00  FUN_7ff6b4b6ea00  size=137 =====

undefined8 FUN_7ff6b4b6ea00(longlong *param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  undefined4 extraout_var;
  longlong local_res8;
  
  plVar2 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
  FUN_7ff6b4b70270(*(longlong *)(param_2 + 0x10),(longlong *)plVar2[0x21],(longlong *)plVar2[0x24]);
  local_res8 = *(longlong *)(param_2 + 0x10);
  EnterCriticalSection((LPCRITICAL_SECTION)(plVar2 + 3));
  FUN_7ff6b4b68930((longlong)plVar2,&local_res8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(plVar2 + 3));
  iVar1 = FUN_7ff6b4b32060(plVar2,
                           L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}



// ===== sub_3EA90  FUN_7ff6b4b6ea90  size=136 =====

void FUN_7ff6b4b6ea90(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  plVar1 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1,0,0);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar1 + 3));
    uVar2 = FUN_7ff6b4b67a10((longlong)plVar1,'\0');
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar1 + 3));
    if ((char)uVar2 != '\0') {
      FUN_7ff6b4b746d0((undefined4 *)plVar1[0x17],plVar1);
    }
    FUN_7ff6b4b32060(plVar1,
                     L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                     ,0x34);
  }
  return;
}



// ===== sub_3EB20  FUN_7ff6b4b6eb20  size=119 =====

void FUN_7ff6b4b6eb20(uint *param_1)

{
  FUN_7ff6b4b6edc0(param_1,2000);
  if (*(longlong *)(param_1 + 2) != 0) {
    (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
              (&PTR_PTR_7ff6b4bf5a50,*(longlong *)(param_1 + 2),L"source\\Thread.cpp",0x2c);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  if (*(longlong *)(param_1 + 4) != 0) {
    (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
              (&PTR_PTR_7ff6b4bf5a50,*(longlong *)(param_1 + 4),L"source\\Thread.cpp",0x31);
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}



// ===== sub_3EBA0  FUN_7ff6b4b6eba0  size=112 =====

ulonglong FUN_7ff6b4b6eba0(uint *param_1,uint param_2)

{
  ulonglong in_RAX;
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    *param_1 = param_2;
    uVar1 = (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x20))
                      (&PTR_PTR_7ff6b4bf5a50,(ulonglong)param_2 << 3,L"source\\Thread.cpp",0x3b);
    *(undefined8 *)(param_1 + 2) = uVar1;
    uVar1 = (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x20))
                      (&PTR_PTR_7ff6b4bf5a50,(ulonglong)*param_1 << 3,L"source\\Thread.cpp",0x3c);
    *(undefined8 *)(param_1 + 4) = uVar1;
    return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_3EC10  FUN_7ff6b4b6ec10  size=267 =====

ulonglong FUN_7ff6b4b6ec10(uint *param_1,void *param_2,ulonglong *param_3)

{
  uint uVar1;
  longlong *in_RAX;
  uintptr_t uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint local_res10 [2];
  
  if (((param_2 == (void *)0x0) || (in_RAX = *(longlong **)(param_1 + 2), in_RAX == (longlong *)0x0)
      ) || (uVar1 = *param_1, uVar1 <= param_1[1])) {
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (*in_RAX == 0) break;
      uVar4 = uVar4 + 1;
      in_RAX = in_RAX + 1;
    } while (uVar4 < uVar1);
  }
  if (uVar1 <= uVar4) {
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  uVar5 = (ulonglong)uVar4;
  *(void **)(*(longlong *)(param_1 + 2) + uVar5 * 8) = param_2;
  *(uint **)(*(longlong *)(*(longlong *)(param_1 + 2) + uVar5 * 8) + 0x20) = param_1;
  uVar2 = _beginthreadex((void *)0x0,0,FUN_7ff6b4b6ef20,param_2,0,local_res10);
  *(uintptr_t *)(*(longlong *)(param_1 + 4) + uVar5 * 8) = uVar2;
  uVar3 = *(ulonglong *)(param_1 + 4);
  if (*(longlong *)(uVar3 + uVar5 * 8) == 0) {
    *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 2) + uVar5 * 8) + 0x20) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 2) + uVar5 * 8) = 0;
    uVar3 = *(ulonglong *)(param_1 + 4);
    *(undefined8 *)(uVar3 + uVar5 * 8) = 0;
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    LOCK();
    param_1[1] = param_1[1] + 1;
    UNLOCK();
    if (param_3 != (ulonglong *)0x0) {
      uVar3 = (ulonglong)local_res10[0];
      *param_3 = uVar3;
    }
    uVar3 = CONCAT71((int7)(uVar3 >> 8),1);
  }
  return uVar3;
}



// ===== sub_3ED20  FUN_7ff6b4b6ed20  size=157 =====

ulonglong FUN_7ff6b4b6ed20(uint *param_1,longlong param_2,DWORD param_3,char param_4,char param_5)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  uint uVar2;
  ulonglong *puVar3;
  
  uVar2 = 0;
  if (*param_1 != 0) {
    puVar3 = *(ulonglong **)(param_1 + 2);
    do {
      if ((*puVar3 != 0) && (in_RAX = *puVar3, *(longlong *)(in_RAX + 8) == param_2)) {
        if ((-1 < (int)uVar2) &&
           (((*(ulonglong **)(param_1 + 2))[(int)uVar2] != 0 &&
            (in_RAX = *(ulonglong *)(param_1 + 4),
            *(longlong *)(in_RAX + (longlong)(int)uVar2 * 8) != 0)))) {
          uVar1 = FUN_7ff6b4b6ee90((longlong)param_1,uVar2,param_3,param_4,param_5);
          return uVar1;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 < *param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_3EDC0  FUN_7ff6b4b6edc0  size=201 =====

void FUN_7ff6b4b6edc0(uint *param_1,DWORD param_2)

{
  DWORD DVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  if (*param_1 != 0) {
    lVar3 = 0;
    do {
      if (*(longlong *)(lVar3 + *(longlong *)(param_1 + 2)) != 0) {
        (**(code **)(**(longlong **)(lVar3 + *(longlong *)(param_1 + 2)) + 0x20))();
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < *param_1);
  }
  uVar2 = 0;
  if (*param_1 != 0) {
    lVar3 = 0;
    do {
      if (*(longlong *)(lVar3 + *(longlong *)(param_1 + 2)) != 0) {
        (**(code **)(**(longlong **)(lVar3 + *(longlong *)(param_1 + 2)) + 0x20))();
        DVar1 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(param_1 + 4) + lVar3),param_2);
        if (DVar1 != 0) {
          TerminateThread(*(HANDLE *)(*(longlong *)(param_1 + 4) + lVar3),0);
        }
        *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 2)) = 0;
        LOCK();
        param_1[1] = param_1[1] - 1;
        UNLOCK();
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < *param_1);
  }
  return;
}



// ===== sub_3EE90  FUN_7ff6b4b6ee90  size=138 =====

ulonglong FUN_7ff6b4b6ee90(longlong param_1,int param_2,DWORD param_3,char param_4,char param_5)

{
  DWORD DVar1;
  BOOL BVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_2;
  (**(code **)(**(longlong **)(*(longlong *)(param_1 + 8) + lVar4 * 8) + 0x20))();
  DVar1 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(param_1 + 0x10) + lVar4 * 8),param_3);
  uVar3 = CONCAT44(extraout_var,DVar1);
  if (DVar1 != 0) {
    if (param_4 == '\0') {
      return uVar3 & 0xffffffffffffff00;
    }
    BVar2 = TerminateThread(*(HANDLE *)(*(longlong *)(param_1 + 0x10) + lVar4 * 8),0);
    uVar3 = CONCAT44(extraout_var_00,BVar2);
  }
  if (param_5 != '\0') {
    uVar3 = *(ulonglong *)(param_1 + 8);
    *(undefined8 *)(uVar3 + lVar4 * 8) = 0;
    LOCK();
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    UNLOCK();
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}



// ===== sub_3EF20  FUN_7ff6b4b6ef20  size=92 =====

undefined8 FUN_7ff6b4b6ef20(longlong *param_1)

{
  DWORD DVar1;
  
  if (param_1 != (longlong *)0x0) {
    *(longlong **)(*(longlong *)ThreadLocalStoragePointer + 0x28) = param_1;
    DVar1 = GetCurrentThreadId();
    param_1[1] = (ulonglong)DVar1;
    *(undefined1 *)(param_1 + 5) = 1;
    param_1[2] = *(longlong *)(param_1[4] + 0x18);
    (**(code **)(*param_1 + 0x18))(param_1);
    *(undefined1 *)(param_1 + 5) = 0;
  }
  return 0;
}



// ===== sub_3EF80  FUN_7ff6b4b6ef80  size=348 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_7ff6b4b6ef80(LPWSTR param_1)

{
  int iVar1;
  char *lpMultiByteStr;
  undefined1 auStackY_608 [32];
  WSADATA local_5c8;
  char local_428 [1040];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_608;
  htons(0);
  if (param_1 == (LPWSTR)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = WSAStartup(0x202,&local_5c8);
    if (iVar1 == 0) {
      iVar1 = gethostname(local_428,0x401);
      if (iVar1 == 0) {
        param_1[0xff] = L'\0';
        MultiByteToWideChar(0,0,local_428,-1,param_1,0xff);
        iVar1 = 0;
      }
      else {
        iVar1 = 5;
      }
      WSACleanup();
      if (iVar1 == 0) {
        if (*param_1 != L'\0') {
          do {
            if (*param_1 == L'.') {
              *param_1 = L'\0';
              return 0;
            }
            param_1 = param_1 + 1;
          } while (*param_1 != L'\0');
          return 0;
        }
      }
      else {
        lpMultiByteStr = inet_ntoa((in_addr)0x0);
        param_1[0xff] = L'\0';
        MultiByteToWideChar(0,0,lpMultiByteStr,-1,param_1,0xff);
      }
    }
    else {
      iVar1 = 4;
    }
  }
  return iVar1;
}



// ===== sub_3F0E0  FUN_7ff6b4b6f0e0  size=788 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_7ff6b4b6f0e0(LPCWSTR param_1,int *param_2,longlong param_3)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  hostent *phVar4;
  longlong lVar5;
  void *_Memory;
  longlong lVar6;
  longlong lVar7;
  char **ppcVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  void *pvVar12;
  undefined1 auStackY_678 [32];
  longlong local_630 [7];
  WSADATA local_5f8;
  char local_458 [1023];
  undefined2 local_59;
  ulonglong local_48;
  
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_678;
  if ((param_3 == 0) || (lVar11 = (longlong)*param_2, *param_2 < 1)) {
    return 3;
  }
  *param_2 = 0;
  iVar9 = 0;
  iVar1 = WSAStartup(0x202,&local_5f8);
  if (iVar1 == 0) {
    if (param_1 == (LPCWSTR)0x0) {
      iVar1 = gethostname(local_458,0x401);
      if (iVar1 == 0) {
        WSACleanup();
        *param_2 = 0;
        return 5;
      }
    }
    else {
      local_59 = 0;
      WideCharToMultiByte(0,0,param_1,-1,local_458,0x400,(LPCSTR)0x0,(LPBOOL)0x0);
    }
    local_630[1] = 0x200000000;
    local_630[2] = 0x600000001;
    local_630[0] = 0;
    local_630[3] = 0;
    local_630[4] = 0;
    local_630[5] = 0;
    local_630[6] = 0;
    iVar1 = getaddrinfo(local_458,0,local_630 + 1,local_630);
    if (iVar1 == 0) {
      lVar7 = 0;
      for (lVar6 = local_630[0]; lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 0x28)) {
        if ((*(longlong *)(lVar6 + 0x10) == 0x10) &&
           (iVar1 = *(int *)(*(longlong *)(lVar6 + 0x20) + 4), lVar7 < lVar11)) {
          lVar3 = 0;
          if (0 < lVar7) {
            do {
              if (*(int *)(param_3 + lVar3 * 4) == iVar1) goto LAB_7ff6b4b6f297;
              lVar3 = lVar3 + 1;
            } while (lVar3 < lVar7);
          }
          *(int *)(param_3 + lVar7 * 4) = iVar1;
          iVar9 = iVar9 + 1;
          lVar7 = lVar7 + 1;
        }
LAB_7ff6b4b6f297:
      }
      freeaddrinfo();
    }
    phVar4 = gethostbyname(local_458);
    if (phVar4 != (hostent *)0x0) {
      ppcVar8 = phVar4->h_addr_list;
      lVar7 = 0;
      lVar6 = (longlong)iVar9;
      if (*ppcVar8 != (char *)0x0) {
        lVar3 = 0;
        do {
          if (lVar6 < lVar11) {
            lVar5 = 0;
            if (0 < lVar6) {
              do {
                if (*(int *)(param_3 + lVar5 * 4) == **(int **)(lVar3 + (longlong)ppcVar8))
                goto LAB_7ff6b4b6f2f8;
                lVar5 = lVar5 + 1;
              } while (lVar5 < lVar6);
            }
            *(int *)(param_3 + lVar6 * 4) = **(int **)(lVar3 + (longlong)ppcVar8);
            iVar9 = iVar9 + 1;
            lVar6 = lVar6 + 1;
          }
LAB_7ff6b4b6f2f8:
          ppcVar8 = phVar4->h_addr_list;
          lVar7 = lVar7 + 1;
          lVar3 = lVar7 * 8;
        } while (ppcVar8[lVar7] != (char *)0x0);
      }
    }
    uVar10 = 0;
    do {
      _Memory = malloc(0x3c00);
      if ((_Memory == (void *)0x0) ||
         (iVar1 = GetAdaptersAddresses(2,0x10,0,_Memory), iVar1 != 0x6f)) break;
      free(_Memory);
      uVar10 = uVar10 + 1;
      _Memory = (void *)0x0;
    } while (uVar10 < 3);
    lVar6 = (longlong)iVar9;
    pvVar12 = _Memory;
    if (_Memory != (void *)0x0) {
      do {
        for (lVar7 = *(longlong *)((longlong)pvVar12 + 0x18); lVar7 != 0;
            lVar7 = *(longlong *)(lVar7 + 8)) {
          if ((*(int *)(lVar7 + 0x18) == 0x10) &&
             (iVar1 = *(int *)(*(longlong *)(lVar7 + 0x10) + 4), lVar6 < lVar11)) {
            lVar3 = 0;
            if (0 < lVar6) {
              do {
                if (*(int *)(param_3 + lVar3 * 4) == iVar1) goto LAB_7ff6b4b6f3b5;
                lVar3 = lVar3 + 1;
              } while (lVar3 < lVar6);
            }
            *(int *)(param_3 + lVar6 * 4) = iVar1;
            iVar9 = iVar9 + 1;
            lVar6 = lVar6 + 1;
          }
LAB_7ff6b4b6f3b5:
        }
        pvVar12 = *(void **)((longlong)pvVar12 + 8);
      } while (pvVar12 != (void *)0x0);
      free(_Memory);
    }
    WSACleanup();
    *param_2 = iVar9;
    uVar2 = 1;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}



// ===== sub_3F410  FUN_7ff6b4b6f410  size=48 =====

undefined8 * FUN_7ff6b4b6f410(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bddbd0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  param_1[0x1f9] = 0;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_3FC50  FUN_7ff6b4b6fc50  size=120 =====

ulonglong FUN_7ff6b4b6fc50(wchar_t *param_1)

{
  int iVar1;
  undefined **in_RAX;
  undefined4 extraout_var;
  longlong lVar2;
  
  lVar2 = 0;
  if (PTR_DAT_7ff6b4bee318 != (undefined *)0x0) {
    in_RAX = &PTR_DAT_7ff6b4bee318;
    do {
      iVar1 = wcsncmp(param_1,(wchar_t *)*in_RAX,2);
      if (iVar1 == 0) {
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
      }
      lVar2 = lVar2 + 1;
      in_RAX = &PTR_DAT_7ff6b4bee318 + lVar2;
    } while ((&PTR_DAT_7ff6b4bee318)[lVar2] != (undefined *)0x0);
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



// ===== sub_3FCD0  FUN_7ff6b4b6fcd0  size=228 =====

ulonglong FUN_7ff6b4b6fcd0(ushort *param_1,ushort *param_2,longlong *param_3)

{
  ushort _C;
  wint_t wVar1;
  int iVar2;
  ushort *puVar3;
  
  if (param_2 <= param_1) {
    return 0xffffffff;
  }
  puVar3 = param_1 + 2;
  _C = *puVar3;
  *param_3 = 0;
  while (_C != 0) {
    if (_C == 0x20) goto LAB_7ff6b4b6fd8c;
    if (param_2 <= puVar3) break;
    *param_3 = *param_3 << 4;
    iVar2 = iswdigit(_C);
    if (iVar2 == 0) {
      wVar1 = towupper(*puVar3);
      if ((wVar1 < 0x41) || (wVar1 = towupper(*puVar3), 0x46 < wVar1)) {
        return 0xffffffff;
      }
      wVar1 = towupper(*puVar3);
      iVar2 = wVar1 - 0x37;
    }
    else {
      iVar2 = *puVar3 - 0x30;
    }
    _C = puVar3[1];
    puVar3 = puVar3 + 1;
    *param_3 = *param_3 + (longlong)iVar2;
  }
  if (*puVar3 == 0x20) {
LAB_7ff6b4b6fd8c:
    puVar3 = puVar3 + 1;
  }
  return (longlong)puVar3 - (longlong)param_1 >> 1 & 0xffffffff;
}



// ===== sub_3FDC0  FUN_7ff6b4b6fdc0  size=218 =====

ulonglong FUN_7ff6b4b6fdc0(ushort *param_1,ushort *param_2,longlong *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  
  if (param_2 <= param_1) {
    return 0xffffffff;
  }
  iVar4 = 1;
  if (*param_1 == 0x2d) {
    iVar4 = -1;
  }
  else {
    puVar3 = param_1;
    if (*param_1 != 0x2b) goto LAB_7ff6b4b6fe10;
  }
  puVar3 = param_1 + 1;
LAB_7ff6b4b6fe10:
  uVar1 = *puVar3;
  *param_3 = 0;
  while (uVar1 != 0) {
    if (uVar1 == 0x20) goto LAB_7ff6b4b6fe63;
    if (param_2 <= puVar3) break;
    iVar2 = iswdigit(uVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    *param_3 = (longlong)(int)(uVar1 - 0x30) + *param_3 * 10;
    uVar1 = *puVar3;
  }
  if (*puVar3 == 0x20) {
LAB_7ff6b4b6fe63:
    puVar3 = puVar3 + 1;
  }
  *param_3 = *param_3 * (longlong)iVar4;
  return (longlong)puVar3 - (longlong)param_1 >> 1 & 0xffffffff;
}



// ===== sub_3FEA0  FUN_7ff6b4b6fea0  size=131 =====

ulonglong FUN_7ff6b4b6fea0(short *param_1,short *param_2,short *param_3,short param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  
  psVar1 = param_3 + param_4;
  if (param_2 <= param_1) {
    return 0xffffffff;
  }
  sVar2 = *param_1;
  psVar4 = param_1;
  if (sVar2 == 0x22) {
    psVar4 = param_1 + 1;
  }
  sVar3 = *psVar4;
  do {
    if ((sVar3 == 0) || (param_2 <= psVar4)) goto LAB_7ff6b4b6ff08;
    if (sVar2 == 0x22) {
      if (sVar3 == 0x22) {
        psVar4 = psVar4 + 1;
LAB_7ff6b4b6ff08:
        *param_3 = 0;
        if (*psVar4 == 0x20) {
          psVar4 = psVar4 + 1;
        }
        return (longlong)psVar4 - (longlong)param_1 >> 1 & 0xffffffff;
      }
    }
    else if (sVar3 == 0x20) goto LAB_7ff6b4b6ff08;
    *param_3 = sVar3;
    param_3 = param_3 + 1;
    psVar4 = psVar4 + 1;
    if (psVar1 <= param_3) {
      return 0xffffffff;
    }
    sVar3 = *psVar4;
  } while( true );
}



// ===== sub_40470  FUN_7ff6b4b70470  size=251 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff6b4b70470(int *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int iVar5;
  undefined8 *puVar6;
  
  LOCK();
  _DAT_7ff6b4bfc200 = _DAT_7ff6b4bfc200 + -1;
  UNLOCK();
  (**(code **)*param_2)(param_2,0);
  param_2[0x1fa] = *(undefined8 *)(param_1 + 2);
  *param_1 = *param_1 + 1;
  *(undefined8 **)(param_1 + 2) = param_2;
  if (0x40 < *param_1) {
    puVar6 = (undefined8 *)0x0;
    if (0 < *param_1 / 2) {
      uVar4 = (ulonglong)(uint)(*param_1 / 2);
      do {
        puVar6 = param_2;
        uVar4 = uVar4 - 1;
        param_2 = (undefined8 *)puVar6[0x1fa];
      } while (uVar4 != 0);
    }
    puVar6[0x1fa] = 0;
    iVar5 = 1;
    *param_1 = *param_1 / 2;
    plVar1 = param_2 + 0x1fa;
    lVar2 = *plVar1;
    puVar6 = param_2;
    while (lVar2 != 0) {
      puVar6 = (undefined8 *)*plVar1;
      iVar5 = iVar5 + 1;
      plVar1 = puVar6 + 0x1fa;
      lVar2 = *plVar1;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02938);
    _DAT_7ff6b4bfc180 = _DAT_7ff6b4bfc180 + iVar5;
    puVar3 = param_2;
    puVar6[0x1fa] = DAT_7ff6b4bfc178;
    DAT_7ff6b4bfc178 = puVar3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02938);
  }
  return;
}



// ===== sub_40570  FUN_7ff6b4b70570  size=107 =====

void FUN_7ff6b4b70570(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  if (*(longlong *)(lVar1 + 0x20) == 0) {
    puVar2 = (undefined4 *)
             (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                       (&PTR_PTR_7ff6b4bf5a50,0x10,L"source\\PacketBuffer.cpp",0x448);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined8 *)(puVar2 + 2) = 0;
    }
    *(undefined4 **)(lVar1 + 0x20) = puVar2;
  }
  FUN_7ff6b4b705e0();
  return;
}



// ===== sub_405E0  FUN_7ff6b4b705e0  size=164 =====

void FUN_7ff6b4b705e0(void)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (DAT_7ff6b4bfc170 == (ulonglong *)0x0) {
    uVar3 = 0x400;
    do {
      uVar3 = uVar3 * 2;
    } while (uVar3 < 0xfd8);
    puVar1 = (ulonglong *)
             (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                       (&PTR_PTR_7ff6b4bf5a50,0x48,L"source\\PacketBuffer.cpp",0x460);
    if (puVar1 == (ulonglong *)0x0) {
      puVar1 = (ulonglong *)0x0;
    }
    else {
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 4));
      uVar2 = (ulonglong)DAT_7ff6b4bfbc48;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = uVar2;
    }
    DAT_7ff6b4bfc170 = puVar1;
    FUN_7ff6b4b75000(puVar1,uVar3);
  }
  return;
}



// ===== sub_40690  FUN_7ff6b4b70690  size=387 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff6b4b70690(void)

{
  longlong *plVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02938);
  puVar5 = DAT_7ff6b4bfc178;
  puVar6 = (undefined8 *)0x0;
  for (iVar3 = 0; (DAT_7ff6b4bfc178 != (undefined8 *)0x0 && (iVar3 < 0x10)); iVar3 = iVar3 + 1) {
    puVar6 = DAT_7ff6b4bfc178;
    DAT_7ff6b4bfc178 = (undefined8 *)DAT_7ff6b4bfc178[0x1fa];
  }
  _DAT_7ff6b4bfc180 = _DAT_7ff6b4bfc180 - iVar3;
  if (DAT_7ff6b4bfc178 != (undefined8 *)0x0) {
    puVar6[0x1fa] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02938);
  if (iVar3 < 0x10) {
    uVar7 = (ulonglong)(0x10 - iVar3);
    do {
      plVar1 = DAT_7ff6b4bfc170;
      EnterCriticalSection((LPCRITICAL_SECTION)(DAT_7ff6b4bfc170 + 4));
      if ((ulonglong)plVar1[3] <= (ulonglong)plVar1[2]) {
        pvVar2 = VirtualAlloc((LPVOID)0x0,plVar1[1],0x3000,4);
        plVar1[2] = (longlong)pvVar2;
        plVar1[3] = (longlong)pvVar2 + plVar1[1];
      }
      puVar4 = (undefined8 *)plVar1[2];
      plVar1[2] = (longlong)puVar4 + *plVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(plVar1 + 4));
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        *(undefined4 *)((longlong)puVar4 + 0xc) = 1;
        puVar4[2] = 0;
        *puVar4 = &PTR_FUN_7ff6b4bddbd0;
        *(undefined4 *)(puVar4 + 1) = 0x50a;
        *(undefined4 *)(puVar4 + 0x1f8) = 0;
        puVar4[0x1f9] = 0;
        puVar4[3] = 0;
        *(undefined2 *)(puVar4 + 4) = 0;
        puVar4[0x1fa] = 0;
      }
      LOCK();
      *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + -1;
      UNLOCK();
      if (puVar6 == (undefined8 *)0x0) {
        puVar5 = puVar4;
      }
      else {
        puVar6[0x1fa] = puVar4;
      }
      LOCK();
      _DAT_7ff6b4bfc1c0 = _DAT_7ff6b4bfc1c0 + 1;
      UNLOCK();
      uVar7 = uVar7 - 1;
      puVar6 = puVar4;
    } while (uVar7 != 0);
  }
  return puVar5;
}



// ===== sub_40830  FUN_7ff6b4b70830  size=44 =====

undefined8 * FUN_7ff6b4b70830(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bddcf0;
  param_1[3] = &PTR_FUN_7ff6b4bddd10;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_40860  FUN_7ff6b4b70860  size=87 =====

void FUN_7ff6b4b70860(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  GetLocalTime((LPSYSTEMTIME)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x88) = param_4;
  *(undefined8 *)(param_1 + 0x80) = param_3;
  *(undefined2 *)(param_1 + 0x8e) = 0;
  return;
}



// ===== sub_408E0  FUN_7ff6b4b708e0  size=33 =====

undefined4 FUN_7ff6b4b708e0(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_7ff6b4b31f80(param_1 + -0x18,L"source\\LogBuffer.cpp",100);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// ===== sub_40930  FUN_7ff6b4b70930  size=217 =====

bool FUN_7ff6b4b70930(longlong param_1,wchar_t *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = FUN_7ff6b4b657c0(param_2,param_3,L"%04d/%02d/%02d-%02d:%02d:%02d.%03d%s%s",
                           *(ulonglong *)(param_1 + 0x50) & 0xffff);
  return 0 < iVar1;
}



// ===== sub_40AF0  FUN_7ff6b4b70af0  size=230 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff6b4b70af0(int *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 *puVar5;
  
  LOCK();
  _DAT_7ff6b4bfc280 = _DAT_7ff6b4bfc280 + -1;
  UNLOCK();
  (**(code **)*param_2)(param_2,0);
  param_2[4] = *(undefined8 *)(param_1 + 2);
  *param_1 = *param_1 + 1;
  *(undefined8 **)(param_1 + 2) = param_2;
  if (0x200 < *param_1) {
    puVar5 = (undefined8 *)0x0;
    if (0 < *param_1 / 2) {
      uVar3 = (ulonglong)(uint)(*param_1 / 2);
      do {
        puVar5 = param_2;
        uVar3 = uVar3 - 1;
        param_2 = (undefined8 *)puVar5[4];
      } while (uVar3 != 0);
    }
    puVar5[4] = 0;
    iVar4 = 1;
    *param_1 = *param_1 / 2;
    lVar1 = param_2[4];
    puVar5 = param_2;
    while (lVar1 != 0) {
      puVar5 = (undefined8 *)puVar5[4];
      iVar4 = iVar4 + 1;
      lVar1 = puVar5[4];
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02960);
    _DAT_7ff6b4bfc1c8 = _DAT_7ff6b4bfc1c8 + iVar4;
    puVar2 = param_2;
    puVar5[4] = DAT_7ff6b4bfc190;
    DAT_7ff6b4bfc190 = puVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02960);
  }
  return;
}



// ===== sub_40BE0  FUN_7ff6b4b70be0  size=107 =====

void FUN_7ff6b4b70be0(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  if (*(longlong *)(lVar1 + 0x18) == 0) {
    puVar2 = (undefined4 *)
             (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                       (&PTR_PTR_7ff6b4bf5a50,0x10,L"source\\LogBuffer.cpp",0xeb);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined8 *)(puVar2 + 2) = 0;
    }
    *(undefined4 **)(lVar1 + 0x18) = puVar2;
  }
  FUN_7ff6b4b70c50();
  return;
}



// ===== sub_40C50  FUN_7ff6b4b70c50  size=192 =====

void FUN_7ff6b4b70c50(void)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02960);
  if (DAT_7ff6b4bfc188 == (ulonglong *)0x0) {
    uVar3 = 0x400;
    do {
      uVar3 = uVar3 * 2;
    } while (uVar3 < 0x1000);
    puVar1 = (ulonglong *)
             (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                       (&PTR_PTR_7ff6b4bf5a50,0x48,L"source\\LogBuffer.cpp",0x105);
    if (puVar1 == (ulonglong *)0x0) {
      puVar1 = (ulonglong *)0x0;
    }
    else {
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 4));
      uVar2 = (ulonglong)DAT_7ff6b4bfbc48;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = uVar2;
    }
    DAT_7ff6b4bfc188 = puVar1;
    FUN_7ff6b4b75000(puVar1,uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b70d09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02960);
  return;
}



// ===== sub_40D10  FUN_7ff6b4b70d10  size=400 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff6b4b70d10(void)

{
  longlong *plVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02960);
  puVar5 = DAT_7ff6b4bfc190;
  puVar6 = (undefined8 *)0x0;
  for (iVar3 = 0; (DAT_7ff6b4bfc190 != (undefined8 *)0x0 && (iVar3 < 0x10)); iVar3 = iVar3 + 1) {
    puVar6 = DAT_7ff6b4bfc190;
    DAT_7ff6b4bfc190 = (undefined8 *)DAT_7ff6b4bfc190[4];
  }
  _DAT_7ff6b4bfc1c8 = _DAT_7ff6b4bfc1c8 - iVar3;
  if (DAT_7ff6b4bfc190 != (undefined8 *)0x0) {
    puVar6[4] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02960);
  if (iVar3 < 0x10) {
    uVar7 = (ulonglong)(0x10 - iVar3);
    do {
      plVar1 = DAT_7ff6b4bfc188;
      EnterCriticalSection((LPCRITICAL_SECTION)(DAT_7ff6b4bfc188 + 4));
      if ((ulonglong)plVar1[3] <= (ulonglong)plVar1[2]) {
        pvVar2 = VirtualAlloc((LPVOID)0x0,plVar1[1],0x3000,4);
        plVar1[2] = (longlong)pvVar2;
        plVar1[3] = (longlong)pvVar2 + plVar1[1];
      }
      puVar4 = (undefined8 *)plVar1[2];
      plVar1[2] = (longlong)puVar4 + *plVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(plVar1 + 4));
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        *(undefined4 *)((longlong)puVar4 + 0xc) = 1;
        puVar4[2] = 0;
        *(undefined4 *)(puVar4 + 1) = 0x10a;
        *(undefined1 *)((longlong)puVar4 + 0x8c) = 0;
        *puVar4 = &PTR_FUN_7ff6b4bddcf0;
        puVar4[3] = &PTR_FUN_7ff6b4bddd10;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        puVar4[0xb] = 0;
        puVar4[0xc] = 0;
      }
      LOCK();
      *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + -1;
      UNLOCK();
      if (puVar6 == (undefined8 *)0x0) {
        puVar5 = puVar4;
      }
      else {
        puVar6[4] = puVar4;
      }
      LOCK();
      _DAT_7ff6b4bfc240 = _DAT_7ff6b4bfc240 + 1;
      UNLOCK();
      uVar7 = uVar7 - 1;
      puVar6 = puVar4;
    } while (uVar7 != 0);
  }
  return puVar5;
}



// ===== sub_40EA0  FUN_7ff6b4b70ea0  size=488 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_7ff6b4b70ea0(void)

{
  DAT_7ff6b4c02998 = LoadLibraryW(L"advapi32.dll");
  if (DAT_7ff6b4c02998 != (HMODULE)0x0) {
    DAT_7ff6b4c029a0 = GetProcAddress(DAT_7ff6b4c02998,"PerfStartProviderEx");
    if (DAT_7ff6b4c029a0 != (FARPROC)0x0) {
      DAT_7ff6b4c029a8 = GetProcAddress(DAT_7ff6b4c02998,"PerfStopProvider");
      if (DAT_7ff6b4c029a8 != (FARPROC)0x0) {
        DAT_7ff6b4c029b0 = GetProcAddress(DAT_7ff6b4c02998,"PerfSetCounterSetInfo");
        if (DAT_7ff6b4c029b0 != (FARPROC)0x0) {
          DAT_7ff6b4c029b8 = GetProcAddress(DAT_7ff6b4c02998,"PerfCreateInstance");
          if (DAT_7ff6b4c029b8 != (FARPROC)0x0) {
            DAT_7ff6b4c029c0 = GetProcAddress(DAT_7ff6b4c02998,"PerfDeleteInstance");
            if (DAT_7ff6b4c029c0 != (FARPROC)0x0) {
              _DAT_7ff6b4c029c8 = GetProcAddress(DAT_7ff6b4c02998,"PerfSetULongCounterValue");
              if (_DAT_7ff6b4c029c8 != (FARPROC)0x0) {
                DAT_7ff6b4c029d0 = GetProcAddress(DAT_7ff6b4c02998,"PerfSetULongLongCounterValue");
                if (DAT_7ff6b4c029d0 != (FARPROC)0x0) {
                  _DAT_7ff6b4c029d8 = GetProcAddress(DAT_7ff6b4c02998,"PerfSetCounterRefValue");
                  if (_DAT_7ff6b4c029d8 != (FARPROC)0x0) {
                    _DAT_7ff6b4c029e0 =
                         GetProcAddress(DAT_7ff6b4c02998,"PerfIncrementULongCounterValue");
                    if (_DAT_7ff6b4c029e0 != (FARPROC)0x0) {
                      _DAT_7ff6b4c029e8 =
                           GetProcAddress(DAT_7ff6b4c02998,"PerfIncrementULongLongCounterValue");
                      if (_DAT_7ff6b4c029e8 != (FARPROC)0x0) {
                        _DAT_7ff6b4c029f0 =
                             GetProcAddress(DAT_7ff6b4c02998,"PerfDecrementULongCounterValue");
                        if (_DAT_7ff6b4c029f0 != (FARPROC)0x0) {
                          _DAT_7ff6b4c029f8 =
                               GetProcAddress(DAT_7ff6b4c02998,"PerfDecrementULongLongCounterValue")
                          ;
                          if (_DAT_7ff6b4c029f8 != (FARPROC)0x0) {
                            return 1;
                          }
                          _DAT_7ff6b4c029f8 = (FARPROC)0x0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (DAT_7ff6b4c02998 != (HMODULE)0x0) {
      FreeLibrary(DAT_7ff6b4c02998);
      DAT_7ff6b4c02998 = (HMODULE)0x0;
    }
  }
  return 0;
}



// ===== sub_41090  FUN_7ff6b4b71090  size=286 =====

ulonglong FUN_7ff6b4b71090(undefined8 param_1)

{
  BOOL BVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined **ppuVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_38 = 0x28;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uVar2 = (*DAT_7ff6b4c029a0)(param_1,&local_38,&DAT_7ff6b4c02990);
  if ((int)uVar2 != 0) {
    DAT_7ff6b4c02990 = 0;
    if (DAT_7ff6b4c02998 != (HMODULE)0x0) {
      BVar1 = FreeLibrary(DAT_7ff6b4c02998);
      uVar2 = CONCAT44(extraout_var,BVar1);
      DAT_7ff6b4c02998 = (HMODULE)0x0;
    }
    DAT_7ff6b4bfbfb6 = 0;
    return uVar2 & 0xffffffffffffff00;
  }
  ppuVar3 = &PTR_DAT_7ff6b4bee540;
  do {
    uVar2 = (*DAT_7ff6b4c029b0)(DAT_7ff6b4c02990,*ppuVar3,*(undefined4 *)(ppuVar3 + 1));
    if ((int)uVar2 != 0) {
      if (DAT_7ff6b4c02990 != 0) {
        uVar2 = (*DAT_7ff6b4c029a8)();
        DAT_7ff6b4c02990 = 0;
      }
      if (DAT_7ff6b4c02998 != (HMODULE)0x0) {
        BVar1 = FreeLibrary(DAT_7ff6b4c02998);
        uVar2 = CONCAT44(extraout_var_00,BVar1);
        DAT_7ff6b4c02998 = (HMODULE)0x0;
      }
      DAT_7ff6b4bfbfb6 = 0;
      return uVar2 & 0xffffffffffffff00;
    }
    ppuVar3 = ppuVar3 + 2;
  } while ((longlong)ppuVar3 < 0x7ff6b4bee550);
  return CONCAT71((int7)(uVar2 >> 8),1);
}



// ===== sub_411B0  FUN_7ff6b4b711b0  size=155 =====

undefined8 FUN_7ff6b4b711b0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  FUN_7ff6b4b31f80(param_2,L"source\\LogMedia.cpp",0x28);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
  if (-1 < *(int *)(param_1 + 8)) {
    *(undefined8 *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8) = 0;
  }
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    *(longlong *)(param_1 + 0xa8) = param_2;
    uVar1 = 1;
  }
  else if (-1 < *(int *)(param_1 + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x20 + (longlong)*(int *)(param_1 + 8) * 8) =
         param_2;
  }
  *(longlong *)(param_1 + 0xb0) = param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
  return uVar1;
}



// ===== sub_41250  FUN_7ff6b4b71250  size=159 =====

void FUN_7ff6b4b71250(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  plVar3 = (longlong *)param_1[0x15];
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1,plVar3);
    do {
      iVar1 = (int)param_1[1];
      if (iVar1 < 0) {
        plVar2 = (longlong *)0x0;
      }
      else {
        plVar2 = (longlong *)plVar3[(longlong)iVar1 + 4];
        plVar3[(longlong)iVar1 + 4] = 0;
      }
      FUN_7ff6b4b32060(plVar3,L"source\\LogMedia.cpp",0x53);
      plVar3 = plVar2;
    } while (plVar2 != (longlong *)0x0);
  }
  return;
}



// ===== sub_41300  FUN_7ff6b4b71300  size=231 =====

undefined8 * FUN_7ff6b4b71300(undefined8 *param_1,wchar_t *param_2,undefined4 param_3)

{
  *param_1 = &PTR_FUN_7ff6b4bdded8;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x10),4000);
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  memset(param_1 + 2,0,0x60);
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0xe] = 0x101010101010101;
  *(undefined4 *)(param_1 + 0xf) = 0x1010101;
  *param_1 = &PTR_FUN_7ff6b4bde0c8;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = param_3;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined8 *)((longlong)param_1 + 0xdc) = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0;
  FUN_7ff6b4b714b0((longlong)param_1,param_2);
  return param_1;
}



// ===== sub_413F0  FUN_7ff6b4b713f0  size=23 =====

undefined8 * FUN_7ff6b4b713f0(undefined8 *param_1)

{
  FUN_7ff6b4b71410(param_1);
  return param_1;
}



// ===== sub_41410  FUN_7ff6b4b71410  size=159 =====

void FUN_7ff6b4b71410(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bde0c8;
  if (param_1[0x1a] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[0x1a],L"source\\LogFile.cpp",0x2d,0xfffffffffffffffe);
    param_1[0x1a] = 0;
  }
  if (param_1[0x19] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[0x19],L"source\\LogFile.cpp",0x30);
    param_1[0x19] = 0;
  }
  *param_1 = &PTR_FUN_7ff6b4bdded8;
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b714a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}



// ===== sub_414B0  FUN_7ff6b4b714b0  size=781 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b714b0(longlong param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  int iVar2;
  DWORD DVar3;
  undefined8 uVar4;
  wchar_t *pwVar5;
  __time64_t _Var6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  undefined1 auStack_518 [32];
  wchar_t *local_4f8;
  int local_4f0;
  int local_4e8;
  int local_4e0;
  int local_4d8;
  int local_4d0;
  DWORD local_4c8;
  longlong local_4b8;
  __time64_t local_4b0;
  tm local_4a8;
  tm local_480;
  short asStack_45c [2];
  wchar_t local_458 [264];
  wchar_t local_248 [264];
  ulonglong local_38;
  
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_518;
  iVar2 = *(int *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xdc) = 2;
  iVar10 = 8000;
  if (iVar2 < 1) {
    iVar2 = 8000;
  }
  *(int *)(param_1 + 0xb8) = iVar2;
  wcsncpy(local_458,param_2,0x104);
  uVar7 = 0xffffffffffffffff;
  pwVar5 = local_458;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  if (asStack_45c[~uVar7] != 0x5c) {
    wcsncat(local_458,L"\\",0x104);
  }
  FUN_7ff6b4b71a80(param_1,local_458);
  local_4b8 = DAT_7ff6b4bfc160[9];
  _localtime64_s(&local_480,&local_4b8);
  DVar3 = GetCurrentProcessId();
  uVar4 = (**(code **)(*DAT_7ff6b4bfc160 + 0x10))();
  local_4d0 = local_480.tm_sec;
  local_4d8 = local_480.tm_min;
  local_4e0 = local_480.tm_hour;
  local_4e8 = local_480.tm_mday;
  local_4f8 = (wchar_t *)CONCAT44(local_4f8._4_4_,local_480.tm_year + 0x76c);
  local_4f0 = local_480.tm_mon + 1;
  local_4c8 = DVar3;
  FUN_7ff6b4b657c0(local_248,0x104,L"%s(%04d%02d%02d-%02d%02d%02d,%05d)",uVar4);
  uVar7 = 0xffffffffffffffff;
  pwVar5 = local_248;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  uVar8 = 0xffffffffffffffff;
  pwVar5 = local_458;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  lVar9 = ~uVar7 + (~uVar8 - 2);
  pwVar5 = (wchar_t *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,lVar9 * 2 + 2,L"source\\LogFile.cpp",0x60);
  local_4f8 = local_248;
  *(wchar_t **)(param_1 + 0xd0) = pwVar5;
  FUN_7ff6b4b657c0(pwVar5,lVar9 + 1,L"%s%s",local_458);
  if (-1 < *(int *)(param_1 + 0xb8)) {
    local_4b0 = _time64((__time64_t *)0x0);
    _localtime64_s(&local_4a8,&local_4b0);
    iVar2 = *(int *)(param_1 + 0xdc);
    if (iVar2 == 0) {
      local_4a8.tm_min = (local_4a8.tm_min / 0xf) * 0xf;
    }
    else if (iVar2 == 1) {
      local_4a8.tm_min = (local_4a8.tm_min / 0x1e) * 0x1e;
    }
    else if (iVar2 == 2) {
      local_4a8.tm_min = 0;
    }
    local_4a8.tm_sec = 0;
    _Var6 = _mktime64(&local_4a8);
    *(__time64_t *)(param_1 + 0xe8) = _Var6;
  }
  iVar2 = *(int *)(param_1 + 0xdc);
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0xf0) = 900;
  }
  else if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0xf0) = 0x708;
  }
  else if (iVar2 == 2) {
    *(undefined8 *)(param_1 + 0xf0) = 0xe10;
  }
  else if (iVar2 == 3) {
    *(undefined8 *)(param_1 + 0xf0) = 0x3c;
  }
  *(undefined4 *)(param_1 + 0xbc) = 8000;
  if (8000 < *(int *)(param_1 + 0xb8)) {
    do {
      iVar10 = iVar10 * 2;
      *(int *)(param_1 + 0xbc) = iVar10;
    } while (iVar10 < *(int *)(param_1 + 0xb8));
  }
  uVar4 = (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                    (DAT_7ff6b4bfba38,(longlong)*(int *)(param_1 + 0xbc),L"source\\LogFile.cpp",0x99
                    );
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = uVar4;
  return;
}



// ===== sub_417C0  FUN_7ff6b4b717c0  size=693 =====

void FUN_7ff6b4b717c0(longlong param_1,longlong param_2,wchar_t *param_3)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int iVar3;
  wchar_t *pwVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  size_t sVar7;
  wchar_t *pwVar8;
  
  wcsncpy(param_3,*(wchar_t **)(param_1 + 0xd0),0x104);
  if (param_2 == 0) {
    wcsncat(param_3,L".log",0x104);
    return;
  }
  iVar3 = *(int *)(param_1 + 0xdc);
  if (-1 < iVar3) {
    if (iVar3 < 2) {
      uVar5 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      uVar6 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      FUN_7ff6b4b657c0(param_3 + (~uVar6 - 1),0x104 - (~uVar5 - 1),L"%04d%02d%02d-%02d_%02d",
                       (ulonglong)(*(int *)(param_2 + 0x14) + 0x76c));
    }
    else if (iVar3 == 2) {
      uVar5 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      uVar6 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      FUN_7ff6b4b657c0(param_3 + (~uVar6 - 1),0x104 - (~uVar5 - 1),L"%04d%02d%02d-%02d",
                       (ulonglong)(*(int *)(param_2 + 0x14) + 0x76c));
    }
    else if (iVar3 == 4) {
      uVar5 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      uVar6 = 0xffffffffffffffff;
      pwVar8 = param_3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        wVar1 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar1 != L'\0');
      FUN_7ff6b4b657c0(param_3 + (~uVar6 - 1),0x104 - (~uVar5 - 1),L"%04d%02d%02d-%02d%02d%02d",
                       (ulonglong)(*(int *)(param_2 + 0x14) + 0x76c));
    }
  }
  pwVar8 = (wchar_t *)(param_1 + 0xf8);
  if (*pwVar8 != L'\0') {
    pwVar4 = pwVar8;
    do {
      wVar1 = *pwVar4;
      wVar2 = *(wchar_t *)((longlong)pwVar4 + ((longlong)param_3 - (longlong)pwVar8));
      if (wVar1 != wVar2) break;
      pwVar4 = pwVar4 + 1;
    } while (wVar2 != L'\0');
    if (wVar1 == wVar2) goto LAB_7ff6b4b71a0a;
  }
  uVar5 = 0xffffffffffffffff;
  pwVar4 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    wVar1 = *pwVar4;
    pwVar4 = pwVar4 + 1;
  } while (wVar1 != L'\0');
  wcsncpy(pwVar8,param_3,~uVar5 - 1);
  *(undefined2 *)(param_1 + 0xf8 + (~uVar5 - 1) * 2) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
LAB_7ff6b4b71a0a:
  uVar5 = 0xffffffffffffffff;
  pwVar8 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    wVar1 = *pwVar8;
    pwVar8 = pwVar8 + 1;
  } while (wVar1 != L'\0');
  sVar7 = 0x104 - (~uVar5 - 1);
  uVar5 = 0xffffffffffffffff;
  pwVar8 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    wVar1 = *pwVar8;
    pwVar8 = pwVar8 + 1;
  } while (wVar1 != L'\0');
  if (*(uint *)(param_1 + 0xe0) == 0) {
    FUN_7ff6b4b657c0(param_3 + (~uVar5 - 1),sVar7,L".log",0);
  }
  else {
    FUN_7ff6b4b657c0(param_3 + (~uVar5 - 1),sVar7,L"_%03d.log",(ulonglong)*(uint *)(param_1 + 0xe0))
    ;
  }
  return;
}



// ===== sub_41F00  FUN_7ff6b4b71f00  size=610 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b71f00(longlong param_1,int param_2,ulonglong *param_3,wchar_t *param_4,uint param_5,
                     LPCWSTR param_6)

{
  wchar_t wVar1;
  WCHAR WVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  wchar_t *pwVar7;
  LPCWSTR pWVar8;
  undefined1 auStackY_798 [32];
  int local_738;
  wchar_t local_728 [16];
  wchar_t local_708 [32];
  wchar_t local_6c8 [32];
  wchar_t local_688 [264];
  wchar_t local_478 [264];
  wchar_t local_268 [264];
  ulonglong local_58;
  
  local_58 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_798;
  FUN_7ff6b4b657c0(local_708,0x20,L"%04d/%02d/%02d-%02d:%02d:%02d.%03d%s%s",*param_3 & 0xffff);
  lVar3 = -1;
  iVar5 = 0;
  pwVar7 = local_708;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    wVar1 = *pwVar7;
    pwVar7 = pwVar7 + 1;
  } while (wVar1 != L'\0');
  local_738 = ~(uint)lVar3 - 1;
  if (param_4 == (wchar_t *)0x0) {
    local_688[0] = L'\0';
    iVar6 = 0;
  }
  else {
    _wsplitpath_s(param_4,(wchar_t *)0x0,0,(wchar_t *)0x0,0,local_268,0x104,local_478,0x104);
    FUN_7ff6b4b657c0(local_688,0x104,L"%s%s,",local_268);
    lVar3 = -1;
    pwVar7 = local_688;
    do {
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    iVar6 = ~(uint)lVar3 - 1;
  }
  FUN_7ff6b4b657c0(local_6c8,0x20,L"%d,",(ulonglong)param_5);
  lVar3 = -1;
  pwVar7 = local_6c8;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    wVar1 = *pwVar7;
    pwVar7 = pwVar7 + 1;
  } while (wVar1 != L'\0');
  if (param_2 == 0xc) {
    local_728[0] = L'\0';
  }
  else {
    FUN_7ff6b4b657c0(local_728,0x10,L"(%s),",(&PTR_u_error_7ff6b4bee480)[param_2]);
    lVar4 = -1;
    pwVar7 = local_728;
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    iVar5 = ~(uint)lVar4 - 1;
  }
  lVar4 = -1;
  pWVar8 = param_6;
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    WVar2 = *pWVar8;
    pWVar8 = pWVar8 + 1;
  } while (WVar2 != L'\0');
  FUN_7ff6b4b72170(param_1,local_708,local_738,local_688,iVar6,local_6c8,~(uint)lVar3 - 1,local_728,
                   iVar5,param_6,~(uint)lVar4 - 1);
  return;
}



// ===== sub_42170  FUN_7ff6b4b72170  size=968 =====

void FUN_7ff6b4b72170(longlong param_1,LPCWSTR param_2,int param_3,LPCWSTR param_4,int param_5,
                     LPCWSTR param_6,int param_7,LPCWSTR param_8,int param_9,LPCWSTR param_10,
                     int param_11)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  lpWideCharStr = param_6;
  iVar6 = 0;
  if (param_2 == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0
                                ,(LPBOOL)0x0);
  }
  if (param_4 == (LPCWSTR)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_4,param_5,(LPSTR)0x0,0,(LPCSTR)0x0
                                ,(LPBOOL)0x0);
  }
  if (param_6 == (LPCWSTR)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_6,param_7,(LPSTR)0x0,0,(LPCSTR)0x0
                                ,(LPBOOL)0x0);
  }
  if (param_8 == (LPCWSTR)0x0) {
    param_6._0_4_ = 0;
  }
  else {
    param_6._0_4_ =
         WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_8,param_9,(LPSTR)0x0,0,(LPCSTR)0x0,
                             (LPBOOL)0x0);
  }
  if (param_10 == (LPCWSTR)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_10,param_11,(LPSTR)0x0,0,
                                (LPCSTR)0x0,(LPBOOL)0x0);
  }
  iVar1 = *(int *)(param_1 + 0xbc);
  iVar2 = iVar5 + (int)param_6 + iVar4 + iVar3 + 2 + iVar2;
  if (iVar1 < *(int *)(param_1 + 0xc0) + 1 + iVar2) {
    do {
      iVar1 = iVar1 * 2;
      *(int *)(param_1 + 0xbc) = iVar1;
    } while (iVar1 < *(int *)(param_1 + 0xc0) + 1 + iVar2);
    uVar7 = (**(code **)(*DAT_7ff6b4bfba38 + 0x28))
                      (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 200),(longlong)iVar1,
                       L"source\\LogFile.cpp",0x181);
    *(undefined8 *)(param_1 + 200) = uVar7;
  }
  if (param_2 == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_2,param_3,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
  if (param_4 == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_4,param_5,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
  if (lpWideCharStr == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,lpWideCharStr,param_7,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
  if (param_8 == (LPCWSTR)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_8,param_9,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar2;
  if (param_10 != (LPCWSTR)0x0) {
    iVar6 = WideCharToMultiByte(*(UINT *)(param_1 + 0xd8),0,param_10,param_11,
                                (LPSTR)((longlong)*(int *)(param_1 + 0xc0) +
                                       *(longlong *)(param_1 + 200)),
                                *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),(LPCSTR)0x0,
                                (LPBOOL)0x0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar6;
  *(undefined1 *)((longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200)) = 0xd;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  *(undefined1 *)((longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200)) = 10;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  *(undefined1 *)((longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200)) = 0;
  return;
}



// ===== sub_42540  FUN_7ff6b4b72540  size=80 =====

undefined8 * FUN_7ff6b4b72540(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &PTR_FUN_7ff6b4bd7e00;
    return param_2;
  }
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,8,L"source\\PacketBufferHandler.cpp");
  if (puVar1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar1 = &PTR_FUN_7ff6b4bd7e00;
  return puVar1;
}



// ===== sub_42590  FUN_7ff6b4b72590  size=44 =====

void FUN_7ff6b4b72590(undefined8 param_1,longlong param_2)

{
  if (param_2 == 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1,L"source\\PacketBufferHandler.cpp",0x2e);
  }
  return;
}



// ===== sub_426A0  FUN_7ff6b4b726a0  size=164 =====

undefined8 * FUN_7ff6b4b726a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bdded8;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x10),4000);
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  memset(param_1 + 2,0,0x60);
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0xe] = 0x101010101010101;
  *(undefined4 *)(param_1 + 0xf) = 0x1010101;
  *param_1 = &PTR_FUN_7ff6b4bde260;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x17) = 0;
  DAT_7ff6b4bfc1d0 = param_1;
  memset(param_1 + 0x1d,0,0x80);
  return param_1;
}



// ===== sub_42750  FUN_7ff6b4b72750  size=84 =====

undefined8 * FUN_7ff6b4b72750(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bde260;
  FUN_7ff6b4b727b0();
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  *param_1 = &PTR_FUN_7ff6b4bdded8;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return param_1;
}



// ===== sub_427B0  FUN_7ff6b4b727b0  size=412 =====

void FUN_7ff6b4b727b0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  DWORD DVar7;
  undefined8 *puVar8;
  longlong lVar9;
  int iVar10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_7ff6b4bfc1d0 + 0xc0));
  lVar9 = 0xe8;
  *(undefined4 *)(DAT_7ff6b4bfc1d0 + 0xb8) = 0;
  do {
    plVar5 = *(longlong **)(DAT_7ff6b4bfc1d0 + lVar9);
    if (plVar5 != (longlong *)0x0) {
      *(undefined8 *)(DAT_7ff6b4bfc1d0 + lVar9) = 0;
      if (*(int *)((longlong)plVar5 + 0xc) < 1) {
        FUN_7ff6b4b65bd0(0,
                         L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                         ,0xa7,
                         L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                         ,(char)plVar5);
        FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                         ,0xa7,
                         L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                         ,plVar5);
      }
      else {
        LOCK();
        piVar1 = (int *)((longlong)plVar5 + 0xc);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        piVar1 = (int *)plVar5[2];
        iVar10 = iVar3 + -1;
        if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (*(longlong *)(piVar1 + 4) != 0)) {
          LOCK();
          piVar2 = piVar1 + 1;
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + 1;
          UNLOCK();
          iVar6 = iVar4 + 1;
          if ((0 < iVar6) && (iVar6 <= piVar1[2])) {
            puVar8 = (undefined8 *)((longlong)iVar4 * 0x20 + *(longlong *)(piVar1 + 4));
            *puVar8 = DAT_7ff6b4bfc168;
            DVar7 = GetCurrentThreadId();
            puVar8[1] = L"source\\LogNetwork.cpp";
            *(undefined4 *)(puVar8 + 2) = 0x37;
            *(short *)(puVar8 + 3) = (short)iVar10;
            *(undefined1 *)((longlong)puVar8 + 0x1a) = 2;
            *(DWORD *)((longlong)puVar8 + 0x14) = DVar7;
          }
        }
        if (iVar10 == 0) {
          (**(code **)(*plVar5 + 8))(plVar5,L"source\\LogNetwork.cpp",iVar3 + 0x36);
        }
      }
    }
    lVar9 = lVar9 + 8;
  } while (lVar9 < 0x168);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b72945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_7ff6b4bfc1d0 + 0xc0));
  return;
}



// ===== sub_42CE0  FUN_7ff6b4b72ce0  size=966 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_7ff6b4b72ce0(undefined8 param_1,undefined8 param_2,undefined8 param_3,
                         undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  BOOL BVar4;
  int iVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  FARPROC pFVar7;
  FARPROC pFVar8;
  wchar_t *_Str2;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined1 auStack_698 [32];
  undefined *local_678;
  INT_PTR local_670;
  wchar_t *local_668;
  wchar_t local_658 [784];
  ulonglong local_38;
  
  lVar11 = DAT_7ff6b4bfc160;
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_698;
  BVar4 = PathIsFileSpecW(L"duelbotd.config.xml");
  if ((BVar4 == 0) || (*(short *)(lVar11 + 0x2f0) == 0)) {
    FUN_7ff6b4b73360(local_658,L"duelbotd.config.xml",param_3,param_4);
  }
  else {
    FUN_7ff6b4b73360(local_658,L"%s\\%s",lVar11 + 0x2f0,L"duelbotd.config.xml");
  }
  plVar1 = *(longlong **)(DAT_7ff6b4bfc160 + 8);
  hModule = LoadLibraryW(L"XmlReader_sv64.dll");
  if (hModule == (HMODULE)0x0) {
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x48))
                (plVar1,0,L"[config], cannot load xml reader library, file: %s",
                 L"XmlReader_sv64.dll");
      Sleep(5000);
    }
  }
  else {
    pFVar6 = GetProcAddress(hModule,"GetInterfaceVersion");
    pFVar7 = GetProcAddress(hModule,"CreateXmlReader");
    pFVar8 = GetProcAddress(hModule,"DestroyXmlReader");
    _Str2 = (wchar_t *)(*pFVar6)();
    iVar5 = _wcsicmp(L"13",_Str2);
    if (iVar5 == 0) {
      puVar9 = (undefined8 *)(*pFVar7)();
      if (puVar9 == (undefined8 *)0x0) {
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x48))
                    (plVar1,0,L"[config], cannot load xml reader library, file: %s",
                     L"XmlReader_sv64.dll");
          Sleep(5000);
        }
        FreeLibrary(hModule);
      }
      else {
        cVar3 = (**(code **)*puVar9)(puVar9,0,0,0);
        if (cVar3 == '\0') {
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x48))
                      (plVar1,0,L"[config], xml reader library initialize failed.");
            Sleep(5000);
          }
          (*pFVar8)(puVar9);
          FreeLibrary(hModule);
        }
        else {
          pFVar6 = GetProcAddress(hModule,"CreateXmlConfigReader");
          pFVar7 = GetProcAddress(hModule,"DestroyXmlConfigReader");
          plVar10 = (longlong *)(*pFVar6)(puVar9);
          GetProcAddress(hModule,"EncodeToConfigPacket");
          GetProcAddress(hModule,"DecodeFromConfigPacket");
          if (plVar10 == (longlong *)0x0) {
            if (plVar1 != (longlong *)0x0) {
              (**(code **)(*plVar1 + 0x48))
                        (plVar1,0,L"[config], cannot create xml config, file: %s",
                         L"XmlReader_sv64.dll");
              Sleep(5000);
            }
            plVar10 = (longlong *)0x0;
          }
          else {
            local_678 = (undefined *)0x80;
            cVar3 = (**(code **)(*plVar10 + 8))(plVar10,&DAT_7ff6b4bfa330,0x1f,FUN_7ff6b4b730b0);
            if (cVar3 != '\0') {
              lVar11 = (**(code **)(*plVar10 + 0x28))(plVar10,local_658,param_1,0);
              if ((lVar11 == 0) && (plVar1 != (longlong *)0x0)) {
                lVar2 = *plVar1;
                local_678 = (undefined *)(**(code **)(*plVar10 + 0x30))(plVar10);
                (**(code **)(lVar2 + 0x48))
                          (plVar1,0,L"[config], cannot load config, file: %s, error: %s",local_658);
                Sleep(5000);
              }
              (*pFVar7)(plVar10);
              (*pFVar8)(puVar9);
              FreeLibrary(hModule);
              return lVar11;
            }
            if (plVar1 != (longlong *)0x0) {
              lVar11 = *plVar1;
              local_678 = (undefined *)(**(code **)(*plVar10 + 0x30))(plVar10);
              (**(code **)(lVar11 + 0x48))
                        (plVar1,0,
                         L"[config], xml config library initialize failed, file: %s, error: %s",
                         local_658);
              Sleep(5000);
            }
          }
          (*pFVar7)(plVar10);
          (*pFVar8)(puVar9);
          FreeLibrary(hModule);
        }
      }
    }
    else {
      if (plVar1 != (longlong *)0x0) {
        lVar11 = *plVar1;
        local_670 = (*pFVar6)();
        local_668 = L"0.0.210.359";
        local_678 = &DAT_7ff6b4bb6dc4;
        (**(code **)(lVar11 + 0x48))
                  (plVar1,0,
                   L"[config], xml reader check version failed, file: %s, required: %s, loaded: %s, platform binary:%d"
                   ,L"XmlReader_sv64.dll");
        Sleep(5000);
      }
      FreeLibrary(hModule);
    }
  }
  return 0;
}



// ===== sub_430B0  FUN_7ff6b4b730b0  size=30 =====

void FUN_7ff6b4b730b0(undefined8 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b730ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff6b4bfba30 + 0x18))(DAT_7ff6b4bfba30,param_1,L"source\\DaemonConfig.cpp",0x6e)
  ;
  return;
}



// ===== sub_43360  FUN_7ff6b4b73360  size=43 =====

void FUN_7ff6b4b73360(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x30c,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_43390  FUN_7ff6b4b73390  size=48 =====

undefined8 * FUN_7ff6b4b73390(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bdf320;
  HeapDestroy((HANDLE)param_1[1]);
  *param_1 = &PTR_LAB_7ff6b4bdf2d0;
  return param_1;
}



// ===== sub_433C0  FUN_7ff6b4b733c0  size=33 =====

undefined8 * FUN_7ff6b4b733c0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bde9a8;
  FUN_7ff6b4b737f0((longlong)param_1);
  return param_1;
}



// ===== sub_437F0  FUN_7ff6b4b737f0  size=185 =====

void FUN_7ff6b4b737f0(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  
  plVar1 = (longlong *)(param_1 + 0x60);
  uVar2 = 0;
  do {
    FUN_7ff6b4b73a20(param_1 + 0x48 + (longlong)(int)uVar2 * 0x28);
    if ((char)plVar1[-3] != '\0') {
      if (plVar1[-1] != 0) {
        (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
                  (&PTR_PTR_7ff6b4bf5a50,plVar1[-1],L"source\\SessionBuffer.cpp",0xff);
        plVar1[-1] = 0;
      }
      if (*plVar1 != 0) {
        (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
                  (&PTR_PTR_7ff6b4bf5a50,*plVar1,L"source\\SessionBuffer.cpp",0x104);
        *plVar1 = 0;
      }
      *(undefined4 *)((longlong)plVar1 + -0x14) = 0;
      *(undefined1 *)(plVar1 + -3) = 0;
    }
    uVar2 = uVar2 + 1;
    plVar1 = plVar1 + 5;
  } while (uVar2 < 2);
  *(undefined8 *)(param_1 + 0x98) = 0;
  return;
}



// ===== sub_438B0  FUN_7ff6b4b738b0  size=368 =====

void FUN_7ff6b4b738b0(char *param_1)

{
  uint uVar1;
  void *_Src;
  void *_Src_00;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar4 = (ulonglong)uVar1;
  if (*param_1 != '\0') {
    *(uint *)(param_1 + 4) = uVar1 * 2;
    uVar3 = (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x30))
                      (&PTR_PTR_7ff6b4bf5a50,*(undefined8 *)(param_1 + 0x10),
                       (ulonglong)(uVar1 * 2) << 4,uVar4 << 4,L"source\\SessionBuffer.cpp",0x131);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x30))
                      (&PTR_PTR_7ff6b4bf5a50,*(undefined8 *)(param_1 + 0x18),
                       (ulonglong)*(uint *)(param_1 + 4) << 3,uVar4 * 8,L"source\\SessionBuffer.cpp"
                       ,0x132);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    return;
  }
  uVar2 = 2;
  _Src = *(void **)(param_1 + 0x10);
  _Src_00 = *(void **)(param_1 + 0x18);
  param_1[4] = '\x02';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  if (2 < uVar1 * 2) {
    do {
      uVar2 = uVar2 * 2;
      *(uint *)(param_1 + 4) = uVar2;
    } while (uVar2 < uVar1 * 2);
  }
  *param_1 = '\x01';
  uVar3 = (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x20))
                    (&PTR_PTR_7ff6b4bf5a50,(ulonglong)*(uint *)(param_1 + 4) << 4,
                     L"source\\SessionBuffer.cpp",0x121);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x20))
                    (&PTR_PTR_7ff6b4bf5a50,(ulonglong)*(uint *)(param_1 + 4) << 3,
                     L"source\\SessionBuffer.cpp",0x122);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  if (_Src != (void *)0x0) {
    memmove(*(void **)(param_1 + 0x10),_Src,uVar4 << 4);
  }
  if (_Src_00 != (void *)0x0) {
    memmove(*(void **)(param_1 + 0x18),_Src_00,uVar4 << 3);
  }
  return;
}



// ===== sub_43A20  FUN_7ff6b4b73a20  size=353 =====

void FUN_7ff6b4b73a20(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      lVar4 = 0;
      do {
        if (*(longlong *)(lVar4 + *(longlong *)(param_1 + 0x18)) != 0) {
          plVar3 = *(longlong **)(lVar4 + *(longlong *)(param_1 + 0x18));
          if (*(int *)((longlong)plVar3 + 0xc) < 1) {
            FUN_7ff6b4b65bd0(0,
                             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                             ,0xa7,
                             L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                             ,(char)plVar3);
            FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                             ,0xa7,
                             L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                             ,plVar3);
          }
          else {
            LOCK();
            piVar1 = (int *)((longlong)plVar3 + 0xc);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if ((uint *)plVar3[2] != (uint *)0x0) {
              FUN_7ff6b4b6a860((uint *)plVar3[2],(short)(iVar2 + -1),L"source\\SessionBuffer.cpp",
                               0x141,2);
            }
            if (iVar2 + -1 == 0) {
              (**(code **)(*plVar3 + 8))(plVar3,L"source\\SessionBuffer.cpp",0x141);
            }
          }
          *(undefined8 *)(lVar4 + *(longlong *)(param_1 + 0x18)) = 0;
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 8;
      } while (uVar5 < *(uint *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



// ===== sub_43BA0  FUN_7ff6b4b73ba0  size=73 =====

void FUN_7ff6b4b73ba0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  (**(code **)*param_1)(param_1,0);
  (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))(&PTR_PTR_7ff6b4bf5a50,param_2,param_3,param_4);
  return;
}



// ===== sub_43BF0  FUN_7ff6b4b73bf0  size=33 =====

undefined8 * FUN_7ff6b4b73bf0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bded68;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_43C20  FUN_7ff6b4b73c20  size=255 =====

undefined8 * FUN_7ff6b4b73c20(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff6b4bded88;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xf));
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = (longlong)DAT_7ff6b4bfbc48;
  puVar1 = param_1 + 0x14;
  *puVar1 = 0;
  puVar2 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,0x10,
                      L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,uVar3);
  *puVar1 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  *(undefined8 **)*puVar1 = puVar1;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 1) = 0x80a;
  *(undefined4 *)(param_1 + 3) = param_2;
  *(undefined2 *)((longlong)param_1 + 0x1c) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_7ff6b4b75000(param_1 + 0xb,0x2000);
  return param_1;
}



// ===== sub_43D20  FUN_7ff6b4b73d20  size=23 =====

undefined8 * FUN_7ff6b4b73d20(undefined8 *param_1)

{
  FUN_7ff6b4b73d40(param_1);
  return param_1;
}



// ===== sub_444B0  FUN_7ff6b4b744b0  size=330 =====

void FUN_7ff6b4b744b0(undefined4 *param_1)

{
  SOCKET s;
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 4) = 0;
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    s = plVar1[4];
    plVar1[4] = 0xffffffffffffffff;
    UNLOCK();
    if (s != 0xffffffffffffffff) {
      closesocket(s);
      plVar1[3] = 0;
      FUN_7ff6b4b32060(plVar1,L"source\\Listener.cpp",0x71);
    }
    FUN_7ff6b4b32060(*(longlong **)(param_1 + 0x18),L"source\\Port.cpp",0x118);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 0x14) != 0) {
    uVar3 = 0;
    if (param_1[6] != 0) {
      lVar2 = 0;
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 0x14) + lVar2) != 0) {
          FUN_7ff6b4b746d0(param_1,*(longlong **)(*(longlong *)(param_1 + 0x14) + lVar2));
        }
        uVar3 = uVar3 + 1;
        lVar2 = lVar2 + 8;
      } while (uVar3 < (uint)param_1[6]);
    }
    (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
              (&PTR_PTR_7ff6b4bf5a50,*(undefined8 *)(param_1 + 0x14),L"source\\Port.cpp",0x127);
    *(undefined8 *)(param_1 + 0x14) = 0;
  }
  plVar1 = *(longlong **)(param_1 + 0x1e);
  *(undefined8 *)(param_1 + 0x1c) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))(plVar1,0);
    *(undefined8 *)(param_1 + 0x1e) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x16);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)((longlong)param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 7) = 0;
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x30));
    *(undefined1 *)(lVar2 + 0x1c) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x30));
    FUN_7ff6b4b32060(*(longlong **)(param_1 + 0x16),L"source\\Port.cpp",0x13f);
    *(undefined8 *)(param_1 + 0x16) = 0;
  }
  return;
}



// ===== sub_44600  FUN_7ff6b4b74600  size=198 =====

longlong *
FUN_7ff6b4b74600(undefined4 *param_1,undefined8 *param_2,in_addr param_3,short param_4,
                undefined4 param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong local_18 [2];
  
  local_18[0] = 0;
  plVar1 = FUN_7ff6b4b74840(param_1,(longlong *)local_18);
  if (plVar1 != (longlong *)0x0) {
    FUN_7ff6b4b31f80((longlong)plVar1,L"source\\Port.cpp",0x183);
    uVar2 = FUN_7ff6b4b673d0((ULONG_PTR)plVar1,param_1,local_18[0],param_2,param_3,param_4,param_5);
    if ((char)uVar2 != '\0') {
      return plVar1;
    }
    FUN_7ff6b4b32060(plVar1,L"source\\Port.cpp",0x186);
    FUN_7ff6b4b746d0(param_1,plVar1);
  }
  return (longlong *)0x0;
}



// ===== sub_449B0  FUN_7ff6b4b749b0  size=97 =====

void FUN_7ff6b4b749b0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x58);
  if (lVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
    *(undefined1 *)(lVar1 + 0x1c) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x30));
    FUN_7ff6b4b32060(*(longlong **)(param_1 + 0x58),L"source\\Port.cpp",0x293);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  return;
}



// ===== sub_44A20  FUN_7ff6b4b74a20  size=70 =====

void FUN_7ff6b4b74a20(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_7ff6b4b74c90((longlong)param_1);
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*param_1,
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40,uVar1);
  *param_1 = 0;
  return;
}



// ===== sub_44A70  FUN_7ff6b4b74a70  size=188 =====

void FUN_7ff6b4b74a70(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (((*(char *)(param_1 + 0x18) + (char)*(longlong *)(param_1 + 0x20) & 1U) == 0) &&
     (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 2U >> 1)) {
    FUN_7ff6b4b74b50(param_1);
  }
  uVar3 = *(longlong *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20);
  uVar4 = uVar3 >> 1;
  if (*(ulonglong *)(param_1 + 0x10) <= uVar4) {
    uVar4 = uVar4 - *(ulonglong *)(param_1 + 0x10);
  }
  if (*(longlong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) == 0) {
    uVar2 = (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                      (DAT_7ff6b4bfba38,0x10,
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      );
    *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar4 * 8) = uVar2;
  }
  puVar1 = (undefined8 *)
           (*(longlong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) + (ulonglong)((uint)uVar3 & 1) * 8
           );
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = *param_2;
  }
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  return;
}



// ===== sub_44B30  FUN_7ff6b4b74b30  size=26 =====

undefined8 * FUN_7ff6b4b74b30(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[3];
  param_2[1] = 0;
  *param_2 = uVar1;
  param_2[2] = uVar2;
  return param_2;
}



// ===== sub_44B50  FUN_7ff6b4b74b50  size=319 =====

void FUN_7ff6b4b74b50(longlong param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar7 = 1;
  if (uVar1 == 0xfffffffffffffff) {
    std::_Xlength_error("deque<T> too long");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar3 = uVar1 >> 1;
  if (uVar3 < 8) {
    uVar3 = 8;
  }
  else if (uVar3 < 2) goto LAB_7ff6b4b74bb5;
  if (uVar1 <= 0xfffffffffffffff - uVar3) {
    uVar7 = uVar3;
  }
LAB_7ff6b4b74bb5:
  uVar3 = *(ulonglong *)(param_1 + 0x18) >> 1;
  puVar4 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,(uVar1 + uVar7) * 8,
                      L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c);
  puVar5 = FUN_7ff6b4b74d80((undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8),
                            (undefined8 *)
                            (*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x10) * 8),
                            puVar4 + uVar3);
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (uVar7 < uVar3) {
    FUN_7ff6b4b74d80(puVar6,puVar6 + uVar7,puVar5);
    puVar6 = FUN_7ff6b4b74d80((undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8),
                              (undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8),puVar4);
    uVar3 = uVar7;
  }
  else {
    puVar6 = FUN_7ff6b4b74d80(puVar6,puVar6 + uVar3,puVar5);
    FUN_7ff6b4b74dc0(puVar6,uVar7 - uVar3);
    puVar6 = puVar4;
  }
  FUN_7ff6b4b74dc0(puVar6,uVar3);
  if (*(longlong *)(param_1 + 8) != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*(longlong *)(param_1 + 8),
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar7;
  *(undefined8 **)(param_1 + 8) = puVar4;
  return;
}



// ===== sub_44C90  FUN_7ff6b4b74c90  size=172 =====

void FUN_7ff6b4b74c90(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  lVar1 = lVar2;
  while (lVar1 != 0) {
    if (lVar2 != 0) {
      lVar2 = lVar2 + -1;
      *(longlong *)(param_1 + 0x20) = lVar2;
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0x18) = 0;
      }
    }
    lVar1 = *(longlong *)(param_1 + 0x20);
  }
  lVar2 = *(longlong *)(param_1 + 0x10);
  while (lVar2 != 0) {
    lVar2 = lVar2 + -1;
    if (*(longlong *)(*(longlong *)(param_1 + 8) + lVar2 * 8) != 0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,*(undefined8 *)(*(longlong *)(param_1 + 8) + lVar2 * 8),
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*(longlong *)(param_1 + 8),
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_44D40  FUN_7ff6b4b74d40  size=64 =====

void FUN_7ff6b4b74d40(undefined8 *param_1)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*param_1,
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40,0xfffffffffffffffe);
  *param_1 = 0;
  return;
}



// ===== sub_44D80  FUN_7ff6b4b74d80  size=50 =====

undefined8 * FUN_7ff6b4b74d80(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}



// ===== sub_44DC0  FUN_7ff6b4b74dc0  size=43 =====

void FUN_7ff6b4b74dc0(undefined8 *param_1,longlong param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = 0;
    }
    param_1 = param_1 + 1;
  }
  return;
}



// ===== sub_44E00  FUN_7ff6b4b74e00  size=62 =====

undefined1 FUN_7ff6b4b74e00(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff6b4b65bd0(0,
                   L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x70,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff6b4b64ff0(L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x70,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_44E40  FUN_7ff6b4b74e40  size=59 =====

void FUN_7ff6b4b74e40(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff6b4b65bd0(0,
                   L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x71,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff6b4b64ff0(L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x71,L"== CRASH == [memory], do not use this function",pwVar1);
  return;
}



// ===== sub_44E80  FUN_7ff6b4b74e80  size=62 =====

undefined8 FUN_7ff6b4b74e80(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff6b4b65bd0(0,
                   L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x75,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff6b4b64ff0(L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x75,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_44EC0  FUN_7ff6b4b74ec0  size=62 =====

undefined8 FUN_7ff6b4b74ec0(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff6b4b65bd0(0,
                   L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x76,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff6b4b64ff0(L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x76,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_44F00  FUN_7ff6b4b74f00  size=62 =====

undefined8 FUN_7ff6b4b74f00(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff6b4b65bd0(0,
                   L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x77,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff6b4b64ff0(L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x77,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_44F40  FUN_7ff6b4b74f40  size=51 =====

undefined4 FUN_7ff6b4b74f40(longlong param_1,longlong param_2)

{
  BOOL in_EAX;
  undefined4 local_res10 [6];
  
  if (param_2 == 2) {
    local_res10[0] = 2;
    in_EAX = HeapSetInformation(*(HANDLE *)(param_1 + 8),HeapCompatibilityInformation,local_res10,4)
    ;
    if (in_EAX == 0) {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// ===== sub_452D0  FUN_7ff6b4b752d0  size=31 =====

void FUN_7ff6b4b752d0(longlong param_1,ulonglong param_2)

{
  if ((param_2 < *(ulonglong *)(param_1 + 8)) || (*(ulonglong *)(param_1 + 0x10) <= param_2)) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  return;
}



// ===== sub_452F0  FUN_7ff6b4b752f0  size=52 =====

undefined8 * FUN_7ff6b4b752f0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bdf5f8;
  if (param_1[1] != 0xffffffffffffffff) {
    closesocket(param_1[1]);
    param_1[1] = 0xffffffffffffffff;
  }
  return param_1;
}



// ===== sub_45DD0  FUN_7ff6b4b75dd0  size=129 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b75dd0(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 auStack_848 [32];
  longlong *local_828;
  wchar_t local_818 [1024];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_848;
  plVar1 = DAT_7ff6b4bfc160 + 0xb;
  uVar2 = (**(code **)(*DAT_7ff6b4bfc160 + 0x20))();
  local_828 = plVar1;
  FUN_7ff6b4b657c0(local_818,0x400,L"%s %s",uVar2);
  (**(code **)(*param_1 + 0x68))(param_1,local_818);
  return;
}



// ===== sub_45FA0  FUN_7ff6b4b75fa0  size=345 =====

void FUN_7ff6b4b75fa0(LPCRITICAL_SECTION param_1,HANDLE param_2)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  BOOL BVar2;
  longlong *dwCompletionKey;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  HANDLE CompletionPort;
  PRTL_CRITICAL_SECTION_DEBUG p_Var4;
  int iVar5;
  
  CompletionPort = (HANDLE)0x0;
  p_Var3 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  EnterCriticalSection(param_1);
  if ((param_1[1].LockSemaphore != (HANDLE)0x0) &&
     ((longlong)param_2 - (longlong)param_1[1].LockSemaphore <= (longlong)(int)param_1[1].SpinCount)
     ) goto LAB_7ff6b4b76043;
  iVar5 = 0;
  p_Var4 = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  if (param_1[1].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_7ff6b4b7603b:
    param_1[1].LockCount = 0;
    param_1[1].RecursionCount = 0;
  }
  else {
    do {
      p_Var1 = param_1[1].DebugInfo;
      if (((longlong)param_2 - (longlong)p_Var1->CriticalSection <=
           (longlong)*(int *)((longlong)&param_1[1].SpinCount + 4)) || (0x7ffffffe < iVar5)) break;
      if (p_Var3 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        p_Var3 = p_Var1;
      }
      param_1[1].DebugInfo = *(PRTL_CRITICAL_SECTION_DEBUG *)p_Var1;
      p_Var1->Type = 0;
      p_Var1->CreatorBackTraceIndex = 0;
      *(undefined4 *)&p_Var1->field_0x4 = 0;
      if (p_Var4 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        *(PRTL_CRITICAL_SECTION_DEBUG *)p_Var4 = p_Var1;
      }
      *(int *)&param_1[1].OwningThread = *(int *)&param_1[1].OwningThread + -1;
      iVar5 = iVar5 + 1;
      p_Var4 = p_Var1;
    } while (param_1[1].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0);
    if (param_1[1].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) goto LAB_7ff6b4b7603b;
  }
  param_1[1].LockSemaphore = param_2;
LAB_7ff6b4b76043:
  LeaveCriticalSection(param_1);
  if (p_Var3 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    dwCompletionKey =
         (longlong *)
         (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                   (DAT_7ff6b4bfba38,0x20,L"source\\DelayedRelease.cpp");
    if (dwCompletionKey != (longlong *)0x0) {
      *(undefined4 *)((longlong)dwCompletionKey + 0xc) = 1;
      *(undefined4 *)(dwCompletionKey + 1) = 10;
      dwCompletionKey[2] = 0;
      dwCompletionKey[3] = (longlong)p_Var3;
      *dwCompletionKey = (longlong)&PTR_FUN_7ff6b4bdf920;
      if (DAT_7ff6b4bfc120 != 0) {
        CompletionPort = *(HANDLE *)(DAT_7ff6b4bfc120 + 0xd8);
      }
      BVar2 = PostQueuedCompletionStatus
                        (CompletionPort,0,(ULONG_PTR)dwCompletionKey,(LPOVERLAPPED)0x0);
      if (BVar2 != 0) {
        return;
      }
      FUN_7ff6b4b32060(dwCompletionKey,L"source\\DelayedRelease.cpp",0x73);
    }
    FUN_7ff6b4b76140((longlong *)p_Var3);
  }
  return;
}



// ===== sub_46100  FUN_7ff6b4b76100  size=63 =====

void FUN_7ff6b4b76100(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  
  EnterCriticalSection(param_1);
  p_Var1 = param_1[1].DebugInfo;
  param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[1].LockCount = 0;
  param_1[1].RecursionCount = 0;
  *(undefined4 *)&param_1[1].OwningThread = 0;
  LeaveCriticalSection(param_1);
  FUN_7ff6b4b76140((longlong *)p_Var1);
  return;
}



// ===== sub_46140  FUN_7ff6b4b76140  size=448 =====

void FUN_7ff6b4b76140(longlong *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  int iVar7;
  DWORD DVar8;
  undefined8 *puVar9;
  
  if (param_1 != (longlong *)0x0) {
    do {
      plVar5 = (longlong *)*param_1;
      (*(code *)param_1[2])(param_1[3],param_1[4],param_1[5]);
      plVar6 = (longlong *)param_1[3];
      if (plVar6 != (longlong *)0x0) {
        if (*(int *)((longlong)plVar6 + 0xc) < 1) {
          FUN_7ff6b4b65bd0(0,
                           L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                           ,0xa7,
                           L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                           ,(char)plVar6);
          FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                           ,0xa7,
                           L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                           ,plVar6);
        }
        else {
          LOCK();
          piVar1 = (int *)((longlong)plVar6 + 0xc);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          piVar1 = (int *)plVar6[2];
          if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (*(longlong *)(piVar1 + 4) != 0)) {
            LOCK();
            piVar2 = piVar1 + 1;
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + 1;
            UNLOCK();
            iVar7 = iVar4 + 1;
            if ((0 < iVar7) && (iVar7 <= piVar1[2])) {
              puVar9 = (undefined8 *)((longlong)iVar4 * 0x20 + *(longlong *)(piVar1 + 4));
              *puVar9 = DAT_7ff6b4bfc168;
              DVar8 = GetCurrentThreadId();
              puVar9[1] = L"source\\DelayedRelease.cpp";
              *(undefined4 *)(puVar9 + 2) = 0xbd;
              *(short *)(puVar9 + 3) = (short)(iVar3 + -1);
              *(undefined1 *)((longlong)puVar9 + 0x1a) = 2;
              *(DWORD *)((longlong)puVar9 + 0x14) = DVar8;
            }
          }
          if (iVar3 + -1 == 0) {
            (**(code **)(*plVar6 + 8))(plVar6,L"source\\DelayedRelease.cpp",0xbd);
          }
        }
      }
      if ((longlong *)param_1[4] != (longlong *)0x0) {
        FUN_7ff6b4b32060((longlong *)param_1[4],L"source\\DelayedRelease.cpp",0xbe);
      }
      if ((longlong *)param_1[5] != (longlong *)0x0) {
        FUN_7ff6b4b32060((longlong *)param_1[5],L"source\\DelayedRelease.cpp",0xbf);
      }
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,param_1,L"source\\DelayedRelease.cpp",0xc1);
      param_1 = plVar5;
    } while (plVar5 != (longlong *)0x0);
  }
  return;
}



// ===== sub_46300  FUN_7ff6b4b76300  size=33 =====

undefined8 * FUN_7ff6b4b76300(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bdf920;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_46330  FUN_7ff6b4b76330  size=47 =====

undefined4 FUN_7ff6b4b76330(longlong *param_1)

{
  int iVar1;
  
  FUN_7ff6b4b76140((longlong *)param_1[3]);
  iVar1 = FUN_7ff6b4b32060(param_1,L"source\\DelayedRelease.cpp",0xd3);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// ===== sub_46360  FUN_7ff6b4b76360  size=109 =====

undefined8 * FUN_7ff6b4b76360(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bdded8;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x10),4000);
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  memset(param_1 + 2,0,0x60);
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0xe] = 0x101010101010101;
  *(undefined4 *)(param_1 + 0xf) = 0x1010101;
  *param_1 = &PTR_FUN_7ff6b4bdf960;
  return param_1;
}



// ===== sub_463F0  FUN_7ff6b4b763f0  size=39 =====

undefined8 * FUN_7ff6b4b763f0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bdded8;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return param_1;
}



// ===== sub_46420  FUN_7ff6b4b76420  size=179 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff6b4b76420(undefined8 *param_1)

{
  HANDLE hConsoleOutput;
  HWND hWnd;
  undefined1 auStack_48 [32];
  _CONSOLE_SCREEN_BUFFER_INFO local_28;
  ulonglong local_10;
  
  local_10 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_48;
  FUN_7ff6b4b76360(param_1);
  *param_1 = &PTR_FUN_7ff6b4bdf9d0;
  hConsoleOutput = GetStdHandle(0xfffffff5);
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_28.srWindow.Bottom = 0;
  local_28.dwMaximumWindowSize.X = 0;
  local_28.dwMaximumWindowSize.Y = 0;
  local_28.dwSize.X = 0;
  local_28.dwSize.Y = 0;
  local_28.dwCursorPosition.X = 0;
  local_28.dwCursorPosition.Y = 0;
  local_28.wAttributes = 0;
  local_28.srWindow.Left = 0;
  local_28.srWindow.Top = 0;
  local_28.srWindow.Right = 0;
  param_1[0x17] = hConsoleOutput;
  GetConsoleScreenBufferInfo(hConsoleOutput,&local_28);
  *(WORD *)(param_1 + 0x18) = local_28.wAttributes;
  _DAT_7ff6b4bee242 = local_28.wAttributes;
  hWnd = GetConsoleWindow();
  GetWindowTextW(hWnd,(LPWSTR)((longlong)param_1 + 0xc2),0x400);
  return param_1;
}



// ===== sub_464E0  FUN_7ff6b4b764e0  size=71 =====

undefined8 * FUN_7ff6b4b764e0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bdf9d0;
  SetConsoleTextAttribute((HANDLE)param_1[0x17],*(WORD *)(param_1 + 0x18));
  *param_1 = &PTR_FUN_7ff6b4bdded8;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return param_1;
}



// ===== sub_46530  FUN_7ff6b4b76530  size=54 =====

undefined8 FUN_7ff6b4b76530(undefined4 param_1)

{
  longlong *plVar1;
  char cVar2;
  
  if ((DAT_7ff6b4bfc160 != 0) &&
     (plVar1 = *(longlong **)(DAT_7ff6b4bfc160 + 8), plVar1 != (longlong *)0x0)) {
    cVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,param_1);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== sub_46570  FUN_7ff6b4b76570  size=29 =====

undefined1 FUN_7ff6b4b76570(void)

{
  SetConsoleCtrlHandler(FUN_7ff6b4b76530,1);
  return 1;
}



// ===== sub_46590  FUN_7ff6b4b76590  size=57 =====

void FUN_7ff6b4b76590(longlong param_1)

{
  HWND pHVar1;
  
  SetConsoleTextAttribute(*(HANDLE *)(param_1 + 0xb8),*(WORD *)(param_1 + 0xc0));
  pHVar1 = GetConsoleWindow();
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b765c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowTextW(pHVar1,param_1 + 0xc2);
  return;
}



// ===== sub_465D0  FUN_7ff6b4b765d0  size=51 =====

void FUN_7ff6b4b765d0(undefined8 param_1,int param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  if (param_2 == 0) {
    local_res20 = param_4;
    vwprintf(param_3,(va_list)&local_res20);
    wprintf(L"\n");
  }
  return;
}



// ===== sub_46610  FUN_7ff6b4b76610  size=50 =====

ulonglong FUN_7ff6b4b76610(undefined8 param_1,uint param_2)

{
  BOOL BVar1;
  ulonglong in_RAX;
  undefined4 extraout_var;
  longlong lVar2;
  
  if (2 < param_2) {
    return in_RAX & 0xffffffffffffff00;
  }
  lVar2 = DAT_7ff6b4bfc160;
  if ((DAT_7ff6b4bfc160 != 0) && (*(HANDLE *)(DAT_7ff6b4bfc160 + 0x28) != (HANDLE)0x0)) {
    BVar1 = SetEvent(*(HANDLE *)(DAT_7ff6b4bfc160 + 0x28));
    lVar2 = CONCAT44(extraout_var,BVar1);
  }
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}



// ===== sub_46650  FUN_7ff6b4b76650  size=33 =====

void FUN_7ff6b4b76650(undefined8 param_1,undefined8 param_2)

{
  HWND pHVar1;
  
  pHVar1 = GetConsoleWindow();
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b7666a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowTextW(pHVar1,param_2);
  return;
}



// ===== sub_46680  FUN_7ff6b4b76680  size=232 =====

void FUN_7ff6b4b76680(longlong param_1,longlong param_2)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  DWORD local_res8 [2];
  
  local_res8[0] = 0;
  do {
    if (param_2 == 0) {
      SetConsoleTextAttribute(*(HANDLE *)(param_1 + 0xb8),*(WORD *)(param_1 + 0xc0));
      return;
    }
    if (*(char *)(param_2 + 0x8c) == '\0') {
      SetConsoleTextAttribute
                (*(HANDLE *)(param_1 + 0xb8),
                 *(WORD *)(&DAT_7ff6b4bee240 + (longlong)*(int *)(param_2 + 0x78) * 2));
      lVar2 = -1;
      psVar3 = (short *)(param_2 + 0x8e);
      do {
        if (lVar2 == 0) break;
        lVar2 = lVar2 + -1;
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      WriteConsoleW(*(HANDLE *)(param_1 + 0xb8),(short *)(param_2 + 0x8e),~(uint)lVar2 - 1,
                    local_res8,(LPVOID)0x0);
      WriteConsoleW(*(HANDLE *)(param_1 + 0xb8),&DAT_7ff6b4bdf950,1,local_res8,(LPVOID)0x0);
    }
    if (*(int *)(param_1 + 8) < 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
    }
  } while( true );
}



// ===== sub_46770  FUN_7ff6b4b76770  size=91 =====

void FUN_7ff6b4b76770(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,
                     wchar_t *param_5,va_list param_6)

{
  SetConsoleTextAttribute
            (*(HANDLE *)(param_1 + 0xb8),*(WORD *)(&DAT_7ff6b4bee240 + (longlong)param_2 * 2));
  vwprintf(param_5,param_6);
  wprintf(L"\n");
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b767c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetConsoleTextAttribute(*(HANDLE *)(param_1 + 0xb8),*(WORD *)(param_1 + 0xc0));
  return;
}



// ===== sub_467F0  FUN_7ff6b4b767f0  size=172 =====

undefined8 * FUN_7ff6b4b767f0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  HANDLE pvVar3;
  
  param_1[3] = 0x3c;
  *param_1 = &PTR_FUN_7ff6b4be0258;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  pvVar3 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  plVar1 = param_1 + 0xc;
  param_1[6] = pvVar3;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xd] = plVar1;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x11] = plVar1;
  puVar2 = param_1 + 0x10;
  *plVar1 = (longlong)puVar2;
  *puVar2 = puVar2;
  plVar1 = param_1 + 0x14;
  puVar2 = param_1 + 0x18;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *puVar2 = puVar2;
  *plVar1 = (longlong)puVar2;
  param_1[0x15] = plVar1;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x19] = plVar1;
  return param_1;
}



// ===== sub_468A0  FUN_7ff6b4b768a0  size=107 =====

undefined8 * FUN_7ff6b4b768a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4be0258;
  FUN_7ff6b4b76bf0(param_1 + 0xc);
  FUN_7ff6b4b76bf0(param_1 + 0x14);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  if ((HANDLE)param_1[6] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[6]);
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_7ff6b4bd6e18;
  return param_1;
}



// ===== sub_46910  FUN_7ff6b4b76910  size=104 =====

void FUN_7ff6b4b76910(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4be0258;
  FUN_7ff6b4b76bf0(param_1 + 0xc);
  FUN_7ff6b4b76bf0(param_1 + 0x14);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  if ((HANDLE)param_1[6] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[6]);
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_7ff6b4bd6e18;
  return;
}



// ===== sub_46980  FUN_7ff6b4b76980  size=270 =====

void FUN_7ff6b4b76980(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  FUN_7ff6b4b70be0();
  FUN_7ff6b4b70570();
  if (*(char *)(param_1 + 0x28) != '\0') {
    plVar1 = (longlong *)(param_1 + 0x60);
    lVar2 = param_1 + 0x80;
    do {
      if (*(HANDLE *)(param_1 + 0x30) != (HANDLE)0x0) {
        WaitForSingleObject(*(HANDLE *)(param_1 + 0x30),1000);
      }
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
      if (*plVar1 != lVar2) {
        **(longlong **)(param_1 + 200) = *plVar1;
        *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 200);
        **(longlong **)(param_1 + 0x88) = param_1 + 0xc0;
        *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0x88);
        *(undefined8 *)(param_1 + 0x70) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(longlong **)(param_1 + 0x68) = plVar1;
        *plVar1 = lVar2;
        *(undefined8 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(longlong **)(param_1 + 0x88) = plVar1;
        *(longlong *)lVar2 = lVar2;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
      FUN_7ff6b4b76a90((undefined8 *)(param_1 + 0xa0));
      FUN_7ff6b4b76bf0((longlong *)(param_1 + 0xa0));
    } while (*(char *)(param_1 + 0x28) != '\0');
  }
  return;
}



// ===== sub_46A90  FUN_7ff6b4b76a90  size=158 =====

void FUN_7ff6b4b76a90(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  bool bVar7;
  bool bVar8;
  
  puVar1 = (undefined8 *)*param_1;
  do {
    if (puVar1 == param_1 + 4) {
      return;
    }
    puVar2 = (undefined8 *)puVar1[2];
    if ((puVar2 != (undefined8 *)0x0) && (0 < *(int *)(puVar1 + 3))) {
      bVar7 = false;
      iVar3 = 0;
      bVar8 = true;
      lVar4 = 0xd;
      pwVar5 = (wchar_t *)*puVar2;
      pwVar6 = L"cooldown-req";
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        bVar7 = (ushort)*pwVar5 < (ushort)*pwVar6;
        bVar8 = *pwVar5 == *pwVar6;
        pwVar5 = pwVar5 + 1;
        pwVar6 = pwVar6 + 1;
      } while (bVar8);
      if (!bVar8) {
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar3 == 0) {
        FUN_7ff6b4b6d030();
      }
      else {
        bVar7 = false;
        iVar3 = 0;
        bVar8 = true;
        lVar4 = 0xb;
        pwVar5 = (wchar_t *)*puVar2;
        pwVar6 = L"reload-req";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = (ushort)*pwVar5 < (ushort)*pwVar6;
          bVar8 = *pwVar5 == *pwVar6;
          pwVar5 = pwVar5 + 1;
          pwVar6 = pwVar6 + 1;
        } while (bVar8);
        if (!bVar8) {
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        }
        if (iVar3 == 0) {
          FUN_7ff6b4b6cf10(puVar2,*(int *)(puVar1 + 3));
        }
      }
    }
    puVar1 = (undefined8 *)*puVar1;
  } while( true );
}



// ===== sub_46B30  FUN_7ff6b4b76b30  size=179 =====

undefined8 FUN_7ff6b4b76b30(longlong param_1,longlong param_2,undefined4 param_3)

{
  BOOL BVar1;
  longlong *plVar2;
  undefined8 extraout_RAX;
  undefined4 extraout_var;
  undefined8 uVar3;
  
  plVar2 = (longlong *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x20))(DAT_7ff6b4bfba38,0x20,L"source\\PipeConsole.cpp")
  ;
  uVar3 = 0;
  if (plVar2 != (longlong *)0x0) {
    plVar2[2] = param_2;
    *plVar2 = 0;
    plVar2[1] = 0;
    *(undefined4 *)(plVar2 + 3) = param_3;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
    **(undefined8 **)(param_1 + 0x88) = plVar2;
    plVar2[1] = *(longlong *)(param_1 + 0x88);
    *(longlong **)(param_1 + 0x88) = plVar2;
    *plVar2 = param_1 + 0x80;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
    uVar3 = extraout_RAX;
    if (*(HANDLE *)(param_1 + 0x30) != (HANDLE)0x0) {
      BVar1 = SetEvent(*(HANDLE *)(param_1 + 0x30));
      uVar3 = CONCAT44(extraout_var,BVar1);
    }
    uVar3 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return uVar3;
}



// ===== sub_46BF0  FUN_7ff6b4b76bf0  size=155 =====

void FUN_7ff6b4b76bf0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = param_1 + 4;
  plVar3 = (longlong *)*param_1;
  while (plVar3 != plVar1) {
    plVar2 = (longlong *)*plVar3;
    if ((HLOCAL)plVar3[2] != (HLOCAL)0x0) {
      LocalFree((HLOCAL)plVar3[2]);
    }
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,plVar3,L"source\\PipeConsole.cpp",0x8f)
    ;
    plVar3 = plVar2;
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = (longlong)param_1;
  param_1[5] = (longlong)param_1;
  *plVar1 = (longlong)plVar1;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  return;
}



// ===== sub_46C90  FUN_7ff6b4b76c90  size=264 =====

undefined8 * FUN_7ff6b4b76c90(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  param_1[3] = 0x3c;
  *param_1 = &PTR_FUN_7ff6b4be0230;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  FUN_7ff6b4b767f0(param_1 + 0x119);
  *(undefined4 *)(param_1 + 0xb) = 1;
  *(undefined1 *)(param_1 + 0x118) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c4) = 0;
  *(undefined2 *)((longlong)param_1 + 0x5a2) = 0;
  *(undefined2 *)(param_1 + 0xd7) = 0;
  *(undefined2 *)((longlong)param_1 + 0x7ba) = 0;
  plVar1 = param_1 + 0x92;
  *(undefined2 *)(param_1 + 0x94) = 0;
  param_1[0x93] = plVar1;
  param_1[0xd6] = plVar1;
  puVar2 = param_1 + 0xd5;
  *plVar1 = (longlong)puVar2;
  *puVar2 = puVar2;
  plVar1 = param_1 + 0xc;
  puVar2 = param_1 + 0x4f;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((longlong)param_1 + 0x172) = 0;
  param_1[0xd] = plVar1;
  *(undefined2 *)(param_1 + 0x51) = 0;
  *(undefined2 *)((longlong)param_1 + 0x38a) = 0;
  *plVar1 = (longlong)puVar2;
  param_1[0x50] = plVar1;
  *puVar2 = puVar2;
  memset(param_1 + 0x135,0,0x100e0);
  param_1[0x2151] = 0;
  param_1[0x2152] = 0;
  param_1[0x2153] = 0;
  param_1[0x2154] = 0;
  return param_1;
}



// ===== sub_46DA0  FUN_7ff6b4b76da0  size=23 =====

undefined8 * FUN_7ff6b4b76da0(undefined8 *param_1)

{
  FUN_7ff6b4b76dc0(param_1);
  return param_1;
}



// ===== sub_46DC0  FUN_7ff6b4b76dc0  size=166 =====

void FUN_7ff6b4b76dc0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4be0230;
  FUN_7ff6b4b77ef0((longlong)param_1);
  param_1[0x119] = &PTR_FUN_7ff6b4be0258;
  FUN_7ff6b4b76bf0(param_1 + 0x125);
  FUN_7ff6b4b76bf0(param_1 + 0x12d);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x120));
  if ((HANDLE)param_1[0x11f] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[0x11f]);
    param_1[0x11f] = 0;
  }
  param_1[0x119] = &PTR_LAB_7ff6b4bd6e18;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
  *param_1 = &PTR_LAB_7ff6b4bd6e18;
  return;
}



// ===== sub_473F0  FUN_7ff6b4b773f0  size=229 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_7ff6b4b773f0(longlong param_1,undefined4 param_2)

{
  uint *puVar1;
  longlong lVar2;
  __time64_t _Var3;
  longlong lVar4;
  uint uVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong local_2008 [1023];
  undefined8 uStack_10;
  
  uStack_10 = 0x7ff6b4b77405;
  puVar1 = *(uint **)(DAT_7ff6b4bfc160 + 0x18);
  if (puVar1 == (uint *)0x0) {
    *(undefined1 *)(param_1 + 0x8c0) = 1;
    *(undefined4 *)(param_1 + 0x8c4) = param_2;
  }
  else {
    _Var3 = _time64((__time64_t *)0x0);
    uVar7 = 0;
    *(__time64_t *)(puVar1 + 6) = _Var3;
    uVar5 = 0;
    if (*puVar1 != 0) {
      lVar4 = 0;
      plVar6 = local_2008;
      do {
        if (0x3ff < uVar7) break;
        lVar2 = *(longlong *)(lVar4 + *(longlong *)(puVar1 + 2));
        if ((lVar2 != 0) && (*(char *)(lVar2 + 0x28) != '\0')) {
          *plVar6 = lVar2;
          uVar7 = uVar7 + 1;
          plVar6 = plVar6 + 1;
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 8;
      } while (uVar5 < *puVar1);
    }
    if (uVar7 != 0) {
      plVar6 = local_2008;
      uVar8 = (ulonglong)uVar7;
      do {
        lVar4 = *plVar6;
        if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) != 0)) {
          *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(*(longlong *)(lVar4 + 0x20) + 0x18);
        }
        plVar6 = plVar6 + 1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    *(undefined1 *)(param_1 + 0x8c0) = 1;
    *(undefined4 *)(param_1 + 0x8c4) = param_2;
  }
  return;
}



// ===== sub_474E0  FUN_7ff6b4b774e0  size=107 =====

void FUN_7ff6b4b774e0(longlong param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  iVar1 = _vswprintf_c_l((wchar_t *)(param_1 + 0x2038),0x1000,param_2,(_locale_t)0x0,
                         (va_list)&local_res18);
  if (iVar1 < 0) {
    *(undefined2 *)(param_1 + 0x2038) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0x2038 + (longlong)iVar1 * 2) = 0;
  *(int *)(param_1 + 0x2c) = iVar1 * 2;
  return;
}



// ===== sub_47550  FUN_7ff6b4b77550  size=317 =====

int FUN_7ff6b4b77550(longlong param_1,longlong param_2,int *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  
  iVar1 = *param_3;
  *param_3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  iVar5 = *(int *)(param_1 + 0x58);
  if (iVar5 == 4) {
    plVar4 = *(longlong **)(param_1 + 0x60);
    if (plVar4 == (longlong *)(param_1 + 0x278)) {
      for (puVar2 = *(undefined8 **)(param_1 + 0x490); puVar2 != (undefined8 *)(param_1 + 0x6a8);
          puVar2 = (undefined8 *)*puVar2) {
        iVar3 = FUN_7ff6b4b657c0((wchar_t *)(param_2 + (longlong)*param_3 * 2),
                                 (longlong)(iVar1 - *param_3),L"\"%s:%s\" ",puVar2 + 2);
        if (0 < iVar3) {
          *param_3 = *param_3 + iVar3;
        }
      }
    }
    else {
      iVar5 = 5;
      do {
        iVar3 = FUN_7ff6b4b657c0((wchar_t *)(param_2 + (longlong)*param_3 * 2),
                                 (longlong)(iVar1 - *param_3),L"\"%s\" ",plVar4 + 2);
        if (0 < iVar3) {
          *param_3 = *param_3 + iVar3;
        }
        plVar4 = (longlong *)*plVar4;
      } while (plVar4 != (longlong *)(param_1 + 0x278));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  iVar1 = *param_3;
  if (0 < iVar1) {
    *(undefined2 *)(param_2 + -2 + (longlong)iVar1 * 2) = 0;
  }
  *(undefined2 *)(param_2 + (longlong)iVar1 * 2) = 0;
  return iVar5;
}



// ===== sub_47690  FUN_7ff6b4b77690  size=135 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b77690(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 auStack_858 [32];
  undefined1 *local_838;
  int local_828 [4];
  undefined1 local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_858;
  local_828[0] = 0x400;
  iVar1 = FUN_7ff6b4b77550(param_1,(longlong)local_818,local_828);
  if ((iVar1 < 0) || (9 < iVar1)) {
    iVar1 = 0;
  }
  local_838 = local_818;
  FUN_7ff6b4b774e0(param_2,L"%s %s %s",L"state-ok",(&PTR_u_UNKNOWN_7ff6b4bee410)[iVar1]);
  return;
}



// ===== sub_47720  FUN_7ff6b4b77720  size=150 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b77720(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 auStack_858 [32];
  undefined *local_838;
  undefined1 *local_830;
  int local_828 [4];
  undefined1 local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_858;
  local_828[0] = 0x400;
  iVar1 = FUN_7ff6b4b77550(param_1,(longlong)local_818,local_828);
  if ((iVar1 < 0) || (9 < iVar1)) {
    iVar1 = 0;
  }
  local_838 = (&PTR_u_UNKNOWN_7ff6b4bee410)[iVar1];
  local_830 = local_818;
  FUN_7ff6b4b774e0(param_2,L"%s %s %s %s",L"state-ok2",DAT_7ff6b4bfc160 + 0x58);
  return;
}



// ===== sub_47D90  FUN_7ff6b4b77d90  size=183 =====

undefined8 FUN_7ff6b4b77d90(longlong *param_1,wchar_t *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x20))
                     (DAT_7ff6b4bfba38,0x218,L"source\\PipeConsole.cpp",0x331);
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
  wcsncpy_s((wchar_t *)(plVar2 + 2),0x81,param_2,0x80);
  *(undefined2 *)(plVar2 + 0x22) = 0;
  wcsncpy_s((wchar_t *)((longlong)plVar2 + 0x112),0x81,L"",0x80);
  *(undefined2 *)((longlong)plVar2 + 0x212) = 0;
  lVar1 = *param_1;
  plVar2[1] = (longlong)param_1;
  *plVar2 = lVar1;
  lVar1 = *param_1;
  *(longlong **)(lVar1 + 8) = plVar2;
  *param_1 = (longlong)plVar2;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_47E50  FUN_7ff6b4b77e50  size=145 =====

void FUN_7ff6b4b77e50(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = param_1 + 0x43;
  plVar3 = (longlong *)*param_1;
  while (plVar3 != plVar1) {
    plVar2 = (longlong *)*plVar3;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,plVar3,L"source\\PipeConsole.cpp",0x34d);
    plVar3 = plVar2;
  }
  param_1[1] = (longlong)param_1;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((longlong)param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0;
  *(undefined2 *)((longlong)param_1 + 0x32a) = 0;
  *param_1 = (longlong)plVar1;
  param_1[0x44] = (longlong)param_1;
  *plVar1 = (longlong)plVar1;
  return;
}



// ===== sub_47EF0  FUN_7ff6b4b77ef0  size=468 =====

void FUN_7ff6b4b77ef0(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  DWORD DVar3;
  longlong *plVar4;
  uint uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  FUN_7ff6b4b77e50((longlong *)(param_1 + 0x60));
  FUN_7ff6b4b77e50((longlong *)(param_1 + 0x490));
  lVar8 = 4;
  puVar6 = (undefined8 *)(param_1 + 0x9c8);
  lVar7 = 4;
  do {
    DisconnectNamedPipe((HANDLE)*puVar6);
    CloseHandle((HANDLE)*puVar6);
    *puVar6 = 0xffffffffffffffff;
    puVar6 = puVar6 + 0x807;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar6 = (undefined8 *)(param_1 + 0x10a88);
  do {
    CloseHandle((HANDLE)*puVar6);
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  puVar1 = *(uint **)(DAT_7ff6b4bfc160 + 0x18);
  if (puVar1 != (uint *)0x0) {
    if (*(char *)(param_1 + 0x8f0) != '\0') {
      uVar5 = 0;
      if (*puVar1 != 0) {
        plVar2 = *(longlong **)(puVar1 + 2);
        plVar4 = plVar2;
        do {
          if ((*plVar4 != 0) && (*(longlong *)(*plVar4 + 8) == *(longlong *)(param_1 + 0x8d0))) {
            if ((-1 < (int)uVar5) &&
               ((lVar7 = (longlong)(int)uVar5, plVar2[lVar7] != 0 &&
                (*(longlong *)(*(longlong *)(puVar1 + 4) + lVar7 * 8) != 0)))) {
              (**(code **)(*(longlong *)plVar2[lVar7] + 0x20))();
              DVar3 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),2000);
              if (DVar3 != 0) {
                TerminateThread(*(HANDLE *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),0);
              }
              *(undefined8 *)(*(longlong *)(puVar1 + 2) + lVar7 * 8) = 0;
              LOCK();
              puVar1[1] = puVar1[1] - 1;
              UNLOCK();
            }
            break;
          }
          uVar5 = uVar5 + 1;
          plVar4 = plVar4 + 1;
        } while (uVar5 < *puVar1);
      }
    }
    if (*(char *)(param_1 + 0x28) != '\0') {
      uVar5 = 0;
      if (*puVar1 != 0) {
        plVar2 = *(longlong **)(puVar1 + 2);
        plVar4 = plVar2;
        do {
          if ((*plVar4 != 0) && (*(longlong *)(*plVar4 + 8) == *(longlong *)(param_1 + 8))) {
            if ((int)uVar5 < 0) {
              return;
            }
            lVar7 = (longlong)(int)uVar5;
            if (plVar2[lVar7] == 0) {
              return;
            }
            if (*(longlong *)(*(longlong *)(puVar1 + 4) + lVar7 * 8) == 0) {
              return;
            }
            (**(code **)(*(longlong *)plVar2[lVar7] + 0x20))();
            DVar3 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),2000);
            if (DVar3 != 0) {
              TerminateThread(*(HANDLE *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),0);
            }
            *(undefined8 *)(*(longlong *)(puVar1 + 2) + lVar7 * 8) = 0;
            LOCK();
            puVar1[1] = puVar1[1] - 1;
            UNLOCK();
            return;
          }
          uVar5 = uVar5 + 1;
          plVar4 = plVar4 + 1;
        } while (uVar5 < *puVar1);
      }
    }
  }
  return;
}



// ===== sub_480D0  FUN_7ff6b4b780d0  size=43 =====

void FUN_7ff6b4b780d0(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x80,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_48100  FUN_7ff6b4b78100  size=23 =====

undefined8 * FUN_7ff6b4b78100(undefined8 *param_1)

{
  FUN_7ff6b4b78120(param_1);
  return param_1;
}



// ===== sub_48120  FUN_7ff6b4b78120  size=290 =====

void FUN_7ff6b4b78120(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff6b4be0320;
  FUN_7ff6b4b788e0((longlong)param_1);
  if (param_1[8] != 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 7) != 0) {
      lVar4 = 0;
      do {
        lVar1 = param_1[8];
        while (plVar2 = *(longlong **)(lVar4 + 8 + lVar1), plVar2 != (longlong *)0x0) {
          lVar3 = plVar2[4];
          *(longlong *)(lVar4 + 8 + lVar1) = lVar3;
          if (lVar3 == 0) {
            *(undefined8 *)(lVar4 + 0x10 + lVar1) = 0;
          }
          plVar2[5] = 0;
          plVar2[4] = 0;
          *(undefined4 *)(plVar2 + 6) = 0xffffffff;
          (**(code **)(*plVar2 + 0x40))(plVar2);
          FUN_7ff6b4b32060(plVar2,L"source\\Timer.cpp",0x138);
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x18;
      } while (uVar5 < *(uint *)(param_1 + 7));
    }
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[8],L"source\\Timer.cpp",0x23,uVar6);
    param_1[8] = 0;
  }
  if (param_1[10] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[10],
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b7823b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  return;
}



// ===== sub_486E0  FUN_7ff6b4b786e0  size=103 =====

void FUN_7ff6b4b786e0(longlong param_1,longlong *param_2)

{
  if (*(longlong **)(param_1 + 8) == param_2) {
    *(longlong *)(param_1 + 8) = param_2[4];
  }
  if (*(longlong **)(param_1 + 0x10) == param_2) {
    *(longlong *)(param_1 + 0x10) = param_2[5];
  }
  if (param_2[4] != 0) {
    *(longlong *)(param_2[4] + 0x28) = param_2[5];
  }
  if (param_2[5] != 0) {
    *(longlong *)(param_2[5] + 0x20) = param_2[4];
  }
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  param_2[5] = 0;
  param_2[4] = 0;
  FUN_7ff6b4b32060(param_2,L"source\\Timer.cpp",0x130);
  return;
}



// ===== sub_48750  FUN_7ff6b4b78750  size=109 =====

void FUN_7ff6b4b78750(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  while (plVar1 = *(longlong **)(param_1 + 8), plVar1 != (longlong *)0x0) {
    lVar2 = plVar1[4];
    *(longlong *)(param_1 + 8) = lVar2;
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    plVar1[5] = 0;
    plVar1[4] = 0;
    *(undefined4 *)(plVar1 + 6) = 0xffffffff;
    (**(code **)(*plVar1 + 0x40))(plVar1);
    FUN_7ff6b4b32060(plVar1,L"source\\Timer.cpp",0x138);
  }
  return;
}



// ===== sub_487C0  FUN_7ff6b4b787c0  size=276 =====

void FUN_7ff6b4b787c0(longlong param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_res18 [2];
  
  lVar3 = DAT_7ff6b4bfc160;
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(DAT_7ff6b4bfc160 + 0x40);
  *(int *)(param_3 + 0x30) = param_2 + *(int *)(lVar3 + 0x40);
  *(undefined1 *)(param_3 + 0x34) = 1;
  local_res18[0] = param_3;
  FUN_7ff6b4b31f80(param_3,L"source\\Timer.cpp",0x146);
  plVar1 = *(longlong **)(param_1 + 0x58);
  if ((local_res18 < plVar1) && (plVar2 = *(longlong **)(param_1 + 0x50), plVar2 <= local_res18)) {
    if (plVar1 == *(longlong **)(param_1 + 0x60)) {
      FUN_7ff6b4b78970((longlong *)(param_1 + 0x50));
    }
    if (*(undefined8 **)(param_1 + 0x58) != (undefined8 *)0x0) {
      **(undefined8 **)(param_1 + 0x58) =
           *(undefined8 *)
            (*(longlong *)(param_1 + 0x50) + ((longlong)local_res18 - (longlong)plVar2 >> 3) * 8);
    }
  }
  else {
    if (plVar1 == *(longlong **)(param_1 + 0x60)) {
      FUN_7ff6b4b78970((longlong *)(param_1 + 0x50));
    }
    if (*(longlong **)(param_1 + 0x58) != (longlong *)0x0) {
      **(longlong **)(param_1 + 0x58) = param_3;
    }
  }
  *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 8;
  lVar3 = *(longlong *)(param_1 + 0x50);
  lVar4 = *(longlong *)(param_1 + 0x58);
  if ((lVar3 != lVar4) && (lVar7 = (lVar4 + -8) - lVar3 >> 3, 0 < lVar7)) {
    lVar4 = *(longlong *)(lVar4 + -8);
    do {
      lVar6 = (lVar7 + -1) / 2;
      lVar5 = *(longlong *)(lVar3 + lVar6 * 8);
      if (*(int *)(lVar5 + 0x30) <= *(int *)(lVar4 + 0x30)) break;
      *(longlong *)(lVar3 + lVar7 * 8) = lVar5;
      lVar7 = lVar6;
    } while (0 < lVar6);
    *(longlong *)(lVar3 + lVar7 * 8) = lVar4;
  }
  return;
}



// ===== sub_488E0  FUN_7ff6b4b788e0  size=132 =====

void FUN_7ff6b4b788e0(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
    do {
      puVar1 = *(undefined8 **)(param_1 + 0x50);
      plVar2 = (longlong *)*puVar1;
      if (8 < (longlong)(*(longlong *)(param_1 + 0x58) - (longlong)puVar1 & 0xfffffffffffffff8U)) {
        FUN_7ff6b4b78a00(puVar1,*(longlong *)(param_1 + 0x58));
      }
      if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
        *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + -8;
      }
      FUN_7ff6b4b32060(plVar2,L"source\\Timer.cpp",0x156);
    } while (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58));
  }
  return;
}



// ===== sub_48970  FUN_7ff6b4b78970  size=137 =====

void FUN_7ff6b4b78970(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_1[1] - *param_1 >> 3;
  if (0x1ffffffffffffffe < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = param_1[2] - *param_1 >> 3;
  if (uVar2 < uVar3) {
    if (0x1fffffffffffffff - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_7ff6b4b5e0e0(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_7ff6b4b5e0e0(param_1,uVar2);
  }
  return;
}



// ===== sub_48A00  FUN_7ff6b4b78a00  size=169 =====

void FUN_7ff6b4b78a00(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  
  lVar1 = *(longlong *)(param_2 + -8);
  *(undefined8 *)(param_2 + -8) = *param_1;
  lVar2 = 2;
  lVar3 = 0;
  lVar5 = (param_2 - (longlong)param_1) + -8 >> 3;
  bVar6 = lVar5 == 2;
  lVar4 = lVar3;
  if (2 < lVar5) {
    do {
      lVar3 = lVar2;
      if (*(int *)(param_1[lVar2 + -1] + 0x30) < *(int *)(param_1[lVar2] + 0x30)) {
        lVar3 = lVar2 + -1;
      }
      param_1[lVar4] = param_1[lVar3];
      lVar2 = lVar3 * 2 + 2;
      bVar6 = lVar2 == lVar5;
      lVar4 = lVar3;
    } while (lVar2 < lVar5);
  }
  if (bVar6) {
    param_1[lVar3] = param_1[lVar5 + -1];
    lVar3 = lVar5 + -1;
  }
  while (0 < lVar3) {
    lVar2 = (lVar3 + -1) / 2;
    if (*(int *)(param_1[lVar2] + 0x30) <= *(int *)(lVar1 + 0x30)) break;
    param_1[lVar3] = param_1[lVar2];
    lVar3 = lVar2;
  }
  param_1[lVar3] = lVar1;
  return;
}



// ===== sub_48AC0  FUN_7ff6b4b78ac0  size=23 =====

undefined8 * FUN_7ff6b4b78ac0(undefined8 *param_1)

{
  FUN_7ff6b4b78ae0(param_1);
  return param_1;
}



// ===== sub_48AE0  FUN_7ff6b4b78ae0  size=130 =====

void FUN_7ff6b4b78ae0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff6b4be0428;
  puVar1 = (undefined8 *)param_1[6];
  if (puVar1 != (undefined8 *)0x0) {
    if ((HANDLE)*puVar1 != (HANDLE)0x0) {
      CloseHandle((HANDLE)*puVar1);
      *puVar1 = 0;
    }
    (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
              (&PTR_PTR_7ff6b4bf5a50,param_1[6],L"source\\WindowConsole.cpp",0x33,uVar2);
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_7ff6b4bd6e18;
  return;
}



// ===== sub_48B70  FUN_7ff6b4b78b70  size=123 =====

void FUN_7ff6b4b78b70(longlong param_1)

{
  HANDLE hHandle;
  undefined8 *puVar1;
  
  if (*(undefined8 **)(param_1 + 0x30) != (undefined8 *)0x0) {
    hHandle = (HANDLE)**(undefined8 **)(param_1 + 0x30);
    if (hHandle != (HANDLE)0x0) {
      WaitForSingleObject(hHandle,0xffffffff);
    }
    puVar1 = *(undefined8 **)(param_1 + 0x30);
    if ((puVar1 != (undefined8 *)0x0) && ((HANDLE)*puVar1 != (HANDLE)0x0)) {
      CloseHandle((HANDLE)*puVar1);
      *puVar1 = 0;
    }
    (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
              (&PTR_PTR_7ff6b4bf5a50,*(undefined8 *)(param_1 + 0x30),L"source\\WindowConsole.cpp",
               0x3a);
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}



// ===== sub_48BF0  FUN_7ff6b4b78bf0  size=60 =====

void FUN_7ff6b4b78bf0(longlong param_1)

{
  longlong lVar1;
  
  if ((HANDLE)**(undefined8 **)(param_1 + 0x30) != (HANDLE)0x0) {
    SetEvent((HANDLE)**(undefined8 **)(param_1 + 0x30));
  }
  lVar1 = DAT_7ff6b4bfc208;
  FUN_7ff6b4b70be0();
  FUN_7ff6b4b70570();
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b78c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(lVar1 + 200) + 0x10))();
  return;
}



// ===== sub_48C30  FUN_7ff6b4b78c30  size=38 =====

ulonglong FUN_7ff6b4b78c30(void)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  
  uVar2 = DAT_7ff6b4bfc160;
  if ((DAT_7ff6b4bfc160 != 0) && (*(HANDLE *)(DAT_7ff6b4bfc160 + 0x28) != (HANDLE)0x0)) {
    BVar1 = SetEvent(*(HANDLE *)(DAT_7ff6b4bfc160 + 0x28));
    uVar2 = CONCAT44(extraout_var,BVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_48C60  FUN_7ff6b4b78c60  size=46 =====

void FUN_7ff6b4b78c60(void)

{
  wchar_t *local_res8 [4];
  
  local_res8[0] = L"reload-req";
  if (DAT_7ff6b4bfc160 != 0) {
    FUN_7ff6b4b6cf10(local_res8,1);
  }
  return;
}



// ===== sub_48C90  FUN_7ff6b4b78c90  size=24 =====

void FUN_7ff6b4b78c90(void)

{
  if (DAT_7ff6b4bfc160 != 0) {
    FUN_7ff6b4b6d030();
  }
  return;
}



// ===== sub_48CB0  FUN_7ff6b4b78cb0  size=123 =====

undefined8 * FUN_7ff6b4b78cb0(undefined8 *param_1)

{
  FUN_7ff6b4b76360(param_1);
  param_1[0x17] = 0;
  *param_1 = &PTR_FUN_7ff6b4be0450;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return param_1;
}



// ===== sub_48D30  FUN_7ff6b4b78d30  size=23 =====

undefined8 * FUN_7ff6b4b78d30(undefined8 *param_1)

{
  FUN_7ff6b4b78d50(param_1);
  return param_1;
}



// ===== sub_48D50  FUN_7ff6b4b78d50  size=136 =====

void FUN_7ff6b4b78d50(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff6b4be0450;
  FUN_7ff6b4b790b0((longlong)param_1);
  puVar1 = (undefined8 *)param_1[0x17];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
              (&PTR_PTR_7ff6b4bf5a50,param_1[0x17],L"source\\WindowConsole.cpp",0x78,uVar2);
    param_1[0x17] = 0;
  }
  *param_1 = &PTR_FUN_7ff6b4bdded8;
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b78dd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}



// ===== sub_490B0  FUN_7ff6b4b790b0  size=163 =====

void FUN_7ff6b4b790b0(longlong param_1)

{
  if ((DAT_7ff6b4bfc160 != 0) && (*(uint **)(DAT_7ff6b4bfc160 + 0x18) != (uint *)0x0)) {
    FUN_7ff6b4b6ed20(*(uint **)(DAT_7ff6b4bfc160 + 0x18),
                     *(longlong *)(*(longlong *)(param_1 + 0xb8) + 8),2000,'\x01','\x01');
  }
  if (*(longlong *)(param_1 + 200) != 0) {
    (**(code **)(**(longlong **)(param_1 + 200) + 8))();
    if (*(longlong *)(param_1 + 0xc0) != 0) {
      (**(code **)(param_1 + 0xe0))(*(undefined8 *)(param_1 + 200));
      FreeLibrary(*(HMODULE *)(param_1 + 0xc0));
      *(undefined8 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 200) = 0;
      *(undefined8 *)(param_1 + 0xd0) = 0;
      *(undefined8 *)(param_1 + 0xd8) = 0;
      *(undefined8 *)(param_1 + 0xe0) = 0;
    }
  }
  return;
}



// ===== sub_49180  FUN_7ff6b4b79180  size=116 =====

void FUN_7ff6b4b79180(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  
  if (param_2 != 0) {
    do {
      if (*(char *)(param_2 + 0x8c) == '\0') {
        plVar1 = (longlong *)(param_2 + 0x18);
        iVar2 = (**(code **)(*plVar1 + 0x10))(plVar1);
        if (iVar2 != 0) {
          (**(code **)(**(longlong **)(param_1 + 200) + 0x70))(*(longlong **)(param_1 + 200),plVar1)
          ;
        }
      }
      if (*(int *)(param_1 + 8) < 0) {
        param_2 = 0;
      }
      else {
        param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
      }
    } while (param_2 != 0);
  }
  return;
}



// ===== sub_49200  FUN_7ff6b4b79200  size=187 =====

void FUN_7ff6b4b79200(longlong *param_1,int param_2,undefined8 param_3,undefined4 param_4,
                     wchar_t *param_5,va_list param_6)

{
  undefined8 *puVar1;
  
  if (*(int *)(&DAT_7ff6b4ba03d8 + (longlong)param_2 * 4) != 0) {
    puVar1 = FUN_7ff6b4b70a10(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x18));
    GetLocalTime((LPSYSTEMTIME)(puVar1 + 0xd));
    *(int *)(puVar1 + 0xf) = param_2;
    puVar1[0x10] = param_3;
    *(undefined4 *)(puVar1 + 0x11) = param_4;
    *(wchar_t *)((longlong)puVar1 + 0x8e) = L'\0';
    _vswprintf_c_l((wchar_t *)((longlong)puVar1 + 0x8e),0x7b8,param_5,(_locale_t)0x0,param_6);
    (**(code **)(*param_1 + 0x28))(param_1,puVar1);
  }
  return;
}



// ===== sub_492C0  FUN_7ff6b4b792c0  size=125 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b792c0(longlong param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 local_res20;
  undefined1 auStackY_fb8 [32];
  wchar_t local_f88 [1976];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_fb8;
  local_res20 = param_4;
  _vswprintf_c_l(local_f88,0x7b8,param_3,(_locale_t)0x0,(va_list)&local_res20);
  plVar1 = *(longlong **)(param_1 + 200);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x68))(plVar1,local_f88,10000);
  }
  return;
}



// ===== sub_49360  FUN_7ff6b4b79360  size=38 =====

void FUN_7ff6b4b79360(undefined4 param_1)

{
  longlong *plVar1;
  
  if ((DAT_7ff6b4bfc160 != 0) &&
     (plVar1 = *(longlong **)(DAT_7ff6b4bfc160 + 8), plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x60))(plVar1,param_1);
  }
  return;
}



// ===== sub_49410  FUN_7ff6b4b79410  size=85 =====

void FUN_7ff6b4b79410(longlong param_1)

{
  BOOL BVar1;
  
  if (*(SERVICE_STATUS_HANDLE *)(param_1 + 0xe0) != (SERVICE_STATUS_HANDLE)0x0) {
    *(undefined4 *)(param_1 + 0xc4) = 1;
    *(undefined8 *)(param_1 + 200) = 1;
    *(undefined8 *)(param_1 + 0xd4) = 0;
    BVar1 = SetServiceStatus(*(SERVICE_STATUS_HANDLE *)(param_1 + 0xe0),
                             (LPSERVICE_STATUS)(param_1 + 0xc0));
    if (BVar1 == 0) {
      FUN_7ff6b4b79870('\x01',L"SetServiceStatus failed");
    }
  }
  return;
}



// ===== sub_49470  FUN_7ff6b4b79470  size=136 =====

void FUN_7ff6b4b79470(longlong param_1,int param_2)

{
  SERVICE_STATUS_HANDLE hServiceStatus;
  BOOL BVar1;
  
  hServiceStatus = *(SERVICE_STATUS_HANDLE *)(param_1 + 0xe0);
  if (hServiceStatus != (SERVICE_STATUS_HANDLE)0x0) {
    if (param_2 == 4) {
      *(undefined4 *)(param_1 + 0xc4) = 4;
      *(undefined8 *)(param_1 + 0xd4) = 0;
    }
    else {
      if (hServiceStatus == (SERVICE_STATUS_HANDLE)0x0) {
        return;
      }
      if (param_2 != 2) {
        return;
      }
      *(undefined4 *)(param_1 + 0xc4) = 3;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xbc);
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
    }
    *(undefined8 *)(param_1 + 200) = 1;
    BVar1 = SetServiceStatus(hServiceStatus,(LPSERVICE_STATUS)(param_1 + 0xc0));
    if (BVar1 == 0) {
      FUN_7ff6b4b79870('\x01',L"SetServiceStatus failed");
    }
  }
  return;
}



// ===== sub_49500  FUN_7ff6b4b79500  size=389 =====

void FUN_7ff6b4b79500(void)

{
  longlong *plVar1;
  int iVar2;
  BOOL BVar3;
  LPWSTR lpCmdLine;
  LPWSTR *hMem;
  LPCWSTR lpServiceName;
  SERVICE_STATUS_HANDLE hServiceStatus;
  wchar_t *pwVar4;
  int iVar5;
  LPWSTR *ppWVar6;
  undefined8 uVar7;
  undefined8 in_R9;
  int local_res18 [2];
  
  local_res18[0] = 0;
  lpCmdLine = GetCommandLineW();
  hMem = CommandLineToArgvW(lpCmdLine,local_res18);
  if (hMem != (LPWSTR *)0x0) {
    iVar5 = 1;
    if (1 < local_res18[0]) {
      ppWVar6 = hMem;
      do {
        ppWVar6 = ppWVar6 + 1;
        uVar7 = 6;
        iVar2 = _wcsnicmp(*ppWVar6,L"--conf",6);
        if (iVar2 == 0) {
          FUN_7ff6b4b6e590((wchar_t *)(DAT_7ff6b4bfc160 + 0x5e),*ppWVar6 + 7,uVar7,in_R9);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_res18[0]);
    }
    LocalFree(hMem);
  }
  plVar1 = DAT_7ff6b4bfbe60;
  lpServiceName = (LPCWSTR)(**(code **)(*DAT_7ff6b4bfc160 + 8))();
  hServiceStatus = RegisterServiceCtrlHandlerW(lpServiceName,FUN_7ff6b4b79360);
  plVar1[0x1c] = (longlong)hServiceStatus;
  if (hServiceStatus == (SERVICE_STATUS_HANDLE)0x0) {
    FUN_7ff6b4b79870('\x01',L"RegisterServiceCtrlHandler failed");
    return;
  }
  iVar5 = *(int *)((longlong)plVar1 + 0xbc);
  *(undefined4 *)(plVar1 + 0x1a) = 0;
  *(int *)((longlong)plVar1 + 0xd4) = iVar5;
  *(undefined4 *)((longlong)plVar1 + 0xc4) = 2;
  ((LPSERVICE_STATUS)(plVar1 + 0x18))->dwServiceType = 0x10;
  plVar1[0x19] = 1;
  *(undefined4 *)(plVar1 + 0x1b) = 0;
  *(int *)((longlong)plVar1 + 0xbc) = iVar5 + 1;
  BVar3 = SetServiceStatus(hServiceStatus,(LPSERVICE_STATUS)(plVar1 + 0x18));
  if (BVar3 == 0) {
    FUN_7ff6b4b79870('\x01',L"SetServiceStatus failed");
    pwVar4 = L"reportStatusToSCManager(SERVICE_START_PENDING) failed";
  }
  else {
    uVar7 = FUN_7ff6b4b6d120(DAT_7ff6b4bfc160);
    if ((char)uVar7 != '\0') {
      return;
    }
    pwVar4 = L"Daemon Start failed";
  }
  FUN_7ff6b4b79870('\x01',pwVar4);
  (**(code **)(*plVar1 + 0x38))(plVar1);
  return;
}


