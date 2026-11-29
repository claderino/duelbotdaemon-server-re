// #### module: Daemon.cpp   (41 functions) ####

// ===== sub_28BC0  FUN_180028bc0  size=137 =====

void FUN_180028bc0(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_1[1] - *param_1 >> 2;
  if (0x3ffffffffffffffe < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = param_1[2] - *param_1 >> 2;
  if (uVar2 < uVar3) {
    if (0x3fffffffffffffff - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_180062e50(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_180062e50(param_1,uVar2);
  }
  return;
}



// ===== sub_28C50  FUN_180028c50  size=228 =====

undefined8 *
FUN_180028c50(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (param_3 == param_4) {
    *param_2 = param_3;
    return param_2;
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  puVar3 = param_3;
  for (; param_4 != puVar2; param_4 = param_4 + 6) {
    *puVar3 = *param_4;
    puVar3[1] = param_4[1];
    FUN_18002ceb0(puVar3 + 2,param_4 + 2);
    puVar3 = puVar3 + 6;
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (puVar3 != puVar2) {
    puVar4 = puVar3 + 2;
    do {
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar1 = puVar4 + 4;
      puVar4 = puVar4 + 6;
    } while (puVar1 != puVar2);
  }
  *(undefined8 **)(param_1 + 8) = puVar3;
  *param_2 = param_3;
  return param_2;
}



// ===== sub_28D40  FUN_180028d40  size=182 =====

void FUN_180028d40(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar2 = param_1[1] - *param_1;
  lVar2 = lVar2 / 6 + (lVar2 >> 0x3f);
  uVar4 = (lVar2 >> 3) - (lVar2 >> 0x3f);
  if (0x555555555555554 < uVar4) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar4 = uVar4 + 1;
  uVar3 = (param_1[2] - *param_1) / 0x30;
  if (uVar3 < uVar4) {
    if (0x555555555555555 - (uVar3 >> 1) < uVar3) {
      uVar3 = 0;
      if (uVar4 != 0) {
        uVar3 = uVar4;
      }
      FUN_18002a050(param_1,uVar3);
      return;
    }
    uVar3 = uVar3 + (uVar3 >> 1);
    if (uVar3 < uVar4) {
      uVar3 = uVar4;
    }
    FUN_18002a050(param_1,uVar3);
  }
  return;
}



// ===== sub_28E00  FUN_180028e00  size=125 =====

void FUN_180028e00(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x30) {
      if (*(void **)(lVar2 + 0x10) != (void *)0x0) {
        operator_delete(*(void **)(lVar2 + 0x10));
      }
      *(undefined8 *)(lVar2 + 0x10) = 0;
      *(undefined8 *)(lVar2 + 0x18) = 0;
      *(undefined8 *)(lVar2 + 0x20) = 0;
    }
    operator_delete((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_28E80  FUN_180028e80  size=137 =====

void FUN_180028e80(longlong *param_1)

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
      FUN_18002a200(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_18002a200(param_1,uVar2);
  }
  return;
}



// ===== sub_28F10  FUN_180028f10  size=201 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_180028f10(undefined2 *param_1)

{
  void *pvVar1;
  char *local_res8;
  undefined *local_res10;
  undefined **local_20 [3];
  
  local_res10 = &DAT_1800b8370;
  _DAT_1800b8370 = *param_1;
  _DAT_1800b8380 = 0;
  pvVar1 = operator_new(0x20);
  if (pvVar1 == (void *)0x0) {
    local_res8 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res8);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  DAT_1800b8378 = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(void **)((longlong)DAT_1800b8378 + 8) = DAT_1800b8378;
  DAT_1800b8390 = 0;
  DAT_1800b8398 = 0;
  _DAT_1800b83a0 = 0;
  _DAT_1800b83c0 = 0x3f800000;
  FUN_180029190(0x1800b8370,8);
  return &DAT_1800b8370;
}



// ===== sub_28FE0  FUN_180028fe0  size=217 =====

longlong * FUN_180028fe0(longlong param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  uVar3 = FUN_180019b00((long *)param_3);
  uVar3 = *(ulonglong *)(param_1 + 0x40) & uVar3;
  if (*(ulonglong *)(param_1 + 0x48) <= uVar3) {
    uVar3 = uVar3 + (-1 - (*(ulonglong *)(param_1 + 0x40) >> 1));
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x20) + uVar3 * 0x10);
  puVar4 = puVar2;
  while( true ) {
    if (puVar2 == puVar1) {
      puVar5 = puVar1;
    }
    else {
      puVar5 = (undefined8 *)**(undefined8 **)(*(longlong *)(param_1 + 0x20) + 8 + uVar3 * 0x10);
    }
    if (puVar4 == puVar5) break;
    if (puVar4[2] == *param_3) {
      if (*param_3 == puVar4[2]) {
        *param_2 = (longlong)puVar4;
        return param_2;
      }
      *param_2 = (longlong)puVar1;
      return param_2;
    }
    puVar4 = (undefined8 *)*puVar4;
  }
  *param_2 = (longlong)puVar1;
  return param_2;
}



// ===== sub_290C0  FUN_1800290c0  size=201 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1800290c0(undefined2 *param_1)

{
  void *pvVar1;
  char *local_res8;
  undefined *local_res10;
  undefined **local_20 [3];
  
  local_res10 = &DAT_1800b8310;
  _DAT_1800b8310 = *param_1;
  _DAT_1800b8320 = 0;
  pvVar1 = operator_new(0x40);
  if (pvVar1 == (void *)0x0) {
    local_res8 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res8);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  DAT_1800b8318 = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(void **)((longlong)DAT_1800b8318 + 8) = DAT_1800b8318;
  DAT_1800b8330 = 0;
  DAT_1800b8338 = 0;
  _DAT_1800b8340 = 0;
  _DAT_1800b8360 = 0x3f800000;
  FUN_180029190(0x1800b8310,8);
  return &DAT_1800b8310;
}



// ===== sub_29190  FUN_180029190  size=128 =====

/* WARNING: Removing unreachable block (ram,0x0001800291c2) */
/* WARNING: Removing unreachable block (ram,0x0001800291d0) */

void FUN_180029190(longlong param_1,longlong param_2)

{
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 8);
  if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
  }
  FUN_18002a890((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),param_2 * 2,
                &local_res8);
  *(longlong *)(param_1 + 0x48) = param_2;
  *(longlong *)(param_1 + 0x40) = param_2 + -1;
  return;
}



// ===== sub_29210  FUN_180029210  size=201 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_180029210(undefined2 *param_1)

{
  void *pvVar1;
  char *local_res8;
  undefined *local_res10;
  undefined **local_20 [3];
  
  local_res10 = &DAT_1800b82b0;
  _DAT_1800b82b0 = *param_1;
  _DAT_1800b82c0 = 0;
  pvVar1 = operator_new(0x40);
  if (pvVar1 == (void *)0x0) {
    local_res8 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res8);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  DAT_1800b82b8 = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(void **)((longlong)DAT_1800b82b8 + 8) = DAT_1800b82b8;
  DAT_1800b82d0 = 0;
  DAT_1800b82d8 = 0;
  _DAT_1800b82e0 = 0;
  _DAT_1800b8300 = 0x3f800000;
  FUN_180029190(0x1800b82b0,8);
  return &DAT_1800b82b0;
}



// ===== sub_292E0  FUN_1800292e0  size=201 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1800292e0(undefined2 *param_1)

{
  void *pvVar1;
  char *local_res8;
  undefined *local_res10;
  undefined **local_20 [3];
  
  local_res10 = &DAT_1800b8250;
  _DAT_1800b8250 = *param_1;
  _DAT_1800b8260 = 0;
  pvVar1 = operator_new(0x70);
  if (pvVar1 == (void *)0x0) {
    local_res8 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res8);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  DAT_1800b8258 = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(void **)((longlong)DAT_1800b8258 + 8) = DAT_1800b8258;
  DAT_1800b8270 = 0;
  _DAT_1800b8278 = 0;
  _DAT_1800b8280 = 0;
  _DAT_1800b82a0 = 0x3f800000;
  FUN_180029190(0x1800b8250,8);
  return &DAT_1800b8250;
}



// ===== sub_293B0  FUN_1800293b0  size=459 =====

undefined8 * FUN_1800293b0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  ldiv_t lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong *plVar8;
  int local_res8;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_18002a6b0((longlong *)(param_1 + 8));
    FUN_180029190(param_1,8);
    *param_2 = **(undefined8 **)(param_1 + 8);
  }
  else {
    while (plVar3 = param_3, plVar3 != param_4) {
      param_3 = (longlong *)*plVar3;
      lVar5 = ldiv((long)plVar3[2],0x1f31d);
      local_res8 = lVar5.quot;
      iVar4 = lVar5.rem * 0x41a7 + local_res8 * -0xb14;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x7fffffff;
      }
      uVar7 = (longlong)iVar4 & *(ulonglong *)(param_1 + 0x40);
      if (*(ulonglong *)(param_1 + 0x48) <= uVar7) {
        uVar7 = uVar7 + (-1 - (*(ulonglong *)(param_1 + 0x40) >> 1));
      }
      lVar1 = *(longlong *)(param_1 + 0x20);
      if (*(longlong **)(lVar1 + 8 + uVar7 * 0x10) == plVar3) {
        if (*(longlong **)(lVar1 + uVar7 * 0x10) == plVar3) {
          *(undefined8 *)(lVar1 + uVar7 * 0x10) = *(undefined8 *)(param_1 + 8);
          *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10) =
               *(undefined8 *)(param_1 + 8);
        }
        else {
          *(longlong *)(lVar1 + 8 + uVar7 * 0x10) = plVar3[1];
        }
      }
      else if (*(longlong **)(lVar1 + uVar7 * 0x10) == plVar3) {
        *(longlong *)(lVar1 + uVar7 * 0x10) = *plVar3;
      }
      if (plVar3 != *(longlong **)(param_1 + 8)) {
        *(longlong *)plVar3[1] = *plVar3;
        *(longlong *)(*plVar3 + 8) = plVar3[1];
        if ((void *)plVar3[7] != (void *)0x0) {
          operator_delete((void *)plVar3[7]);
        }
        plVar3[7] = 0;
        plVar3[8] = 0;
        plVar3[9] = 0;
        plVar8 = plVar3 + 4;
        plVar2 = (longlong *)*plVar8;
        plVar6 = (longlong *)*plVar2;
        *plVar2 = (longlong)plVar2;
        *(longlong *)(*plVar8 + 8) = *plVar8;
        plVar3[5] = 0;
        if (plVar6 != (longlong *)*plVar8) {
          do {
            plVar2 = (longlong *)*plVar6;
            operator_delete(plVar6);
            plVar6 = plVar2;
          } while (plVar2 != (longlong *)*plVar8);
        }
        operator_delete((void *)*plVar8);
        operator_delete(plVar3);
        *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
      }
    }
    *param_2 = plVar3;
  }
  return param_2;
}



