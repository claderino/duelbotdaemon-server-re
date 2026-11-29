// #### module: PipeConsole.cpp   (12 functions) ####

// ===== sub_36D20  FUN_7ff6b4b66d20  size=255 =====

undefined8 * FUN_7ff6b4b66d20(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  *param_1 = &PTR_FUN_7ff6b4bdb3f0;
  param_1[2] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x12] = &PTR_LAB_7ff6b4bdf370;
  *(undefined4 *)(param_1 + 1) = 0x70a;
  param_1[0xd] = 0;
  param_1[0x1c] = 0;
  param_1[9] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x1e] = 0;
  param_1[0xc] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  LOCK();
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + -1;
  UNLOCK();
  return param_1;
}



// ===== sub_36E20  FUN_7ff6b4b66e20  size=23 =====

undefined8 *
FUN_7ff6b4b66e20(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff6b4b66fe0(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_36E40  FUN_7ff6b4b66e40  size=404 =====

undefined8 * FUN_7ff6b4b66e40(undefined8 *param_1,undefined4 param_2,longlong *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  uVar3 = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff6b4bdb3f0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  param_1[0x12] = &PTR_LAB_7ff6b4bdf370;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 1) = 0x70a;
  param_1[0xd] = 0;
  param_1[0x1c] = 0;
  param_1[9] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x1e] = 0;
  param_1[0xc] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  FUN_7ff6b4b75180((longlong)(param_1 + 0x12),(longlong)param_1,&PTR_PTR_7ff6b4bf5a50);
  if (param_3 != (longlong *)0x0) {
    lVar2 = (**(code **)*param_3)(param_3);
    if (lVar2 != 0) {
      lVar2 = param_1[0x12];
      uVar3 = (**(code **)*param_3)(param_3);
      uVar3 = (**(code **)(lVar2 + 0x18))(param_1 + 0x12,uVar3,L"source\\Session.cpp",0x45,uVar5);
    }
    plVar4 = (longlong *)(**(code **)(*param_3 + 8))(param_3,uVar3);
    param_1[0x1d] = plVar4;
    uVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
    *(undefined4 *)(param_1 + 0xf) = uVar1;
  }
  *(undefined4 *)(param_1 + 0xe) = param_2;
  return param_1;
}



// ===== sub_36FE0  FUN_7ff6b4b66fe0  size=575 =====

