// #### module: DuelBotCreature.cpp   (81 functions) ####

// ===== sub_082C0  FUN_7ff6b4b382c0  size=293 =====

void FUN_7ff6b4b382c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  
  lVar7 = 0;
  uVar8 = 0;
  do {
    *(undefined8 *)(param_1 + 0x4c8 + (longlong)(char)uVar8 * 8) = 0;
    lVar4 = (longlong)(int)uVar8;
    uVar8 = uVar8 + 1;
    *(undefined8 *)(param_1 + lVar4 * 8) = 0;
  } while (uVar8 < 2);
  if (param_2 == 0) {
    return;
  }
  if (DAT_7ff6b4bfbfb8 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = DAT_7ff6b4bfbfb8 + 0x10c0;
  }
  lVar1 = *(longlong *)(lVar4 + 8);
  if ((lVar1 != 0) && (*(char *)(param_2 + 0x2ba) != '\0')) {
    iVar5 = 0;
    if (-1 < *(int *)(lVar4 + 0x10)) {
      plVar6 = (longlong *)(lVar1 + 8);
      do {
        lVar2 = *plVar6;
        if (((lVar2 != 0) && (*(char *)(param_2 + 0x2ba) == *(char *)(lVar2 + 0x18))) &&
           (*(char *)(lVar2 + 0x19) == '\0')) {
          lVar7 = lVar1 + (longlong)iVar5 * 0x18;
          break;
        }
        iVar5 = iVar5 + 1;
        plVar6 = plVar6 + 3;
      } while (iVar5 <= *(int *)(lVar4 + 0x10));
    }
  }
  iVar5 = *(int *)(param_2 + 0x10);
  if (iVar5 != 1) {
    if (iVar5 == 2) {
LAB_7ff6b4b383e1:
      cVar3 = '\x01';
      goto LAB_7ff6b4b383be;
    }
    if (iVar5 != 3) {
      if (iVar5 == 4) goto LAB_7ff6b4b383e1;
      FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0x8f6,L"== CRASH == unexpected creature type:%d",
                       (char)iVar5);
      FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",0x8f6,L"== CRASH == unexpected creature type:%d",
                       (ulonglong)*(uint *)(param_2 + 0x10));
    }
  }
  cVar3 = '\0';
LAB_7ff6b4b383be:
  *(longlong *)(param_1 + (longlong)cVar3 * 8) = lVar7;
  FUN_7ff6b4b38230(param_1,param_2);
  return;
}



// ===== sub_083F0  FUN_7ff6b4b383f0  size=326 =====

void FUN_7ff6b4b383f0(longlong param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  longlong lVar2;
  
  if ((param_2 != 0) &&
     (((*(char *)(param_2 + 0x2ba) == '\x06' || (*(char *)(param_2 + 0x2ba) == '\t')) &&
      (param_3 != 0)))) {
    if (*(longlong *)(param_3 + 0x2d8) < 1) {
      cVar1 = FUN_7ff6b4b49bd0(param_3);
      *(undefined8 *)(param_1 + (longlong)(cVar1 == '\x01') * 8) = 0;
    }
    else {
      cVar1 = FUN_7ff6b4b49bd0(param_3);
      if (((*(longlong *)(param_1 + (longlong)(cVar1 == '\x01') * 8) == 0) ||
          (cVar1 = FUN_7ff6b4b49bd0(param_3),
          *(longlong *)(*(longlong *)(param_1 + (longlong)(cVar1 == '\x01') * 8) + 8) == 0)) ||
         ((cVar1 = FUN_7ff6b4b49bd0(param_3),
          *(char *)(*(longlong *)(*(longlong *)(param_1 + (longlong)(cVar1 == '\x01') * 8) + 8) +
                   0x18) != *(char *)(param_3 + 0x2ba) ||
          (cVar1 = FUN_7ff6b4b49bd0(param_3),
          *(char *)(*(longlong *)(*(longlong *)(param_1 + (longlong)(cVar1 == '\x01') * 8) + 8) +
                   0x19) != *(char *)(param_3 + 0x2b8))))) {
        lVar2 = DAT_7ff6b4bfbfb8;
        if (DAT_7ff6b4bfbfb8 != 0) {
          lVar2 = DAT_7ff6b4bfbfb8 + 0x10c0;
        }
        cVar1 = FUN_7ff6b4b49bd0(param_3);
        lVar2 = FUN_7ff6b4b41680(lVar2,*(char *)(param_3 + 0x2ba),*(char *)(param_3 + 0x2b8));
        *(longlong *)(param_1 + (longlong)(cVar1 == '\x01') * 8) = lVar2;
        return;
      }
    }
  }
  return;
}



// ===== sub_08540  FUN_7ff6b4b38540  size=91 =====

ulonglong FUN_7ff6b4b38540(longlong param_1,char param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_3 + 0x10);
  if (lVar1 != 0) {
    uVar3 = *(ulonglong *)(param_1 + 0x4c8 + (longlong)param_2 * 8);
    if (uVar3 != 0) {
      lVar2 = *(longlong *)(uVar3 + 0x10);
      if ((lVar2 != 0) &&
         (((*(char *)(lVar2 + 6) != *(char *)(lVar1 + 6) ||
           (*(char *)(lVar2 + 7) != *(char *)(lVar1 + 7))) ||
          (uVar3 = 0, *(char *)(lVar2 + 8) != *(char *)(lVar1 + 8))))) {
        *(longlong *)(param_1 + 0x4c8 + (longlong)param_2 * 8) = param_3;
        return 1;
      }
      goto LAB_7ff6b4b38598;
    }
  }
  uVar3 = (ulonglong)param_2;
  *(longlong *)(param_1 + 0x4c8 + uVar3 * 8) = param_3;
LAB_7ff6b4b38598:
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_085A0  FUN_7ff6b4b385a0  size=196 =====

ulonglong FUN_7ff6b4b385a0(longlong *param_1,undefined8 param_2)

{
  ulonglong in_RAX;
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong local_res8;
  
  if (param_1 == (longlong *)0x0) {
    return in_RAX & 0xffffffffffffff00;
  }
  lVar1 = (**(code **)(*param_1 + 0x48))();
  if (lVar1 == 0) {
    return 0;
  }
  uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))
                    (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),param_2);
  if ((uVar2 == 0) || (*(short *)(uVar2 + 2) != 0)) {
    return uVar2 & 0xffffffffffffff00;
  }
  local_res8 = uVar2;
  lVar3 = (**(code **)(**(longlong **)(lVar1 + 0x30) + 0x30))
                    (*(longlong **)(lVar1 + 0x30),&local_res8);
  local_res8 = uVar2;
  FUN_7ff6b4b4d290((longlong *)&local_res8,lVar3);
  uVar4 = FUN_7ff6b4b4eba0(lVar1,param_2,lVar3);
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_08670  FUN_7ff6b4b38670  size=1104 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b38670(longlong param_1,void *param_2,longlong param_3,longlong param_4,
                          longlong *param_5)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 auStack_168 [7];
  undefined8 uStack_130;
  undefined1 auStack_128 [32];
  ulonglong local_108;
  uint local_100 [2];
  undefined8 local_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined4 local_c0;
  ulonglong local_b8;
  uint local_b0;
  ulonglong local_48;
  
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_128;
  if (param_3 == 0) {
    return local_48 & 0xffffffffffffff00;
  }
  uStack_130 = 0x7ff6b4b386c6;
  memset(param_2,0,0x50);
  uStack_130 = 0x7ff6b4b386d7;
  memset((void *)((longlong)param_2 + 0x50),0,0xa0);
  *(undefined8 *)((longlong)param_2 + 0xf0) = 0;
  *(undefined8 *)((longlong)param_2 + 0xf8) = 0;
  *(undefined4 *)((longlong)param_2 + 0x100) = 0;
  uStack_130 = 0x7ff6b4b386ff;
  memset((void *)((longlong)param_2 + 0x104),0,0x50);
  uVar7 = 0;
  *(undefined4 *)((longlong)param_2 + 0x154) = 0;
  uStack_130 = 0x7ff6b4b38718;
  FUN_7ff6b4b38ac0(param_1,param_4,(longlong)param_5,param_3);
  uStack_130 = 0x7ff6b4b38729;
  FUN_7ff6b4b38ac0(param_1,param_3,(longlong)param_5,param_3);
  local_108 = 0;
  local_100[0] = 0;
  local_100[1] = 0;
  local_f8 = 0;
  lVar4 = -param_1;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  puVar3 = (undefined8 *)(param_1 + 0x60);
  lVar9 = 3;
  do {
    if (puVar3[1] == 0) {
      if (puVar3[-8] != 0) {
        *(undefined8 *)((longlong)auStack_168 + lVar4 + (longlong)puVar3) = puVar3[-9];
        *(undefined8 *)((longlong)auStack_168 + lVar4 + 8 + (longlong)puVar3) = puVar3[-8];
        uVar1 = puVar3[-7];
        goto LAB_7ff6b4b387e8;
      }
      if (puVar3[0x13] != 0) {
        *(undefined8 *)((longlong)auStack_168 + lVar4 + (longlong)puVar3) = puVar3[0x12];
        *(undefined8 *)((longlong)auStack_168 + lVar4 + 8 + (longlong)puVar3) = puVar3[0x13];
        uVar1 = puVar3[0x14];
        goto LAB_7ff6b4b387e8;
      }
      if (puVar3[10] != 0) {
        *(undefined8 *)((longlong)auStack_168 + lVar4 + (longlong)puVar3) = puVar3[9];
        *(undefined8 *)((longlong)auStack_168 + lVar4 + 8 + (longlong)puVar3) = puVar3[10];
        uVar1 = puVar3[0xb];
        goto LAB_7ff6b4b387e8;
      }
    }
    else {
      *(undefined8 *)((longlong)auStack_168 + lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined8 *)((longlong)auStack_168 + lVar4 + 8 + (longlong)puVar3) = puVar3[1];
      uVar1 = puVar3[2];
LAB_7ff6b4b387e8:
      *(undefined8 *)((longlong)auStack_168 + lVar4 + 0x10 + (longlong)puVar3) = uVar1;
    }
    puVar3 = puVar3 + 3;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  iVar8 = 0;
  piVar5 = (int *)((longlong)&local_f8 + 4);
  do {
    if (((piVar5[-5] != 0) && (*piVar5 != 1)) && (lVar4 = *(longlong *)(piVar5 + -3), lVar4 != 0)) {
      uVar2 = (ulonglong)*(int *)((longlong)param_2 + 0x154);
      if (0x13 < *(int *)((longlong)param_2 + 0x154)) goto LAB_7ff6b4b38abc;
      *(int *)((longlong)param_2 + uVar2 * 4) = (int)lVar4;
      *(longlong *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x154) * 8 + 0x50) =
           lVar4;
      *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x154) * 4 + 0x104) =
           (int)(char)piVar5[-1];
      *(int *)((longlong)param_2 + 0x154) = *(int *)((longlong)param_2 + 0x154) + 1;
    }
    iVar8 = iVar8 + 1;
    piVar5 = piVar5 + 6;
  } while (iVar8 < 3);
  uStack_130 = 0x7ff6b4b3886b;
  memset(&local_108,0,0xc0);
  uStack_130 = 0x7ff6b4b38878;
  FUN_7ff6b4b39580(param_1,(longlong)&local_108);
  iVar8 = 0;
  piVar5 = (int *)((longlong)&local_f8 + 4);
  do {
    if (((piVar5[-5] != 0) && (*piVar5 != 1)) && (lVar4 = *(longlong *)(piVar5 + -3), lVar4 != 0)) {
      uVar2 = (ulonglong)*(int *)((longlong)param_2 + 0x154);
      if (0x13 < *(int *)((longlong)param_2 + 0x154)) goto LAB_7ff6b4b38abc;
      *(int *)((longlong)param_2 + uVar2 * 4) = (int)lVar4;
      *(longlong *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x154) * 8 + 0x50) =
           lVar4;
      *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x154) * 4 + 0x104) =
           (int)(char)piVar5[-1];
      *(int *)((longlong)param_2 + 0x154) = *(int *)((longlong)param_2 + 0x154) + 1;
    }
    iVar8 = iVar8 + 1;
    piVar5 = piVar5 + 6;
  } while (iVar8 < 8);
  if (*(longlong *)(param_1 + 0x458) == 0) {
    if (*(longlong *)(param_1 + 0x440) == 0) {
      if (*(longlong *)(param_1 + 0x488) == 0) {
        if (*(longlong *)(param_1 + 0x470) == 0) goto LAB_7ff6b4b389a0;
        iVar8 = (int)*(undefined8 *)(param_1 + 0x468);
        lVar4 = *(longlong *)(param_1 + 0x470);
        uVar1 = *(undefined8 *)(param_1 + 0x478);
      }
      else {
        iVar8 = (int)*(undefined8 *)(param_1 + 0x480);
        lVar4 = *(longlong *)(param_1 + 0x488);
        uVar1 = *(undefined8 *)(param_1 + 0x490);
      }
    }
    else {
      iVar8 = (int)*(undefined8 *)(param_1 + 0x438);
      lVar4 = *(longlong *)(param_1 + 0x440);
      uVar1 = *(undefined8 *)(param_1 + 0x448);
    }
  }
  else {
    iVar8 = (int)*(undefined8 *)(param_1 + 0x450);
    lVar4 = *(longlong *)(param_1 + 0x458);
    uVar1 = *(undefined8 *)(param_1 + 0x460);
  }
  if (((iVar8 != 0) && ((int)((ulonglong)uVar1 >> 0x20) != 1)) && (lVar4 != 0)) {
    uVar2 = (ulonglong)*(int *)((longlong)param_2 + 0x154);
    if (0x13 < *(int *)((longlong)param_2 + 0x154)) {
LAB_7ff6b4b38abc:
      return uVar2 & 0xffffffffffffff00;
    }
    *(int *)((longlong)param_2 + uVar2 * 4) = (int)lVar4;
    *(longlong *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x154) * 8 + 0x50) =
         lVar4;
    *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x154) * 4 + 0x104) =
         (int)(char)uVar1;
    *(int *)((longlong)param_2 + 0x154) = *(int *)((longlong)param_2 + 0x154) + 1;
  }
LAB_7ff6b4b389a0:
  uStack_130 = 0x7ff6b4b389ae;
  local_108 = FUN_7ff6b4b61450(param_5,*(int *)(param_1 + 0x498));
  local_100[0] = *(undefined4 *)(param_1 + 0x49c);
  uStack_130 = 0x7ff6b4b389cb;
  local_f8 = FUN_7ff6b4b61450(param_5,*(int *)(param_1 + 0x4a0));
  local_f0 = CONCAT44(local_f0._4_4_,*(undefined4 *)(param_1 + 0x4a4));
  uStack_130 = 0x7ff6b4b389e8;
  local_e8 = FUN_7ff6b4b61450(param_5,*(int *)(param_1 + 0x4a8));
  local_e0 = CONCAT44(local_e0._4_4_,*(undefined4 *)(param_1 + 0x4ac));
  uStack_130 = 0x7ff6b4b38a05;
  local_d8 = FUN_7ff6b4b61450(param_5,*(int *)(param_1 + 0x4b0));
  local_d0 = CONCAT44(local_d0._4_4_,*(undefined4 *)(param_1 + 0x4b4));
  uStack_130 = 0x7ff6b4b38a21;
  local_c8 = FUN_7ff6b4b61450(param_5,*(int *)(param_1 + 0x4b8));
  local_c0 = *(undefined4 *)(param_1 + 0x4bc);
  uStack_130 = 0x7ff6b4b38a3c;
  local_b8 = FUN_7ff6b4b61450(param_5,*(int *)(param_1 + 0x4c0));
  puVar6 = local_100;
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x4bc);
  local_b0 = *(uint *)(param_1 + 0x4bc);
  do {
    lVar4 = *(longlong *)(puVar6 + -2);
    if (lVar4 != 0) {
      uVar2 = (ulonglong)*(int *)((longlong)param_2 + 0x154);
      if (0x13 < *(int *)((longlong)param_2 + 0x154)) goto LAB_7ff6b4b38abc;
      *(int *)((longlong)param_2 + uVar2 * 4) = (int)lVar4;
      *(longlong *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x154) * 8 + 0x50) =
           lVar4;
      uVar2 = (ulonglong)*puVar6;
      *(uint *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x154) * 4 + 0x104) =
           *puVar6;
      *(int *)((longlong)param_2 + 0x154) = *(int *)((longlong)param_2 + 0x154) + 1;
    }
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 4;
    if (5 < uVar7) {
      return CONCAT71((int7)(uVar2 >> 8),1);
    }
  } while( true );
}



// ===== sub_08AC0  FUN_7ff6b4b38ac0  size=555 =====

void FUN_7ff6b4b38ac0(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  undefined1 local_68;
  longlong *local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (((((param_2 != 0) && (*(char *)(param_2 + 0x328) == '\0')) &&
       ((*(char *)(param_2 + 0x2b8) != '\v' || (0 < *(longlong *)(param_2 + 0x2d8))))) &&
      (param_4 != 0)) &&
     (((cVar1 = FUN_7ff6b4b49bd0(param_2), cVar1 == '\0' || (*(char *)(param_4 + 0x328) != '\x01'))
      && (param_3 != 0)))) {
    cVar1 = FUN_7ff6b4b49bd0(param_2);
    bVar4 = cVar1 == '\x01';
    FUN_7ff6b4b39660(param_1,bVar4);
    lVar3 = (longlong)bVar4;
    lVar2 = FUN_7ff6b4b38ed0(param_2,*(longlong **)(param_1 + lVar3 * 8));
    local_50 = 0;
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x4c8 + lVar3 * 8) = 0;
    }
    else {
      FUN_7ff6b4b38540(param_1,bVar4,lVar2);
    }
    local_60 = *(longlong **)(param_1 + 0x4c8 + lVar3 * 8);
    if ((local_60 != (longlong *)0x0) && (*local_60 != local_50)) {
      local_88 = param_1 + 0xa8 + lVar3 * 0x48;
      local_80 = lVar3 * 0xc0 + 0x2b8 + param_1;
      local_78 = param_1 + (lVar3 * 3 + 0x8d) * 8;
      local_70 = param_2;
      local_68 = bVar4;
      local_58 = param_3;
      local_48 = local_50;
      local_40 = local_50;
      local_38 = local_50;
      local_30 = local_50;
      local_28 = local_50;
      FUN_7ff6b4b38fc0(&local_70,&local_88,(int *)&local_50);
      if ((int)local_50 != 0) {
        *(int *)(param_1 + 0x498) = (int)local_50;
        *(undefined4 *)(param_1 + 0x49c) = local_50._4_4_;
      }
      if ((int)local_48 != 0) {
        *(int *)(param_1 + 0x4a0) = (int)local_48;
        *(undefined4 *)(param_1 + 0x4a4) = local_48._4_4_;
      }
      if ((int)local_38 != 0) {
        *(int *)(param_1 + 0x4a8) = (int)local_38;
        *(undefined4 *)(param_1 + 0x4ac) = local_38._4_4_;
      }
      if ((int)local_40 != 0) {
        *(int *)(param_1 + 0x4b0) = (int)local_40;
        *(undefined4 *)(param_1 + 0x4b4) = local_40._4_4_;
      }
      if ((int)local_28 != 0) {
        *(int *)(param_1 + 0x4b8) = (int)local_28;
        *(undefined4 *)(param_1 + 0x4bc) = local_28._4_4_;
      }
      if ((int)local_30 != 0) {
        *(int *)(param_1 + 0x4c0) = (int)local_30;
        *(undefined4 *)(param_1 + 0x4c4) = local_30._4_4_;
      }
      FUN_7ff6b4b38cf0(param_1,param_2,param_3,param_4);
    }
  }
  return;
}



// ===== sub_08CF0  FUN_7ff6b4b38cf0  size=476 =====

void FUN_7ff6b4b38cf0(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  undefined1 local_58;
  longlong *local_50;
  longlong local_48;
  int local_40 [14];
  
  if (((((param_2 != 0) && (*(char *)(param_2 + 0x328) == '\0')) &&
       ((*(char *)(param_2 + 0x2b8) != '\v' || (0 < *(longlong *)(param_2 + 0x2d8))))) &&
      (param_4 != 0)) &&
     (((cVar1 = FUN_7ff6b4b49bd0(param_2), cVar1 == '\0' || (*(char *)(param_4 + 0x328) != '\x01'))
      && (param_3 != 0)))) {
    cVar1 = FUN_7ff6b4b49bd0(param_2);
    bVar3 = cVar1 == '\x01';
    FUN_7ff6b4b397f0(param_1,bVar3);
    if (((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) &&
        (local_50 = (longlong *)FUN_7ff6b4b38ed0(param_2,*(longlong **)(param_1 + 0x10)),
        local_50 != (longlong *)0x0)) && (*local_50 != 0)) {
      lVar2 = (longlong)bVar3;
      local_78 = param_1 + 0x18 + lVar2 * 0x48;
      local_70 = lVar2 * 0xc0 + 0x138 + param_1;
      local_68 = param_1 + (lVar2 * 3 + 0x87) * 8;
      local_40[0] = 0;
      local_40[1] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      local_40[4] = 0;
      local_40[5] = 0;
      local_40[6] = 0;
      local_40[7] = 0;
      local_40[8] = 0;
      local_40[9] = 0;
      local_40[10] = 0;
      local_40[0xb] = 0;
      local_60 = param_2;
      local_58 = bVar3;
      local_48 = param_3;
      FUN_7ff6b4b38fc0(&local_60,&local_78,local_40);
      if (local_40[0] != 0) {
        *(int *)(param_1 + 0x498) = local_40[0];
        *(int *)(param_1 + 0x49c) = local_40[1];
      }
      if (local_40[2] != 0) {
        *(int *)(param_1 + 0x4a0) = local_40[2];
        *(int *)(param_1 + 0x4a4) = local_40[3];
      }
      if (local_40[6] != 0) {
        *(int *)(param_1 + 0x4a8) = local_40[6];
        *(int *)(param_1 + 0x4ac) = local_40[7];
      }
      if (local_40[4] != 0) {
        *(int *)(param_1 + 0x4b0) = local_40[4];
        *(int *)(param_1 + 0x4b4) = local_40[5];
      }
      if (local_40[10] != 0) {
        *(int *)(param_1 + 0x4b8) = local_40[10];
        *(int *)(param_1 + 0x4bc) = local_40[0xb];
      }
      if (local_40[8] != 0) {
        *(int *)(param_1 + 0x4c0) = local_40[8];
        *(int *)(param_1 + 0x4c4) = local_40[9];
      }
    }
  }
  return;
}



// ===== sub_08ED0  FUN_7ff6b4b38ed0  size=235 =====

longlong FUN_7ff6b4b38ed0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  
  if ((param_1 == 0) || (param_2 == (longlong *)0x0)) {
    return 0;
  }
  lVar1 = *param_2;
  if (lVar1 == 0) {
    return 0;
  }
  iVar5 = 0;
  if (0 < (int)param_2[2]) {
    plVar6 = (longlong *)(lVar1 + 0x10);
    do {
      lVar2 = *plVar6;
      if ((lVar2 != 0) &&
         ((*(char *)(lVar2 + 6) == '\0' || (*(char *)(lVar2 + 6) == *(char *)(param_1 + 0x2e2))))) {
        if (*(char *)(lVar2 + 8) != '\0') {
          iVar4 = (int)*(char *)(lVar2 + 8);
          if (iVar4 < 0x41) {
            uVar3 = *(ulonglong *)(param_1 + 0x308) >> ((ulonglong)(iVar4 - 1U & 0xff) & 0x3f);
          }
          else {
            if (0x80 < iVar4) goto LAB_7ff6b4b38f8c;
            uVar3 = *(ulonglong *)(param_1 + 0x310) >> ((ulonglong)(iVar4 - 0x41U & 0xff) & 0x3f);
          }
          if ((uVar3 & 1) == 0) goto LAB_7ff6b4b38f8c;
        }
        if ((*(char *)(lVar2 + 7) == '\0') || (*(char *)(lVar2 + 7) == *(char *)(param_1 + 0x2f0)))
        {
          return lVar1 + (longlong)iVar5 * 0x18;
        }
      }
LAB_7ff6b4b38f8c:
      iVar5 = iVar5 + 1;
      plVar6 = plVar6 + 3;
    } while (iVar5 < (int)param_2[2]);
  }
  return 0;
}



// ===== sub_08FC0  FUN_7ff6b4b38fc0  size=1464 =====