// ===== sub_29580  FUN_180029580  size=43 =====

void FUN_180029580(longlong *param_1)

{
  FUN_18002a6b0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800295a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)*param_1);
  return;
}



// ===== sub_295B0  FUN_1800295b0  size=43 =====

void FUN_1800295b0(longlong *param_1)

{
  FUN_18002a7a0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800295d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)*param_1);
  return;
}



// ===== sub_295E0  FUN_1800295e0  size=129 =====

void FUN_1800295e0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)param_1[1];
    for (; puVar2 != puVar1; puVar2 = puVar2 + 5) {
      if (7 < (ulonglong)puVar2[3]) {
        operator_delete((void *)*puVar2);
      }
      puVar2[3] = 7;
      puVar2[2] = 0;
      *(undefined2 *)puVar2 = 0;
    }
    operator_delete((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_29670  FUN_180029670  size=101 =====

void FUN_180029670(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_1;
  plVar2 = (longlong *)*plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(*param_1 + 8) = *param_1;
  param_1[1] = 0;
  if (plVar2 != (longlong *)*param_1) {
    do {
      plVar1 = (longlong *)*plVar2;
      operator_delete(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)*param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001800296ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)*param_1);
  return;
}



// ===== sub_296E0  FUN_1800296e0  size=219 =====

longlong * FUN_1800296e0(longlong *param_1,ulonglong param_2,undefined1 param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  char cVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  uVar1 = param_1[2];
  if (uVar1 < param_2) {
    std::_Xout_of_range("invalid string position");
    pcVar2 = (code *)swi(3);
    plVar4 = (longlong *)(*pcVar2)();
    return plVar4;
  }
  if (-uVar1 - 1 < 2) {
    std::_Xlength_error("string too long");
    pcVar2 = (code *)swi(3);
    plVar4 = (longlong *)(*pcVar2)();
    return plVar4;
  }
  uVar1 = uVar1 + 1;
  cVar3 = FUN_1800013a0(param_1,uVar1);
  if (cVar3 != '\0') {
    if ((ulonglong)param_1[3] < 0x10) {
      plVar5 = param_1;
      plVar4 = param_1;
    }
    else {
      plVar5 = (longlong *)*param_1;
      plVar4 = (longlong *)*param_1;
    }
    memmove((void *)((longlong)plVar5 + param_2 + 1),(void *)((longlong)plVar4 + param_2),
            param_1[2] - param_2);
    if ((ulonglong)param_1[3] < 0x10) {
      plVar4 = param_1;
    }
    else {
      plVar4 = (longlong *)*param_1;
    }
    *(undefined1 *)((longlong)plVar4 + param_2) = param_3;
    param_1[2] = uVar1;
    if ((ulonglong)param_1[3] < 0x10) {
      plVar4 = param_1;
    }
    else {
      plVar4 = (longlong *)*param_1;
    }
    *(undefined1 *)((longlong)plVar4 + uVar1) = 0;
  }
  return param_1;
}



// ===== sub_297C0  FUN_1800297c0  size=303 =====

undefined8 *
FUN_1800297c0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  if ((ulonglong)param_2[2] < param_3) {
    std::_Xout_of_range("invalid string position");
    pcVar2 = (code *)swi(3);
    puVar3 = (undefined8 *)(*pcVar2)();
    return puVar3;
  }
  uVar4 = param_2[2] - param_3;
  lVar1 = param_1[2];
  if (uVar4 < param_4) {
    param_4 = uVar4;
  }
  if (-lVar1 - 1U <= param_4) {
    std::_Xlength_error("string too long");
    pcVar2 = (code *)swi(3);
    puVar3 = (undefined8 *)(*pcVar2)();
    return puVar3;
  }
  if (param_4 != 0) {
    uVar4 = lVar1 + param_4;
    if (0x7ffffffffffffffe < uVar4) {
      std::_Xlength_error("string too long");
      pcVar2 = (code *)swi(3);
      puVar3 = (undefined8 *)(*pcVar2)();
      return puVar3;
    }
    if ((ulonglong)param_1[3] < uVar4) {
      FUN_180029bf0(param_1,uVar4,lVar1);
      if (uVar4 == 0) {
        return param_1;
      }
    }
    else if (uVar4 == 0) {
      param_1[2] = 0;
      if ((ulonglong)param_1[3] < 8) {
        *(undefined2 *)param_1 = 0;
        return param_1;
      }
      *(undefined2 *)*param_1 = 0;
      return param_1;
    }
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    if ((ulonglong)param_1[3] < 8) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (undefined8 *)*param_1;
    }
    memcpy((void *)((longlong)puVar3 + param_1[2] * 2),(void *)((longlong)param_2 + param_3 * 2),
           param_4 * 2);
    param_1[2] = uVar4;
    if ((ulonglong)param_1[3] < 8) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)puVar3 + uVar4 * 2) = 0;
  }
  return param_1;
}