void FUN_7ff6b4b66fe0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  *param_1 = &PTR_FUN_7ff6b4bdb3f0;
  if ((param_1[0x17] != 0) &&
     (plVar1 = *(longlong **)(param_1[0x17] + 0x70), plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_3,param_4,0xfffffffffffffffe);
  }
  lVar2 = param_1[8];
  if (lVar2 != 0) {
    if (*(SOCKET *)(lVar2 + 8) != 0xffffffffffffffff) {
      closesocket(*(SOCKET *)(lVar2 + 8));
      *(undefined8 *)(lVar2 + 8) = 0xffffffffffffffff;
    }
    param_1[8] = 0;
  }
  if ((longlong *)param_1[0x18] != (longlong *)0x0) {
    FUN_7ff6b4b32060((longlong *)param_1[0x18],L"source\\Session.cpp",0x6f);
    param_1[0x18] = 0;
  }
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  if (param_1[9] != 0) {
    FUN_7ff6b4b737f0(param_1[9]);
    param_1[9] = 0;
  }
  param_1[0x1b] = 0;
  plVar1 = (longlong *)param_1[0x1d];
  if (plVar1 != (longlong *)0x0) {
    if ((plVar1 < (longlong *)param_1[0x13]) ||
       (plVar4 = plVar1, (longlong *)param_1[0x14] <= plVar1)) {
      plVar4 = (longlong *)0x0;
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,plVar4);
    param_1[0x1d] = 0;
  }
  plVar1 = (longlong *)param_1[0x1e];
  if (plVar1 != (longlong *)0x0) {
    if ((plVar1 < (longlong *)param_1[0x13]) ||
       (plVar4 = plVar1, (longlong *)param_1[0x14] <= plVar1)) {
      plVar4 = (longlong *)0x0;
    }
    (**(code **)(*plVar1 + 0x18))(plVar1,plVar4);
    param_1[0x1e] = 0;
  }
  if ((longlong *)param_1[0x1f] != (longlong *)0x0) {
    FUN_7ff6b4b32060((longlong *)param_1[0x1f],L"source\\Session.cpp",0xb6);
    param_1[0x1f] = 0;
  }
  param_1[0x21] = 0;
  plVar1 = (longlong *)param_1[0x22];
  if (plVar1 != (longlong *)0x0) {
    iVar3 = (**(code **)*plVar1)(plVar1);
    if ((iVar3 == 0) || ((iVar3 != 1 && (((iVar3 == 2 || (iVar3 == 3)) || (iVar3 == 4)))))) {
      (**(code **)(*plVar1 + 0x30))(plVar1,0);
    }
    (**(code **)(param_1[0x12] + 0x38))(param_1 + 0x12,plVar1,L"source\\Session.cpp",0x50f);
    param_1[0x22] = 0;
  }
  plVar1 = (longlong *)param_1[0x23];
  if (plVar1 != (longlong *)0x0) {
    iVar3 = (**(code **)*plVar1)(plVar1);
    if ((iVar3 == 0) || ((iVar3 != 1 && (((iVar3 == 2 || (iVar3 == 3)) || (iVar3 == 4)))))) {
      (**(code **)(*plVar1 + 0x30))(plVar1,0);
    }
    (**(code **)(param_1[0x12] + 0x38))(param_1 + 0x12,plVar1,L"source\\Session.cpp",0x50f);
    param_1[0x23] = 0;
  }
  param_1[0x24] = 0;
  param_1[0xd] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0;
  param_1[0x12] = &PTR_LAB_7ff6b4bdf2d0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  FUN_7ff6b4b54cd0(param_1);
  return;
}



// ===== sub_37220  FUN_7ff6b4b67220  size=431 =====

ulonglong FUN_7ff6b4b67220(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4
                          )

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = (undefined8 *)(param_1 + 0x188);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *(undefined8 *)(param_1 + 400) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x198) = 0;
    *puVar1 = &PTR_FUN_7ff6b4bdf5f8;
    *(undefined2 *)(param_1 + 0x19c) = 0;
  }
  *(undefined8 **)(param_1 + 0x40) = puVar1;
  puVar1 = (undefined8 *)(param_1 + 0x1000);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)(param_1 + 0x1048) = 0;
    *puVar1 = &PTR_LAB_7ff6b4bd13f0;
    *(undefined8 *)(param_1 + 0x1008) = 0;
    *(undefined8 *)(param_1 + 0x1010) = 0;
    *(undefined8 *)(param_1 + 0x1018) = 0;
    *(undefined8 *)(param_1 + 0x1020) = 0;
    *(undefined8 *)(param_1 + 0x1028) = 0;
    *(undefined8 *)(param_1 + 0x1038) = 0;
    *(undefined8 *)(param_1 + 0x1040) = 0;
    *(undefined4 *)(param_1 + 0x1028) = 0x10;
    *(longlong *)(param_1 + 0x1030) = param_1;
  }
  puVar3 = (undefined8 *)(param_1 + 0x1a0);
  *(undefined8 **)(param_1 + 0xe0) = puVar1;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_7ff6b4bde9a8;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0x12;
    *(longlong *)(param_1 + 0x1d0) = param_1;
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0x238) = 0;
    *(undefined8 *)(param_1 + 0x240) = 0;
    puVar1 = memset((void *)(param_1 + 0x1e8),0,0x50);
  }
  *(undefined8 **)(param_1 + 0x48) = puVar3;
  if ((((*(longlong *)(param_1 + 0x40) == 0) || (*(longlong *)(param_1 + 0xe0) == 0)) ||
      (puVar3 == (undefined8 *)0x0)) ||
     (puVar1 = (undefined8 *)FUN_7ff6b4b73750((longlong)puVar3,param_1 + 0x800),
     (char)puVar1 == '\0')) {
    return (ulonglong)puVar1 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 0x68) = param_3;
  *(undefined8 *)(param_1 + 0xb8) = param_2;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x100) = param_4;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x18))();
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_46E70  FUN_7ff6b4b76e70  size=148 =====