void FUN_7ff6b4b38fc0(undefined8 *param_1,longlong *param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong lVar15;
  ulonglong *puVar16;
  int *piVar17;
  int iVar18;
  longlong lVar19;
  undefined8 local_res8;
  int local_res20;
  undefined8 local_88;
  longlong local_70;
  
  plVar5 = (longlong *)param_1[2];
  plVar6 = (longlong *)*param_1;
  plVar7 = (longlong *)param_1[3];
  cVar1 = *(char *)(param_1 + 1);
  if ((plVar5 != (longlong *)0x0) && (plVar7 != (longlong *)0x0)) {
    lVar8 = *param_2;
    local_res20 = 0;
    lVar9 = param_2[1];
    puVar10 = (undefined4 *)param_2[2];
    if (0 < (int)plVar5[1]) {
      local_70 = 0;
      do {
        plVar14 = (longlong *)(local_70 + *plVar5);
        if ((*plVar14 != 0) && (iVar18 = 0, 0 < (int)plVar14[1])) {
          lVar15 = 0;
LAB_7ff6b4b39070:
          uVar13 = FUN_7ff6b4b39880((longlong)plVar7,plVar6,*(longlong *)(*plVar14 + lVar15),
                                    *(int *)(*plVar14 + 8 + lVar15));
          iVar12 = (int)uVar13;
          if (iVar12 == 0) goto LAB_7ff6b4b390e8;
          plVar14 = *(longlong **)(*(longlong *)(*plVar5 + local_70) + 0x10 + lVar15);
          if (plVar14 != (longlong *)0x0) {
            uVar2 = *(uint *)(*(longlong *)(*plVar5 + local_70) + 0x18 + lVar15);
            lVar19 = 0;
            if ((int)uVar2 < 1) goto LAB_7ff6b4b390e8;
            uVar13 = (ulonglong)uVar2;
            do {
              lVar11 = *plVar14;
              if ((lVar11 != 0) && (*(char *)(lVar11 + 0x14) == '\x01')) {
                lVar19 = lVar11;
              }
              plVar14 = plVar14 + 1;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
            if (lVar19 == 0) goto LAB_7ff6b4b390e8;
            piVar17 = (int *)(lVar19 + 0x70);
            puVar16 = (ulonglong *)(lVar8 + 8);
            lVar15 = 3;
            do {
              if ((*puVar16 == 0) && (iVar18 = piVar17[-0x1a], iVar18 != 0)) {
                uVar13 = FUN_7ff6b4b61450(plVar7,iVar18);
                if ((uVar13 == 0) &&
                   ((iVar3 = *piVar17, iVar4 = iVar18, iVar3 == 0 ||
                    (uVar13 = FUN_7ff6b4b61450(plVar7,iVar3), iVar4 = iVar3, uVar13 == 0)))) {
                  local_88._0_5_ = CONCAT14(1,iVar4);
                  local_88 = (ulonglong)(uint5)local_88;
                  *(undefined4 *)(puVar16 + -1) = 1;
                  *(char *)(puVar16 + 1) = cVar1;
                  *(undefined4 *)((longlong)puVar16 + 0xc) = 1;
                  *puVar16 = local_88;
                }
                else {
                  *(undefined4 *)(puVar16 + -1) = 1;
                  *puVar16 = uVar13;
                  *(char *)(puVar16 + 1) = cVar1;
                  *(undefined4 *)((longlong)puVar16 + 0xc) = 0;
                  if ((iVar12 == 3) && ((plVar6 != (longlong *)0x0 && (plVar6[6] != 0)))) {
                    FUN_7ff6b4b3c740(plVar6[6],iVar18);
                  }
                }
              }
              piVar17 = piVar17 + 1;
              puVar16 = puVar16 + 3;
              lVar15 = lVar15 + -1;
            } while (lVar15 != 0);
            puVar16 = (ulonglong *)(lVar9 + 8);
            lVar15 = 0xc;
            piVar17 = (int *)(lVar19 + 0x8c);
            do {
              if ((*puVar16 == 0) && (iVar18 = piVar17[-0x19], iVar18 != 0)) {
                uVar13 = FUN_7ff6b4b61450(plVar7,iVar18);
                if ((uVar13 == 0) &&
                   ((iVar3 = *piVar17, iVar4 = iVar18, iVar3 == 0 ||
                    (uVar13 = FUN_7ff6b4b61450(plVar7,iVar3), iVar4 = iVar3, uVar13 == 0)))) {
                  local_88._0_5_ = CONCAT14(1,iVar4);
                  local_88 = (ulonglong)(uint5)local_88;
                  *(undefined4 *)(puVar16 + -1) = 1;
                  *(char *)(puVar16 + 1) = cVar1;
                  *(undefined4 *)((longlong)puVar16 + 0xc) = 1;
                  *puVar16 = local_88;
                }
                else {
                  *(undefined4 *)(puVar16 + -1) = 1;
                  *puVar16 = uVar13;
                  *(char *)(puVar16 + 1) = cVar1;
                  *(undefined4 *)((longlong)puVar16 + 0xc) = 0;
                  if ((iVar12 == 3) && ((plVar6 != (longlong *)0x0 && (plVar6[6] != 0)))) {
                    FUN_7ff6b4b3c740(plVar6[6],iVar18);
                  }
                }
              }
              piVar17 = piVar17 + 1;
              puVar16 = puVar16 + 3;
              lVar15 = lVar15 + -1;
            } while (lVar15 != 0);
            if ((*(longlong *)(puVar10 + 2) == 0) && (iVar18 = *(int *)(lVar19 + 0x24), iVar18 != 0)
               ) {
              uVar13 = FUN_7ff6b4b61450(plVar7,iVar18);
              if ((uVar13 == 0) &&
                 ((iVar3 = *(int *)(lVar19 + 0x88), iVar3 == 0 ||
                  (uVar13 = FUN_7ff6b4b61450(plVar7,iVar3), iVar18 = iVar3, uVar13 == 0)))) {
                local_res8 = (ulonglong)CONCAT14(1,iVar18);
                *puVar10 = 1;
                *(char *)(puVar10 + 4) = cVar1;
                puVar10[5] = 1;
                *(ulonglong *)(puVar10 + 2) = local_res8;
              }
              else {
                *puVar10 = 1;
                *(ulonglong *)(puVar10 + 2) = uVar13;
                *(char *)(puVar10 + 4) = cVar1;
                puVar10[5] = 0;
                if (((iVar12 == 3) && (plVar6 != (longlong *)0x0)) && (plVar6[6] != 0)) {
                  FUN_7ff6b4b3c740(plVar6[6],(int)uVar13);
                }
              }
            }
            if (*param_3 == 0) {
              uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0x58));
              if (uVar13 == 0) {
                *param_3 = 0;
                if (*(int *)(lVar19 + 0xbc) == 0) goto LAB_7ff6b4b393f3;
                uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0xbc));
                iVar18 = (int)uVar13;
              }
              else {
                iVar18 = *(int *)(lVar19 + 0x58);
              }
              *param_3 = iVar18;
              param_3[1] = (int)cVar1;
            }
LAB_7ff6b4b393f3:
            if (param_3[2] == 0) {
              uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0x5c));
              if (uVar13 == 0) {
                param_3[2] = 0;
                if (*(int *)(lVar19 + 0xc0) == 0) goto LAB_7ff6b4b39434;
                uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0xc0));
                iVar18 = (int)uVar13;
              }
              else {
                iVar18 = *(int *)(lVar19 + 0x5c);
              }
              param_3[2] = iVar18;
              param_3[3] = (int)cVar1;
            }
LAB_7ff6b4b39434:
            if (param_3[4] == 0) {
              uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 100));
              if (uVar13 == 0) {
                if (*(int *)(lVar19 + 200) == 0) goto LAB_7ff6b4b39471;
                uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 200));
                iVar18 = (int)uVar13;
              }
              else {
                iVar18 = *(int *)(lVar19 + 100);
              }
              param_3[4] = iVar18;
              param_3[5] = (int)cVar1;
            }
LAB_7ff6b4b39471:
            if (param_3[6] == 0) {
              uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0x60));
              if (uVar13 == 0) {
                if (*(int *)(lVar19 + 0xc4) == 0) goto LAB_7ff6b4b394ae;
                uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0xc4));
                iVar18 = (int)uVar13;
              }
              else {
                iVar18 = *(int *)(lVar19 + 0x60);
              }
              param_3[6] = iVar18;
              param_3[7] = (int)cVar1;
            }
LAB_7ff6b4b394ae:
            if (param_3[8] == 0) {
              uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0x6c));
              if (uVar13 == 0) {
                if (*(int *)(lVar19 + 0xd0) == 0) goto LAB_7ff6b4b394eb;
                uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0xd0));
                iVar18 = (int)uVar13;
              }
              else {
                iVar18 = *(int *)(lVar19 + 0x6c);
              }
              param_3[8] = iVar18;
              param_3[9] = (int)cVar1;
            }
LAB_7ff6b4b394eb:
            if (param_3[10] == 0) {
              uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0x68));
              if (uVar13 == 0) {
                if (*(int *)(lVar19 + 0xcc) == 0) goto LAB_7ff6b4b3952d;
                uVar13 = FUN_7ff6b4b61450(plVar7,*(int *)(lVar19 + 0xcc));
                iVar18 = (int)uVar13;
              }
              else {
                iVar18 = *(int *)(lVar19 + 0x68);
              }
              param_3[10] = iVar18;
              param_3[0xb] = (int)cVar1;
            }
          }
        }
LAB_7ff6b4b3952d:
        local_res20 = local_res20 + 1;
        local_70 = local_70 + 0x10;
      } while (local_res20 < (int)plVar5[1]);
    }
  }
  return;
LAB_7ff6b4b390e8:
  iVar18 = iVar18 + 1;
  lVar15 = lVar15 + 0x20;
  plVar14 = (longlong *)(*plVar5 + local_70);
  if ((int)plVar14[1] <= iVar18) goto LAB_7ff6b4b3952d;
  goto LAB_7ff6b4b39070;
}



// ===== sub_09580  FUN_7ff6b4b39580  size=223 =====

void FUN_7ff6b4b39580(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0x1f8);
  lVar3 = param_2 - param_1;
  lVar2 = 8;
  do {
    if (puVar4[1] == 0) {
      if (puVar4[-0x17] != 0) {
        *(undefined8 *)(lVar3 + -0x1f8 + (longlong)puVar4) = puVar4[-0x18];
        *(undefined8 *)(lVar3 + -0x1f0 + (longlong)puVar4) = puVar4[-0x17];
        uVar1 = puVar4[-0x16];
        goto LAB_7ff6b4b39648;
      }
      if (puVar4[0x31] != 0) {
        *(undefined8 *)(lVar3 + -0x1f8 + (longlong)puVar4) = puVar4[0x30];
        *(undefined8 *)(lVar3 + -0x1f0 + (longlong)puVar4) = puVar4[0x31];
        uVar1 = puVar4[0x32];
        goto LAB_7ff6b4b39648;
      }
      if (puVar4[0x19] != 0) {
        *(undefined8 *)(lVar3 + -0x1f8 + (longlong)puVar4) = puVar4[0x18];
        *(undefined8 *)(lVar3 + -0x1f0 + (longlong)puVar4) = puVar4[0x19];
        uVar1 = puVar4[0x1a];
        goto LAB_7ff6b4b39648;
      }
    }
    else {
      *(undefined8 *)(lVar3 + -0x1f8 + (longlong)puVar4) = *puVar4;
      *(undefined8 *)(lVar3 + -0x1f0 + (longlong)puVar4) = puVar4[1];
      uVar1 = puVar4[2];
LAB_7ff6b4b39648:
      *(undefined8 *)(lVar3 + -0x1e8 + (longlong)puVar4) = uVar1;
    }
    puVar4 = puVar4 + 3;
    lVar2 = lVar2 + -1;
    if (lVar2 == 0) {
      return;
    }
  } while( true );
}



// ===== sub_09660  FUN_7ff6b4b39660  size=385 =====

void FUN_7ff6b4b39660(longlong param_1,byte param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  if (param_2 < 2) {
    lVar3 = (longlong)(char)param_2;
    *(undefined8 *)(param_1 + 0x18 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x20 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x28 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x30 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x38 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x40 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x48 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x58 + lVar3 * 0x48) = 0;
    memset((void *)(lVar3 * 0xc0 + 0x138 + param_1),0,0xc0);
    *(undefined8 *)(param_1 + 0xa8 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0xb0 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0xb8 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0xc0 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 200 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0xd0 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0xd8 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0xe0 + lVar3 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0xe8 + lVar3 * 0x48) = 0;
    memset((void *)(lVar3 * 0xc0 + 0x2b8 + param_1),0,0xc0);
    lVar1 = lVar3 * 3 + 0x87;
    *(undefined8 *)(param_1 + lVar1 * 8) = 0;
    *(undefined8 *)(param_1 + 8 + lVar1 * 8) = 0;
    *(undefined8 *)(param_1 + 0x10 + lVar1 * 8) = 0;
    lVar1 = lVar3 * 3 + 0x8d;
    *(undefined8 *)(param_1 + lVar1 * 8) = 0;
    *(undefined8 *)(param_1 + 8 + lVar1 * 8) = 0;
    *(undefined8 *)(param_1 + 0x10 + lVar1 * 8) = 0;
    iVar2 = (int)(char)param_2;
    if (*(int *)(param_1 + 0x49c) == iVar2) {
      *(undefined4 *)(param_1 + 0x498) = 0;
    }
    if (*(int *)(param_1 + 0x4a4) == iVar2) {
      *(undefined4 *)(param_1 + 0x4a0) = 0;
    }
    if (*(int *)(param_1 + 0x4ac) == iVar2) {
      *(undefined4 *)(param_1 + 0x4a8) = 0;
    }
    if (*(int *)(param_1 + 0x4b4) == iVar2) {
      *(undefined4 *)(param_1 + 0x4b0) = 0;
    }
    if (*(int *)(param_1 + 0x4bc) == iVar2) {
      *(undefined4 *)(param_1 + 0x4b8) = 0;
    }
    if (*(int *)(param_1 + 0x4c4) == iVar2) {
      *(undefined4 *)(param_1 + 0x4c0) = 0;
    }
  }
  return;
}



// ===== sub_097F0  FUN_7ff6b4b397f0  size=142 =====

void FUN_7ff6b4b397f0(longlong param_1,byte param_2)

{
  longlong lVar1;
  
  if (param_2 < 2) {
    lVar1 = (longlong)(char)param_2;
    *(undefined8 *)(param_1 + 0x18 + lVar1 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x20 + lVar1 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x28 + lVar1 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x30 + lVar1 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x38 + lVar1 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x40 + lVar1 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x48 + lVar1 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50 + lVar1 * 0x48) = 0;
    *(undefined8 *)(param_1 + 0x58 + lVar1 * 0x48) = 0;
    memset((void *)(lVar1 * 0xc0 + 0x138 + param_1),0,0xc0);
    lVar1 = lVar1 * 3 + 0x87;
    *(undefined8 *)(param_1 + lVar1 * 8) = 0;
    *(undefined8 *)(param_1 + 8 + lVar1 * 8) = 0;
    *(undefined8 *)(param_1 + 0x10 + lVar1 * 8) = 0;
  }
  return;
}



// ===== sub_09880  FUN_7ff6b4b39880  size=1971 =====

ulonglong FUN_7ff6b4b39880(longlong param_1,longlong *param_2,longlong param_3,int param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  longlong *plVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  longlong local_98;
  longlong *local_90;
  longlong *local_88;
  longlong *local_80;
  int local_70;
  longlong local_68;
  longlong local_60 [5];
  
  local_60[3] = 0xfffffffffffffffe;
  if (param_4 == 0) {
    uVar11 = 1;
  }
  else if ((((param_2 == (longlong *)0x0) || (param_3 == 0)) || (param_1 == 0)) ||
          (lVar2 = param_2[6], lVar2 == 0)) {
LAB_7ff6b4b39fbc:
    uVar11 = 0;
  }
  else {
    uVar16 = 0;
    local_68 = 0;
    local_60[1] = 0;
    local_60[0] = 0;
    cVar5 = FUN_7ff6b4b49bd0((longlong)param_2);
    if (cVar5 == '\x01') {
      plVar9 = (longlong *)FUN_7ff6b4b49c40((longlong)param_2);
      if (plVar9 != (longlong *)0x0) {
        local_68 = (**(code **)(*plVar9 + 0x80))(plVar9,1);
      }
      local_60[0] = (**(code **)(*param_2 + 0x80))(param_2,1);
    }
    else {
      local_68 = (**(code **)(*param_2 + 0x80))(param_2,1);
    }
    plVar14 = (longlong *)0x0;
    local_90 = (longlong *)0x0;
    plVar9 = (longlong *)0x0;
    local_88 = (longlong *)0x0;
    plVar15 = (longlong *)0x0;
    local_80 = (longlong *)0x0;
    local_70 = 0;
    local_60[2] = 0;
    if (0 < param_4) {
      do {
        lVar13 = *(longlong *)(param_3 + local_60[2] * 8);
        if (lVar13 != 0) {
          iVar6 = *(int *)(lVar13 + 8);
          if ((((*(longlong *)(param_1 + 0x48) != 0) && (iVar6 != 0)) &&
              ((-1 < iVar6 &&
               ((iVar6 < *(int *)(param_1 + 0x50) &&
                (plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x48) + (longlong)iVar6 * 8),
                plVar3 != (longlong *)0x0)))))) && (*(char *)(lVar13 + 0xc) == '\0')) {
            cVar5 = *(char *)(lVar13 + 6);
            if (cVar5 == '\x01') {
              local_98 = *plVar3;
              uVar10 = FUN_7ff6b4b3cd20(lVar2,&local_98);
              if (((int)uVar10 < 6) &&
                 (uVar11 = FUN_7ff6b4b3d550(lVar2,plVar3,&local_68,local_60 + 1,local_60),
                 (int)uVar11 < 6)) {
                iVar6 = FUN_7ff6b4b3d3c0(lVar2,(longlong)plVar3);
                iVar8 = FUN_7ff6b4b3d250(lVar2,(longlong)plVar3);
                if (iVar8 == 1) {
                  if (iVar6 != 2) {
LAB_7ff6b4b39daa:
                    if (iVar6 != 4) goto LAB_7ff6b4b39f9a;
                  }
                }
                else if (iVar8 != 3) goto LAB_7ff6b4b39daa;
                if (iVar6 == 4) {
                  uVar7 = 3;
                }
                else {
                  uVar7 = 1;
                  if (iVar8 == 3) {
                    uVar7 = 2;
                  }
                }
                local_98 = CONCAT44(local_98._4_4_,uVar7);
                if ((&local_98 < plVar9) && (plVar14 <= &local_98)) {
                  lVar13 = -0x38 - (longlong)plVar14;
                  if (plVar9 == plVar15) {
                    uVar11 = (longlong)plVar9 - (longlong)plVar14 >> 2;
                    if (0x3ffffffffffffffe < uVar11) {
                      std::_Xlength_error("vector<T> too long");
                      pcVar4 = (code *)swi(3);
                      uVar11 = (*pcVar4)();
                      return uVar11;
                    }
                    uVar11 = uVar11 + 1;
                    uVar12 = (longlong)plVar15 - (longlong)plVar14 >> 2;
                    if (uVar12 < uVar11) {
                      if (0x3fffffffffffffff - (uVar12 >> 1) < uVar12) {
                        uVar12 = 0;
                      }
                      else {
                        uVar12 = uVar12 + (uVar12 >> 1);
                      }
                      if (uVar12 < uVar11) {
                        uVar12 = uVar11;
                      }
                      FUN_7ff6b4b3a040((longlong *)&local_90,uVar12);
                      plVar9 = local_88;
                      plVar14 = local_90;
                      plVar15 = local_80;
                    }
                  }
                  if (plVar9 == (longlong *)0x0) goto LAB_7ff6b4b39eef;
                  uVar7 = *(undefined4 *)
                           ((longlong)plVar14 + ((longlong)local_60 + lVar13 >> 2) * 4);
                  goto LAB_7ff6b4b39ab5;
                }
                if (plVar9 == plVar15) {
                  uVar11 = (longlong)plVar9 - (longlong)plVar14 >> 2;
                  if (0x3ffffffffffffffe < uVar11) {
                    std::_Xlength_error("vector<T> too long");
                    goto LAB_7ff6b4b39f9a;
                  }
                  uVar11 = uVar11 + 1;
                  uVar12 = (longlong)plVar15 - (longlong)plVar14 >> 2;
                  if (uVar12 < uVar11) {
                    if (0x3fffffffffffffff - (uVar12 >> 1) < uVar12) {
                      uVar12 = 0;
                    }
                    else {
                      uVar12 = uVar12 + (uVar12 >> 1);
                    }
                    if (uVar12 < uVar11) {
                      uVar12 = uVar11;
                    }
                    FUN_7ff6b4b3a040((longlong *)&local_90,uVar12);
                    plVar9 = local_88;
                    plVar14 = local_90;
                    plVar15 = local_80;
                  }
                }
                if (plVar9 != (longlong *)0x0) {
                  *(undefined4 *)plVar9 = uVar7;
                }
LAB_7ff6b4b39eef:
                plVar9 = (longlong *)((longlong)plVar9 + 4);
                local_88 = plVar9;
                goto LAB_7ff6b4b39efe;
              }
            }
            else if (cVar5 == '\x02') {
              local_98 = *plVar3;
              uVar10 = FUN_7ff6b4b3cd20(lVar2,&local_98);
              if (((int)uVar10 < 6) &&
                 (uVar11 = FUN_7ff6b4b3d000(lVar2,plVar3,&local_68,local_60 + 1,local_60),
                 (int)uVar11 < 6)) {
                local_98 = CONCAT44(local_98._4_4_,1);
                if ((plVar9 <= &local_98) || (&local_98 < plVar14)) {
                  if (plVar9 == plVar15) {
                    uVar11 = (longlong)plVar9 - (longlong)plVar14 >> 2;
                    if (0x3ffffffffffffffe < uVar11) {
                      std::_Xlength_error("vector<T> too long");
                      goto LAB_7ff6b4b39f9a;
                    }
                    uVar11 = uVar11 + 1;
                    uVar12 = (longlong)plVar15 - (longlong)plVar14 >> 2;
                    if (uVar12 < uVar11) {
                      if (0x3fffffffffffffff - (uVar12 >> 1) < uVar12) {
                        uVar12 = 0;
                      }
                      else {
                        uVar12 = uVar12 + (uVar12 >> 1);
                      }
                      if (uVar12 < uVar11) {
                        uVar12 = uVar11;
                      }
                      FUN_7ff6b4b3a040((longlong *)&local_90,uVar12);
                      plVar9 = local_88;
                      plVar14 = local_90;
                      plVar15 = local_80;
                    }
                  }
                  if (plVar9 != (longlong *)0x0) {
                    *(undefined4 *)plVar9 = 1;
                  }
                  goto LAB_7ff6b4b39eef;
                }
                lVar13 = (longlong)local_60 + (-0x38 - (longlong)plVar14) >> 2;
                if (plVar9 == plVar15) {
                  uVar11 = (longlong)plVar9 - (longlong)plVar14 >> 2;
                  if (0x3ffffffffffffffe < uVar11) {
                    std::_Xlength_error("vector<T> too long");
                    pcVar4 = (code *)swi(3);
                    uVar11 = (*pcVar4)();
                    return uVar11;
                  }
LAB_7ff6b4b39a5b:
                  uVar11 = uVar11 + 1;
                  uVar12 = (longlong)plVar15 - (longlong)plVar14 >> 2;
                  if (uVar12 < uVar11) {
                    if (0x3fffffffffffffff - (uVar12 >> 1) < uVar12) {
                      uVar12 = 0;
                    }
                    else {
                      uVar12 = uVar12 + (uVar12 >> 1);
                    }
                    if (uVar12 < uVar11) {
                      uVar12 = uVar11;
                    }
                    FUN_7ff6b4b3a040((longlong *)&local_90,uVar12);
                    plVar9 = local_88;
                    plVar14 = local_90;
                    plVar15 = local_80;
                  }
                }
LAB_7ff6b4b39aa9:
                uVar7 = *(undefined4 *)((longlong)plVar14 + lVar13 * 4);
                if (plVar9 == (longlong *)0x0) goto LAB_7ff6b4b39eef;
LAB_7ff6b4b39ab5:
                *(undefined4 *)plVar9 = uVar7;
                goto LAB_7ff6b4b39eef;
              }
            }
            else if (cVar5 == '\x03') {
              iVar6 = FUN_7ff6b4b3d250(lVar2,(longlong)plVar3);
              if (iVar6 == 3) {
                local_98 = CONCAT44(local_98._4_4_,2);
                if ((&local_98 < plVar9) && (plVar14 <= &local_98)) {
                  lVar13 = (longlong)local_60 + (-0x38 - (longlong)plVar14) >> 2;
                  if (plVar9 == plVar15) {
                    uVar11 = (longlong)plVar9 - (longlong)plVar14 >> 2;
                    if (0x3ffffffffffffffe < uVar11) {
                      std::_Xlength_error("vector<T> too long");
                      pcVar4 = (code *)swi(3);
                      uVar11 = (*pcVar4)();
                      return uVar11;
                    }
                    goto LAB_7ff6b4b39a5b;
                  }
                  goto LAB_7ff6b4b39aa9;
                }
                if (plVar9 == plVar15) {
                  uVar11 = (longlong)plVar9 - (longlong)plVar14 >> 2;
                  if (0x3ffffffffffffffe < uVar11) {
                    std::_Xlength_error("vector<T> too long");
                    goto LAB_7ff6b4b39f9a;
                  }
                  uVar11 = uVar11 + 1;
                  uVar12 = (longlong)plVar15 - (longlong)plVar14 >> 2;
                  if (uVar12 < uVar11) {
                    if (0x3fffffffffffffff - (uVar12 >> 1) < uVar12) {
                      uVar12 = 0;
                    }
                    else {
                      uVar12 = uVar12 + (uVar12 >> 1);
                    }
                    if (uVar12 < uVar11) {
                      uVar12 = uVar11;
                    }
                    FUN_7ff6b4b3a040((longlong *)&local_90,uVar12);
                    plVar9 = local_88;
                    plVar14 = local_90;
                    plVar15 = local_80;
                  }
                }
                if (plVar9 != (longlong *)0x0) {
                  *(undefined4 *)plVar9 = 2;
                }
                goto LAB_7ff6b4b39eef;
              }
            }
            else {
              if (cVar5 != '\x04') goto LAB_7ff6b4b39efe;
              iVar6 = FUN_7ff6b4b3d3c0(lVar2,(longlong)plVar3);
              if (iVar6 == 4) {
                local_98 = CONCAT44(local_98._4_4_,3);
                if ((&local_98 < plVar9) && (plVar14 <= &local_98)) {
                  lVar13 = (longlong)local_60 + (-0x38 - (longlong)plVar14) >> 2;
                  if (plVar9 == plVar15) {
                    uVar11 = (longlong)plVar9 - (longlong)plVar14 >> 2;
                    if (0x3ffffffffffffffe < uVar11) {
                      std::_Xlength_error("vector<T> too long");
                      pcVar4 = (code *)swi(3);
                      uVar11 = (*pcVar4)();
                      return uVar11;
                    }
                    goto LAB_7ff6b4b39a5b;
                  }
                  goto LAB_7ff6b4b39aa9;
                }
                if (plVar9 == plVar15) {
                  uVar11 = (longlong)plVar9 - (longlong)plVar14 >> 2;
                  if (0x3ffffffffffffffe < uVar11) {
                    std::_Xlength_error("vector<T> too long");
                    goto LAB_7ff6b4b39f9a;
                  }
                  uVar11 = uVar11 + 1;
                  uVar12 = (longlong)plVar15 - (longlong)plVar14 >> 2;
                  if (uVar12 < uVar11) {
                    if (0x3fffffffffffffff - (uVar12 >> 1) < uVar12) {
                      uVar12 = 0;
                    }
                    else {
                      uVar12 = uVar12 + (uVar12 >> 1);
                    }
                    if (uVar12 < uVar11) {
                      uVar12 = uVar11;
                    }
                    FUN_7ff6b4b3a040((longlong *)&local_90,uVar12);
                    plVar9 = local_88;
                    plVar14 = local_90;
                    plVar15 = local_80;
                  }
                }
                if (plVar9 != (longlong *)0x0) {
                  *(undefined4 *)plVar9 = 3;
                }
                goto LAB_7ff6b4b39eef;
              }
            }
          }
LAB_7ff6b4b39f9a:
          if (plVar14 != (longlong *)0x0) {
            (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                      (DAT_7ff6b4bfba38,plVar14,
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                       ,0x40);
          }
          goto LAB_7ff6b4b39fbc;
        }
LAB_7ff6b4b39efe:
        local_70 = local_70 + 1;
        local_60[2] = local_60[2] + 1;
      } while (local_70 < param_4);
      if (plVar14 != plVar9) {
        uVar11 = 0;
        uVar12 = (longlong)plVar9 - (longlong)plVar14 >> 2;
        if (uVar12 != 0) {
          do {
            uVar1 = *(uint *)((longlong)plVar14 + uVar11 * 4);
            if ((int)uVar16 < (int)uVar1) {
              uVar16 = uVar1;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar12);
        }
      }
    }
    if (plVar14 != (longlong *)0x0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,plVar14,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    uVar11 = (ulonglong)uVar16;
  }
  return uVar11;
}



// ===== sub_0A040  FUN_7ff6b4b3a040  size=225 =====

void FUN_7ff6b4b3a040(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  if (0x3fffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 2) < param_2) {
    puVar4 = (undefined4 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,param_2 * 4,
                        L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        ,0x3c,0xfffffffffffffffe);
    FUN_7ff6b4b3a130((undefined4 *)*param_1,(undefined4 *)param_1[1],puVar4);
    lVar1 = *param_1;
    lVar2 = param_1[1];
    if (lVar1 != 0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,lVar1,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    param_1[2] = (longlong)(puVar4 + param_2);
    param_1[1] = (longlong)(puVar4 + (lVar2 - lVar1 >> 2));
    *param_1 = (longlong)puVar4;
  }
  return;
}



// ===== sub_0A130  FUN_7ff6b4b3a130  size=49 =====

undefined4 * FUN_7ff6b4b3a130(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}



// ===== sub_0A170  FUN_7ff6b4b3a170  size=109 =====

undefined8 FUN_7ff6b4b3a170(longlong *param_1)

{
  undefined1 auVar1 [16];
  LARGE_INTEGER local_res8;
  LARGE_INTEGER local_res10 [3];
  
  QueryPerformanceFrequency(local_res10);
  QueryPerformanceCounter(&local_res8);
  auVar1._4_12_ = SUB1612((undefined1  [16])0x0,4);
  if (0.0 <= (float)(local_res8.QuadPart - *param_1)) {
    auVar1._0_4_ = (float)(local_res8.QuadPart - *param_1) / (float)local_res10[0].QuadPart;
    return auVar1._0_8_;
  }
  if (DAT_7ff6b4bfbfb0 == '\0') {
    return 0x47a8c000;
  }
  return 0;
}



// ===== sub_0A1E0  FUN_7ff6b4b3a1e0  size=59 =====

int FUN_7ff6b4b3a1e0(float param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = (int)param_1;
  uVar4 = iVar5 >> 0x1f & 3;
  uVar1 = iVar5 + uVar4;
  iVar3 = (int)uVar1 >> 2;
  if ((0.0 <= param_1) || ((iVar2 = iVar3 + -1, (uVar1 & 3) == uVar4 && ((float)iVar5 <= param_1))))
  {
    iVar2 = iVar3;
  }
  return iVar2;
}



// ===== sub_0A220  FUN_7ff6b4b3a220  size=388 =====

undefined8 * FUN_7ff6b4b3a220(undefined8 *param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x2b] = param_2;
  param_1[0x2c] = 0;
  memset(param_1 + 3,0,0xa0);
  memset(param_1 + 0x17,0,0xa0);
  *param_1 = &PTR_FUN_7ff6b4bbcf80;
  param_1[0x2d] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  FUN_7ff6b4b62280(param_1 + 0x2f);
  *(undefined4 *)(param_1 + 0x9a) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x9b,0x38,0x39,FUN_7ff6b4b62240,FUN_7ff6b4b3a3d0);
  _eh_vector_constructor_iterator_(param_1 + 0x22a,0x38,0x39,FUN_7ff6b4b62240,FUN_7ff6b4b3a3d0);
  *(undefined4 *)(param_1 + 0x3ba) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x3b9));
  param_1[0x3bb] = 0;
  *(undefined1 *)(param_1 + 0x3bc) = 0xff;
  *(undefined4 *)(param_1 + 0x3be) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x3bd));
  *(undefined2 *)(param_1 + 0x3bf) = 0;
  LOCK();
  DAT_7ff6b4c02180 = DAT_7ff6b4c02180 + 1;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x9a) = 0;
  puVar1 = (undefined1 *)((longlong)param_1 + 0x1151);
  lVar4 = 3;
  lVar3 = 3;
  do {
    lVar2 = 0x13;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 0x38;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  puVar1 = (undefined1 *)((longlong)param_1 + 0x4d9);
  do {
    lVar3 = 0x13;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 0x38;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return param_1;
}



// ===== sub_0A3B0  FUN_7ff6b4b3a3b0  size=23 =====

undefined8 * FUN_7ff6b4b3a3b0(undefined8 *param_1)

{
  FUN_7ff6b4b3a410(param_1);
  return param_1;
}



// ===== sub_0A3D0  FUN_7ff6b4b3a3d0  size=64 =====

void FUN_7ff6b4b3a3d0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*(longlong *)(param_1 + 0x18),
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}



