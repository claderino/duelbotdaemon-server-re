// #### module: AlertSender.cpp   (10 functions) ####

// ===== sub_2B090  FUN_18002b090  size=43 =====

void FUN_18002b090(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x40,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_2B0C0  FUN_18002b0c0  size=222 =====

ulonglong * FUN_18002b0c0(ulonglong *param_1,short *param_2,undefined8 *param_3)

{
  short sVar1;
  char cVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  short *psVar6;
  
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  uVar4 = 0xffffffffffffffff;
  psVar6 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  uVar5 = param_3[2] + (~uVar4 - 1);
  uVar4 = param_1[2];
  if ((uVar4 <= uVar5) && (param_1[3] != uVar5)) {
    cVar2 = FUN_1800289a0(param_1,uVar5,'\x01');
    if (cVar2 != '\0') {
      param_1[2] = uVar4;
      if (param_1[3] < 8) {
        puVar3 = param_1;
      }
      else {
        puVar3 = (ulonglong *)*param_1;
      }
      *(undefined2 *)((longlong)puVar3 + uVar4 * 2) = 0;
    }
  }
  uVar4 = 0xffffffffffffffff;
  psVar6 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  FUN_180028560(param_1,param_2,~uVar4 - 1);
  FUN_1800297c0(param_1,param_3,0,0xffffffffffffffff);
  return param_1;
}



// ===== sub_2B1A0  FUN_18002b1a0  size=222 =====

ulonglong * FUN_18002b1a0(ulonglong *param_1,undefined8 *param_2,short *param_3)

{
  short sVar1;
  char cVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  short *psVar6;
  
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  uVar4 = 0xffffffffffffffff;
  psVar6 = param_3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  uVar5 = (~uVar4 - 1) + param_2[2];
  uVar4 = param_1[2];
  if ((uVar4 <= uVar5) && (param_1[3] != uVar5)) {
    cVar2 = FUN_1800289a0(param_1,uVar5,'\x01');
    if (cVar2 != '\0') {
      param_1[2] = uVar4;
      if (param_1[3] < 8) {
        puVar3 = param_1;
      }
      else {
        puVar3 = (ulonglong *)*param_1;
      }
      *(undefined2 *)((longlong)puVar3 + uVar4 * 2) = 0;
    }
  }
  FUN_1800297c0(param_1,param_2,0,0xffffffffffffffff);
  uVar4 = 0xffffffffffffffff;
  psVar6 = param_3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  FUN_180028560(param_1,param_3,~uVar4 - 1);
  return param_1;
}



// ===== sub_2B280  FUN_18002b280  size=43 =====

void FUN_18002b280(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x200,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_2B2B0  FUN_18002b2b0  size=97 =====

void FUN_18002b2b0(ulonglong param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [5];
  
  if (param_1 < 0xaaaaaaaaaaaaaab) {
    pvVar1 = operator_new(param_1 * 0x18);
    if (pvVar1 != (void *)0x0) {
      return;
    }
  }
  local_res8[0] = (char *)0x0;
  std::exception::exception((exception *)local_28,local_res8);
  local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
}



// ===== sub_2B320  FUN_18002b320  size=137 =====

ulonglong FUN_18002b320(ushort *param_1,ushort *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  
  uVar1 = *(ulonglong *)(param_2 + 8);
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    param_2 = *(ushort **)param_2;
  }
  uVar2 = *(ulonglong *)(param_1 + 8);
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    param_1 = *(ushort **)param_1;
  }
  uVar3 = uVar1;
  if (uVar2 < uVar1) {
    uVar3 = uVar2;
  }
  do {
    if (uVar3 == 0) {
      iVar4 = 0;
LAB_18002b378:
      uVar3 = (ulonglong)iVar4;
      if (iVar4 == 0) {
        if (uVar2 < uVar1) {
          return 0xffffffff;
        }
        uVar3 = (ulonglong)(uVar2 != uVar1);
      }
      return uVar3;
    }
    if (*param_1 != *param_2) {
      iVar4 = 1;
      if (*param_1 < *param_2) {
        iVar4 = -1;
      }
      goto LAB_18002b378;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    uVar3 = uVar3 - 1;
  } while( true );
}



// ===== sub_2B3B0  FUN_18002b3b0  size=370 =====

longlong * FUN_18002b3b0(longlong param_1,longlong *param_2,long *param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  ldiv_t lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int local_res8;
  
  lVar5 = ldiv(*param_3,0x1f31d);
  local_res8 = lVar5.quot;
  iVar4 = lVar5.rem * 0x41a7 + local_res8 * -0xb14;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0x7fffffff;
  }
  uVar7 = (longlong)iVar4 & *(ulonglong *)(param_1 + 0x40);
  if (*(ulonglong *)(param_1 + 0x48) <= uVar7) {
    uVar7 = uVar7 + (-1 - (*(ulonglong *)(param_1 + 0x40) >> 1));
  }
  lVar6 = *(longlong *)(param_1 + 8);
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x20) + uVar7 * 0x10);
  if ((lVar6 != lVar1) &&
     (lVar6 = **(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10), lVar6 != lVar1)) {
    do {
      lVar6 = *(longlong *)(lVar6 + 8);
      if (*(int *)(lVar6 + 0x10) == *param_3) {
        if (param_4 != *(longlong **)(param_1 + 8)) {
          *(longlong *)param_4[1] = *param_4;
          *(longlong *)(*param_4 + 8) = param_4[1];
          operator_delete(param_4);
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
        }
        *param_2 = lVar6;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
    } while (lVar6 != lVar1);
  }
  if (lVar6 != *param_4) {
    FUN_18002c0f0(param_1 + 8,lVar6,param_1 + 8,(longlong)param_4,*param_4);
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = *(longlong *)(lVar1 + uVar7 * 0x10);
  if (lVar2 == *(longlong *)(param_1 + 8)) {
    *(longlong **)(lVar1 + uVar7 * 0x10) = param_4;
    *(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10) = param_4;
  }
  else if (lVar2 == lVar6) {
    *(longlong **)(lVar1 + uVar7 * 0x10) = param_4;
  }
  else {
    plVar3 = (longlong *)**(longlong **)(lVar1 + 8 + uVar7 * 0x10);
    *(longlong **)(lVar1 + 8 + uVar7 * 0x10) = plVar3;
    if (plVar3 != param_4) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10) + 8);
    }
  }
  FUN_18002c010(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_2B530  FUN_18002b530  size=344 =====

longlong * FUN_18002b530(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar4 = FUN_180019b00((long *)param_3);
  uVar4 = *(ulonglong *)(param_1 + 0x40) & uVar4;
  if (*(ulonglong *)(param_1 + 0x48) <= uVar4) {
    uVar4 = uVar4 + (-1 - (*(ulonglong *)(param_1 + 0x40) >> 1));
  }
  lVar5 = *(longlong *)(param_1 + 8);
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x20) + uVar4 * 0x10);
  if ((lVar5 != lVar1) &&
     (lVar5 = **(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar4 * 0x10), lVar5 != lVar1)) {
    do {
      lVar5 = *(longlong *)(lVar5 + 8);
      if (*(longlong *)(lVar5 + 0x10) == *param_3) {
        if (param_4 != *(longlong **)(param_1 + 8)) {
          *(longlong *)param_4[1] = *param_4;
          *(longlong *)(*param_4 + 8) = param_4[1];
          operator_delete(param_4);
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
        }
        *param_2 = lVar5;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
    } while (lVar5 != lVar1);
  }
  if (lVar5 != *param_4) {
    FUN_180075480(param_1 + 8,lVar5,param_1 + 8,(longlong)param_4,*param_4);
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = *(longlong *)(lVar1 + uVar4 * 0x10);
  if (lVar2 == *(longlong *)(param_1 + 8)) {
    *(longlong **)(lVar1 + uVar4 * 0x10) = param_4;
    *(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar4 * 0x10) = param_4;
  }
  else if (lVar2 == lVar5) {
    *(longlong **)(lVar1 + uVar4 * 0x10) = param_4;
  }
  else {
    plVar3 = (longlong *)**(longlong **)(lVar1 + 8 + uVar4 * 0x10);
    *(longlong **)(lVar1 + 8 + uVar4 * 0x10) = plVar3;
    if (plVar3 != param_4) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8 + uVar4 * 0x10) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 8 + uVar4 * 0x10) + 8);
    }
  }
  FUN_18002c1a0(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_2B690  FUN_18002b690  size=545 =====

longlong * FUN_18002b690(longlong param_1,longlong *param_2,ushort *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ushort *puVar8;
  undefined8 *puVar9;
  ushort *puVar10;
  uint uVar11;
  
  uVar7 = *(ulonglong *)(param_1 + 0x40);
  uVar6 = FUN_18002a5e0((undefined8 *)param_3);
  uVar6 = uVar6 & uVar7;
  if (*(ulonglong *)(param_1 + 0x48) <= uVar6) {
    uVar6 = uVar6 + (-1 - (uVar7 >> 1));
  }
  puVar9 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x20) + uVar6 * 0x10);
  if (puVar1 != puVar9) {
    puVar9 = (undefined8 *)**(undefined8 **)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10);
  }
  if (puVar9 != puVar1) {
    uVar7 = *(ulonglong *)(param_3 + 8);
    do {
      puVar9 = (undefined8 *)puVar9[1];
      uVar2 = puVar9[4];
      puVar8 = (ushort *)(puVar9 + 2);
      if (7 < (ulonglong)puVar9[5]) {
        puVar8 = *(ushort **)puVar8;
      }
      if (*(ulonglong *)(param_3 + 0xc) < 8) {
        puVar10 = param_3;
      }
      else {
        puVar10 = *(ushort **)param_3;
      }
      uVar5 = uVar2;
      if (uVar7 < uVar2) {
        uVar5 = uVar7;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (*puVar10 != *puVar8) {
          uVar11 = 1;
          if (*puVar10 < *puVar8) {
            uVar11 = 0xffffffff;
          }
          goto LAB_18002b760;
        }
        puVar10 = puVar10 + 1;
        puVar8 = puVar8 + 1;
      }
      uVar11 = 0;
LAB_18002b760:
      if (uVar11 == 0) {
        if (uVar2 <= uVar7) {
          uVar11 = (uint)(uVar7 != uVar2);
          goto LAB_18002b773;
        }
      }
      else {
LAB_18002b773:
        if (uVar11 == 0) {
          uVar7 = FUN_18002b320((ushort *)(puVar9 + 2),param_3);
          if ((int)uVar7 == 0) {
            if (param_4 != *(longlong **)(param_1 + 8)) {
              *(longlong *)param_4[1] = *param_4;
              *(longlong *)(*param_4 + 8) = param_4[1];
              if (7 < (ulonglong)param_4[5]) {
                operator_delete((void *)param_4[2]);
              }
              param_4[5] = 7;
              param_4[4] = 0;
              *(undefined2 *)(param_4 + 2) = 0;
              operator_delete(param_4);
              *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
            }
            *param_2 = (longlong)puVar9;
            *(undefined1 *)(param_2 + 1) = 0;
            return param_2;
          }
          puVar9 = (undefined8 *)*puVar9;
          break;
        }
      }
    } while (puVar9 != puVar1);
  }
  if (puVar9 != (undefined8 *)*param_4) {
    FUN_18002ebf0(param_1 + 8,(longlong)puVar9,param_1 + 8,(longlong)param_4,*param_4);
  }
  lVar3 = *(longlong *)(param_1 + 0x20);
  puVar1 = *(undefined8 **)(lVar3 + uVar6 * 0x10);
  if (puVar1 == *(undefined8 **)(param_1 + 8)) {
    *(longlong **)(lVar3 + uVar6 * 0x10) = param_4;
    *(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10) = param_4;
  }
  else if (puVar1 == puVar9) {
    *(longlong **)(lVar3 + uVar6 * 0x10) = param_4;
  }
  else {
    plVar4 = (longlong *)**(longlong **)(lVar3 + 8 + uVar6 * 0x10);
    *(longlong **)(lVar3 + 8 + uVar6 * 0x10) = plVar4;
    if (plVar4 != param_4) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10) + 8);
    }
  }
  FUN_18002c280(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_2B8C0  FUN_18002b8c0  size=465 =====

longlong * FUN_18002b8c0(longlong param_1,longlong *param_2,long *param_3,longlong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ldiv_t lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int local_res8;
  
  lVar5 = ldiv(*param_3,0x1f31d);
  local_res8 = lVar5.quot;
  iVar4 = lVar5.rem * 0x41a7 + local_res8 * -0xb14;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0x7fffffff;
  }
  uVar7 = (longlong)iVar4 & *(ulonglong *)(param_1 + 0x40);
  if (*(ulonglong *)(param_1 + 0x48) <= uVar7) {
    uVar7 = uVar7 + (-1 - (*(ulonglong *)(param_1 + 0x40) >> 1));
  }
  plVar1 = (longlong *)(param_1 + 8);
  lVar6 = *plVar1;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x20) + uVar7 * 0x10);
  if ((lVar6 != lVar2) &&
     (lVar6 = **(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10), lVar6 != lVar2)) {
    do {
      lVar6 = *(longlong *)(lVar6 + 8);
      if (*(int *)(lVar6 + 0x10) == *param_3) {
        if (param_4 != (longlong *)*plVar1) {
          *(longlong *)param_4[1] = *param_4;
          *(longlong *)(*param_4 + 8) = param_4[1];
          if ((void *)param_4[7] != (void *)0x0) {
            operator_delete((void *)param_4[7]);
          }
          param_4[7] = 0;
          param_4[8] = 0;
          param_4[9] = 0;
          FUN_180029670(param_4 + 4);
          operator_delete(param_4);
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
        }
        *param_2 = lVar6;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
    } while (lVar6 != lVar2);
  }
  if (lVar6 != *param_4) {
    FUN_18002c440((longlong)plVar1,lVar6,(longlong)plVar1,(longlong)param_4,*param_4);
  }
  lVar2 = *(longlong *)(param_1 + 0x20);
  lVar3 = *(longlong *)(lVar2 + uVar7 * 0x10);
  if (lVar3 == *plVar1) {
    *(longlong **)(lVar2 + uVar7 * 0x10) = param_4;
    *(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10) = param_4;
  }
  else if (lVar3 == lVar6) {
    *(longlong **)(lVar2 + uVar7 * 0x10) = param_4;
  }
  else {
    plVar1 = (longlong *)**(longlong **)(lVar2 + 8 + uVar7 * 0x10);
    *(longlong **)(lVar2 + 8 + uVar7 * 0x10) = plVar1;
    if (plVar1 != param_4) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10) + 8);
    }
  }
  FUN_18002c360(param_1);
  *param_2 = (longlong)param_4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}