ulonglong FUN_7ff6b4b76e70(void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  DWORD DVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  uVar3 = FUN_7ff6b4b77b00((longlong)param_1,param_2,param_3,param_4);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_7ff6b4b6ec10(*(uint **)(DAT_7ff6b4bfc160 + 0x18),(void *)((longlong)param_1 + 0x8c8)
                             ,(ulonglong *)0x0);
    if ((char)uVar3 == '\0') {
      DVar2 = GetLastError();
      cVar1 = (char)DVar2;
      pwVar5 = L"[pipe-console], cannot start pipe command process thread, error:%d";
      uVar4 = 200;
    }
    else {
      uVar3 = FUN_7ff6b4b6ec10(*(uint **)(DAT_7ff6b4bfc160 + 0x18),param_1,(ulonglong *)0x0);
      if ((char)uVar3 != '\0') {
        return CONCAT71((int7)(uVar3 >> 8),1);
      }
      DVar2 = GetLastError();
      cVar1 = (char)DVar2;
      pwVar5 = L"[pipe-console], cannot start pipe thread, error:%d";
      uVar4 = 0xcd;
    }
    uVar3 = FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",uVar4,pwVar5,cVar1);
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_46F10  FUN_7ff6b4b76f10  size=414 =====

void FUN_7ff6b4b76f10(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  LPWSTR *hMem;
  undefined8 uVar2;
  longlong lVar3;
  wchar_t *pwVar4;
  LPWSTR pWVar5;
  LPWSTR pWVar6;
  ulonglong uVar7;
  bool bVar8;
  bool bVar9;
  uint local_res10 [2];
  
  *(undefined2 *)(param_2 + 0x38 + (ulonglong)(*(uint *)(param_2 + 0x28) >> 1) * 2) = 0;
  FUN_7ff6b4b774e0(param_2,L"error \"invalid cmd\"",param_3,param_4);
  local_res10[0] = 0;
  hMem = CommandLineToArgvW((LPCWSTR)(param_2 + 0x38),(int *)local_res10);
  if (hMem == (LPWSTR *)0x0) {
    return;
  }
  uVar7 = (ulonglong)local_res10[0];
  if ((int)local_res10[0] < 1) {
    FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",0xe2,L"[pipe-console], invalid request, cmd:%s",
                     (char)(LPCWSTR)(param_2 + 0x38));
  }
  else {
    pWVar6 = *hMem;
    lVar3 = 0xb;
    bVar8 = false;
    iVar1 = 0;
    bVar9 = true;
    pWVar5 = pWVar6;
    pwVar4 = L"state-req2";
    do {
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
      bVar8 = (ushort)*pWVar5 < (ushort)*pwVar4;
      bVar9 = *pWVar5 == *pwVar4;
      pWVar5 = pWVar5 + 1;
      pwVar4 = pwVar4 + 1;
    } while (bVar9);
    if (!bVar9) {
      iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
    }
    if (iVar1 == 0) {
      FUN_7ff6b4b77720(param_1,param_2);
    }
    else {
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      lVar3 = 10;
      pWVar5 = pWVar6;
      pwVar4 = L"state-req";
      do {
        if (lVar3 == 0) break;
        lVar3 = lVar3 + -1;
        bVar8 = (ushort)*pWVar5 < (ushort)*pwVar4;
        bVar9 = *pWVar5 == *pwVar4;
        pWVar5 = pWVar5 + 1;
        pwVar4 = pwVar4 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
      if (iVar1 == 0) {
        FUN_7ff6b4b77690(param_1,param_2);
      }
      else {
        bVar8 = false;
        iVar1 = 0;
        bVar9 = true;
        lVar3 = 0xd;
        pWVar5 = pWVar6;
        pwVar4 = L"cooldown-req";
        do {
          if (lVar3 == 0) break;
          lVar3 = lVar3 + -1;
          bVar8 = (ushort)*pWVar5 < (ushort)*pwVar4;
          bVar9 = *pWVar5 == *pwVar4;
          pWVar5 = pWVar5 + 1;
          pwVar4 = pwVar4 + 1;
        } while (bVar9);
        if (!bVar9) {
          iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        }
        if (iVar1 == 0) {
          uVar2 = FUN_7ff6b4b76b30(param_1 + 0x8c8,(longlong)hMem,local_res10[0]);
          if ((char)uVar2 != '\0') {
            FUN_7ff6b4b774e0(param_2,L"cooldown-ok",uVar7,param_4);
            return;
          }
          pwVar4 = L"cooldown-fail";
        }
        else {
          bVar8 = false;
          iVar1 = 0;
          bVar9 = true;
          lVar3 = 0xb;
          pwVar4 = L"reload-req";
          do {
            if (lVar3 == 0) break;
            lVar3 = lVar3 + -1;
            bVar8 = (ushort)*pWVar6 < (ushort)*pwVar4;
            bVar9 = *pWVar6 == *pwVar4;
            pWVar6 = pWVar6 + 1;
            pwVar4 = pwVar4 + 1;
          } while (bVar9);
          if (!bVar9) {
            iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          }
          if (iVar1 != 0) goto LAB_7ff6b4b77092;
          uVar2 = FUN_7ff6b4b76b30(param_1 + 0x8c8,(longlong)hMem,local_res10[0]);
          if ((char)uVar2 != '\0') {
            FUN_7ff6b4b774e0(param_2,L"reload-ok",uVar7,param_4);
            return;
          }
          pwVar4 = L"reload-fail";
        }
        FUN_7ff6b4b774e0(param_2,pwVar4,uVar7,param_4);
      }
    }
  }
LAB_7ff6b4b77092:
  LocalFree(hMem);
  return;
}



// ===== sub_470B0  FUN_7ff6b4b770b0  size=818 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b770b0(longlong param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  short *psVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  wchar_t *pwVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  undefined1 auStack_2288 [32];
  char cVar19;
  undefined8 in_stack_ffffffffffffdd98;
  longlong local_2238 [1024];
  wchar_t local_238 [256];
  ulonglong local_38;
  
  cVar19 = (char)in_stack_ffffffffffffdd98;
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_2288;
  puVar4 = *(uint **)(DAT_7ff6b4bfc160 + 0x18);
  if (puVar4 != (uint *)0x0) {
    uVar3 = *puVar4;
    lVar5 = *(longlong *)(puVar4 + 6);
    iVar17 = 0;
    uVar12 = 0;
    uVar13 = 0;
    if (uVar3 != 0) {
      lVar14 = 0;
      plVar16 = local_2238;
      do {
        if (0x3ff < uVar12) break;
        lVar6 = *(longlong *)(lVar14 + *(longlong *)(puVar4 + 2));
        if ((lVar6 != 0) && (*(char *)(lVar6 + 0x28) != '\0')) {
          *plVar16 = lVar6;
          uVar12 = uVar12 + 1;
          plVar16 = plVar16 + 1;
        }
        uVar13 = uVar13 + 1;
        lVar14 = lVar14 + 8;
      } while (uVar13 < uVar3);
    }
    if (uVar12 != 0) {
      uVar18 = (ulonglong)uVar12;
      plVar16 = local_2238;
      do {
        plVar7 = (longlong *)*plVar16;
        if ((plVar7 != (longlong *)0x0) && (lVar14 = plVar7[3], lVar14 != 0)) {
          lVar6 = plVar7[1];
          uVar9 = (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_7ff6b4b5d7a0(local_238,L"thread frozen, name:%s, id:0x%08x",uVar9,lVar6);
          if ((plVar7[2] == 0) || (lVar5 - plVar7[2] <= lVar14)) {
            EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
            for (plVar7 = *(longlong **)(param_1 + 0x60); plVar7 != (longlong *)(param_1 + 0x278);
                plVar7 = (longlong *)*plVar7) {
              plVar11 = plVar7 + 2;
              lVar14 = (longlong)local_238 - (longlong)plVar11;
              do {
                lVar6 = *plVar11;
                sVar1 = *(short *)((longlong)plVar11 + lVar14);
                if ((short)lVar6 != sVar1) break;
                plVar11 = (longlong *)((longlong)plVar11 + 2);
              } while (sVar1 != 0);
              if ((short)lVar6 == sVar1) {
                if (plVar7 != (longlong *)0x0) {
                  *(longlong *)(*plVar7 + 8) = plVar7[1];
                  *(longlong *)plVar7[1] = *plVar7;
                  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                            (DAT_7ff6b4bfba38,plVar7,L"source\\PipeConsole.cpp",0x32c);
                }
                break;
              }
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
          }
          else {
            in_stack_ffffffffffffdd98 = (**(code **)(*plVar7 + 0x10))();
            FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",0x137,
                             L"[thread], thread frozen, name:%s, id:0x%08x, frozen-seconds:%d, max-frozen-seconds:%d"
                             ,(char)in_stack_ffffffffffffdd98);
            EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
            for (puVar8 = *(undefined8 **)(param_1 + 0x60);
                puVar8 != (undefined8 *)(param_1 + 0x278); puVar8 = (undefined8 *)*puVar8) {
              psVar10 = (short *)(puVar8 + 2);
              lVar14 = (longlong)local_238 - (longlong)psVar10;
              do {
                sVar1 = *psVar10;
                sVar2 = *(short *)((longlong)psVar10 + lVar14);
                if (sVar1 != sVar2) break;
                psVar10 = psVar10 + 1;
              } while (sVar2 != 0);
              if (sVar1 == sVar2) {
                if (puVar8 != (undefined8 *)0x0) goto LAB_7ff6b4b77278;
                break;
              }
            }
            FUN_7ff6b4b77d90((longlong *)(param_1 + 0x60),local_238);
LAB_7ff6b4b77278:
            LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
            iVar17 = iVar17 + 1;
          }
        }
        cVar19 = (char)in_stack_ffffffffffffdd98;
        plVar16 = plVar16 + 1;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
    if ((*(int *)(param_1 + 0x8c4) != 0) && (*(int *)(param_1 + 0x8c4) <= iVar17)) {
      pwVar15 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",0x145,L"== CRASH == ASSERT CRASH",cVar19);
      FUN_7ff6b4b64ff0(L"source\\PipeConsole.cpp",0x145,L"== CRASH == ASSERT CRASH",pwVar15);
      FUN_7ff6b4b6ba10("source\\PipeConsole.cpp",0x145,L"",pwVar15);
    }
  }
  return;
}



// ===== sub_477C0  FUN_7ff6b4b777c0  size=826 =====

void FUN_7ff6b4b777c0(longlong param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  BOOL BVar4;
  ULONGLONG UVar5;
  LPOVERLAPPED lpOverlapped;
  longlong lVar6;
  LPDWORD pDVar7;
  wchar_t *pwVar8;
  longlong lVar9;
  DWORD local_res8 [2];
  
  FUN_7ff6b4b70be0();
  FUN_7ff6b4b70570();
  local_res8[0] = 0;
  UVar5 = GetTickCount64();
  lVar9 = UVar5 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
  cVar1 = *(char *)(param_1 + 0x28);
  do {
    if (cVar1 == '\0') {
      return;
    }
    pDVar7 = (LPDWORD)0x0;
    pwVar8 = (wchar_t *)0x3e8;
    DVar3 = WaitForMultipleObjects(4,(HANDLE *)(param_1 + 0x10a88),0,1000);
    if (DVar3 == 0xffffffff) {
      FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",0x1dc,
                       L"[pipe-console], WaitForMultipleObject error, error:%d",
                       (char)GetLastError_exref);
      return;
    }
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    UVar5 = GetTickCount64();
    lVar6 = UVar5 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
    if ((*(char *)(param_1 + 0x8c0) != '\0') && (5000 < lVar6 - lVar9)) {
      FUN_7ff6b4b770b0(param_1);
      lVar9 = lVar6;
    }
    if (DVar3 < 4) {
      lVar6 = (longlong)(int)DVar3 * 0x4038;
      if (*(int *)(lVar6 + 0x9dc + param_1) == 0) {
LAB_7ff6b4b77976:
        iVar2 = *(int *)(lVar6 + 0x9d8 + param_1);
        if (iVar2 == 1) {
          pDVar7 = (LPDWORD)(lVar6 + 0x9d0 + param_1);
          lpOverlapped = (LPOVERLAPPED)(lVar6 + 0x9a8 + param_1);
          BVar4 = ReadFile(*(HANDLE *)(lVar6 + 0x9c8 + param_1),(LPVOID)(lVar6 + 0x9e0 + param_1),
                           0x2000,pDVar7,lpOverlapped);
          if ((BVar4 == 0) || (*pDVar7 == 0)) {
            DVar3 = GetLastError();
            if ((BVar4 != 0) || (DVar3 != 0x3e5)) goto LAB_7ff6b4b77a9f;
            *(undefined4 *)(lVar6 + 0x9dc + param_1) = 1;
          }
          else {
            *(undefined8 *)(lVar6 + 0x9d8 + param_1) = 2;
          }
        }
        else if (iVar2 == 2) {
          lpOverlapped = (LPOVERLAPPED)(lVar6 + 0x9a8 + param_1);
          FUN_7ff6b4b76f10(param_1,(longlong)lpOverlapped,pDVar7,pwVar8);
          BVar4 = WriteFile(*(HANDLE *)(lVar6 + 0x9c8 + param_1),(LPCVOID)(lVar6 + 0x29e0 + param_1)
                            ,*(DWORD *)(lVar6 + 0x9d4 + param_1),local_res8,lpOverlapped);
          if ((BVar4 == 0) || (local_res8[0] != *(DWORD *)(lVar6 + 0x9d4 + param_1))) {
            DVar3 = GetLastError();
            if ((BVar4 != 0) || (DVar3 != 0x3e5)) goto LAB_7ff6b4b77a9f;
            *(undefined4 *)(lVar6 + 0x9dc + param_1) = 1;
          }
          else {
            *(undefined8 *)(lVar6 + 0x9d8 + param_1) = 1;
          }
        }
        else {
          FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",0x267,
                           L"[pipe-console], invalid pipe state, state:%d",(char)iVar2);
        }
      }
      else {
        lpOverlapped = (LPOVERLAPPED)(lVar6 + 0x9a8 + param_1);
        pDVar7 = local_res8;
        pwVar8 = (wchar_t *)0x0;
        BVar4 = GetOverlappedResult(*(HANDLE *)(lVar6 + 0x9c8 + param_1),lpOverlapped,pDVar7,0);
        iVar2 = *(int *)(lVar6 + 0x9d8 + param_1);
        if (iVar2 == 0) {
          if (BVar4 == 0) {
            DVar3 = GetLastError();
            FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",0x202,
                             L"[pipe-console], connect failed, error:%d",(char)DVar3);
            goto LAB_7ff6b4b77a9f;
          }
LAB_7ff6b4b7796b:
          *(undefined4 *)(lVar6 + 0x9d8 + param_1) = 1;
          goto LAB_7ff6b4b77976;
        }
        if (iVar2 == 1) {
          if ((BVar4 != 0) && (local_res8[0] != 0)) {
            *(DWORD *)(lVar6 + 0x9d0 + param_1) = local_res8[0];
            *(undefined4 *)(lVar6 + 0x9d8 + param_1) = 2;
            goto LAB_7ff6b4b77976;
          }
        }
        else {
          if (iVar2 != 2) {
            pwVar8 = L"[pipe-console], invalid pipe state, state:%d";
            pDVar7 = (LPDWORD)0x21f;
            FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",0x21f,
                             L"[pipe-console], invalid pipe state, state:%d",(char)iVar2);
            goto LAB_7ff6b4b77976;
          }
          if ((BVar4 != 0) && (local_res8[0] == *(DWORD *)(lVar6 + 0x9d4 + param_1)))
          goto LAB_7ff6b4b7796b;
        }
LAB_7ff6b4b77a9f:
        FUN_7ff6b4b77d20(lpOverlapped);
      }
    }
    cVar1 = *(char *)(param_1 + 0x28);
  } while( true );
}