// ===== sub_0A410  FUN_7ff6b4b3a410  size=121 =====

void FUN_7ff6b4b3a410(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bbcf80;
  LOCK();
  DAT_7ff6b4c02180 = DAT_7ff6b4c02180 + -1;
  UNLOCK();
  _eh_vector_destructor_iterator_(param_1 + 0x22a,0x38,0x39,FUN_7ff6b4b3a3d0);
  _eh_vector_destructor_iterator_(param_1 + 0x9b,0x38,0x39,FUN_7ff6b4b3a3d0);
  *param_1 = &PTR_FUN_7ff6b4bbcfd0;
  FUN_7ff6b4b5e9b0((longlong)param_1);
  return;
}



// ===== sub_0A490  FUN_7ff6b4b3a490  size=39 =====

void FUN_7ff6b4b3a490(longlong param_1)

{
  longlong lVar1;
  
  if (*(longlong *)(param_1 + 0x168) == 0) {
    lVar1 = FUN_7ff6b4b3a4c0(param_1);
    *(longlong *)(param_1 + 0x168) = lVar1;
  }
  return;
}



// ===== sub_0A4C0  FUN_7ff6b4b3a4c0  size=356 =====

longlong FUN_7ff6b4b3a4c0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  
  lVar3 = 0;
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar5 = 0;
    plVar6 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar4 = *plVar6;
      if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3a513;
      iVar5 = iVar5 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar5 < 4);
    lVar4 = 0;
LAB_7ff6b4b3a513:
    *(longlong *)(param_1 + 0x160) = lVar4;
  }
  lVar4 = *(longlong *)(param_1 + 0x160);
  if (lVar4 == 0) {
    return 0;
  }
  cVar2 = FUN_7ff6b4b49bd0(lVar4);
  if (cVar2 == '\0') {
    return param_1 + 0x170;
  }
  if (*(longlong *)(lVar4 + 8) == 0) {
    return 0;
  }
  cVar2 = FUN_7ff6b4b49bd0(lVar4);
  if (cVar2 != '\x01') {
    return 0;
  }
  if (*(longlong *)(lVar4 + 800) == 0) {
    return 0;
  }
  iVar5 = 0;
  plVar6 = (longlong *)(*(longlong *)(lVar4 + 8) + 0x40);
  while ((lVar1 = *plVar6, lVar1 == 0 || (*(longlong *)(lVar1 + 0x18) != *(longlong *)(lVar4 + 800))
         )) {
    iVar5 = iVar5 + 1;
    plVar6 = plVar6 + 1;
    if (3 < iVar5) {
      return 0;
    }
  }
  if (lVar1 == 0) {
    return 0;
  }
  if (((*(longlong *)(lVar4 + 8) != 0) && (cVar2 = FUN_7ff6b4b49bd0(lVar4), cVar2 == '\x01')) &&
     (*(longlong *)(lVar4 + 800) != 0)) {
    iVar5 = 0;
    plVar6 = (longlong *)(*(longlong *)(lVar4 + 8) + 0x40);
    do {
      lVar1 = *plVar6;
      if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == *(longlong *)(lVar4 + 800))) {
        lVar3 = lVar1;
        break;
      }
      iVar5 = iVar5 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar5 < 4);
  }
  if (*(longlong *)(lVar3 + 0x30) == 0) {
    return 0;
  }
  lVar3 = FUN_7ff6b4b49c40(lVar4);
  lVar3 = *(longlong *)(lVar3 + 0x30);
  if (*(longlong *)(lVar3 + 0x168) == 0) {
    lVar4 = FUN_7ff6b4b3a4c0(lVar3);
    *(longlong *)(lVar3 + 0x168) = lVar4;
    return lVar4;
  }
  return *(longlong *)(lVar3 + 0x168);
}



// ===== sub_0A630  FUN_7ff6b4b3a630  size=498 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b3a630(longlong param_1,char param_2,char param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  byte bVar7;
  undefined1 uStack0000000000000000;
  undefined1 auStack_178 [32];
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  int local_140;
  int local_138;
  undefined8 local_130;
  int local_128;
  undefined8 *local_118;
  short *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined8 local_d8;
  undefined4 local_ac;
  undefined4 local_48;
  ulonglong local_38;
  
  local_f0 = 0xfffffffffffffffe;
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_178;
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == 0) {
    return local_38 & 0xffffffffffffff00;
  }
  lVar4 = *(longlong *)(lVar1 + 0x38);
  if (30000 < lVar4) {
    lVar4 = 0;
  }
  *(longlong *)(lVar1 + 0x38) = lVar4;
  *(longlong *)(lVar1 + 0x38) = *(longlong *)(lVar1 + 0x38) + 1;
  uVar2 = *(undefined8 *)(lVar1 + 0x38);
  local_110 = (short *)0x0;
  local_118 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  local_e0 = "hqqqhcqc";
  local_d8 = 8;
  local_e8 = &PTR_LAB_7ff6b4bbc730;
  local_ac = 0xffffffff;
  local_48 = 0xffffffff;
  puVar5 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
  if (local_108 == (undefined8 *)0x0) {
    local_108 = puVar5;
  }
  else {
    *(undefined8 **)((longlong)local_100 + 0xfd0) = puVar5;
  }
  local_110 = (short *)(puVar5 + 4);
  *local_110 = 2;
  local_100 = puVar5;
  if (((local_118 == (undefined8 *)0x0) ||
      (cVar3 = (**(code **)*local_118)(local_118,0,local_110), cVar3 != '\0')) &&
     ((longlong)*local_110 + (longlong)local_110 != 0)) {
    (*(code *)local_e8[4])(&local_e8,&local_118,0);
  }
  lVar1 = *(longlong *)(param_1 + 8);
  local_140 = (int)*(short *)(lVar1 + 0x28);
  local_148 = *(undefined8 *)(lVar1 + 0x18);
  local_150 = *(undefined8 *)(lVar1 + 0x20);
  local_128 = (int)param_3;
  local_138 = (int)param_2;
  local_130 = *(undefined8 *)(param_1 + 0x158);
  local_158 = uVar2;
  FUN_7ff6b4b66740((longlong)&local_118,(longlong *)&local_e8,8,0x18);
  if ((&uStack0000000000000000 == (undefined1 *)0x118) ||
     (*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750) == (LPCRITICAL_SECTION)0x0)) {
    bVar7 = 0;
  }
  else {
    uVar6 = FUN_7ff6b4b33140(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),
                             *(short *)(*(longlong *)(param_1 + 8) + 0x28),(longlong)&local_118);
    bVar7 = (byte)uVar6;
    if (bVar7 != 0) {
      *(undefined1 *)(param_1 + 0x1df9) = 1;
      QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x1dc8));
    }
  }
  FUN_7ff6b4b66450((longlong *)&local_118);
  return (ulonglong)bVar7;
}



// ===== sub_0A830  FUN_7ff6b4b3a830  size=94 =====

void FUN_7ff6b4b3a830(longlong param_1,short *param_2)

{
  ulonglong uVar1;
  ulonglong local_res10;
  
  if ((param_2 != (short *)0x0) && (*param_2 == 0x14)) {
    uVar1 = *(ulonglong *)(param_1 + 0x1dd8);
    local_res10 = (ulonglong)*(uint5 *)(param_2 + 0xe);
    if (uVar1 == local_res10) {
      uVar1 = 0;
    }
    *(ulonglong *)(param_1 + 0x1dd8) = uVar1;
    if (((char)param_2[0xc] == '\0') && (param_2[8] == 0x99)) {
      FUN_7ff6b4b3ca40(param_1);
    }
  }
  return;
}



// ===== sub_0A890  FUN_7ff6b4b3a890  size=414 =====

void FUN_7ff6b4b3a890(longlong param_1,longlong *param_2,uint param_3,uint param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  
  if ((*(char *)(param_1 + 0x1df8) != '\0') && (DAT_7ff6b4bf2460 == '\0')) {
    return;
  }
  lVar3 = *param_2;
  if (lVar3 == 0) {
    return;
  }
  lVar2 = *(longlong *)(param_1 + 0x10);
  cVar6 = '\0';
  if (lVar2 == 0) {
    return;
  }
  iVar1 = *(int *)(lVar2 + 0xb4);
  if (iVar1 == 0) {
    if (DAT_7ff6b4bf246c == '\0') {
      if (*(char *)(lVar3 + 0xf8) == '\0') {
        return;
      }
      if ((*(char *)(lVar3 + 0x184) != '\0') &&
         (lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0) + 0x70))
                            (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0),*(undefined8 *)(lVar3 + 0xa8))
         , lVar3 != 0)) {
        uVar5 = 0;
        piVar4 = (int *)(lVar3 + 0x7c);
        do {
          if (*(int *)(param_1 + 0x4d0) == *piVar4) {
            return;
          }
          uVar5 = uVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar5 < 4);
      }
    }
    else if (*(char *)(lVar3 + 0xf8) == '\0') {
      return;
    }
    FUN_7ff6b4b3c930(param_1);
    goto LAB_7ff6b4b3a9de;
  }
  if (iVar1 == 1) {
    if ((*(byte *)(lVar3 + 0x184) & 4) == 0) {
      return;
    }
    if (*(int *)(lVar2 + 0xc0) < 1) goto LAB_7ff6b4b3a940;
  }
  else {
    if (1 < iVar1 - 4U) {
      return;
    }
    if ((*(byte *)(lVar3 + 0x184) & 1) == 0) {
      if ((*(byte *)(lVar3 + 0x184) & 2) == 0) {
        return;
      }
      if (*(int *)(lVar2 + 0xc0) + 1 == (int)*(char *)(lVar3 + 0x11e)) goto LAB_7ff6b4b3a940;
    }
    else if (*(int *)(lVar2 + 0xc0) == 0) {
LAB_7ff6b4b3a940:
      if (*(char *)(lVar3 + 0xf8) != '\0') {
        FUN_7ff6b4b3c670(param_1,param_3,param_4);
        cVar6 = '\x01';
      }
    }
  }
  FUN_7ff6b4b3c900(param_1);
  if (cVar6 == '\0') {
    return;
  }
LAB_7ff6b4b3a9de:
  if (*(char *)(*param_2 + 0xf8) != '\0') {
    *(undefined1 *)(param_1 + 0x1df8) = 1;
    *(undefined4 *)(param_1 + 0x4d0) = *(undefined4 *)(*param_2 + 8);
    FUN_7ff6b4b3c980(param_1,(float)*(int *)(*param_2 + 0xfc) / 1000.0);
    FUN_7ff6b4b3c900(param_1);
  }
  return;
}



// ===== sub_13EC0  FUN_7ff6b4b43ec0  size=435 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_7ff6b4b43ec0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  FARPROC pFVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined1 auStack_c8 [32];
  wchar_t local_98 [64];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_c8;
  lVar4 = *(longlong *)(param_1 + 0x18);
  if (lVar4 == 0) {
LAB_7ff6b4b43fa7:
    uVar1 = 0;
  }
  else {
    if (*(longlong *)(param_1 + 0x28) == 0) {
      FUN_7ff6b4b4af40(local_98,L"0x%I64x",lVar4,param_4);
      if (*(HMODULE *)(DAT_7ff6b4bfbfc0 + 0x778) == (HMODULE)0x0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0x5e,
                         L"== CRASH == [duelbot], DuelBotCreature::createAIAgent dll load failed, creatureId:0x%I64x, creatureName:%s"
                         ,(char)*(undefined8 *)(param_1 + 0x18));
        FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",0x5e,
                         L"== CRASH == [duelbot], DuelBotCreature::createAIAgent dll load failed, creatureId:0x%I64x, creatureName:%s"
                         ,*(undefined8 *)(param_1 + 0x18));
        goto LAB_7ff6b4b43fa7;
      }
      pFVar2 = GetProcAddress(*(HMODULE *)(DAT_7ff6b4bfbfc0 + 0x778),"New");
      if (pFVar2 == (FARPROC)0x0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0x66,
                         L"== CRASH == [duelbot], DuelBotCreature::createAIAgent function address failed, creatureId:0x%I64x, creatureName:%s"
                         ,(char)*(undefined8 *)(param_1 + 0x18));
        FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",0x66,
                         L"== CRASH == [duelbot], DuelBotCreature::createAIAgent function address failed, creatureId:0x%I64x, creatureName:%s"
                         ,*(undefined8 *)(param_1 + 0x18));
        return 0;
      }
      plVar3 = (longlong *)(*pFVar2)(*(undefined8 *)(param_1 + 0x18));
      *(longlong **)(param_1 + 0x28) = plVar3;
      if ((plVar3 != (longlong *)0x0) &&
         (lVar4 = (**(code **)(*plVar3 + 0x168))(plVar3), lVar4 != 0)) {
        puVar5 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 0x28) + 0x168))();
        (**(code **)*puVar5)(puVar5,local_98,0);
      }
    }
    else {
      FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0x54,
                       L"== CRASH == [duelbot], DuelBotCreature::createAIAgent failed, creatureId:0x%I64x"
                       ,(char)lVar4);
      FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",0x54,
                       L"== CRASH == [duelbot], DuelBotCreature::createAIAgent failed, creatureId:0x%I64x"
                       ,*(undefined8 *)(param_1 + 0x18));
    }
    uVar1 = *(undefined8 *)(param_1 + 0x28);
  }
  return uVar1;
}



// ===== sub_14080  FUN_7ff6b4b44080  size=333 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b44080(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FARPROC pFVar1;
  undefined1 auStack_c8 [32];
  wchar_t local_98 [64];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_c8;
  if ((*(longlong *)(param_1 + 0x18) != 0) && (*(longlong *)(param_1 + 0x28) != 0)) {
    FUN_7ff6b4b4af40(local_98,L"0x%I64x",*(longlong *)(param_1 + 0x18),param_4);
    if (*(HMODULE *)(DAT_7ff6b4bfbfc0 + 0x778) == (HMODULE)0x0) {
      FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0x88,
                       L"== CRASH == [duelbot], DuelBotCreature::deleteAIAgent dll load failed, creatureId:0x%I64x, creatureName:%s"
                       ,(char)*(undefined8 *)(param_1 + 0x18));
      FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",0x88,
                       L"== CRASH == [duelbot], DuelBotCreature::deleteAIAgent dll load failed, creatureId:0x%I64x, creatureName:%s"
                       ,*(undefined8 *)(param_1 + 0x18));
    }
    else {
      pFVar1 = GetProcAddress(*(HMODULE *)(DAT_7ff6b4bfbfc0 + 0x778),"Free");
      if (pFVar1 == (FARPROC)0x0) {
        FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0x8f,
                         L"== CRASH == [duelbot], DuelBotCreature::deleteAIAgent function address failed, creatureId:0x%I64x, creatureName:%s"
                         ,(char)*(undefined8 *)(param_1 + 0x18));
        FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",0x8f,
                         L"== CRASH == [duelbot], DuelBotCreature::deleteAIAgent function address failed, creatureId:0x%I64x, creatureName:%s"
                         ,*(undefined8 *)(param_1 + 0x18));
      }
      else {
        (*pFVar1)(param_1 + 0x28);
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
    }
  }
  return;
}



// ===== sub_141D0  FUN_7ff6b4b441d0  size=112 =====

void FUN_7ff6b4b441d0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 0x30) == 0) {
    puVar1 = (undefined8 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x1e00,L"DuelBotCreature.cpp",0xab,0xfffffffffffffffe);
    puVar2 = (undefined8 *)0x0;
    if (puVar1 != (undefined8 *)0x0) {
      puVar2 = FUN_7ff6b4b3a220(puVar1,*(undefined8 *)(param_1 + 0x18));
    }
    *(undefined8 **)(param_1 + 0x30) = puVar2;
    if ((puVar2 != (undefined8 *)0x0) && (*(longlong *)(param_1 + 8) != 0)) {
      puVar2[1] = *(longlong *)(param_1 + 8);
    }
  }
  return;
}



// ===== sub_14240  FUN_7ff6b4b44240  size=496 =====

void FUN_7ff6b4b44240(longlong *param_1,longlong param_2,undefined8 param_3,undefined1 param_4,
                     longlong param_5)

{
  undefined8 *puVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  
  cVar3 = *(char *)((longlong)param_1 + 0x2ba);
  *(undefined1 *)((longlong)param_1 + 900) = param_4;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
    puVar1 = *(undefined8 **)param_1[5];
    if (param_5 == 0) {
      cVar3 = (*(code *)puVar1[1])((longlong *)param_1[5],(int)cVar3,param_2);
      if (cVar3 == '\0') {
        FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0xc5,
                         L"== CRASH == [duelbot], DuelBotCreature::RoundReady function AIAgent Initialize failed, creatureId:0x%I64x, TargetId:0x%I64x"
                         ,(char)param_1[3]);
        uVar8 = 0xc5;
        goto LAB_7ff6b4b44301;
      }
    }
    else {
      cVar3 = (*(code *)*puVar1)();
      if (cVar3 == '\0') {
        FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0xbf,
                         L"== CRASH == [duelbot], DuelBotCreature::RoundReady function AIAgent Initialize failed, creatureId:0x%I64x, TargetId:0x%I64x"
                         ,(char)param_1[3]);
        uVar8 = 0xbf;
LAB_7ff6b4b44301:
        FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",uVar8,
                         L"== CRASH == [duelbot], DuelBotCreature::RoundReady function AIAgent Initialize failed, creatureId:0x%I64x, TargetId:0x%I64x"
                         ,param_1[3]);
      }
    }
  }
  param_1[4] = param_2;
  FUN_7ff6b4b441d0((longlong)param_1);
  lVar6 = param_1[6];
  if (lVar6 != 0) {
    if (*(longlong *)(lVar6 + 0x168) == 0) {
      lVar5 = FUN_7ff6b4b3a4c0(lVar6);
      *(longlong *)(lVar6 + 0x168) = lVar5;
      if (lVar5 == 0) goto LAB_7ff6b4b44379;
    }
    lVar6 = param_1[6];
    lVar5 = *(longlong *)(lVar6 + 0x168);
    if (lVar5 == 0) {
      lVar5 = FUN_7ff6b4b3a4c0(lVar6);
      *(longlong *)(lVar6 + 0x168) = lVar5;
    }
    FUN_7ff6b4b62bf0(lVar5);
  }