// ===== sub_298F0  FUN_1800298f0  size=244 =====

longlong * FUN_1800298f0(longlong *param_1,undefined2 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  
  lVar2 = param_1[2];
  if (-lVar2 - 1U < 2) {
    std::_Xlength_error("string too long");
    pcVar3 = (code *)swi(3);
    plVar4 = (longlong *)(*pcVar3)();
    return plVar4;
  }
  uVar1 = lVar2 + 1;
  if (0x7ffffffffffffffe < uVar1) {
    std::_Xlength_error("string too long");
    pcVar3 = (code *)swi(3);
    plVar4 = (longlong *)(*pcVar3)();
    return plVar4;
  }
  if ((ulonglong)param_1[3] < uVar1) {
    FUN_180029bf0(param_1,uVar1,lVar2);
    if (uVar1 == 0) {
      return param_1;
    }
  }
  else if (uVar1 == 0) {
    param_1[2] = 0;
    if ((ulonglong)param_1[3] < 8) {
      *(undefined2 *)param_1 = 0;
      return param_1;
    }
    *(undefined2 *)*param_1 = 0;
    return param_1;
  }
  if ((ulonglong)param_1[3] < 8) {
    plVar4 = param_1;
  }
  else {
    plVar4 = (longlong *)*param_1;
  }
  *(undefined2 *)((longlong)plVar4 + param_1[2] * 2) = param_2;
  param_1[2] = uVar1;
  if ((ulonglong)param_1[3] < 8) {
    plVar4 = param_1;
  }
  else {
    plVar4 = (longlong *)*param_1;
  }
  *(undefined2 *)((longlong)plVar4 + uVar1 * 2) = 0;
  return param_1;
}



