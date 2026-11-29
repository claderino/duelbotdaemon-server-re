// #### module: Log.cpp   (4 functions) ####

// ===== sub_2BD10  FUN_18002bd10  size=379 =====

longlong * FUN_18002bd10(longlong param_1,longlong *param_2,long *param_3,longlong *param_4)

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
    FUN_18002af00(param_1 + 8,lVar6,param_1 + 8,(longlong)param_4,*param_4,1);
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
  FUN_18002c6b0(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_2BE90  FUN_18002be90  size=377 =====

longlong * FUN_18002be90(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  size_t _Size;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  
  uVar6 = 0xffffffffffffffff;
  if (param_2[2] != 0xffffffffffffffff) {
    uVar6 = param_2[2];
  }
  lVar2 = param_1[2];
  if (-lVar2 - 1U <= uVar6) {
    std::_Xlength_error("string too long");
    pcVar3 = (code *)swi(3);
    plVar4 = (longlong *)(*pcVar3)();
    return plVar4;
  }
  if (uVar6 != 0) {
    uVar1 = lVar2 + uVar6;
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
      plVar5 = param_1;
      plVar4 = param_1;
    }
    else {
      plVar5 = (longlong *)*param_1;
      plVar4 = (longlong *)*param_1;
    }
    _Size = uVar6 * 2;
    memmove((void *)((longlong)plVar5 + _Size),plVar4,param_1[2] * 2);
    if (param_1 == param_2) {
      if ((ulonglong)param_1[3] < 8) {
        memmove(param_1,param_1,_Size);
      }
      else {
        memmove((void *)*param_1,(void *)*param_1,_Size);
      }
    }
    else {
      if (7 < (ulonglong)param_2[3]) {
        param_2 = (longlong *)*param_2;
      }
      if ((ulonglong)param_1[3] < 8) {
        plVar4 = param_1;
      }
      else {
        plVar4 = (longlong *)*param_1;
      }
      memcpy(plVar4,param_2,_Size);
    }
    param_1[2] = uVar1;
    if ((ulonglong)param_1[3] < 8) {
      plVar4 = param_1;
    }
    else {
      plVar4 = (longlong *)*param_1;
    }
    *(undefined2 *)((longlong)plVar4 + uVar1 * 2) = 0;
  }
  return param_1;
}



// ===== sub_2C010  FUN_18002c010  size=221 =====

/* WARNING: Removing unreachable block (ram,0x00018002c0a1) */

void FUN_18002c010(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  undefined8 local_res8;
  
  uVar2 = *(ulonglong *)(param_1 + 0x48);
  fVar3 = (float)*(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x10) < 0) {
    fVar3 = fVar3 + 1.8446744e+19;
  }
  fVar4 = (float)(longlong)uVar2;
  if ((longlong)uVar2 < 0) {
    fVar4 = fVar4 + 1.8446744e+19;
  }
  if (*(float *)(param_1 + 0x50) <= fVar3 / fVar4 && fVar3 / fVar4 != *(float *)(param_1 + 0x50)) {
    iVar1 = 0;
    do {
      if (0xffffffffffffffe < uVar2) break;
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 * 2;
    } while (iVar1 < 3);
    local_res8 = *(undefined8 *)(param_1 + 8);
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    FUN_18002a890((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),uVar2 * 2,
                  &local_res8);
    *(ulonglong *)(param_1 + 0x40) = uVar2 - 1;
    *(ulonglong *)(param_1 + 0x48) = uVar2;
    FUN_18002c790(param_1,*(longlong *)(param_1 + 8));
  }
  return;
}



// ===== sub_2C0F0  FUN_18002c0f0  size=168 =====

void FUN_18002c0f0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 != param_3) {
    if (*(longlong *)(param_1 + 8) == 0x3ffffffffffffffe) {
      std::_Xlength_error("list<T> too long");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + -1;
  }
  **(longlong **)(param_4 + 8) = param_5;
  **(longlong **)(param_5 + 8) = param_2;
  **(longlong **)(param_2 + 8) = param_4;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_5 + 8);
  *(undefined8 *)(param_5 + 8) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(param_4 + 8) = uVar1;
  return;
}