LAB_7ff6b4b44379:
  if ((param_1[100] != 0) && (param_1[1] != 0)) {
    iVar4 = 0;
    plVar7 = (longlong *)(param_1[1] + 0x40);
    do {
      plVar2 = (longlong *)*plVar7;
      if ((plVar2 != (longlong *)0x0) && (plVar2[3] == param_1[100])) {
        if (plVar2 == (longlong *)0x0) break;
        FUN_7ff6b4b441d0((longlong)plVar2);
        (**(code **)(*plVar2 + 0xc0))(plVar2,1);
        lVar6 = plVar2[6];
        if (lVar6 == 0) break;
        if (*(longlong *)(lVar6 + 0x168) == 0) {
          lVar5 = FUN_7ff6b4b3a4c0(lVar6);
          *(longlong *)(lVar6 + 0x168) = lVar5;
          if (lVar5 == 0) break;
        }
        lVar6 = FUN_7ff6b4b3a490(plVar2[6]);
        FUN_7ff6b4b62bf0(lVar6);
        break;
      }
      iVar4 = iVar4 + 1;
      plVar7 = plVar7 + 1;
    } while (iVar4 < 4);
  }
  *(undefined2 *)((longlong)param_1 + 0x381) = 0;
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b44429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc0))(param_1,1);
  return;
}



// ===== sub_14430  FUN_7ff6b4b44430  size=88 =====

void FUN_7ff6b4b44430(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_7ff6b4b65bd0(1,L"DuelBotCreature.cpp",0xea,
                     L"[round] creature round start. brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, job:%hhd"
                     ,(char)*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x20));
  }
  return;
}



// ===== sub_14490  FUN_7ff6b4b44490  size=183 =====

void FUN_7ff6b4b44490(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_7ff6b4b65bd0(1,L"DuelBotCreature.cpp",0xf3,
                     L"[round] creature round finish. brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, job:%hhd"
                     ,(char)*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x20));
  }
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x168) == 0) {
      lVar2 = FUN_7ff6b4b3a4c0(lVar1);
      *(longlong *)(lVar1 + 0x168) = lVar2;
      if (lVar2 == 0) {
        return;
      }
    }
    lVar1 = *(longlong *)(param_1 + 0x30);
    lVar2 = *(longlong *)(lVar1 + 0x168);
    if (lVar2 == 0) {
      lVar2 = FUN_7ff6b4b3a4c0(lVar1);
      *(longlong *)(lVar1 + 0x168) = lVar2;
    }
    FUN_7ff6b4b62bf0(lVar2);
  }
  return;
}



// ===== sub_14550  FUN_7ff6b4b44550  size=62 =====

void FUN_7ff6b4b44550(longlong *param_1)

{
  if (0 < param_1[0x5b]) {
    if (param_1[6] != 0) {
      FUN_7ff6b4b3c430(param_1[6]);
      FUN_7ff6b4b3c510(param_1[6]);
    }
    (**(code **)(*param_1 + 0xc0))(param_1,0);
  }
  return;
}



// ===== sub_14590  FUN_7ff6b4b44590  size=1282 =====

void FUN_7ff6b4b44590(longlong *param_1,char param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined4 local_828 [2];
  int local_820;
  undefined1 local_418 [1040];
  
  if ((param_1[5] != 0) && (param_1[6] != 0)) {
    if (param_2 == '\x01') {
      FUN_7ff6b4b44aa0(param_1);
    }
    lVar3 = FUN_7ff6b4b49ca0((longlong)param_1);
    local_828[0] = 1;
    local_820 = CONCAT31(local_820._1_3_,1);
    if (lVar3 == 0) {
      local_820 = (uint)local_820._1_3_ << 8;
    }
    memmove(local_418,local_828,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x10e,local_418);
    if (*(char *)((longlong)param_1 + 899) == '\x01') {
      (**(code **)(*param_1 + 200))(param_1);
      (**(code **)(*param_1 + 0xd0))(param_1);
      *(undefined1 *)((longlong)param_1 + 899) = 0;
    }
    uVar4 = FUN_7ff6b4b48490((longlong)param_1,0x87);
    local_828[0] = 1;
    local_820 = CONCAT31(local_820._1_3_,(char)uVar4);
    memmove(local_418,local_828,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x4e,local_418);
    iVar7 = 0;
    iVar2 = 0;
    uVar8 = 0;
    bVar9 = true;
    bVar10 = false;
    do {
      if ((bVar9 || bVar10) && (param_1 + (longlong)(int)uVar8 * 6 + 7 != (longlong *)0x0)) {
        uVar5 = FUN_7ff6b4b5e020(param_1 + (longlong)(int)uVar8 * 6 + 7,0x87);
        iVar2 = (int)uVar5;
        if (0 < iVar2) break;
      }
      uVar8 = uVar8 + 1;
      bVar9 = uVar8 < 0xc;
      bVar10 = uVar8 == 0xc;
    } while ((int)uVar8 < 0xc);
    local_828[0] = 2;
    local_820 = iVar2;
    memmove(local_418,local_828,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x4f,local_418);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_7ff6b4b48490((longlong)param_1,0x32);
      if ((char)uVar4 != '\0') {
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,(char)uVar4);
        memmove(local_418,local_828,0x408);
        (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x4e,local_418);
        local_828[0] = 2;
        uVar4 = FUN_7ff6b4b48610((longlong)param_1,0x32);
        local_820 = (int)uVar4;
        memmove(local_418,local_828,0x408);
        (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x4f,local_418);
      }
    }
    if (param_1[1] != 0) {
      lVar3 = (**(code **)(*param_1 + 0x80))(param_1,1);
      plVar6 = (longlong *)(param_1[1] + 0x40);
      do {
        lVar1 = *plVar6;
        if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == lVar3)) {
          if (lVar1 != 0) {
            local_828[0] = 2;
            uVar4 = FUN_7ff6b4b48610(lVar1,0x3a);
            local_820 = (int)uVar4;
            memmove(local_418,local_828,0x408);
            (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x38,local_418);
            local_828[0] = 2;
            uVar4 = FUN_7ff6b4b48610(lVar1,0x5a);
            local_820 = (int)uVar4;
            memmove(local_418,local_828,0x408);
            (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x39,local_418);
            local_828[0] = 2;
            uVar4 = FUN_7ff6b4b48610(lVar1,0x58);
            local_820 = (int)uVar4;
            memmove(local_418,local_828,0x408);
            (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3a,local_418);
            local_828[0] = 2;
            uVar4 = FUN_7ff6b4b48610(lVar1,0x30);
            local_820 = (int)uVar4;
            memmove(local_418,local_828,0x408);
            (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3b,local_418);
            local_828[0] = 2;
            uVar4 = FUN_7ff6b4b48610(lVar1,0x6d);
            local_820 = (int)uVar4;
            memmove(local_418,local_828,0x408);
            (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3c,local_418);
            local_828[0] = 2;
            uVar4 = FUN_7ff6b4b48610(lVar1,0x55);
            local_820 = (int)uVar4;
            memmove(local_418,local_828,0x408);
            (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3d,local_418);
            local_828[0] = 2;
            uVar4 = FUN_7ff6b4b48610(lVar1,0x56);
            local_820 = (int)uVar4;
            memmove(local_418,local_828,0x408);
            (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3e,local_418);
            local_828[0] = 2;
            uVar4 = FUN_7ff6b4b48610(lVar1,0x57);
            local_820 = (int)uVar4;
            memmove(local_418,local_828,0x408);
            (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3f,local_418);
          }
          break;
        }
        iVar7 = iVar7 + 1;
        plVar6 = plVar6 + 1;
      } while (iVar7 < 4);
    }
    FUN_7ff6b4b45d70(param_1);
    (**(code **)(*param_1 + 0xd8))(param_1);
    (**(code **)(*param_1 + 0xe0))(param_1);
    FUN_7ff6b4b475c0((longlong)param_1);
  }
  return;
}



// ===== sub_14AA0  FUN_7ff6b4b44aa0  size=492 =====

void FUN_7ff6b4b44aa0(longlong *param_1)

{
  FUN_7ff6b4b477c0(param_1,0xa8);
  FUN_7ff6b4b477c0(param_1,0x6d);
  FUN_7ff6b4b477c0(param_1,0xc9);
  FUN_7ff6b4b477c0(param_1,0xca);
  FUN_7ff6b4b477c0(param_1,0x79);
  FUN_7ff6b4b477c0(param_1,0xcb);
  FUN_7ff6b4b477c0(param_1,0x7a);
  FUN_7ff6b4b477c0(param_1,0x66);
  FUN_7ff6b4b477c0(param_1,99);
  FUN_7ff6b4b477c0(param_1,100);
  FUN_7ff6b4b477c0(param_1,0x65);
  FUN_7ff6b4b477c0(param_1,0x135);
  FUN_7ff6b4b477c0(param_1,0x136);
  FUN_7ff6b4b477c0(param_1,0x137);
  FUN_7ff6b4b477c0(param_1,0x134);
  FUN_7ff6b4b477c0(param_1,4);
  FUN_7ff6b4b477c0(param_1,0x61);
  FUN_7ff6b4b477c0(param_1,0xcc);
  FUN_7ff6b4b477c0(param_1,0xee);
  FUN_7ff6b4b477c0(param_1,0xf0);
  FUN_7ff6b4b477c0(param_1,0xef);
  FUN_7ff6b4b477c0(param_1,0xf1);
  FUN_7ff6b4b477c0(param_1,0xf8);
  FUN_7ff6b4b477c0(param_1,0xf9);
  FUN_7ff6b4b477c0(param_1,0x7d);
  FUN_7ff6b4b477c0(param_1,0x7c);
  FUN_7ff6b4b477c0(param_1,0x139);
  FUN_7ff6b4b477c0(param_1,0x145);
  FUN_7ff6b4b477c0(param_1,0x144);
  FUN_7ff6b4b477c0(param_1,0x13f);
  FUN_7ff6b4b477c0(param_1,0x142);
  FUN_7ff6b4b477c0(param_1,0x143);
  FUN_7ff6b4b477c0(param_1,0x140);
  FUN_7ff6b4b477c0(param_1,0x141);
  FUN_7ff6b4b477c0(param_1,0x138);
  FUN_7ff6b4b477c0(param_1,0xed);
  FUN_7ff6b4b477c0(param_1,0xe4);
  return;
}



// ===== sub_14C90  FUN_7ff6b4b44c90  size=577 =====

void FUN_7ff6b4b44c90(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 uVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined4 local_828 [2];
  byte local_820;
  undefined1 local_418 [1040];
  
  plVar2 = *(longlong **)(param_1 + 0x28);
  if (plVar2 != (longlong *)0x0) {
    uVar7 = 0;
    uVar6 = 0;
    bVar8 = true;
    bVar9 = false;
    do {
      if ((bVar8 || bVar9) &&
         (puVar1 = (undefined8 *)(param_1 + 0x38 + (longlong)(int)uVar6 * 0x30),
         puVar1 != (undefined8 *)0x0)) {
        for (plVar5 = (longlong *)*puVar1; plVar5 != (longlong *)puVar1[1]; plVar5 = plVar5 + 1) {
          if (((*plVar5 != 0) && (lVar3 = *(longlong *)(*plVar5 + 0x20), lVar3 != 0)) &&
             (*(char *)(lVar3 + 0x28) != '\0')) {
            uVar4 = 1;
            goto LAB_7ff6b4b44d0f;
          }
        }
      }
      uVar6 = uVar6 + 1;
      bVar8 = uVar6 < 0xc;
      bVar9 = uVar6 == 0xc;
    } while ((int)uVar6 < 0xc);
    uVar4 = 0;
LAB_7ff6b4b44d0f:
    *(undefined1 *)(param_1 + 0x381) = uVar4;
    bVar8 = true;
    bVar9 = false;
    do {
      if ((bVar8 || bVar9) &&
         (puVar1 = (undefined8 *)(param_1 + 0x38 + (longlong)(int)uVar7 * 0x30),
         puVar1 != (undefined8 *)0x0)) {
        for (plVar5 = (longlong *)*puVar1; plVar5 != (longlong *)puVar1[1]; plVar5 = plVar5 + 1) {
          if (((*plVar5 != 0) && (lVar3 = *(longlong *)(*plVar5 + 0x20), lVar3 != 0)) &&
             (*(char *)(lVar3 + 0x29) != '\0')) {
            uVar4 = 1;
            goto LAB_7ff6b4b44d70;
          }
        }
      }
      uVar7 = uVar7 + 1;
      bVar8 = uVar7 < 0xc;
      bVar9 = uVar7 == 0xc;
    } while ((int)uVar7 < 0xc);
    uVar4 = 0;
LAB_7ff6b4b44d70:
    *(undefined1 *)(param_1 + 0x382) = uVar4;
    local_820 = (byte)(*(ulonglong *)(param_1 + 0x308) >> 0xb) & 1;
    local_828[0] = 1;
    *(byte *)(param_1 + 0x380) = (byte)(*(ulonglong *)(param_1 + 0x308) >> 0x1b) & 1;
    memmove(local_418,local_828,0x408);
    (**(code **)(*plVar2 + 0x120))(plVar2,0x42,local_418);
    local_820 = (byte)((uint)*(undefined4 *)(param_1 + 0x308) >> 0x1d) & 1;
    local_828[0] = 1;
    memmove(local_418,local_828,0x408);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(longlong **)(param_1 + 0x28),0x43,local_418);
    local_820 = *(undefined1 *)(param_1 + 0x380);
    local_828[0] = 1;
    memmove(local_418,local_828,0x408);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(longlong **)(param_1 + 0x28),0xf1,local_418);
    local_820 = (byte)(*(uint *)(param_1 + 0x308) >> 0x13) & 1;
    local_828[0] = 1;
    memmove(local_418,local_828,0x408);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(longlong **)(param_1 + 0x28),0xf3,local_418);
  }
  return;
}



// ===== sub_14EE0  FUN_7ff6b4b44ee0  size=3720 =====

void FUN_7ff6b4b44ee0(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_828 [2];
  ulonglong local_820;
  undefined1 local_418 [1040];
  
  if (param_1[5] == 0) {
    return;
  }
  if (param_1[6] == 0) {
    return;
  }
  if (param_1[1] == 0) {
    return;
  }
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x88);
  local_820._0_1_ = (char)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x28,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x6d);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x2a,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x3a);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x2b,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x5a);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x2c,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x58);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x2d,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x31);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x2e,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x55);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x2f,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x56);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x30,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x57);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x31,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x11b);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xeb,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x119);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xec,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0xff);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xed,local_418);
  local_828[0] = 1;
  local_820 = (ulonglong)local_820._1_7_ << 8;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x40,local_418);
  iVar7 = 0;
  local_828[0] = 2;
  local_820 = local_820 & 0xffffffff00000000;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x41,local_418);
  if (*(char *)((longlong)param_1 + 0x2ba) == '\x03') {
    uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x3c);
    local_828[0] = 1;
    local_820 = CONCAT71(local_820._1_7_,(char)uVar2);
    memmove(local_418,local_828,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x40,local_418);
    local_828[0] = 2;
    uVar3 = FUN_7ff6b4b48610((longlong)param_1,0x3c);
    local_820 = CONCAT44(local_820._4_4_,(int)uVar3);
    memmove(local_418,local_828,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x41,local_418);
    bVar8 = (char)uVar2 == '\0';
  }
  else {
    bVar8 = *(char *)((longlong)param_1 + 0x2ba) == '\x02';
  }
  if (bVar8) {
    local_828[0] = 1;
    uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x70);
    local_820 = CONCAT71(local_820._1_7_,(char)uVar2);
    memmove(local_418,local_828,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x40,local_418);
    local_828[0] = 2;
    uVar2 = FUN_7ff6b4b48610((longlong)param_1,0x70);
    local_820 = CONCAT44(local_820._4_4_,(int)uVar2);
    memmove(local_418,local_828,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x41,local_418);
  }
  local_828[0] = 1;
  local_820 = local_820 & 0xffffffffffffff00;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xeb,local_418);
  if (*(char *)((longlong)param_1 + 0x2ba) == '\x05') {
    uVar6 = 0xee;
  }
  else {
    if (*(char *)((longlong)param_1 + 0x2ba) != '\x06') goto LAB_7ff6b4b454e4;
    uVar6 = 0x84;
  }
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,uVar6);
  if ((char)uVar2 != '\0') {
    local_828[0] = 1;
    local_820 = CONCAT71(local_820._1_7_,(char)uVar2);
    memmove(local_418,local_828,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xeb,local_418);
  }
LAB_7ff6b4b454e4:
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48550((longlong)param_1,0x88);
  local_820 = CONCAT44(local_820._4_4_,(int)uVar2);
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x36,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x1b2);
  local_820 = CONCAT71(local_820._1_7_,(char)uVar2);
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x29,local_418);
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48550((longlong)param_1,0x1b2);
  local_820 = CONCAT44(local_820._4_4_,(int)uVar2);
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x37,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x53);
  local_820._0_1_ = (char)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x33,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x51);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x35,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x99);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x49,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x10e);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x4a,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x152);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x4b,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x155);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x4c,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0xb5);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x4d,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x1b9);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x50,local_418);
  if (((*(char *)((longlong)param_1 + 0x2ba) != '\n') ||
      (uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x91), (char)uVar2 == '\0')) ||
     (local_820._0_1_ = 1, (*(uint *)(param_1 + 0x62) >> 0x14 & 1) == 0)) {
    local_820._0_1_ = 0;
  }
  local_828[0] = 1;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x51,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x9a);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xf6,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0xa0);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xf7,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0xd5);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xf8,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x1ba);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xf9,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x1ab);
  local_820._0_1_ = (undefined1)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xfa,local_418);
  local_828[0] = 1;
  uVar2 = FUN_7ff6b4b48490((longlong)param_1,0x10e);
  local_820 = CONCAT71(local_820._1_7_,(char)uVar2);
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xef,local_418);
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48610((longlong)param_1,0x7b);
  local_820 = CONCAT44(local_820._4_4_,(int)uVar2);
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xf2,local_418);
  if ((param_1[6] != 0) && (lVar4 = *(longlong *)(param_1[6] + 0x10), lVar4 != 0)) {
    local_820 = *(undefined8 *)(lVar4 + 0x18);
    local_828[0] = 3;
    memmove(local_418,local_828,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0xf0,local_418);
  }
  lVar4 = (**(code **)(*param_1 + 0x80))(param_1,1);
  plVar5 = (longlong *)(param_1[1] + 0x40);
  while ((lVar1 = *plVar5, lVar1 == 0 || (*(longlong *)(lVar1 + 0x18) != lVar4))) {
    iVar7 = iVar7 + 1;
    plVar5 = plVar5 + 1;
    if (3 < iVar7) {
      return;
    }
  }
  if (lVar1 == 0) {
    return;
  }
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48610(lVar1,0x3a);
  local_820._0_4_ = (int)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x38,local_418);
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48610(lVar1,0x5a);
  local_820._0_4_ = (undefined4)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x39,local_418);
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48610(lVar1,0x58);
  local_820._0_4_ = (undefined4)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3a,local_418);
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48610(lVar1,0x30);
  local_820._0_4_ = (undefined4)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3b,local_418);
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48610(lVar1,0x6d);
  local_820._0_4_ = (undefined4)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3c,local_418);
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48610(lVar1,0x55);
  local_820._0_4_ = (undefined4)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3d,local_418);
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48610(lVar1,0x56);
  local_820._0_4_ = (undefined4)uVar2;
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3e,local_418);
  local_828[0] = 2;
  uVar2 = FUN_7ff6b4b48610(lVar1,0x57);
  local_820 = CONCAT44(local_820._4_4_,(int)uVar2);
  memmove(local_418,local_828,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x3f,local_418);
  return;
}



// ===== sub_15D70  FUN_7ff6b4b45d70  size=824 =====

void FUN_7ff6b4b45d70(longlong *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  longlong *plVar17;
  float fVar18;
  undefined4 local_860 [2];
  longlong local_858;
  undefined1 local_458 [1048];
  
  if ((param_1[5] != 0) && (param_1[6] != 0)) {
    local_858 = param_1[3];
    local_860[0] = 3;
    memmove(local_458,local_860,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x47,local_458);
    local_860[0] = 3;
    local_858 = (**(code **)(*param_1 + 0x80))(param_1,1);
    memmove(local_458,local_860,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x48,local_458);
    sVar1 = *(short *)((longlong)param_1 + 0x2d4);
    sVar2 = *(short *)((longlong)param_1 + 0x2d2);
    lVar9 = param_1[0x5a];
    lVar13 = param_1[1];
    lVar11 = (**(code **)(*param_1 + 0x80))(param_1,0);
    iVar10 = 0;
    iVar14 = 0;
    plVar17 = (longlong *)(lVar13 + 0x40);
    do {
      lVar13 = *plVar17;
      if ((lVar13 != 0) && (*(longlong *)(lVar13 + 0x18) == lVar11)) goto LAB_7ff6b4b45ea3;
      iVar14 = iVar14 + 1;
      plVar17 = plVar17 + 1;
    } while (iVar14 < 4);
    lVar13 = 0;
LAB_7ff6b4b45ea3:
    iVar16 = -1;
    iVar14 = -1;
    if (lVar13 != 0) {
      sVar3 = *(short *)(lVar13 + 0x2d2);
      sVar4 = *(short *)(lVar13 + 0x2d0);
      iVar15 = (int)sVar2 - (int)sVar3;
      iVar10 = (int)(short)lVar9 - (int)sVar4;
      sVar5 = *(short *)(lVar13 + 0x2d4);
      iVar12 = (int)sVar1 - (int)sVar5;
      fVar18 = sqrtf((float)(iVar12 * iVar12 + iVar10 * iVar10 + iVar15 * iVar15));
      iVar10 = (int)fVar18;
      if (((*(char *)((longlong)param_1 + 0x2ba) == '\t') ||
          (*(char *)((longlong)param_1 + 0x2ba) == '\x06')) &&
         (lVar13 = FUN_7ff6b4b49ca0((longlong)param_1), lVar13 != 0)) {
        sVar6 = *(short *)(lVar13 + 0x2d4);
        sVar7 = *(short *)(lVar13 + 0x2d2);
        sVar8 = *(short *)(lVar13 + 0x2d0);
        iVar16 = (int)sVar2 - (int)sVar7;
        iVar12 = (int)(short)lVar9 - (int)sVar8;
        iVar14 = (int)sVar1 - (int)sVar6;
        fVar18 = sqrtf((float)(iVar12 * iVar12 + iVar14 * iVar14 + iVar16 * iVar16));
        iVar15 = (int)sVar8 - (int)sVar4;
        iVar14 = (int)sVar6 - (int)sVar5;
        iVar16 = (int)fVar18;
        iVar12 = (int)sVar7 - (int)sVar3;
        fVar18 = sqrtf((float)(iVar15 * iVar15 + iVar14 * iVar14 + iVar12 * iVar12));
        iVar14 = (int)fVar18;
      }
    }
    local_860[0] = 2;
    local_858._0_4_ = iVar10;
    memmove(local_458,local_860,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x44,local_458);
    local_860[0] = 2;
    local_858._0_4_ = iVar16;
    memmove(local_458,local_860,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x45,local_458);
    local_860[0] = 2;
    local_858 = CONCAT44(local_858._4_4_,iVar14);
    memmove(local_458,local_860,0x408);
    (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x46,local_458);
  }
  return;
}



// ===== sub_160B0  FUN_7ff6b4b460b0  size=252 =====

void FUN_7ff6b4b460b0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x80))(param_1,1);
  FUN_7ff6b4b461b0((longlong)param_1,(longlong *)param_1[5],param_1[6],lVar1,0x58,0x59,0x5a,0x5b,
                   0x5d,0x5e,0x5f,0x53,0x54,0x55,0x56,0x5c,0x60,0x61,0x57);
  return;
}



// ===== sub_161B0  FUN_7ff6b4b461b0  size=1925 =====