// ===== sub_299F0  FUN_1800299f0  size=339 =====

ulonglong * FUN_1800299f0(ulonglong *param_1,void *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong *puVar3;
  
  if (param_2 != (void *)0x0) {
    uVar1 = param_1[3];
    if (uVar1 < 8) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (ulonglong *)*param_1;
    }
    if (puVar3 <= param_2) {
      puVar3 = param_1;
      if (7 < uVar1) {
        puVar3 = (ulonglong *)*param_1;
      }
      if (param_2 < (void *)((longlong)puVar3 + param_1[2] * 2)) {
        if (uVar1 < 8) {
          puVar3 = param_1;
        }
        else {
          puVar3 = (ulonglong *)*param_1;
        }
        puVar3 = FUN_1800286c0(param_1,param_1,(longlong)param_2 - (longlong)puVar3 >> 1,param_3);
        return puVar3;
      }
    }
  }
  if (0x7ffffffffffffffe < param_3) {
    std::_Xlength_error("string too long");
    pcVar2 = (code *)swi(3);
    puVar3 = (ulonglong *)(*pcVar2)();
    return puVar3;
  }
  if (param_1[3] < param_3) {
    FUN_180029bf0(param_1,param_3,param_1[2]);
    if (param_3 == 0) {
      return param_1;
    }
  }
  else if (param_3 == 0) {
    param_1[2] = 0;
    if (param_1[3] < 8) {
      *(undefined2 *)param_1 = 0;
      return param_1;
    }
    *(undefined2 *)*param_1 = 0;
    return param_1;
  }
  if (param_1[3] < 8) {
    puVar3 = param_1;
  }
  else {
    puVar3 = (ulonglong *)*param_1;
  }
  memcpy(puVar3,param_2,param_3 * 2);
  param_1[2] = param_3;
  if (param_1[3] < 8) {
    puVar3 = param_1;
  }
  else {
    puVar3 = (ulonglong *)*param_1;
  }
  *(undefined2 *)((longlong)puVar3 + param_3 * 2) = 0;
  return param_1;
}



// ===== sub_29B50  FUN_180029b50  size=155 =====

undefined8 * FUN_180029b50(undefined8 *param_1,ulonglong param_2,ulonglong param_3)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  if ((ulonglong)param_1[2] < param_2) {
    std::_Xout_of_range("invalid string position");
    pcVar2 = (code *)swi(3);
    puVar3 = (undefined8 *)(*pcVar2)();
    return puVar3;
  }
  uVar5 = param_1[2] - param_2;
  if (uVar5 < param_3) {
    param_3 = uVar5;
  }
  if (param_3 != 0) {
    if ((ulonglong)param_1[3] < 8) {
      puVar4 = param_1;
      puVar3 = param_1;
    }
    else {
      puVar3 = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)*param_1;
    }
    memmove((void *)((longlong)puVar4 + param_2 * 2),
            (void *)((longlong)puVar3 + (param_2 + param_3) * 2),(uVar5 - param_3) * 2);
    lVar1 = param_1[2];
    param_1[2] = lVar1 - param_3;
    if ((ulonglong)param_1[3] < 8) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)puVar3 + (lVar1 - param_3) * 2) = 0;
  }
  return param_1;
}



// ===== sub_29BF0  FUN_180029bf0  size=212 =====

void FUN_180029bf0(undefined8 *param_1,ulonglong param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *_Dst;
  ulonglong uVar2;
  undefined8 *_Src;
  ulonglong uVar3;
  
  uVar3 = param_2 | 7;
  if (uVar3 < 0x7fffffffffffffff) {
    uVar1 = param_1[3];
    uVar2 = uVar1 >> 1;
    if ((uVar3 / 3 < uVar2) && (uVar3 = uVar2 + uVar1, 0x7ffffffffffffffe - uVar2 < uVar1)) {
      uVar3 = 0x7ffffffffffffffe;
    }
  }
  else {
    uVar3 = param_2;
  }
  _Dst = FUN_180028a90(uVar3 + 1);
  if (param_3 != 0) {
    if ((ulonglong)param_1[3] < 8) {
      _Src = param_1;
    }
    else {
      _Src = (undefined8 *)*param_1;
    }
    memcpy(_Dst,_Src,param_3 * 2);
  }
  if (7 < (ulonglong)param_1[3]) {
    operator_delete((void *)*param_1);
  }
  *param_1 = _Dst;
  param_1[3] = uVar3;
  param_1[2] = param_3;
  if (7 < uVar3) {
    param_1 = _Dst;
  }
  *(undefined2 *)((longlong)param_1 + param_3 * 2) = 0;
  return;
}



