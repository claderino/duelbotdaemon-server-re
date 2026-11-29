// #### module: RefCntObject.cpp   (6 functions) ####

// ===== sub_2ACD0  FUN_18002acd0  size=182 =====

void FUN_18002acd0(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = (param_1[1] - *param_1) / 0x28;
  if (0x666666666666665 < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = (param_1[2] - *param_1) / 0x28;
  if (uVar2 < uVar3) {
    if (0x666666666666666 - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_18002ad90(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_18002ad90(param_1,uVar2);
  }
  return;
}



// ===== sub_2AD90  FUN_18002ad90  size=246 =====

void FUN_18002ad90(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (0x666666666666666 < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)((param_1[2] - *param_1) / 0x28) < param_2) {
    puVar4 = FUN_18002ae90(param_2);
    FUN_18002d1e0((undefined8 *)*param_1,(undefined8 *)param_1[1],puVar4);
    puVar1 = (undefined8 *)param_1[1];
    puVar2 = (undefined8 *)*param_1;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_18002a2c0(puVar2,puVar1);
      operator_delete((void *)*param_1);
    }
    param_1[2] = (longlong)(puVar4 + param_2 * 5);
    param_1[1] = (longlong)(puVar4 + (((longlong)puVar1 - (longlong)puVar2) / 0x28) * 5);
    *param_1 = (longlong)puVar4;
  }
  return;
}



// ===== sub_2AE90  FUN_18002ae90  size=104 =====

void * FUN_18002ae90(ulonglong param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [5];
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  if ((0x666666666666666 < param_1) ||
     (pvVar1 = operator_new(param_1 * 0x28), pvVar1 == (void *)0x0)) {
    local_res8[0] = (char *)0x0;
    std::exception::exception((exception *)local_28,local_res8);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
  }
  return pvVar1;
}



// ===== sub_2AF00  FUN_18002af00  size=172 =====

void FUN_18002af00(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,ulonglong param_6)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 != param_3) {
    if (0x71c71c71c71c71bU - *(longlong *)(param_1 + 8) < param_6) {
      std::_Xlength_error("list<T> too long");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    *(ulonglong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + param_6;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) - param_6;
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



// ===== sub_2AFB0  FUN_18002afb0  size=83 =====

undefined8 * FUN_18002afb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = FUN_1800297c0(param_2,param_3,0,0xffffffffffffffff);
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  FUN_1800284c0(param_1,puVar1);
  return param_1;
}



// ===== sub_2B010  FUN_18002b010  size=128 =====

undefined8 * FUN_18002b010(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  
  if (((ulonglong)(param_2[3] - param_2[2]) < (ulonglong)param_3[2]) &&
     ((ulonglong)param_2[2] <= (ulonglong)(param_3[3] - param_3[2]))) {
    plVar1 = FUN_18002be90(param_3,param_2);
  }
  else {
    plVar1 = FUN_1800297c0(param_2,param_3,0,0xffffffffffffffff);
  }
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  FUN_1800284c0(param_1,plVar1);
  return param_1;
}