void FUN_7ff6b4b461b0(longlong param_1,longlong *param_2,longlong param_3,longlong param_4,
                     short param_5,short param_6,short param_7,short param_8,short param_9,
                     short param_10,short param_11,short param_12,short param_13,short param_14,
                     short param_15,short param_16,short param_17,short param_18,short param_19)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  ushort *puVar15;
  short sVar16;
  ushort *puVar17;
  undefined1 uVar18;
  int iVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  float fVar25;
  bool local_868;
  char local_867;
  undefined1 local_866;
  undefined1 local_865;
  int local_85c;
  undefined1 local_854;
  undefined4 local_84c;
  int local_844;
  undefined4 local_840 [2];
  int local_838;
  undefined1 local_438 [1040];
  
  if (((param_2 != (longlong *)0x0) && (param_3 != 0)) &&
     (lVar12 = *(longlong *)(param_1 + 8), lVar12 != 0)) {
    iVar22 = 0;
    uVar21 = 0;
    uVar6 = 0;
    lVar2 = *(longlong *)(param_3 + 0x10);
    local_85c = 0;
    local_844 = 0;
    local_84c = 0;
    local_867 = '\0';
    local_865 = 0;
    bVar4 = false;
    bVar5 = false;
    local_866 = 0;
    uVar20 = 0;
    local_854 = 0;
    local_868 = false;
    uVar18 = 1;
    if (lVar2 != 0) {
      lVar3 = *(longlong *)(lVar2 + 0x80);
      local_854 = 0;
      if (lVar3 != 0) {
        uVar6 = *(undefined4 *)(lVar3 + 8);
        local_867 = *(char *)(lVar2 + 200);
        if ((local_867 < '\0') || ('\b' < local_867)) {
          local_85c = -1;
        }
        else {
          local_85c = *(int *)(DAT_7ff6b4bfc160 + 0x40) - *(int *)(lVar2 + 0xd0);
        }
        local_844 = (int)*(char *)(lVar3 + 0xc);
        local_84c = *(undefined4 *)(lVar2 + 0xb4);
        lVar8 = FUN_7ff6b4b606f0(lVar2);
        local_866 = (undefined1)lVar8;
        local_854 = uVar20;
        if (((param_6 != 0) && (param_7 != 0)) && (param_8 != 0)) {
          if (param_4 != 0) {
            iVar13 = 0;
            plVar9 = (longlong *)(lVar12 + 0x40);
            do {
              lVar12 = *plVar9;
              if ((lVar12 != 0) && (*(longlong *)(lVar12 + 0x18) == param_4)) {
                if (lVar12 != 0) {
                  if (*(longlong *)(lVar2 + 0x90) == 0) {
                    local_868 = false;
                  }
                  else {
                    local_868 = *(char *)(*(longlong *)(lVar2 + 0x90) + 0x18) == '\x02';
                  }
                  iVar10 = (int)*(short *)(param_1 + 0x2d0) - (int)*(short *)(lVar12 + 0x2d0);
                  local_840[0] = 2;
                  iVar13 = (int)*(short *)(param_1 + 0x2d4) - (int)*(short *)(lVar12 + 0x2d4);
                  iVar7 = (int)*(short *)(param_1 + 0x2d2) - (int)*(short *)(lVar12 + 0x2d2);
                  fVar25 = sqrtf((float)(iVar7 * iVar7 + iVar13 * iVar13 + iVar10 * iVar10));
                  local_838 = FUN_7ff6b4b60df0(lVar2,(int)fVar25);
                  memmove(local_438,local_840,0x408);
                  (**(code **)(*param_2 + 0x120))(param_2,(int)param_8,local_438);
                  uVar21 = 0;
                  uVar18 = 1;
                }
                break;
              }
              iVar13 = iVar13 + 1;
              plVar9 = plVar9 + 1;
            } while (iVar13 < 4);
          }
          local_854 = 0;
          if (*(longlong *)(lVar2 + 0x90) != 0) {
            bVar23 = false;
            iVar13 = 0;
            bVar24 = true;
            lVar12 = 5;
            puVar15 = *(ushort **)(*(longlong *)(lVar2 + 0x90) + 0x10);
            puVar17 = &DAT_7ff6b4bce630;
            do {
              if (lVar12 == 0) break;
              lVar12 = lVar12 + -1;
              bVar23 = *puVar15 < *puVar17;
              bVar24 = *puVar15 == *puVar17;
              puVar15 = puVar15 + 1;
              puVar17 = puVar17 + 1;
            } while (bVar24);
            if (!bVar24) {
              iVar13 = (1 - (uint)bVar23) - (uint)(bVar23 != 0);
            }
            local_854 = uVar21;
            if (iVar13 != 0) {
              local_854 = uVar18;
            }
          }
        }
        if (((*(char *)(lVar3 + 0xb2) == '\x02') &&
            (lVar12 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x740) + 0x70))
                                (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x740),
                                 *(undefined8 *)(lVar3 + 0xb8)), lVar12 != 0)) &&
           (*(char *)(lVar2 + 0x20) == '\0')) {
          iVar13 = (int)*(short *)(lVar2 + 0x18);
          iVar10 = (int)*(short *)(lVar2 + 0x1a);
          iVar19 = (int)*(short *)(lVar2 + 0x1c);
          iVar14 = *(short *)(param_1 + 0x2d0) - iVar13;
          iVar7 = *(short *)(param_1 + 0x2d2) - iVar10;
          iVar11 = *(short *)(param_1 + 0x2d4) - iVar19;
          fVar25 = sqrtf((float)(iVar11 * iVar11 + iVar7 * iVar7 + iVar14 * iVar14));
          uVar1 = *(uint *)(lVar2 + 0xc0);
          if (uVar1 < 5) {
            local_840[0] = 2;
            local_838 = iVar13;
            memmove(local_438,local_840,0x408);
            (**(code **)(*param_2 + 0x120))(param_2,(int)param_9,local_438);
            local_840[0] = 2;
            local_838 = iVar10;
            memmove(local_438,local_840,0x408);
            (**(code **)(*param_2 + 0x120))(param_2,(int)param_10,local_438);
            local_840[0] = 2;
            local_838 = iVar19;
            memmove(local_438,local_840,0x408);
            (**(code **)(*param_2 + 0x120))(param_2,(int)param_11,local_438);
            sVar16 = *(short *)(lVar12 + 0x34 + (longlong)(int)uVar1 * 2);
            local_865 = 1;
            bVar4 = (int)fVar25 <= (int)(short)(sVar16 + 8);
            if (param_4 != 0) {
              plVar9 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
              do {
                lVar12 = *plVar9;
                if ((lVar12 != 0) && (*(longlong *)(lVar12 + 0x18) == param_4)) {
                  if (lVar12 != 0) {
                    iVar19 = *(short *)(lVar12 + 0x2d4) - iVar19;
                    iVar10 = *(short *)(lVar12 + 0x2d2) - iVar10;
                    iVar13 = *(short *)(lVar12 + 0x2d0) - iVar13;
                    fVar25 = sqrtf((float)(iVar19 * iVar19 + iVar10 * iVar10 + iVar13 * iVar13));
                    sVar16 = sVar16 + 0x10;
                    if ((int)fVar25 <= (int)sVar16) {
                      bVar5 = sVar16 < 0x7e;
                    }
                  }
                  break;
                }
                iVar22 = iVar22 + 1;
                plVar9 = plVar9 + 1;
              } while (iVar22 < 4);
            }
          }
        }
      }
    }
    local_840[0] = 2;
    local_838 = uVar6;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_12,local_438);
    local_838 = local_85c;
    local_840[0] = 2;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_13,local_438);
    local_838 = local_844;
    local_840[0] = 2;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_14,local_438);
    local_838 = local_84c;
    local_840[0] = 2;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_15,local_438);
    local_838._0_1_ = local_865;
    local_840[0] = 1;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_16,local_438);
    local_840[0] = 1;
    local_838._0_1_ = bVar4;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_17,local_438);
    local_838 = CONCAT31(local_838._1_3_,bVar5);
    local_840[0] = 1;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_18,local_438);
    local_838 = (int)local_867;
    local_840[0] = 2;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_19,local_438);
    local_838._0_1_ = local_866;
    local_840[0] = 1;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_5,local_438);
    local_838._0_1_ = local_854;
    local_840[0] = 1;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_6,local_438);
    local_838 = CONCAT31(local_838._1_3_,local_868);
    local_840[0] = 1;
    memmove(local_438,local_840,0x408);
    (**(code **)(*param_2 + 0x120))(param_2,(int)param_7,local_438);
  }
  return;
}



// ===== sub_16940  FUN_7ff6b4b46940  size=1099 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_7ff6b4b46940(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 local_3908 [2];
  uint local_3900;
  undefined1 local_34f8 [1040];
  undefined1 local_30e8 [1040];
  undefined1 local_2cd8 [1040];
  undefined1 local_28c8 [1040];
  undefined1 local_24b8 [1040];
  undefined1 local_20a8 [1040];
  undefined1 local_1c98 [1040];
  undefined1 local_1888 [1040];
  undefined1 local_1478 [1040];
  undefined1 local_1068 [1040];
  undefined1 local_c58 [1040];
  undefined1 local_848 [1040];
  undefined1 local_438 [1032];
  undefined8 uStack_30;
  
  uStack_30 = 0x7ff6b4b4696a;
  local_3908[0] = 2;
  local_3900 = 0;
  memmove(local_34f8,local_3908,0x408);
  (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],0x62,local_34f8);
  if (param_1[5] != 0) {
    iVar2 = 0x75;
    do {
      if (7 < iVar2 + -0x75) break;
      local_3908[0] = 2;
      local_3900 = 0xffffffff;
      memmove(local_34f8,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))
                ((longlong *)param_1[5],iVar2 + -0x12,local_34f8);
      local_3908[0] = 2;
      local_3900 = 0;
      memmove(local_1068,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2,local_1068);
      local_3908[0] = 2;
      local_3900 = 0;
      memmove(local_28c8,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 9,local_28c8);
      local_3908[0] = 2;
      local_3900 = 0;
      memmove(local_848,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 0x1b,local_848);
      local_3908[0] = 1;
      local_3900 = local_3900 & 0xffffff00;
      memmove(local_20a8,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 0x3f,local_20a8)
      ;
      local_3908[0] = 2;
      local_3900 = 0;
      memmove(local_30e8,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 0x48,local_30e8)
      ;
      local_3908[0] = 2;
      local_3900 = 0;
      memmove(local_1888,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 0x51,local_1888)
      ;
      local_3908[0] = 2;
      local_3900 = 0;
      memmove(local_2cd8,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 0x5a,local_2cd8)
      ;
      local_3908[0] = 1;
      local_3900 = local_3900 & 0xffffff00;
      memmove(local_24b8,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 99,local_24b8);
      local_3908[0] = 1;
      local_3900 = local_3900 & 0xffffff00;
      memmove(local_1c98,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 0x6c,local_1c98)
      ;
      local_3908[0] = 1;
      local_3900 = local_3900 & 0xffffff00;
      memmove(local_1478,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 0x24,local_1478)
      ;
      local_3908[0] = 1;
      local_3900 = local_3900 & 0xffffff00;
      memmove(local_c58,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 0x2d,local_c58);
      local_3908[0] = 1;
      local_3900 = local_3900 & 0xffffff00;
      memmove(local_438,local_3908,0x408);
      (**(code **)(*(longlong *)param_1[5] + 0x120))((longlong *)param_1[5],iVar2 + 0x36,local_438);
      iVar2 = iVar2 + 1;
    } while (param_1[5] != 0);
  }
  lVar1 = (**(code **)(*param_1 + 0x80))(param_1,1);
  FUN_7ff6b4b46d90((longlong)param_1,(longlong *)param_1[5],param_1[6],lVar1,0x90,0xbd,0xc6,0xcf,99,
                   0x6c,0x75,0x7e,0xb4,0xd8,0xe1,0x62,0x99,0xab,0xa2);
  return;
}



// ===== sub_16D90  FUN_7ff6b4b46d90  size=2082 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_7ff6b4b46d90(longlong param_1,longlong *param_2,longlong param_3,longlong param_4,
                     short param_5,short param_6,short param_7,short param_8,short param_9,
                     short param_10,short param_11,short param_12,short param_13,short param_14,
                     short param_15,short param_16,short param_17,short param_18,short param_19)

{
  short sVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  ushort *puVar14;
  short sVar15;
  int iVar16;
  ushort *puVar17;
  longlong lVar18;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  short local_res10;
  short local_res12;
  short local_res14;
  int local_3d58;
  short local_3d54;
  short local_3d52;
  longlong *local_3d48;
  ulonglong local_3d38;
  undefined4 local_3d28 [2];
  int local_3d20;
  undefined1 local_3918 [1040];
  undefined1 local_3508 [1040];
  undefined1 local_30f8 [1040];
  undefined1 local_2ce8 [1040];
  undefined1 local_28d8 [1040];
  undefined1 local_24c8 [1040];
  undefined1 local_20b8 [1040];
  undefined1 local_1ca8 [1040];
  undefined1 local_1898 [1040];
  undefined1 local_1488 [1040];
  undefined1 local_1078 [1040];
  undefined1 local_c68 [1040];
  undefined1 local_858 [1040];
  undefined1 local_448 [1040];
  
  if (((param_2 != (longlong *)0x0) && (param_3 != 0)) && (*(longlong *)(param_1 + 8) != 0)) {
    plVar7 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    iVar4 = 0;
    do {
      lVar18 = *plVar7;
      if ((lVar18 != 0) && (*(longlong *)(lVar18 + 0x18) == param_4)) goto LAB_7ff6b4b46e13;
      iVar4 = iVar4 + 1;
      plVar7 = plVar7 + 1;
    } while (iVar4 < 4);
    lVar18 = 0;
LAB_7ff6b4b46e13:
    local_3d48 = (longlong *)(param_3 + 0xb8);
    local_3d54 = local_res14;
    local_res10 = local_res12;
    iVar4 = 0;
    local_3d58 = 0;
    local_3d38 = 0;
    local_3d52 = local_res12;
    do {
      if (((local_3d38 < 0x14) && (lVar3 = *local_3d48, lVar3 != 0)) &&
         ((lVar6 = *(longlong *)(lVar3 + 0x80), lVar6 != 0 &&
          ((local_3d20 = *(int *)(lVar6 + 8), local_3d20 != 0x65ff && (local_3d20 != 0x61b8)))))) {
        local_3d28[0] = 2;
        memmove(local_448,local_3d28,0x408);
        (**(code **)(*param_2 + 0x120))(param_2,param_9 + iVar4,local_448);
        if ((*(char *)(lVar3 + 200) < '\0') || ('\b' < *(char *)(lVar3 + 200))) {
          local_3d20 = -1;
        }
        else {
          local_3d20 = *(int *)(DAT_7ff6b4bfc160 + 0x40) - *(int *)(lVar3 + 0xd0);
        }
        local_3d28[0] = 2;
        memmove(local_3508,local_3d28,0x408);
        (**(code **)(*param_2 + 0x120))(param_2,param_10 + iVar4,local_3508);
        local_3d20 = (int)*(char *)(lVar6 + 0xc);
        local_3d28[0] = 2;
        memmove(local_1898,local_3d28,0x408);
        (**(code **)(*param_2 + 0x120))(param_2,param_11 + iVar4,local_1898);
        local_3d20 = *(undefined4 *)(lVar3 + 0xb4);
        local_3d28[0] = 2;
        memmove(local_28d8,local_3d28,0x408);
        (**(code **)(*param_2 + 0x120))(param_2,param_12 + iVar4,local_28d8);
        local_3d28[0] = 1;
        lVar5 = FUN_7ff6b4b606f0(lVar3);
        local_3d20 = CONCAT31(local_3d20._1_3_,(char)lVar5);
        memmove(local_858,local_3d28,0x408);
        (**(code **)(*param_2 + 0x120))(param_2,param_5 + iVar4,local_858);
        iVar8 = 0;
        if (param_17 != 0) {
          bVar20 = false;
          bVar19 = false;
          if (*(longlong *)(lVar3 + 0x90) != 0) {
            lVar5 = 5;
            bVar20 = false;
            puVar14 = *(ushort **)(*(longlong *)(lVar3 + 0x90) + 0x10);
            puVar17 = &DAT_7ff6b4bce630;
            do {
              if (lVar5 == 0) break;
              lVar5 = lVar5 + -1;
              bVar19 = *puVar14 < *puVar17;
              bVar20 = *puVar14 == *puVar17;
              puVar14 = puVar14 + 1;
              puVar17 = puVar17 + 1;
            } while (bVar20);
            if (!bVar20) {
              iVar8 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
            }
            bVar20 = iVar8 != 0;
          }
          local_3d28[0] = 1;
          local_3d20 = CONCAT31(local_3d20._1_3_,bVar20);
          memmove(local_20b8,local_3d28,0x408);
          (**(code **)(*param_2 + 0x120))(param_2,param_17 + iVar4,local_20b8);
        }
        if (param_18 != 0) {
          bVar20 = false;
          if (*(longlong *)(lVar3 + 0x90) != 0) {
            bVar20 = *(char *)(*(longlong *)(lVar3 + 0x90) + 0x18) == '\x02';
          }
          local_3d28[0] = 1;
          local_3d20 = CONCAT31(local_3d20._1_3_,bVar20);
          memmove(local_1078,local_3d28,0x408);
          (**(code **)(*param_2 + 0x120))(param_2,param_18 + iVar4,local_1078);
        }
        if ((param_19 != 0) && (lVar18 != 0)) {
          local_3d28[0] = 2;
          iVar16 = (int)*(short *)(param_1 + 0x2d2) - (int)*(short *)(lVar18 + 0x2d2);
          iVar8 = (int)*(short *)(param_1 + 0x2d4) - (int)*(short *)(lVar18 + 0x2d4);
          iVar9 = (int)*(short *)(param_1 + 0x2d0) - (int)*(short *)(lVar18 + 0x2d0);
          fVar21 = sqrtf((float)(iVar9 * iVar9 + iVar8 * iVar8 + iVar16 * iVar16));
          local_3d20 = FUN_7ff6b4b60df0(lVar3,(int)fVar21);
          memmove(local_30f8,local_3d28,0x408);
          (**(code **)(*param_2 + 0x120))(param_2,param_19 + iVar4,local_30f8);
        }
        if (*(char *)(lVar6 + 0xb2) == '\x02') {
          if ((*(int *)(lVar6 + 8) == 0x5244) || (*(int *)(lVar6 + 8) == 0x5370))
          goto LAB_7ff6b4b47505;
          lVar6 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x740) + 0x70))();
          if (lVar6 != 0) {
            if (lVar18 != 0) {
              local_3d52 = *(short *)(lVar18 + 0x2d0);
              local_res10 = *(short *)(lVar18 + 0x2d2);
              local_3d54 = *(short *)(lVar18 + 0x2d4);
            }
            if (*(char *)(lVar3 + 0x20) == '\0') {
              iVar9 = (int)*(short *)(lVar3 + 0x1c);
              iVar13 = (int)*(short *)(lVar3 + 0x18);
              iVar11 = (int)*(short *)(lVar3 + 0x1a);
              iVar8 = *(short *)(param_1 + 0x2d4) - iVar9;
              iVar16 = *(short *)(param_1 + 0x2d0) - iVar13;
              iVar10 = *(short *)(param_1 + 0x2d2) - iVar11;
              fVar21 = sqrtf((float)(iVar16 * iVar16 + iVar8 * iVar8 + iVar10 * iVar10));
              uVar2 = *(uint *)(lVar3 + 0xc0);
              if (uVar2 < 5) {
                local_3d28[0] = 1;
                local_3d20 = CONCAT31(local_3d20._1_3_,1);
                memmove(local_2ce8,local_3d28,0x408);
                (**(code **)(*param_2 + 0x120))(param_2,param_13 + local_3d58,local_2ce8);
                local_3d28[0] = 2;
                local_3d20 = iVar13;
                memmove(local_24c8,local_3d28,0x408);
                (**(code **)(*param_2 + 0x120))(param_2,param_6 + local_3d58,local_24c8);
                local_3d28[0] = 2;
                local_3d20 = iVar11;
                memmove(local_1ca8,local_3d28,0x408);
                (**(code **)(*param_2 + 0x120))(param_2,param_7 + local_3d58,local_1ca8);
                local_3d28[0] = 2;
                local_3d20 = iVar9;
                memmove(local_1488,local_3d28,0x408);
                (**(code **)(*param_2 + 0x120))(param_2,param_8 + local_3d58,local_1488);
                sVar1 = *(short *)(lVar6 + 0x34 + (longlong)(int)uVar2 * 2);
                uVar12 = 0;
                if (lVar18 != 0) {
                  fVar22 = sqrtf((float)((local_3d52 - iVar13) * (local_3d52 - iVar13) +
                                         (local_3d54 - iVar9) * (local_3d54 - iVar9) +
                                        (local_res10 - iVar11) * (local_res10 - iVar11)));
                  sVar15 = sVar1 + 0x10;
                  if ((int)fVar22 <= (int)sVar15) {
                    uVar12 = 0;
                    if (sVar15 < 0x7e) {
                      uVar12 = 1;
                    }
                  }
                }
                local_3d28[0] = 1;
                local_3d20._0_1_ = (int)fVar21 <= (int)(short)(sVar1 + 8);
                memmove(local_c68,local_3d28,0x408);
                (**(code **)(*param_2 + 0x120))(param_2,param_14 + iVar4,local_c68);
                local_3d28[0] = 1;
                local_3d20 = CONCAT31(local_3d20._1_3_,uVar12);
                memmove(local_3918,local_3d28,0x408);
                (**(code **)(*param_2 + 0x120))(param_2,param_15 + iVar4,local_3918);
              }
            }
          }
        }
        iVar4 = iVar4 + 1;
      }
LAB_7ff6b4b47505:
      local_3d38 = local_3d38 + 1;
      local_3d58 = local_3d58 + 1;
      local_3d48 = local_3d48 + 1;
    } while ((longlong)local_3d38 < 0x14);
    if (param_16 != 0) {
      local_3d28[0] = 2;
      local_3d20 = iVar4;
      memmove(local_3918,local_3d28,0x408);
      (**(code **)(*param_2 + 0x120))(param_2,(int)param_16,local_3918);
    }
  }
  return;
}



// ===== sub_175C0  FUN_7ff6b4b475c0  size=502 =====

void FUN_7ff6b4b475c0(longlong param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 uVar7;
  undefined4 local_838 [2];
  undefined1 local_830;
  undefined1 local_428 [1040];
  
  if ((*(longlong *)(param_1 + 0x28) != 0) && (*(longlong *)(param_1 + 0x30) != 0)) {
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x30) + 0x10);
    uVar7 = 0;
    uVar1 = 0;
    uVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
    if (lVar6 != 0) {
      uVar5 = FUN_7ff6b4b605d0(lVar6,'\x04');
      uVar7 = (undefined1)uVar5;
      uVar5 = FUN_7ff6b4b605d0(lVar6,'\x05');
      uVar1 = (undefined1)uVar5;
      uVar5 = FUN_7ff6b4b605d0(lVar6,'\x06');
      uVar2 = (undefined1)uVar5;
      uVar5 = FUN_7ff6b4b605d0(lVar6,'\x03');
      uVar3 = (undefined1)uVar5;
      uVar5 = FUN_7ff6b4b605d0(lVar6,'\x02');
      uVar4 = (undefined1)uVar5;
    }
    local_838[0] = 1;
    local_830 = uVar7;
    memmove(local_428,local_838,0x408);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(longlong **)(param_1 + 0x28),0x17,local_428);
    local_838[0] = 1;
    local_830 = uVar1;
    memmove(local_428,local_838,0x408);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(longlong **)(param_1 + 0x28),0x18,local_428);
    local_838[0] = 1;
    local_830 = uVar2;
    memmove(local_428,local_838,0x408);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(longlong **)(param_1 + 0x28),0x19,local_428);
    local_838[0] = 1;
    local_830 = uVar3;
    memmove(local_428,local_838,0x408);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(longlong **)(param_1 + 0x28),0x1a,local_428);
    local_838[0] = 1;
    local_830 = uVar4;
    memmove(local_428,local_838,0x408);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(longlong **)(param_1 + 0x28),0x1b,local_428);
  }
  return;
}



// ===== sub_177C0  FUN_7ff6b4b477c0  size=2633 =====

