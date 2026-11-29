// #### module: LogMedia.cpp   (3 functions) ####

// ===== sub_3ADE0  FUN_18003ade0  size=188 =====

longlong * FUN_18003ade0(longlong *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar5 = &DAT_1800b7ff0;
  do {
    puVar1 = (undefined4 *)*puVar5;
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)param_1[1];
      if ((puVar1 < puVar4) && (puVar2 = (undefined4 *)*param_1, puVar2 <= puVar1)) {
        if (puVar4 == (undefined4 *)param_1[2]) {
          FUN_180028bc0(param_1);
        }
        puVar4 = (undefined4 *)param_1[1];
        if (puVar4 != (undefined4 *)0x0) {
          uVar3 = *(undefined4 *)(*param_1 + ((longlong)puVar1 - (longlong)puVar2 >> 2) * 4);
LAB_18003ae7c:
          *puVar4 = uVar3;
        }
      }
      else {
        if (puVar4 == (undefined4 *)param_1[2]) {
          FUN_180028bc0(param_1);
        }
        puVar4 = (undefined4 *)param_1[1];
        if (puVar4 != (undefined4 *)0x0) {
          uVar3 = *puVar1;
          goto LAB_18003ae7c;
        }
      }
      param_1[1] = param_1[1] + 4;
    }
    puVar5 = puVar5 + 1;
    if (0x1800b80ef < (longlong)puVar5) {
      return param_1;
    }
  } while( true );
}



// ===== sub_3AEA0  FUN_18003aea0  size=48 =====

undefined8 * FUN_18003aea0(undefined8 *param_1,uint param_2)

{
  FUN_18003aed0(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_3AED0  FUN_18003aed0  size=107 =====

void FUN_18003aed0(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == *(int *)(param_1 + 1))) break;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + 1;
    if (0x1800b80ef < (longlong)puVar1) {
      return;
    }
  }
  free((void *)(&DAT_1800b7ff0)[iVar2]);
  (&DAT_1800b7ff0)[iVar2] = 0;
  return;
}