// ===== sub_47B00  FUN_7ff6b4b77b00  size=370 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b77b00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                          )

{
  char cVar1;
  DWORD DVar2;
  uint uVar3;
  HANDLE pvVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  undefined1 auStackY_168 [32];
  wchar_t local_128 [128];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_168;
  DVar2 = GetCurrentProcessId();
  FUN_7ff6b4b780d0(local_128,L"\\\\.\\pipe\\bns_daemon_%08x",(ulonglong)DVar2,param_4);
  uVar7 = 0;
  puVar8 = (undefined8 *)(param_1 + 0x10a88);
  puVar6 = (undefined8 *)(param_1 + 0x9c8);
  do {
    pvVar4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCWSTR)0x0);
    *puVar8 = pvVar4;
    if (pvVar4 == (HANDLE)0x0) {
      DVar2 = GetLastError();
      cVar1 = (char)DVar2;
      pwVar10 = L"[pipe-console], cannot initialize pipe; create event failed, error:%d";
      uVar9 = 0x277;
LAB_7ff6b4b77c36:
      uVar5 = FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",uVar9,pwVar10,cVar1);
      return uVar5 & 0xffffffffffffff00;
    }
    puVar6[-1] = pvVar4;
    pvVar4 = CreateNamedPipeW(local_128,0x40000003,6,4,0x2000,0x2000,5000,(LPSECURITY_ATTRIBUTES)0x0
                             );
    *puVar6 = pvVar4;
    if (pvVar4 == (HANDLE)0xffffffffffffffff) {
      DVar2 = GetLastError();
      cVar1 = (char)DVar2;
      pwVar10 = L"[pipe-console], cannot initialize pipe; create named pipe failed, error:%d";
      uVar9 = 0x28c;
      goto LAB_7ff6b4b77c36;
    }
    uVar3 = FUN_7ff6b4b77c80(pvVar4,(LPOVERLAPPED)((longlong)(int)uVar7 * 0x4038 + 0x9a8 + param_1))
    ;
    *(uint *)((longlong)puVar6 + 0x14) = uVar3 & 0xff;
    uVar7 = uVar7 + 1;
    *(uint *)(puVar6 + 2) = (uint)((uVar3 & 0xff) == 0);
    puVar8 = puVar8 + 1;
    puVar6 = puVar6 + 0x807;
    if (3 < uVar7) {
      return 1;
    }
  } while( true );
}