void FUN_7ff6b4b477c0(longlong *param_1,short param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 local_828 [2];
  int local_820;
  undefined1 local_418 [1040];
  
  plVar4 = (longlong *)param_1[5];
  cVar2 = FUN_7ff6b4b49bd0((longlong)param_1);
  if (cVar2 == '\x01') {
    if (param_1[5] != 0) {
      return;
    }
    if (param_1[100] == 0) {
      return;
    }
    if (param_1[1] == 0) {
      return;
    }
    iVar3 = 0;
    plVar4 = (longlong *)(param_1[1] + 0x40);
    while ((lVar1 = *plVar4, lVar1 == 0 || (*(longlong *)(lVar1 + 0x18) != param_1[100]))) {
      iVar3 = iVar3 + 1;
      plVar4 = plVar4 + 1;
      if (3 < iVar3) {
        return;
      }
    }
    if (lVar1 == 0) {
      return;
    }
    plVar4 = *(longlong **)(lVar1 + 0x28);
    if (plVar4 == (longlong *)0x0) {
      return;
    }
    switch(param_2) {
    case 99:
      local_820 = (int)(short)param_1[0x5a];
      local_828[0] = 2;
      memmove(local_418,local_828,0x408);
      uVar5 = 0x100;
      break;
    case 100:
      local_820 = (int)*(short *)((longlong)param_1 + 0x2d2);
      local_828[0] = 2;
      memmove(local_418,local_828,0x408);
      uVar5 = 0x101;
      break;
    case 0x65:
      local_820 = (int)*(short *)((longlong)param_1 + 0x2d4);
      local_828[0] = 2;
      memmove(local_418,local_828,0x408);
      uVar5 = 0x102;
      break;
    case 0x66:
      local_820 = (int)*(short *)((longlong)param_1 + 0x2d6);
      local_828[0] = 2;
      memmove(local_418,local_828,0x408);
      uVar5 = 0xff;
      break;
    default:
      return;
    case 0x6d:
      local_820 = (int)param_1[0x5b];
      local_828[0] = 2;
      memmove(local_418,local_828,0x408);
      uVar5 = 0xfc;
      break;
    case 0xc9:
      local_820 = (int)param_1[0x66];
      local_828[0] = 2;
      memmove(local_418,local_828,0x408);
      uVar5 = 0xfd;
      break;
    case 0xca:
      local_820 = (int)param_1[0x67];
      local_828[0] = 2;
      memmove(local_418,local_828,0x408);
      uVar5 = 0xfe;
    }
  }
  else {
    if (plVar4 == (longlong *)0x0) {
      return;
    }
    iVar3 = (int)param_2;
    if (iVar3 < 0x135) {
      if (iVar3 == 0x134) {
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x351));
        memmove(local_418,local_828,0x408);
        uVar5 = 0xe;
      }
      else {
        switch(iVar3) {
        case 4:
          local_820 = (int)*(char *)((longlong)param_1 + 0x2ba);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x1d;
          break;
        default:
          goto switchD_7ff6b4b47882_caseD_67;
        case 0x61:
          local_820 = (int)param_1[0x59];
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x1e;
          break;
        case 99:
          local_820 = (int)(short)param_1[0x5a];
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 8;
          break;
        case 100:
          local_820 = (int)*(short *)((longlong)param_1 + 0x2d2);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 9;
          break;
        case 0x65:
          local_820 = (int)*(short *)((longlong)param_1 + 0x2d4);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 10;
          break;
        case 0x66:
          local_820 = (int)*(short *)((longlong)param_1 + 0x2d6);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 7;
          break;
        case 0x6d:
          local_820 = (int)param_1[0x5b];
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 1;
          break;
        case 0x79:
          local_820 = (int)(short)param_1[0x5c];
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 4;
          break;
        case 0x7a:
          local_820 = (int)*(char *)((longlong)param_1 + 0x2e2);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 6;
          break;
        case 0x7c:
          local_820 = (int)(char)param_1[0x5e];
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x27;
          break;
        case 0x7d:
          local_820 = (int)*(char *)((longlong)param_1 + 0x2f1);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x26;
          break;
        case 0x87:
        case 0x88:
          (**(code **)(*param_1 + 200))(param_1);
          return;
        case 0xa8:
          local_828[0] = 1;
          local_820 = CONCAT31(local_820._1_3_,(char)param_1[0x65] != '\0');
          memmove(local_418,local_828,0x408);
          uVar5 = 0;
          break;
        case 0xc9:
          local_820 = (int)param_1[0x66];
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 2;
          break;
        case 0xca:
          local_820 = (int)param_1[0x67];
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 3;
          break;
        case 0xcb:
          local_820 = (int)*(short *)((longlong)param_1 + 0x33c);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 5;
          break;
        case 0xcc:
          local_820 = (int)*(short *)((longlong)param_1 + 0x33e);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x1f;
          break;
        case 0xe4:
          local_820 = (int)(short)param_1[0x68];
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0xf5;
          break;
        case 0xed:
          local_820 = (int)*(short *)((longlong)param_1 + 0x342);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0xf4;
          break;
        case 0xee:
          local_820 = (int)*(short *)((longlong)param_1 + 0x344);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x20;
          break;
        case 0xef:
          local_820 = (int)*(short *)((longlong)param_1 + 0x346);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x22;
          break;
        case 0xf0:
          local_820 = (int)(short)param_1[0x69];
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x21;
          break;
        case 0xf1:
          local_820 = (int)*(short *)((longlong)param_1 + 0x34a);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x23;
          break;
        case 0xf8:
          local_820 = (int)*(short *)((longlong)param_1 + 0x34c);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x24;
          break;
        case 0xf9:
          local_820 = (int)*(short *)((longlong)param_1 + 0x34e);
          local_828[0] = 2;
          memmove(local_418,local_828,0x408);
          uVar5 = 0x25;
        }
      }
    }
    else {
      switch(iVar3) {
      case 0x135:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x352));
        memmove(local_418,local_828,0x408);
        uVar5 = 0xb;
        break;
      case 0x136:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x353));
        memmove(local_418,local_828,0x408);
        uVar5 = 0xc;
        break;
      case 0x137:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x354));
        memmove(local_418,local_828,0x408);
        uVar5 = 0xd;
        break;
      case 0x138:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x355));
        memmove(local_418,local_828,0x408);
        uVar5 = 0x16;
        break;
      case 0x139:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x356));
        memmove(local_418,local_828,0x408);
        uVar5 = 0xee;
        break;
      default:
        goto switchD_7ff6b4b47882_caseD_67;
      case 0x13f:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x35c));
        memmove(local_418,local_828,0x408);
        uVar5 = 0x11;
        break;
      case 0x140:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x35d));
        memmove(local_418,local_828,0x408);
        uVar5 = 0x14;
        break;
      case 0x141:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x35e));
        memmove(local_418,local_828,0x408);
        uVar5 = 0x15;
        break;
      case 0x142:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x35f));
        memmove(local_418,local_828,0x408);
        uVar5 = 0x12;
        break;
      case 0x143:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,(char)param_1[0x6c]);
        memmove(local_418,local_828,0x408);
        uVar5 = 0x13;
        break;
      case 0x144:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x361));
        memmove(local_418,local_828,0x408);
        uVar5 = 0x10;
        break;
      case 0x145:
        local_828[0] = 1;
        local_820 = CONCAT31(local_820._1_3_,*(undefined1 *)((longlong)param_1 + 0x362));
        memmove(local_418,local_828,0x408);
        uVar5 = 0xf;
      }
    }
  }
  (**(code **)(*plVar4 + 0x120))(plVar4,uVar5,local_418);
switchD_7ff6b4b47882_caseD_67:
  return;
}



// ===== sub_18440  FUN_7ff6b4b48440  size=67 =====

ulonglong FUN_7ff6b4b48440(ulonglong param_1,int param_2)

{
  if (param_2 != 0) {
    if (param_2 < 0x41) {
      param_1 = *(ulonglong *)(param_1 + 0x308);
      if ((param_1 >> ((ulonglong)(param_2 - 1U & 0xff) & 0x3f) & 1) != 0) {
        return CONCAT71((int7)(param_1 >> 8),1);
      }
    }
    else if ((param_2 < 0x81) &&
            (param_1 = *(ulonglong *)(param_1 + 0x310),
            (param_1 >> ((ulonglong)(param_2 - 0x41U & 0xff) & 0x3f) & 1) != 0)) {
      return CONCAT71((int7)(param_1 >> 8),1);
    }
  }
  return param_1 & 0xffffffffffffff00;
}



// ===== sub_18490  FUN_7ff6b4b48490  size=184 =====

ulonglong FUN_7ff6b4b48490(longlong param_1,uint param_2)

{
  longlong *plVar1;
  short sVar2;
  code *pcVar3;
  longlong *in_RAX;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  uVar8 = 0;
  bVar9 = true;
  bVar10 = false;
  do {
    if ((bVar9 || bVar10) &&
       (in_RAX = (longlong *)(param_1 + 0x38 + (longlong)(int)uVar8 * 0x30),
       in_RAX != (longlong *)0x0)) {
      plVar1 = in_RAX + 5;
      iVar5 = 0;
      uVar4 = 0;
      if (0 < (int)*plVar1) {
        puVar7 = (undefined8 *)*in_RAX;
        lVar6 = in_RAX[1] - (longlong)puVar7;
        do {
          if ((ulonglong)(lVar6 >> 3) <= uVar4) {
            std::_Xout_of_range("invalid vector<T> subscript");
            pcVar3 = (code *)swi(3);
            uVar4 = (*pcVar3)();
            return uVar4;
          }
          in_RAX = (longlong *)*puVar7;
          if ((in_RAX != (longlong *)0x0) && (in_RAX[4] != 0)) {
            sVar2 = *(short *)(in_RAX[4] + 2);
            in_RAX = (longlong *)(ulonglong)(uint)(int)sVar2;
            if ((int)sVar2 == param_2) {
              return CONCAT71((uint7)(uint3)(int3)(char)((ushort)sVar2 >> 8),1);
            }
          }
          iVar5 = iVar5 + 1;
          uVar4 = uVar4 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar5 < (int)*plVar1);
      }
    }
    uVar8 = uVar8 + 1;
    bVar9 = uVar8 < 0xc;
    bVar10 = uVar8 == 0xc;
  } while ((int)uVar8 < 0xc);
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



// ===== sub_18550  FUN_7ff6b4b48550  size=182 =====

ulonglong FUN_7ff6b4b48550(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  uVar8 = 0;
  uVar4 = 0;
  bVar9 = true;
  bVar10 = false;
  do {
    if ((bVar9 || bVar10) &&
       (plVar1 = (longlong *)(param_1 + 0x38 + (longlong)(int)uVar8 * 0x30),
       plVar1 != (longlong *)0x0)) {
      iVar6 = 0;
      uVar4 = 0;
      if (0 < (int)plVar1[5]) {
        plVar7 = (longlong *)*plVar1;
        lVar5 = plVar1[1] - (longlong)plVar7;
        do {
          if ((ulonglong)(lVar5 >> 3) <= uVar4) {
            std::_Xout_of_range("invalid vector<T> subscript");
            pcVar3 = (code *)swi(3);
            uVar4 = (*pcVar3)();
            return uVar4;
          }
          lVar2 = *plVar7;
          if (((lVar2 != 0) && (*(longlong *)(lVar2 + 0x20) != 0)) &&
             (*(short *)(*(longlong *)(lVar2 + 0x20) + 2) == param_2)) {
            uVar4 = (ulonglong)(uint)(int)*(char *)(lVar2 + 0x14);
            if ((int)*(char *)(lVar2 + 0x14) != 0) {
              return uVar4;
            }
            goto LAB_7ff6b4b485d0;
          }
          iVar6 = iVar6 + 1;
          uVar4 = uVar4 + 1;
          plVar7 = plVar7 + 1;
        } while (iVar6 < (int)plVar1[5]);
      }
      uVar4 = 0;
    }
LAB_7ff6b4b485d0:
    uVar8 = uVar8 + 1;
    bVar9 = uVar8 < 0xc;
    bVar10 = uVar8 == 0xc;
    if (0xb < (int)uVar8) {
      return uVar4;
    }
  } while( true );
}



// ===== sub_18610  FUN_7ff6b4b48610  size=91 =====

ulonglong FUN_7ff6b4b48610(longlong param_1,int param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  
  uVar4 = 0;
  uVar3 = 0;
  bVar5 = true;
  bVar6 = false;
  do {
    if ((bVar5 || bVar6) &&
       (plVar1 = (longlong *)(param_1 + 0x38 + (longlong)(int)uVar3 * 0x30),
       plVar1 != (longlong *)0x0)) {
      uVar2 = FUN_7ff6b4b5e020(plVar1,param_2);
      uVar4 = uVar2 & 0xffffffff;
      if (0 < (int)uVar2) {
        return uVar2;
      }
    }
    uVar3 = uVar3 + 1;
    bVar5 = uVar3 < 0xc;
    bVar6 = uVar3 == 0xc;
  } while ((int)uVar3 < 0xc);
  return uVar4;
}



// ===== sub_18670  FUN_7ff6b4b48670  size=469 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_7ff6b4b48670(longlong param_1,float *param_2,longlong *param_3)

{
  longlong lVar1;
  int iVar2;
  float _X;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    param_2[0] = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    return param_2;
  }
  if ((*param_3 == 0) ||
     (lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x740) + 0x70))
                        (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x740),*(undefined8 *)(*param_3 + 0x58)),
     lVar1 == 0)) {
    param_2[0] = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    return param_2;
  }
  iVar2 = *(short *)(lVar1 + 0x1c) + -5;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  local_48 = (float)(int)*(short *)(param_1 + 0x2d0) * 4.0;
  local_44 = (float)(int)*(short *)(param_1 + 0x2d2) * 4.0;
  local_40 = (float)(int)*(short *)(param_1 + 0x2d4) * 4.0;
  _X = (float)(int)(short)((short)(int)((float)*(ushort *)(param_1 + 0x2d6) * _DAT_7ff6b4bf5390 +
                                       0.5) % 0x168) * 3.1415927 * 0.0055555557;
  local_58 = cosf(_X);
  local_54 = sinf(_X);
  lVar1 = *(longlong *)(param_1 + 8);
  local_34 = *(undefined4 *)(lVar1 + 0x6c);
  local_50 = 0;
  local_38 = *(float *)(lVar1 + 0x68);
  local_30 = *(undefined4 *)(lVar1 + 0x70);
  FUN_7ff6b4b49870(param_2,&local_38,*(float *)(lVar1 + 100),&local_48,&local_58,(float)iVar2 * 4.0)
  ;
  return param_2;
}



// ===== sub_18850  FUN_7ff6b4b48850  size=366 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_7ff6b4b48850(longlong param_1,float *param_2)

{
  longlong lVar1;
  float _X;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    param_2[0] = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    return param_2;
  }
  local_38 = (float)(int)*(short *)(param_1 + 0x2d0) * 4.0;
  local_34 = (float)(int)*(short *)(param_1 + 0x2d2) * 4.0;
  local_30 = (float)(int)*(short *)(param_1 + 0x2d4) * 4.0;
  _X = (float)(int)(short)((short)(int)((float)*(ushort *)(param_1 + 0x2d6) * _DAT_7ff6b4bf5390 +
                                       0.5) % 0x168) * 3.1415927 * 0.0055555557;
  local_48 = cosf(_X);
  local_44 = sinf(_X);
  lVar1 = *(longlong *)(param_1 + 8);
  local_24 = *(undefined4 *)(lVar1 + 0x6c);
  local_40 = 0;
  local_28 = *(float *)(lVar1 + 0x68);
  local_20 = *(undefined4 *)(lVar1 + 0x70);
  FUN_7ff6b4b49870(param_2,&local_28,*(float *)(lVar1 + 100),&local_38,&local_48,DAT_7ff6b4befe24);
  return param_2;
}



// ===== sub_189C0  FUN_7ff6b4b489c0  size=1300 =====

longlong FUN_7ff6b4b489c0(float *param_1,float param_2,float *param_3,float *param_4,float param_5)