// ===== sub_29CE0  FUN_180029ce0  size=330 =====

longlong * FUN_180029ce0(longlong param_1,longlong *param_2,ushort *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ushort *puVar8;
  undefined8 *puVar9;
  ushort *puVar10;
  uint uVar11;
  
  uVar7 = *(ulonglong *)(param_1 + 0x40);
  uVar5 = FUN_18002a5e0((undefined8 *)param_3);
  uVar5 = uVar5 & uVar7;
  if (*(ulonglong *)(param_1 + 0x48) <= uVar5) {
    uVar5 = uVar5 + (-1 - (uVar7 >> 1));
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x20) + uVar5 * 0x10);
  puVar9 = puVar2;
  do {
    if (puVar2 == puVar1) {
      puVar6 = puVar1;
    }
    else {
      puVar6 = (undefined8 *)**(undefined8 **)(*(longlong *)(param_1 + 0x20) + 8 + uVar5 * 0x10);
    }
    if (puVar9 == puVar6) {
      *param_2 = (longlong)puVar1;
      return param_2;
    }
    uVar7 = *(ulonglong *)(param_3 + 8);
    puVar8 = (ushort *)(puVar9 + 2);
    if (*(ulonglong *)(param_3 + 0xc) < 8) {
      puVar10 = param_3;
    }
    else {
      puVar10 = *(ushort **)param_3;
    }
    uVar3 = puVar9[4];
    if (7 < (ulonglong)puVar9[5]) {
      puVar8 = *(ushort **)puVar8;
    }
    uVar4 = uVar7;
    if (uVar3 < uVar7) {
      uVar4 = uVar3;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (*puVar8 != *puVar10) {
        uVar11 = 1;
        if (*puVar8 < *puVar10) {
          uVar11 = 0xffffffff;
        }
        goto LAB_180029da9;
      }
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    uVar11 = 0;
LAB_180029da9:
    if (uVar11 == 0) {
      if (uVar7 <= uVar3) {
        uVar11 = (uint)(uVar3 != uVar7);
        goto LAB_180029dbe;
      }
    }
    else {
LAB_180029dbe:
      if (uVar11 == 0) {
        uVar7 = FUN_18002b320(param_3,(ushort *)(puVar9 + 2));
        if ((int)uVar7 == 0) {
          *param_2 = (longlong)puVar9;
        }
        else {
          *param_2 = *(longlong *)(param_1 + 8);
        }
        return param_2;
      }
    }
    puVar9 = (undefined8 *)*puVar9;
  } while( true );
}



// ===== sub_29E30  FUN_180029e30  size=236 =====

void FUN_180029e30(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  longlong lVar2;
  code *pcVar3;
  void *pvVar4;
  
  if (0x3fc03fc03fc03f < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)((param_1[2] - *param_1) / 0x404) < param_2) {
    pvVar4 = FUN_180029f20(param_2);
    FUN_18002d0d0((void *)*param_1,(void *)param_1[1],pvVar4);
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[2] = (longlong)(param_2 * 0x404 + (longlong)pvVar4);
    param_1[1] = (longlong)(((lVar2 - (longlong)pvVar1) / 0x404) * 0x404 + (longlong)pvVar4);
    *param_1 = (longlong)pvVar4;
  }
  return;
}



// ===== sub_29F20  FUN_180029f20  size=103 =====

void * FUN_180029f20(ulonglong param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [5];
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  if ((0x3fc03fc03fc03f < param_1) ||
     (pvVar1 = operator_new(param_1 * 0x404), pvVar1 == (void *)0x0)) {
    local_res8[0] = (char *)0x0;
    std::exception::exception((exception *)local_28,local_res8);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
  }
  return pvVar1;
}



// ===== sub_29F90  FUN_180029f90  size=187 =====

undefined8 * FUN_180029f90(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  char *local_res20;
  undefined **local_20 [3];
  
  puVar1 = operator_new(0x38);
  if (puVar1 == (undefined8 *)0x0) {
    local_res20 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res20);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  if (puVar1 + 2 != (undefined8 *)0x0) {
    puVar1[2] = *param_3;
    puVar1[3] = param_3[1];
    puVar1[4] = param_3[2];
    puVar1[5] = param_3[3];
    puVar1[6] = param_3[4];
  }
  return puVar1;
}



// ===== sub_2A050  FUN_18002a050  size=329 =====

