// #### module: AlertSender.cpp   (8 functions) ####

// ===== sub_2B1B0  FUN_7ff6b4b5b1b0  size=36 =====

void FUN_7ff6b4b5b1b0(undefined8 *param_1)

{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0;
  }
  return;
}



// ===== sub_2B1F0  FUN_7ff6b4b5b1f0  size=140 =====

undefined8 * FUN_7ff6b4b5b1f0(undefined8 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[3] = 0x3c;
  param_1[2] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_7ff6b4bd6e40;
  *(undefined4 *)(param_1 + 6) = param_2;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x18;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return param_1;
}



// ===== sub_2B280  FUN_7ff6b4b5b280  size=23 =====

undefined8 * FUN_7ff6b4b5b280(undefined8 *param_1)

{
  FUN_7ff6b4b5b2a0(param_1);
  return param_1;
}



// ===== sub_2B2A0  FUN_7ff6b4b5b2a0  size=315 =====

void FUN_7ff6b4b5b2a0(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff6b4bd6e40;
  if (param_1[0x12] != 0) {
    iVar2 = 0;
    if (0 < *(int *)((longlong)param_1 + 0x9c)) {
      lVar3 = 0;
      do {
        puVar1 = *(undefined8 **)(lVar3 + param_1[0x12]);
        if (puVar1 != (undefined8 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
          (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,puVar1,L"DuelBotThread.cpp",0x24)
          ;
          *(undefined8 *)(lVar3 + param_1[0x12]) = 0;
        }
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 8;
      } while (iVar2 < *(int *)((longlong)param_1 + 0x9c));
    }
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[0x12],L"DuelBotThread.cpp",0x29,uVar4);
    param_1[0x12] = 0;
  }
  if (param_1[0x11] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[0x11],L"DuelBotThread.cpp",0x2e);
    param_1[0x11] = 0;
  }
  param_1[0x13] = 0;
  if ((HANDLE)param_1[0xc] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[0xc]);
    param_1[0xc] = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  *param_1 = &PTR_LAB_7ff6b4bd6e18;
  return;
}



// ===== sub_2B3E0  FUN_7ff6b4b5b3e0  size=177 =====

ulonglong FUN_7ff6b4b5b3e0(longlong param_1,int param_2)