// ===== sub_47C80  FUN_7ff6b4b77c80  size=160 =====

uint FUN_7ff6b4b77c80(HANDLE param_1,LPOVERLAPPED param_2)

{
  char cVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint uVar4;
  undefined4 uVar5;
  
  BVar2 = ConnectNamedPipe(param_1,param_2);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if (DVar3 == 0x217) {
      uVar4 = SetEvent(param_2->hEvent);
      if (uVar4 != 0) {
        return uVar4 & 0xffffff00;
      }
    }
    else if (DVar3 == 0x3e5) {
      return 0x301;
    }
    DVar3 = GetLastError();
    cVar1 = (char)DVar3;
    uVar5 = 0x2b4;
  }
  else {
    DVar3 = GetLastError();
    cVar1 = (char)DVar3;
    uVar5 = 0x2a1;
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",uVar5,
                           L"[pipe-console], cannot connect pipe; ConnectNamedPipe failed, error:%d"
                           ,cVar1);
  return uVar4 & 0xffffff00;
}



// ===== sub_47D20  FUN_7ff6b4b77d20  size=97 =====

void FUN_7ff6b4b77d20(LPOVERLAPPED param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  
  BVar1 = DisconnectNamedPipe((HANDLE)param_1[1].Internal);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    FUN_7ff6b4b65bd0(0,L"source\\PipeConsole.cpp",0x2bf,
                     L"[pipe-console], disconnect named pipe failed, error:%d",(char)DVar2);
  }
  uVar3 = FUN_7ff6b4b77c80((HANDLE)param_1[1].Internal,param_1);
  param_1[1].u.s.OffsetHigh = uVar3 & 0xff;
  param_1[1].u.s.Offset = (uint)((uVar3 & 0xff) == 0);
  return;
}