void FUN_18002a050(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  char *pcVar3;
  longlong lVar4;
  char *local_res10;
  undefined **local_20 [3];
  
  if (0x555555555555555 < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((ulonglong)((param_1[2] - *param_1) / 0x30) < param_2) {
    local_res10 = (char *)0x0;
    if (param_2 != 0) {
      local_res10 = operator_new(param_2 * 0x30);
      if (local_res10 == (char *)0x0) {
        std::exception::exception((exception *)local_20,&local_res10);
        local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
      }
    }
    pcVar3 = local_res10;
    FUN_18002d130((undefined8 *)*param_1,(undefined8 *)param_1[1],(undefined8 *)local_res10);
    puVar1 = (undefined8 *)*param_1;
    lVar4 = param_1[1] - (longlong)puVar1;
    lVar4 = lVar4 / 6 + (lVar4 >> 0x3f);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18002a1a0(puVar1,(undefined8 *)param_1[1]);
      operator_delete((void *)*param_1);
    }
    param_1[2] = (longlong)(pcVar3 + param_2 * 0x30);
    param_1[1] = (longlong)(pcVar3 + ((lVar4 >> 3) - (lVar4 >> 0x3f)) * 0x30);
    *param_1 = (longlong)pcVar3;
  }
  return;
}



// ===== sub_2A1A0  FUN_18002a1a0  size=87 =====

void FUN_18002a1a0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete((void *)*puVar2);
      }
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar1 = puVar2 + 4;
      puVar2 = puVar2 + 6;
    } while (puVar1 != param_2);
  }
  return;
}



// ===== sub_2A200  FUN_18002a200  size=187 =====

void FUN_18002a200(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  longlong lVar2;
  code *pcVar3;
  void *_Dst;
  
  if (0x1fffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 3) < param_2) {
    _Dst = FUN_180062f10(param_2);
    memmove(_Dst,(void *)*param_1,param_1[1] - *param_1 & 0xfffffffffffffff8);
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[2] = (longlong)((longlong)_Dst + param_2 * 8);
    param_1[1] = (longlong)((longlong)_Dst + (lVar2 - (longlong)pvVar1 >> 3) * 8);
    *param_1 = (longlong)_Dst;
  }
  return;
}



// ===== sub_2A2C0  FUN_18002a2c0  size=89 =====

void FUN_18002a2c0(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    do {
      if (7 < (ulonglong)param_1[3]) {
        operator_delete((void *)*param_1);
      }
      param_1[3] = 7;
      param_1[2] = 0;
      *(undefined2 *)param_1 = 0;
      param_1 = param_1 + 5;
    } while (param_1 != param_2);
  }
  return;
}



// ===== sub_2A320  FUN_18002a320  size=109 =====

longlong * FUN_18002a320(longlong *param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [4];
  
  param_1[1] = 0;
  pvVar1 = operator_new(0x38);
  if (pvVar1 == (void *)0x0) {
    local_res8[0] = (char *)0x0;
    std::exception::exception((exception *)local_28,local_res8);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
  }
  *param_1 = (longlong)pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(longlong *)(*param_1 + 8) = *param_1;
  return param_1;
}



// ===== sub_2A390  FUN_18002a390  size=239 =====

void FUN_18002a390(longlong param_1,void *param_2,ulonglong param_3,undefined4 param_4)

{
  uint uVar1;
  size_t _Size;
  void *_Dst;
  void *pvVar2;
  
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = param_4;
  if ((param_3 != 0) && (((byte)param_4 & 6) != 6)) {
    _Dst = FUN_180028a90(param_3);
    _Size = param_3 * 2;
    memcpy(_Dst,param_2,_Size);
    *(void **)(param_1 + 0x70) = (void *)(_Size + (longlong)_Dst);
    if ((*(byte *)(param_1 + 0x78) & 4) == 0) {
      **(undefined8 **)(param_1 + 0x20) = _Dst;
      **(undefined8 **)(param_1 + 0x40) = _Dst;
      **(undefined4 **)(param_1 + 0x58) = (int)((longlong)_Size >> 1);
    }
    uVar1 = *(uint *)(param_1 + 0x78);
    if ((uVar1 & 2) == 0) {
      **(undefined8 **)(param_1 + 0x28) = _Dst;
      pvVar2 = _Dst;
      if ((uVar1 & 0x10) != 0) {
        pvVar2 = (void *)(_Size + (longlong)_Dst);
      }
      **(undefined8 **)(param_1 + 0x48) = pvVar2;
      **(undefined4 **)(param_1 + 0x60) =
           (int)((longlong)((_Size - (longlong)pvVar2) + (longlong)_Dst) >> 1);
      if (**(longlong **)(param_1 + 0x40) == 0) {
        **(undefined8 **)(param_1 + 0x20) = _Dst;
        **(undefined8 **)(param_1 + 0x40) = 0;
        **(undefined4 **)(param_1 + 0x58) = (int)((longlong)_Dst >> 1);
      }
    }
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
  }
  return;
}



// ===== sub_2A480  FUN_18002a480  size=149 =====