{
  HANDLE pvVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)(param_1 + 0x60) = pvVar1;
  uVar3 = 0;
  if (pvVar1 != (HANDLE)0x0) {
    uVar2 = (**(code **)(*DAT_7ff6b4bfba38 + 0x20))
                      (DAT_7ff6b4bfba38,(longlong)(param_2 + 1) << 3,L"DuelBotThread.cpp",0x3c);
    *(undefined8 *)(param_1 + 0x88) = uVar2;
    uVar3 = (**(code **)(*DAT_7ff6b4bfba38 + 0x20))
                      (DAT_7ff6b4bfba38,(longlong)param_2 << 3,L"DuelBotThread.cpp",0x3d);
    *(ulonglong *)(param_1 + 0x90) = uVar3;
    if (*(longlong *)(param_1 + 0x88) != 0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      *(int *)(param_1 + 0x98) = param_2;
      return CONCAT71((int7)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_2B4A0  FUN_7ff6b4b5b4a0  size=110 =====

undefined1 FUN_7ff6b4b5b4a0(longlong param_1,longlong param_2)

{
  if ((param_2 == 0) || (*(char *)(param_1 + 0x28) == '\0')) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  FUN_7ff6b4b57800((longlong *)(param_1 + 0x68),param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  if (*(HANDLE *)(param_1 + 0x60) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(param_1 + 0x60));
  }
  return 1;
}



// ===== sub_2B770  FUN_7ff6b4b5b770  size=527 =====

void FUN_7ff6b4b5b770(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  undefined4 local_30;
  
  local_30 = 0x18;
  puVar3 = (undefined8 *)0x0;
  iVar5 = 0;
  local_38 = 0;
  puVar6 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  local_48 = (undefined8 *)0x0;
  GetTickCount64();
  GetTickCount64();
  FUN_7ff6b4b70be0();
  FUN_7ff6b4b70570();
  cVar2 = *(char *)(param_1 + 0x28);
  do {
    if (cVar2 == '\0') {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
      puVar4 = *(undefined8 **)(param_1 + 0x68);
      if (puVar4 != (undefined8 *)0x0) {
        if (puVar3 == (undefined8 *)0x0) {
          local_48 = puVar4;
        }
        else {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = puVar4;
          }
          if (*(longlong *)(param_1 + 0x68) != 0) {
            *(undefined8 **)(*(longlong *)(param_1 + 0x68) + 8) = puVar6;
          }
        }
        local_40 = *(undefined8 **)(param_1 + 0x70);
        local_38 = CONCAT44(local_38._4_4_,iVar5 + *(int *)(param_1 + 0x78));
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(undefined8 *)(param_1 + 0x68) = 0;
        *(undefined8 *)(param_1 + 0x70) = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
      FUN_7ff6b4b5b980(param_1,(longlong *)&local_48);
      return;
    }
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    if (*(HANDLE *)(param_1 + 0x60) != (HANDLE)0x0) {
      WaitForSingleObject(*(HANDLE *)(param_1 + 0x60),100);
    }
    GetTickCount64();
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
      puVar4 = *(undefined8 **)(param_1 + 0x68);
      if (puVar4 != (undefined8 *)0x0) {
        if (puVar3 == (undefined8 *)0x0) {
          puVar3 = puVar4;
          local_48 = puVar4;
        }
        else {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = puVar4;
          }
          if (*(longlong *)(param_1 + 0x68) != 0) {
            *(undefined8 **)(*(longlong *)(param_1 + 0x68) + 8) = puVar6;
          }
        }
        puVar6 = *(undefined8 **)(param_1 + 0x70);
        iVar5 = iVar5 + *(int *)(param_1 + 0x78);
        *(undefined8 *)(param_1 + 0x68) = 0;
        local_38 = CONCAT44(local_38._4_4_,iVar5);
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(undefined8 *)(param_1 + 0x70) = 0;
        local_40 = puVar6;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
      iVar7 = 0;
      iVar8 = 0;
      puVar4 = puVar3;
      if (iVar5 == 0) break;
      do {
        puVar3 = puVar4;
        if (puVar4 == (undefined8 *)0x0) break;
        puVar3 = (undefined8 *)*puVar4;
        if (puVar3 == (undefined8 *)0x0) {
          iVar5 = 0;
          puVar6 = (undefined8 *)0x0;
        }
        else {
          iVar5 = iVar5 + -1;
          puVar3[1] = 0;
        }
        local_38 = CONCAT44(local_38._4_4_,iVar5);
        *puVar4 = 0;
        puVar4[1] = 0;
        plVar1 = puVar4 + -3;
        if (plVar1 == (longlong *)0x0) break;
        (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
        FUN_7ff6b4b32060(plVar1,L"DuelBotThread.cpp",0xf5);
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 1;
        if (999 < iVar7) {
          iVar7 = 0;
          *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
        }
        puVar4 = puVar3;
      } while (iVar5 != 0);
      local_48 = puVar3;
      local_40 = puVar6;
    } while (0 < iVar8);
    cVar2 = *(char *)(param_1 + 0x28);
  } while( true );
}



// ===== sub_2B980  FUN_7ff6b4b5b980  size=201 =====

int FUN_7ff6b4b5b980(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0;
  if ((int)param_2[2] == 0) {
    iVar2 = 0;
  }
  else {
    do {
      plVar3 = (longlong *)*param_2;
      if (plVar3 == (longlong *)0x0) break;
      lVar1 = *plVar3;
      *param_2 = lVar1;
      if (lVar1 == 0) {
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
      }
      else {
        *(int *)(param_2 + 2) = (int)param_2[2] + -1;
        *(undefined8 *)(lVar1 + 8) = 0;
      }
      *plVar3 = 0;
      plVar3[1] = 0;
      plVar3 = (longlong *)((longlong)plVar3 - (longlong)(int)param_2[3]);
      if (plVar3 == (longlong *)0x0) break;
      (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
      FUN_7ff6b4b32060(plVar3,L"DuelBotThread.cpp",0xf5);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 1;
      if (999 < iVar4) {
        iVar4 = 0;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
      }
    } while ((int)param_2[2] != 0);
  }
  return iVar2;
}