{
  bool bVar1;
  float *pfVar2;
  uint7 uVar4;
  longlong lVar3;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  
  fVar8 = param_3[1] * 4.0;
  fVar7 = *param_3 * 4.0;
  local_f4 = param_4[1] * 4.0;
  fVar9 = param_3[2] * 4.0;
  local_f8 = *param_4 * 4.0;
  local_f0 = param_4[2] * 4.0;
  fVar15 = fVar8 - local_f4;
  fVar18 = fVar7 - local_f8;
  fVar5 = fVar9 - local_f0;
  fVar10 = fVar5 * 0.0;
  fVar17 = fVar10 - fVar15;
  fVar13 = fVar18 - fVar10;
  fVar16 = fVar15 - fVar10;
  fVar12 = fVar15 * 0.0 - fVar18 * 0.0;
  fVar11 = fVar18 * 0.0 - fVar15 * 0.0;
  fVar10 = fVar10 - fVar18;
  fVar6 = fVar13 * fVar13 + fVar17 * fVar17 + fVar12 * fVar12;
  if (fVar6 != 1.0) {
    if (0.0001 <= fVar6) {
      fVar6 = sqrtf(fVar6);
      fVar6 = 1.0 / fVar6;
      fVar13 = fVar13 * fVar6;
      fVar12 = fVar12 * fVar6;
      fVar17 = fVar6 * fVar17;
    }
    else {
      fVar17 = 0.0;
      fVar13 = 0.0;
      fVar12 = 0.0;
    }
  }
  fVar6 = fVar10 * fVar10 + fVar16 * fVar16 + fVar11 * fVar11;
  if (fVar6 != 1.0) {
    if (0.0001 <= fVar6) {
      fVar6 = sqrtf(fVar6);
      fVar6 = 1.0 / fVar6;
      fVar10 = fVar10 * fVar6;
      fVar11 = fVar11 * fVar6;
      fVar16 = fVar6 * fVar16;
    }
    else {
      fVar16 = 0.0;
      fVar10 = 0.0;
      fVar11 = 0.0;
    }
  }
  fVar6 = local_f8;
  fVar14 = (fVar13 * param_5 + fVar8) - local_f4;
  fVar13 = (fVar12 * param_5 + fVar9) - local_f0;
  fVar17 = (fVar17 * param_5 + fVar7) - local_f8;
  fVar12 = fVar14 * fVar14 + fVar17 * fVar17 + fVar13 * fVar13;
  if (fVar12 != 1.0) {
    if (0.0001 <= fVar12) {
      fVar12 = sqrtf(fVar12);
      fVar12 = 1.0 / fVar12;
      fVar14 = fVar14 * fVar12;
      fVar13 = fVar13 * fVar12;
      fVar17 = fVar12 * fVar17;
    }
    else {
      fVar17 = 0.0;
      fVar14 = 0.0;
      fVar13 = 0.0;
    }
  }
  fVar8 = (fVar10 * param_5 + fVar8) - local_f4;
  fVar9 = (fVar11 * param_5 + fVar9) - local_f0;
  fVar16 = (fVar16 * param_5 + fVar7) - fVar6;
  fVar7 = fVar8 * fVar8 + fVar16 * fVar16 + fVar9 * fVar9;
  local_d8 = fVar17;
  local_d4 = fVar14;
  local_d0 = fVar13;
  if (fVar7 != 1.0) {
    if (0.0001 <= fVar7) {
      fVar7 = sqrtf(fVar7);
      fVar7 = 1.0 / fVar7;
      fVar8 = fVar8 * fVar7;
      fVar9 = fVar9 * fVar7;
      fVar16 = fVar7 * fVar16;
    }
    else {
      fVar16 = 0.0;
      fVar8 = 0.0;
      fVar9 = 0.0;
    }
  }
  local_e8 = fVar16;
  local_e4 = fVar8;
  local_e0 = fVar9;
  fVar10 = sqrtf(fVar15 * fVar15 + fVar18 * fVar18 + fVar5 * fVar5);
  FUN_7ff6b4b49870(&local_c8,param_1,param_2,&local_f8,&local_e8,fVar10);
  fVar7 = local_f0;
  fVar5 = local_f4;
  if (((local_c8 == fVar16 * fVar10 + fVar6) && (local_c4 == fVar8 * fVar10 + local_f4)) &&
     (local_c0 == fVar9 * fVar10 + local_f0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  pfVar2 = FUN_7ff6b4b49870(&local_c8,param_1,param_2,&local_f8,&local_d8,fVar10);
  uVar4 = (uint7)((ulonglong)pfVar2 >> 8);
  if ((((local_c8 == fVar17 * fVar10 + fVar6) && (local_c4 == fVar14 * fVar10 + fVar5)) &&
      (local_c0 == fVar13 * fVar10 + fVar7)) || (!bVar1)) {
    lVar3 = (ulonglong)uVar4 << 8;
  }
  else {
    lVar3 = CONCAT71(uVar4,1);
  }
  return lVar3;
}



// ===== sub_18EE0  FUN_7ff6b4b48ee0  size=67 =====

ulonglong FUN_7ff6b4b48ee0(ulonglong param_1,int param_2)

{
  if (param_2 != 0) {
    if (param_2 < 0x41) {
      param_1 = *(ulonglong *)(param_1 + 0x2f8);
      if ((param_1 >> ((ulonglong)(param_2 - 1U & 0xff) & 0x3f) & 1) != 0) {
        return CONCAT71((int7)(param_1 >> 8),1);
      }
    }
    else if ((param_2 < 0x81) &&
            (param_1 = *(ulonglong *)(param_1 + 0x300),
            (param_1 >> ((ulonglong)(param_2 - 0x41U & 0xff) & 0x3f) & 1) != 0)) {
      return CONCAT71((int7)(param_1 >> 8),1);
    }
  }
  return param_1 & 0xffffffffffffff00;
}



// ===== sub_18F30  FUN_7ff6b4b48f30  size=205 =====

undefined1 FUN_7ff6b4b48f30(longlong param_1,char *param_2,char param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  
  if (param_3 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if (param_3 == '\x01') {
      uVar3 = 1;
    }
  }
  iVar5 = 0;
  *param_4 = 0;
  do {
    if (*param_2 == '\0') break;
    iVar2 = (int)*param_2;
    if (iVar2 < 0x41) {
      if ((*(ulonglong *)(param_1 + 0x2f8) >> ((ulonglong)(iVar2 - 1U & 0xff) & 0x3f) & 1) == 0) {
LAB_7ff6b4b48fb1:
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      if ((0x80 < iVar2) ||
         ((*(ulonglong *)(param_1 + 0x300) >> ((ulonglong)(iVar2 - 0x41U & 0xff) & 0x3f) & 1) == 0))
      goto LAB_7ff6b4b48fb1;
      bVar1 = true;
    }
    *param_4 = *param_4 + 1;
    if (param_3 == '\0') {
      if (bVar1) {
        uVar3 = 1;
        break;
      }
    }
    else if ((param_3 == '\x01') && (!bVar1)) {
      uVar3 = 0;
      break;
    }
    iVar5 = iVar5 + 1;
    param_2 = param_2 + 1;
  } while (iVar5 < 4);
  uVar4 = 1;
  if (0 < *param_4) {
    uVar4 = uVar3;
  }
  return uVar4;
}



// ===== sub_19000  FUN_7ff6b4b49000  size=26 =====

void FUN_7ff6b4b49000(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x30) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  }
  return;
}



// ===== sub_19020  FUN_7ff6b4b49020  size=795 =====

ulonglong FUN_7ff6b4b49020(longlong param_1,int param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  code *pcVar5;
  ushort uVar6;
  ulonglong in_RAX;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  
  if (param_2 == 1) {
    plVar1 = *(longlong **)(param_1 + 0x30);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 8))(plVar1,1);
      in_RAX = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x10))
                         (*(longlong **)(param_1 + 0x30),1,param_3,param_4);
    }
  }
  else if (param_2 == 2) {
    plVar1 = *(longlong **)(param_1 + 0x30);
    if (plVar1 != (longlong *)0x0) {
      in_RAX = (**(code **)(*plVar1 + 8))(plVar1,2);
    }
  }
  else if (param_2 == 3) {
    if ((param_3 != 0) && (*(longlong *)(param_3 + 0x20) != 0)) {
      *(undefined1 *)(param_1 + 899) = 1;
      lVar4 = *(longlong *)(param_3 + 0x20);
      if (*(char *)(lVar4 + 8) == '\x01') {
        if ((lVar4 != 0) && (*(longlong *)(param_1 + 0x30) != 0)) {
          lVar8 = FUN_7ff6b4b3a490(*(longlong *)(param_1 + 0x30));
          in_RAX = 0;
          if (lVar8 != 0) {
            bVar3 = *(byte *)(lVar4 + 0x10);
            cVar2 = *(char *)(lVar4 + 0x11);
            lVar8 = FUN_7ff6b4b3a490(*(longlong *)(param_1 + 0x30));
            if (bVar3 < 7) {
              if (cVar2 == '\0') {
                FUN_7ff6b4b62440(lVar8 + 8,bVar3);
              }
              else {
                FUN_7ff6b4b62540(lVar8 + 8,bVar3,(short)cVar2);
              }
            }
            cVar2 = *(char *)(lVar4 + 0x13);
            bVar3 = *(byte *)(lVar4 + 0x12);
            in_RAX = FUN_7ff6b4b3a490(*(longlong *)(param_1 + 0x30));
            if (bVar3 < 7) {
              if (cVar2 == '\0') {
                in_RAX = FUN_7ff6b4b62440(in_RAX + 8,bVar3);
              }
              else {
                in_RAX = FUN_7ff6b4b62540(in_RAX + 8,bVar3,(short)cVar2);
              }
            }
          }
        }
      }
      else if (((*(char *)(lVar4 + 8) == '\x02') && (lVar4 != 0)) &&
              (*(longlong *)(param_1 + 0x30) != 0)) {
        lVar8 = FUN_7ff6b4b3a490(*(longlong *)(param_1 + 0x30));
        in_RAX = 0;
        if (lVar8 != 0) {
          iVar10 = *(int *)(lVar4 + 0x14);
          cVar2 = *(char *)(lVar4 + 0x11);
          bVar3 = *(byte *)(lVar4 + 0x10);
          in_RAX = FUN_7ff6b4b3a490(*(longlong *)(param_1 + 0x30));
          if (bVar3 < 7) {
            iVar10 = (int)(((float)iVar10 / 1000.0) * 1000.0);
            if (cVar2 == '\0') {
              in_RAX = FUN_7ff6b4b627a0(in_RAX + 8,bVar3,iVar10);
            }
            else {
              in_RAX = FUN_7ff6b4b62650(in_RAX + 8,bVar3,cVar2,iVar10);
            }
          }
        }
      }
    }
  }
  else if (((param_2 == 4) && (param_3 != 0)) && (*(longlong *)(param_3 + 8) != 0)) {
    *(undefined1 *)(param_1 + 899) = 1;
    lVar4 = *(longlong *)(param_3 + 8);
    cVar2 = *(char *)(lVar4 + 8);
    if (cVar2 == '\x01') {
      if (lVar4 != 0) {
        uVar6 = *(ushort *)(lVar4 + 0x10) >> 0xc;
        in_RAX = (ulonglong)uVar6;
        if ((uVar6 < 0xd) &&
           (plVar1 = (longlong *)(param_1 + 0x38 + in_RAX * 0x30), plVar1 != (longlong *)0x0)) {
          iVar10 = (*(ushort *)(lVar4 + 0x10) & 0xfff) - 1;
          if ((-1 < iVar10) &&
             ((uVar9 = plVar1[1] - *plVar1 >> 3, iVar10 < (int)uVar9 &&
              (uVar9 <= (ulonglong)(longlong)iVar10)))) {
            std::_Xout_of_range("invalid vector<T> subscript");
            pcVar5 = (code *)swi(3);
            uVar7 = (*pcVar5)();
            return uVar7;
          }
          in_RAX = FUN_7ff6b4b5dad0(plVar1,param_1,(short *)(lVar4 + 0x10));
        }
      }
    }
    else if (cVar2 == '\x02') {
      if (lVar4 != 0) {
        uVar6 = *(ushort *)(lVar4 + 0x10) >> 0xc;
        in_RAX = (ulonglong)uVar6;
        if ((uVar6 < 0xd) &&
           (plVar1 = (longlong *)(param_1 + 0x38 + in_RAX * 0x30), plVar1 != (longlong *)0x0)) {
          uVar7 = FUN_7ff6b4b5dce0(plVar1,param_1,(int)(short)*(ushort *)(lVar4 + 0x10),
                                   *(undefined1 *)(lVar4 + 0x12));
          return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
        }
      }
    }
    else if ((cVar2 == '\x03') && (lVar4 != 0)) {
      uVar6 = *(ushort *)(lVar4 + 0x10) >> 0xc;
      in_RAX = (ulonglong)uVar6;
      if ((uVar6 < 0xd) &&
         (plVar1 = (longlong *)(param_1 + 0x38 + in_RAX * 0x30), plVar1 != (longlong *)0x0)) {
        uVar7 = FUN_7ff6b4b5dea0(plVar1,param_1,(int)(short)*(ushort *)(lVar4 + 0x10));
        return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
      }
    }
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_19340  FUN_7ff6b4b49340  size=360 =====

ulonglong FUN_7ff6b4b49340(longlong param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  longlong lVar3;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return in_RAX & 0xffffffffffffff00;
  }
  cVar1 = FUN_7ff6b4b49bd0(param_3);
  if (cVar1 == '\x01') {
    uVar2 = FUN_7ff6b4b495f0(param_3);
    if ((char)uVar2 == '\x01') goto LAB_7ff6b4b49491;
    lVar3 = FUN_7ff6b4b49c40(param_3);
    uVar2 = 0;
    if ((lVar3 == 0) ||
       (uVar2 = *(ulonglong *)(lVar3 + 0x18), *(ulonglong *)(param_2 + 0x18) == uVar2))
    goto LAB_7ff6b4b49491;
    cVar1 = FUN_7ff6b4b49bd0(lVar3);
    uVar2 = CONCAT71(extraout_var,cVar1);
    if ((cVar1 == '\x01') &&
       (((uVar2 = FUN_7ff6b4b49c40(lVar3), uVar2 == 0 ||
         (*(longlong *)(uVar2 + 0x18) == *(longlong *)(param_2 + 0x18))) ||
        (uVar2 = FUN_7ff6b4b49650(param_2,uVar2,'\x01'), (int)uVar2 != 1)))) goto LAB_7ff6b4b49491;
    if (*(char *)(param_2 + 0x32a) == '\0') {
      cVar1 = *(char *)(lVar3 + 0x350);
      goto LAB_7ff6b4b49476;
    }
  }
  else {
    uVar2 = FUN_7ff6b4b495f0(param_3);
    if ((((char)uVar2 == '\x01') || (*(char *)(param_3 + 0x328) == '\x01')) ||
       (uVar2 = *(ulonglong *)(param_3 + 0x18), *(ulonglong *)(param_2 + 0x18) == uVar2))
    goto LAB_7ff6b4b49491;
    cVar1 = FUN_7ff6b4b49bd0(param_3);
    uVar2 = CONCAT71(extraout_var_00,cVar1);
    if ((cVar1 == '\x01') &&
       (((uVar2 = FUN_7ff6b4b49c40(param_3), uVar2 == 0 ||
         (*(longlong *)(uVar2 + 0x18) == *(longlong *)(param_2 + 0x18))) ||
        (uVar2 = FUN_7ff6b4b49650(param_2,uVar2,'\x01'), (int)uVar2 != 1)))) goto LAB_7ff6b4b49491;
    if (*(char *)(param_2 + 0x32a) == '\0') {
      cVar1 = *(char *)(param_3 + 0x350);
LAB_7ff6b4b49476:
      if (cVar1 == '\x01') goto LAB_7ff6b4b49491;
    }
  }
  uVar2 = FUN_7ff6b4b494b0(param_1,param_2,param_3,0);
  if ((char)uVar2 != '\0') {
    return CONCAT71((int7)(uVar2 >> 8),1);
  }
LAB_7ff6b4b49491:
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_194B0  FUN_7ff6b4b494b0  size=317 =====

ulonglong FUN_7ff6b4b494b0(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  char cVar2;
  ulonglong in_RAX;
  undefined7 extraout_var;
  int iVar3;
  longlong *plVar4;
  
  if (((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
      (((in_RAX = 0, (byte)(*(char *)(param_2 + 0x2f0) - 4U) < 4 &&
        (in_RAX = *(ulonglong *)(param_2 + 0x2e8), *(ulonglong *)(param_3 + 0x18) == in_RAX)) &&
       (*(char *)(param_2 + 0x2f1) == '\x01')))) || ((*(byte *)(param_3 + 0x308) & 2) != 0)) {
    return in_RAX & 0xffffffffffffff00;
  }
  if (*(char *)(param_3 + 0x2f1) == '\x02') {
    iVar3 = 0;
    plVar4 = (longlong *)(param_1 + 0x40);
    do {
      lVar1 = *plVar4;
      if ((lVar1 != 0) &&
         (in_RAX = *(ulonglong *)(param_3 + 0x2e8), *(ulonglong *)(lVar1 + 0x18) == in_RAX)) {
        if ((lVar1 != 0) &&
           ((*(char *)(lVar1 + 0x328) != '\x01' &&
            (in_RAX = *(ulonglong *)(lVar1 + 0x18), *(ulonglong *)(param_2 + 0x18) != in_RAX)))) {
          cVar2 = FUN_7ff6b4b49bd0(lVar1);
          in_RAX = CONCAT71(extraout_var,cVar2);
          if (((cVar2 != '\x01') ||
              (((in_RAX = FUN_7ff6b4b49c40(lVar1), in_RAX != 0 &&
                (*(longlong *)(in_RAX + 0x18) != *(longlong *)(param_2 + 0x18))) &&
               (in_RAX = FUN_7ff6b4b49650(param_2,in_RAX,'\x01'), (int)in_RAX == 1)))) &&
             (((*(char *)(param_2 + 0x32a) != '\0' || (*(char *)(lVar1 + 0x350) != '\x01')) &&
              ((param_4 < 1 &&
               (in_RAX = FUN_7ff6b4b494b0(param_1,param_2,lVar1,param_4 + 1), (char)in_RAX != '\0'))
              )))) {
            return in_RAX & 0xffffffffffffff00;
          }
        }
        break;
      }
      iVar3 = iVar3 + 1;
      plVar4 = plVar4 + 1;
    } while (iVar3 < 4);
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}



// ===== sub_195F0  FUN_7ff6b4b495f0  size=84 =====

ulonglong FUN_7ff6b4b495f0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = 0;
  puVar3 = (undefined8 *)(param_1 + 0x38);
  do {
    for (plVar2 = (longlong *)*puVar3; plVar2 != (longlong *)puVar3[1]; plVar2 = plVar2 + 1) {
      if (((*plVar2 != 0) && (lVar1 = *(longlong *)(*plVar2 + 0x20), lVar1 != 0)) &&
         (*(char *)(lVar1 + 0x29) != '\0')) {
        return CONCAT71((int7)((ulonglong)plVar2 >> 8),1);
      }
    }
    lVar4 = lVar4 + 1;
    puVar3 = puVar3 + 6;
    if (0xc < lVar4) {
      return (ulonglong)plVar2 & 0xffffffffffffff00;
    }
  } while( true );
}



// ===== sub_19650  FUN_7ff6b4b49650  size=154 =====

undefined8 FUN_7ff6b4b49650(longlong param_1,longlong param_2,char param_3)

{
  char cVar1;
  
  if (param_1 != 0) {
    while (param_2 != 0) {
      if ((*(char *)(param_2 + 0x328) == '\x01') && (param_3 == '\0')) {
        return 3;
      }
      if (*(longlong *)(param_1 + 0x18) == *(longlong *)(param_2 + 0x18)) {
        return 2;
      }
      cVar1 = FUN_7ff6b4b49bd0(param_2);
      if (cVar1 != '\x01') {
        return 1;
      }
      param_2 = FUN_7ff6b4b49c40(param_2);
      if (param_2 == 0) {
        return 0;
      }
      if (*(longlong *)(param_2 + 0x18) == *(longlong *)(param_1 + 0x18)) {
        return 2;
      }
      param_3 = '\x01';
    }
  }
  return 0;
}



// ===== sub_196F0  FUN_7ff6b4b496f0  size=369 =====

ulonglong FUN_7ff6b4b496f0(ulonglong param_1,char param_2,char *param_3,char param_4,char *param_5)

{
  bool bVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  char cVar3;
  longlong lVar4;
  
  if (((param_1 == 0) || (param_3 == (char *)0x0)) || (param_5 == (char *)0x0)) {
    return in_RAX & 0xffffffffffffff00;
  }
  bVar1 = false;
  cVar3 = '\x01';
  if (param_2 == '\0') {
    if (*param_3 == '\0') {
LAB_7ff6b4b497a6:
      bVar1 = true;
    }
    else {
      lVar4 = -(longlong)param_3;
      do {
        if (*param_3 == '\0') break;
        uVar2 = FUN_7ff6b4b48440(param_1,(int)*param_3);
        if ((char)uVar2 != '\0') goto LAB_7ff6b4b497a6;
        param_3 = param_3 + 1;
      } while ((longlong)(param_3 + lVar4) < 4);
    }
  }
  else if (param_2 == '\x01') {
    if (*param_3 == '\0') goto LAB_7ff6b4b497a6;
    lVar4 = -(longlong)param_3;
    bVar1 = false;
    do {
      if (*param_3 == '\0') break;
      uVar2 = FUN_7ff6b4b48440(param_1,(int)*param_3);
      if ((char)uVar2 == '\0') {
        bVar1 = false;
        break;
      }
      param_3 = param_3 + 1;
      bVar1 = true;
    } while ((longlong)(param_3 + lVar4) < 4);
  }
  if (param_4 == '\0') {
    if (*param_5 == '\0') {
      cVar3 = '\x01';
    }
    else {
      lVar4 = -(longlong)param_5;
      do {
        if (*param_5 == '\0') break;
        uVar2 = FUN_7ff6b4b48440(param_1,(int)*param_5);
        if ((char)uVar2 != '\0') goto LAB_7ff6b4b49826;
        param_5 = param_5 + 1;
      } while ((longlong)(param_5 + lVar4) < 4);
    }
  }
  else if (param_4 == '\x01') {
    if (*param_5 == '\0') {
      cVar3 = '\x01';
    }
    else {
      lVar4 = -(longlong)param_5;
      do {
        if (*param_5 == '\0') break;
        uVar2 = FUN_7ff6b4b48440(param_1,(int)*param_5);
        if ((char)uVar2 != '\0') goto LAB_7ff6b4b49826;
        param_5 = param_5 + 1;
        cVar3 = '\x01';
      } while ((longlong)(param_5 + lVar4) < 4);
    }
  }
LAB_7ff6b4b49829:
  if ((bVar1) && (cVar3 != '\0')) {
    return 1;
  }
  return 0;
LAB_7ff6b4b49826:
  cVar3 = '\0';
  goto LAB_7ff6b4b49829;
}



// ===== sub_19870  FUN_7ff6b4b49870  size=730 =====

float * FUN_7ff6b4b49870(float *param_1,float *param_2,float param_3,float *param_4,float *param_5,
                        float param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_b8 [44];
  
  pfVar1 = FUN_7ff6b4b3fb20(param_5,local_b8,0.0001);
  fVar5 = *param_4;
  fVar6 = param_4[1];
  fVar7 = param_4[2];
  fVar9 = param_6 * *pfVar1;
  fVar10 = param_6 * pfVar1[1];
  fVar11 = param_6 * pfVar1[2];
  if (param_6 != 0.0) {
    fVar2 = (fVar6 + fVar10) - param_2[1];
    fVar4 = (fVar5 + fVar9) - *param_2;
    fVar3 = (fVar7 + fVar11) - param_2[2];
    fVar2 = sqrtf(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);
    if (fVar2 <= param_3) {
      *param_1 = fVar5 + fVar9;
      param_1[1] = fVar6 + fVar10;
      param_1[2] = fVar7 + fVar11;
      return param_1;
    }
    fVar4 = fVar6 - param_2[1];
    fVar3 = fVar5 - *param_2;
    fVar2 = fVar7 - param_2[2];
    fVar12 = fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11;
    fVar8 = (fVar4 * fVar10 + fVar3 * fVar9 + fVar2 * fVar11) * 2.0;
    fVar2 = fVar8 * fVar8 -
            ((fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) - param_3 * param_3) * fVar12 * 4.0;
    if (0.0 <= fVar2) {
      fVar3 = sqrtf(fVar2);
      fVar12 = fVar12 * 2.0;
      fVar2 = (fVar3 - fVar8) / fVar12;
      fVar12 = (-fVar8 - fVar3) / fVar12;
      if (((0.0 <= fVar2) && (fVar2 <= 1.0)) || ((0.0 <= fVar12 && (fVar2 = fVar12, fVar12 <= 1.0)))
         ) {
        fVar5 = fVar5 + fVar9 * fVar2;
        fVar6 = fVar6 + fVar10 * fVar2;
        fVar7 = fVar7 + fVar11 * fVar2;
      }
    }
  }
  *param_1 = fVar5;
  param_1[1] = fVar6;
  param_1[2] = fVar7;
  return param_1;
}



// ===== sub_19BD0  FUN_7ff6b4b49bd0  size=108 =====

undefined1 FUN_7ff6b4b49bd0(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      return 1;
    }
    if (iVar1 != 3) {
      if (iVar1 == 4) {
        return 1;
      }
      FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0x8f6,L"== CRASH == unexpected creature type:%d",
                       (char)iVar1);
      FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",0x8f6,L"== CRASH == unexpected creature type:%d",
                       (ulonglong)*(uint *)(param_1 + 0x10));
    }
  }
  return 0;
}



// ===== sub_19C40  FUN_7ff6b4b49c40  size=81 =====

longlong FUN_7ff6b4b49c40(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  
  if (((*(longlong *)(param_1 + 8) != 0) && (cVar2 = FUN_7ff6b4b49bd0(param_1), cVar2 == '\x01')) &&
     (*(longlong *)(param_1 + 800) != 0)) {
    iVar3 = 0;
    plVar4 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar1 = *plVar4;
      if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == *(longlong *)(param_1 + 800))) {
        return lVar1;
      }
      iVar3 = iVar3 + 1;
      plVar4 = plVar4 + 1;
    } while (iVar3 < 4);
  }
  return 0;
}



// ===== sub_19CA0  FUN_7ff6b4b49ca0  size=81 =====

longlong FUN_7ff6b4b49ca0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  
  if (((*(longlong *)(param_1 + 8) != 0) && (cVar2 = FUN_7ff6b4b49bd0(param_1), cVar2 == '\0')) &&
     (*(longlong *)(param_1 + 800) != 0)) {
    iVar3 = 0;
    plVar4 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar1 = *plVar4;
      if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == *(longlong *)(param_1 + 800))) {
        return lVar1;
      }
      iVar3 = iVar3 + 1;
      plVar4 = plVar4 + 1;
    } while (iVar3 < 4);
  }
  return 0;
}



// ===== sub_19D00  FUN_7ff6b4b49d00  size=152 =====

void FUN_7ff6b4b49d00(longlong *param_1,short param_2)

{
  longlong lVar1;
  ulonglong local_res18;
  
  FUN_7ff6b4b477c0(param_1,param_2);
  if ((int)param_2 - 0x148U < 2) {
    local_res18 = (ulonglong)*(uint5 *)(param_1 + 0x6d);
    lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x380) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x380),local_res18);
    param_1[0x6e] = lVar1;
    if (lVar1 != 0) {
      lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x560) + 0x70))
                        (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x560),*(undefined8 *)(lVar1 + 0x28));
      param_1[0x6f] = lVar1;
    }
  }
  return;
}



// ===== sub_19DA0  FUN_7ff6b4b49da0  size=2236 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_7ff6b4b49da0(longlong *param_1,ulonglong param_2)

{
  short sVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int iVar11;
  longlong *plVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  short sVar16;
  undefined1 uVar17;
  float fVar18;
  undefined1 auStackY_1c8 [32];
  char local_178;
  char local_177;
  undefined4 local_174;
  short local_170;
  undefined1 local_16c;
  short local_16a;
  short local_168;
  undefined4 local_158;
  short local_154;
  undefined4 local_148;
  undefined8 local_138;
  undefined1 local_130 [232];
  ulonglong local_48;
  
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_1c8;
  if (param_2 == 0) {
    return 1;
  }
  if (param_1[1] == 0) {
    return 0;
  }
  iVar13 = 0;
  local_138 = 0;
  local_178 = '\0';
  memset(local_130,0,0xe8);
  lVar7 = *(longlong *)(param_2 + 0x80);
  cVar5 = '\0';
  local_177 = '\0';
  if (lVar7 == 0) {
    local_16c = 0;
  }
  else {
    local_177 = *(char *)(lVar7 + 0x131);
    local_16c = *(undefined1 *)(lVar7 + 0x130);
  }
  local_168 = (short)param_1[0x5a];
  sVar16 = *(short *)((longlong)param_1 + 0x2d4);
  local_16a = *(short *)((longlong)param_1 + 0x2d2);
  local_174 = (undefined4)param_1[0x5a];
  local_170 = sVar16;
  if ((*(longlong *)(param_2 + 0xa0) != 0) &&
     (*(char *)(*(longlong *)(param_2 + 0xa0) + 0x19) == '\x01')) {
    cVar3 = FUN_7ff6b4b49bd0((longlong)param_1);
    if (cVar3 == '\0') {
      lVar7 = FUN_7ff6b4b49ca0((longlong)param_1);
      if (lVar7 != 0) {
        local_168 = *(short *)(lVar7 + 0x2d0);
        sVar16 = *(short *)(lVar7 + 0x2d4);
        local_16a = *(short *)(lVar7 + 0x2d2);
        local_174 = *(undefined4 *)(lVar7 + 0x2d0);
        local_170 = sVar16;
      }
    }
  }
  lVar7 = *(longlong *)(param_2 + 0x80);
  if ((((lVar7 == 0) || (*(char *)(lVar7 + 0xb2) != '\x02')) || (*(char *)(lVar7 + 0xdf) != '\x01'))
     || (lVar7 = *(longlong *)(param_2 + 0x98), lVar7 == 0)) {
    local_148 = local_174;
  }
  else {
    sVar1 = *(short *)(lVar7 + 0x1c);
    lVar8 = param_1[1];
    local_148 = CONCAT22(local_148._2_2_,*(undefined2 *)(lVar7 + 0x1a));
    lVar7 = (**(code **)(*param_1 + 0x80))(param_1,0);
    plVar12 = (longlong *)(lVar8 + 0x40);
    iVar6 = 0;
    while ((lVar8 = *plVar12, lVar8 == 0 || (*(longlong *)(lVar8 + 0x18) != lVar7))) {
      iVar6 = iVar6 + 1;
      plVar12 = plVar12 + 1;
      if (3 < iVar6) {
        return 0;
      }
    }
    if (lVar8 == 0) {
      return 0;
    }
    local_158 = *(undefined4 *)(lVar8 + 0x2d0);
    sVar2 = *(short *)(lVar8 + 0x2d4);
    iVar14 = (int)local_168 - (int)*(short *)(lVar8 + 0x2d0);
    iVar6 = (int)local_16a - (int)*(short *)(lVar8 + 0x2d2);
    iVar11 = (int)sVar16 - (int)sVar2;
    fVar18 = sqrtf((float)(iVar11 * iVar11 + iVar6 * iVar6 + iVar14 * iVar14));
    if (((short)local_148 != 0) || (sVar1 != 0)) {
      if ((int)fVar18 < (int)(short)local_148) {
        return 0;
      }
      if ((int)sVar1 < (int)fVar18) {
        return 0;
      }
    }
    local_148 = local_158;
    local_174._2_2_ = (short)((uint)local_158 >> 0x10);
    local_16a = local_174._2_2_;
    local_174._0_2_ = (short)local_158;
    local_168 = (short)local_174;
    local_170 = sVar2;
  }
  lVar7 = param_1[1];
  cVar3 = '\0';
  bVar15 = false;
  local_174 = local_148;
  lVar8 = (**(code **)(*param_1 + 0x80))(param_1,0);
  iVar6 = 0;
  plVar12 = (longlong *)(lVar7 + 0x40);
  do {
    lVar7 = *plVar12;
    if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0x18) == lVar8)) {
      if (((lVar7 != 0) &&
          (((*(char *)(lVar7 + 0x2ba) == '\x06' && (*(longlong *)(lVar7 + 8) != 0)) &&
           (cVar4 = FUN_7ff6b4b49bd0(lVar7), cVar4 == '\0')))) && (*(longlong *)(lVar7 + 800) != 0))
      {
        iVar6 = 0;
        plVar12 = (longlong *)(*(longlong *)(lVar7 + 8) + 0x40);
        goto LAB_7ff6b4b4a086;
      }
      break;
    }
    iVar6 = iVar6 + 1;
    plVar12 = plVar12 + 1;
  } while (iVar6 < 4);
  goto LAB_7ff6b4b4a0a4;
  while( true ) {
    iVar6 = iVar6 + 1;
    plVar12 = plVar12 + 1;
    if (3 < iVar6) break;
LAB_7ff6b4b4a086:
    lVar8 = *plVar12;
    if ((lVar8 != 0) && (*(longlong *)(lVar8 + 0x18) == *(longlong *)(lVar7 + 800))) {
      if (lVar8 != 0) {
        bVar15 = 0 < *(longlong *)(lVar8 + 0x2d8);
      }
      break;
    }
  }
