// #### module: Action.cpp   (6 functions) ####

// ===== sub_07CF0  FUN_7ff6b4b37cf0  size=428 =====

longlong * FUN_7ff6b4b37cf0(longlong *param_1,longlong param_2)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong local_50;
  undefined2 local_48;
  undefined6 uStack_46;
  longlong local_40;
  ulonglong *local_38;
  longlong local_30;
  
  local_40 = 0;
  puVar4 = (ulonglong *)0x0;
  local_38 = (ulonglong *)0x0;
  local_30 = 0;
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (param_1 == &local_40) {
      return param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  lVar3 = *(longlong *)(param_2 + 0x20);
  if (lVar3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (param_1 == &local_40) {
      return param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  cVar1 = *(char *)(lVar3 + 8);
  if (cVar1 == '\x01') {
    uVar2 = *(ulonglong *)(lVar3 + 0x10);
    local_48 = 1;
    FUN_7ff6b4b37f30(&local_40,1);
    if (local_38 != (ulonglong *)0x0) {
      *local_38 = uVar2;
LAB_7ff6b4b37e25:
      local_38[1] = CONCAT62(uStack_46,local_48);
    }
  }
  else {
    if (cVar1 != '\x02') {
      FUN_7ff6b4b65bd0(0,L"Action.cpp",0x36,L"GetSkillTargetList Error, targetType:%d",cVar1);
      lVar3 = 0;
      goto LAB_7ff6b4b37e35;
    }
    local_50 = (ulonglong)*(uint6 *)(lVar3 + 0x10);
    local_48 = 0;
    FUN_7ff6b4b37f30(&local_40,1);
    if (local_38 != (ulonglong *)0x0) {
      *local_38 = local_50;
      goto LAB_7ff6b4b37e25;
    }
  }
  puVar4 = local_38 + 2;
  lVar3 = local_40;
LAB_7ff6b4b37e35:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_1 != &local_40) {
    *param_1 = lVar3;
    param_1[1] = (longlong)puVar4;
    param_1[2] = local_30;
    lVar3 = 0;
  }
  if (lVar3 != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,lVar3,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  return param_1;
}



// ===== sub_07EA0  FUN_7ff6b4b37ea0  size=136 =====

void FUN_7ff6b4b37ea0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  memset((void *)(param_1 + 0x18),0,0x60);
  iVar2 = (int)(param_2[1] - *param_2 >> 4);
  *(int *)(param_1 + 0x10) = iVar2;
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      lVar1 = *param_2;
      iVar5 = iVar5 + 1;
      lVar4 = lVar3 + 0x10;
      *(undefined8 *)(lVar3 + 0x18 + param_1) = *(undefined8 *)(lVar1 + -0x10 + lVar4);
      *(undefined8 *)(lVar3 + 0x20 + param_1) = *(undefined8 *)(lVar1 + -8 + lVar4);
      lVar3 = lVar4;
    } while (iVar5 < *(int *)(param_1 + 0x10));
  }
  return;
}



// ===== sub_07F30  FUN_7ff6b4b37f30  size=223 =====

void FUN_7ff6b4b37f30(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (0xfffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 4) < param_2) {
    puVar4 = (undefined8 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,param_2 * 0x10,
                        L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        ,0x3c,0xfffffffffffffffe);
    FUN_7ff6b4b38010((undefined8 *)*param_1,(undefined8 *)param_1[1],puVar4);
    lVar1 = *param_1;
    lVar2 = param_1[1];
    if (lVar1 != 0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,lVar1,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    param_1[2] = (longlong)(puVar4 + param_2 * 2);
    param_1[1] = (lVar2 - lVar1 & 0xfffffffffffffff0U) + (longlong)puVar4;
    *param_1 = (longlong)puVar4;
  }
  return;
}



// ===== sub_08010  FUN_7ff6b4b38010  size=58 =====

undefined8 * FUN_7ff6b4b38010(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return param_3;
}



// ===== sub_08050  FUN_7ff6b4b38050  size=480 =====

undefined8 * FUN_7ff6b4b38050(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = param_1 + 0x27;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined8 *)((longlong)param_1 + 0xbc) = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd4) = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined8 *)((longlong)param_1 + 0xec) = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined8 *)((longlong)param_1 + 0x104) = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined8 *)((longlong)param_1 + 0x11c) = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)((longlong)param_1 + 0x134) = 0;
  iVar2 = 0xf;
  iVar3 = 0xf;
  do {
    *(undefined4 *)puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
    puVar1 = puVar1 + 3;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar1 = param_1 + 0x57;
  do {
    *(undefined4 *)puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x87) = 0;
  param_1[0x88] = 0;
  *(undefined1 *)(param_1 + 0x89) = 0;
  *(undefined8 *)((longlong)param_1 + 0x44c) = 0;
  param_1[0x8b] = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x464) = 0;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *(undefined8 *)((longlong)param_1 + 0x47c) = 0;
  param_1[0x91] = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  *(undefined8 *)((longlong)param_1 + 0x494) = 0;
  *(undefined8 *)((longlong)param_1 + 0x49c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4ac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4b4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4bc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c4) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  FUN_7ff6b4b39660((longlong)param_1,0);
  FUN_7ff6b4b39660((longlong)param_1,1);
  return param_1;
}



// ===== sub_08230  FUN_7ff6b4b38230  size=143 =====

void FUN_7ff6b4b38230(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x318) != '\0') {
      lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x980) + 0x70))
                        (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x980),
                         (longlong)*(char *)(param_2 + 0x318));
      if ((lVar1 != 0) && (lVar1 = *(longlong *)(lVar1 + 0x18), lVar1 != 0)) {
        if (DAT_7ff6b4bfbfb8 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = DAT_7ff6b4bfbfb8 + 0x10c0;
        }
        if (((*(longlong *)(lVar2 + 8) != 0) && (0 < lVar1)) && (lVar1 <= *(int *)(lVar2 + 0x10))) {
          lVar3 = *(longlong *)(lVar2 + 8) + lVar1 * 0x18;
        }
        *(longlong *)(param_1 + 0x10) = lVar3;
      }
    }
  }
  return;
}