void FUN_18002a480(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  char *local_res20;
  undefined **local_20 [3];
  
  puVar1 = operator_new(0x18);
  if (puVar1 == (undefined8 *)0x0) {
    local_res20 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res20);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  if (puVar1 + 2 != (undefined8 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// ===== sub_2A520  FUN_18002a520  size=191 =====

longlong * FUN_18002a520(longlong *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  code *pcVar1;
  char cVar2;
  longlong *plVar3;
  ulonglong _Size;
  
  if ((ulonglong)param_2[2] < param_3) {
    std::_Xout_of_range("invalid string position");
    pcVar1 = (code *)swi(3);
    plVar3 = (longlong *)(*pcVar1)();
    return plVar3;
  }
  _Size = param_2[2] - param_3;
  if (param_4 < _Size) {
    _Size = param_4;
  }
  if (param_1 == param_2) {
    FUN_1800026c0(param_1,_Size + param_3,0xffffffffffffffff);
    FUN_1800026c0(param_1,0,param_3);
  }
  else {
    cVar2 = FUN_1800013a0(param_1,_Size);
    if (cVar2 != '\0') {
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (longlong *)*param_2;
      }
      if ((ulonglong)param_1[3] < 0x10) {
        plVar3 = param_1;
      }
      else {
        plVar3 = (longlong *)*param_1;
      }
      memcpy(plVar3,(void *)((longlong)param_2 + param_3),_Size);
      param_1[2] = _Size;
      if ((ulonglong)param_1[3] < 0x10) {
        plVar3 = param_1;
      }
      else {
        plVar3 = (longlong *)*param_1;
      }
      *(undefined1 *)((longlong)plVar3 + _Size) = 0;
    }
  }
  return param_1;
}



// ===== sub_2A5E0  FUN_18002a5e0  size=96 =====

ulonglong FUN_18002a5e0(undefined8 *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar2 = param_1[2];
  uVar5 = 0;
  uVar4 = 0x811c9dc5;
  if (uVar2 != 0) {
    do {
      if ((ulonglong)param_1[3] < 8) {
        puVar3 = param_1;
      }
      else {
        puVar3 = (undefined8 *)*param_1;
      }
      lVar1 = uVar5 * 2;
      uVar5 = uVar5 + uVar2 / 10 + 1;
      uVar4 = uVar4 * 0x1000193 ^ (ulonglong)*(ushort *)((longlong)puVar3 + lVar1);
    } while (uVar5 < uVar2);
  }
  return uVar4;
}



// ===== sub_2A640  FUN_18002a640  size=100 =====

void * FUN_18002a640(ulonglong param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [5];
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  if ((0x3fffffffffffffff < param_1) || (pvVar1 = operator_new(param_1 << 2), pvVar1 == (void *)0x0)
     ) {
    local_res8[0] = (char *)0x0;
    std::exception::exception((exception *)local_28,local_res8);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
  }
  return pvVar1;
}



// ===== sub_2A6B0  FUN_18002a6b0  size=229 =====

void FUN_18002a6b0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar1 = (longlong *)*param_1;
  plVar4 = (longlong *)*plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(*param_1 + 8) = *param_1;
  param_1[1] = 0;
  if (plVar4 != (longlong *)*param_1) {
    do {
      plVar1 = (longlong *)*plVar4;
      if ((void *)plVar4[7] != (void *)0x0) {
        operator_delete((void *)plVar4[7]);
      }
      plVar4[7] = 0;
      plVar4[8] = 0;
      plVar4[9] = 0;
      plVar5 = plVar4 + 4;
      plVar2 = (longlong *)*plVar5;
      plVar3 = (longlong *)*plVar2;
      *plVar2 = (longlong)plVar2;
      *(longlong *)(*plVar5 + 8) = *plVar5;
      plVar4[5] = 0;
      if (plVar3 != (longlong *)*plVar5) {
        do {
          plVar2 = (longlong *)*plVar3;
          operator_delete(plVar3);
          plVar3 = plVar2;
        } while (plVar2 != (longlong *)*plVar5);
      }
      operator_delete((void *)*plVar5);
      operator_delete(plVar4);
      plVar4 = plVar1;
    } while (plVar1 != (longlong *)*param_1);
  }
  return;
}



// ===== sub_2A7A0  FUN_18002a7a0  size=238 =====

void FUN_18002a7a0(longlong *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  plVar1 = (longlong *)*param_1;
  plVar4 = (longlong *)*plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(*param_1 + 8) = *param_1;
  param_1[1] = 0;
  if (plVar4 != (longlong *)*param_1) {
    do {
      plVar1 = (longlong *)*plVar4;
      puVar3 = (undefined8 *)plVar4[7];
      if (puVar3 != (undefined8 *)0x0) {
        puVar2 = (undefined8 *)plVar4[8];
        for (; puVar3 != puVar2; puVar3 = puVar3 + 5) {
          if (7 < (ulonglong)puVar3[3]) {
            operator_delete((void *)*puVar3);
          }
          puVar3[3] = 7;
          puVar3[2] = 0;
          *(undefined2 *)puVar3 = 0;
        }
        operator_delete((void *)plVar4[7]);
      }
      plVar4[7] = 0;
      plVar4[8] = 0;
      plVar4[9] = 0;
      if (7 < (ulonglong)plVar4[5]) {
        operator_delete((void *)plVar4[2]);
      }
      plVar4[5] = 7;
      plVar4[4] = 0;
      *(undefined2 *)(plVar4 + 2) = 0;
      operator_delete(plVar4);
      plVar4 = plVar1;
    } while (plVar1 != (longlong *)*param_1);
  }
  return;
}



// ===== sub_2A890  FUN_18002a890  size=632 =====

void FUN_18002a890(longlong *param_1,undefined8 *param_2,ulonglong param_3,undefined8 *param_4)

{
  void *pvVar1;
  char *pcVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  char *local_res18 [2];
  undefined **local_40 [3];
  
  if (param_3 != 0) {
    puVar6 = (undefined8 *)param_1[1];
    lVar5 = (longlong)puVar6 - *param_1 >> 3;
    if (0x1fffffffffffffffU - lVar5 < param_3) {
      std::_Xlength_error("vector<T> too long");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar9 = param_3 + lVar5;
    uVar7 = param_1[2] - *param_1 >> 3;
    if (uVar7 < uVar9) {
      if (0x1fffffffffffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (uVar7 < uVar9) {
        uVar7 = uVar9;
      }
      local_res18[0] = (char *)0x0;
      if ((uVar7 != 0) &&
         ((0x1fffffffffffffff < uVar7 ||
          (local_res18[0] = operator_new(uVar7 * 8), local_res18[0] == (char *)0x0)))) {
        local_res18[0] = (char *)0x0;
        std::exception::exception((exception *)local_40,local_res18);
        local_40[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_40,(ThrowInfo *)&DAT_1800b0e48);
      }
      pcVar2 = local_res18[0];
      lVar5 = (longlong)param_2 - *param_1 >> 3;
      FUN_18002cdd0((undefined8 *)(local_res18[0] + lVar5 * 8),param_3,param_4);
      FUN_18002d1a0((undefined8 *)*param_1,param_2,(undefined8 *)pcVar2);
      FUN_18002d1a0(param_2,(undefined8 *)param_1[1],(undefined8 *)(pcVar2 + (lVar5 + param_3) * 8))
      ;
      pvVar1 = (void *)*param_1;
      lVar5 = param_1[1];
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      param_1[2] = (longlong)(pcVar2 + uVar7 * 8);
      param_1[1] = (longlong)(pcVar2 + (param_3 + (lVar5 - (longlong)pvVar1 >> 3)) * 8);
      *param_1 = (longlong)pcVar2;
    }
    else {
      pcVar2 = (char *)*param_4;
      if ((ulonglong)((longlong)puVar6 - (longlong)param_2 >> 3) < param_3) {
        local_res18[0] = pcVar2;
        FUN_18002d1a0(param_2,puVar6,param_2 + param_3);
        FUN_18002cdd0((undefined8 *)param_1[1],param_3 - (param_1[1] - (longlong)param_2 >> 3),
                      local_res18);
        param_1[1] = param_1[1] + param_3 * 8;
        lVar5 = param_1[1];
        for (; param_2 != (undefined8 *)(lVar5 + param_3 * -8); param_2 = param_2 + 1) {
          *param_2 = pcVar2;
        }
      }
      else {
        puVar8 = puVar6 + -param_3;
        puVar4 = FUN_18002d1a0(puVar8,puVar6,puVar6);
        param_1[1] = (longlong)puVar4;
        if (param_2 != puVar8) {
          lVar5 = (longlong)puVar6 - (longlong)puVar8;
          do {
            puVar8 = puVar8 + -1;
            *(undefined8 *)(lVar5 + (longlong)puVar8) = *puVar8;
          } while (param_2 != puVar8);
        }
        puVar6 = param_2;
        if (param_2 != param_2 + param_3) {
          do {
            *puVar6 = pcVar2;
            puVar6 = puVar6 + 1;
          } while (puVar6 != param_2 + param_3);
        }
      }
    }
  }
  return;
}



// ===== sub_2AB10  FUN_18002ab10  size=220 =====

void FUN_18002ab10(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  puVar1 = (undefined8 *)param_1[1];
  if ((param_2 < puVar1) && (puVar2 = (undefined8 *)*param_1, puVar2 <= param_2)) {
    if (puVar1 == (undefined8 *)param_1[2]) {
      FUN_18002acd0((longlong *)param_1);
    }
    uVar3 = *param_1;
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 != (undefined8 *)0x0) {
      puVar1[3] = 7;
      puVar1[2] = 0;
      *(undefined2 *)puVar1 = 0;
      FUN_1800284c0(puVar1,(undefined8 *)
                           (uVar3 + (((longlong)param_2 - (longlong)puVar2) / 0x28) * 0x28));
    }
  }
  else {
    if (puVar1 == (undefined8 *)param_1[2]) {
      FUN_18002acd0((longlong *)param_1);
    }
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 != (undefined8 *)0x0) {
      puVar1[3] = 7;
      puVar1[2] = 0;
      *(undefined2 *)puVar1 = 0;
      FUN_1800284c0(puVar1,param_2);
    }
  }
  param_1[1] = param_1[1] + 0x28;
  return;
}



// ===== sub_2ABF0  FUN_18002abf0  size=220 =====

void FUN_18002abf0(undefined2 *param_1,undefined2 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  
  if (param_1 != param_2) {
    FUN_180027b60((longlong)param_1);
    uVar4 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar4;
    puVar1 = (undefined8 *)(param_2 + 4);
    puVar2 = (undefined8 *)(param_1 + 4);
    if (puVar2 != puVar1) {
      uVar5 = *puVar2;
      *puVar2 = *puVar1;
      *puVar1 = uVar5;
      uVar5 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = uVar5;
    }
    puVar1 = (undefined8 *)(param_2 + 0x10);
    puVar2 = (undefined8 *)(param_1 + 0x10);
    if (puVar2 != puVar1) {
      uVar5 = *puVar2;
      *puVar2 = *puVar1;
      *puVar1 = uVar5;
      uVar5 = *(undefined8 *)(param_1 + 0x14);
      *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
      *(undefined8 *)(param_2 + 0x14) = uVar5;
      uVar5 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_2 + 0x18) = uVar5;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_2 + 0x20) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(param_2 + 0x24) = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(param_2 + 0x28) = uVar3;
  }
  return;
}