LAB_7ff6b4b4a0a4:
  sVar16 = local_170;
  cVar4 = local_177;
  switch(local_16c) {
  case 0:
    lVar7 = *(longlong *)(param_2 + 0x98);
    if (lVar7 != 0) {
      sVar16 = *(short *)(lVar7 + 0x1a);
      sVar1 = *(short *)(lVar7 + 0x1c);
      lVar7 = param_1[1];
      lVar8 = (**(code **)(*param_1 + 0x80))(param_1,0);
      plVar12 = (longlong *)(lVar7 + 0x40);
      while ((lVar7 = *plVar12, lVar7 == 0 || (*(longlong *)(lVar7 + 0x18) != lVar8))) {
        iVar13 = iVar13 + 1;
        plVar12 = plVar12 + 1;
        if (3 < iVar13) {
          return 0;
        }
      }
      if (lVar7 != 0) {
        iVar11 = (int)local_168 - (int)*(short *)(lVar7 + 0x2d0);
        iVar13 = (int)local_16a - (int)*(short *)(lVar7 + 0x2d2);
        iVar6 = (int)local_170 - (int)*(short *)(lVar7 + 0x2d4);
        fVar18 = sqrtf((float)(iVar6 * iVar6 + iVar13 * iVar13 + iVar11 * iVar11));
        if (((sVar16 == 0) && (sVar1 == 0)) ||
           (((int)sVar16 <= (int)fVar18 && ((int)fVar18 <= (int)sVar1)))) {
          return 1;
        }
      }
      return 0;
    }
    break;
  case 1:
    if (param_1[1] == 0) {
      cVar5 = '\0';
    }
    else {
      uVar9 = FUN_7ff6b4b4a680(param_1,param_2,(short *)&local_174,
                               *(ushort *)((longlong)param_1 + 0x2d6),0,(longlong)&local_138,
                               &local_178,local_177,'\0');
      cVar5 = (char)uVar9;
    }
    if (bVar15) {
      if (param_1[1] == 0) {
        cVar3 = '\0';
      }
      else {
        iVar13 = 0;
LAB_7ff6b4b4a246:
        uVar9 = FUN_7ff6b4b4a680(param_1,param_2,(short *)&local_174,
                                 *(ushort *)((longlong)param_1 + 0x2d6),iVar13,(longlong)&local_138,
                                 &local_178,cVar4,'\x01');
        cVar3 = (char)uVar9;
      }
    }
    break;
  case 2:
    if (param_1[1] == 0) {
      cVar5 = '\0';
    }
    else {
      uVar9 = FUN_7ff6b4b4a680(param_1,param_2,(short *)&local_174,
                               *(ushort *)((longlong)param_1 + 0x2d6),1,(longlong)&local_138,
                               &local_178,local_177,'\0');
      cVar5 = (char)uVar9;
    }
    if (bVar15) {
      if (param_1[1] != 0) {
        uVar9 = FUN_7ff6b4b4a680(param_1,param_2,(short *)&local_174,
                                 *(ushort *)((longlong)param_1 + 0x2d6),1,(longlong)&local_138,
                                 &local_178,cVar4,'\x01');
        cVar3 = (char)uVar9;
        goto LAB_7ff6b4b4a5ef;
      }
      cVar3 = '\0';
    }
    break;
  case 3:
    if (param_1[1] == 0) {
      cVar5 = '\0';
    }
    else {
      uVar9 = FUN_7ff6b4b4a680(param_1,param_2,(short *)&local_174,
                               *(ushort *)((longlong)param_1 + 0x2d6),2,(longlong)&local_138,
                               &local_178,local_177,'\0');
      cVar5 = (char)uVar9;
    }
    if (bVar15) {
      if (param_1[1] != 0) {
        iVar13 = 2;
        goto LAB_7ff6b4b4a246;
      }
      cVar3 = '\0';
    }
    break;
  case 4:
    if (param_1[1] == 0) {
      cVar5 = '\0';
    }
    else {
      uVar9 = FUN_7ff6b4b4a680(param_1,param_2,(short *)&local_174,
                               *(ushort *)((longlong)param_1 + 0x2d6),3,(longlong)&local_138,
                               &local_178,local_177,'\0');
      cVar5 = (char)uVar9;
    }
    if (bVar15) {
      if (param_1[1] != 0) {
        iVar13 = 3;
        goto LAB_7ff6b4b4a246;
      }
      cVar3 = '\0';
    }
    break;
  case 6:
    if (param_1[1] == 0) {
      cVar5 = '\0';
    }
    else {
      uVar9 = FUN_7ff6b4b4a680(param_1,param_2,(short *)&local_174,
                               *(ushort *)((longlong)param_1 + 0x2d6),5,(longlong)&local_138,
                               &local_178,local_177,'\0');
      cVar5 = (char)uVar9;
    }
    if (bVar15) {
      if (param_1[1] != 0) {
        iVar13 = 5;
        goto LAB_7ff6b4b4a246;
      }
      cVar3 = '\0';
    }
    break;
  case 7:
    if (param_1[1] == 0) {
      cVar5 = '\0';
    }
    else {
      uVar9 = FUN_7ff6b4b4a680(param_1,param_2,(short *)&local_174,
                               *(ushort *)((longlong)param_1 + 0x2d6),6,(longlong)&local_138,
                               &local_178,local_177,'\0');
      cVar5 = (char)uVar9;
    }
    if (bVar15) {
      if (param_1[1] != 0) {
        iVar13 = 6;
        goto LAB_7ff6b4b4a246;
      }
      cVar3 = '\0';
    }
    break;
  case 8:
    local_158 = local_148;
    local_154 = local_170;
    if (param_1[1] == 0) {
      cVar5 = '\0';
    }
    else {
      uVar10 = FUN_7ff6b4b4a910(param_1,param_2,&local_158,*(short *)((longlong)param_1 + 0x2d6),
                                (longlong)&local_138,&local_178,'\0');
      cVar5 = (char)uVar10;
    }
    if (bVar15) {
      local_154 = sVar16;
      if (param_1[1] == 0) {
        cVar3 = '\0';
      }
      else {
        local_158 = local_148;
        uVar10 = FUN_7ff6b4b4a910(param_1,param_2,&local_158,*(short *)((longlong)param_1 + 0x2d6),
                                  (longlong)&local_138,&local_178,'\x01');
        cVar3 = (char)uVar10;
      }
    }
  }
LAB_7ff6b4b4a5ef:
  uVar17 = cVar5 == '\x01';
  if (bVar15) {
    if (cVar5 == '\x01') {
      if (cVar3 == '\x01') {
        uVar17 = 3;
      }
    }
    else if ((cVar5 == '\0') && (cVar3 == '\x01')) {
      uVar17 = 2;
    }
  }
  return uVar17;
}



// ===== sub_1A680  FUN_7ff6b4b4a680  size=650 =====

ulonglong FUN_7ff6b4b4a680(longlong *param_1,ulonglong param_2,short *param_3,ushort param_4,
                          int param_5,longlong param_6,char *param_7,char param_8,char param_9)

{
  longlong *plVar1;
  char cVar2;
  ulonglong *puVar3;
  undefined7 extraout_var;
  longlong lVar4;
  ulonglong uVar5;
  short sVar6;
  longlong lVar7;
  ulonglong uVar8;
  short sVar9;
  short sVar10;
  ulonglong *puVar11;
  short sVar12;
  int iVar13;
  bool bVar14;
  undefined4 local_res8;
  short local_resc;
  undefined4 local_38;
  short local_34;
  
  lVar7 = param_1[1];
  puVar3 = (ulonglong *)(**(code **)(*param_1 + 0x80))(param_1,0);
  iVar13 = 0;
  puVar11 = (ulonglong *)(lVar7 + 0x40);
  while ((uVar8 = *puVar11, uVar8 == 0 || (*(ulonglong **)(uVar8 + 0x18) != puVar3))) {
    iVar13 = iVar13 + 1;
    puVar11 = puVar11 + 1;
    if (3 < iVar13) {
      return (ulonglong)puVar3 & 0xffffffffffffff00;
    }
  }
  if ((uVar8 != 0) && (param_2 != 0)) {
    if (param_9 == '\x01') {
      if ((*(char *)(uVar8 + 0x2ba) == '\x06') && (*(longlong *)(uVar8 + 8) != 0)) {
        cVar2 = FUN_7ff6b4b49bd0(uVar8);
        puVar3 = (ulonglong *)CONCAT71(extraout_var,cVar2);
        if ((cVar2 == '\0') && (plVar1 = (longlong *)(uVar8 + 800), *plVar1 != 0)) {
          iVar13 = 0;
          puVar3 = (ulonglong *)(*(longlong *)(uVar8 + 8) + 0x40);
          do {
            uVar8 = *puVar3;
            if ((uVar8 != 0) && (*(longlong *)(uVar8 + 0x18) == *plVar1)) {
              if ((uVar8 != 0) && (0 < *(longlong *)(uVar8 + 0x2d8))) goto LAB_7ff6b4b4a769;
              break;
            }
            iVar13 = iVar13 + 1;
            puVar3 = puVar3 + 1;
          } while (iVar13 < 4);
        }
      }
    }
    else {
LAB_7ff6b4b4a769:
      local_res8 = 0;
      puVar3 = (ulonglong *)FUN_7ff6b4b60730(param_2,(longlong)param_1,uVar8,&local_res8);
      if ((char)puVar3 != '\0') {
        lVar7 = *(longlong *)(param_2 + 0x98);
        local_res8 = *(undefined4 *)(uVar8 + 0x2d0);
        local_resc = *(short *)(uVar8 + 0x2d4);
        sVar6 = 0;
        sVar10 = 0;
        sVar9 = 0;
        sVar12 = 0;
        if ((lVar7 != 0) &&
           (lVar4 = (longlong)(char)*(byte *)(param_2 + 200), *(byte *)(param_2 + 200) < 5)) {
          sVar6 = *(short *)(lVar7 + 0x2a + lVar4 * 2);
          sVar10 = *(short *)(lVar7 + 0x34 + lVar4 * 2);
          sVar9 = *(short *)(lVar7 + 0x7a + lVar4 * 2);
          sVar12 = *(short *)(lVar7 + 0x84 + lVar4 * 2);
        }
        if (sVar6 < 1) {
          sVar6 = 0;
        }
        else {
          sVar6 = sVar6 + 8;
        }
        lVar7 = (longlong)((int)*param_3 - (int)*(short *)(uVar8 + 0x2d0));
        lVar4 = (longlong)((int)param_3[1] - (int)*(short *)(uVar8 + 0x2d2));
        lVar7 = lVar4 * lVar4 + lVar7 * lVar7;
        local_34 = param_3[2];
        if (local_resc < local_34) {
          sVar9 = sVar12;
        }
        uVar5 = (ulonglong)sVar9;
        if ((((longlong)sVar6 * (longlong)sVar6 <= lVar7) &&
            (lVar7 <= (longlong)(short)(sVar10 + 8) * (longlong)(short)(sVar10 + 8))) &&
           (uVar5 = uVar5 * uVar5,
           (longlong)((int)local_34 - (int)local_resc) * (longlong)((int)local_34 - (int)local_resc)
           <= (longlong)uVar5)) {
          local_38 = *(undefined4 *)param_3;
          uVar5 = FUN_7ff6b4b60b90(param_5,param_4,(short *)&local_38,(short *)&local_res8);
          bVar14 = (char)uVar5 != '\0';
          if (param_8 == '\0') {
            if (bVar14) {
LAB_7ff6b4b4a8d3:
              FUN_7ff6b4b60b40(param_2,*(longlong *)(uVar8 + 0x18),param_6,param_7);
              return 1;
            }
          }
          else if (!bVar14) goto LAB_7ff6b4b4a8d3;
        }
        return uVar5 & 0xffffffffffffff00;
      }
    }
  }
  return (ulonglong)puVar3 & 0xffffffffffffff00;
}



// ===== sub_1A910  FUN_7ff6b4b4a910  size=721 =====

ulonglong FUN_7ff6b4b4a910(longlong *param_1,ulonglong param_2,undefined4 *param_3,short param_4,
                          longlong param_5,char *param_6,char param_7)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  ulonglong *puVar4;
  undefined7 extraout_var;
  ulonglong uVar5;
  short sVar6;
  short sVar7;
  ulonglong *puVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined4 local_res8;
  ushort local_resc;
  undefined4 local_48;
  ushort local_44;
  
  lVar2 = param_1[1];
  puVar4 = (ulonglong *)(**(code **)(*param_1 + 0x80))(param_1,0);
  puVar8 = (ulonglong *)(lVar2 + 0x40);
  iVar9 = 0;
  while ((uVar5 = *puVar8, uVar5 == 0 || (*(ulonglong **)(uVar5 + 0x18) != puVar4))) {
    iVar9 = iVar9 + 1;
    puVar8 = puVar8 + 1;
    if (3 < iVar9) {
      return (ulonglong)puVar4 & 0xffffffffffffff00;
    }
  }
  if (uVar5 == 0) goto LAB_7ff6b4b4a9e5;
  if (param_7 == '\x01') {
    if ((*(char *)(uVar5 + 0x2ba) != '\x06') || (*(longlong *)(uVar5 + 8) == 0))
    goto LAB_7ff6b4b4a9e5;
    cVar3 = FUN_7ff6b4b49bd0(uVar5);
    puVar4 = (ulonglong *)CONCAT71(extraout_var,cVar3);
    if ((cVar3 != '\0') || (plVar1 = (longlong *)(uVar5 + 800), *plVar1 == 0))
    goto LAB_7ff6b4b4a9e5;
    iVar9 = 0;
    puVar4 = (ulonglong *)(*(longlong *)(uVar5 + 8) + 0x40);
    while ((uVar5 = *puVar4, uVar5 == 0 || (*(longlong *)(uVar5 + 0x18) != *plVar1))) {
      iVar9 = iVar9 + 1;
      puVar4 = puVar4 + 1;
      if (3 < iVar9) {
        return (ulonglong)puVar4 & 0xffffffffffffff00;
      }
    }
    if ((uVar5 == 0) || (*(longlong *)(uVar5 + 0x2d8) < 1)) goto LAB_7ff6b4b4a9e5;
  }
  local_res8 = 0;
  puVar4 = (ulonglong *)FUN_7ff6b4b60730(param_2,(longlong)param_1,uVar5,&local_res8);
  if ((char)puVar4 == '\0') {
LAB_7ff6b4b4a9e5:
    return (ulonglong)puVar4 & 0xffffffffffffff00;
  }
  sVar10 = 0;
  sVar13 = 0;
  sVar7 = 0;
  sVar11 = 0;
  sVar12 = 0;
  sVar6 = 0;
  lVar2 = *(longlong *)(param_2 + 0x98);
  if (lVar2 == 0) {
LAB_7ff6b4b4ab2c:
    if (0 < sVar7) {
      local_res8 = *param_3;
      local_resc = *(ushort *)(param_3 + 1);
      puVar4 = (ulonglong *)(ulonglong)local_resc;
      if (uVar5 != 0) {
        puVar4 = (ulonglong *)
                 FUN_7ff6b4b608f0(param_2,(short *)&local_res8,uVar5,param_4,sVar10,sVar7,sVar11,
                                  sVar12,sVar13,sVar6,'\0');
        if ((char)puVar4 != '\0') goto LAB_7ff6b4b4ab99;
      }
    }
    uVar5 = (ulonglong)puVar4 & 0xffffffffffffff00;
  }
  else {
    puVar4 = (ulonglong *)(longlong)(char)*(byte *)(param_2 + 200);
    if (4 < *(byte *)(param_2 + 200)) {
LAB_7ff6b4b4ab14:
      if (lVar2 != 0) {
        puVar4 = (ulonglong *)(longlong)*(char *)(param_2 + 200);
        sVar10 = *(short *)(lVar2 + 0x66 + (longlong)puVar4 * 2);
        sVar7 = *(short *)(lVar2 + 0x70 + (longlong)puVar4 * 2);
      }
      goto LAB_7ff6b4b4ab2c;
    }
    sVar7 = *(short *)(lVar2 + 0x5c + (longlong)puVar4 * 2);
    sVar6 = *(short *)(lVar2 + 0x84 + (longlong)puVar4 * 2);
    sVar10 = *(short *)(lVar2 + 0x52 + (longlong)puVar4 * 2);
    sVar11 = *(short *)(lVar2 + 0x3e + (longlong)puVar4 * 2);
    sVar12 = *(short *)(lVar2 + 0x48 + (longlong)puVar4 * 2);
    sVar13 = *(short *)(lVar2 + 0x7a + (longlong)puVar4 * 2);
    local_res8 = CONCAT22(local_res8._2_2_,sVar6);
    if (sVar7 < 1) goto LAB_7ff6b4b4ab14;
    local_48 = *param_3;
    local_44 = *(ushort *)(param_3 + 1);
    puVar4 = (ulonglong *)(ulonglong)local_44;
    if (uVar5 == 0) goto LAB_7ff6b4b4ab14;
    puVar4 = (ulonglong *)
             FUN_7ff6b4b608f0(param_2,(short *)&local_48,uVar5,param_4,sVar10,sVar7,sVar11,sVar12,
                              sVar13,sVar6,'\x01');
    if ((char)puVar4 == '\0') {
      sVar6 = (short)local_res8;
      goto LAB_7ff6b4b4ab14;
    }
LAB_7ff6b4b4ab99:
    uVar5 = FUN_7ff6b4b60b40(param_2,*(longlong *)(uVar5 + 0x18),param_5,param_6);
    uVar5 = CONCAT71((int7)(uVar5 >> 8),1);
  }
  return uVar5;
}



// ===== sub_1ABF0  FUN_7ff6b4b4abf0  size=838 =====

void FUN_7ff6b4b4abf0(longlong *param_1)

{
  undefined8 uVar1;
  
  if (param_1[1] != 0) {
    uVar1 = *(undefined8 *)(param_1[1] + 0x20);
    (**(code **)(*param_1 + 0x80))(param_1,1);
    FUN_7ff6b4b65bd0(1,L"DuelBotCreature.cpp",0xb88,
                     L"[creature] brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, targetId:0x%I64x, properties. x:%hd, y:%hd, z:%hd, yaw:%hd, hp:%d, sp:%hd, stance:%hhd, linkTarget:0x%I64x, linkType:%hhd, linkState:%hhd, linkStage:%hhd, effectAttr:0x%I64x, effectAttr2:0x%I64x, effectFlag:0x%I64x, effectFlag2:0x%I64x, dead:%hhd, invisible:%d, blockMove:%d, blockSkill:%d, blockPhysicalSkill:%d, blockForceSkill:%d, immuneDamage:%d, immuneDebuff:%d, exceptionTarget:%d, exceptionDetect:%d, exceptionHostileTarget:%d, immuneCastingDelay:%d"
                     ,(char)uVar1);
  }
  return;
}



// ===== sub_1AF40  FUN_7ff6b4b4af40  size=43 =====

void FUN_7ff6b4b4af40(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x40,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_1AF80  FUN_7ff6b4b4af80  size=224 =====

undefined8 *
FUN_7ff6b4b4af80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_7ff6b4b4eed0(param_1,param_2,param_3,param_4);
  *param_1 = &PTR_FUN_7ff6b4bcef40;
  param_1[0x148] = param_3;
  *(undefined1 *)((longlong)param_1 + 0xa5c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xa5e) = 0;
  *(undefined1 *)((longlong)param_1 + 0xa62) = 0;
  *(undefined4 *)((longlong)param_1 + 0xa64) = 0;
  *(undefined2 *)(param_1 + 0x14d) = 0;
  *(undefined4 *)((longlong)param_1 + 0xa6c) = 0;
  param_1[0x150] = 0;
  uVar1 = (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                    (DAT_7ff6b4bfba38,0x20,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x3c,uVar1);
  param_1[0x14f] = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(undefined8 *)(param_1[0x14f] + 8) = param_1[0x14f];
  *(undefined8 *)(param_1[0x14f] + 0x10) = param_1[0x14f];
  *(undefined1 *)(param_1[0x14f] + 0x1c) = 1;
  *(undefined1 *)(param_1[0x14f] + 0x1d) = 1;
  LOCK();
  DAT_7ff6b4c02140 = DAT_7ff6b4c02140 + 1;
  UNLOCK();
  *(undefined4 *)(param_1 + 2) = 3;
  return param_1;
}



// ===== sub_1B060  FUN_7ff6b4b4b060  size=23 =====

undefined8 * FUN_7ff6b4b4b060(undefined8 *param_1)

{
  FUN_7ff6b4b4b0d0(param_1);
  return param_1;
}



// ===== sub_1B080  FUN_7ff6b4b4b080  size=79 =====

void FUN_7ff6b4b4b080(longlong param_1)

{
  undefined8 local_res10 [3];
  
  FUN_7ff6b4b4c500(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b4b0cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_1ED50  FUN_7ff6b4b4ed50  size=101 =====

void FUN_7ff6b4b4ed50(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_7ff6b4b65bd0(1,L"DuelBotCreature.cpp",0xea,
                     L"[round] creature round start. brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, job:%hhd"
                     ,(char)*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x20));
  }
  FUN_7ff6b4b4d360(param_1);
  return;
}



// ===== sub_1EDE0  FUN_7ff6b4b4ede0  size=233 =====

undefined2 *
FUN_7ff6b4b4ede0(undefined2 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *(undefined8 **)(param_1 + 8) = param_2;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 5;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_7ff6b4b603a0((undefined8 *)(param_1 + 0xc),0);
  *(undefined ***)(param_1 + 0xc) = &PTR_FUN_7ff6b4bcf5d0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7c) = param_4;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    uVar5 = param_2[4];
    uVar6 = param_2[5];
    *(undefined8 *)(param_1 + 0x4c) = *param_2;
    *(undefined8 *)(param_1 + 0x50) = uVar2;
    *(undefined8 *)(param_1 + 0x54) = uVar3;
    *(undefined8 *)(param_1 + 0x58) = uVar4;
    *(undefined8 *)(param_1 + 0x5c) = uVar5;
    *(undefined8 *)(param_1 + 0x60) = uVar6;
    *(undefined1 *)((longlong)param_1 + 0xe1) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x66);
  *(undefined4 *)(param_1 + 0x66) = 0;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x68) = iVar1;
  }
  return param_1;
}



// ===== sub_1EED0  FUN_7ff6b4b4eed0  size=237 =====

undefined8 *
FUN_7ff6b4b4eed0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_7ff6b4b43c40(param_1,param_2);
  *param_1 = &PTR_FUN_7ff6b4bcf670;
  FUN_7ff6b4b61380(param_1 + 0x71);
  FUN_7ff6b4b38050(param_1 + 0x7c);
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  memset(param_1 + 0x11b,0,0x50);
  memset(param_1 + 0x125,0,0xa0);
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  *(undefined4 *)(param_1 + 0x13b) = 0;
  uVar1 = 0;
  uVar2 = 0x50;
  memset((void *)((longlong)param_1 + 0x9dc),0,0x50);
  *(undefined4 *)((longlong)param_1 + 0xa2c) = 0;
  param_1[0x146] = 0;
  *(undefined1 *)((longlong)param_1 + 0xa39) = 0;
  LOCK();
  DAT_7ff6b4c02100 = DAT_7ff6b4c02100 + 1;
  UNLOCK();
  *(undefined4 *)(param_1 + 2) = 1;
  FUN_7ff6b4b43ec0((longlong)param_1,uVar1,uVar2,param_4);
  return param_1;
}



// ===== sub_1EFC0  FUN_7ff6b4b4efc0  size=23 =====

undefined8 *
FUN_7ff6b4b4efc0(undefined8 *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  FUN_7ff6b4b4f030(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_1EFE0  FUN_7ff6b4b4efe0  size=74 =====

void FUN_7ff6b4b4efe0(undefined8 *param_1)

{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    FUN_7ff6b4b51f90((undefined4 *)*param_1,(undefined4 *)param_1[1]);
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*param_1,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_1F030  FUN_7ff6b4b4f030  size=146 =====

void FUN_7ff6b4b4f030(undefined8 *param_1,undefined8 param_2,wchar_t *param_3,undefined8 param_4)

{
  *param_1 = &PTR_FUN_7ff6b4bcf670;
  LOCK();
  DAT_7ff6b4c02100 = DAT_7ff6b4c02100 + -1;
  UNLOCK();
  if ((undefined4 *)param_1[0x117] != (undefined4 *)0x0) {
    FUN_7ff6b4b51f90((undefined4 *)param_1[0x117],(undefined4 *)param_1[0x118]);
    param_4 = 0x40;
    param_3 = 
    L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
    ;
    param_2 = param_1[0x117];
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))();
  }
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  FUN_7ff6b4b61940(param_1 + 0x71);
  FUN_7ff6b4b43df0(param_1,param_2,param_3,param_4);
  return;
}



// ===== sub_1F0D0  FUN_7ff6b4b4f0d0  size=77 =====

void FUN_7ff6b4b4f0d0(longlong *param_1)

{
  if ((param_1[5] != 0) && (0 < param_1[0x5b])) {
    if (param_1[6] != 0) {
      FUN_7ff6b4b3c430(param_1[6]);
      FUN_7ff6b4b3c510(param_1[6]);
    }
    (**(code **)(*param_1 + 0xc0))(param_1,0);
    FUN_7ff6b4b4f350(param_1);
  }
  return;
}



// ===== sub_28BA0  FUN_7ff6b4b58ba0  size=283 =====

void FUN_7ff6b4b58ba0(longlong param_1,short param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  
  iVar6 = 0;
  if (param_2 < 1) {
    return;
  }
  plVar4 = (longlong *)(param_1 + 0x40);
  do {
    iVar3 = 0;
    plVar2 = plVar4;
    do {
      lVar5 = *plVar2;
      if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x18) == *param_3)) {
        if (lVar5 == 0) break;
        iVar3 = *(int *)(lVar5 + 0x10);
        if (iVar3 != 1) {
          if (iVar3 == 2) break;
          if (iVar3 != 3) {
            if (iVar3 == 4) break;
            FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0x8f6,
                             L"== CRASH == unexpected creature type:%d",
                             (char)*(undefined4 *)(lVar5 + 0x10));
            FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",0x8f6,L"== CRASH == unexpected creature type:%d"
                             ,(ulonglong)*(uint *)(lVar5 + 0x10));
          }
        }
        lVar5 = 4;
        do {
          if ((((*plVar4 != 0) &&
               (plVar2 = *(longlong **)(*plVar4 + 0x28), plVar2 != (longlong *)0x0)) &&
              (cVar1 = (**(code **)(*plVar2 + 0x170))(plVar2), cVar1 != '\0')) &&
             (plVar2 = (longlong *)(**(code **)(*plVar2 + 0x168))(plVar2), plVar2 != (longlong *)0x0
             )) {
            (**(code **)(*plVar2 + 0x50))(plVar2,1);
          }
          plVar4 = plVar4 + 1;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
        return;
      }
      iVar3 = iVar3 + 1;
      plVar2 = plVar2 + 1;
    } while (iVar3 < 4);
    iVar6 = iVar6 + 1;
    param_3 = param_3 + 1;
    if (param_2 <= iVar6) {
      return;
    }
  } while( true );
}


