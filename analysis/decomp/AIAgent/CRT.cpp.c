// #### module: CRT.cpp   (631 functions) ####

// ===== sub_5BD10  FUN_18005bd10  size=447 =====

ulonglong FUN_18005bd10(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  uint7 extraout_var;
  longlong lVar5;
  int local_res10 [4];
  longlong local_res20;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  uVar3 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar2 = (int)uVar3;
  if (iVar2 < 1) {
    return uVar3 & 0xffffffffffffff00;
  }
  local_res10[0] = iVar2;
  plVar4 = FUN_180074d50(param_3 + 8,&local_res20,local_res10);
  if ((local_res20 != *(longlong *)(param_3 + 0x10)) && (local_res20 != -0x18)) {
    lVar5 = 0;
    local_res10[0] = iVar2;
    FUN_180074d50(param_3 + 8,&local_res20,local_res10);
    if (local_res20 != *(longlong *)(param_3 + 0x10)) {
      lVar5 = local_res20 + 0x18;
    }
    uVar1 = *(uint *)(lVar5 + 0xc);
    plVar4 = (longlong *)(ulonglong)uVar1;
    if ((uVar1 != 0) && (uVar1 == 0x1000054)) {
      FUN_180077320(param_4,0x2000068,'\0');
      plVar4 = (longlong *)((ulonglong)extraout_var << 8);
    }
  }
  return (ulonglong)plVar4 & 0xffffffffffffff00;
}



// ===== sub_5BED0  FUN_18005bed0  size=564 =====

ulonglong FUN_18005bed0(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined7 extraout_var;
  uint7 extraout_var_00;
  longlong *plVar7;
  uint7 extraout_var_01;
  int local_res10 [2];
  longlong local_res20;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  iVar5 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar6 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  if (((0 < iVar6) &&
      (local_res10[0] = iVar6, FUN_180074d50(param_3 + 8,&local_res20,local_res10),
      local_res20 != *(longlong *)(param_3 + 0x10))) && (local_res20 != -0x18)) {
    local_res10[0] = iVar6;
    FUN_180074d50(param_3 + 8,&local_res20,local_res10);
  }
  bVar4 = FUN_1800770e0(param_4,0x200005d);
  plVar7 = (longlong *)CONCAT71(extraout_var,bVar4);
  if (bVar4 == 1) {
    FUN_180077320(param_4,0x200005d,'\0');
    plVar7 = (longlong *)((ulonglong)extraout_var_00 << 8);
  }
  if (0x37 < iVar5) {
    lVar1 = *(longlong *)(param_4 + 0x60);
    bVar3 = false;
    plVar7 = (longlong *)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5);
    if (((longlong *)0x45 < plVar7) &&
       (plVar7 = *(longlong **)(lVar1 + 0x8a0), plVar7 != *(longlong **)(lVar1 + 0x8a8))) {
      do {
        lVar2 = *plVar7;
        bVar4 = 0;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
          bVar4 = 1;
        }
        plVar7 = plVar7 + 1;
        bVar3 = (bool)(bVar3 | bVar4);
      } while (plVar7 != *(longlong **)(lVar1 + 0x8a8));
      if (bVar3) {
        FUN_180077320(param_4,0x2000045,'\0');
        plVar7 = (longlong *)((ulonglong)extraout_var_01 << 8);
      }
    }
  }
  return (ulonglong)plVar7 & 0xffffffffffffff00;
}



// ===== sub_5C110  FUN_18005c110  size=550 =====

ulonglong FUN_18005c110(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  undefined7 extraout_var;
  uint7 extraout_var_00;
  longlong lVar6;
  int local_res10 [2];
  longlong local_res20;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  iVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  plVar5 = (longlong *)(**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar4 = (int)plVar5;
  if (((0 < iVar4) &&
      (local_res10[0] = iVar4, plVar5 = FUN_180074d50(param_3 + 8,&local_res20,local_res10),
      local_res20 != *(longlong *)(param_3 + 0x10))) && (local_res20 != -0x18)) {
    lVar6 = 0;
    local_res10[0] = iVar4;
    FUN_180074d50(param_3 + 8,&local_res20,local_res10);
    if (local_res20 != *(longlong *)(param_3 + 0x10)) {
      lVar6 = local_res20 + 0x18;
    }
    uVar1 = *(uint *)(lVar6 + 0xc);
    plVar5 = (longlong *)(ulonglong)uVar1;
    if ((uVar1 != 0) && (uVar1 == 0x500003c)) {
      if (iVar3 < 0x3c) {
        bVar2 = FUN_180077060(param_4,0x2000045);
        if (bVar2 == 1) {
          FUN_180077320(param_4,0x2000045,'\0');
        }
        bVar2 = FUN_180077060(param_4,0x2000069);
        if (bVar2 == 1) {
          FUN_180077320(param_4,0x2000069,'\0');
        }
      }
      bVar2 = FUN_180077060(param_4,9);
      plVar5 = (longlong *)CONCAT71(extraout_var,bVar2);
      if (bVar2 == 1) {
        FUN_180077320(param_4,9,'\x01');
        plVar5 = (longlong *)((ulonglong)extraout_var_00 << 8);
      }
    }
  }
  return (ulonglong)plVar5 & 0xffffffffffffff00;
}



// ===== sub_5C340  FUN_18005c340  size=389 =====

ulonglong FUN_18005c340(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  uint7 extraout_var;
  longlong lVar5;
  byte bVar6;
  int local_res10 [4];
  longlong local_res20;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  plVar4 = (longlong *)(**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar3 = (int)plVar4;
  if (((0 < iVar3) &&
      (local_res10[0] = iVar3, plVar4 = FUN_180074d50(param_3 + 8,&local_res20,local_res10),
      local_res20 != *(longlong *)(param_3 + 0x10))) && (local_res20 != -0x18)) {
    lVar5 = 0;
    local_res10[0] = iVar3;
    FUN_180074d50(param_3 + 8,&local_res20,local_res10);
    if (local_res20 != *(longlong *)(param_3 + 0x10)) {
      lVar5 = local_res20 + 0x18;
    }
    uVar1 = *(uint *)(lVar5 + 0xc);
    plVar4 = (longlong *)(ulonglong)uVar1;
    if ((uVar1 != 0) && (uVar1 == 0x2000068)) {
      lVar5 = *(longlong *)(param_4 + 0x60);
      bVar6 = 0;
      plVar4 = (longlong *)(*(longlong *)(param_4 + 0x68) - lVar5 >> 5);
      if ((longlong *)0x68 < plVar4) {
        plVar4 = *(longlong **)(lVar5 + 0xd00);
        if (plVar4 != *(longlong **)(lVar5 + 0xd08)) {
          do {
            lVar2 = *plVar4;
            plVar4 = plVar4 + 1;
            bVar6 = bVar6 | *(byte *)(lVar2 + 0x41);
          } while (plVar4 != *(longlong **)(lVar5 + 0xd08));
          if (bVar6 == 1) {
            FUN_180077320(param_4,0x2000068,'\0');
            plVar4 = (longlong *)((ulonglong)extraout_var << 8);
          }
        }
      }
    }
  }
  return (ulonglong)plVar4 & 0xffffffffffffff00;
}



// ===== sub_5C4D0  FUN_18005c4d0  size=992 =====

longlong FUN_18005c4d0(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  longlong *plVar11;
  undefined7 extraout_var;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  uint7 uVar12;
  bool bVar13;
  int local_res10 [4];
  longlong local_res20;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  cVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x35);
  cVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe);
  iVar10 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  if (0 < iVar10) {
    local_res10[0] = iVar10;
    FUN_180074d50(param_3 + 8,&local_res20,local_res10);
    if ((local_res20 != *(longlong *)(param_3 + 0x10)) && (local_res20 != -0x18)) {
      local_res10[0] = iVar10;
      FUN_180074d50(param_3 + 8,&local_res20,local_res10);
    }
  }
  if ((cVar4 == '\x01') && (cVar5 == '\x01')) {
    bVar6 = FUN_1800770e0(param_4,0x2000041);
    if (bVar6 == 1) {
      FUN_180077320(param_4,0x2000041,'\x01');
      FUN_180077320(param_4,0xc,'\x01');
    }
    bVar7 = FUN_1800770e0(param_4,0x200005d);
    if (bVar7 == 1) {
      FUN_180077320(param_4,0x200005d,'\x01');
    }
    bVar8 = FUN_1800770e0(param_4,0x200004e);
    if (bVar8 == 1) {
      FUN_180077320(param_4,0x200004e,'\x01');
    }
    bVar9 = FUN_1800770e0(param_4,0x2000058);
    if (bVar9 == 1) {
      FUN_180077320(param_4,0x2000058,'\x01');
    }
    bVar13 = bVar9 == 1 || (bVar8 == 1 || (bVar7 == 1 || bVar6 == 1));
    lVar1 = *(longlong *)(param_4 + 0x60);
    bVar3 = false;
    if ((0x69 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar11 = *(longlong **)(lVar1 + 0xd20), plVar11 != *(longlong **)(lVar1 + 0xd28))) {
      do {
        lVar2 = *plVar11;
        bVar6 = 0;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
          bVar6 = 1;
        }
        plVar11 = plVar11 + 1;
        bVar3 = (bool)(bVar3 | bVar6);
      } while (plVar11 != *(longlong **)(lVar1 + 0xd28));
      if (bVar3) {
        FUN_180077320(param_4,0x2000069,'\x01');
        bVar13 = true;
      }
    }
    bVar6 = FUN_1800770e0(param_4,0x200003c);
    if (bVar6 == 1) {
      FUN_180077320(param_4,0x200003c,'\x01');
      bVar13 = true;
    }
    lVar1 = *(longlong *)(param_4 + 0x60);
    bVar3 = false;
    if ((0x65 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar11 = *(longlong **)(lVar1 + 0xca0), plVar11 != *(longlong **)(lVar1 + 0xca8))) {
      do {
        lVar2 = *plVar11;
        bVar6 = 0;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
          bVar6 = 1;
        }
        plVar11 = plVar11 + 1;
        bVar3 = (bool)(bVar3 | bVar6);
      } while (plVar11 != *(longlong **)(lVar1 + 0xca8));
      if (bVar3) {
        FUN_180077320(param_4,0x2000065,'\x01');
        return CONCAT71(extraout_var,1);
      }
    }
    if (bVar13) {
      return 1;
    }
  }
  bVar6 = FUN_1800770e0(param_4,0x200005d);
  uVar12 = extraout_var_00;
  if (bVar6 == 1) {
    FUN_180077320(param_4,0x200005d,'\0');
    uVar12 = extraout_var_01;
  }
  return (ulonglong)uVar12 << 8;
}



// ===== sub_5C8B0  FUN_18005c8b0  size=393 =====

ulonglong FUN_18005c8b0(undefined8 param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  longlong *plVar2;
  longlong local_res10;
  undefined8 local_res20;
  
  local_res20 = param_4;
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  plVar2 = (longlong *)(**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar1 = (int)plVar2;
  if (0 < iVar1) {
    local_res20._0_4_ = iVar1;
    plVar2 = FUN_180074d50(param_3 + 8,&local_res10,(long *)&local_res20);
    if ((local_res10 != *(longlong *)(param_3 + 0x10)) && (local_res10 != -0x18)) {
      local_res20 = CONCAT44(local_res20._4_4_,iVar1);
      plVar2 = FUN_180074d50(param_3 + 8,&local_res10,(long *)&local_res20);
    }
  }
  return (ulonglong)plVar2 & 0xffffffffffffff00;
}



// ===== sub_5CA40  FUN_18005ca40  size=693 =====

ulonglong FUN_18005ca40(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  uint7 extraout_var;
  int local_res10 [2];
  longlong local_res20;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  plVar7 = (longlong *)(**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar6 = (int)plVar7;
  if (((0 < iVar6) &&
      (local_res10[0] = iVar6, plVar7 = FUN_180074d50(param_3 + 8,&local_res20,local_res10),
      local_res20 != *(longlong *)(param_3 + 0x10))) && (local_res20 != -0x18)) {
    local_res10[0] = iVar6;
    plVar7 = FUN_180074d50(param_3 + 8,&local_res20,local_res10);
  }
  if (cVar5 == '\x01') {
    lVar1 = *(longlong *)(param_4 + 0x60);
    bVar3 = false;
    if ((0x45 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar7 = *(longlong **)(lVar1 + 0x8a0), plVar7 != *(longlong **)(lVar1 + 0x8a8))) {
      do {
        lVar2 = *plVar7;
        bVar4 = 0;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
          bVar4 = 1;
        }
        plVar7 = plVar7 + 1;
        bVar3 = (bool)(bVar3 | bVar4);
      } while (plVar7 != *(longlong **)(lVar1 + 0x8a8));
      if (bVar3) {
        FUN_180077320(param_4,0x2000045,'\x01');
      }
    }
    lVar1 = *(longlong *)(param_4 + 0x60);
    bVar3 = false;
    plVar7 = (longlong *)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5);
    if (((longlong *)0x9 < plVar7) &&
       (plVar7 = *(longlong **)(lVar1 + 0x120), plVar7 != *(longlong **)(lVar1 + 0x128))) {
      do {
        lVar2 = *plVar7;
        bVar4 = 0;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
          bVar4 = 1;
        }
        plVar7 = plVar7 + 1;
        bVar3 = (bool)(bVar3 | bVar4);
      } while (plVar7 != *(longlong **)(lVar1 + 0x128));
      if (bVar3) {
        FUN_180077320(param_4,9,'\x01');
        plVar7 = (longlong *)((ulonglong)extraout_var << 8);
      }
    }
  }
  return (ulonglong)plVar7 & 0xffffffffffffff00;
}



// ===== sub_5CD00  FUN_18005cd00  size=478 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18005cd00(longlong param_1,int param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  byte bVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined7 extraout_var;
  byte bVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_78 [32];
  int local_58 [16];
  ulonglong local_18;
  
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_78;
  local_58[0] = 0x9c4;
  local_58[1] = 0x898;
  local_58[2] = 0x76c;
  local_58[3] = 0x6a4;
  local_58[4] = 0x578;
  local_58[5] = 0x44c;
  local_58[6] = 900;
  local_58[7] = 600;
  local_58[8] = 0x2000018;
  local_58[9] = 0x2000019;
  local_58[10] = 0x200001a;
  local_58[0xb] = 0x200001b;
  local_58[0xc] = 0x200001c;
  local_58[0xd] = 0x200001d;
  local_58[0xe] = 0x200001e;
  local_58[0xf] = 0x200001f;
  uVar6 = local_18;
  if (499 < param_2) {
    uVar1 = *(uint *)(param_3 + 0xd8);
    uVar6 = (ulonglong)uVar1;
    if ((uVar1 < 0x13881) || (89999 < uVar1)) {
      bVar5 = 0;
      if ((*(longlong *)(param_1 + 0x10) == 0) ||
         (cVar4 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))(), cVar4 != '\0')) {
        lVar9 = 0;
        do {
          if (*(int *)((longlong)local_58 + lVar9) <= param_2) {
            uVar1 = *(uint *)((longlong)local_58 + lVar9 + 0x20);
            lVar2 = *(longlong *)(param_3 + 0x60);
            bVar8 = 0;
            if (((ulonglong)(uVar1 & 0xffffff) <
                 (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar2 >> 5)) && (uVar1 != 0xffffffff))
            {
              lVar10 = (ulonglong)(uVar1 & 0xffffff) * 0x20;
              plVar7 = *(longlong **)(lVar10 + lVar2);
              plVar3 = *(longlong **)(lVar10 + 8 + lVar2);
              if (plVar7 != plVar3) {
                do {
                  lVar2 = *plVar7;
                  plVar7 = plVar7 + 1;
                  bVar8 = bVar8 | *(byte *)(lVar2 + 0x41);
                } while (plVar7 != plVar3);
                if (bVar8 != 0) {
                  FUN_180077320(param_3,uVar1,'\0');
                  return CONCAT71(extraout_var,1);
                }
              }
            }
          }
          lVar9 = lVar9 + 4;
        } while (lVar9 < 0x20);
      }
      bVar8 = FUN_1800770e0(param_3,0x2000067);
      if (bVar8 == 1) {
        bVar5 = FUN_180077320(param_3,0x2000067,'\0');
      }
      bVar8 = FUN_1800770e0(param_3,0x2000047);
      if (bVar8 == 1) {
        bVar5 = FUN_180077320(param_3,0x2000047,'\0');
      }
      return (ulonglong)bVar5;
    }
  }
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_5CEE0  FUN_18005cee0  size=1272 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18005cee0(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined **ppuVar11;
  wchar_t *pwVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined1 auStack_198 [32];
  wchar_t *local_178;
  wchar_t *local_170;
  wchar_t *local_168;
  undefined4 local_160;
  wchar_t *local_158;
  undefined4 local_150;
  wchar_t *local_148;
  uint local_140;
  wchar_t *local_138;
  uint local_130;
  wchar_t *local_128;
  uint local_120;
  undefined4 local_118;
  char local_108;
  char local_107;
  char local_106;
  char local_105;
  char local_104;
  char local_103;
  int local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  longlong local_e8;
  longlong local_e0;
  undefined4 local_d8 [2];
  undefined *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined *local_50;
  ulonglong local_48;
  
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_198;
  local_e8 = param_1;
  local_e0 = param_4;
  local_100 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  local_103 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  local_107 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  local_105 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  local_108 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  local_106 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  local_104 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  local_fc = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  local_f8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  local_f0 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_f4 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  bVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x3d);
  bVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x3e);
  bVar6 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x3f);
  plVar2 = *(longlong **)(param_1 + 8);
  local_118 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0xe);
  local_130 = (uint)bVar5;
  local_120 = (uint)bVar6;
  local_128 = L"FALSE";
  if (local_104 != '\0') {
    local_128 = L"TRUE";
  }
  local_138 = L"FALSE";
  if (local_106 != '\0') {
    local_138 = L"TRUE";
  }
  local_140 = (uint)bVar4;
  local_148 = L"FALSE";
  local_158 = L"FALSE";
  if (local_108 != '\0') {
    local_148 = L"TRUE";
  }
  local_168 = L"FALSE";
  if (local_107 != '\0') {
    local_158 = L"TRUE";
  }
  local_150 = local_f8;
  if (local_105 != '\0') {
    local_168 = L"TRUE";
  }
  local_160 = local_f0;
  local_170 = (wchar_t *)CONCAT44(local_170._4_4_,local_f4);
  local_178 = L"FALSE";
  if (local_103 != '\0') {
    local_178 = L"TRUE";
  }
  pwVar12 = L"FALSE";
  if (local_100 != 0) {
    pwVar12 = L"TRUE";
  }
  (**(code **)(*plVar2 + 0x28))
            (plVar2,
             L"[COMBO-DEBUG / CURRENT TARGET STATUS] LINK:%s/%ims DOWN:%s/%ims KNEEL:%s/%ims STUN:%s/%ims MIDAIR1:%s/%ims MIDAIR2:%s/%ims MIDAIR3:%s/%ims <TIME TICK:%i>"
             ,pwVar12,local_fc);
  local_d0 = &DAT_1800951d0;
  local_d8[0] = 0x200004f;
  local_c0 = &DAT_1800951b8;
  local_c8 = 0x2000052;
  local_b0 = &DAT_18009527c;
  local_b8 = 0x200003c;
  local_a0 = &DAT_1800951e8;
  local_a8 = 0x200004c;
  local_90 = &DAT_1800952b4;
  local_98 = 0x2000038;
  local_80 = &DAT_180095188;
  local_88 = 0x2000056;
  local_78 = 0x200003e;
  local_68 = 0x200004e;
  local_70 = &DAT_180095260;
  local_58 = 0x2000041;
  ppuVar11 = &local_d0;
  local_60 = &DAT_1800951d8;
  lVar14 = 9;
  local_50 = &DAT_180095240;
  do {
    plVar2 = *(longlong **)(local_e8 + 8);
    uVar7 = (**(code **)(**(longlong **)(local_e8 + 0x10) + 0x38))
                      (*(longlong **)(local_e8 + 0x10),0xe);
    uVar1 = *(uint *)(ppuVar11 + -1);
    bVar4 = 0;
    uVar10 = (ulonglong)(uVar1 & 0xffffff);
    uVar13 = *(longlong *)(local_e0 + 0x68) - *(longlong *)(local_e0 + 0x60) >> 5;
    if ((uVar10 < uVar13) && (uVar1 != 0xffffffff)) {
      puVar9 = (undefined8 *)(uVar10 * 0x20 + *(longlong *)(local_e0 + 0x60));
      for (plVar8 = (longlong *)*puVar9; plVar8 != (longlong *)puVar9[1]; plVar8 = plVar8 + 1) {
        bVar4 = bVar4 | *(byte *)(*plVar8 + 0x39);
      }
    }
    bVar5 = 0;
    if ((uVar10 < uVar13) && (uVar1 != 0xffffffff)) {
      puVar9 = (undefined8 *)(uVar10 * 0x20 + *(longlong *)(local_e0 + 0x60));
      for (plVar8 = (longlong *)*puVar9; plVar8 != (longlong *)puVar9[1]; plVar8 = plVar8 + 1) {
        bVar6 = 0;
        if (*(char *)(*(longlong *)(*plVar8 + 0x48) + 0xc) != '\0') {
          bVar6 = *(byte *)(*plVar8 + 0x38);
        }
        bVar5 = bVar5 | bVar6;
      }
    }
    lVar3 = *plVar2;
    bVar6 = FUN_1800765c0(local_e0,uVar1);
    local_168 = (wchar_t *)CONCAT44(local_168._4_4_,uVar7);
    local_170 = L"FALSE";
    if (bVar6 != 0) {
      local_170 = L"TRUE";
    }
    local_178 = L"FALSE";
    if (bVar4 != 0) {
      local_178 = L"TRUE";
    }
    pwVar12 = L"FALSE";
    if (bVar5 != 0) {
      pwVar12 = L"TRUE";
    }
    (**(code **)(lVar3 + 0x28))
              (plVar2,L"[COMBO-DEBUG / SKILL STATUS] %s , AV:%s, COOL:%s, EFF:%s <TIME TICK:%i>",
               *ppuVar11,pwVar12);
    ppuVar11 = ppuVar11 + 2;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  return;
}



// ===== sub_5D3E0  FUN_18005d3e0  size=1857 =====

undefined8 FUN_18005d3e0(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined8 uVar17;
  uint7 extraout_var;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  uint7 extraout_var_02;
  uint7 extraout_var_03;
  uint7 extraout_var_04;
  uint7 extraout_var_05;
  uint7 extraout_var_06;
  uint7 extraout_var_07;
  uint7 extraout_var_08;
  uint7 extraout_var_09;
  uint7 extraout_var_10;
  uint7 extraout_var_11;
  uint7 uVar18;
  byte bVar19;
  longlong lVar20;
  int local_58 [2];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  longlong local_30;
  
  uVar14 = FUN_1800489e0(param_1,param_2,param_3,param_4);
  if ((char)uVar14 != '\0') {
    return CONCAT71((int7)(uVar14 >> 8),1);
  }
  iVar11 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  local_40 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  local_48 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  local_38 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  local_44 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_3c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xeb);
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xee);
  cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xec);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x40);
  iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))();
  local_50 = 0;
  if (0 < iVar13) {
    local_58[0] = iVar13;
    FUN_180074d50(param_3 + 8,&local_30,local_58);
    if ((local_30 != *(longlong *)(param_3 + 0x10)) && (local_30 != -0x18)) {
      lVar20 = 0;
      local_58[0] = iVar13;
      FUN_180074d50(param_3 + 8,&local_30,local_58);
      if (local_30 != *(longlong *)(param_3 + 0x10)) {
        lVar20 = local_30 + 0x18;
      }
      local_50 = *(int *)(lVar20 + 0xc);
    }
  }
  iVar13 = *(int *)(param_4 + 0xd8);
  bVar1 = false;
  if ((((((cVar3 != '\0') || (cVar4 != '\0')) || (cVar2 != '\0')) ||
       ((cVar5 != '\0' || (cVar6 != '\0')))) || (cVar7 != '\0')) || (local_48 != 0)) {
    bVar1 = true;
  }
  lVar20 = *(longlong *)(param_4 + 0x60);
  bVar19 = 0;
  uVar14 = *(longlong *)(param_4 + 0x68) - lVar20 >> 5;
  if (0x52 < uVar14) {
    plVar15 = *(longlong **)(lVar20 + 0xa40);
    if (plVar15 != *(longlong **)(lVar20 + 0xa48)) {
      do {
        lVar16 = *plVar15;
        plVar15 = plVar15 + 1;
        bVar19 = bVar19 | *(byte *)(lVar16 + 0x39);
      } while (plVar15 != *(longlong **)(lVar20 + 0xa48));
      if (bVar19 == 1) goto LAB_18005d75f;
    }
  }
  if (0x3c < uVar14) {
    for (lVar16 = *(longlong *)(lVar20 + 0x780); lVar16 != *(longlong *)(lVar20 + 0x788);
        lVar16 = lVar16 + 8) {
    }
  }
LAB_18005d75f:
  if (0 < local_40) {
    FUN_1800771e0(param_4,0x2000048);
  }
  FUN_1800771e0(param_4,0x2000063);
  FUN_1800771e0(param_4,0x2000039);
  FUN_1800771e0(param_4,0x200003d);
  FUN_1800771e0(param_4,0x2000056);
  if ((iVar11 != 3) && (iVar11 != 9)) {
    FUN_1800771e0(param_4,0x2000058);
  }
  FUN_1800771e0(param_4,0x200004f);
  if ((param_1[2] == 0) ||
     (cVar10 = (**(code **)(*(longlong *)param_1[2] + 0x30))((longlong *)param_1[2],7,1),
     cVar10 == '\x01')) {
    FUN_1800771e0(param_4,0x200005a);
    FUN_1800771e0(param_4,0x2000036);
    FUN_1800771e0(param_4,0x2000051);
  }
  FUN_1800771e0(param_4,0x2000047);
  FUN_1800771e0(param_4,0x2000067);
  FUN_1800771e0(param_4,0x2000059);
  FUN_1800771e0(param_4,0x2000060);
  FUN_1800771e0(param_4,0x2000042);
  FUN_1800771e0(param_4,0x2000045);
  FUN_1800771e0(param_4,0x200003f);
  if ((local_50 != 0) &&
     (uVar17 = FUN_180041c20(0x200003c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
     (char)uVar17 == '\x01')) {
    FUN_1800771e0(param_4,0x200003f);
  }
  FUN_1800771e0(param_4,0x2000064);
  uVar18 = extraout_var;
  if (bVar1) {
    FUN_1800771e0(param_4,0x200004c);
    FUN_1800771e0(param_4,0x2000065);
    FUN_1800771e0(param_4,0x2000045);
    uVar18 = extraout_var_00;
  }
  if (((cVar3 == '\x01') || (cVar4 == '\x01')) || (0x37 < iVar12)) {
    FUN_1800771e0(param_4,0x200003e);
    uVar18 = extraout_var_01;
  }
  if (((iVar11 == 5) || (iVar11 == 7)) && (0x59 < iVar12)) {
    FUN_1800771e0(param_4,0x200003c);
    uVar18 = extraout_var_02;
  }
  if (0x25 < iVar12) {
    FUN_1800771e0(param_4,0x200004f);
    uVar18 = extraout_var_03;
  }
  if (0x55 < iVar12) {
    FUN_1800771e0(param_4,0x2000052);
    uVar18 = extraout_var_04;
  }
  if (iVar11 == 9) {
    FUN_1800771e0(param_4,0x2000065);
    uVar18 = extraout_var_05;
  }
  if ((((cVar3 == '\x01') && (500 < local_38)) || ((cVar4 == '\x01' && (500 < local_44)))) ||
     ((cVar2 == '\x01' && (500 < local_3c)))) {
    FUN_1800771e0(param_4,0x200003c);
    FUN_1800771e0(param_4,0x200004c);
    FUN_1800771e0(param_4,0x2000052);
    FUN_1800771e0(param_4,0x200003e);
    uVar18 = extraout_var_06;
  }
  if (((cVar5 == '\x01') || (cVar6 == '\x01')) || (cVar7 == '\x01')) {
    FUN_1800771e0(param_4,0x200003e);
    uVar18 = extraout_var_07;
  }
  if (cVar8 == '\x01' || cVar9 == '\x01') {
    FUN_1800771e0(param_4,0x200003c);
    FUN_1800771e0(param_4,0x200004c);
    FUN_1800771e0(param_4,0x2000052);
    FUN_1800771e0(param_4,0x200004f);
    FUN_1800771e0(param_4,0x200003e);
    FUN_1800771e0(param_4,0x200005d);
    uVar18 = extraout_var_08;
  }
  if (cVar8 == '\x01') {
    FUN_1800771e0(param_4,0x2000038);
    FUN_1800771e0(param_4,0x2000041);
    uVar18 = extraout_var_09;
  }
  local_4c = 0;
  if (((param_1[2] != 0) &&
      ((**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0,&local_4c),
      uVar18 = extraout_var_10, local_4c == 3)) &&
     ((!bVar1 && ((10000 < iVar13 - 80000U && (iVar12 < 0x27)))))) {
    FUN_180077060(param_4,0x200005a);
    FUN_180077060(param_4,0x2000036);
    FUN_180077060(param_4,0x2000051);
    FUN_180077060(param_4,0x2000063);
    uVar18 = extraout_var_11;
  }
  return (ulonglong)uVar18 << 8;
}



// ===== sub_5DB30  FUN_18005db30  size=754 =====

ulonglong FUN_18005db30(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong *plVar14;
  uint7 extraout_var;
  uint7 extraout_var_00;
  byte bVar15;
  ulonglong uVar16;
  int local_50 [2];
  longlong local_48 [2];
  
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  iVar11 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  cVar10 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x40);
  iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  if (0 < iVar13) {
    local_50[0] = iVar13;
    FUN_180074d50(param_3 + 8,local_48,local_50);
    if ((local_48[0] != *(longlong *)(param_3 + 0x10)) && (local_48[0] != -0x18)) {
      local_50[0] = iVar13;
      FUN_180074d50(param_3 + 8,local_48,local_50);
    }
  }
  uVar1 = *(uint *)(param_4 + 0xd8);
  plVar14 = (longlong *)(**(code **)(*(longlong *)param_2[1] + 0x38))();
  bVar4 = false;
  if (((((cVar6 != '\0') || (cVar7 != '\0')) || (cVar5 != '\0')) ||
      ((cVar8 != '\0' || (cVar9 != '\0')))) || ((cVar10 != '\0' || (iVar11 != 0)))) {
    bVar4 = true;
  }
  if (0x50 < iVar12) {
    FUN_1800771e0(param_4,0x200004c);
    plVar14 = (longlong *)((ulonglong)extraout_var << 8);
  }
  lVar2 = *(longlong *)(param_4 + 0x60);
  bVar15 = 0;
  uVar16 = *(longlong *)(param_4 + 0x68) - lVar2 >> 5;
  if (0x52 < uVar16) {
    plVar14 = *(longlong **)(lVar2 + 0xa40);
    if (plVar14 != *(longlong **)(lVar2 + 0xa48)) {
      do {
        lVar3 = *plVar14;
        plVar14 = plVar14 + 1;
        bVar15 = bVar15 | *(byte *)(lVar3 + 0x39);
      } while (plVar14 != *(longlong **)(lVar2 + 0xa48));
      if (bVar15 != 0) goto LAB_18005de08;
    }
  }
  bVar15 = 0;
  if (0x3c < uVar16) {
    plVar14 = *(longlong **)(lVar2 + 0x780);
    if (plVar14 != *(longlong **)(lVar2 + 0x788)) {
      do {
        lVar3 = *plVar14;
        plVar14 = plVar14 + 1;
        bVar15 = bVar15 | *(byte *)(lVar3 + 0x39);
      } while (plVar14 != *(longlong **)(lVar2 + 0x788));
      if (bVar15 != 0) goto LAB_18005de08;
    }
  }
  bVar15 = 0;
  if (0x4c < uVar16) {
    plVar14 = *(longlong **)(lVar2 + 0x980);
    if (plVar14 != *(longlong **)(lVar2 + 0x988)) {
      do {
        lVar3 = *plVar14;
        plVar14 = plVar14 + 1;
        bVar15 = bVar15 | *(byte *)(lVar3 + 0x39);
      } while (plVar14 != *(longlong **)(lVar2 + 0x988));
      if (bVar15 != 0) goto LAB_18005de08;
    }
  }
  if (((90000 < uVar1) || (uVar1 < 80000)) && ((!bVar4 && (0x7c < iVar12)))) {
    FUN_1800771e0(param_4,0x2000058);
    FUN_1800771e0(param_4,0x200005d);
    plVar14 = (longlong *)((ulonglong)extraout_var_00 << 8);
  }
LAB_18005de08:
  return (ulonglong)plVar14 & 0xffffffffffffff00;
}



// ===== sub_5DE30  FUN_18005de30  size=610 =====

ulonglong FUN_18005de30(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  uint7 extraout_var;
  int local_50 [2];
  int local_48;
  longlong local_40;
  
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  local_48 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x40);
  iVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar9 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  if (0 < iVar9) {
    local_50[0] = iVar9;
    FUN_180074d50(param_3 + 8,&local_40,local_50);
    if ((local_40 != *(longlong *)(param_3 + 0x10)) && (local_40 != -0x18)) {
      local_50[0] = iVar9;
      FUN_180074d50(param_3 + 8,&local_40,local_50);
    }
  }
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x56);
  bVar1 = false;
  if (((((cVar3 != '\0') || (cVar4 != '\0')) || (cVar2 != '\0')) ||
      ((cVar5 != '\0' || (cVar6 != '\0')))) || ((cVar7 != '\0' || (local_48 != 0)))) {
    bVar1 = true;
  }
  uVar10 = FUN_180041c20(0x500003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if (((char)uVar10 != '\0') || ((0x6e < iVar8 && (!bVar1)))) {
    FUN_1800771e0(param_4,0x200004c);
    FUN_1800771e0(param_4,0x200003c);
    FUN_1800771e0(param_4,0x2000052);
    FUN_1800771e0(param_4,0x200004e);
    uVar10 = (ulonglong)extraout_var << 8;
  }
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_5E0A0  FUN_18005e0a0  size=610 =====

ulonglong FUN_18005e0a0(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  uint7 extraout_var;
  int local_50 [2];
  int local_48;
  longlong local_40;
  
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  local_48 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x40);
  iVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar9 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  if (0 < iVar9) {
    local_50[0] = iVar9;
    FUN_180074d50(param_3 + 8,&local_40,local_50);
    if ((local_40 != *(longlong *)(param_3 + 0x10)) && (local_40 != -0x18)) {
      local_50[0] = iVar9;
      FUN_180074d50(param_3 + 8,&local_40,local_50);
    }
  }
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x56);
  bVar1 = false;
  if (((((cVar3 != '\0') || (cVar4 != '\0')) || (cVar2 != '\0')) ||
      ((cVar5 != '\0' || (cVar6 != '\0')))) || ((cVar7 != '\0' || (local_48 != 0)))) {
    bVar1 = true;
  }
  uVar10 = FUN_180041c20(0x8000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if (((char)uVar10 != '\0') || ((0x6e < iVar8 && (!bVar1)))) {
    FUN_1800771e0(param_4,0x200004c);
    FUN_1800771e0(param_4,0x200003c);
    FUN_1800771e0(param_4,0x2000052);
    FUN_1800771e0(param_4,0x200004e);
    uVar10 = (ulonglong)extraout_var << 8;
  }
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_5E310  FUN_18005e310  size=439 =====

ulonglong FUN_18005e310(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  uint7 extraout_var;
  int local_res10 [2];
  longlong local_res20;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1,0);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  plVar3 = (longlong *)(**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar2 = (int)plVar3;
  if (0 < iVar2) {
    local_res10[0] = iVar2;
    plVar3 = FUN_180074d50(param_3 + 8,&local_res20,local_res10);
    if ((local_res20 != *(longlong *)(param_3 + 0x10)) && (local_res20 != -0x18)) {
      local_res10[0] = iVar2;
      plVar3 = FUN_180074d50(param_3 + 8,&local_res20,local_res10);
    }
  }
  if (cVar1 == '\0') {
    FUN_1800771e0(param_4,0x200003e);
    plVar3 = (longlong *)((ulonglong)extraout_var << 8);
  }
  return (ulonglong)plVar3 & 0xffffffffffffff00;
}



// ===== sub_5E4D0  FUN_18005e4d0  size=118 =====

undefined8 * FUN_18005e4d0(undefined8 *param_1,uint param_2)

{
  *param_1 = CQDecision::vftable;
  param_1[3] = CQDecision::vftable;
  if ((void *)param_1[4] != (void *)0x0) {
    operator_delete((void *)param_1[4]);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = CAbsBehaviorRules::vftable;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_5E550  FUN_18005e550  size=818 =====

ulonglong FUN_18005e550(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  double dVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint7 extraout_var;
  uint7 extraout_var_00;
  longlong *plVar6;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong extraout_RAX;
  uint7 extraout_var_01;
  ulonglong extraout_RAX_00;
  uint7 extraout_var_02;
  undefined8 extraout_RAX_01;
  uint7 uVar9;
  ulonglong extraout_RAX_02;
  ulonglong uVar10;
  longlong *plVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  longlong *local_e8;
  longlong *local_e0;
  undefined8 local_d8;
  double *local_c8;
  double *local_c0;
  undefined8 local_b8;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  void *local_90 [4];
  undefined8 local_70 [7];
  
  local_98 = 0xfffffffffffffffe;
  uVar3 = *(int *)(param_4 + 0xd8) - 80000;
  uVar7 = (ulonglong)uVar3;
  if (uVar3 < 10000) {
LAB_18005e811:
    uVar7 = CONCAT71((int7)(uVar7 >> 8),1);
  }
  else {
    lVar5 = 0;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      lVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                        (*(longlong **)(param_1 + 0x10),0x1c,0);
    }
    uVar7 = 0;
    if (*(int *)(param_4 + 0xf8) == -1) {
      FUN_18005e890(param_1,param_2,param_4);
      local_e8 = (longlong *)0x0;
      local_e0 = (longlong *)0x0;
      local_d8 = 0;
      FUN_18002a200((longlong *)&local_e8,0x28);
      FUN_1800776b0(param_4,(ulonglong *)&local_e8);
      plVar6 = local_e0;
      plVar11 = local_e8;
      uVar10 = (longlong)local_e0 - (longlong)local_e8 >> 3;
      if ((int)uVar10 == 1) {
        FUN_180077320(param_4,*(uint *)(*local_e8 + 0xc),'\0');
        uVar9 = extraout_var_00;
      }
      else {
        uVar9 = extraout_var;
        if (1 < (int)uVar10) {
          fVar12 = 0.0;
          if (*(longlong *)(param_1 + 0x10) != 0) {
            fVar12 = (float)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))
                                      (*(longlong **)(param_1 + 0x10),8,0);
          }
          iVar4 = rand();
          if (fVar12 * 1000.0 <= (float)(iVar4 % 1000)) {
            if (((lVar5 == 0) || (*(char *)(lVar5 + 0x31) == '\0')) ||
               (uVar7 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                                  (*(longlong **)(param_1 + 0x10),0xd,1), (int)uVar7 != 3)) {
              FUN_180062fb0(plVar11,plVar6,uVar10,FUN_1800759b0);
              uVar3 = *(uint *)(*plVar11 + 0xc);
              goto LAB_18005e831;
            }
            lVar5 = 0;
            uVar13 = 0;
            uVar14 = 0xc0c38800;
            if (plVar11 != plVar6) {
              do {
                lVar2 = *plVar11;
                local_a8 = param_4;
                local_a0 = param_3;
                (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))
                          (param_1 + 0x18,local_90,*(undefined4 *)(lVar2 + 8),param_2,&local_a8);
                plVar8 = FUN_1800629b0(local_70,(longlong *)local_90);
                FUN_18005ea60(param_1,&local_c8,plVar8);
                if ((local_c8 != local_c0) &&
                   (dVar1 = *local_c8,
                   (double)CONCAT44(uVar14,uVar13) <= dVar1 &&
                   dVar1 != (double)CONCAT44(uVar14,uVar13))) {
                  uVar13 = SUB84(dVar1,0);
                  uVar14 = (undefined4)((ulonglong)dVar1 >> 0x20);
                  lVar5 = lVar2;
                }
                if (local_c8 != (double *)0x0) {
                  operator_delete(local_c8);
                }
                uVar7 = 0;
                local_c8 = (double *)0x0;
                local_c0 = (double *)0x0;
                local_b8 = 0;
                if (local_90[0] != (void *)0x0) {
                  operator_delete(local_90[0]);
                  uVar7 = extraout_RAX;
                }
                plVar8 = local_e8;
                plVar11 = plVar11 + 1;
              } while (plVar11 != plVar6);
              plVar11 = local_e8;
              if (lVar5 != 0) {
                FUN_180077320(param_4,*(uint *)(lVar5 + 0xc),'\0');
                uVar7 = (ulonglong)extraout_var_01 << 8;
                if (plVar8 != (longlong *)0x0) {
                  operator_delete(plVar8);
                  uVar7 = extraout_RAX_00;
                }
                goto LAB_18005e811;
              }
            }
          }
          else {
            iVar4 = rand();
            plVar6 = plVar11;
            if (0 < (int)((ulonglong)(longlong)iVar4 % uVar10)) {
              plVar6 = plVar11 + ((ulonglong)(longlong)iVar4 % uVar10 & 0xffffffff);
            }
            uVar3 = *(uint *)(*plVar6 + 0xc);
LAB_18005e831:
            FUN_180077320(param_4,uVar3,'\0');
            uVar7 = (ulonglong)extraout_var_02 << 8;
          }
          if (plVar11 != (longlong *)0x0) {
            operator_delete(plVar11);
            return CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
          }
          goto LAB_18005e811;
        }
      }
      uVar7 = (ulonglong)uVar9 << 8;
      if (plVar11 != (longlong *)0x0) {
        operator_delete(plVar11);
        uVar7 = extraout_RAX_02;
      }
    }
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  return uVar7;
}



// ===== sub_5E890  FUN_18005e890  size=462 =====

void FUN_18005e890(longlong param_1,undefined8 *param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_48 [6];
  
  FUN_1800416e0((longlong *)*param_2);
  iVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  local_48[0] = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    local_48[0] = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                            (*(longlong **)(param_1 + 0x10),0x1e,0);
  }
  local_48[1] = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    local_48[1] = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                            (*(longlong **)(param_1 + 0x10),0x1f);
  }
  local_48[2] = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    local_48[2] = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                            (*(longlong **)(param_1 + 0x10),0x20);
  }
  local_48[3] = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    local_48[3] = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                            (*(longlong **)(param_1 + 0x10),0x21);
  }
  local_48[4] = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    local_48[4] = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                            (*(longlong **)(param_1 + 0x10),0x22);
  }
  local_48[5] = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    local_48[5] = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                            (*(longlong **)(param_1 + 0x10),0x23);
  }
  lVar7 = 0;
  do {
    lVar5 = local_48[lVar7];
    if (lVar5 != 0) {
      uVar4 = 0;
      if ((*(char *)(lVar5 + 0x30) != '\0') &&
         (lVar1 = *(longlong *)(lVar5 + 0x38),
         iVar3 < (int)(*(longlong *)(lVar5 + 0x40) - lVar1 >> 5))) {
        lVar8 = (longlong)iVar3 * 0x20;
        lVar2 = *(longlong *)(lVar8 + 8 + lVar1);
        if (*(longlong *)(lVar8 + lVar1) != lVar2) {
          uVar4 = lVar2 - *(longlong *)(lVar8 + lVar1) >> 2;
        }
      }
      puVar6 = (uint *)0x0;
      if (((*(char *)(lVar5 + 0x30) != '\0') &&
          (lVar1 = *(longlong *)(lVar5 + 0x38),
          iVar3 < (int)(*(longlong *)(lVar5 + 0x40) - lVar1 >> 5))) &&
         (lVar5 = (longlong)iVar3 * 0x20,
         *(longlong *)(lVar5 + lVar1) != *(longlong *)(lVar5 + 8 + lVar1))) {
        puVar6 = *(uint **)(lVar5 + lVar1);
      }
      if ((int)uVar4 != 0) {
        uVar4 = uVar4 & 0xffffffff;
        do {
          FUN_1800771e0(param_3,*puVar6);
          puVar6 = puVar6 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
    lVar7 = lVar7 + 1;
  } while (lVar7 < 6);
  return;
}



// ===== sub_5EA60  FUN_18005ea60  size=998 =====

double ** FUN_18005ea60(longlong param_1,double **param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  double *pdVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  double *pdVar13;
  void *pvVar14;
  longlong lVar15;
  ulonglong uVar16;
  int iVar17;
  double dVar18;
  int local_e0;
  longlong local_d8;
  double *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  longlong local_b0;
  void *local_a8;
  longlong local_a0;
  undefined8 local_88;
  
  local_88 = 0xfffffffffffffffe;
  *param_2 = (double *)0x0;
  param_2[1] = (double *)0x0;
  param_2[2] = (double *)0x0;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                        (*(longlong **)(param_1 + 0x10),0x1c,0), lVar2 != 0)) {
    local_e0 = 0;
    if (*(char *)(lVar2 + 0x30) != '\0') {
      local_e0 = (int)(*(longlong *)(lVar2 + 0x40) - *(longlong *)(lVar2 + 0x38) >> 5);
    }
    FUN_1800629b0(&local_a8,param_3);
    local_d0 = (double *)0x0;
    local_c8 = 0;
    local_c0 = 0;
    iVar17 = 0;
    local_d8 = 0;
    local_b0 = (longlong)local_e0;
    if (0 < local_e0) {
      lVar10 = 0;
      do {
        iVar5 = 0;
        if (((*(char *)(lVar2 + 0x30) != '\0') &&
            (iVar17 < (int)(*(longlong *)(lVar2 + 0x40) - *(longlong *)(lVar2 + 0x38) >> 5))) &&
           (lVar11 = *(longlong *)(lVar2 + 0x38),
           *(longlong *)(lVar11 + lVar10) != *(longlong *)(lVar11 + 8 + lVar10))) {
          plVar1 = *(longlong **)(lVar11 + lVar10);
          if (*plVar1 != plVar1[1]) {
            iVar5 = (int)(plVar1[1] - *plVar1 >> 3) + -1;
          }
        }
        uVar8 = 0;
        if ((*(char *)(lVar2 + 0x30) != '\0') &&
           (iVar17 < (int)(*(longlong *)(lVar2 + 0x40) - *(longlong *)(lVar2 + 0x38) >> 5))) {
          lVar11 = *(longlong *)(lVar2 + 0x38);
          lVar15 = *(longlong *)(lVar11 + 8 + lVar10);
          if (*(longlong *)(lVar11 + lVar10) != lVar15) {
            uVar8 = (uint)(lVar15 - *(longlong *)(lVar11 + lVar10) >> 5);
          }
        }
        lVar11 = (longlong)iVar5;
        if (local_a0 - (longlong)local_a8 >> 3 != lVar11) {
          (**(code **)(**(longlong **)(param_1 + 8) + 0x40))
                    (*(longlong **)(param_1 + 8),&DAT_180099540);
          *(undefined1 *)(lVar2 + 0x31) = 0;
          pvVar14 = local_a8;
          goto LAB_18005edb7;
        }
        FUN_180062bc0((longlong *)&local_d0,(longlong)(int)uVar8);
        if (0 < (int)uVar8) {
          lVar15 = 0;
          uVar16 = 0;
          uVar9 = (ulonglong)uVar8;
          pdVar13 = local_d0;
          do {
            lVar12 = 0;
            if (((*(char *)(lVar2 + 0x30) != '\0') &&
                (iVar17 < (int)(*(longlong *)(lVar2 + 0x40) - *(longlong *)(lVar2 + 0x38) >> 5))) &&
               (lVar6 = *(longlong *)(lVar2 + 0x38),
               uVar16 < (ulonglong)
                        (*(longlong *)(lVar6 + 8 + lVar10) - *(longlong *)(lVar6 + lVar10) >> 5))) {
              lVar12 = *(longlong *)(lVar15 + *(longlong *)(lVar6 + lVar10));
            }
            dVar18 = 0.0;
            lVar6 = 0;
            if (3 < lVar11) {
              pdVar4 = (double *)(lVar12 + 8);
              lVar7 = (longlong)local_a8 - lVar12;
              lVar3 = (lVar11 - 4U >> 2) + 1;
              lVar6 = lVar3 * 4;
              do {
                dVar18 = *(double *)((longlong)pdVar4 + lVar7 + -8) * pdVar4[-1] + dVar18 +
                         *(double *)((longlong)pdVar4 + lVar7) * *pdVar4 +
                         *(double *)((longlong)pdVar4 + lVar7 + 8) * pdVar4[1] +
                         *(double *)((longlong)pdVar4 + lVar7 + 0x10) * pdVar4[2];
                pdVar4 = pdVar4 + 4;
                lVar3 = lVar3 + -1;
              } while (lVar3 != 0);
            }
            if (lVar6 < lVar11) {
              pdVar4 = (double *)(lVar12 + lVar6 * 8);
              lVar6 = lVar11 - lVar6;
              do {
                dVar18 = dVar18 + *(double *)((longlong)pdVar4 + ((longlong)local_a8 - lVar12)) *
                                  *pdVar4;
                pdVar4 = pdVar4 + 1;
                lVar6 = lVar6 + -1;
              } while (lVar6 != 0);
            }
            dVar18 = dVar18 + *(double *)(lVar12 + lVar11 * 8);
            if (iVar17 < local_e0 + -1) {
              dVar18 = exp(dVar18 * -1.0);
              *pdVar13 = 1.0 / (dVar18 + 1.0);
            }
            else {
              *pdVar13 = dVar18;
            }
            uVar16 = uVar16 + 1;
            lVar15 = lVar15 + 0x20;
            pdVar13 = pdVar13 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        FUN_180062a60((longlong *)&local_a8,(longlong *)&local_d0);
        iVar17 = iVar17 + 1;
        local_d8 = local_d8 + 1;
        lVar10 = lVar10 + 0x20;
      } while (local_d8 < local_b0);
    }
    pvVar14 = local_a8;
LAB_18005edb7:
    pdVar13 = local_d0;
    if (param_2 != &local_d0) {
      FUN_180062a60((longlong *)param_2,(longlong *)&local_d0);
    }
    if (pdVar13 != (double *)0x0) {
      operator_delete(pdVar13);
    }
    if (pvVar14 != (void *)0x0) {
      operator_delete(pvVar14);
    }
  }
  if ((void *)*param_3 != (void *)0x0) {
    operator_delete((void *)*param_3);
  }
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  return param_2;
}



// ===== sub_5EE50  FUN_18005ee50  size=180 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong * FUN_18005ee50(undefined8 param_1,ulonglong *param_2,uint param_3,va_list param_4)

{
  wchar_t wVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  undefined1 auStack_448 [32];
  undefined4 local_428;
  wchar_t local_418;
  undefined1 local_416 [1022];
  ulonglong local_18;
  
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_448;
  local_428 = 0;
  local_418 = L'\0';
  memset(local_416,0,0x3fe);
  FUN_1800198a0(&local_418,0x1800995a8,(ulonglong)param_3,param_4);
  uVar2 = 0xffffffffffffffff;
  param_2[3] = 7;
  param_2[2] = 0;
  *(undefined2 *)param_2 = 0;
  pwVar3 = &local_418;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  FUN_1800299f0(param_2,&local_418,~uVar2 - 1);
  return param_2;
}



// ===== sub_5EF10  FUN_18005ef10  size=8106 =====

ulonglong *
FUN_18005ef10(longlong param_1,ulonglong *param_2,undefined8 param_3,undefined8 *param_4,
             longlong param_5,float param_6)

{
  float *pfVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  DWORD DVar10;
  longlong *plVar11;
  ulonglong *puVar12;
  float *pfVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulonglong *extraout_RAX;
  longlong lVar17;
  ulonglong uVar18;
  float *pfVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong *plVar23;
  ulonglong uVar24;
  float *pfVar25;
  ulonglong uVar26;
  longlong lVar27;
  short *psVar28;
  ushort uVar29;
  byte bVar30;
  ulonglong uVar31;
  byte bVar32;
  byte bVar33;
  bool bVar34;
  float fVar35;
  float local_118;
  byte local_114;
  longlong local_110;
  uint local_108;
  ulonglong local_100;
  ulonglong local_f8;
  longlong *local_f0 [3];
  undefined4 local_d8;
  undefined8 *local_d0 [19];
  
  local_d0[2] = (undefined8 *)0xfffffffffffffffe;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_d8 = 1;
  if (param_6._0_1_ != '\0') {
    uVar6 = (**(code **)(**(longlong **)(param_1 + -8) + 0x38))(*(longlong **)(param_1 + -8),0xe);
    fVar35 = (float)uVar6;
    pfVar25 = (float *)param_2[1];
    param_6 = fVar35;
    if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((float *)param_2[1] != (float *)0x0) {
        *(float *)param_2[1] = fVar35;
      }
    }
    param_2[1] = param_2[1] + 4;
    pfVar25 = (float *)param_2[1];
    param_6 = 1.0;
    if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0x3f800000;
      }
    }
    param_2[1] = param_2[1] + 4;
    iVar7 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,0x1d);
    fVar35 = (float)iVar7;
    pfVar25 = (float *)param_2[1];
    param_6 = fVar35;
    if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((float *)param_2[1] != (float *)0x0) {
        *(float *)param_2[1] = fVar35;
      }
    }
    param_2[1] = param_2[1] + 4;
    local_108 = 0xffffffff;
    if (*(longlong *)(param_1 + -8) != 0) {
      (**(code **)(**(longlong **)(param_1 + -8) + 0x20))(*(longlong **)(param_1 + -8),0xc);
    }
    fVar35 = (float)(int)(local_108 + 100);
    pfVar25 = (float *)param_2[1];
    param_6 = fVar35;
    if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((float *)param_2[1] != (float *)0x0) {
        *(float *)param_2[1] = fVar35;
      }
    }
    param_2[1] = param_2[1] + 4;
    iVar7 = (**(code **)(*(longlong *)param_4[1] + 0x38))((longlong *)param_4[1],0x1d);
    fVar35 = (float)iVar7;
    pfVar25 = (float *)param_2[1];
    param_6 = fVar35;
    if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((float *)param_2[1] != (float *)0x0) {
        *(float *)param_2[1] = fVar35;
      }
    }
    param_2[1] = param_2[1] + 4;
    pfVar25 = (float *)param_2[1];
    pfVar13 = (float *)*param_2;
    DAT_1800b8168 = (ushort)((longlong)pfVar25 - (longlong)pfVar13 >> 2);
    param_6 = 0.0;
    if ((&param_6 < pfVar25) && (pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0;
      }
    }
    param_2[1] = param_2[1] + 4;
    pfVar25 = (float *)param_2[1];
    pfVar13 = (float *)*param_2;
    DAT_1800b816c = (ushort)((longlong)pfVar25 - (longlong)pfVar13 >> 2);
    param_6 = 0.0;
    if ((&param_6 < pfVar25) && (pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0;
      }
    }
    param_2[1] = param_2[1] + 4;
    pfVar25 = (float *)param_2[1];
    pfVar13 = (float *)*param_2;
    DAT_1800b8170 = (ushort)((longlong)pfVar25 - (longlong)pfVar13 >> 2);
    param_6 = 0.0;
    if ((&param_6 < pfVar25) && (pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0;
      }
    }
    param_2[1] = param_2[1] + 4;
    pfVar25 = (float *)param_2[1];
    pfVar13 = (float *)*param_2;
    DAT_1800b8174 = (ushort)((longlong)pfVar25 - (longlong)pfVar13 >> 2);
    param_6 = 0.0;
    if ((&param_6 < pfVar25) && (pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0;
      }
    }
    param_2[1] = param_2[1] + 4;
    pfVar25 = (float *)param_2[1];
    pfVar13 = (float *)*param_2;
    DAT_1800b8178 = (ushort)((longlong)pfVar25 - (longlong)pfVar13 >> 2);
    param_6 = 0.0;
    if ((&param_6 < pfVar25) && (pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0;
      }
    }
    param_2[1] = param_2[1] + 4;
    pfVar25 = (float *)param_2[1];
    pfVar13 = (float *)*param_2;
    param_6 = 2.0;
    if ((&param_6 < pfVar25) && (pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0x40000000;
      }
    }
    param_2[1] = param_2[1] + 4;
    pfVar19 = (float *)param_2[1];
    param_6 = 2.0;
    if ((&param_6 < pfVar19) && (pfVar1 = (float *)*param_2, pfVar1 <= &param_6)) {
      if (pfVar19 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar1 >> 2) * 4);
      }
    }
    else {
      if (pfVar19 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0x40000000;
      }
    }
    param_2[1] = param_2[1] + 4;
    lVar17 = ((longlong)(param_2[1] - *param_2) >> 2) -
             (longlong)(int)((longlong)pfVar25 - (longlong)pfVar13 >> 2);
    fVar35 = (float)lVar17;
    if (lVar17 < 0) {
      fVar35 = fVar35 + 1.8446744e+19;
    }
    *(float *)(*param_2 + (ulonglong)DAT_1800b8168 * 4) = fVar35;
    sVar5 = 0;
    while( true ) {
      uVar26 = 0;
      param_6 = (float)CONCAT22(param_6._2_2_,sVar5);
      if ((sVar5 != 0) && (sVar5 != 1)) break;
      local_110 = CONCAT44(local_110._4_4_,(uint)(sVar5 != 0));
      uVar31 = param_2[1];
      uVar24 = *param_2;
      uVar21 = uVar26;
      do {
        uVar22 = 0;
        lVar17 = *(longlong *)(param_4[(int)(uint)(sVar5 != 0)] + 8);
        uVar18 = *(longlong *)(param_4[(int)(uint)(sVar5 != 0)] + 0x10) - lVar17 >> 3;
        if ((uint)uVar21 < (uint)uVar18) {
          if (uVar18 <= uVar26) {
            std::_Xout_of_range("invalid vector<T> subscript");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          lVar17 = *(longlong *)(lVar17 + uVar26 * 8);
          if (lVar17 == 0) goto LAB_18005f7b3;
          iVar7 = *(int *)(lVar17 + 8);
        }
        else {
LAB_18005f7b3:
          iVar7 = 0;
        }
        fVar35 = (float)iVar7;
        pfVar25 = (float *)param_2[1];
        local_118 = fVar35;
        if ((&local_118 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &local_118)) {
          if (pfVar25 == (float *)param_2[2]) {
            uVar18 = (longlong)pfVar25 - (longlong)pfVar13 >> 2;
            if (0x3ffffffffffffffe < uVar18) {
              std::_Xlength_error("vector<T> too long");
              pcVar3 = (code *)swi(3);
              puVar12 = (ulonglong *)(*pcVar3)();
              return puVar12;
            }
            uVar18 = uVar18 + 1;
            uVar20 = (longlong)param_2[2] - (longlong)pfVar13 >> 2;
            if (uVar20 < uVar18) {
              if (uVar20 <= 0x3fffffffffffffff - (uVar20 >> 1)) {
                uVar22 = uVar20 + (uVar20 >> 1);
              }
              if (uVar22 < uVar18) {
                uVar22 = uVar18;
              }
              FUN_180062e50((longlong *)param_2,uVar22);
            }
          }
          if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
            *(undefined4 *)param_2[1] =
                 *(undefined4 *)
                  (*param_2 + ((longlong)local_f0 + (-0x28 - (longlong)pfVar13) >> 2) * 4);
          }
        }
        else {
          if (pfVar25 == (float *)param_2[2]) {
            uVar18 = (longlong)((longlong)pfVar25 - *param_2) >> 2;
            if (0x3ffffffffffffffe < uVar18) {
              std::_Xlength_error("vector<T> too long");
              pcVar3 = (code *)swi(3);
              puVar12 = (ulonglong *)(*pcVar3)();
              return puVar12;
            }
            uVar18 = uVar18 + 1;
            uVar20 = (longlong)((longlong)param_2[2] - *param_2) >> 2;
            if (uVar20 < uVar18) {
              if (uVar20 <= 0x3fffffffffffffff - (uVar20 >> 1)) {
                uVar22 = uVar20 + (uVar20 >> 1);
              }
              if (uVar22 < uVar18) {
                uVar22 = uVar18;
              }
              FUN_180062e50((longlong *)param_2,uVar22);
            }
          }
          if ((float *)param_2[1] != (float *)0x0) {
            *(float *)param_2[1] = fVar35;
          }
        }
        uVar22 = 0;
        param_2[1] = param_2[1] + 4;
        pfVar25 = (float *)param_2[1];
        uVar6 = (uint)uVar21 + 1;
        uVar21 = (ulonglong)uVar6;
        uVar26 = uVar26 + 1;
      } while (uVar6 < 0x13f);
      local_118 = 1.0;
      if ((&local_118 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &local_118)) {
        if (pfVar25 == (float *)param_2[2]) {
          uVar26 = (longlong)pfVar25 - (longlong)pfVar13 >> 2;
          if (0x3ffffffffffffffe < uVar26) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          uVar26 = uVar26 + 1;
          uVar21 = (longlong)param_2[2] - (longlong)pfVar13 >> 2;
          if (uVar21 < uVar26) {
            if (uVar21 <= 0x3fffffffffffffff - (uVar21 >> 1)) {
              uVar22 = uVar21 + (uVar21 >> 1);
            }
            if (uVar22 < uVar26) {
              uVar22 = uVar26;
            }
            FUN_180062e50((longlong *)param_2,uVar22);
          }
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] =
               *(undefined4 *)
                (*param_2 + ((longlong)local_f0 + (-0x28 - (longlong)pfVar13) >> 2) * 4);
        }
      }
      else {
        if (pfVar25 == (float *)param_2[2]) {
          uVar26 = (longlong)((longlong)pfVar25 - *param_2) >> 2;
          if (0x3ffffffffffffffe < uVar26) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          uVar26 = uVar26 + 1;
          uVar21 = (longlong)((longlong)param_2[2] - *param_2) >> 2;
          if (uVar21 < uVar26) {
            if (uVar21 <= 0x3fffffffffffffff - (uVar21 >> 1)) {
              uVar22 = uVar21 + (uVar21 >> 1);
            }
            if (uVar22 < uVar26) {
              uVar22 = uVar26;
            }
            FUN_180062e50((longlong *)param_2,uVar22);
          }
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] = 0x3f800000;
        }
      }
      param_2[1] = param_2[1] + 4;
      pfVar25 = (float *)param_2[1];
      local_118 = 1.0;
      if ((&local_118 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &local_118)) {
        if (pfVar25 == (float *)param_2[2]) {
          uVar26 = (longlong)pfVar25 - (longlong)pfVar13 >> 2;
          if (0x3ffffffffffffffe < uVar26) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          uVar26 = uVar26 + 1;
          uVar21 = (longlong)param_2[2] - (longlong)pfVar13 >> 2;
          if (uVar21 < uVar26) {
            if (0x3fffffffffffffff - (uVar21 >> 1) < uVar21) {
              uVar21 = 0;
            }
            else {
              uVar21 = uVar21 + (uVar21 >> 1);
            }
            if (uVar21 < uVar26) {
              uVar21 = uVar26;
            }
            FUN_180062e50((longlong *)param_2,uVar21);
          }
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] =
               *(undefined4 *)
                (*param_2 + ((longlong)local_f0 + (-0x28 - (longlong)pfVar13) >> 2) * 4);
        }
      }
      else {
        if (pfVar25 == (float *)param_2[2]) {
          uVar26 = (longlong)((longlong)pfVar25 - *param_2) >> 2;
          if (0x3ffffffffffffffe < uVar26) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          uVar26 = uVar26 + 1;
          uVar21 = (longlong)((longlong)param_2[2] - *param_2) >> 2;
          if (uVar21 < uVar26) {
            if (0x3fffffffffffffff - (uVar21 >> 1) < uVar21) {
              uVar21 = 0;
            }
            else {
              uVar21 = uVar21 + (uVar21 >> 1);
            }
            if (uVar21 < uVar26) {
              uVar21 = uVar26;
            }
            FUN_180062e50((longlong *)param_2,uVar21);
          }
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] = 0x3f800000;
        }
      }
      param_2[1] = param_2[1] + 4;
      pfVar25 = (float *)param_2[1];
      local_118 = 2.0;
      if ((&local_118 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &local_118)) {
        if (pfVar25 == (float *)param_2[2]) {
          uVar26 = (longlong)pfVar25 - (longlong)pfVar13 >> 2;
          if (0x3ffffffffffffffe < uVar26) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          uVar26 = uVar26 + 1;
          uVar21 = (longlong)param_2[2] - (longlong)pfVar13 >> 2;
          if (uVar21 < uVar26) {
            if (0x3fffffffffffffff - (uVar21 >> 1) < uVar21) {
              uVar21 = 0;
            }
            else {
              uVar21 = uVar21 + (uVar21 >> 1);
            }
            if (uVar21 < uVar26) {
              uVar21 = uVar26;
            }
            FUN_180062e50((longlong *)param_2,uVar21);
          }
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] =
               *(undefined4 *)
                (*param_2 + ((longlong)local_f0 + (-0x28 - (longlong)pfVar13) >> 2) * 4);
        }
      }
      else {
        if (pfVar25 == (float *)param_2[2]) {
          uVar26 = (longlong)((longlong)pfVar25 - *param_2) >> 2;
          if (0x3ffffffffffffffe < uVar26) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          uVar26 = uVar26 + 1;
          uVar21 = (longlong)((longlong)param_2[2] - *param_2) >> 2;
          if (uVar21 < uVar26) {
            if (0x3fffffffffffffff - (uVar21 >> 1) < uVar21) {
              uVar21 = 0;
            }
            else {
              uVar21 = uVar21 + (uVar21 >> 1);
            }
            if (uVar21 < uVar26) {
              uVar21 = uVar26;
            }
            FUN_180062e50((longlong *)param_2,uVar21);
          }
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] = 0x40000000;
        }
      }
      param_2[1] = param_2[1] + 4;
      iVar7 = (int)((longlong)(uVar31 - uVar24) >> 2);
      if ((int)local_110 == 0) {
        uVar26 = *param_2;
        lVar17 = ((longlong)(param_2[1] - uVar26) >> 2) - (longlong)iVar7;
        fVar35 = (float)lVar17;
        if (lVar17 < 0) {
          fVar35 = fVar35 + 1.8446744e+19;
        }
        uVar29 = DAT_1800b816c;
LAB_18005fcf5:
        *(float *)(uVar26 + (ulonglong)uVar29 * 4) = fVar35;
      }
      else if ((int)local_110 == 1) {
        uVar26 = *param_2;
        lVar17 = ((longlong)(param_2[1] - uVar26) >> 2) - (longlong)iVar7;
        fVar35 = (float)lVar17;
        if (lVar17 < 0) {
          fVar35 = fVar35 + 1.8446744e+19;
        }
        uVar29 = DAT_1800b8170;
        goto LAB_18005fcf5;
      }
      sVar5 = param_6._0_2_ + 1;
    }
    lVar8 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,0x1d);
    lVar9 = (**(code **)(*(longlong *)param_4[1] + 0x38))();
    local_d0[0] = FUN_180074090(lVar8);
    local_d0[1] = FUN_180074090(lVar9);
    uVar29 = 0;
    param_6 = (float)((uint)param_6 & 0xffff0000);
    while ((uVar6 = 0, uVar29 == 0 || (uVar29 == 1))) {
      puVar2 = local_d0[uVar29];
      local_f0[2] = (longlong *)((longlong)(param_2[1] - *param_2) >> 2);
      uVar26 = (longlong)(puVar2[0xd] - puVar2[0xc]) >> 5;
      if ((int)uVar26 != 0) {
        local_f8 = uVar26 & 0xffffffff;
        do {
          plVar23 = (longlong *)0x0;
          plVar11 = (longlong *)((ulonglong)(uVar6 & 0xffffff) * 0x20 + puVar2[0xc]);
          if ((plVar11 != (longlong *)0x0) && (plVar11[1] - *plVar11 >> 3 != 0)) {
            iVar7 = *(int *)(*(longlong *)*plVar11 + 8);
            local_110 = CONCAT44(local_110._4_4_,iVar7);
            FUN_180074d50((longlong)(puVar2 + 1),(longlong *)&local_100,(long *)&local_110);
            bVar34 = local_100 == puVar2[2];
            if ((!bVar34) && (bVar34 = local_100 == 0xffffffffffffffe8, !bVar34)) {
              plVar23 = (longlong *)(local_100 + 0x28);
              bVar34 = *(ulonglong *)(local_100 + 0x40) == 8;
              if (7 < *(ulonglong *)(local_100 + 0x40)) {
                plVar23 = (longlong *)*plVar23;
              }
            }
            lVar17 = 8;
            psVar28 = &DAT_180095628;
            do {
              if (lVar17 == 0) break;
              lVar17 = lVar17 + -1;
              bVar34 = *psVar28 == *(short *)plVar23;
              psVar28 = psVar28 + 1;
              plVar23 = (longlong *)((longlong)plVar23 + 2);
            } while (bVar34);
            if (!bVar34) {
              plVar23 = (longlong *)0x0;
              local_110 = CONCAT44(local_110._4_4_,iVar7);
              FUN_180074d50((longlong)(puVar2 + 1),(longlong *)local_f0,(long *)&local_110);
              bVar34 = local_f0[0] == (longlong *)puVar2[2];
              if ((!bVar34) && (bVar34 = local_f0[0] == (longlong *)0xffffffffffffffe8, !bVar34)) {
                plVar23 = local_f0[0] + 5;
                bVar34 = local_f0[0][8] == 8;
                if (7 < (ulonglong)local_f0[0][8]) {
                  plVar23 = (longlong *)*plVar23;
                }
              }
              lVar17 = 8;
              psVar28 = &DAT_180095638;
              do {
                if (lVar17 == 0) break;
                lVar17 = lVar17 + -1;
                bVar34 = *psVar28 == *(short *)plVar23;
                psVar28 = psVar28 + 1;
                plVar23 = (longlong *)((longlong)plVar23 + 2);
              } while (bVar34);
              if ((((!bVar34) && (iVar7 - 20000U < 50000)) && (iVar7 != 20000)) && (iVar7 != 0xfdf5)
                 ) {
                local_118 = 2.0;
                pfVar25 = (float *)param_2[1];
                if ((&local_118 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &local_118))
                {
                  if (pfVar25 == (float *)param_2[2]) {
                    FUN_180062ce0((longlong *)param_2,1);
                  }
                  if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
                    *(undefined4 *)param_2[1] =
                         *(undefined4 *)
                          (*param_2 + ((longlong)local_f0 + (-0x28 - (longlong)pfVar13) >> 2) * 4);
                  }
                }
                else {
                  if (pfVar25 == (float *)param_2[2]) {
                    FUN_180062ce0((longlong *)param_2,1);
                  }
                  if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
                    *(undefined4 *)param_2[1] = 0x40000000;
                  }
                }
                param_2[1] = param_2[1] + 4;
                pfVar25 = (float *)param_2[1];
                local_118 = 2.0;
                if ((&local_118 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &local_118))
                {
                  if (pfVar25 == (float *)param_2[2]) {
                    FUN_180062ce0((longlong *)param_2,1);
                  }
                  if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
                    *(undefined4 *)param_2[1] =
                         *(undefined4 *)
                          (*param_2 + ((longlong)local_f0 + (-0x28 - (longlong)pfVar13) >> 2) * 4);
                  }
                }
                else {
                  if (pfVar25 == (float *)param_2[2]) {
                    FUN_180062ce0((longlong *)param_2,1);
                  }
                  if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
                    *(undefined4 *)param_2[1] = 0x40000000;
                  }
                }
                param_2[1] = param_2[1] + 4;
              }
            }
          }
          uVar6 = uVar6 + 1;
          local_f8 = local_f8 - 1;
        } while (local_f8 != 0);
        local_f8 = 0;
        uVar29 = param_6._0_2_;
      }
      if (uVar29 == 0) {
        uVar26 = *param_2;
        lVar17 = ((longlong)(param_2[1] - uVar26) >> 2) - (longlong)(int)local_f0[2];
        fVar35 = (float)lVar17;
        if (lVar17 < 0) {
          fVar35 = fVar35 + 1.8446744e+19;
        }
        uVar4 = DAT_1800b8174;
LAB_180060021:
        *(float *)(uVar26 + (ulonglong)uVar4 * 4) = fVar35;
      }
      else if (uVar29 == 1) {
        uVar26 = *param_2;
        lVar17 = ((longlong)(param_2[1] - uVar26) >> 2) - (longlong)(int)local_f0[2];
        fVar35 = (float)lVar17;
        if (lVar17 < 0) {
          fVar35 = fVar35 + 1.8446744e+19;
        }
        uVar4 = DAT_1800b8178;
        goto LAB_180060021;
      }
      uVar29 = uVar29 + 1;
      param_6 = (float)CONCAT22(param_6._2_2_,uVar29);
    }
  }
  param_6 = 123.0;
  pfVar25 = (float *)param_2[1];
  if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
    if (pfVar25 == (float *)param_2[2]) {
      FUN_180062ce0((longlong *)param_2,1);
    }
    if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_2[1] =
           *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
    }
  }
  else {
    if (pfVar25 == (float *)param_2[2]) {
      FUN_180062ce0((longlong *)param_2,1);
    }
    if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_2[1] = 0x42f60000;
    }
  }
  param_2[1] = param_2[1] + 4;
  DVar10 = GetTickCount();
  fVar35 = (float)DVar10 / 100.0;
  pfVar25 = (float *)param_2[1];
  param_6 = fVar35;
  if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
    if (pfVar25 == (float *)param_2[2]) {
      FUN_180062ce0((longlong *)param_2,1);
    }
    if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_2[1] =
           *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
    }
  }
  else {
    if (pfVar25 == (float *)param_2[2]) {
      FUN_180062ce0((longlong *)param_2,1);
    }
    if ((float *)param_2[1] != (float *)0x0) {
      *(float *)param_2[1] = fVar35;
    }
  }
  param_2[1] = param_2[1] + 4;
  sVar5 = 0;
  do {
    uVar26 = 0;
    pfVar25 = (float *)param_2[1];
    if ((sVar5 != 0) && (sVar5 != 1)) {
      lVar8 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,0x1d);
      lVar9 = (**(code **)(*(longlong *)param_4[1] + 0x38))((longlong *)param_4[1],0x1d);
      local_f0[0] = FUN_180074090(lVar8);
      local_f0[1] = FUN_180074090(lVar9);
      uVar29 = 0;
      local_108 = local_108 & 0xffff0000;
      while ((uVar29 == 0 || (uVar29 == 1))) {
        uVar31 = (ulonglong)uVar29;
        plVar23 = local_f0[uVar31];
        uVar26 = *(longlong *)(param_5 + uVar31 * 8);
        local_100 = plVar23[0xd] - plVar23[0xc] >> 5;
        if ((int)local_100 != 0) {
          local_110 = 0;
          local_100 = local_100 & 0xffffffff;
          local_f8 = uVar26;
          do {
            lVar27 = (ulonglong)((uint)local_110 & 0xffffff) * 0x20;
            local_f0[2] = (longlong *)(plVar23[0xc] + lVar27);
            lVar17 = local_110;
            uVar24 = local_100;
            if (local_f0[2] != (longlong *)0x0) {
              if (local_f0[2][1] - *local_f0[2] >> 3 != 0) {
                iVar7 = *(int *)(*(longlong *)*local_f0[2] + 8);
                if (((iVar7 - 20000U < 50000) && (iVar7 != 20000)) && (iVar7 != 0xfdf5)) {
                  plVar23 = (longlong *)(lVar27 + *(longlong *)(uVar26 + 0x60));
                  fVar35 = 0.0;
                  local_118 = 0.0;
                  if (plVar23 != (longlong *)0x0) {
                    bVar32 = 0;
                    bVar33 = 0;
                    local_114 = 0;
                    plVar11 = (longlong *)plVar23[1];
                    plVar23 = (longlong *)*plVar23;
                    if (plVar23 != plVar11) {
                      bVar30 = 0;
                      do {
                        lVar17 = *plVar23;
                        bVar32 = bVar32 | *(byte *)(lVar17 + 0x39);
                        bVar33 = bVar33 | *(byte *)(lVar17 + 0x38);
                        bVar34 = FUN_1800758c0(lVar17);
                        bVar30 = bVar30 | bVar34;
                        local_114 = local_114 | *(byte *)(lVar17 + 0x41);
                        iVar7 = (**(code **)(*(longlong *)param_4[uVar31] + 0x38))
                                          ((longlong *)param_4[uVar31],0x1d);
                        if ((iVar7 == 6) ||
                           (iVar7 = (**(code **)(*(longlong *)param_4[uVar31] + 0x38))
                                              ((longlong *)param_4[uVar31],0x1d), iVar7 == 9)) {
                          (**(code **)(*(longlong *)param_4[uVar31] + 0x38))
                                    ((longlong *)param_4[uVar31],0x10f);
                        }
                        plVar23 = plVar23 + 1;
                      } while (plVar23 != plVar11);
                      param_6 = (float)CONCAT31(param_6._1_3_,bVar30);
                      if (bVar32 != 0) {
                        fVar35 = 1.0;
                        local_118 = 1.0;
                      }
                      if (bVar33 != 0) {
                        fVar35 = fVar35 + 2.0;
                        local_118 = fVar35;
                      }
                      if (bVar30 != 0) {
                        fVar35 = fVar35 + 4.0;
                        local_118 = fVar35;
                      }
                      if (local_114 != 0) {
                        fVar35 = fVar35 + 8.0;
                        local_118 = fVar35;
                      }
                    }
                  }
                  uVar26 = local_f8;
                  uVar24 = local_100;
                  lVar17 = local_110;
                  iVar7 = *(int *)(*(longlong *)*local_f0[2] + 0xc);
                  uVar14 = FUN_1800413b0((longlong *)param_4[uVar31],local_f8,iVar7,'\0');
                  uVar15 = FUN_1800413b0((longlong *)param_4[uVar31],uVar26,iVar7,'\x01');
                  uVar16 = FUN_180041570((longlong *)param_4[uVar31],local_f8,iVar7);
                  if ((char)uVar14 != '\0') {
                    fVar35 = fVar35 + 16.0;
                    local_118 = fVar35;
                  }
                  if ((char)uVar15 != '\0') {
                    local_118 = fVar35 + 32.0;
                  }
                  FUN_180062920((longlong *)param_2,&local_118);
                  param_6 = (float)(int)uVar16;
                  FUN_180062920((longlong *)param_2,&param_6);
                  uVar26 = local_f8;
                }
              }
              plVar23 = local_f0[uVar31];
            }
            local_110 = lVar17 + 1;
            local_100 = uVar24 - 1;
          } while (local_100 != 0);
        }
        uVar29 = (short)local_108 + 1;
        local_108 = CONCAT22(local_108._2_2_,uVar29);
      }
      return param_2;
    }
    local_110 = CONCAT44(local_110._4_4_,(uint)(sVar5 == 0));
    lVar17 = (longlong)(int)(uint)(sVar5 != 0);
    uVar31 = uVar26;
    do {
      uVar21 = 0;
      lVar27 = *(longlong *)(param_4[lVar17] + 8);
      uVar22 = *(longlong *)(param_4[lVar17] + 0x10) - lVar27 >> 3;
      uVar24 = uVar21;
      if ((uint)uVar31 < (uint)uVar22) {
        if (uVar22 <= uVar26) {
          std::_Xout_of_range("invalid vector<T> subscript");
          pcVar3 = (code *)swi(3);
          puVar12 = (ulonglong *)(*pcVar3)();
          return puVar12;
        }
        uVar24 = *(ulonglong *)(lVar27 + uVar26 * 8);
        if (uVar24 == 0) goto LAB_18006027f;
        uVar6 = *(uint *)(uVar24 + 8);
        if (uVar6 < 7) goto LAB_180060282;
        goto LAB_1800607f5;
      }
LAB_18006027f:
      uVar6 = 0;
LAB_180060282:
      switch(uVar6) {
      default:
        param_6 = -1.0;
        if ((pfVar25 <= &param_6) || (pfVar13 = (float *)*param_2, &param_6 < pfVar13)) {
          if (pfVar25 == (float *)param_2[2]) {
            uVar24 = (longlong)((longlong)pfVar25 - *param_2) >> 2;
            if (0x3ffffffffffffffe < uVar24) {
              std::_Xlength_error("vector<T> too long");
              pcVar3 = (code *)swi(3);
              puVar12 = (ulonglong *)(*pcVar3)();
              return puVar12;
            }
            uVar24 = uVar24 + 1;
            uVar22 = (longlong)((longlong)param_2[2] - *param_2) >> 2;
            if (uVar22 < uVar24) {
              if (uVar22 <= 0x3fffffffffffffff - (uVar22 >> 1)) {
                uVar21 = uVar22 + (uVar22 >> 1);
              }
              if (uVar21 < uVar24) {
                uVar21 = uVar24;
              }
              FUN_180062e50((longlong *)param_2,uVar21);
            }
          }
          goto LAB_1800607da;
        }
        lVar27 = (longlong)&param_6 - (longlong)pfVar13 >> 2;
        pfVar19 = (float *)param_2[2];
        if (pfVar25 == pfVar19) {
          uVar24 = (longlong)pfVar25 - (longlong)pfVar13 >> 2;
          if (0x3ffffffffffffffe < uVar24) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
LAB_1800602ef:
          uVar24 = uVar24 + 1;
          uVar22 = (longlong)pfVar19 - (longlong)pfVar13 >> 2;
          if (uVar22 < uVar24) {
            if (uVar22 <= 0x3fffffffffffffff - (uVar22 >> 1)) {
              uVar21 = uVar22 + (uVar22 >> 1);
            }
            if (uVar21 < uVar24) {
              uVar21 = uVar24;
            }
            FUN_180062e50((longlong *)param_2,uVar21);
          }
        }
        break;
      case 1:
        if (**(char **)(uVar24 + 0x10) == '\x01') {
          param_6 = 1.0;
          if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6))
          goto LAB_1800603fe;
          if (pfVar25 == (float *)param_2[2]) {
            FUN_180062ce0((longlong *)param_2,1);
          }
          if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
            *(undefined4 *)param_2[1] = 0x3f800000;
          }
        }
        else {
          param_6 = 0.0;
          if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
LAB_1800603fe:
            if (pfVar25 == (float *)param_2[2]) {
              FUN_180062ce0((longlong *)param_2,1);
            }
            if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
              *(undefined4 *)param_2[1] =
                   *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
            }
          }
          else {
            if (pfVar25 == (float *)param_2[2]) {
              FUN_180062ce0((longlong *)param_2,1);
            }
            if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
              *(undefined4 *)param_2[1] = 0;
            }
          }
        }
        goto LAB_1800607ea;
      case 2:
        fVar35 = (float)**(int **)(uVar24 + 0x10);
        param_6 = fVar35;
        if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
          lVar27 = (longlong)&param_6 - (longlong)pfVar13 >> 2;
          pfVar19 = (float *)param_2[2];
          if (pfVar25 == pfVar19) {
            uVar24 = (longlong)pfVar25 - (longlong)pfVar13 >> 2;
            if (0x3ffffffffffffffe < uVar24) {
              std::_Xlength_error("vector<T> too long");
              pcVar3 = (code *)swi(3);
              puVar12 = (ulonglong *)(*pcVar3)();
              return puVar12;
            }
            goto LAB_1800602ef;
          }
          break;
        }
        pfVar13 = (float *)param_2[2];
        if (pfVar25 == pfVar13) {
          uVar24 = *param_2;
          uVar22 = (longlong)((longlong)pfVar25 - uVar24) >> 2;
          if (0x3ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
LAB_180060565:
          fVar35 = param_6;
          uVar22 = uVar22 + 1;
          uVar24 = (longlong)((longlong)pfVar13 - uVar24) >> 2;
          if (uVar24 < uVar22) {
            if (uVar24 <= 0x3fffffffffffffff - (uVar24 >> 1)) {
              uVar21 = uVar24 + (uVar24 >> 1);
            }
            if (uVar21 < uVar22) {
              uVar21 = uVar22;
            }
            FUN_180062e50((longlong *)param_2,uVar21);
          }
        }
LAB_1800605b0:
        if ((float *)param_2[1] != (float *)0x0) {
          *(float *)param_2[1] = fVar35;
        }
        goto LAB_1800607ea;
      case 3:
        fVar35 = (float)**(longlong **)(uVar24 + 0x10);
        param_6 = fVar35;
        if ((pfVar25 <= &param_6) || (pfVar13 = (float *)*param_2, &param_6 < pfVar13)) {
          pfVar13 = (float *)param_2[2];
          if (pfVar25 == pfVar13) {
            uVar24 = *param_2;
            uVar22 = (longlong)((longlong)pfVar25 - uVar24) >> 2;
            if (0x3ffffffffffffffe < uVar22) {
              std::_Xlength_error("vector<T> too long");
              pcVar3 = (code *)swi(3);
              puVar12 = (ulonglong *)(*pcVar3)();
              return puVar12;
            }
            goto LAB_180060565;
          }
          goto LAB_1800605b0;
        }
        lVar27 = (longlong)&param_6 - (longlong)pfVar13 >> 2;
        pfVar19 = (float *)param_2[2];
        if (pfVar25 == pfVar19) {
          uVar24 = (longlong)pfVar25 - (longlong)pfVar13 >> 2;
          if (0x3ffffffffffffffe < uVar24) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          goto LAB_1800602ef;
        }
        break;
      case 4:
        fVar35 = **(float **)(uVar24 + 0x10);
        param_6 = fVar35;
        if ((pfVar25 <= &param_6) || (pfVar13 = (float *)*param_2, &param_6 < pfVar13)) {
          pfVar13 = (float *)param_2[2];
          if (pfVar25 == pfVar13) {
            uVar24 = *param_2;
            uVar22 = (longlong)((longlong)pfVar25 - uVar24) >> 2;
            if (0x3ffffffffffffffe < uVar22) {
              std::_Xlength_error("vector<T> too long");
              pcVar3 = (code *)swi(3);
              puVar12 = (ulonglong *)(*pcVar3)();
              return puVar12;
            }
            goto LAB_180060565;
          }
          goto LAB_1800605b0;
        }
        lVar27 = (longlong)&param_6 - (longlong)pfVar13 >> 2;
        pfVar19 = (float *)param_2[2];
        if (pfVar25 == pfVar19) {
          uVar24 = (longlong)pfVar25 - (longlong)pfVar13 >> 2;
          if (0x3ffffffffffffffe < uVar24) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          goto LAB_1800602ef;
        }
        break;
      case 5:
        fVar35 = (float)**(double **)(uVar24 + 0x10);
        param_6 = fVar35;
        if ((pfVar25 <= &param_6) || (pfVar13 = (float *)*param_2, &param_6 < pfVar13)) {
          pfVar13 = (float *)param_2[2];
          if (pfVar25 == pfVar13) {
            uVar24 = *param_2;
            uVar22 = (longlong)((longlong)pfVar25 - uVar24) >> 2;
            if (0x3ffffffffffffffe < uVar22) {
              std::_Xlength_error("vector<T> too long");
              return extraout_RAX;
            }
            goto LAB_180060565;
          }
          goto LAB_1800605b0;
        }
        lVar27 = (longlong)&param_6 - (longlong)pfVar13 >> 2;
        pfVar19 = (float *)param_2[2];
        if (pfVar25 == pfVar19) {
          uVar24 = (longlong)pfVar25 - (longlong)pfVar13 >> 2;
          if (0x3ffffffffffffffe < uVar24) {
            std::_Xlength_error("vector<T> too long");
            pcVar3 = (code *)swi(3);
            puVar12 = (ulonglong *)(*pcVar3)();
            return puVar12;
          }
          goto LAB_1800602ef;
        }
        break;
      case 6:
        param_6 = -1.0;
        if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6))
        goto LAB_1800603fe;
        if (pfVar25 == (float *)param_2[2]) {
          FUN_180062ce0((longlong *)param_2,1);
        }
LAB_1800607da:
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] = 0xbf800000;
        }
        goto LAB_1800607ea;
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = *(undefined4 *)(*param_2 + lVar27 * 4);
      }
LAB_1800607ea:
      param_2[1] = param_2[1] + 4;
      pfVar25 = (float *)param_2[1];
LAB_1800607f5:
      uVar6 = (uint)uVar31 + 1;
      uVar31 = (ulonglong)uVar6;
      uVar26 = uVar26 + 1;
    } while (uVar6 < 0x13f);
    iVar7 = (int)local_110;
    lVar27 = (longlong)(int)local_110;
    bVar34 = FUN_180041a20((longlong *)param_4[lVar27],(longlong *)param_4[lVar17]);
    pfVar25 = (float *)param_2[1];
    if (bVar34) {
      param_6 = 1.0;
      if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6))
      goto LAB_18006089d;
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0x3f800000;
      }
      param_2[1] = param_2[1] + 4;
    }
    else {
      param_6 = 0.0;
      if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
LAB_18006089d:
        if (pfVar25 == (float *)param_2[2]) {
          FUN_180062ce0((longlong *)param_2,1);
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] =
               *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
        }
        param_2[1] = param_2[1] + 4;
      }
      else {
        if (pfVar25 == (float *)param_2[2]) {
          FUN_180062ce0((longlong *)param_2,1);
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] = 0;
        }
        param_2[1] = param_2[1] + 4;
      }
    }
    bVar34 = FUN_180041820((longlong *)param_4[lVar27],(longlong *)param_4[lVar17]);
    pfVar25 = (float *)param_2[1];
    if (bVar34) {
      param_6 = 1.0;
      if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6))
      goto LAB_180060941;
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] = 0x3f800000;
      }
    }
    else {
      param_6 = 0.0;
      if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
LAB_180060941:
        if (pfVar25 == (float *)param_2[2]) {
          FUN_180062ce0((longlong *)param_2,1);
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] =
               *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
        }
      }
      else {
        if (pfVar25 == (float *)param_2[2]) {
          FUN_180062ce0((longlong *)param_2,1);
        }
        if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
          *(undefined4 *)param_2[1] = 0;
        }
      }
    }
    param_2[1] = param_2[1] + 4;
    uVar14 = FUN_18003e770(param_1 + -0x18,iVar7,(longlong)param_4,
                           *(longlong *)(param_5 + lVar27 * 8),*(longlong *)(param_5 + lVar17 * 8),
                           (void *)0x0,(uint *)0x0);
    fVar35 = (float)(int)uVar14;
    pfVar25 = (float *)param_2[1];
    param_6 = fVar35;
    if ((&param_6 < pfVar25) && (pfVar13 = (float *)*param_2, pfVar13 <= &param_6)) {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[1] =
             *(undefined4 *)(*param_2 + ((longlong)&param_6 - (longlong)pfVar13 >> 2) * 4);
      }
    }
    else {
      if (pfVar25 == (float *)param_2[2]) {
        FUN_180062ce0((longlong *)param_2,1);
      }
      if ((float *)param_2[1] != (float *)0x0) {
        *(float *)param_2[1] = fVar35;
      }
    }
    param_2[1] = param_2[1] + 4;
    sVar5 = sVar5 + 1;
  } while( true );
}



// ===== sub_60EE0  FUN_180060ee0  size=6705 =====

ulonglong *
FUN_180060ee0(undefined8 param_1,ulonglong *param_2,int param_3,undefined8 *param_4,
             longlong *param_5)

{
  double *pdVar1;
  double *pdVar2;
  longlong *plVar3;
  code *pcVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong *puVar23;
  longlong lVar24;
  ulonglong uVar25;
  byte bVar26;
  longlong lVar27;
  short *psVar28;
  longlong *plVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  float fVar33;
  double dVar34;
  double dVar35;
  double local_138;
  char local_130;
  int local_12c;
  double local_128;
  double local_120;
  undefined4 local_118;
  longlong local_110;
  ulonglong local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  
  local_d0 = 0xfffffffffffffffe;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_118 = 1;
  iVar13 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,1);
  iVar14 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,3);
  iVar15 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,2);
  iVar16 = (**(code **)(*(longlong *)param_4[1] + 0x38))((longlong *)param_4[1],1);
  iVar17 = (**(code **)(*(longlong *)param_4[1] + 0x38))((longlong *)param_4[1],3);
  iVar18 = (**(code **)(*(longlong *)param_4[1] + 0x38))((longlong *)param_4[1],2);
  dVar34 = (double)(int)(((float)iVar13 / ((float)iVar15 + (float)iVar14)) * 10.0) * 0.1;
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  pdVar1 = (double *)param_2[1];
  dVar34 = (double)(int)(((float)iVar16 / ((float)iVar18 + (float)iVar17)) * 10.0) * 0.1;
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  iVar13 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,4);
  iVar14 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,5);
  dVar34 = (double)iVar13 / (double)iVar14;
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  iVar13 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,0x44);
  local_138 = (double)((iVar13 << 3) / 100) * 0.05;
  if (1.0 <= local_138) {
    local_138 = 1.0;
  }
  else if (local_138 <= 0.15) {
    local_138 = 0.15;
  }
  dVar34 = local_138;
  pdVar1 = (double *)param_2[1];
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  plVar29 = (longlong *)*param_4;
  plVar3 = (longlong *)param_4[1];
  sVar8 = (**(code **)(*plVar3 + 0x38))(plVar3,8);
  sVar9 = (**(code **)(*plVar3 + 0x38))(plVar3,9);
  sVar10 = (**(code **)(*plVar29 + 0x38))(plVar29,8);
  sVar11 = (**(code **)(*plVar29 + 0x38))(plVar29,9);
  uVar12 = (**(code **)(*plVar3 + 0x38))(plVar3,7);
  if (uVar12 < 0x168) {
    dVar35 = ((double)(int)(short)((short)((short)uVar12 + 0xb4) +
                                  (short)(((short)uVar12 + 0xb4) / 0x168) * -0x168) * 6.28) / 360.0;
    dVar34 = cos(dVar35);
    dVar35 = sin(dVar35);
    sVar10 = sVar10 - sVar8;
    sVar11 = sVar11 - sVar9;
    sVar8 = (short)(int)(dVar35 * 10.0);
    sVar9 = (short)(int)(dVar34 * 10.0);
    iVar13 = (int)sVar11 * (int)sVar8 + (int)sVar10 * (int)sVar9;
    if ((-1 < iVar13) &&
       (((longlong)sVar11 * (longlong)sVar11 + (longlong)sVar10 * (longlong)sVar10) *
        ((longlong)sVar8 * (longlong)sVar8 + (longlong)sVar9 * (longlong)sVar9) <=
        (longlong)iVar13 * (longlong)iVar13 * 2)) {
      bVar26 = 1;
      goto LAB_180061424;
    }
  }
  bVar26 = 0;
LAB_180061424:
  dVar34 = (double)bVar26;
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  iVar13 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,0x26);
  if (iVar13 == 1) {
    dVar34 = 1.0;
  }
  else {
    dVar34 = 0.0;
  }
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  cVar5 = (**(code **)(*(longlong *)param_4[1] + 0x30))((longlong *)param_4[1],0x2d);
  if (cVar5 == '\0') {
    dVar34 = 0.0;
  }
  else {
    dVar34 = 1.0;
  }
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  cVar5 = (**(code **)(*(longlong *)param_4[1] + 0x30))((longlong *)param_4[1],0x2c);
  if (cVar5 == '\0') {
    dVar34 = 0.0;
  }
  else {
    dVar34 = 1.0;
  }
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  cVar5 = (**(code **)(*(longlong *)param_4[1] + 0x30))((longlong *)param_4[1],0x2b);
  if (cVar5 == '\0') {
    dVar34 = 0.0;
  }
  else {
    dVar34 = 1.0;
  }
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  plVar29 = (longlong *)param_4[1];
  cVar5 = (**(code **)(*plVar29 + 0x30))(plVar29,0x2f);
  cVar6 = (**(code **)(*plVar29 + 0x30))(plVar29,0x30);
  if (cVar5 == '\0' && cVar6 == '\0') {
    dVar34 = 0.0;
  }
  else {
    dVar34 = 1.0;
  }
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  bVar7 = FUN_180041a20((longlong *)param_4[1],(longlong *)*param_4);
  if (bVar7) {
    dVar34 = 1.0;
  }
  else {
    dVar34 = 0.0;
  }
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  cVar5 = (**(code **)(*(longlong *)param_4[1] + 0x30))((longlong *)param_4[1],0x16);
  if (cVar5 == '\0') {
    dVar34 = 0.0;
  }
  else {
    dVar34 = 1.0;
  }
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  bVar7 = FUN_180041820((longlong *)param_4[1],(longlong *)*param_4);
  if (bVar7) {
    dVar34 = 1.0;
  }
  else {
    dVar34 = 0.0;
  }
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  cVar5 = (**(code **)(*(longlong *)param_4[1] + 0x30))((longlong *)param_4[1],0x58);
  if (cVar5 == '\0') {
    dVar34 = 0.0;
  }
  else {
    dVar34 = 1.0;
  }
  pdVar1 = (double *)param_2[1];
  local_138 = dVar34;
  if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
      *(undefined8 *)param_2[1] =
           *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
    }
  }
  else {
    if (pdVar1 == (double *)param_2[2]) {
      FUN_180062dd0((longlong *)param_2,1);
    }
    if ((double *)param_2[1] != (double *)0x0) {
      *(double *)param_2[1] = dVar34;
    }
  }
  param_2[1] = param_2[1] + 8;
  lVar19 = (**(code **)(*(longlong *)*param_4 + 0x38))((longlong *)*param_4,0x1d);
  lVar20 = (**(code **)(*(longlong *)param_4[1] + 0x38))();
  local_e0 = FUN_180074090(lVar19);
  local_d8 = FUN_180074090(lVar20);
  local_12c = 0;
  lVar27 = (longlong)&local_e0 - (longlong)param_5;
  local_120 = (double)((longlong)param_4 - (longlong)param_5);
  local_f8 = lVar27;
  do {
    dVar34 = *(double *)(lVar27 + (longlong)param_5);
    local_100 = *param_5;
    uVar22 = *(longlong *)((longlong)dVar34 + 0x68) - *(longlong *)((longlong)dVar34 + 0x60) >> 5;
    local_130 = local_12c == 0;
    local_138 = dVar34;
    if ((int)uVar22 != 0) {
      local_110 = 0;
      local_108 = uVar22 & 0xffffffff;
      do {
        lVar27 = (ulonglong)((uint)local_110 & 0xffffff) * 0x20;
        plVar29 = (longlong *)(lVar27 + *(longlong *)((longlong)dVar34 + 0x60));
        if ((plVar29 != (longlong *)0x0) && (plVar29[1] - *plVar29 >> 3 != 0)) {
          iVar13 = *(int *)(*(longlong *)*plVar29 + 8);
          plVar29 = (longlong *)0x0;
          local_128 = (double)CONCAT44(local_128._4_4_,iVar13);
          FUN_180074d50((longlong)dVar34 + 8,&local_e8,(long *)&local_128);
          bVar7 = local_e8 == *(longlong *)((longlong)dVar34 + 0x10);
          if ((!bVar7) && (bVar7 = local_e8 == -0x18, !bVar7)) {
            plVar29 = (longlong *)(local_e8 + 0x28);
            bVar7 = *(ulonglong *)(local_e8 + 0x40) == 8;
            if (7 < *(ulonglong *)(local_e8 + 0x40)) {
              plVar29 = (longlong *)*plVar29;
            }
          }
          lVar24 = 8;
          psVar28 = &DAT_180095628;
          do {
            if (lVar24 == 0) break;
            lVar24 = lVar24 + -1;
            bVar7 = *psVar28 == *(short *)plVar29;
            psVar28 = psVar28 + 1;
            plVar29 = (longlong *)((longlong)plVar29 + 2);
          } while (bVar7);
          if (!bVar7) {
            plVar29 = (longlong *)0x0;
            local_128 = (double)CONCAT44(local_128._4_4_,iVar13);
            FUN_180074d50((longlong)dVar34 + 8,&local_f0,(long *)&local_128);
            bVar7 = local_f0 == *(longlong *)((longlong)dVar34 + 0x10);
            if ((!bVar7) && (bVar7 = local_f0 == -0x18, !bVar7)) {
              plVar29 = (longlong *)(local_f0 + 0x28);
              bVar7 = *(ulonglong *)(local_f0 + 0x40) == 8;
              if (7 < *(ulonglong *)(local_f0 + 0x40)) {
                plVar29 = (longlong *)*plVar29;
              }
            }
            lVar24 = 8;
            psVar28 = &DAT_180095638;
            do {
              if (lVar24 == 0) break;
              lVar24 = lVar24 + -1;
              bVar7 = *psVar28 == *(short *)plVar29;
              psVar28 = psVar28 + 1;
              plVar29 = (longlong *)((longlong)plVar29 + 2);
            } while (bVar7);
            if ((((!bVar7) && (iVar13 - 20000U < 50000)) && (iVar13 != 20000)) && (iVar13 != 0xfdf5)
               ) {
              plVar29 = (longlong *)(lVar27 + *(longlong *)(local_100 + 0x60));
              fVar33 = 0.0;
              if (plVar29 != (longlong *)0x0) {
                bVar31 = 0;
                bVar30 = 0;
                bVar26 = 0;
                plVar3 = (longlong *)plVar29[1];
                plVar29 = (longlong *)*plVar29;
                fVar33 = 0.0;
                if (plVar29 != plVar3) {
                  do {
                    lVar27 = *plVar29;
                    iVar13 = *(int *)(lVar27 + 8);
                    bVar31 = bVar31 | *(byte *)(lVar27 + 0x39);
                    bVar30 = bVar30 | *(byte *)(lVar27 + 0x41);
                    if (local_130 == '\0') {
                      bVar32 = *(byte *)(lVar27 + 0x40);
                    }
                    else {
                      bVar32 = iVar13 == param_3;
                    }
                    bVar26 = bVar26 | bVar32;
                    iVar14 = (**(code **)(**(longlong **)((longlong)local_120 + (longlong)param_5) +
                                         0x38))(*(longlong **)
                                                 ((longlong)local_120 + (longlong)param_5),0x1d);
                    if ((iVar14 == 6) ||
                       (iVar14 = (**(code **)(**(longlong **)
                                                ((longlong)local_120 + (longlong)param_5) + 0x38))
                                           (*(longlong **)((longlong)local_120 + (longlong)param_5),
                                            0x1d), iVar14 == 9)) {
                      iVar14 = (**(code **)(**(longlong **)((longlong)local_120 + (longlong)param_5)
                                           + 0x38))
                                         (*(longlong **)((longlong)local_120 + (longlong)param_5),
                                          0x10f);
                      bVar26 = bVar26 | iVar13 == iVar14;
                    }
                    plVar29 = plVar29 + 1;
                  } while (plVar29 != plVar3);
                  if (bVar26 == 0) {
                    if (bVar30 == 0) {
                      if (bVar31 != 0) {
                        fVar33 = 0.25;
                      }
                    }
                    else {
                      fVar33 = 0.5;
                    }
                  }
                  else {
                    fVar33 = 1.0;
                  }
                }
                dVar34 = local_138;
              }
              dVar35 = (double)fVar33;
              pdVar1 = (double *)param_2[1];
              local_128 = dVar35;
              if ((&local_128 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_128)) {
                if (pdVar1 == (double *)param_2[2]) {
                  FUN_180062dd0((longlong *)param_2,1);
                }
                if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
                  *(undefined8 *)param_2[1] =
                       *(undefined8 *)
                        (*param_2 + ((longlong)&local_128 - (longlong)pdVar2 >> 3) * 8);
                }
              }
              else {
                if (pdVar1 == (double *)param_2[2]) {
                  FUN_180062dd0((longlong *)param_2,1);
                }
                if ((double *)param_2[1] != (double *)0x0) {
                  *(double *)param_2[1] = dVar35;
                }
              }
              param_2[1] = param_2[1] + 8;
            }
          }
        }
        local_110 = local_110 + 1;
        local_108 = local_108 - 1;
      } while (local_108 != 0);
      local_108 = 0;
      lVar27 = local_f8;
    }
    local_12c = local_12c + 1;
    param_5 = param_5 + 1;
  } while (local_12c < 2);
  local_12c = 0;
  local_128 = 0.0;
  do {
    dVar34 = local_128;
    iVar13 = local_12c;
    iVar14 = (**(code **)(*(longlong *)param_4[(longlong)local_128] + 0x38))
                       ((longlong *)param_4[(longlong)local_128],0x1d);
    if (iVar14 == 6) {
LAB_180061e10:
      iVar14 = (**(code **)(*(longlong *)param_4[(longlong)dVar34] + 0x38))
                         ((longlong *)param_4[(longlong)dVar34],0xfc);
      iVar15 = (**(code **)(*(longlong *)param_4[(longlong)dVar34] + 0x38))
                         ((longlong *)param_4[(longlong)dVar34],0xfe);
      iVar16 = (**(code **)(*(longlong *)param_4[(longlong)dVar34] + 0x38))
                         ((longlong *)param_4[(longlong)dVar34],0xfd);
      dVar35 = (double)(int)(((float)iVar14 / ((float)iVar16 + (float)iVar15)) * 10.0) * 0.1;
      pdVar1 = (double *)param_2[1];
      local_120 = dVar35;
      if ((&local_120 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_120)) {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)pdVar1 - (longlong)pdVar2 >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)param_2[2] - (longlong)pdVar2 >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
            iVar13 = local_12c;
          }
        }
        if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
          *(undefined8 *)param_2[1] =
               *(undefined8 *)(*param_2 + ((longlong)&local_120 - (longlong)pdVar2 >> 3) * 8);
        }
      }
      else {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)((longlong)pdVar1 - *param_2) >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)((longlong)param_2[2] - *param_2) >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((double *)param_2[1] != (double *)0x0) {
          *(double *)param_2[1] = dVar35;
        }
      }
      param_2[1] = param_2[1] + 8;
      uVar21 = iVar13 + 1U & 0x80000001;
      if ((int)uVar21 < 0) {
        uVar21 = (uVar21 - 1 | 0xfffffffe) + 1;
      }
      iVar13 = (**(code **)(*(longlong *)param_4[(int)uVar21] + 0x38))
                         ((longlong *)param_4[(int)uVar21],10);
      iVar14 = (**(code **)(*(longlong *)param_4[(int)uVar21] + 0x38))
                         ((longlong *)param_4[(int)uVar21],9);
      iVar15 = (**(code **)(*(longlong *)param_4[(int)uVar21] + 0x38))
                         ((longlong *)param_4[(int)uVar21],8);
      iVar16 = (**(code **)(*(longlong *)param_4[(longlong)dVar34] + 0x38))
                         ((longlong *)param_4[(longlong)dVar34],0x102);
      iVar17 = (**(code **)(*(longlong *)param_4[(longlong)local_128] + 0x38))
                         ((longlong *)param_4[(longlong)local_128],0x101);
      iVar18 = (**(code **)(*(longlong *)param_4[(longlong)local_128] + 0x38))
                         ((longlong *)param_4[(longlong)local_128],0x100);
      dVar34 = (double)((iVar16 - iVar13) * (iVar16 - iVar13) +
                        (iVar17 - iVar14) * (iVar17 - iVar14) +
                       (iVar18 - iVar15) * (iVar18 - iVar15)) * 0.0001;
      if (1.0 <= dVar34) {
        dVar34 = 1.0;
      }
      pdVar1 = (double *)param_2[1];
      local_138 = dVar34;
      if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)pdVar1 - (longlong)pdVar2 >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)param_2[2] - (longlong)pdVar2 >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
          *(undefined8 *)param_2[1] =
               *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
        }
      }
      else {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)((longlong)pdVar1 - *param_2) >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)((longlong)param_2[2] - *param_2) >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((double *)param_2[1] != (double *)0x0) {
          *(double *)param_2[1] = dVar34;
        }
      }
      param_2[1] = param_2[1] + 8;
      iVar13 = (**(code **)(*(longlong *)param_4[(int)uVar21] + 0x38))
                         ((longlong *)param_4[(int)uVar21],0x26);
      if (iVar13 == 0) {
        dVar34 = 0.0;
      }
      else {
        dVar34 = 1.0;
      }
      pdVar1 = (double *)param_2[1];
      local_138 = dVar34;
      if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)pdVar1 - (longlong)pdVar2 >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)param_2[2] - (longlong)pdVar2 >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
          *(undefined8 *)param_2[1] =
               *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
        }
      }
      else {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)((longlong)pdVar1 - *param_2) >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)((longlong)param_2[2] - *param_2) >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((double *)param_2[1] != (double *)0x0) {
          *(double *)param_2[1] = dVar34;
        }
      }
      dVar34 = local_128;
      param_2[1] = param_2[1] + 8;
      cVar5 = (**(code **)(*(longlong *)param_4[(longlong)local_128] + 0x30))
                        ((longlong *)param_4[(longlong)local_128],0x103);
      if (cVar5 == '\0') {
        dVar35 = 0.0;
      }
      else {
        dVar35 = 1.0;
      }
      pdVar1 = (double *)param_2[1];
      local_138 = dVar35;
      if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)pdVar1 - (longlong)pdVar2 >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)param_2[2] - (longlong)pdVar2 >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
          *(undefined8 *)param_2[1] =
               *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
        }
      }
      else {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)((longlong)pdVar1 - *param_2) >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)((longlong)param_2[2] - *param_2) >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((double *)param_2[1] != (double *)0x0) {
          *(double *)param_2[1] = dVar35;
        }
      }
      param_2[1] = param_2[1] + 8;
      cVar5 = (**(code **)(*(longlong *)param_4[(longlong)dVar34] + 0x30))
                        ((longlong *)param_4[(longlong)dVar34],0x107);
      if (cVar5 == '\0') {
        dVar35 = 0.0;
      }
      else {
        dVar35 = 1.0;
      }
      pdVar1 = (double *)param_2[1];
      local_138 = dVar35;
      if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)pdVar1 - (longlong)pdVar2 >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)param_2[2] - (longlong)pdVar2 >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
          *(undefined8 *)param_2[1] =
               *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
        }
      }
      else {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)((longlong)pdVar1 - *param_2) >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)((longlong)param_2[2] - *param_2) >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((double *)param_2[1] != (double *)0x0) {
          *(double *)param_2[1] = dVar35;
        }
      }
      param_2[1] = param_2[1] + 8;
      cVar5 = (**(code **)(*(longlong *)param_4[(longlong)dVar34] + 0x30))
                        ((longlong *)param_4[(longlong)dVar34],0x106);
      if (cVar5 == '\0') {
        dVar35 = 0.0;
      }
      else {
        dVar35 = 1.0;
      }
      pdVar1 = (double *)param_2[1];
      local_138 = dVar35;
      if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)pdVar1 - (longlong)pdVar2 >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)param_2[2] - (longlong)pdVar2 >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
          *(undefined8 *)param_2[1] =
               *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
        }
      }
      else {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)((longlong)pdVar1 - *param_2) >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)((longlong)param_2[2] - *param_2) >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((double *)param_2[1] != (double *)0x0) {
          *(double *)param_2[1] = dVar35;
        }
      }
      param_2[1] = param_2[1] + 8;
      plVar29 = (longlong *)param_4[(longlong)dVar34];
      cVar5 = (**(code **)(*plVar29 + 0x30))(plVar29,0x109);
      cVar6 = (**(code **)(*plVar29 + 0x30))(plVar29,0x108);
      if (cVar5 == '\0' && cVar6 == '\0') {
        dVar35 = 0.0;
      }
      else {
        dVar35 = 1.0;
      }
      pdVar1 = (double *)param_2[1];
      local_138 = dVar35;
      if ((&local_138 < pdVar1) && (pdVar2 = (double *)*param_2, pdVar2 <= &local_138)) {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)pdVar1 - (longlong)pdVar2 >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)param_2[2] - (longlong)pdVar2 >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
          *(undefined8 *)param_2[1] =
               *(undefined8 *)(*param_2 + ((longlong)&local_138 - (longlong)pdVar2 >> 3) * 8);
        }
      }
      else {
        if (pdVar1 == (double *)param_2[2]) {
          uVar22 = (longlong)((longlong)pdVar1 - *param_2) >> 3;
          if (0x1ffffffffffffffe < uVar22) {
            std::_Xlength_error("vector<T> too long");
            pcVar4 = (code *)swi(3);
            puVar23 = (ulonglong *)(*pcVar4)();
            return puVar23;
          }
          uVar22 = uVar22 + 1;
          uVar25 = (longlong)((longlong)param_2[2] - *param_2) >> 3;
          if (uVar25 < uVar22) {
            if (0x1fffffffffffffff - (uVar25 >> 1) < uVar25) {
              uVar25 = 0;
            }
            else {
              uVar25 = uVar25 + (uVar25 >> 1);
            }
            if (uVar25 < uVar22) {
              uVar25 = uVar22;
            }
            FUN_18002a200((longlong *)param_2,uVar25);
          }
        }
        if ((double *)param_2[1] != (double *)0x0) {
          *(double *)param_2[1] = dVar35;
        }
      }
      param_2[1] = param_2[1] + 8;
      iVar13 = local_12c;
    }
    else {
      iVar14 = (**(code **)(*(longlong *)param_4[(longlong)dVar34] + 0x38))
                         ((longlong *)param_4[(longlong)dVar34],0x1d);
      if (iVar14 == 9) goto LAB_180061e10;
    }
    local_12c = iVar13 + 1;
    local_128 = (double)((longlong)dVar34 + 1);
    if (1 < local_12c) {
      return param_2;
    }
  } while( true );
}



// ===== sub_62920  FUN_180062920  size=140 =====

void FUN_180062920(longlong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)param_1[1];
  if ((param_2 < puVar1) && (puVar2 = (undefined4 *)*param_1, puVar2 <= param_2)) {
    if (puVar1 == (undefined4 *)param_1[2]) {
      FUN_180062ce0(param_1,1);
    }
    if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[1] =
           *(undefined4 *)(*param_1 + ((longlong)param_2 - (longlong)puVar2 >> 2) * 4);
      param_1[1] = param_1[1] + 4;
      return;
    }
  }
  else {
    if (puVar1 == (undefined4 *)param_1[2]) {
      FUN_180062ce0(param_1,1);
    }
    if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[1] = *param_2;
    }
  }
  param_1[1] = param_1[1] + 4;
  return;
}



// ===== sub_629B0  FUN_1800629b0  size=165 =====

undefined8 * FUN_1800629b0(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = param_2[1] - *param_2 >> 3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar3 != 0) {
    if (0x1fffffffffffffff < uVar3) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      puVar2 = (undefined8 *)(*pcVar1)();
      return puVar2;
    }
    puVar2 = FUN_180062f10(uVar3);
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar2 + uVar3;
    puVar2 = FUN_180076e40((undefined8 *)*param_2,(undefined8 *)param_2[1],puVar2);
    param_1[1] = puVar2;
  }
  return param_1;
}



// ===== sub_62A60  FUN_180062a60  size=346 =====

longlong * FUN_180062a60(longlong *param_1,longlong *param_2)

{
  size_t _Size;
  void *_Dst;
  longlong lVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  void *pvVar6;
  
  pvVar3 = (void *)*param_2;
  pvVar6 = (void *)param_1[1];
  uVar4 = param_2[1] - (longlong)pvVar3 >> 3;
  if (uVar4 == 0) {
    pvVar3 = (void *)*param_1;
    if (pvVar3 != pvVar6) {
      memmove(pvVar3,pvVar6,0);
      param_1[1] = (longlong)pvVar3;
      return param_1;
    }
  }
  else {
    _Dst = (void *)*param_1;
    uVar5 = (longlong)pvVar6 - (longlong)_Dst >> 3;
    if (uVar4 <= uVar5) {
      memmove(_Dst,pvVar3,param_2[1] - (longlong)pvVar3 & 0xfffffffffffffff8);
      param_1[1] = *param_1 + (param_2[1] - *param_2 >> 3) * 8;
      return param_1;
    }
    if ((ulonglong)(param_1[2] - (longlong)_Dst >> 3) < uVar4) {
      if (_Dst != (void *)0x0) {
        operator_delete(_Dst);
      }
      uVar2 = FUN_180062d60(param_1,param_2[1] - *param_2 >> 3);
      if ((char)uVar2 == '\0') {
        return param_1;
      }
      pvVar6 = (void *)*param_2;
      pvVar3 = (void *)*param_1;
      lVar1 = param_2[1] - (longlong)pvVar6;
    }
    else {
      pvVar6 = (void *)((longlong)pvVar3 + uVar5 * 8);
      memmove(_Dst,pvVar3,(longlong)pvVar6 - (longlong)pvVar3 & 0xfffffffffffffff8);
      pvVar3 = (void *)param_1[1];
      lVar1 = param_2[1] - (longlong)pvVar6;
    }
    _Size = (lVar1 >> 3) * 8;
    pvVar3 = memmove(pvVar3,pvVar6,_Size);
    param_1[1] = (longlong)((longlong)pvVar3 + _Size);
  }
  return param_1;
}



// ===== sub_62BC0  FUN_180062bc0  size=281 =====

void FUN_180062bc0(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *_Src;
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = *param_1;
  _Src = (void *)param_1[1];
  uVar3 = (longlong)_Src - lVar4 >> 3;
  if (param_2 < uVar3) {
    _Dst = (void *)(lVar4 + param_2 * 8);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,0);
      param_1[1] = (longlong)_Dst;
      return;
    }
  }
  else if (uVar3 < param_2) {
    if (0x1fffffffffffffff - (param_2 - uVar3) < uVar3) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar3 = uVar3 + (param_2 - uVar3);
    uVar2 = param_1[2] - lVar4 >> 3;
    if (uVar2 < uVar3) {
      if (0x1fffffffffffffff - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      if (uVar2 < uVar3) {
        uVar2 = uVar3;
      }
      FUN_18002a200(param_1,uVar2);
    }
    lVar4 = param_2 - (param_1[1] - *param_1 >> 3);
    if (lVar4 != 0) {
      memset((void *)param_1[1],0,lVar4 * 8);
    }
    param_1[1] = param_1[1] + (param_2 - (param_1[1] - *param_1 >> 3)) * 8;
  }
  return;
}



// ===== sub_62CE0  FUN_180062ce0  size=124 =====

void FUN_180062ce0(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_1[1] - *param_1 >> 2;
  if (0x3fffffffffffffffU - param_2 < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + param_2;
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



// ===== sub_62D60  FUN_180062d60  size=99 =====

undefined8 FUN_180062d60(undefined8 *param_1,ulonglong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x1fffffffffffffff < param_2) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return uVar2;
    }
    pvVar3 = FUN_180062f10(param_2);
    *param_1 = pvVar3;
    param_1[1] = pvVar3;
    pvVar3 = (void *)((longlong)pvVar3 + param_2 * 8);
    param_1[2] = pvVar3;
    uVar2 = CONCAT71((int7)((ulonglong)pvVar3 >> 8),1);
  }
  return uVar2;
}



// ===== sub_62DD0  FUN_180062dd0  size=124 =====

void FUN_180062dd0(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_1[1] - *param_1 >> 3;
  if (0x1fffffffffffffffU - param_2 < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + param_2;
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



// ===== sub_62E50  FUN_180062e50  size=187 =====

void FUN_180062e50(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  longlong lVar2;
  code *pcVar3;
  void *_Dst;
  
  if (0x3fffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 2) < param_2) {
    _Dst = FUN_18002a640(param_2);
    memmove(_Dst,(void *)*param_1,param_1[1] - *param_1 & 0xfffffffffffffffc);
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[2] = (longlong)((longlong)_Dst + param_2 * 4);
    param_1[1] = (longlong)((longlong)_Dst + (lVar2 - (longlong)pvVar1 >> 2) * 4);
    *param_1 = (longlong)_Dst;
  }
  return;
}



// ===== sub_62F10  FUN_180062f10  size=100 =====

void * FUN_180062f10(ulonglong param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [5];
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  if ((0x1fffffffffffffff < param_1) || (pvVar1 = operator_new(param_1 << 3), pvVar1 == (void *)0x0)
     ) {
    local_res8[0] = (char *)0x0;
    std::exception::exception((exception *)local_28,local_res8);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
  }
  return pvVar1;
}



// ===== sub_62F80  FUN_180062f80  size=48 =====

void * FUN_180062f80(void *param_1,longlong param_2,void *param_3)

{
  size_t _Size;
  void *pvVar1;
  
  _Size = (param_2 - (longlong)param_1 >> 2) * 4;
  pvVar1 = memmove(param_3,param_1,_Size);
  return (void *)((longlong)pvVar1 + _Size);
}



// ===== sub_62FB0  FUN_180062fb0  size=322 =====

void FUN_180062fb0(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined *param_4)

{
  longlong lVar1;
  undefined8 *local_18;
  undefined8 *local_10;
  
  lVar1 = (longlong)param_2 - (longlong)param_1;
  do {
    lVar1 = lVar1 >> 3;
    if (lVar1 < 0x21) {
LAB_180063075:
      if (1 < lVar1) {
        FUN_180063510(param_1,param_2,param_4);
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < lVar1) {
        lVar1 = (longlong)param_2 - (longlong)param_1 >> 3;
        if (lVar1 < 2) {
          return;
        }
        FUN_1800633e0((longlong)param_1,(longlong)param_2,param_4);
        if (lVar1 < 2) {
          return;
        }
        do {
          FUN_1800636a0(param_1,(longlong)param_2,param_4);
          param_2 = param_2 + -1;
        } while (8 < (longlong)((longlong)param_2 - (longlong)param_1 & 0xfffffffffffffff8U));
        return;
      }
      goto LAB_180063075;
    }
    FUN_180063100(&local_18,param_1,param_2,param_4);
    param_3 = param_3 / 2 + (param_3 / 2) / 2;
    if ((longlong)((longlong)local_18 - (longlong)param_1 & 0xfffffffffffffff8U) <
        (longlong)((longlong)param_2 - (longlong)local_10 & 0xfffffffffffffff8U)) {
      FUN_180062fb0(param_1,local_18,param_3,param_4);
      param_1 = local_10;
    }
    else {
      FUN_180062fb0(local_10,param_2,param_3,param_4);
      param_2 = local_18;
    }
    lVar1 = (longlong)param_2 - (longlong)param_1;
  } while( true );
}



// ===== sub_63100  FUN_180063100  size=505 =====

void FUN_180063100(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  puVar6 = param_2 + (((longlong)param_3 - (longlong)param_2 >> 3) -
                      ((longlong)param_3 - (longlong)param_2 >> 0x3f) >> 1);
  FUN_180063300(param_2,puVar6,param_3 + -1,param_4);
  puVar2 = puVar6;
  while (puVar8 = puVar2, param_2 < puVar8) {
    puVar2 = puVar8 + -1;
    cVar3 = (*(code *)param_4)(puVar2,puVar8);
    if ((cVar3 != '\0') || (cVar3 = (*(code *)param_4)(puVar8,puVar2), cVar3 != '\0')) break;
  }
  do {
    puVar6 = puVar6 + 1;
    puVar2 = puVar6;
    puVar4 = puVar8;
    if (param_3 <= puVar6) break;
    cVar3 = (*(code *)param_4)(puVar6,puVar8);
    if ((cVar3 != '\0') || (cVar3 = (*(code *)param_4)(puVar8,puVar6), cVar3 != '\0')) break;
  } while( true );
joined_r0x0001800631c3:
  puVar7 = puVar8;
  if (puVar2 < param_3) {
    cVar3 = (*(code *)param_4)(puVar4,puVar2);
    puVar5 = puVar6;
    if (cVar3 == '\0') {
      cVar3 = (*(code *)param_4)(puVar2,puVar4);
      if (cVar3 != '\0') goto joined_r0x0001800631fe;
      puVar5 = puVar6 + 1;
      uVar1 = *puVar6;
      *puVar6 = *puVar2;
      *puVar2 = uVar1;
    }
    puVar6 = puVar5;
    puVar2 = puVar2 + 1;
    goto joined_r0x0001800631c3;
  }
joined_r0x0001800631fe:
  for (; param_2 < puVar8; puVar8 = puVar8 + -1) {
    puVar7 = puVar7 + -1;
    cVar3 = (*(code *)param_4)(puVar7,puVar4);
    if (cVar3 == '\0') {
      cVar3 = (*(code *)param_4)(puVar4,puVar7);
      if (cVar3 != '\0') break;
      uVar1 = puVar4[-1];
      puVar4 = puVar4 + -1;
      *puVar4 = *puVar7;
      *puVar7 = uVar1;
    }
  }
  if (puVar8 == param_2) {
    if (puVar2 == param_3) {
      *param_1 = puVar4;
      param_1[1] = puVar6;
      return;
    }
    if (puVar6 != puVar2) {
      uVar1 = *puVar4;
      *puVar4 = *puVar6;
      *puVar6 = uVar1;
    }
    puVar6 = puVar6 + 1;
    uVar1 = *puVar4;
    *puVar4 = *puVar2;
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  else {
    puVar8 = puVar8 + -1;
    if (puVar2 == param_3) {
      puVar4 = puVar4 + -1;
      if (puVar8 != puVar4) {
        uVar1 = *puVar8;
        *puVar8 = *puVar4;
        *puVar4 = uVar1;
      }
      puVar7 = puVar6 + -1;
      uVar1 = *puVar4;
      puVar6 = puVar6 + -1;
      *puVar4 = *puVar7;
      *puVar6 = uVar1;
    }
    else {
      uVar1 = *puVar2;
      *puVar2 = *puVar8;
      *puVar8 = uVar1;
      puVar2 = puVar2 + 1;
    }
  }
  goto joined_r0x0001800631c3;
}



// ===== sub_63300  FUN_180063300  size=214 =====

void FUN_180063300(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined *param_4)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_3 - (longlong)param_1 >> 3;
  if (lVar1 < 0x29) {
    FUN_180063620(param_1,param_2,param_3,param_4);
    return;
  }
  lVar1 = lVar1 + 1;
  lVar1 = (longlong)(lVar1 + (ulonglong)((uint)(lVar1 >> 0x3f) & 7)) >> 3;
  FUN_180063620(param_1,param_1 + lVar1,param_1 + lVar1 * 2,param_4);
  FUN_180063620(param_2 + -lVar1,param_2,param_2 + lVar1,param_4);
  FUN_180063620(param_3 + lVar1 * -2,param_3 + -lVar1,param_3,param_4);
  FUN_180063620(param_1 + lVar1,param_2,param_3 + -lVar1,param_4);
  return;
}



// ===== sub_633E0  FUN_1800633e0  size=291 =====

void FUN_1800633e0(longlong param_1,longlong param_2,undefined *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 local_res8;
  
  lVar7 = param_2 - param_1 >> 3;
  lVar5 = lVar7 - (param_2 - param_1 >> 0x3f) >> 1;
  if (0 < lVar5) {
    lVar8 = lVar5 * 2 + 2;
    do {
      local_res8 = *(undefined8 *)(param_1 + -8 + lVar5 * 8);
      lVar5 = lVar5 + -1;
      lVar8 = lVar8 + -2;
      lVar1 = lVar5;
      for (lVar6 = lVar8; lVar6 < lVar7; lVar6 = lVar6 * 2 + 2) {
        lVar2 = param_1 + lVar6 * 8;
        cVar4 = (*(code *)param_3)(lVar2,lVar2 + -8);
        if (cVar4 != '\0') {
          lVar6 = lVar6 + -1;
        }
        *(undefined8 *)(param_1 + lVar1 * 8) = *(undefined8 *)(param_1 + lVar6 * 8);
        lVar1 = lVar6;
      }
      if (lVar6 == lVar7) {
        *(undefined8 *)(param_1 + lVar1 * 8) = *(undefined8 *)(param_1 + -8 + lVar7 * 8);
        lVar1 = lVar7 + -1;
      }
      while (lVar5 < lVar1) {
        lVar6 = (lVar1 + -1) / 2;
        puVar3 = (undefined8 *)(param_1 + lVar6 * 8);
        cVar4 = (*(code *)param_3)(puVar3,&local_res8);
        if (cVar4 == '\0') break;
        *(undefined8 *)(param_1 + lVar1 * 8) = *puVar3;
        lVar1 = lVar6;
      }
      *(undefined8 *)(param_1 + lVar1 * 8) = local_res8;
    } while (0 < lVar5);
  }
  return;
}



// ===== sub_63510  FUN_180063510  size=261 =====

void FUN_180063510(undefined8 *param_1,undefined8 *param_2,undefined *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_res8;
  
  if ((param_1 != param_2) && (puVar7 = param_1 + 1, puVar7 != param_2)) {
    puVar6 = param_1;
    do {
      local_res8 = *puVar7;
      cVar4 = (*(code *)param_3)(&local_res8,param_1);
      if (cVar4 == '\0') {
        cVar4 = (*(code *)param_3)(&local_res8,puVar6);
        puVar3 = puVar6;
        puVar2 = puVar7;
        while (puVar1 = puVar3, cVar4 != '\0') {
          *puVar2 = *puVar1;
          cVar4 = (*(code *)param_3)(&local_res8,puVar1 + -1);
          puVar3 = puVar1 + -1;
          puVar2 = puVar1;
        }
        *puVar2 = local_res8;
      }
      else {
        lVar5 = (longlong)puVar7 - (longlong)param_1 >> 3;
        memmove(puVar7 + (1 - lVar5),param_1,lVar5 * 8);
        *param_1 = local_res8;
      }
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
    } while (puVar7 != param_2);
  }
  return;
}



// ===== sub_63620  FUN_180063620  size=125 =====

void FUN_180063620(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined *param_4)

{
  undefined8 uVar1;
  char cVar2;
  
  cVar2 = (*(code *)param_4)(param_2,param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  cVar2 = (*(code *)param_4)(param_3,param_2);
  if (cVar2 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
  }
  cVar2 = (*(code *)param_4)(param_2,param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  return;
}



// ===== sub_636A0  FUN_1800636a0  size=229 =====

void FUN_1800636a0(undefined8 *param_1,longlong param_2,undefined *param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_2 + -8);
  lVar2 = 2;
  lVar3 = 0;
  lVar4 = (param_2 - (longlong)param_1) + -8 >> 3;
  *(undefined8 *)(param_2 + -8) = *param_1;
  bVar6 = lVar4 == 2;
  lVar5 = lVar3;
  if (2 < lVar4) {
    do {
      cVar1 = (*(code *)param_3)(param_1 + lVar2,param_1 + lVar2 + -1);
      lVar3 = lVar2;
      if (cVar1 != '\0') {
        lVar3 = lVar2 + -1;
      }
      param_1[lVar5] = param_1[lVar3];
      lVar2 = lVar3 * 2 + 2;
      bVar6 = lVar2 == lVar4;
      lVar5 = lVar3;
    } while (lVar2 < lVar4);
  }
  if (bVar6) {
    param_1[lVar3] = param_1[lVar4 + -1];
    lVar3 = lVar4 + -1;
  }
  if (lVar3 < 1) {
    param_1[lVar3] = local_res8;
  }
  else {
    do {
      lVar2 = (lVar3 + -1) / 2;
      cVar1 = (*(code *)param_3)(param_1 + lVar2,&local_res8);
      if (cVar1 == '\0') break;
      param_1[lVar3] = param_1[lVar2];
      lVar3 = lVar2;
    } while (0 < lVar2);
    param_1[lVar3] = local_res8;
  }
  return;
}



// ===== sub_63790  FUN_180063790  size=39 =====

undefined8 * FUN_180063790(undefined8 *param_1,byte param_2)

{
  *param_1 = CAbsBehaviorRules::vftable;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_637D0  FUN_1800637d0  size=8245 =====

ulonglong FUN_1800637d0(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char extraout_AL;
  char extraout_AL_00;
  char extraout_AL_01;
  char extraout_AL_02;
  char extraout_AL_03;
  char extraout_AL_04;
  char extraout_AL_05;
  char extraout_AL_06;
  char extraout_AL_07;
  char extraout_AL_08;
  char extraout_AL_09;
  char extraout_AL_10;
  char extraout_AL_11;
  char extraout_AL_12;
  char extraout_AL_13;
  char extraout_AL_14;
  char extraout_AL_15;
  char extraout_AL_16;
  char extraout_AL_17;
  char extraout_AL_18;
  char extraout_AL_19;
  char extraout_AL_20;
  char extraout_AL_21;
  byte bVar5;
  undefined1 uVar6;
  char extraout_AL_22;
  char extraout_AL_23;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined7 extraout_var;
  longlong lVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 extraout_var_04;
  undefined7 extraout_var_05;
  undefined7 extraout_var_06;
  undefined7 extraout_var_07;
  undefined7 extraout_var_08;
  undefined7 extraout_var_09;
  undefined7 extraout_var_10;
  undefined7 extraout_var_11;
  longlong lVar13;
  int *piVar14;
  undefined7 extraout_var_12;
  undefined7 extraout_var_13;
  undefined7 extraout_var_14;
  undefined7 extraout_var_15;
  undefined7 extraout_var_16;
  undefined7 extraout_var_17;
  undefined7 extraout_var_18;
  undefined7 extraout_var_19;
  undefined7 extraout_var_20;
  undefined7 extraout_var_21;
  undefined7 extraout_var_22;
  undefined7 extraout_var_23;
  undefined7 extraout_var_24;
  undefined7 extraout_var_25;
  undefined7 extraout_var_26;
  undefined7 extraout_var_27;
  undefined7 extraout_var_28;
  undefined7 extraout_var_29;
  undefined7 extraout_var_30;
  undefined7 extraout_var_31;
  undefined7 extraout_var_32;
  undefined7 extraout_var_33;
  undefined7 extraout_var_34;
  undefined7 extraout_var_35;
  undefined7 extraout_var_36;
  undefined7 extraout_var_37;
  undefined7 extraout_var_38;
  undefined7 extraout_var_39;
  undefined7 extraout_var_40;
  undefined7 extraout_var_41;
  undefined7 extraout_var_42;
  undefined7 extraout_var_43;
  undefined7 extraout_var_44;
  undefined7 extraout_var_45;
  undefined7 extraout_var_46;
  undefined7 uVar15;
  undefined7 extraout_var_47;
  undefined7 extraout_var_48;
  undefined7 extraout_var_49;
  undefined7 extraout_var_50;
  undefined7 extraout_var_51;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  byte bVar19;
  ulonglong uVar20;
  undefined *puVar21;
  undefined8 uVar22;
  undefined *puVar23;
  undefined *puVar24;
  undefined *puVar25;
  bool bVar26;
  uint local_b0 [2];
  char local_a8;
  char local_a7;
  char local_a6;
  char local_a5;
  char local_a4;
  char local_a3;
  int local_a0;
  char local_9c;
  char local_9b;
  bool local_9a;
  uint local_98;
  int local_90;
  undefined4 uStack_8c;
  char local_88;
  int local_84;
  char local_80;
  char local_7f;
  char local_7e;
  char local_7d;
  char local_7c;
  char local_7b;
  char local_7a;
  char local_79;
  char local_78;
  uint local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  
  cVar2 = FUN_180045170(param_1,param_2,param_3,param_4);
  if (cVar2 != '\0') {
    return CONCAT71(extraout_var,1);
  }
  local_70 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xf4,0);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  iVar7 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  local_64 = (uint)(iVar7 != 0);
  local_a6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d,0);
  local_7e = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b,0);
  local_9b = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c,0);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f,0);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30,0);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31,0);
  local_a7 = '\0';
  if (((cVar2 != '\0') || (cVar3 != '\0')) || (cVar4 != '\0')) {
    local_a7 = '\x01';
  }
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  (**(code **)(*(longlong *)param_1[1] + 0x40))((longlong *)param_1[1],L"SOUL   SUB_STUN : %d \n");
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  local_68 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  local_6c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_98 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  local_48 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3d);
  local_50 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3e);
  local_58 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3f);
  local_a0 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  local_60 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,1);
  local_5c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,2);
  local_4c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,3);
  local_7b = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x51);
  local_7a = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x35);
  local_a8 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x4b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xeb);
  local_78 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xee);
  local_79 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xec);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4);
  local_7d = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1);
  uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if ((int)uVar8 < 1) {
LAB_180063b21:
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar9 = 0;
    if (0 < iVar7) {
      do {
        uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar9 + 99);
        if (0 < (int)uVar8) {
          local_b0[0] = uVar8;
          FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
          lVar13 = CONCAT44(uStack_8c,local_90);
          if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
             (*(int *)(lVar13 + 0x24) == 0xa000049)) goto LAB_180063b18;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar7);
    }
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar7 == 6) || (iVar7 == 9)) {
      uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < (int)uVar8) {
        local_b0[0] = uVar8;
        FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
        lVar13 = CONCAT44(uStack_8c,local_90);
        if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
           (*(int *)(lVar13 + 0x24) == 0xa000049)) {
          local_a5 = '\x01';
          goto LAB_180063c3b;
        }
      }
      uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < (int)uVar8) {
        local_b0[0] = uVar8;
        FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
        lVar13 = CONCAT44(uStack_8c,local_90);
        if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
           (local_a5 = '\x01', *(int *)(lVar13 + 0x24) == 0xa000049)) goto LAB_180063c3b;
      }
    }
    local_a5 = '\0';
  }
  else {
    local_b0[0] = uVar8;
    FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
    lVar13 = CONCAT44(uStack_8c,local_90);
    if (((lVar13 == *(longlong *)(param_4 + 0x10)) || (lVar13 == -0x18)) ||
       (*(int *)(lVar13 + 0x24) != 0xa000049)) goto LAB_180063b21;
LAB_180063b18:
    local_a5 = '\x01';
  }
LAB_180063c3b:
  uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if ((int)uVar8 < 1) {
LAB_180063c86:
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar9 = 0;
    if (0 < iVar7) {
      do {
        uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar9 + 99);
        if (0 < (int)uVar8) {
          local_b0[0] = uVar8;
          FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
          lVar13 = CONCAT44(uStack_8c,local_90);
          if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
             (*(int *)(lVar13 + 0x24) == 0xa000048)) goto LAB_180063c7d;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar7);
    }
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar7 == 6) || (iVar7 == 9)) {
      uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < (int)uVar8) {
        local_b0[0] = uVar8;
        FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
        lVar13 = CONCAT44(uStack_8c,local_90);
        if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
           (*(int *)(lVar13 + 0x24) == 0xa000048)) {
          local_a4 = '\x01';
          goto LAB_180063d9b;
        }
      }
      uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < (int)uVar8) {
        local_b0[0] = uVar8;
        FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
        lVar13 = CONCAT44(uStack_8c,local_90);
        if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
           (local_a4 = '\x01', *(int *)(lVar13 + 0x24) == 0xa000048)) goto LAB_180063d9b;
      }
    }
    local_a4 = '\0';
  }
  else {
    local_b0[0] = uVar8;
    FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
    lVar13 = CONCAT44(uStack_8c,local_90);
    if (((lVar13 == *(longlong *)(param_4 + 0x10)) || (lVar13 == -0x18)) ||
       (*(int *)(lVar13 + 0x24) != 0xa000048)) goto LAB_180063c86;
LAB_180063c7d:
    local_a4 = '\x01';
  }
LAB_180063d9b:
  uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if ((int)uVar8 < 1) {
LAB_180063de6:
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar9 = 0;
    if (0 < iVar7) {
      do {
        uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar9 + 99);
        if (0 < (int)uVar8) {
          local_b0[0] = uVar8;
          FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
          lVar13 = CONCAT44(uStack_8c,local_90);
          if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
             (*(int *)(lVar13 + 0x24) == 0xa000039)) goto LAB_180063ddd;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar7);
    }
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar7 == 6) || (iVar7 == 9)) {
      uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < (int)uVar8) {
        local_b0[0] = uVar8;
        FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
        lVar13 = CONCAT44(uStack_8c,local_90);
        if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
           (*(int *)(lVar13 + 0x24) == 0xa000039)) {
          local_a3 = '\x01';
          goto LAB_180063efb;
        }
      }
      uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < (int)uVar8) {
        local_b0[0] = uVar8;
        FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
        lVar13 = CONCAT44(uStack_8c,local_90);
        if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
           (local_a3 = '\x01', *(int *)(lVar13 + 0x24) == 0xa000039)) goto LAB_180063efb;
      }
    }
    local_a3 = '\0';
  }
  else {
    local_b0[0] = uVar8;
    FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
    lVar13 = CONCAT44(uStack_8c,local_90);
    if (((lVar13 == *(longlong *)(param_4 + 0x10)) || (lVar13 == -0x18)) ||
       (*(int *)(lVar13 + 0x24) != 0xa000039)) goto LAB_180063de6;
LAB_180063ddd:
    local_a3 = '\x01';
  }
LAB_180063efb:
  uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if ((int)uVar8 < 1) {
LAB_180063f59:
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar9 = 0;
    if (0 < iVar7) {
      do {
        uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar9 + 99);
        if (0 < (int)uVar8) {
          local_b0[0] = uVar8;
          FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
          lVar13 = CONCAT44(uStack_8c,local_90);
          if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
             (*(int *)(lVar13 + 0x24) == 0xa000045)) {
            iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar9 + 0x7e);
            bVar26 = iVar7 < 3;
            goto LAB_1800640c0;
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar7);
    }
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar7 == 6) || (iVar7 == 9)) {
      uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < (int)uVar8) {
        local_b0[0] = uVar8;
        FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
        lVar13 = CONCAT44(uStack_8c,local_90);
        if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
           (*(int *)(lVar13 + 0x24) == 0xa000045)) {
          iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x112);
          bVar26 = iVar7 < 3;
          goto LAB_1800640c0;
        }
      }
      uVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < (int)uVar8) {
        local_b0[0] = uVar8;
        FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
        lVar13 = CONCAT44(uStack_8c,local_90);
        if (((lVar13 != *(longlong *)(param_4 + 0x10)) && (lVar13 != -0x18)) &&
           (*(int *)(lVar13 + 0x24) == 0xa000045)) {
          iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x124);
          bVar26 = iVar7 < 3;
          goto LAB_1800640c0;
        }
      }
    }
    bVar26 = false;
  }
  else {
    local_b0[0] = uVar8;
    FUN_180074d50(param_4 + 8,(longlong *)&local_90,(long *)local_b0);
    lVar13 = CONCAT44(uStack_8c,local_90);
    if (((lVar13 == *(longlong *)(param_4 + 0x10)) || (lVar13 == -0x18)) ||
       (*(int *)(lVar13 + 0x24) != 0xa000045)) goto LAB_180063f59;
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x56);
    bVar26 = iVar7 < 3;
  }
LAB_1800640c0:
  local_54 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  local_90 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x46);
  local_7c = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x104);
  plVar11 = (longlong *)param_2[1];
  iVar7 = (**(code **)(*plVar11 + 0x38))(plVar11,0x53);
  uVar8 = (uint)plVar11;
  if (0 < iVar7) {
    lVar13 = param_3;
    lVar10 = FUN_180073480(param_3,iVar7);
    uVar8 = (uint)lVar13;
    if (lVar10 != 0) {
      lVar13 = param_3;
      FUN_180073480(param_3,iVar7);
      uVar8 = (uint)lVar13;
    }
  }
  cVar2 = local_7e;
  iVar7 = 0;
  local_74 = 0;
  local_84 = 0;
  if ((local_a6 != '\0') && (uVar8 = local_98, 0 < (int)local_98)) {
    iVar7 = 1;
    local_84 = 1;
    local_74 = local_98;
  }
  if ((local_9b != '\0') && (uVar8 = local_6c, (int)local_74 < (int)local_6c)) {
    iVar7 = 2;
    local_74 = local_6c;
    local_84 = 2;
  }
  if ((local_7e != '\0') && (uVar8 = local_68, (int)local_74 < (int)local_68)) {
    iVar7 = 3;
    local_74 = local_68;
    local_84 = 3;
  }
  local_b0[0] = uVar8 & 0xffffff00;
  if (iVar7 != 0) {
    local_b0[0] = (uint)((int)local_74 < 0x321);
  }
  iVar9 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  local_80 = iVar9 != 0x1e;
  local_9a = !(bool)local_80;
  local_9c = '\0';
  if ((((cVar2 != '\0') || (local_9b != '\0')) || (local_a6 != '\0')) ||
     ((local_a7 != '\0' || ((char)local_64 != '\0')))) {
    local_9c = '\x01';
  }
  local_88 = '\0';
  if (((cVar2 != '\0') || (local_9b != '\0')) || (local_a6 != '\0')) {
    local_88 = '\x01';
  }
  lVar13 = *(longlong *)(param_4 + 0x60);
  bVar19 = 0;
  local_7f = '\0';
  bVar1 = false;
  uVar20 = *(longlong *)(param_4 + 0x68) - lVar13 >> 5;
  if (uVar20 < 0x49) {
LAB_180064256:
    bVar19 = 0;
    if (0x3b < uVar20) {
      plVar11 = *(longlong **)(lVar13 + 0x760);
      if (plVar11 != *(longlong **)(lVar13 + 0x768)) {
        do {
          lVar10 = *plVar11;
          plVar11 = plVar11 + 1;
          bVar19 = bVar19 | *(byte *)(lVar10 + 0x39);
        } while (plVar11 != *(longlong **)(lVar13 + 0x768));
        if (bVar19 == 1) goto LAB_180064296;
      }
    }
  }
  else {
    plVar11 = *(longlong **)(lVar13 + 0x900);
    if (plVar11 == *(longlong **)(lVar13 + 0x908)) goto LAB_180064256;
    do {
      lVar10 = *plVar11;
      plVar11 = plVar11 + 1;
      bVar19 = bVar19 | *(byte *)(lVar10 + 0x39);
    } while (plVar11 != *(longlong **)(lVar13 + 0x908));
    if (bVar19 != 1) goto LAB_180064256;
LAB_180064296:
    local_7f = '\x01';
  }
  if (0x44 < uVar20) {
    for (lVar10 = *(longlong *)(lVar13 + 0x880); lVar10 != *(longlong *)(lVar13 + 0x888);
        lVar10 = lVar10 + 8) {
    }
  }
  bVar19 = 0;
  if (uVar20 < 99) {
LAB_18006430a:
    bVar19 = 0;
    if (0x5b < uVar20) {
      plVar11 = *(longlong **)(lVar13 + 0xb60);
      if (plVar11 != *(longlong **)(lVar13 + 0xb68)) {
        do {
          lVar10 = *plVar11;
          plVar11 = plVar11 + 1;
          bVar19 = bVar19 | *(byte *)(lVar10 + 0x39);
        } while (plVar11 != *(longlong **)(lVar13 + 0xb68));
        if (bVar19 == 1) goto LAB_180064386;
      }
    }
    bVar19 = 0;
    if (99 < uVar20) {
      plVar11 = *(longlong **)(lVar13 + 0xc60);
      if (plVar11 != *(longlong **)(lVar13 + 0xc68)) {
        do {
          lVar10 = *plVar11;
          plVar11 = plVar11 + 1;
          bVar19 = bVar19 | *(byte *)(lVar10 + 0x39);
        } while (plVar11 != *(longlong **)(lVar13 + 0xc68));
        if (bVar19 == 1) goto LAB_180064386;
      }
    }
  }
  else {
    plVar11 = *(longlong **)(lVar13 + 0xc40);
    if (plVar11 == *(longlong **)(lVar13 + 0xc48)) goto LAB_18006430a;
    do {
      lVar10 = *plVar11;
      plVar11 = plVar11 + 1;
      bVar19 = bVar19 | *(byte *)(lVar10 + 0x39);
    } while (plVar11 != *(longlong **)(lVar13 + 0xc48));
    if (bVar19 != 1) goto LAB_18006430a;
LAB_180064386:
    bVar1 = true;
  }
  bVar19 = 0;
  if (uVar20 < 0x55) {
LAB_1800643c6:
    if (0x4e < uVar20) {
      for (lVar10 = *(longlong *)(lVar13 + 0x9c0); lVar10 != *(longlong *)(lVar13 + 0x9c8);
          lVar10 = lVar10 + 8) {
      }
    }
  }
  else {
    plVar11 = *(longlong **)(lVar13 + 0xa80);
    if (plVar11 == *(longlong **)(lVar13 + 0xa88)) goto LAB_1800643c6;
    do {
      lVar10 = *plVar11;
      plVar11 = plVar11 + 1;
      bVar19 = bVar19 | *(byte *)(lVar10 + 0x39);
    } while (plVar11 != *(longlong **)(lVar13 + 0xa88));
    if (bVar19 != 1) goto LAB_1800643c6;
  }
  iVar9 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  local_98 = (uint)(local_79 == '\x01');
  if (local_78 == '\x01') {
    local_98 = 1;
  }
  if ((((local_a5 != '\0') || (local_a4 != '\0')) || (local_a3 != '\0')) || (bVar26)) {
    return 1;
  }
  cVar2 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2a);
  if (((((cVar2 != '\0') || (local_7a != '\0')) || (local_a8 != '\0')) &&
      ((cVar2 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe),
       cVar2 == '\x01' && (local_a7 == '\0')))) && (local_9c == '\0')) {
    uVar20 = 0;
    bVar19 = FUN_180077060(param_4,0xa000063);
    if (bVar19 == 1) {
      bVar19 = FUN_180077320(param_4,0xa000063,'\0');
      uVar20 = (ulonglong)bVar19;
    }
    bVar19 = FUN_180077060(param_4,0xa000051);
    if (bVar19 == 1) {
      bVar19 = FUN_180077320(param_4,0xa000051,'\0');
      uVar20 = (ulonglong)bVar19;
    }
    bVar19 = FUN_180077060(param_4,0xa000062);
    if (bVar19 == 1) {
      bVar19 = FUN_180077320(param_4,0xa000062,'\0');
      uVar20 = (ulonglong)bVar19;
    }
    bVar19 = FUN_180077060(param_4,0xa00005b);
    if (bVar19 == 1) {
      bVar19 = FUN_180077320(param_4,0xa00005b,'\0');
      uVar20 = (ulonglong)bVar19;
    }
    bVar19 = FUN_180077060(param_4,0xa000054);
    if (bVar19 == 1) {
      bVar19 = FUN_180077320(param_4,0xa000054,'\0');
      uVar20 = (ulonglong)bVar19;
    }
    bVar19 = FUN_180077060(param_4,0xa00004e);
    if (bVar19 == 1) {
      bVar19 = FUN_180077320(param_4,0xa00004e,'\0');
      uVar20 = (ulonglong)bVar19;
    }
    if ((char)uVar20 != '\0') goto LAB_180064625;
  }
  if (iVar9 == 9) {
    if ((local_a8 == '\x01') ||
       (uVar12 = FUN_180041c20(0x9000039,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar12 == '\x01')) {
      uVar20 = 0;
      bVar19 = FUN_180077060(param_4,0xa000063);
      if (bVar19 == 1) {
        bVar19 = FUN_180077320(param_4,0xa000063,'\0');
        uVar20 = (ulonglong)bVar19;
      }
      bVar19 = FUN_180077060(param_4,0xa000051);
      if (bVar19 == 1) {
        bVar19 = FUN_180077320(param_4,0xa000051,'\0');
        uVar20 = (ulonglong)bVar19;
      }
      if ((char)uVar20 != '\0') {
LAB_180064625:
        return uVar20 & 0xff;
      }
    }
    uVar12 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if (((char)uVar12 == '\x01') && (local_70 < 1000)) {
      FUN_180077060(param_4,0xa00005f);
      cVar2 = FUN_180077320(param_4,0xa00005f,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_00,cVar2);
      }
    }
  }
  if (local_7d != '\0') {
    if (local_a0 < 100) {
      FUN_180077060(param_4,0xa00005f);
      cVar2 = FUN_180077320(param_4,0xa00005f,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_01,cVar2);
      }
    }
    if ((local_9a == false) || (0x3e < local_a0)) {
      FUN_1800770e0(param_4,0xa000037);
      cVar2 = FUN_180077320(param_4,0xa000037,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_07,cVar2);
      }
      FUN_1800770e0(param_4,0xa000045);
      cVar2 = FUN_180077320(param_4,0xa000045,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_08,cVar2);
      }
      FUN_180077060(param_4,0xa000054);
      cVar2 = FUN_180077320(param_4,0xa000054,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_09,cVar2);
      }
      FUN_180077060(param_4,0xa000051);
      cVar2 = FUN_180077320(param_4,0xa000051,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_10,cVar2);
      }
      FUN_180077060(param_4,0xa00004e);
      cVar2 = FUN_180077320(param_4,0xa00004e,'\x01');
      uVar20 = CONCAT71(extraout_var_11,cVar2);
    }
    else {
      FUN_1800770e0(param_4,0xa00003b);
      cVar2 = FUN_180077320(param_4,0xa00003b,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_02,cVar2);
      }
      FUN_1800770e0(param_4,0xa00003a);
      cVar2 = FUN_180077320(param_4,0xa00003b,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_03,cVar2);
      }
      FUN_180077060(param_4,0xa000062);
      cVar2 = FUN_180077320(param_4,0xa000062,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_04,cVar2);
      }
      FUN_180077060(param_4,0xa00005b);
      cVar2 = FUN_180077320(param_4,0xa00005b,'\x01');
      if (cVar2 != '\0') {
        return CONCAT71(extraout_var_05,cVar2);
      }
      FUN_180077060(param_4,0xa000063);
      cVar2 = FUN_180077320(param_4,0xa000063,'\x01');
      uVar20 = CONCAT71(extraout_var_06,cVar2);
    }
    if (cVar2 != '\0') {
      return uVar20;
    }
  }
  if (param_1[2] != 0) {
    lVar13 = (**(code **)(*(longlong *)param_1[2] + 0x40))((longlong *)param_1[2],0x1d);
    if (lVar13 != 0) {
      lVar10 = FUN_180078460(lVar13,iVar9);
      piVar14 = (int *)FUN_1800784a0(lVar13,iVar9);
      uVar8 = 0;
      if ((uint)lVar10 != 0) {
        do {
          uVar12 = FUN_180041c20(*piVar14,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
          if ((char)uVar12 == '\x01') {
            if ((local_70 < 1000) && ((double)local_60 / (double)(local_5c + local_4c) < 0.5)) {
              FUN_180077060(param_4,0xa00005f);
              cVar2 = FUN_180077320(param_4,0xa00005f,'\x01');
              if (cVar2 != '\0') {
                return CONCAT71(extraout_var_12,cVar2);
              }
            }
            break;
          }
          uVar8 = uVar8 + 1;
          piVar14 = piVar14 + 1;
        } while (uVar8 < (uint)lVar10);
      }
      iVar7 = local_84;
    }
  }
  bVar26 = false;
  if (((local_54 == 6) && (local_7c == '\0')) && (local_90 < 0x33)) {
    bVar19 = FUN_180076560(param_3,0x6000041);
    bVar26 = bVar19 == 1;
  }
  uVar12 = FUN_180041c20(0x3000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((((((char)uVar12 == '\x01') ||
        (uVar12 = FUN_180041c20(0x3000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar12 == '\x01')) ||
       ((uVar12 = FUN_180041c20(0x6000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar12 == '\x01' ||
        ((uVar12 = FUN_180041c20(0x600003d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar12 == '\x01' ||
         (uVar12 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar12 == '\x01')))))) ||
      (uVar12 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
      (char)uVar12 == '\x01')) ||
     ((((uVar12 = FUN_180041c20(0x6000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar12 == '\x01' ||
        (uVar12 = FUN_180041c20(0x9000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar12 == '\x01')) ||
       (uVar12 = FUN_180041c20(0x900004a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar12 == '\x01')) ||
      (uVar12 = FUN_180041c20(0x9000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
      (char)uVar12 == '\x01')))) {
    iVar9 = local_a0;
    if (local_a0 < 0xc9) {
      bVar19 = FUN_180077060(param_4,0xa000050);
      if ((bVar19 == 1) && (!bVar26)) {
        cVar2 = FUN_180077320(param_4,0xa000050,'\0');
        if (cVar2 != '\0') {
          return CONCAT71(extraout_var_13,cVar2);
        }
      }
    }
  }
  else {
    iVar9 = local_a0;
  }
  uVar12 = FUN_180041c20(0x7000059,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if (((((char)uVar12 == '\x01') ||
       (uVar12 = FUN_180041c20(0x7000063,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar12 == '\x01')) ||
      ((uVar12 = FUN_180041c20(0x7000048,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar12 == '\x01' ||
       (((uVar12 = FUN_180041c20(0x700005b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar12 == '\x01' ||
         (uVar12 = FUN_180041c20(0x7000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar12 == '\x01')) ||
        (uVar12 = FUN_180041c20(0x7000046,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar12 == '\x01')))))) &&
     (((iVar9 < 0x26 && (bVar19 = FUN_180077060(param_4,0xa000050), bVar19 == 1)) && (!bVar26)))) {
    cVar2 = FUN_180077320(param_4,0xa000050,'\0');
    if (cVar2 != '\0') {
      return CONCAT71(extraout_var_14,cVar2);
    }
  }
  if (local_9a == false) {
    if (((char)local_b0[0] == '\0') || (((iVar7 != 3 && (iVar7 != 2)) && (iVar7 != 1)))) {
      if (local_88 == '\0') {
        if (local_a7 == '\0') {
          if (((iVar9 < 0x50) && (bVar19 = FUN_180076560(param_4,0xa000048), bVar19 == 1)) &&
             (cVar2 = (**(code **)(*param_1 + 0xe8))(param_1,10), cVar2 != '\0')) {
LAB_180065635:
            bVar19 = FUN_180077060(param_4,0xa00005a);
            if (bVar19 == 1) {
              (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00005a,0);
              uVar15 = extraout_var_47;
              if (extraout_AL_21 != '\0') goto LAB_18006566a;
            }
          }
        }
        else {
          (**(code **)(*(longlong *)param_1[1] + 0x28))
                    ((longlong *)param_1[1],&DAT_180099980,local_48,local_50,local_58);
          FUN_1800771e0(param_4,0xa000045);
          (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00004a,1);
          uVar15 = extraout_var_37;
          if (extraout_AL_20 != '\0') goto LAB_1800655f6;
          iVar7 = FUN_1800658c0(param_4);
          uVar8 = FUN_1800659f0(param_4,'\0');
          if (0 < iVar7) goto LAB_1800654c0;
        }
      }
    }
    else {
      local_6c = FUN_1800658c0(param_4);
      local_68 = FUN_1800659f0(param_4,'\x01');
      plVar11 = (longlong *)param_1[1];
      lVar13 = *plVar11;
      bVar19 = FUN_180076560(param_4,0xa000037);
      puVar23 = &DAT_180096b18;
      puVar24 = &DAT_180096b10;
      puVar25 = &DAT_180096b18;
      if (bVar19 != 0) {
        puVar25 = &DAT_180096b10;
      }
      bVar19 = FUN_180076560(param_4,0xa000044);
      puVar17 = puVar23;
      if (bVar19 != 0) {
        puVar17 = puVar24;
      }
      bVar19 = FUN_180076560(param_4,0xa00005a);
      puVar18 = puVar23;
      if (bVar19 != 0) {
        puVar18 = puVar24;
      }
      bVar19 = FUN_180076560(param_4,0xa00003a);
      puVar16 = puVar23;
      if (bVar19 != 0) {
        puVar16 = puVar24;
      }
      bVar19 = FUN_180076560(param_4,0xa000049);
      puVar24 = puVar23;
      if (bVar19 != 0) {
        puVar24 = &DAT_180096b10;
      }
      bVar19 = FUN_180076560(param_4,0xa000048);
      if (bVar19 != 0) {
        puVar23 = &DAT_180096b10;
      }
      bVar19 = FUN_180076560(param_4,0xa00003b);
      puVar21 = &DAT_180096b18;
      if (bVar19 != 0) {
        puVar21 = &DAT_180096b10;
      }
      (**(code **)(lVar13 + 0x28))
                (plVar11,&DAT_180099880,local_74,puVar21,puVar23,puVar24,puVar16,puVar18,puVar17,
                 puVar25,local_6c,local_68);
      (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000037,1);
      uVar15 = extraout_var_34;
      if (extraout_AL_17 != '\0') goto LAB_1800655f6;
      if ((local_84 == 3) || (local_84 == 2)) {
        (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000055,1);
        uVar15 = extraout_var_35;
        if (extraout_AL_18 != '\0') goto LAB_1800655f6;
      }
      (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000044,1);
      uVar15 = extraout_var_36;
      if (extraout_AL_19 != '\0') goto LAB_1800655f6;
      if (0 < (int)local_6c) {
        uVar8 = local_68;
LAB_1800654c0:
        if ((int)uVar8 < 1) goto LAB_180065635;
      }
    }
    uVar8 = local_98;
LAB_1800654ce:
    iVar7 = local_a0;
  }
  else {
    local_70 = FUN_1800658c0(param_4);
    local_84 = FUN_1800659f0(param_4,'\0');
    puVar24 = &DAT_180096b10;
    puVar23 = &DAT_180096b18;
    if (((char)local_b0[0] != '\0') && (((iVar7 == 3 || (iVar7 == 2)) || (iVar7 == 1)))) {
      plVar11 = (longlong *)param_1[1];
      lVar13 = *plVar11;
      bVar19 = FUN_180076560(param_4,0xa000037);
      puVar25 = puVar23;
      if (bVar19 != 0) {
        puVar25 = puVar24;
      }
      bVar19 = FUN_180076560(param_4,0xa000044);
      puVar17 = puVar23;
      if (bVar19 != 0) {
        puVar17 = puVar24;
      }
      bVar19 = FUN_180076560(param_4,0xa00005a);
      puVar18 = puVar23;
      if (bVar19 != 0) {
        puVar18 = puVar24;
      }
      bVar19 = FUN_180076560(param_4,0xa00003a);
      puVar16 = puVar23;
      if (bVar19 != 0) {
        puVar16 = puVar24;
      }
      bVar19 = FUN_180076560(param_4,0xa000049);
      puVar24 = puVar23;
      if (bVar19 != 0) {
        puVar24 = &DAT_180096b10;
      }
      bVar19 = FUN_180076560(param_4,0xa000048);
      if (bVar19 != 0) {
        puVar23 = &DAT_180096b10;
      }
      bVar19 = FUN_180076560(param_4,0xa00003b);
      puVar21 = &DAT_180096b18;
      if (bVar19 != 0) {
        puVar21 = &DAT_180096b10;
      }
      (**(code **)(lVar13 + 0x28))
                (plVar11,&DAT_1800996a0,local_74,puVar21,puVar23,puVar24,puVar16,puVar18,puVar17,
                 puVar25,local_70,local_84);
      (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00003b,1);
      uVar15 = extraout_var_15;
      if (extraout_AL != '\0') goto LAB_1800655f6;
      (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000048,1);
      uVar15 = extraout_var_16;
      if (extraout_AL_00 != '\0') goto LAB_1800655f6;
      (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000049,1);
      uVar15 = extraout_var_17;
      if (extraout_AL_01 != '\0') goto LAB_1800655f6;
      (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00003a,1);
      uVar15 = extraout_var_18;
      if (extraout_AL_02 != '\0') goto LAB_1800655f6;
      if (((local_70 < 1) && (0 < local_84)) &&
         (bVar19 = FUN_180077060(param_4,0xa00005a), bVar19 == 1)) {
        (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00005a,0);
        uVar15 = extraout_var_19;
        if (extraout_AL_03 != '\0') goto LAB_1800655f6;
      }
    }
    iVar7 = local_a0;
    puVar24 = &DAT_180096b10;
    puVar23 = &DAT_180096b18;
    if (local_88 == '\0') {
      if (local_a7 != '\0') {
        plVar11 = (longlong *)param_1[1];
        lVar13 = *plVar11;
        bVar19 = FUN_180076560(param_4,0xa000037);
        puVar25 = puVar23;
        if (bVar19 != 0) {
          puVar25 = puVar24;
        }
        bVar19 = FUN_180076560(param_4,0xa000044);
        puVar17 = puVar23;
        if (bVar19 != 0) {
          puVar17 = puVar24;
        }
        bVar19 = FUN_180076560(param_4,0xa00005a);
        puVar18 = puVar23;
        if (bVar19 != 0) {
          puVar18 = puVar24;
        }
        bVar19 = FUN_180076560(param_4,0xa00003a);
        puVar16 = puVar23;
        if (bVar19 != 0) {
          puVar16 = puVar24;
        }
        bVar19 = FUN_180076560(param_4,0xa000049);
        puVar24 = puVar23;
        if (bVar19 != 0) {
          puVar24 = &DAT_180096b10;
        }
        bVar19 = FUN_180076560(param_4,0xa000048);
        if (bVar19 != 0) {
          puVar23 = &DAT_180096b10;
        }
        bVar19 = FUN_180076560(param_4,0xa00003b);
        puVar21 = &DAT_180096b18;
        if (bVar19 != 0) {
          puVar21 = &DAT_180096b10;
        }
        (**(code **)(lVar13 + 0x28))
                  (plVar11,&DAT_1800997c0,local_74,puVar21,puVar23,puVar24,puVar16,puVar18,puVar17,
                   puVar25);
        bVar19 = FUN_180076560(param_4,0xa00005a);
        if (bVar19 == 0) {
          uVar22 = 1;
          uVar12 = 0xa00004f;
        }
        else {
          bVar19 = FUN_180077060(param_4,0xa00005a);
          uVar15 = extraout_var_31;
          if (bVar19 != 1) goto LAB_1800655f6;
          uVar22 = 0;
          uVar12 = 0xa00005a;
        }
        (**(code **)(*param_1 + 0xe0))(param_1,param_4,uVar12,uVar22);
        uVar15 = extraout_var_32;
        if (extraout_AL_15 != '\0') {
          return CONCAT71(extraout_var_32,1);
        }
        goto LAB_1800655f6;
      }
      cVar2 = (**(code **)(*param_1 + 0xe8))(param_1,10);
      uVar8 = local_98;
      if ((cVar2 != '\0') && ((char)local_98 == '\0')) {
        (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000048,1);
        uVar15 = extraout_var_33;
        if (extraout_AL_16 != '\0') goto LAB_1800655f6;
      }
      if ((local_7f == '\0') && (!bVar1)) {
        bVar19 = FUN_180077060(param_4,0xa00005a);
        if (bVar19 == 1) {
          uVar12 = (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00005a,0);
          if ((char)uVar12 != '\0') {
            return CONCAT71((int7)((ulonglong)uVar12 >> 8),1);
          }
        }
      }
      goto LAB_1800654ce;
    }
    if (((local_a0 < 0x32) &&
        ((bVar19 = FUN_180076560(param_4,0xa000048), bVar19 != 0 ||
         (bVar19 = FUN_180076560(param_4,0xa00003b), bVar19 != 0)))) &&
       ((((local_7e != '\0' && (0x5dc < (int)local_68)) ||
         ((local_9b != '\0' && (0x5dc < (int)local_6c)))) &&
        (bVar19 = FUN_180077060(param_4,0xa000039), bVar19 == 1)))) {
      (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000039,0);
      uVar15 = extraout_var_20;
      if (extraout_AL_04 != '\0') goto LAB_1800655f6;
    }
    (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00005c,1);
    uVar15 = extraout_var_21;
    if (extraout_AL_05 != '\0') goto LAB_1800655f6;
    if (local_7b != '\0') {
      (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180099798);
      (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00005c,1);
      uVar15 = extraout_var_22;
      if (extraout_AL_06 == '\0') {
        (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000057,1);
        uVar15 = extraout_var_23;
        if (extraout_AL_07 == '\0') {
          (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000058,1);
          return 1;
        }
      }
      goto LAB_1800655f6;
    }
    (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000057,1);
    uVar15 = extraout_var_24;
    if (extraout_AL_08 != '\0') goto LAB_1800655f6;
    (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000058,1);
    uVar15 = extraout_var_25;
    if (extraout_AL_09 != '\0') goto LAB_1800655f6;
    (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000056,1);
    uVar15 = extraout_var_26;
    if (extraout_AL_10 != '\0') goto LAB_1800655f6;
    (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00003e,1);
    uVar15 = extraout_var_27;
    if (extraout_AL_11 != '\0') goto LAB_1800655f6;
    (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000046,1);
    uVar15 = extraout_var_28;
    if (extraout_AL_12 != '\0') goto LAB_1800655f6;
    (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000036,1);
    uVar15 = extraout_var_29;
    if (extraout_AL_13 != '\0') goto LAB_1800655f6;
    (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa000052,1);
    uVar15 = extraout_var_30;
    if (extraout_AL_14 != '\0') goto LAB_18006566a;
    uVar8 = local_98;
  }
  cVar2 = FUN_180077320(param_4,0xa00003f,'\0');
  if (cVar2 != '\0') {
    return CONCAT71(extraout_var_38,cVar2);
  }
  cVar2 = FUN_180077320(param_4,0xa00003e,'\0');
  if (cVar2 != '\0') {
    return CONCAT71(extraout_var_39,cVar2);
  }
  cVar2 = FUN_180077320(param_4,0xa000058,'\0');
  if (cVar2 != '\0') {
    return CONCAT71(extraout_var_40,cVar2);
  }
  bVar19 = FUN_180077320(param_4,0xa00004a,'\0');
  if (bVar19 == 0) {
    if (local_9a == false) {
      if (local_80 != '\0') {
        if (((local_9c == '\0') && (iVar7 < 0x50)) &&
           (bVar5 = FUN_180077060(param_4,0xa000051), bVar5 == 1)) {
          bVar19 = FUN_180077320(param_4,0xa000051,'\0');
          uVar15 = extraout_var_49;
          if (bVar19 == 1) goto LAB_18006566a;
        }
        bVar5 = FUN_180077060(param_4,9);
        if (bVar5 == 1) {
          bVar19 = FUN_180077320(param_4,9,'\0');
        }
        bVar5 = FUN_180076560(param_4,0xa000048);
        if ((((bVar5 == 1) && (iVar7 < 200)) ||
            ((bVar5 = FUN_180076560(param_4,0xa00003b), bVar5 == 1 && (iVar7 < 0x3e)))) &&
           (bVar5 = FUN_180077060(param_4,0xa00005a), bVar5 == 1)) {
          (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00005a,0);
          uVar15 = extraout_var_50;
          if (extraout_AL_22 != '\0') goto LAB_18006566a;
        }
        bVar26 = FUN_180041a20((longlong *)param_2[1],(longlong *)*param_2);
        if (((bVar26) ||
            (cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x58),
            cVar2 == '\x01')) &&
           ((bVar5 = FUN_180076560(param_4,0xa000060), bVar5 == 1 &&
            (((local_a6 == '\0' && (iVar7 < 200)) &&
             (bVar5 = FUN_180077060(param_4,0xa00005a), bVar5 == 1)))))) {
          (**(code **)(*param_1 + 0xe0))(param_1,param_4,0xa00005a,0);
          uVar15 = extraout_var_51;
          if (extraout_AL_23 != '\0') goto LAB_18006566a;
        }
      }
    }
    else if ((local_9c != '\0') || (((bVar1 && ((char)uVar8 == '\0')) && (local_7d != '\0')))) {
      bVar5 = FUN_180077060(param_4,0);
      if (bVar5 == 1) {
        uVar6 = FUN_180077320(param_4,0,'\0');
        return CONCAT71(extraout_var_48,uVar6);
      }
    }
    else {
      cVar2 = '\0';
      if (iVar7 < 0x50) {
        bVar19 = FUN_180077060(param_4,0xa000063);
        if (bVar19 == 1) {
          cVar2 = FUN_180077320(param_4,0xa000063,'\0');
          uVar15 = extraout_var_41;
          if (cVar2 == '\x01') goto LAB_18006566a;
        }
        bVar19 = FUN_180076560(param_4,0xa000063);
        uVar15 = extraout_var_42;
        if (bVar19 == 0) {
          bVar19 = FUN_180077060(param_4,0xa00005a);
          uVar15 = extraout_var_43;
          if (bVar19 == 1) {
            cVar2 = FUN_180077320(param_4,0xa00005a,'\0');
            uVar15 = extraout_var_44;
          }
        }
        if (cVar2 == '\x01') {
LAB_18006566a:
          return CONCAT71(uVar15,1);
        }
      }
      bVar19 = FUN_180077060(param_4,10);
      uVar15 = extraout_var_45;
      if (bVar19 == 1) {
        cVar2 = FUN_180077320(param_4,10,'\0');
        uVar15 = extraout_var_46;
      }
      bVar19 = 0;
      if (cVar2 != '\0') {
LAB_1800655f6:
        return CONCAT71(uVar15,1);
      }
    }
  }
  return (ulonglong)bVar19;
}



// ===== sub_65810  FUN_180065810  size=104 =====

undefined1 FUN_180065810(undefined8 param_1,longlong param_2,uint param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  
  if (param_4 == '\x01') {
    bVar1 = FUN_1800770e0(param_2,param_3);
    if (bVar1 == 1) {
      cVar2 = FUN_180077320(param_2,param_3,'\0');
      if (cVar2 != '\0') {
        return 1;
      }
    }
  }
  else {
    cVar2 = FUN_180077320(param_2,param_3,'\0');
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== sub_65880  FUN_180065880  size=53 =====

ulonglong FUN_180065880(undefined8 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = rand();
  return CONCAT71((int7)((ulonglong)((longlong)iVar1 * 0x51eb851f) >> 8),iVar1 % 100 < param_2) &
         0xffffffff;
}



// ===== sub_658C0  FUN_1800658c0  size=290 =====

int FUN_1800658c0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  byte bVar5;
  ulonglong uVar6;
  
  iVar4 = 0;
  bVar5 = 0;
  uVar6 = *(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5;
  if (0x3b < uVar6) {
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x60) + 0x760);
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x60) + 0x768);
    if (plVar3 != plVar1) {
      do {
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
        bVar5 = bVar5 | *(byte *)(lVar2 + 0x39);
      } while (plVar3 != plVar1);
      iVar4 = 0;
      if (bVar5 != 0) {
        iVar4 = 1;
      }
    }
  }
  bVar5 = 0;
  if (0x48 < uVar6) {
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x60) + 0x900);
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x60) + 0x908);
    if (plVar3 != plVar1) {
      do {
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
        bVar5 = bVar5 | *(byte *)(lVar2 + 0x39);
      } while (plVar3 != plVar1);
      if (bVar5 != 0) {
        iVar4 = iVar4 + 1;
      }
    }
  }
  bVar5 = 0;
  if (0x49 < uVar6) {
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x60) + 0x920);
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x60) + 0x928);
    if (plVar3 != plVar1) {
      do {
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
        bVar5 = bVar5 | *(byte *)(lVar2 + 0x39);
      } while (plVar3 != plVar1);
      if (bVar5 != 0) {
        iVar4 = iVar4 + 1;
      }
    }
  }
  bVar5 = 0;
  if (0x3a < uVar6) {
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x60) + 0x740);
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x60) + 0x748);
    if (plVar3 != plVar1) {
      do {
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
        bVar5 = bVar5 | *(byte *)(lVar2 + 0x39);
      } while (plVar3 != plVar1);
      if (bVar5 != 0) {
        return iVar4 + 1;
      }
    }
  }
  return iVar4;
}



// ===== sub_659F0  FUN_1800659f0  size=199 =====

int FUN_1800659f0(longlong param_1,char param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  byte bVar4;
  int iVar5;
  longlong lVar6;
  uint *puVar7;
  longlong *plVar8;
  uint local_res18 [4];
  
  iVar5 = 0;
  local_res18[0] = 0xa000044;
  local_res18[1] = 0xa000037;
  puVar7 = local_res18;
  lVar6 = 2;
  do {
    uVar1 = *puVar7;
    bVar4 = 0;
    if (((ulonglong)(uVar1 & 0xffffff) <
         (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
       (uVar1 != 0xffffffff)) {
      plVar8 = (longlong *)((ulonglong)(uVar1 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
      plVar3 = (longlong *)*plVar8;
      plVar8 = (longlong *)plVar8[1];
      if (plVar3 != plVar8) {
        do {
          lVar2 = *plVar3;
          plVar3 = plVar3 + 1;
          bVar4 = bVar4 | *(byte *)(lVar2 + 0x39);
        } while (plVar3 != plVar8);
        if ((bVar4 != 0) &&
           ((param_2 == '\0' || (bVar4 = FUN_1800765c0(param_1,uVar1), bVar4 == 1)))) {
          iVar5 = iVar5 + 1;
        }
      }
    }
    puVar7 = puVar7 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return iVar5;
}



// ===== sub_65AC0  FUN_180065ac0  size=314 =====

undefined8 FUN_180065ac0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  uint7 extraout_var;
  uint7 extraout_var_00;
  
  uVar5 = FUN_1800489e0(param_1,param_2,param_3,param_4);
  if ((char)uVar5 != '\0') {
    return CONCAT71((int7)(uVar5 >> 8),1);
  }
  iVar1 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,1);
  iVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,2);
  iVar4 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,3);
  FUN_1800771e0(param_4,0xa00005a);
  FUN_1800771e0(param_4,0xa000055);
  FUN_1800771e0(param_4,0xa000039);
  FUN_1800771e0(param_4,0xa00005c);
  uVar5 = (ulonglong)(uint)(iVar4 + iVar3);
  if (0.8 < (double)iVar2 / (double)(iVar4 + iVar3)) {
    FUN_1800771e0(param_4,0xa000038);
    uVar5 = (ulonglong)extraout_var << 8;
  }
  if (iVar1 == 7) {
    FUN_1800771e0(param_4,0xa00003a);
    FUN_1800771e0(param_4,0xa000037);
    FUN_1800771e0(param_4,0xa00003a);
    FUN_1800771e0(param_4,0xa000037);
    uVar5 = (ulonglong)extraout_var_00 << 8;
  }
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_65C00  FUN_180065c00  size=8310 =====

char FUN_180065c00(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  byte bVar19;
  char cVar20;
  bool bVar21;
  char cVar22;
  char cVar23;
  byte bVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  longlong lVar38;
  undefined8 uVar39;
  longlong *plVar40;
  longlong lVar41;
  ulonglong uVar42;
  bool bVar43;
  bool bVar44;
  double dVar45;
  long local_e0 [2];
  int local_d8;
  long local_d0 [2];
  undefined8 local_c8;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  float local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  longlong local_98;
  int local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  
  cVar3 = FUN_180045170(param_1,param_2,param_3,param_4);
  if (cVar3 != '\0') {
    return '\x01';
  }
  local_78 = (**(code **)(*(longlong *)param_2[1] + 0x40))((longlong *)param_2[1],0xf0,0);
  local_80 = (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,0xfb,0);
  local_9c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xfc,0);
  local_a4 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xfd,0);
  local_ac = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xfe,0);
  FUN_180042a30((longlong)param_1,0,(longlong)param_2,param_3,param_4);
  local_a8 = FUN_180042a30((longlong)param_1,1,(longlong)param_2,param_3,param_4);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x58);
  cVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xf1,0);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xef,0);
  cVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x10e,0);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf6,0);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf7,0);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf8,0);
  iVar31 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  local_a0 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  cVar8 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  cVar9 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  sVar25 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
  sVar26 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
  sVar27 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,10);
  sVar28 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x100,0);
  sVar29 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x101,0);
  sVar30 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x102,0);
  iVar32 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  local_90 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x27);
  cVar10 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar11 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar12 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar13 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  cVar14 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  cVar15 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  local_bc = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  iVar33 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_b4 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  cVar16 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1,0);
  iVar34 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  iVar35 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,1);
  local_d8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,2);
  iVar36 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,3);
  (**(code **)(*(longlong *)param_2[1] + 0x40))((longlong *)param_2[1],0xfb,0);
  dVar45 = sqrt((double)((longlong)((int)sVar27 - (int)sVar30) *
                         (longlong)((int)sVar27 - (int)sVar30) +
                         (longlong)((int)sVar26 - (int)sVar29) *
                         (longlong)((int)sVar26 - (int)sVar29) +
                        (longlong)((int)sVar25 - (int)sVar28) *
                        (longlong)((int)sVar25 - (int)sVar28)));
  local_88 = (longlong)dVar45;
  cVar17 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x42);
  cVar18 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x104);
  iVar37 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  bVar24 = 0;
  local_d0[0] = 0;
  local_c0 = iVar37;
  if (0 < iVar37) {
    local_e0[0] = iVar37;
    FUN_180074d50(param_3 + 8,&local_c8,local_e0);
    if ((CONCAT44(local_c8._4_4_,(int)local_c8) != *(longlong *)(param_3 + 0x10)) &&
       (CONCAT44(local_c8._4_4_,(int)local_c8) != -0x18)) {
      lVar41 = 0;
      local_d0[0] = iVar37;
      FUN_180074d50(param_3 + 8,&local_c8,local_d0);
      if (CONCAT44(local_c8._4_4_,(int)local_c8) != *(longlong *)(param_3 + 0x10)) {
        lVar41 = CONCAT44(local_c8._4_4_,(int)local_c8) + 0x18;
      }
      local_d0[0] = *(int *)(lVar41 + 0xc);
    }
  }
  iVar37 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
  local_e0[0] = 0;
  if (0 < iVar37) {
    local_c8._0_4_ = iVar37;
    FUN_180074d50(param_4 + 8,&local_98,(long *)&local_c8);
    if ((local_98 != *(longlong *)(param_4 + 0x10)) && (local_98 != -0x18)) {
      lVar41 = 0;
      local_c8._0_4_ = iVar37;
      FUN_180074d50(param_4 + 8,&local_98,(long *)&local_c8);
      if (local_98 != *(longlong *)(param_4 + 0x10)) {
        lVar41 = local_98 + 0x18;
      }
      local_e0[0] = *(int *)(lVar41 + 0xc);
    }
  }
  iVar37 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
  local_b0 = 0.0;
  local_b8 = 0;
  fVar1 = (float)local_9c / (float)(local_a4 + local_ac);
  if (param_1[2] != 0) {
    (**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0x48);
  }
  if (local_b8 + 10 < iVar37) {
    if (param_1[2] != 0) {
      (**(code **)(*(longlong *)param_1[2] + 0x10))((longlong *)param_1[2],0x46);
    }
    lVar41 = param_1[2];
    if (lVar41 != 0) {
      if ((ulonglong)(*(longlong *)(lVar41 + 0x10) - *(longlong *)(lVar41 + 8) >> 3) < 0x48) {
        FUN_18002e520((longlong *)(lVar41 + 8),0x79);
        lVar41 = *(longlong *)(lVar41 + 8);
      }
      else {
        lVar41 = *(longlong *)(lVar41 + 8);
        lVar38 = *(longlong *)(lVar41 + 0x238);
        if (lVar38 != 0) {
          if (*(int *)(lVar38 + 8) == 4) {
            **(undefined4 **)(lVar38 + 0x10) = 0;
          }
          goto LAB_1800662b3;
        }
      }
      lVar38 = FUN_18002d8b0(0);
      *(longlong *)(lVar41 + 0x238) = lVar38;
    }
LAB_1800662b3:
    if (param_1[2] != 0) {
      (**(code **)(*(longlong *)param_1[2] + 0x10))((longlong *)param_1[2],0x45);
    }
    lVar41 = param_1[2];
    if (lVar41 != 0) {
      if ((ulonglong)(*(longlong *)(lVar41 + 0x10) - *(longlong *)(lVar41 + 8) >> 3) < 0x47) {
        FUN_18002e520((longlong *)(lVar41 + 8),0x78);
        lVar41 = *(longlong *)(lVar41 + 8);
      }
      else {
        lVar41 = *(longlong *)(lVar41 + 8);
        lVar38 = *(longlong *)(lVar41 + 0x230);
        if (lVar38 != 0) {
          if (*(int *)(lVar38 + 8) == 4) {
            **(undefined4 **)(lVar38 + 0x10) = 0;
          }
          goto LAB_18006632f;
        }
      }
      lVar38 = FUN_18002d8b0(0);
      *(longlong *)(lVar41 + 0x230) = lVar38;
    }
LAB_18006632f:
    lVar41 = param_1[2];
    if (lVar41 != 0) {
      if ((ulonglong)(*(longlong *)(lVar41 + 0x10) - *(longlong *)(lVar41 + 8) >> 3) < 0x46) {
        FUN_18002e520((longlong *)(lVar41 + 8),0x77);
        lVar41 = *(longlong *)(lVar41 + 8);
      }
      else {
        lVar41 = *(longlong *)(lVar41 + 8);
        lVar38 = *(longlong *)(lVar41 + 0x228);
        if (lVar38 != 0) {
          if (*(int *)(lVar38 + 8) == 4) {
            **(float **)(lVar38 + 0x10) = fVar1;
          }
          goto LAB_18006638b;
        }
      }
      lVar38 = FUN_18002d8b0(fVar1);
      *(longlong *)(lVar41 + 0x228) = lVar38;
    }
LAB_18006638b:
    lVar41 = param_1[2];
    if (lVar41 != 0) {
      if ((ulonglong)(*(longlong *)(lVar41 + 0x10) - *(longlong *)(lVar41 + 8) >> 3) < 0x49) {
        FUN_18002e520((longlong *)(lVar41 + 8),0x7a);
        lVar41 = *(longlong *)(lVar41 + 8);
        lVar38 = FUN_18002d7d0(iVar37);
        *(longlong *)(lVar41 + 0x240) = lVar38;
      }
      else {
        lVar41 = *(longlong *)(lVar41 + 8);
        lVar38 = *(longlong *)(lVar41 + 0x240);
        if (lVar38 == 0) {
          lVar38 = FUN_18002d7d0(iVar37);
          *(longlong *)(lVar41 + 0x240) = lVar38;
        }
        else if (*(int *)(lVar38 + 8) == 2) {
          **(int **)(lVar38 + 0x10) = iVar37;
        }
      }
    }
  }
  if (param_1[2] != 0) {
    (**(code **)(*(longlong *)param_1[2] + 0x10))((longlong *)param_1[2],0x47);
  }
  cVar20 = '\0';
  if ((((fVar1 < local_b0 - 0.3) && (fVar1 < 0.9)) &&
      (bVar19 = FUN_180077060(param_4,0x6000054), bVar19 == 1)) &&
     (cVar20 = FUN_180077320(param_4,0x6000054,'\0'), cVar20 == '\x01')) {
    return '\x01';
  }
  bVar2 = false;
  if ((((cVar11 != '\0') || (cVar12 != '\0')) ||
      ((cVar10 != '\0' || ((cVar13 != '\0' || (cVar14 != '\0')))))) ||
     ((cVar15 != '\0' || (iVar32 != 0)))) {
    bVar2 = true;
  }
  bVar43 = iVar32 != 2;
  bVar44 = local_90 != 1;
  bVar21 = FUN_180041a20((longlong *)param_2[1],(longlong *)*param_2);
  if (((bVar21) || (bVar21 = FUN_180041820((longlong *)param_2[1],(longlong *)*param_2), bVar21)) ||
     (cVar22 = (**(code **)(*(longlong *)param_2[1] + 0x30))(), cVar22 == '\x01')) {
    lVar41 = *(longlong *)(param_4 + 0x60);
    bVar19 = 0;
    uVar42 = *(longlong *)(param_4 + 0x68) - lVar41 >> 5;
    if (0x41 < uVar42) {
      plVar40 = *(longlong **)(lVar41 + 0x820);
      if (plVar40 != *(longlong **)(lVar41 + 0x828)) {
        do {
          lVar38 = *plVar40;
          plVar40 = plVar40 + 1;
          bVar19 = bVar19 | *(byte *)(lVar38 + 0x39);
        } while (plVar40 != *(longlong **)(lVar41 + 0x828));
        if (bVar19 != 0) goto LAB_1800665c7;
      }
    }
    bVar21 = false;
    if ((0x54 < uVar42) &&
       (plVar40 = *(longlong **)(lVar41 + 0xa80), plVar40 != *(longlong **)(lVar41 + 0xa88))) {
      do {
        lVar38 = *plVar40;
        bVar19 = 0;
        if (((*(char *)(*(longlong *)(lVar38 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar38 + 0x38) != '\0' && (*(char *)(lVar38 + 0x39) != '\0')))) ||
           (*(char *)(lVar38 + 0x40) != '\0')) {
          *(undefined1 *)(lVar38 + 0x41) = 1;
          bVar19 = 1;
        }
        plVar40 = plVar40 + 1;
        bVar21 = (bool)(bVar21 | bVar19);
      } while (plVar40 != *(longlong **)(lVar41 + 0xa88));
      if ((bVar21) && (cVar22 = FUN_180077320(param_4,0x6000054,'\0'), cVar22 == '\x01')) {
        return '\x01';
      }
    }
  }
LAB_1800665c7:
  switch(iVar31) {
  case 1:
    lVar41 = *(longlong *)(param_3 + 0x60);
    bVar24 = 0;
    if (0x5e < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar41 >> 5)) {
      for (plVar40 = *(longlong **)(lVar41 + 0xbc0); plVar40 != *(longlong **)(lVar41 + 0xbc8);
          plVar40 = plVar40 + 1) {
        bVar24 = bVar24 | *(byte *)(*plVar40 + 0x39);
      }
    }
    break;
  case 3:
    lVar41 = *(longlong *)(param_3 + 0x60);
    bVar24 = 0;
    if (0x53 < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar41 >> 5)) {
      for (plVar40 = *(longlong **)(lVar41 + 0xa60); plVar40 != *(longlong **)(lVar41 + 0xa68);
          plVar40 = plVar40 + 1) {
        bVar24 = bVar24 | *(byte *)(*plVar40 + 0x39);
      }
    }
    break;
  case 5:
    lVar41 = *(longlong *)(param_3 + 0x60);
    bVar24 = 0;
    if (0x5e < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar41 >> 5)) {
      for (plVar40 = *(longlong **)(lVar41 + 0xbc0); plVar40 != *(longlong **)(lVar41 + 0xbc8);
          plVar40 = plVar40 + 1) {
        bVar24 = bVar24 | *(byte *)(*plVar40 + 0x39);
      }
    }
    break;
  case 6:
    lVar41 = *(longlong *)(param_3 + 0x60);
    bVar24 = 0;
    if (0x5a < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar41 >> 5)) {
      for (plVar40 = *(longlong **)(lVar41 + 0xb40); plVar40 != *(longlong **)(lVar41 + 0xb48);
          plVar40 = plVar40 + 1) {
        bVar24 = bVar24 | *(byte *)(*plVar40 + 0x39);
      }
    }
    break;
  case 7:
    lVar41 = *(longlong *)(param_3 + 0x60);
    bVar24 = 0;
    if (0x62 < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar41 >> 5)) {
      for (plVar40 = *(longlong **)(lVar41 + 0xc40); plVar40 != *(longlong **)(lVar41 + 0xc48);
          plVar40 = plVar40 + 1) {
        bVar24 = bVar24 | *(byte *)(*plVar40 + 0x39);
      }
    }
    break;
  case 8:
    lVar41 = *(longlong *)(param_3 + 0x60);
    bVar24 = 0;
    if (0x5a < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar41 >> 5)) {
      for (plVar40 = *(longlong **)(lVar41 + 0xb40); plVar40 != *(longlong **)(lVar41 + 0xb48);
          plVar40 = plVar40 + 1) {
        bVar24 = bVar24 | *(byte *)(*plVar40 + 0x39);
      }
    }
    break;
  case 9:
    lVar41 = *(longlong *)(param_3 + 0x60);
    bVar24 = 0;
    if (0x53 < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar41 >> 5)) {
      for (plVar40 = *(longlong **)(lVar41 + 0xa60); plVar40 != *(longlong **)(lVar41 + 0xa68);
          plVar40 = plVar40 + 1) {
        bVar24 = bVar24 | *(byte *)(*plVar40 + 0x39);
      }
    }
    break;
  case 10:
    lVar41 = *(longlong *)(param_3 + 0x60);
    bVar24 = 0;
    if (0x59 < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar41 >> 5)) {
      for (plVar40 = *(longlong **)(lVar41 + 0xb20); plVar40 != *(longlong **)(lVar41 + 0xb28);
          plVar40 = plVar40 + 1) {
        bVar24 = bVar24 | *(byte *)(*plVar40 + 0x39);
      }
    }
  }
  if (((cVar11 == '\x01') || (cVar12 == '\x01')) || (cVar10 == '\x01')) {
    FUN_18007f680();
  }
  if ((0 < local_c0) &&
     (uVar39 = FUN_180041c20(0x6000047,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
     (char)uVar39 == '\x01')) {
    return '\x01';
  }
  cVar22 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2a);
  if ((cVar22 == '\x01') ||
     (cVar22 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe),
     cVar22 == '\x01')) {
    lVar41 = *(longlong *)(param_4 + 0x60);
    bVar21 = false;
    if ((0x60 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar41 >> 5)) &&
       (plVar40 = *(longlong **)(lVar41 + 0xc00), plVar40 != *(longlong **)(lVar41 + 0xc08))) {
      do {
        lVar38 = *plVar40;
        bVar19 = 0;
        if ((((*(char *)(*(longlong *)(lVar38 + 0x48) + 0xc) != '\0') &&
             (*(char *)(lVar38 + 0x38) != '\0')) && (*(char *)(lVar38 + 0x39) != '\0')) ||
           (*(char *)(lVar38 + 0x40) != '\0')) {
          *(undefined1 *)(lVar38 + 0x41) = 1;
          bVar19 = 1;
        }
        plVar40 = plVar40 + 1;
        bVar21 = (bool)(bVar21 | bVar19);
      } while (plVar40 != *(longlong **)(lVar41 + 0xc08));
      if (bVar21) {
        cVar20 = FUN_180077320(param_4,0x6000060,'\0');
      }
    }
    if (cVar20 != '\0') {
      return cVar20;
    }
    bVar19 = FUN_180077060(param_4,0x600003c);
    cVar20 = '\0';
    if (bVar19 == 1) {
      cVar22 = FUN_180077320(param_4,0x600003c,'\0');
      cVar20 = '\0';
      if (cVar22 != '\0') {
        (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180099b80);
        return cVar22;
      }
    }
  }
  if (((param_1[2] != 0) &&
      (iVar32 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0), iVar32 == 3
      )) && (uVar39 = FUN_180041c20(0x6000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar39 == '\0')) {
    cVar20 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x106);
    cVar22 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x107);
    cVar23 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x103);
    if (((cVar20 != '\0') || (cVar22 != '\0')) || (cVar23 != '\0')) {
      FUN_180077320(param_4,0x6000041,'\0');
      FUN_180077320(param_4,0x6000048,'\0');
      return '\x01';
    }
    FUN_180077320(param_4,0x6000042,'\0');
    FUN_180077320(param_4,0x600005f,'\0');
    cVar20 = FUN_180077320(param_4,0x6000041,'\0');
  }
  if (cVar20 != '\0') {
    return cVar20;
  }
  cVar20 = FUN_180077320(param_4,0x6000046,'\0');
  if (cVar20 != '\0') {
    return '\x01';
  }
  cVar20 = '\0';
  if (cVar18 == '\x01') {
    bVar19 = FUN_180077060(param_4,6);
    if (bVar19 != 0) {
      FUN_180077320(param_4,6,'\x01');
    }
    iVar32 = (int)local_88;
    if (10 < iVar32) {
      FUN_1800771e0(param_4,0x600003c);
      iVar32 = (int)local_88;
    }
    if (cVar4 == '\x01') {
      if (10 < iVar32) {
        return '\x01';
      }
    }
    else if (0 < local_c0) {
      uVar39 = FUN_180041c20(0x6000047,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar39 == '\x01') {
        return '\x01';
      }
      bVar19 = FUN_180077060(param_4,0x6000047);
      if (bVar19 != 0) {
        cVar20 = FUN_180077320(param_4,0x6000047,'\x01');
      }
    }
  }
  if (cVar17 == '\x01') {
    bVar19 = FUN_180077060(param_4,0x6000044);
    if (bVar19 != 0) {
      cVar20 = FUN_180077320(param_4,0x6000044,'\x01');
    }
    if (cVar20 == '\x01') {
      return '\x01';
    }
  }
  else if (cVar20 == '\x01') {
    return '\x01';
  }
  if (cVar16 == '\x01') {
    (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180099ba8);
    if ((0x7d < iVar34) || (iVar31 != 7)) {
      if (200 < iVar34) {
        return '\x01';
      }
      if (iVar31 != 6) {
        return '\x01';
      }
    }
    if ((cVar8 == '\x01') || (cVar9 == '\x01')) {
      bVar24 = FUN_180077060(param_4,0x6000061);
      if (bVar24 == 0) {
        return '\x01';
      }
      FUN_180077320(param_4,0x6000061,'\x01');
      return '\x01';
    }
    bVar24 = FUN_180077060(param_4,0x6000047);
    if (bVar24 != 0) {
      FUN_180077320(param_4,0x6000047,'\x01');
    }
    cVar3 = FUN_180077320(param_4,0x6000059,'\x01');
    if (cVar3 != '\0') {
      return '\x01';
    }
    cVar3 = FUN_180077320(param_4,0x6000045,'\x01');
    if (cVar3 != '\0') {
      return '\x01';
    }
    cVar3 = FUN_180077320(param_4,0x6000036,'\x01');
    if (cVar3 == '\0') {
      FUN_180077320(param_4,0x600005f,'\x01');
      return '\x01';
    }
    return '\x01';
  }
  if (!bVar2) {
    cVar16 = FUN_180077320(param_4,0x6000043,'\0');
    if (cVar16 != '\0') {
      return '\x01';
    }
    cVar16 = FUN_180077320(param_4,0x6000036,'\0');
    if (cVar16 != '\0') {
      return '\x01';
    }
    cVar20 = '\0';
    if (local_e0[0] != 0x6000054) {
      cVar16 = FUN_180077320(param_4,0x6000058,'\0');
      cVar20 = '\0';
      if (cVar16 != '\0') {
        return '\x01';
      }
    }
  }
  if (local_a0 == 2) {
    cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xeb);
    cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xee);
    if (((cVar8 == '\0') && (cVar9 == '\0')) &&
       (uVar39 = FUN_180041c20(0x5000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar39 == '\0')) {
      FUN_180077060(param_4,0x6000037);
      cVar8 = FUN_180077320(param_4,0x6000037,'\x01');
      cVar20 = '\0';
      if (cVar8 != '\0') {
        return '\x01';
      }
    }
LAB_180066e08:
    cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xeb);
    cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xee);
    if ((cVar8 == '\0') && (cVar9 == '\0')) {
      cVar8 = FUN_180077320(param_4,0x6000058,'\x01');
      if (cVar8 != '\0') {
        return '\x01';
      }
      cVar8 = FUN_180077320(param_4,0x600005f,'\x01');
      if (cVar8 != '\0') {
        return '\x01';
      }
      cVar8 = FUN_180077320(param_4,0x600005e,'\x01');
      if (cVar8 != '\0') {
        return '\x01';
      }
      cVar8 = FUN_180077320(param_4,0x6000042,'\x01');
      cVar20 = '\0';
      if (cVar8 != '\0') {
        return '\x01';
      }
    }
  }
  else if ((cVar8 == '\x01') || (cVar9 == '\x01')) goto LAB_180066e08;
  if (iVar31 == 5) {
    if (((iVar34 - 0x3dU < 0x27) && (bVar19 = FUN_180077060(param_4,0x600003c), bVar19 != 0)) &&
       (cVar8 = FUN_180077320(param_4,0x600003c,'\x01'), cVar8 != '\0')) {
      return '\x01';
    }
    cVar8 = FUN_180077320(param_4,0x6000041,'\x01');
    cVar20 = '\0';
    if (cVar8 != '\0') {
      return '\x01';
    }
  }
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((((cVar8 == '\0') &&
       (cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
       cVar8 == '\0')) &&
      (cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d),
      cVar8 == '\0')) &&
     (iVar32 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26),
     iVar32 == 0)) {
    cVar8 = FUN_180077320(param_4,0x6000041,'\0');
    if (cVar8 == '\x01') {
      return '\x01';
    }
    cVar20 = FUN_180077320(param_4,0x6000062,'\0');
    if (cVar20 == '\x01') {
      return '\x01';
    }
  }
  if (cVar5 == '\0') {
    cVar20 = FUN_180077320(param_4,0x6000063,'\0');
  }
  else {
    FUN_1800771e0(param_4,0x6000063);
  }
  if (cVar3 == '\x01') {
    FUN_180077320(param_4,0x6000062,'\0');
    cVar20 = FUN_180077320(param_4,0x6000041,'\0');
  }
  if (cVar4 == '\x01') {
    FUN_180077060(param_4,9);
    FUN_180077320(param_4,9,'\x01');
    cVar3 = FUN_180077320(param_4,0x600004b,'\x01');
    if (cVar3 != '\0') {
      return '\x01';
    }
    cVar3 = FUN_180077320(param_4,0x600005c,'\x01');
    if (cVar3 != '\0') {
      return '\x01';
    }
    cVar3 = FUN_180077320(param_4,0x6000043,'\x01');
    cVar20 = '\0';
    if (cVar3 != '\0') {
      return '\x01';
    }
  }
  if ((cVar6 == '\0') && (cVar7 == '\x01')) {
    if ((bVar43 || bVar44) && (bVar19 = FUN_180077060(param_4,0x600005c), bVar19 != 0)) {
      cVar3 = FUN_180077320(param_4,0x600005c,'\x01');
      cVar20 = '\0';
      if (cVar3 != '\0') {
        return '\x01';
      }
    }
  }
  else if ((bVar43 || bVar44) && (cVar6 == '\x01')) {
    cVar3 = FUN_180077320(param_4,0x6000043,'\0');
    cVar20 = '\0';
    if (cVar3 != '\0') {
      return '\x01';
    }
  }
  if ((((cVar10 == '\x01') || (cVar12 == '\x01')) || (cVar11 == '\x01')) && (bVar24 == 1)) {
    cVar3 = FUN_180077320(param_4,0x6000041,'\x01');
    if (cVar3 != '\0') {
      return '\x01';
    }
    cVar3 = FUN_180077320(param_4,0x6000051,'\x01');
    if (cVar3 != '\0') {
      return '\x01';
    }
    cVar20 = '\0';
  }
  if (((cVar10 == '\x01') && (cVar7 == '\0')) && (local_b4 < 500)) {
    cVar3 = FUN_180077320(param_4,0x600005e,'\x01');
    if (cVar3 != '\0') {
      return '\x01';
    }
    cVar3 = FUN_180077320(param_4,0x6000041,'\x01');
    if (cVar3 != '\0') {
      return '\x01';
    }
    cVar3 = FUN_180077320(param_4,0x6000043,'\x01');
    if (cVar3 != '\0') {
      return '\x01';
    }
    if ((iVar34 < 0x7e) && (cVar3 = FUN_180077320(param_4,0x6000036,'\x01'), cVar3 != '\0')) {
      return '\x01';
    }
    cVar3 = FUN_180077320(param_4,0x6000058,'\x01');
    cVar20 = '\0';
    if (cVar3 != '\0') {
      return '\x01';
    }
  }
  if (((cVar13 == '\x01') || (cVar14 == '\x01')) || (cVar15 == '\x01')) {
    cVar3 = FUN_180077320(param_4,0x600005d,'\x01');
    cVar20 = '\0';
    if (cVar3 != '\0') {
      return '\x01';
    }
  }
  if ((cVar12 == '\x01') && (cVar7 == '\0')) {
    if (iVar33 - 0x321U < 199) {
      lVar41 = *(longlong *)(param_4 + 0x60);
      bVar24 = 0;
      uVar42 = *(longlong *)(param_4 + 0x68) - lVar41 >> 5;
      if (0x58 < uVar42) {
        plVar40 = *(longlong **)(lVar41 + 0xb00);
        if (plVar40 != *(longlong **)(lVar41 + 0xb08)) {
          do {
            lVar38 = *plVar40;
            plVar40 = plVar40 + 1;
            bVar24 = bVar24 | *(byte *)(lVar38 + 0x39);
          } while (plVar40 != *(longlong **)(lVar41 + 0xb08));
          if (bVar24 != 0) goto LAB_1800673b3;
        }
      }
      bVar24 = 0;
      if (0x51 < uVar42) {
        plVar40 = *(longlong **)(lVar41 + 0xa20);
        if (plVar40 != *(longlong **)(lVar41 + 0xa28)) {
          do {
            lVar38 = *plVar40;
            plVar40 = plVar40 + 1;
            bVar24 = bVar24 | *(byte *)(lVar38 + 0x39);
          } while (plVar40 != *(longlong **)(lVar41 + 0xa28));
          if (bVar24 != 0) goto LAB_1800673b3;
        }
      }
      bVar24 = 0;
      if (0x43 < uVar42) {
        plVar40 = *(longlong **)(lVar41 + 0x860);
        if (plVar40 != *(longlong **)(lVar41 + 0x868)) {
          do {
            lVar38 = *plVar40;
            plVar40 = plVar40 + 1;
            bVar24 = bVar24 | *(byte *)(lVar38 + 0x39);
          } while (plVar40 != *(longlong **)(lVar41 + 0x868));
          if (bVar24 != 0) goto LAB_1800673b3;
        }
      }
      bVar24 = FUN_180077060(param_4,0x6000042);
      if (bVar24 != 0) {
        cVar3 = FUN_180077320(param_4,0x6000042,'\x01');
        cVar20 = '\0';
        if (cVar3 != '\0') {
          return '\x01';
        }
      }
    }
    else if (iVar33 < 500) {
      cVar3 = FUN_180077320(param_4,0x6000041,'\x01');
      if (cVar3 != '\0') {
        return '\x01';
      }
      cVar3 = FUN_180077320(param_4,0x6000051,'\x01');
      if (cVar3 != '\0') {
        return '\x01';
      }
      if (((iVar34 < 0x7e) && (bVar24 = FUN_180077060(param_4,0x6000036), bVar24 != 0)) &&
         (cVar3 = FUN_180077320(param_4,0x6000036,'\x01'), cVar3 != '\0')) {
        return '\x01';
      }
      cVar3 = FUN_180077320(param_4,0x6000058,'\x01');
      if (cVar3 != '\0') {
        return '\x01';
      }
      bVar24 = FUN_180077060(param_4,0x6000043);
      cVar20 = '\0';
      if (bVar24 != 0) {
        cVar3 = FUN_180077320(param_4,0x6000043,'\x01');
        cVar20 = '\0';
        if (cVar3 != '\0') {
          return '\x01';
        }
      }
    }
  }
LAB_1800673b3:
  if ((cVar11 == '\x01') && (cVar6 == '\0')) {
    if (iVar33 - 0x321U < 199) {
      lVar41 = *(longlong *)(param_4 + 0x60);
      bVar24 = 0;
      uVar42 = *(longlong *)(param_4 + 0x68) - lVar41 >> 5;
      if (0x58 < uVar42) {
        plVar40 = *(longlong **)(lVar41 + 0xb00);
        if (plVar40 != *(longlong **)(lVar41 + 0xb08)) {
          do {
            lVar38 = *plVar40;
            plVar40 = plVar40 + 1;
            bVar24 = bVar24 | *(byte *)(lVar38 + 0x39);
          } while (plVar40 != *(longlong **)(lVar41 + 0xb08));
          if (bVar24 != 0) goto LAB_1800675bb;
        }
      }
      bVar24 = 0;
      if (0x51 < uVar42) {
        plVar40 = *(longlong **)(lVar41 + 0xa20);
        if (plVar40 != *(longlong **)(lVar41 + 0xa28)) {
          do {
            lVar38 = *plVar40;
            plVar40 = plVar40 + 1;
            bVar24 = bVar24 | *(byte *)(lVar38 + 0x39);
          } while (plVar40 != *(longlong **)(lVar41 + 0xa28));
          if (bVar24 != 0) goto LAB_1800675bb;
        }
      }
      bVar24 = 0;
      if (0x43 < uVar42) {
        plVar40 = *(longlong **)(lVar41 + 0x860);
        if (plVar40 != *(longlong **)(lVar41 + 0x868)) {
          do {
            lVar38 = *plVar40;
            plVar40 = plVar40 + 1;
            bVar24 = bVar24 | *(byte *)(lVar38 + 0x39);
          } while (plVar40 != *(longlong **)(lVar41 + 0x868));
          if (bVar24 != 0) goto LAB_1800675bb;
        }
      }
      bVar24 = FUN_180077060(param_4,0x6000042);
      if (bVar24 != 0) {
        cVar3 = FUN_180077320(param_4,0x6000042,'\x01');
        cVar20 = '\0';
        if (cVar3 != '\0') {
          return '\x01';
        }
      }
    }
    else if ((local_bc < 500) || (iVar33 < 500)) {
      cVar3 = FUN_180077320(param_4,0x6000041,'\x01');
      if (cVar3 != '\0') {
        return '\x01';
      }
      cVar20 = '\0';
      if (cVar7 == '\0') {
        bVar24 = FUN_180077060(param_4,0x6000051);
        if ((bVar24 != 0) && (cVar3 = FUN_180077320(param_4,0x6000051,'\x01'), cVar3 != '\0')) {
          return '\x01';
        }
        bVar24 = FUN_180077060(param_4,0x6000043);
        if ((bVar24 != 0) && (cVar3 = FUN_180077320(param_4,0x6000043,'\x01'), cVar3 != '\0')) {
          return '\x01';
        }
        cVar3 = FUN_180077320(param_4,0x6000058,'\x01');
        if (cVar3 != '\0') {
          return '\x01';
        }
        cVar20 = '\0';
        if ((iVar34 < 0x7e) && (bVar24 = FUN_180077060(param_4,0x6000036), bVar24 != 0)) {
          cVar3 = FUN_180077320(param_4,0x6000036,'\x01');
          cVar20 = '\0';
          if (cVar3 != '\0') {
            return '\x01';
          }
        }
      }
    }
  }
LAB_1800675bb:
  if ((((cVar10 == '\x01') && (bVar43 || bVar44)) && (cVar6 == '\0')) &&
     (bVar24 = FUN_180077060(param_4,0x600003e), bVar24 != 0)) {
    cVar3 = FUN_180077320(param_4,0x600003e,'\x01');
    cVar20 = '\0';
    if (cVar3 != '\0') {
      return '\x01';
    }
  }
  if (((iVar31 == 6) &&
      ((uVar39 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar39 == '\x01' ||
       (uVar39 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar39 == '\x01')))) && (fVar1 <= 0.9)) {
    FUN_180077060(param_4,0x6000053);
    cVar3 = FUN_180077320(param_4,0x6000053,'\x01');
    cVar20 = '\0';
    if (cVar3 != '\0') {
      return '\x01';
    }
  }
  if (local_78 == local_80) {
    if ((0.5 < fVar1) || ((double)iVar35 / (double)(local_d8 + iVar36) < 0.6)) {
      if (0 < local_c0) {
        FUN_180077060(param_4,0x6000054);
        cVar20 = FUN_180077320(param_4,0x6000054,'\x01');
        (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180099bc0);
      }
    }
    else {
      cVar3 = FUN_180077320(param_4,0x6000055,'\x01');
      if (cVar3 != '\0') {
        return '\x01';
      }
      FUN_180077060(param_4,0x6000054);
      cVar20 = FUN_180077320(param_4,0x6000054,'\x01');
    }
    bVar21 = cVar20 != '\0';
    cVar20 = '\0';
    if (bVar21) {
      return '\x01';
    }
  }
  if ((fVar1 <= 0.25) && (0.6 <= (double)iVar35 / (double)(local_d8 + iVar36))) {
    if (0x5a < iVar34) {
      cVar20 = FUN_180077320(param_4,0x6000055,'\x01');
    }
    bVar21 = cVar20 != '\0';
    cVar20 = '\0';
    if (bVar21) {
      return '\x01';
    }
  }
  if ((((iVar31 != 6) && (iVar31 != 3)) && (iVar31 != 9)) && (iVar31 == 5)) {
    if (iVar34 < 0x3c) {
      cVar3 = FUN_180077320(param_4,0x600005e,'\x01');
      cVar20 = '\0';
      if (cVar3 != '\0') {
        return '\x01';
      }
    }
    if (((iVar34 < 0x23) && (local_d0[0] != 0)) &&
       ((local_d0[0] == 0x500003c && (bVar24 = FUN_180077060(param_4,0x6000047), bVar24 != 0)))) {
      cVar3 = FUN_180077320(param_4,0x6000047,'\x01');
      cVar20 = '\0';
      if (cVar3 != '\0') {
        return '\x01';
      }
    }
  }
  if ((iVar34 < local_a8) && (!bVar2)) {
    if (iVar31 == 3) {
      uVar39 = FUN_180041c20(0x3000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar39 == '\x01') ||
          (uVar39 = FUN_180041c20(0x3000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar39 == '\x01')) && (bVar24 = FUN_180077060(param_4,0x6000047), bVar24 != 0)) {
        cVar3 = FUN_180077320(param_4,0x6000047,'\x01');
        cVar20 = '\0';
        if (cVar3 != '\0') {
          return '\x01';
        }
      }
    }
    else if ((iVar31 == 6) &&
            ((((uVar39 = FUN_180041c20(0x600003d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0
                                      ), (char)uVar39 == '\x01' ||
               (uVar39 = FUN_180041c20(0x6000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0
                                      ), (char)uVar39 == '\x01')) ||
              ((uVar39 = FUN_180041c20(0x6000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0
                                      ), (char)uVar39 == '\x01' ||
               ((uVar39 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar39 == '\x01' ||
                (uVar39 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar39 == '\x01')))))) &&
             (bVar24 = FUN_180077060(param_4,0x6000047), bVar24 != 0)))) {
      cVar3 = FUN_180077320(param_4,0x6000047,'\x01');
      cVar20 = '\0';
      if (cVar3 != '\0') {
        return '\x01';
      }
    }
  }
  if (((199 < iVar34) || (((iVar31 != 3 && (iVar31 != 9)) && (iVar31 != 6)))) || (bVar2)) {
    if ((((double)iVar35 / (double)(local_d8 + iVar36) < 0.95) && (iVar34 < 200)) && (!bVar2)) {
      FUN_180077060(param_4,0x600003c);
      cVar3 = FUN_180077320(param_4,0x600003c,'\0');
      cVar20 = '\0';
      if (cVar3 != '\0') {
        (**(code **)(*(longlong *)param_1[1] + 0x28))();
        FUN_1800771e0(param_4,0);
        FUN_1800771e0(param_4,4);
        FUN_1800771e0(param_4,1);
        FUN_1800771e0(param_4,6);
        FUN_1800771e0(param_4,7);
        FUN_1800771e0(param_4,8);
        FUN_1800771e0(param_4,9);
        lVar41 = *(longlong *)(param_4 + 0x60);
        if ((0xc < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar41 >> 5)) &&
           (plVar40 = *(longlong **)(lVar41 + 0x180), plVar40 != *(longlong **)(lVar41 + 0x188))) {
          do {
            lVar38 = *plVar40;
            if (((*(char *)(*(longlong *)(lVar38 + 0x48) + 0xc) != '\0') &&
                ((*(char *)(lVar38 + 0x38) != '\0' && (*(char *)(lVar38 + 0x39) != '\0')))) ||
               (*(char *)(lVar38 + 0x40) != '\0')) {
              *(undefined1 *)(lVar38 + 0x41) = 1;
            }
            plVar40 = plVar40 + 1;
          } while (plVar40 != *(longlong **)(lVar41 + 0x188));
        }
        goto LAB_180067c11;
      }
    }
  }
  else {
    FUN_180077060(param_4,0x600003c);
    cVar3 = FUN_180077320(param_4,0x600003c,'\0');
    cVar20 = '\0';
    if (cVar3 != '\0') {
      (**(code **)(*(longlong *)param_1[1] + 0x28))();
      FUN_1800771e0(param_4,0);
      FUN_1800771e0(param_4,4);
      FUN_1800771e0(param_4,1);
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      FUN_1800771e0(param_4,9);
      lVar41 = *(longlong *)(param_4 + 0x60);
      if ((0xc < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar41 >> 5)) &&
         (plVar40 = *(longlong **)(lVar41 + 0x180), plVar40 != *(longlong **)(lVar41 + 0x188))) {
        do {
          lVar38 = *plVar40;
          if (((*(char *)(*(longlong *)(lVar38 + 0x48) + 0xc) != '\0') &&
              ((*(char *)(lVar38 + 0x38) != '\0' && (*(char *)(lVar38 + 0x39) != '\0')))) ||
             (*(char *)(lVar38 + 0x40) != '\0')) {
            *(undefined1 *)(lVar38 + 0x41) = 1;
          }
          plVar40 = plVar40 + 1;
        } while (plVar40 != *(longlong **)(lVar41 + 0x188));
      }
LAB_180067c11:
      FUN_180077320(param_4,0xc,'\x01');
      return '\x01';
    }
  }
  if ((double)iVar35 / (double)(local_d8 + iVar36) < 0.5) {
    cVar3 = FUN_180077320(param_4,0x6000053,'\0');
    cVar20 = '\0';
    if (cVar3 != '\0') {
      return '\x01';
    }
  }
  FUN_180067ca0(param_2,param_4);
  return cVar20;
}



// ===== sub_67CA0  FUN_180067ca0  size=879 =====

ulonglong FUN_180067ca0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  ulonglong uVar21;
  undefined7 extraout_var_03;
  longlong *plVar22;
  undefined7 extraout_var_04;
  
  iVar17 = (**(code **)(*(longlong *)param_1[1] + 0x38))((longlong *)param_1[1],0x1d);
  (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x44);
  iVar18 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,4);
  cVar6 = (**(code **)(*(longlong *)*param_1 + 0x30))((longlong *)*param_1,0xf1);
  cVar7 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0xf6);
  cVar8 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0xf7);
  cVar9 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0xf8);
  iVar19 = (**(code **)(*(longlong *)param_1[1] + 0x38))((longlong *)param_1[1],0x26);
  iVar20 = (**(code **)(*(longlong *)param_1[1] + 0x38))((longlong *)param_1[1],0x27);
  cVar10 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x2d);
  cVar11 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x2b);
  cVar12 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x2c);
  cVar13 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x2f);
  cVar14 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x30);
  cVar15 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x31);
  cVar16 = (**(code **)(*(longlong *)*param_1 + 0x30))((longlong *)*param_1,0xef);
  bVar3 = false;
  if (((((cVar11 != '\0') || (cVar12 != '\0')) || (cVar10 != '\0')) ||
      ((cVar13 != '\0' || (cVar14 != '\0')))) || ((cVar15 != '\0' || (iVar19 != 0)))) {
    bVar3 = true;
  }
  bVar4 = false;
  if ((iVar19 == 2) && (bVar4 = false, iVar20 == 1)) {
    bVar4 = true;
  }
  if (cVar16 == '\x01') {
    cVar10 = FUN_180077320(param_2,0x6000059,'\x01');
    plVar22 = (longlong *)CONCAT71(extraout_var,cVar10);
    if (cVar10 == '\0') {
      cVar10 = FUN_180077320(param_2,0x6000045,'\x01');
      plVar22 = (longlong *)CONCAT71(extraout_var_00,cVar10);
      if (cVar10 == '\0') goto LAB_180067e81;
    }
    goto LAB_180067ee4;
  }
LAB_180067e81:
  if ((iVar18 < 4) ||
     ((((iVar17 == 5 && (!bVar3)) && (!bVar4)) &&
      (((cVar7 != '\x01' && (cVar8 != '\x01')) && (cVar9 != '\x01')))))) {
LAB_180067ef0:
    lVar1 = *(longlong *)(param_2 + 0x60);
    bVar3 = false;
    if ((0x3d < (ulonglong)(*(longlong *)(param_2 + 0x68) - lVar1 >> 5)) &&
       (plVar22 = *(longlong **)(lVar1 + 0x7a0), plVar22 != *(longlong **)(lVar1 + 0x7a8))) {
      do {
        lVar2 = *plVar22;
        bVar5 = 0;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
          bVar5 = 1;
        }
        plVar22 = plVar22 + 1;
        bVar3 = (bool)(bVar3 | bVar5);
      } while (plVar22 != *(longlong **)(lVar1 + 0x7a8));
      if (bVar3) {
        cVar6 = FUN_180077320(param_2,0x600003d,'\x01');
        plVar22 = (longlong *)CONCAT71(extraout_var_03,cVar6);
        if (cVar6 != '\0') goto LAB_180067ee4;
      }
    }
    lVar1 = *(longlong *)(param_2 + 0x60);
    bVar3 = false;
    plVar22 = (longlong *)(*(longlong *)(param_2 + 0x68) - lVar1 >> 5);
    if (((longlong *)0x56 < plVar22) &&
       (plVar22 = *(longlong **)(lVar1 + 0xac0), plVar22 != *(longlong **)(lVar1 + 0xac8))) {
      do {
        lVar2 = *plVar22;
        bVar5 = 0;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
          bVar5 = 1;
        }
        plVar22 = plVar22 + 1;
        bVar3 = (bool)(bVar3 | bVar5);
      } while (plVar22 != *(longlong **)(lVar1 + 0xac8));
      if (bVar3) {
        cVar6 = FUN_180077320(param_2,0x6000056,'\x01');
        plVar22 = (longlong *)CONCAT71(extraout_var_04,cVar6);
        if (cVar6 != '\0') goto LAB_180067ee4;
      }
    }
    uVar21 = (ulonglong)plVar22 & 0xffffffffffffff00;
  }
  else {
    if (cVar6 == '\x01') {
      FUN_1800771e0(param_2,0x6000059);
      goto LAB_180067ef0;
    }
    cVar6 = FUN_180077320(param_2,0x6000059,'\x01');
    plVar22 = (longlong *)CONCAT71(extraout_var_01,cVar6);
    if (cVar6 == '\0') {
      cVar6 = FUN_180077320(param_2,0x6000045,'\x01');
      plVar22 = (longlong *)CONCAT71(extraout_var_02,cVar6);
      if (cVar6 == '\0') goto LAB_180067ef0;
    }
LAB_180067ee4:
    uVar21 = CONCAT71((int7)((ulonglong)plVar22 >> 8),1);
  }
  return uVar21;
}



// ===== sub_68020  FUN_180068020  size=993 =====

undefined8 FUN_180068020(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  char extraout_AL;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  longlong *plVar7;
  uint7 extraout_var;
  uint7 extraout_var_00;
  uint7 uVar8;
  int iVar9;
  longlong lVar10;
  double dVar11;
  double dVar12;
  int local_48 [2];
  int local_40;
  int local_3c;
  int local_38;
  longlong local_30;
  
  uVar6 = FUN_1800489e0(param_1,param_2,param_3,param_4);
  if ((char)uVar6 != '\0') {
    return CONCAT71((int7)(uVar6 >> 8),1);
  }
  iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,1);
  iVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,2);
  iVar4 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,3);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  FUN_180042a30((longlong)param_1,1,(longlong)param_2,param_3,param_4);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],1);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],2);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],3);
  local_40 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xfc,0);
  local_3c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xfd,0);
  local_38 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xfe,0);
  iVar5 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f,0);
  lVar10 = 0;
  iVar9 = 0;
  if (((0 < iVar5) &&
      (local_48[0] = iVar5, FUN_180074d50(param_4 + 8,&local_30,local_48),
      local_30 != *(longlong *)(param_4 + 0x10))) && (local_30 != -0x18)) {
    local_48[0] = iVar5;
    FUN_180074d50(param_4 + 8,&local_30,local_48);
    if (local_30 != *(longlong *)(param_4 + 0x10)) {
      lVar10 = local_30 + 0x18;
    }
    iVar9 = *(int *)(lVar10 + 0xc);
  }
  lVar10 = *(longlong *)(param_4 + 0x60);
  if ((0x44 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar10 >> 5)) &&
     (plVar7 = *(longlong **)(lVar10 + 0x880), plVar7 != *(longlong **)(lVar10 + 0x888))) {
    do {
      lVar1 = *plVar7;
      if (((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
          ((*(char *)(lVar1 + 0x38) != '\0' && (*(char *)(lVar1 + 0x39) != '\0')))) ||
         (*(char *)(lVar1 + 0x40) != '\0')) {
        *(undefined1 *)(lVar1 + 0x41) = 1;
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != *(longlong **)(lVar10 + 0x888));
  }
  lVar10 = *(longlong *)(param_4 + 0x60);
  if ((0x61 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar10 >> 5)) &&
     (plVar7 = *(longlong **)(lVar10 + 0xc20), plVar7 != *(longlong **)(lVar10 + 0xc28))) {
    do {
      lVar1 = *plVar7;
      if (((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
          ((*(char *)(lVar1 + 0x38) != '\0' && (*(char *)(lVar1 + 0x39) != '\0')))) ||
         (*(char *)(lVar1 + 0x40) != '\0')) {
        *(undefined1 *)(lVar1 + 0x41) = 1;
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != *(longlong **)(lVar10 + 0xc28));
  }
  dVar11 = 0.5;
  dVar12 = (double)local_40 / (double)(local_3c + local_38);
  if ((0.5 <= dVar12) || ((double)iVar2 / (double)(iVar4 + iVar3) <= 0.5)) {
    FUN_1800771e0(param_4,0x6000055);
  }
  if ((dVar12 <= dVar11) || (dVar11 <= (double)iVar2 / (double)(iVar4 + iVar3))) {
    FUN_1800771e0(param_4,0x6000053);
  }
  FUN_1800771e0(param_4,0x6000055);
  FUN_1800771e0(param_4,0x6000053);
  FUN_1800771e0(param_4,0x6000060);
  if (iVar9 == 0x6000054) {
    FUN_1800771e0(param_4,0x6000058);
    FUN_1800771e0(param_4,0x600005f);
    FUN_1800771e0(param_4,0x6000042);
  }
  FUN_1800771e0(param_4,0x6000056);
  FUN_1800771e0(param_4,0x600003d);
  FUN_1800771e0(param_4,0x6000060);
  FUN_1800771e0(param_4,0x6000054);
  FUN_1800771e0(param_4,0x6000063);
  FUN_1800771e0(param_4,0x600003c);
  if ((param_1[2] == 0) ||
     ((**(code **)(*(longlong *)param_1[2] + 0x30))((longlong *)param_1[2],0x17),
     uVar8 = extraout_var, extraout_AL == '\0')) {
    FUN_1800771e0(param_4,0x6000041);
    uVar8 = extraout_var_00;
  }
  return (ulonglong)uVar8 << 8;
}



// ===== sub_68420  FUN_180068420  size=18966 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180068420(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined7 extraout_var;
  undefined8 uVar19;
  longlong lVar20;
  longlong *plVar21;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  ulonglong uVar22;
  undefined7 extraout_var_02;
  uint7 extraout_var_03;
  undefined4 extraout_var_04;
  ulonglong extraout_RAX;
  uint uVar23;
  byte bVar24;
  undefined *puVar25;
  longlong lVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  undefined1 auStackY_168 [32];
  uint local_110 [2];
  char local_108;
  char local_107;
  char local_106;
  char local_105;
  int local_104;
  char local_100;
  char local_ff;
  char local_fe;
  char local_fd;
  char local_fc;
  uint local_f8;
  undefined4 uStack_f4;
  char local_f0;
  char local_ef;
  char local_ee;
  char local_ed;
  char local_ec;
  char local_eb;
  char local_ea;
  char local_e9;
  char local_e8;
  char local_e7;
  char local_e6;
  char local_e5;
  char local_e4;
  char local_e3;
  char local_e2;
  int local_e0;
  int local_dc;
  longlong *local_d8;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  uint local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined8 local_a8;
  int local_a0 [2];
  ulonglong local_98;
  
  local_98 = DAT_1800b4020 ^ (ulonglong)auStackY_168;
  local_d8 = param_1;
  cVar2 = FUN_180045170(param_1,param_2,param_3,param_4);
  if (cVar2 != '\0') {
    return CONCAT71(extraout_var,1);
  }
  local_100 = '\x01';
  if (param_1[2] != 0) {
    local_100 = (**(code **)(*(longlong *)param_1[2] + 0x30))((longlong *)param_1[2],7);
  }
  local_c4 = 0;
  if (param_1[2] != 0) {
    (**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0xf);
  }
  iVar18 = local_c4;
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  fVar27 = floorf((float)iVar14 * 0.08);
  local_104 = (int)fVar27;
  local_cc = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  local_fc = iVar14 == 0x16;
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  local_108 = iVar14 == 2;
  local_bc = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  local_ee = iVar14 == 2;
  local_f0 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  local_e7 = cVar2;
  local_105 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2e);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x42);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  if (((cVar5 == '\0') &&
      (cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30),
      cVar5 == '\0')) &&
     (cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31),
     cVar5 == '\0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  local_e6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  if ((((cVar4 != '\0') || (local_f0 != '\0')) ||
      ((cVar2 != '\0' || ((local_105 != '\0' || (bVar6)))))) || (local_106 = '\0', cVar3 != '\0')) {
    local_106 = '\x01';
  }
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  local_b4 = iVar14;
  iVar15 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_ac = iVar15;
  local_b0 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  local_c8 = iVar15;
  if ((iVar15 <= iVar14) && (local_c8 = local_b0, local_b0 < iVar14)) {
    local_c8 = iVar14;
  }
  local_fe = '\0';
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x40);
  if (((cVar2 == '\x01') ||
      (iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4),
      999 < iVar14)) ||
     (iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf5),
     999 < iVar14)) {
    local_fe = '\x01';
  }
  bVar6 = FUN_180041a20((longlong *)param_2[1],(longlong *)*param_2);
  bVar7 = FUN_180041820((longlong *)param_2[1],(longlong *)*param_2);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x58);
  if (((bVar6) || (bVar7)) || (bVar6 = false, cVar2 != '\0')) {
    bVar6 = true;
  }
  local_e9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xec);
  local_eb = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x56);
  local_e3 = iVar14 != 0;
  local_ed = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x104);
  local_b8 = (uint)(*(int *)(param_4 + 0xd8) - 0x13881U < 9999);
  uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if ((int)uVar16 < 1) {
LAB_18006882c:
    iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar15 = 0;
    if (0 < iVar14) {
      do {
        uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar15 + 99);
        if (0 < (int)uVar16) {
          local_110[0] = uVar16;
          FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
          lVar26 = CONCAT44(uStack_f4,local_f8);
          if (((lVar26 != *(longlong *)(param_4 + 0x10)) && (lVar26 != -0x18)) &&
             (*(int *)(lVar26 + 0x24) == 0x8000053)) goto LAB_180068b18;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar14);
    }
    iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar14 == 6) || (iVar14 == 9)) {
      uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < (int)uVar16) {
        local_110[0] = uVar16;
        FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
        lVar26 = CONCAT44(uStack_f4,local_f8);
        if (((lVar26 != *(longlong *)(param_4 + 0x10)) && (lVar26 != -0x18)) &&
           (*(int *)(lVar26 + 0x24) == 0x8000053)) goto LAB_180068b18;
      }
      uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < (int)uVar16) {
        local_110[0] = uVar16;
        FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
        lVar26 = CONCAT44(uStack_f4,local_f8);
        if (((lVar26 != *(longlong *)(param_4 + 0x10)) && (lVar26 != -0x18)) &&
           (*(int *)(lVar26 + 0x24) == 0x8000053)) goto LAB_180068b18;
      }
    }
    uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
    if (0 < (int)uVar16) {
      local_110[0] = uVar16;
      FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
      lVar26 = CONCAT44(uStack_f4,local_f8);
      if (((lVar26 != *(longlong *)(param_4 + 0x10)) && (lVar26 != -0x18)) &&
         (*(int *)(lVar26 + 0x24) == 0x8000052)) goto LAB_180068b18;
    }
    iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar15 = 0;
    if (0 < iVar14) {
      do {
        uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar15 + 99);
        if (0 < (int)uVar16) {
          local_110[0] = uVar16;
          FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
          lVar26 = CONCAT44(uStack_f4,local_f8);
          if (((lVar26 != *(longlong *)(param_4 + 0x10)) && (lVar26 != -0x18)) &&
             (*(int *)(lVar26 + 0x24) == 0x8000052)) goto LAB_180068b18;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar14);
    }
    iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar14 == 6) || (iVar14 == 9)) {
      uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < (int)uVar16) {
        local_110[0] = uVar16;
        FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
        lVar26 = CONCAT44(uStack_f4,local_f8);
        if (((lVar26 != *(longlong *)(param_4 + 0x10)) && (lVar26 != -0x18)) &&
           (*(int *)(lVar26 + 0x24) == 0x8000052)) goto LAB_180068b18;
      }
      uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < (int)uVar16) {
        local_110[0] = uVar16;
        FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
        lVar26 = CONCAT44(uStack_f4,local_f8);
        if (((lVar26 != *(longlong *)(param_4 + 0x10)) && (lVar26 != -0x18)) &&
           (*(int *)(lVar26 + 0x24) == 0x8000052)) goto LAB_180068b18;
      }
    }
    local_fd = '\0';
  }
  else {
    local_110[0] = uVar16;
    FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
    lVar26 = CONCAT44(uStack_f4,local_f8);
    if (((lVar26 == *(longlong *)(param_4 + 0x10)) || (lVar26 == -0x18)) ||
       (*(int *)(lVar26 + 0x24) != 0x8000053)) goto LAB_18006882c;
LAB_180068b18:
    local_fd = '\x01';
  }
  iVar14 = 0;
  uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if ((int)uVar16 < 1) {
LAB_180068b1f:
    iVar15 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    if (0 < iVar15) {
      do {
        uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar14 + 99);
        if (0 < (int)uVar16) {
          local_110[0] = uVar16;
          FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
          lVar26 = CONCAT44(uStack_f4,local_f8);
          if (((lVar26 != *(longlong *)(param_4 + 0x10)) && (lVar26 != -0x18)) &&
             (*(int *)(lVar26 + 0x24) == 0x8000054)) goto LAB_180068b0b;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar15);
    }
    iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))();
    if ((iVar14 == 6) || (iVar14 == 9)) {
      uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f,0);
      if (0 < (int)uVar16) {
        local_110[0] = uVar16;
        FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
        lVar26 = CONCAT44(uStack_f4,local_f8);
        if (((lVar26 != *(longlong *)(param_4 + 0x10)) && (lVar26 != -0x18)) &&
           (*(int *)(lVar26 + 0x24) == 0x8000054)) {
          local_107 = '\x01';
          goto LAB_180068c2f;
        }
      }
      iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b,0);
      if (((0 < iVar14) && (lVar26 = FUN_180073480(param_4,iVar14), lVar26 != 0)) &&
         (local_107 = '\x01', *(int *)(lVar26 + 0xc) == 0x8000054)) goto LAB_180068c2f;
    }
    local_107 = '\0';
  }
  else {
    local_110[0] = uVar16;
    FUN_180074d50(param_4 + 8,(longlong *)&local_f8,(long *)local_110);
    lVar26 = CONCAT44(uStack_f4,local_f8);
    if (((lVar26 == *(longlong *)(param_4 + 0x10)) || (lVar26 == -0x18)) ||
       (*(int *)(lVar26 + 0x24) != 0x8000054)) goto LAB_180068b1f;
LAB_180068b0b:
    local_107 = '\x01';
  }
LAB_180068c2f:
  uVar19 = FUN_180041c20(0x8000045,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  local_e2 = (char)uVar19;
  uVar19 = FUN_180041c20(0x8000042,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  local_e5 = (char)uVar19;
  uVar19 = FUN_180041c20(0x800003f,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  local_ff = (char)uVar19;
  uVar19 = FUN_180041c20(0x800005e,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  local_ec = (char)uVar19;
  uVar19 = FUN_180041c20(0x8000065,0,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
  local_e4 = (char)uVar19;
  local_ea = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x35);
  local_e8 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x4b);
  local_ef = '\x01';
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x59);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x5a);
  iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x5b);
  iVar15 = 300;
  if (local_d8[2] != 0) {
    iVar15 = (**(code **)(*(longlong *)local_d8[2] + 0x38))((longlong *)local_d8[2],0x12);
  }
  fVar27 = 0.5;
  if (local_d8[2] != 0) {
    fVar27 = (float)(**(code **)(*(longlong *)local_d8[2] + 0x48))((longlong *)local_d8[2],0x13);
  }
  fVar31 = 0.3;
  if (local_d8[2] != 0) {
    fVar31 = (float)(**(code **)(*(longlong *)local_d8[2] + 0x48))((longlong *)local_d8[2],0x14);
  }
  fVar28 = 0.2;
  if (local_d8[2] != 0) {
    fVar28 = (float)(**(code **)(*(longlong *)local_d8[2] + 0x48))((longlong *)local_d8[2],0x15);
  }
  fVar30 = 0.0;
  if ((cVar2 != '\0') || (cVar3 != '\0')) {
    if (iVar14 < iVar15) {
      fVar30 = fVar27;
      if (cVar3 != '\0') {
        fVar30 = fVar27 + fVar28;
      }
    }
    else if (iVar14 == iVar15) {
      fVar30 = fVar31;
      if (cVar3 != '\0') {
        fVar30 = fVar31 + fVar28;
      }
    }
    else if (cVar3 != '\0') {
      fVar30 = fVar28;
    }
  }
  iVar14 = rand();
  plVar21 = local_d8;
  if ((float)iVar14 / 32767.0 < fVar30) {
    local_ef = '\0';
  }
  uVar16 = (**(code **)(*(longlong *)local_d8[2] + 0x38))();
  iVar15 = 0;
  local_110[0] = uVar16;
  uVar19 = FUN_180041c20(0x8000062,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  bVar7 = (char)uVar19 != '\0';
  uVar23 = (uint)bVar7;
  local_dc = 0;
  local_f8 = (uint)bVar7;
  iVar14 = 0;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))();
    iVar14 = local_dc;
  }
  local_dc = 0;
  if (0 < (int)(iVar14 - uVar16)) {
    local_dc = iVar14 - uVar16;
  }
  local_e0 = 0;
  iVar14 = 0;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))();
    iVar14 = local_e0;
  }
  local_e0 = 0;
  if (0 < (int)(iVar14 - uVar16)) {
    local_e0 = iVar14 - uVar16;
  }
  local_d0 = 0;
  iVar14 = 0;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))();
    iVar14 = local_d0;
  }
  local_d0 = 0;
  if (0 < (int)(iVar14 - uVar16)) {
    local_d0 = iVar14 - uVar16;
  }
  if (local_bc == 5) {
    uVar19 = FUN_180041c20(0x500004c,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
    if (((char)uVar19 != '\0') && (plVar21[2] != 0)) {
      FUN_18002df40(plVar21[2],0x32,uVar16 + 0x34);
    }
LAB_1800693b8:
    iVar14 = local_104;
  }
  else {
    if (local_bc != 8) {
      if (local_bc == 9) {
        local_a8 = 0;
        local_a0[0] = 0;
        if (((plVar21[2] != 0) &&
            ((**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x34,&local_a8),
            plVar21[2] != 0)) &&
           ((**(code **)(*(longlong *)plVar21[2] + 0x20))
                      ((longlong *)plVar21[2],0x35,(longlong)&local_a8 + 4), plVar21[2] != 0)) {
          (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x36,local_a0);
        }
        local_c0 = 0;
        if (plVar21[2] != 0) {
          (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x37,&local_c0);
        }
        iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
        if ((iVar14 == 0x6dbb) ||
           (iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53),
           iVar14 == 0x6dba)) {
          iVar15 = 1;
        }
        iVar14 = 99;
        lVar26 = 8;
        do {
          iVar17 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],iVar14,0);
          if ((iVar17 == 0x6dbb) ||
             (iVar17 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],iVar14),
             iVar17 == 0x6dba)) {
            iVar15 = iVar15 + 1;
          }
          uVar16 = local_110[0];
          iVar14 = iVar14 + 1;
          lVar26 = lVar26 + -1;
        } while (lVar26 != 0);
        if (local_c0 < iVar15) {
          iVar14 = local_110[0] + 0x79;
          if ((int)local_a8 < (int)local_110[0]) {
            local_a8 = CONCAT44(local_a8._4_4_,iVar14);
          }
          else if (local_a8._4_4_ < (int)local_110[0]) {
            local_a8 = CONCAT44(iVar14,(int)local_a8);
          }
          else {
            local_a0[0] = iVar14;
          }
        }
        if (local_d8[2] != 0) {
          FUN_18002df40(local_d8[2],0x37,iVar15);
        }
        iVar14 = local_104;
        lVar26 = 0;
        do {
          iVar15 = *(int *)((longlong)&local_a8 + lVar26 * 4) - uVar16;
          if (iVar15 - 0xbU < 0x5a) {
            uVar19 = FUN_180041c20(0x9000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
            if ((char)uVar19 == '\0') {
              *(undefined4 *)((longlong)&local_a8 + lVar26 * 4) = 0;
            }
            else {
              *(uint *)((longlong)&local_a8 + lVar26 * 4) =
                   (int)((float)iVar14 * 0.3 + 1.0) + iVar15 + -100 + uVar16;
            }
          }
          uVar23 = local_f8;
          lVar26 = lVar26 + 1;
        } while (lVar26 < 3);
        lVar26 = 0;
        do {
          iVar14 = *(int *)((longlong)&local_a8 + lVar26 * 4) - uVar16;
          if (iVar14 + 2U < 3) {
            FUN_1800434e0(param_4,'\x01',4,0x8000064);
          }
          if (iVar14 - 5U < 4) {
            FUN_1800434e0(param_4,'\x01',2,0x8000062);
          }
          lVar26 = lVar26 + 1;
        } while (lVar26 < 3);
        uVar19 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if (((char)uVar19 != '\0') && (local_104 - 4U < 9)) {
          FUN_1800434e0(param_4,'\x01',2,0x800003f);
        }
        uVar1 = (int)local_a8;
        lVar26 = local_d8[2];
        if (lVar26 != 0) {
          if ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) < 0x35) {
            FUN_18002e520((longlong *)(lVar26 + 8),0x66);
            lVar26 = *(longlong *)(lVar26 + 8);
          }
          else {
            lVar26 = *(longlong *)(lVar26 + 8);
            lVar20 = *(longlong *)(lVar26 + 0x1a0);
            if (lVar20 != 0) {
              if (*(int *)(lVar20 + 8) == 2) {
                **(undefined4 **)(lVar20 + 0x10) = (int)local_a8;
              }
              goto LAB_1800692e5;
            }
          }
          lVar20 = FUN_18002d7d0(uVar1);
          *(longlong *)(lVar26 + 0x1a0) = lVar20;
        }
LAB_1800692e5:
        uVar1 = local_a8._4_4_;
        lVar26 = local_d8[2];
        if (lVar26 != 0) {
          if ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) < 0x36) {
            FUN_18002e520((longlong *)(lVar26 + 8),0x67);
            lVar26 = *(longlong *)(lVar26 + 8);
          }
          else {
            lVar26 = *(longlong *)(lVar26 + 8);
            lVar20 = *(longlong *)(lVar26 + 0x1a8);
            if (lVar20 != 0) {
              if (*(int *)(lVar20 + 8) == 2) {
                **(undefined4 **)(lVar20 + 0x10) = local_a8._4_4_;
              }
              goto LAB_180069345;
            }
          }
          lVar20 = FUN_18002d7d0(uVar1);
          *(longlong *)(lVar26 + 0x1a8) = lVar20;
        }
LAB_180069345:
        iVar14 = local_a0[0];
        lVar26 = local_d8[2];
        if (lVar26 != 0) {
          if ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) < 0x37) {
            FUN_18002e520((longlong *)(lVar26 + 8),0x68);
            lVar26 = *(longlong *)(lVar26 + 8);
            lVar20 = FUN_18002d7d0(iVar14);
            *(longlong *)(lVar26 + 0x1b0) = lVar20;
          }
          else {
            lVar26 = *(longlong *)(lVar26 + 8);
            lVar20 = *(longlong *)(lVar26 + 0x1b0);
            if (lVar20 == 0) {
              lVar20 = FUN_18002d7d0(local_a0[0]);
              *(longlong *)(lVar26 + 0x1b0) = lVar20;
            }
            else if (*(int *)(lVar20 + 8) == 2) {
              **(int **)(lVar20 + 0x10) = local_a0[0];
            }
          }
        }
      }
      goto LAB_1800693b8;
    }
    uVar19 = FUN_180041c20(0x800004b,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
    iVar14 = local_104;
    if ((((char)uVar19 == '\0') || (local_e0 != 0)) || (plVar21[2] == 0)) goto LAB_1800693b8;
    FUN_18002e0f0(plVar21[2],0x33,(double)local_104 * 0.3 + (double)(int)uVar16);
  }
  cVar2 = local_106;
  if ((((local_e3 == '\0') && (local_106 == '\0')) &&
      ((cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))(), cVar3 != '\0' ||
       ((local_ea != '\0' || (local_e8 != '\0')))))) &&
     (cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))(), cVar3 == '\x01')) {
    if (local_cc < 5) {
      if (local_e5 == '\0') {
        lVar26 = *(longlong *)(param_4 + 0x60);
        bVar24 = 0;
        if (100 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar26 >> 5)) {
          plVar21 = *(longlong **)(lVar26 + 0xc80);
          if (plVar21 != *(longlong **)(lVar26 + 0xc88)) {
            do {
              lVar20 = *plVar21;
              plVar21 = plVar21 + 1;
              bVar24 = bVar24 | *(byte *)(lVar20 + 0x39);
            } while (plVar21 != *(longlong **)(lVar26 + 0xc88));
            uVar19 = 0x8000064;
            if (bVar24 != 0) goto LAB_18006947f;
          }
        }
      }
      uVar19 = 0x8000062;
    }
    else {
      uVar19 = 0x8000042;
    }
LAB_18006947f:
    FUN_1800434e0(param_4,'\x01',1,uVar19);
  }
  if ((local_eb == '\x01') && (((iVar14 < 5 && (iVar15 = rand(), iVar15 % 5 < 1)) || (iVar14 < 4))))
  {
    FUN_180043340(param_4,'\x01',3,0x8000042);
  }
  if (local_ff != '\0') {
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_1800771e0(param_4,9);
    lVar26 = *(longlong *)(param_4 + 0x60);
    if ((0xc < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar26 >> 5)) &&
       (plVar21 = *(longlong **)(lVar26 + 0x180), plVar21 != *(longlong **)(lVar26 + 0x188))) {
      do {
        lVar20 = *plVar21;
        if (((*(char *)(*(longlong *)(lVar20 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar20 + 0x38) != '\0' && (*(char *)(lVar20 + 0x39) != '\0')))) ||
           (*(char *)(lVar20 + 0x40) != '\0')) {
          *(undefined1 *)(lVar20 + 0x41) = 1;
        }
        plVar21 = plVar21 + 1;
      } while (plVar21 != *(longlong **)(lVar26 + 0x188));
    }
    FUN_180077320(param_4,0xc,'\x01');
  }
  uVar22 = 0;
  if (((((((char)local_b8 != '\0') || (local_fd != '\0')) || (local_107 != '\0')) ||
       ((local_e2 != '\0' || (0 < local_d0)))) || (local_ff != '\0')) ||
     ((local_ec != '\0' || (local_e4 != '\0')))) goto LAB_18006c33c;
  if (0 < (int)uVar23) {
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_1800771e0(param_4,9);
    FUN_180077060(param_4,0);
    FUN_180077320(param_4,0,'\x01');
  }
  if (((uVar23 == 0) && (cVar2 == '\0')) && (iVar14 < 10)) {
    FUN_1800434e0(param_4,'\x01',1,0x8000062);
  }
  iVar15 = local_bc;
  if ((local_bc == 7) &&
     ((uVar19 = FUN_180041c20(0x7000049,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
      (char)uVar19 != '\0' ||
      (uVar19 = FUN_180041c20(0x700003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
      (char)uVar19 != '\0')))) {
    FUN_1800434e0(param_4,'\x01',2,0x8000062);
  }
  if (local_100 != '\0') {
    if (local_ef != '\0') {
      iVar17 = iVar15 + -1;
      switch(iVar17) {
      case 0:
        uVar19 = FUN_180041c20(0x100003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x100003c), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x100004b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x100004b), bVar24 != 0)))) ||
           ((((uVar19 = FUN_180041c20(0x1000060,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x1000060), bVar24 != 0)) ||
             ((uVar19 = FUN_180041c20(0x1000038,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x1000038), bVar24 != 0))))
            || ((uVar19 = FUN_180041c20(0x1000056,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar19 != '\0' &&
                (bVar24 = FUN_1800765c0(param_3,0x1000056), bVar24 != 0)))))) goto LAB_18006a448;
        uVar19 = FUN_180041c20(0x1000061,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x1000061;
LAB_18006a43c:
          bVar24 = FUN_1800765c0(param_3,uVar23);
          if (bVar24 != 0) goto LAB_18006a448;
        }
        break;
      case 1:
        uVar19 = FUN_180041c20(0x200005a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x200005a), bVar24 != 0))
             || ((uVar19 = FUN_180041c20(0x2000063,1,(longlong)param_2,param_3,param_4,'\0',
                                         (int *)0x0), (char)uVar19 != '\0' &&
                 (bVar24 = FUN_1800765c0(param_3,0x2000063), bVar24 != 0)))) ||
            ((uVar19 = FUN_180041c20(0x2000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x2000058), bVar24 != 0)))) ||
           (((uVar19 = FUN_180041c20(0x200005a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x200005a), bVar24 != 0)) ||
            ((((uVar19 = FUN_180041c20(0x2000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0
                                      ), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x2000036), bVar24 != 0)) ||
              ((uVar19 = FUN_180041c20(0x2000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0
                                      ), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x2000051), bVar24 != 0)))) ||
             ((uVar19 = FUN_180041c20(0x2000060,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x2000060), bVar24 != 0)))))
            ))) goto LAB_18006a448;
        uVar19 = FUN_180041c20(0x200005d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x200005d;
          goto LAB_18006a43c;
        }
        break;
      case 2:
        uVar19 = FUN_180041c20(0x3000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if (((((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x3000057), bVar24 != 0))
              && (10 < iVar14)) ||
             (((uVar19 = FUN_180041c20(0x3000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0
                                      ), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x3000049), bVar24 != 0)) && (iVar14 < 0xd)))) ||
            (((uVar19 = FUN_180041c20(0x3000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x3000051), bVar24 != 0)) &&
             (iVar14 < 0xb)))) ||
           ((uVar19 = FUN_180041c20(0x300003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x300003e), bVar24 != 0))))
        goto LAB_18006a448;
        uVar19 = FUN_180041c20(0x3000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x3000058;
          goto LAB_18006a43c;
        }
        break;
      case 3:
        break;
      case 4:
        uVar19 = FUN_180041c20(0x500004f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if (((((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x500004f), bVar24 != 0))
              || ((uVar19 = FUN_180041c20(0x5000052,1,(longlong)param_2,param_3,param_4,'\0',
                                          (int *)0x0), (char)uVar19 != '\0' &&
                  (bVar24 = FUN_1800765c0(param_3,0x5000052), bVar24 != 0)))) ||
             ((uVar19 = FUN_180041c20(0x5000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x5000058), bVar24 != 0))))
            || ((uVar19 = FUN_180041c20(0x5000056,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar19 != '\0' &&
                (bVar24 = FUN_1800765c0(param_3,0x5000056), bVar24 != 0)))) ||
           ((((uVar19 = FUN_180041c20(0x5000038,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x5000038), bVar24 != 0)) ||
             ((uVar19 = FUN_180041c20(0x5000037,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x5000037), bVar24 != 0))))
            || ((uVar19 = FUN_180041c20(0x5000039,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar19 != '\0' &&
                (bVar24 = FUN_1800765c0(param_3,0x5000039), bVar24 != 0)))))) goto LAB_18006a448;
        uVar19 = FUN_180041c20(0x5000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x5000057;
          goto LAB_18006a43c;
        }
        break;
      case 5:
        uVar19 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if (((char)uVar19 == '\0') || (bVar24 = FUN_1800765c0(param_3,0x6000045), bVar24 == 0)) {
          uVar19 = FUN_180041c20(0x6000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
          if ((char)uVar19 != '\0') {
            uVar23 = rand();
            uVar23 = uVar23 & 0x80000007;
            if ((int)uVar23 < 0) {
              uVar23 = (uVar23 - 1 | 0xfffffff8) + 1;
            }
            if ((int)uVar23 < 1) goto LAB_18006a448;
          }
          uVar19 = FUN_180041c20(0x6000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
          if ((char)uVar19 == '\0') {
            uVar19 = FUN_180041c20(0x600005f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
            if ((char)uVar19 != '\0') {
              uVar23 = 0x600005f;
              goto LAB_18006a43c;
            }
            break;
          }
        }
LAB_18006a448:
        uVar22 = FUN_1800434e0(param_4,'\x01',1,0x8000042);
        if ((char)uVar22 == '\x01') goto LAB_18006c33c;
        break;
      case 6:
        uVar19 = FUN_180041c20(0x7000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x7000058), bVar24 != 0)) ||
            (((uVar19 = FUN_180041c20(0x700004f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x700004f), bVar24 != 0)) ||
             ((uVar19 = FUN_180041c20(0x700005d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x700005d), bVar24 != 0)))))
            ) || ((uVar19 = FUN_180041c20(0x7000050,1,(longlong)param_2,param_3,param_4,'\0',
                                          (int *)0x0), (char)uVar19 != '\0' &&
                  (bVar24 = FUN_1800765c0(param_3,0x7000050), bVar24 != 0)))) goto LAB_18006a448;
        uVar19 = FUN_180041c20(0x7000046,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x7000046;
          goto LAB_18006a43c;
        }
        break;
      case 7:
        if (((local_e0 == 1) ||
            ((uVar19 = FUN_180041c20(0x800003f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x800003f), bVar24 != 0)))) ||
           (((uVar19 = FUN_180041c20(0x8000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x8000036), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x8000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x8000054), bVar24 != 0))))))
        goto LAB_18006a448;
        uVar19 = FUN_180041c20(0x8000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x8000045;
          goto LAB_18006a43c;
        }
        break;
      case 8:
        uVar19 = FUN_180041c20(0x9000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if (((((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x9000054), bVar24 != 0))
              && (4 < iVar14)) ||
             ((uVar19 = FUN_180041c20(0x900004a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x900004a), bVar24 != 0))))
            || ((uVar19 = FUN_180041c20(0x9000056,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar19 != '\0' &&
                (bVar24 = FUN_1800765c0(param_3,0x9000056), bVar24 != 0)))) ||
           (((uVar19 = FUN_180041c20(0x9000050,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x9000050), bVar24 != 0)) &&
            (8 < iVar14)))) goto LAB_18006a448;
        break;
      case 9:
        uVar19 = FUN_180041c20(0xa00005e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if (((((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0xa00005e), bVar24 != 0))
              && (10 < iVar14)) ||
             ((((uVar19 = FUN_180041c20(0xa000045,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar19 != '\0' &&
                (bVar24 = FUN_1800765c0(param_3,0xa000045), bVar24 != 0)) && (8 < iVar14)) ||
              (((uVar19 = FUN_180041c20(0xa000044,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar19 != '\0' &&
                (bVar24 = FUN_1800765c0(param_3,0xa000044), bVar24 != 0)) && (0xb < iVar14)))))) ||
            ((uVar19 = FUN_180041c20(0xa000052,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0xa000052), bVar24 != 0)))) ||
           (((uVar19 = FUN_180041c20(0xa000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0xa000036), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0xa00003f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0xa00003f), bVar24 != 0))))))
        goto LAB_18006a448;
        uVar19 = FUN_180041c20(0xa000048,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0xa000048;
          goto LAB_18006a43c;
        }
        break;
      default:
        goto switchD_18006975b_default;
      }
      switch(iVar17) {
      case 0:
        uVar19 = FUN_180041c20(0x1000054,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 == '\0') || (bVar24 = FUN_1800765c0(param_3,0x1000054), bVar24 == 0)) &&
            ((uVar19 = FUN_180041c20(0x1000055,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 == '\0' ||
             (bVar24 = FUN_1800765c0(param_3,0x1000055), bVar24 == 0)))) &&
           ((((uVar19 = FUN_180041c20(0x1000038,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 == '\0' ||
              (bVar24 = FUN_1800765c0(param_3,0x1000038), bVar24 == 0)) &&
             ((uVar19 = FUN_180041c20(0x1000053,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 == '\0' ||
              (bVar24 = FUN_1800765c0(param_3,0x1000053), bVar24 == 0)))) &&
            ((uVar19 = FUN_180041c20(0x100004e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 == '\0' ||
             (bVar24 = FUN_1800765c0(param_3,0x100004e), bVar24 == 0)))))) {
          uVar19 = FUN_180041c20(0x100005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
          if ((char)uVar19 != '\0') {
            uVar23 = 0x100005e;
LAB_18006b360:
            bVar24 = FUN_1800765c0(param_3,uVar23);
            if (bVar24 != 0) goto LAB_18006b36c;
          }
        }
        else {
LAB_18006b36c:
          uVar22 = FUN_1800434e0(param_4,'\x01',2,0x8000052);
          if ((char)uVar22 == '\x01') goto LAB_18006c33c;
        }
        break;
      case 1:
        uVar19 = FUN_180041c20(0x200005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x200005e), bVar24 != 0))
             || ((uVar19 = FUN_180041c20(0x2000052,1,(longlong)param_2,param_3,param_4,'\x01',
                                         (int *)0x0), (char)uVar19 != '\0' &&
                 (bVar24 = FUN_1800765c0(param_3,0x2000052), bVar24 != 0)))) ||
            (((uVar19 = FUN_180041c20(0x2000065,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x2000065), bVar24 != 0)) ||
             ((uVar19 = FUN_180041c20(0x200004f,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x200004f), bVar24 != 0)))))) ||
           (((((uVar19 = FUN_180041c20(0x200003e,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x200003e), bVar24 != 0)) ||
              ((uVar19 = FUN_180041c20(0x200005f,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x200005f), bVar24 != 0)))) ||
             ((uVar19 = FUN_180041c20(0x2000067,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x2000067), bVar24 != 0)))) ||
            (((uVar19 = FUN_180041c20(0x200003c,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x200003c), bVar24 != 0)) ||
             ((uVar19 = FUN_180041c20(0x2000041,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x2000041), bVar24 != 0)))))))) goto LAB_18006b36c;
        uVar19 = FUN_180041c20(0x2000068,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x2000068;
          goto LAB_18006b360;
        }
        break;
      case 2:
        uVar19 = FUN_180041c20(0x3000051,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x3000051), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x3000053,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x3000053), bVar24 != 0)))) ||
           ((uVar19 = FUN_180041c20(0x300003e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x300003e), bVar24 != 0))))
        goto LAB_18006b36c;
        uVar19 = FUN_180041c20(0x3000041,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x3000041;
          goto LAB_18006b360;
        }
        break;
      case 3:
        break;
      case 4:
        uVar19 = FUN_180041c20(0x5000056,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x5000056), bVar24 != 0))
             || ((uVar19 = FUN_180041c20(0x5000038,1,(longlong)param_2,param_3,param_4,'\x01',
                                         (int *)0x0), (char)uVar19 != '\0' &&
                 (bVar24 = FUN_1800765c0(param_3,0x5000038), bVar24 != 0)))) ||
            ((uVar19 = FUN_180041c20(0x500005a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x500005a), bVar24 != 0)))) ||
           (((uVar19 = FUN_180041c20(0x5000037,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x5000037), bVar24 != 0)) ||
            (((uVar19 = FUN_180041c20(0x5000039,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x5000039), bVar24 != 0)) ||
             ((uVar19 = FUN_180041c20(0x5000057,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x5000057), bVar24 != 0)))))))) goto LAB_18006b36c;
        uVar19 = FUN_180041c20(0x500005f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x500005f;
          goto LAB_18006b360;
        }
        break;
      case 5:
        uVar19 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x6000045), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x6000059), bVar24 != 0)))) ||
           ((uVar19 = FUN_180041c20(0x6000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar19 != '\0' ||
            ((uVar19 = FUN_180041c20(0x600005f,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x600005f), bVar24 != 0)))))) goto LAB_18006b36c;
        uVar19 = FUN_180041c20(0x6000036,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x6000036;
          goto LAB_18006b360;
        }
        break;
      case 6:
        uVar19 = FUN_180041c20(0x7000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((((((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x7000047), bVar24 != 0))
               || ((uVar19 = FUN_180041c20(0x7000049,1,(longlong)param_2,param_3,param_4,'\x01',
                                           (int *)0x0), (char)uVar19 != '\0' &&
                   (bVar24 = FUN_1800765c0(param_3,0x7000049), bVar24 != 0)))) ||
              ((uVar19 = FUN_180041c20(0x7000065,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x7000065), bVar24 != 0)))) ||
             ((uVar19 = FUN_180041c20(0x7000038,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x7000038), bVar24 != 0)))) ||
            ((((uVar19 = FUN_180041c20(0x7000068,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x7000068), bVar24 != 0)) ||
              ((uVar19 = FUN_180041c20(0x700006b,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x700006b), bVar24 != 0)))) ||
             ((uVar19 = FUN_180041c20(0x7000041,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x7000041), bVar24 != 0)))))) ||
           ((uVar19 = FUN_180041c20(0x700003b,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x700003b), bVar24 != 0))))
        goto LAB_18006b36c;
        uVar19 = FUN_180041c20(0x7000050,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x7000050;
          goto LAB_18006b360;
        }
        break;
      case 7:
        uVar19 = FUN_180041c20(0x8000053,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x8000053), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x8000052,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x8000052), bVar24 != 0)))) ||
           ((((uVar19 = FUN_180041c20(0x8000041,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x8000041), bVar24 != 0)) ||
             ((uVar19 = FUN_180041c20(0x8000054,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x8000054), bVar24 != 0)))) ||
            ((((uVar19 = FUN_180041c20(0x8000065,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x8000065), bVar24 != 0)) ||
              ((uVar19 = FUN_180041c20(0x8000047,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x8000047), bVar24 != 0)))) ||
             ((uVar19 = FUN_180041c20(0x8000045,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x8000045), bVar24 != 0)))))))) goto LAB_18006b36c;
        uVar19 = FUN_180041c20(0x800005a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x800005a;
          goto LAB_18006b360;
        }
        break;
      case 8:
        uVar19 = FUN_180041c20(0x9000059,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x9000059), bVar24 != 0)) ||
           ((uVar19 = FUN_180041c20(0x9000042,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x9000042), bVar24 != 0))))
        goto LAB_18006b36c;
        uVar19 = FUN_180041c20(0x900003a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x900003a;
          goto LAB_18006b360;
        }
        break;
      case 9:
        uVar19 = FUN_180041c20(0xa00003b,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0xa00003b), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0xa00003a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0xa00003a), bVar24 != 0)))) ||
           ((((uVar19 = FUN_180041c20(0xa00003f,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0xa00003f), bVar24 != 0)) ||
             ((uVar19 = FUN_180041c20(0xa00005c,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0xa00005c), bVar24 != 0)))) ||
            ((((uVar19 = FUN_180041c20(0xa000057,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0xa000057), bVar24 != 0)) ||
              ((uVar19 = FUN_180041c20(0xa000059,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0xa000059), bVar24 != 0)))) ||
             ((uVar19 = FUN_180041c20(0xa000058,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0xa000058), bVar24 != 0)))))))) goto LAB_18006b36c;
        uVar19 = FUN_180041c20(0xa000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0xa000047;
          goto LAB_18006b360;
        }
        break;
      default:
        goto switchD_18006975b_default;
      }
      switch(iVar17) {
      case 0:
        uVar19 = FUN_180041c20(0x100005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((((((char)uVar19 == '\0') || (bVar24 = FUN_1800765c0(param_3,0x100005e), bVar24 == 0))
             && ((uVar19 = FUN_180041c20(0x1000049,1,(longlong)param_2,param_3,param_4,'\x01',
                                         (int *)0x0), (char)uVar19 == '\0' ||
                 (bVar24 = FUN_1800765c0(param_3,0x1000049), bVar24 == 0)))) &&
            ((uVar19 = FUN_180041c20(0x1000053,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 == '\0' ||
             (bVar24 = FUN_1800765c0(param_3,0x1000053), bVar24 == 0)))) &&
           ((uVar19 = FUN_180041c20(0x100004e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar19 == '\0' || (bVar24 = FUN_1800765c0(param_3,0x100004e), bVar24 == 0)))) {
          uVar19 = FUN_180041c20(0x1000039,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
          if ((char)uVar19 != '\0') {
            uVar23 = 0x1000039;
LAB_18006be66:
            bVar24 = FUN_1800765c0(param_3,uVar23);
            if (bVar24 != 0) goto LAB_18006be72;
          }
        }
        else {
LAB_18006be72:
          uVar22 = FUN_1800434e0(param_4,'\x01',1,0x8000064);
          if ((char)uVar22 == '\x01') goto LAB_18006c33c;
        }
        break;
      case 1:
        uVar19 = FUN_180041c20(0x200005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x200005e), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x2000052,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x2000052), bVar24 != 0)))) ||
           ((((((uVar19 = FUN_180041c20(0x2000065,1,(longlong)param_2,param_3,param_4,'\x01',
                                        (int *)0x0), (char)uVar19 != '\0' &&
                (bVar24 = FUN_1800765c0(param_3,0x2000065), bVar24 != 0)) ||
               ((uVar19 = FUN_180041c20(0x200004f,1,(longlong)param_2,param_3,param_4,'\x01',
                                        (int *)0x0), (char)uVar19 != '\0' &&
                (bVar24 = FUN_1800765c0(param_3,0x200004f), bVar24 != 0)))) ||
              ((((uVar19 = FUN_180041c20(0x200003e,1,(longlong)param_2,param_3,param_4,'\x01',
                                         (int *)0x0), (char)uVar19 != '\0' &&
                 (bVar24 = FUN_1800765c0(param_3,0x200003e), bVar24 != 0)) ||
                ((uVar19 = FUN_180041c20(0x200005f,1,(longlong)param_2,param_3,param_4,'\x01',
                                         (int *)0x0), (char)uVar19 != '\0' &&
                 (bVar24 = FUN_1800765c0(param_3,0x200005f), bVar24 != 0)))) ||
               ((uVar19 = FUN_180041c20(0x2000067,1,(longlong)param_2,param_3,param_4,'\x01',
                                        (int *)0x0), (char)uVar19 != '\0' &&
                (bVar24 = FUN_1800765c0(param_3,0x2000067), bVar24 != 0)))))) ||
             ((uVar19 = FUN_180041c20(0x200003c,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x200003c), bVar24 != 0)))) ||
            (((uVar19 = FUN_180041c20(0x2000041,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x2000041), bVar24 != 0)) ||
             ((uVar19 = FUN_180041c20(0x2000038,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x2000038), bVar24 != 0)))))))) goto LAB_18006be72;
        uVar19 = FUN_180041c20(0x2000068,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x2000068;
          goto LAB_18006be66;
        }
        break;
      case 2:
        uVar19 = FUN_180041c20(0x300003e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x300003e), bVar24 != 0))
        goto LAB_18006be72;
        uVar19 = FUN_180041c20(0x3000053,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x3000053;
          goto LAB_18006be66;
        }
        break;
      case 4:
        uVar19 = FUN_180041c20(0x500005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x500005e), bVar24 != 0))
             || ((uVar19 = FUN_180041c20(0x5000056,1,(longlong)param_2,param_3,param_4,'\x01',
                                         (int *)0x0), (char)uVar19 != '\0' &&
                 (bVar24 = FUN_1800765c0(param_3,0x5000056), bVar24 != 0)))) ||
            ((uVar19 = FUN_180041c20(0x5000038,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x5000038), bVar24 != 0)))) ||
           (((((uVar19 = FUN_180041c20(0x500005a,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x500005a), bVar24 != 0)) ||
              ((uVar19 = FUN_180041c20(0x5000037,1,(longlong)param_2,param_3,param_4,'\x01',
                                       (int *)0x0), (char)uVar19 != '\0' &&
               (bVar24 = FUN_1800765c0(param_3,0x5000037), bVar24 != 0)))) ||
             ((uVar19 = FUN_180041c20(0x5000039,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar19 != '\0' &&
              (bVar24 = FUN_1800765c0(param_3,0x5000039), bVar24 != 0)))) ||
            ((uVar19 = FUN_180041c20(0x5000057,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x5000057), bVar24 != 0)))))) goto LAB_18006be72;
        uVar19 = FUN_180041c20(0x500005f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x500005f;
          goto LAB_18006be66;
        }
        break;
      case 5:
        uVar19 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x6000059), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x6000043,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar19 != '\0' && (bVar24 = FUN_1800765c0(param_3,0x6000043), bVar24 != 0)))) ||
           ((uVar19 = FUN_180041c20(0x6000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar19 != '\0' &&
            ((iVar17 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x10f),
             iVar17 == 0x6658 ||
             (iVar17 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x11b),
             iVar17 == 0x6658)))))) goto LAB_18006be72;
        break;
      case 6:
        uVar19 = FUN_180041c20(0x7000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x7000047), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x7000065,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x7000065), bVar24 != 0)))) ||
           (((uVar19 = FUN_180041c20(0x7000041,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x7000041), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x700003a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x700003a), bVar24 != 0)))))) goto LAB_18006be72;
        uVar19 = FUN_180041c20(0x7000068,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x7000068;
          goto LAB_18006be66;
        }
        break;
      case 7:
        uVar19 = FUN_180041c20(0x800005a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x800005a), bVar24 != 0))
        goto LAB_18006be72;
        uVar19 = FUN_180041c20(0x8000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0x8000047;
          goto LAB_18006be66;
        }
        break;
      case 8:
        uVar19 = FUN_180041c20(0x9000039,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0x9000039), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0x9000037,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x9000037), bVar24 != 0)))) ||
           (((uVar19 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0x9000049), bVar24 != 0)) && (9 < iVar14))))
        goto LAB_18006be72;
        break;
      case 9:
        uVar19 = FUN_180041c20(0xa00003b,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if (((((char)uVar19 != '\0') && (bVar24 = FUN_1800765c0(param_3,0xa00003b), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0xa000057,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0xa000057), bVar24 != 0)))) ||
           (((uVar19 = FUN_180041c20(0xa00005c,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0xa00005c), bVar24 != 0)) ||
            ((uVar19 = FUN_180041c20(0xa000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar19 != '\0' &&
             (bVar24 = FUN_1800765c0(param_3,0xa000047), bVar24 != 0)))))) goto LAB_18006be72;
        uVar19 = FUN_180041c20(0xa000059,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar19 != '\0') {
          uVar23 = 0xa000059;
          goto LAB_18006be66;
        }
      }
    }
switchD_18006975b_default:
    if (iVar15 == 3) {
      uVar19 = FUN_180041c20(0x3000039,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar19 != '\0') ||
          (uVar19 = FUN_180041c20(0x300003b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar19 != '\0')) ||
         (uVar19 = FUN_180041c20(0x300005f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar19 != '\0')) {
        FUN_1800434e0(param_4,'\x01',1,0x8000049);
      }
LAB_18006c1d7:
      cVar2 = local_108;
LAB_18006c1dc:
      if (cVar2 != '\0') {
        if ((iVar15 == 5) || (iVar15 == 6)) {
          FUN_1800434e0(param_4,'\x01',2,0x800004e);
        }
        if ((iVar15 == 3) || (iVar15 == 8)) {
          FUN_1800434e0(param_4,'\x01',1,0x800004e);
        }
      }
    }
    else if (iVar15 == 5) {
      uVar19 = FUN_180041c20(0x5000059,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar19 != '\0') ||
          (uVar19 = FUN_180041c20(0x5000048,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar19 != '\0')) ||
         ((uVar19 = FUN_180041c20(0x5000043,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar19 != '\0' ||
          (uVar19 = FUN_180041c20(0x5000040,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar19 != '\0')))) {
        FUN_1800434e0(param_4,'\x01',1,0x8000049);
      }
      if (local_108 != '\0') {
        iVar17 = 0x5000050;
        cVar2 = local_108;
LAB_18006c100:
        uVar19 = FUN_180041c20(iVar17,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar19 != '\0') {
LAB_18006c12b:
          FUN_1800434e0(param_4,'\x01',1,0x8000037);
        }
        goto LAB_18006c1dc;
      }
    }
    else {
      if (iVar15 != 8) goto LAB_18006c1d7;
      uVar19 = FUN_180041c20(0x8000038,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar19 != '\0') ||
          (uVar19 = FUN_180041c20(0x800003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar19 != '\0')) ||
         ((uVar19 = FUN_180041c20(0x8000067,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar19 != '\0' ||
          ((uVar19 = FUN_180041c20(0x8000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar19 != '\0' ||
           (uVar19 = FUN_180041c20(0x8000050,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar19 != '\0')))))) {
        FUN_1800434e0(param_4,'\x01',1,0x8000049);
      }
      cVar2 = local_108;
      if (local_108 != '\0') {
        uVar19 = FUN_180041c20(0x8000066,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((((char)uVar19 == '\0') &&
            (uVar19 = FUN_180041c20(0x800003a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar19 == '\0')) &&
           (uVar19 = FUN_180041c20(0x8000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar19 == '\0')) {
          iVar17 = 0x8000050;
          goto LAB_18006c100;
        }
        goto LAB_18006c12b;
      }
    }
    cVar2 = (**(code **)(*(longlong *)*param_2 + 0x30))();
    if ((cVar2 != '\0') &&
       (uVar19 = FUN_180041c20(0x7000058,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
       (char)uVar19 != '\0')) {
      FUN_1800434e0(param_4,'\x01',1,0x800005a);
    }
  }
  if ((iVar15 == 3) &&
     (uVar19 = FUN_180041c20(0x3000036,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
     (char)uVar19 != '\0')) {
LAB_18006c2bf:
    if (iVar14 < 5) {
      FUN_1800434e0(param_4,'\x01',1,0x8000064);
    }
LAB_18006c2d7:
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    goto LAB_18006c2f0;
  }
  if (0 < local_dc) {
    if (iVar14 < 5) {
      FUN_1800434e0(param_4,'\x01',1,0x8000064);
    }
    if ((local_dc < 0x28) && (iVar14 < 4)) {
      FUN_180043340(param_4,'\x01',2,0x8000045);
    }
    goto LAB_18006c2d7;
  }
  if ((iVar15 == 8) &&
     (uVar19 = FUN_180041c20(0x8000062,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
     (char)uVar19 != '\0')) goto LAB_18006c2bf;
  if (local_e9 != '\0') {
    if (iVar14 < 5) {
      FUN_1800434e0(param_4,'\x01',1,0x8000064);
    }
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_180077060(param_4,9);
    FUN_180077320(param_4,9,'\x01');
  }
  if (local_fe != '\0') goto LAB_18006c2d7;
  switch(iVar15) {
  case 1:
    uVar19 = FUN_180041c20(0x100003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if (((char)uVar19 == '\0') &&
       (uVar19 = FUN_180041c20(0x100003a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar19 == '\0')) break;
    goto LAB_18006c4f9;
  case 2:
    uVar19 = FUN_180041c20(0x2000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    cVar2 = (char)uVar19;
    goto joined_r0x00018006c88a;
  case 3:
    iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))();
    if (iVar14 < 1) break;
    goto LAB_18006c581;
  case 5:
    uVar19 = FUN_180041c20(0x500003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar19 != '\0') {
      FUN_1800434e0(param_4,'\0',3,0x8000065);
    }
    uVar19 = FUN_180041c20(0x500005a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    cVar2 = (char)uVar19;
    goto joined_r0x00018006c826;
  case 6:
    uVar19 = FUN_180041c20(0x6000047,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar19 != '\0') {
      if (iVar18 == 3) {
        FUN_1800434e0(param_4,'\0',1,0x800005c);
      }
      else {
        FUN_1800434e0(param_4,'\0',1,0x800005c);
      }
    }
    uVar19 = FUN_180041c20(0x6000063,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar19 != '\0') {
      FUN_1800434e0(param_4,'\0',1,0x8000065);
    }
    goto LAB_18006c5a6;
  case 7:
    uVar19 = FUN_180041c20(0x7000052,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar19 != '\0') goto LAB_18006c581;
    uVar19 = FUN_180041c20(0x700003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    cVar2 = (char)uVar19;
joined_r0x00018006c826:
    if (cVar2 != '\0') {
LAB_18006c581:
      FUN_1800434e0(param_4,'\0',2,0x8000065);
    }
    break;
  case 8:
    uVar19 = FUN_180041c20(0x8000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar19 != '\0') {
      FUN_1800434e0(param_4,'\0',3,0x8000065);
    }
    uVar19 = FUN_180041c20(0x8000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar19 != '\0') {
      FUN_1800434e0(param_4,'\0',1,0x8000065);
    }
    break;
  case 9:
    uVar19 = FUN_180041c20(0x9000044,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    cVar2 = (char)uVar19;
    goto joined_r0x00018006c88a;
  case 10:
    uVar19 = FUN_180041c20(0xa000050,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    cVar2 = (char)uVar19;
joined_r0x00018006c88a:
    if (cVar2 != '\0') {
LAB_18006c4f9:
      FUN_1800434e0(param_4,'\0',2,0x8000065);
    }
    if ((bVar6) && (iVar14 = rand(), iVar14 % 10 < 2)) {
      FUN_1800434e0(param_4,'\x01',2,0x8000052);
    }
    goto LAB_18006c5a6;
  }
LAB_18006c5a6:
  if (((iVar15 == 6) &&
      (uVar19 = FUN_180041c20(0x6000047,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
      (char)uVar19 != '\0')) && (iVar18 != 3)) {
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
LAB_18006c2f0:
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_180077060(param_4,9);
    FUN_180077320(param_4,9,'\x01');
    uVar22 = (ulonglong)extraout_var_00 << 8;
LAB_18006c33c:
    return CONCAT71((int7)(uVar22 >> 8),1);
  }
  if (bVar6) {
    FUN_1800436a0(param_4,'\x01',3,0x8000046);
    uVar22 = (ulonglong)extraout_var_01 << 8;
    goto LAB_18006c33c;
  }
  if ((int)uVar16 % 10 < 1) {
    FUN_1800434e0(param_4,'\x01',1,0x8000040);
  }
  if (iVar18 == 3) {
    iVar18 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
    if (iVar18 == 1) {
      FUN_1800434e0(param_4,'\x01',1,0x800003e);
    }
    FUN_1800434e0(param_4,'\x01',1,0x8000065);
  }
  if ((iVar15 == 6) &&
     (uVar19 = FUN_180041c20(0x6000063,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
     (char)uVar19 != '\0')) {
    FUN_18006d410(param_4);
  }
  plVar21 = local_d8;
  cVar3 = local_e7;
  cVar2 = local_f0;
  if (local_ee != '\0') {
    iVar18 = (**(code **)(*(longlong *)*param_2 + 0x38))();
    uVar23 = uVar16 & 0x80000003;
    if ((int)uVar23 < 0) {
      uVar23 = (uVar23 - 1 | 0xfffffffc) + 1;
    }
    if ((int)uVar23 < 1) {
      FUN_180043340(param_4,'\0',2,0x8000051);
    }
    if ((iVar18 < 3000) && ((int)uVar16 % 0x14 < 1)) {
      FUN_1800434e0(param_4,'\0',2,0x8000067);
    }
    if ((3000 < iVar18) || ((int)uVar16 % 10 < 1)) {
      FUN_1800434e0(param_4,'\0',1,0x8000066);
    }
    uVar22 = FUN_1800434e0(param_4,'\0',2,0x8000050);
    goto LAB_18006c33c;
  }
  puVar25 = &DAT_180096b18;
  if (local_e7 != '\0') {
    puVar25 = &DAT_180096b10;
  }
  (**(code **)(*(longlong *)local_d8[1] + 0x28))
            ((longlong *)local_d8[1],&DAT_180099e00,puVar25,local_b4);
  iVar18 = local_c8;
  if ((local_c8 - 1U < 700) &&
     (uVar22 = FUN_18006cef0((longlong)plVar21,param_2,param_4), (char)uVar22 != '\0'))
  goto LAB_18006c33c;
  uVar22 = FUN_1800434e0(param_4,'\x01',4,0x800005c);
  if (local_e6 != '\0') {
    uVar22 = FUN_1800434e0(param_4,'\x01',1,0x800004b);
  }
  if (local_fc != '\0') {
    cVar4 = FUN_1800436a0(param_4,'\x01',6,0x8000019);
    uVar22 = CONCAT71(extraout_var_02,cVar4);
    if (cVar4 != '\0') {
      return uVar22;
    }
  }
  iVar14 = local_cc;
  if (((cVar3 != '\0') || (cVar2 != '\0')) && (1000 < iVar18)) {
    if (local_cc < 4) {
      uVar22 = FUN_1800434e0(param_4,'\x01',1,0x8000018);
    }
    else {
      uVar22 = FUN_180043340(param_4,'\x01',3,0x8000018);
    }
    if ((char)uVar22 != '\0') {
      return uVar22;
    }
  }
  if (((local_105 != '\0') && (1000 < iVar18)) && (4 < iVar14)) {
    uVar22 = FUN_180043340(param_4,'\x01',2,0x800001d);
  }
  if (200 < iVar18) {
    FUN_1800436a0(param_4,'\x01',5,0x8000036);
    uVar22 = (ulonglong)extraout_var_03 << 8;
  }
  if (local_104 < 4) {
    iVar18 = rand();
    uVar22 = (longlong)iVar18 * 0x66666667 & 0xffffffff;
    if (iVar18 % 10 < 2) {
      iVar18 = rand();
      if ((iVar18 % 3 < 2) && (local_fc == '\0')) {
        FUN_1800436a0(param_4,'\x01',1,0x800005b);
        uVar22 = FUN_180043340(param_4,'\x01',3,0x8000056);
      }
      else {
        uVar22 = FUN_18006cef0((longlong)plVar21,param_2,param_4);
      }
    }
  }
  if (iVar15 == 3) {
LAB_18006cd24:
    if (iVar15 != 6) goto LAB_18006ce2f;
  }
  else if (iVar15 != 6) {
    if (iVar15 != 9) {
      iVar18 = FUN_18006d340(param_4);
      uVar22 = CONCAT44(extraout_var_04,iVar18);
      if ((iVar18 < 3) && (local_106 == '\0')) {
        uVar22 = FUN_180043720(param_4,9);
      }
    }
    goto LAB_18006cd24;
  }
  if (local_ed == '\x01') {
    sVar8 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],8);
    sVar9 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],9);
    sVar10 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],10);
    sVar11 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x100,0);
    sVar12 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x101,0);
    sVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x102,0);
    iVar18 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
    dVar29 = sqrt((double)((longlong)((int)sVar10 - (int)sVar13) *
                           (longlong)((int)sVar10 - (int)sVar13) +
                           (longlong)((int)sVar9 - (int)sVar12) *
                           (longlong)((int)sVar9 - (int)sVar12) +
                          (longlong)((int)sVar8 - (int)sVar11) *
                          (longlong)((int)sVar8 - (int)sVar11)));
    uVar22 = extraout_RAX;
    if ((int)(longlong)dVar29 < 0x33) {
      uVar16 = 10;
      if (200 < iVar18) {
        uVar16 = 9;
      }
      uVar22 = FUN_180043720(param_4,uVar16);
    }
  }
LAB_18006ce2f:
  return uVar22 & 0xffffffffffffff00;
}



// ===== sub_6CEF0  FUN_18006cef0  size=1093 =====

ulonglong FUN_18006cef0(longlong param_1,undefined8 *param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  uint7 extraout_var;
  longlong *plVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined *puVar16;
  
  uVar11 = FUN_1800416e0((longlong *)param_2[1]);
  if ((int)uVar11 == 0) {
    return uVar11;
  }
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x42);
  iVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  iVar9 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  iVar10 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  puVar13 = &DAT_180096b18;
  puVar14 = &DAT_180096b18;
  puVar16 = &DAT_180096b18;
  if (cVar4 != '\0') {
    puVar14 = &DAT_180096b10;
  }
  if (cVar3 != '\0') {
    puVar16 = &DAT_180096b10;
  }
  if (cVar5 != '\0') {
    puVar13 = &DAT_180096b10;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
            (*(longlong **)(param_1 + 8),&DAT_180099e70,puVar16,iVar8,puVar14,iVar9,puVar13,iVar10,
             puVar14);
  uVar11 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  if ((int)uVar11 == 0x16) {
    FUN_1800771e0(param_3,0x8000042);
    uVar11 = (ulonglong)extraout_var << 8;
  }
  if ((((((cVar3 == '\0') || (iVar8 < 1)) || (799 < iVar8)) &&
       (((cVar4 == '\0' || (iVar9 < 1)) || (799 < iVar9)))) &&
      (((cVar5 == '\0' || (iVar10 < 1)) || (799 < iVar10)))) && (cVar6 != '\x01')) {
    return uVar11 & 0xffffffffffffff00;
  }
  if (cVar5 == '\x01') {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
              (*(longlong **)(param_1 + 8),&DAT_180099ee0,puVar16,iVar8,puVar14,iVar9,&DAT_180096b10
               ,iVar10);
  }
  FUN_1800770e0(param_3,0x8000039);
  bVar7 = FUN_180077320(param_3,0x8000039,'\x01');
  FUN_1800771e0(param_3,0);
  FUN_1800771e0(param_3,4);
  FUN_1800771e0(param_3,1);
  FUN_1800771e0(param_3,6);
  FUN_1800771e0(param_3,7);
  FUN_1800771e0(param_3,8);
  FUN_1800771e0(param_3,9);
  lVar1 = *(longlong *)(param_3 + 0x60);
  if ((0xc < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar1 >> 5)) &&
     (plVar12 = *(longlong **)(lVar1 + 0x180), plVar12 != *(longlong **)(lVar1 + 0x188))) {
    do {
      lVar2 = *plVar12;
      if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
          ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
         (*(char *)(lVar2 + 0x40) != '\0')) {
        *(undefined1 *)(lVar2 + 0x41) = 1;
      }
      plVar12 = plVar12 + 1;
    } while (plVar12 != *(longlong **)(lVar1 + 0x188));
  }
  FUN_180077320(param_3,0xc,'\x01');
  if (bVar7 == 0) {
    FUN_1800770e0(param_3,0x800003f);
    bVar7 = FUN_180077320(param_3,0x800003f,'\x01');
    if (bVar7 == 0) {
      FUN_1800770e0(param_3,0x800005e);
      bVar7 = FUN_180077320(param_3,0x800005e,'\x01');
      if (bVar7 == 0) {
        FUN_1800770e0(param_3,0x8000055);
        bVar7 = FUN_180077320(param_3,0x8000055,'\x01');
      }
    }
  }
  if (cVar5 == '\0') {
    if (bVar7 != 0) goto LAB_18006d2c8;
    FUN_1800770e0(param_3,0x8000060);
    bVar7 = FUN_180077320(param_3,0x8000060,'\x01');
    if (bVar7 != 0) goto LAB_18006d2c8;
    FUN_1800770e0(param_3,0x8000045);
    bVar7 = FUN_180077320(param_3,0x8000045,'\x01');
  }
  if (bVar7 == 0) {
    FUN_1800770e0(param_3,0x8000065);
    bVar7 = FUN_180077320(param_3,0x8000065,'\x01');
    if (bVar7 == 0) {
      FUN_1800770e0(param_3,0x8000054);
      bVar7 = FUN_180077320(param_3,0x8000054,'\x01');
    }
  }
LAB_18006d2c8:
  if (bVar7 == 1) {
    lVar1 = *(longlong *)(*(longlong *)(param_3 + 0xe8) + 0xe0);
    if ((lVar1 == 0) || (*(uint *)(param_3 + 0xf8) == 0xffffffff)) {
      uVar15 = 0;
    }
    else {
      uVar15 = *(undefined8 *)(lVar1 + (ulonglong)(*(uint *)(param_3 + 0xf8) & 0xffffff) * 8);
    }
    (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
              (*(longlong **)(param_1 + 8),&DAT_180099f48,uVar15);
  }
  return (ulonglong)bVar7;
}



// ===== sub_6D340  FUN_18006d340  size=197 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_18006d340(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  byte bVar5;
  longlong lVar6;
  int iVar7;
  uint local_28 [8];
  
  iVar7 = 0;
  local_28[0] = 0x8000060;
  local_28[1] = 0x8000039;
  local_28[2] = 0x800003f;
  local_28[3] = 0x800005e;
  local_28[4] = 0x8000045;
  local_28[5] = 0x8000054;
  lVar6 = 0;
  do {
    bVar5 = 0;
    uVar2 = (ulonglong)(local_28[lVar6] & 0xffffff);
    if ((uVar2 < (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
       (local_28[lVar6] != 0xffffffff)) {
      plVar3 = (longlong *)(uVar2 * 0x20 + *(longlong *)(param_1 + 0x60));
      plVar4 = (longlong *)*plVar3;
      plVar3 = (longlong *)plVar3[1];
      if (plVar4 != plVar3) {
        do {
          lVar1 = *plVar4;
          plVar4 = plVar4 + 1;
          bVar5 = bVar5 | *(byte *)(lVar1 + 0x39);
        } while (plVar4 != plVar3);
        if (bVar5 != 0) {
          iVar7 = iVar7 + 1;
        }
      }
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 < 6);
  return iVar7;
}



// ===== sub_6D410  FUN_18006d410  size=83 =====

undefined8 FUN_18006d410(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1800434e0(param_1,'\x01',8,0x8000065);
  return CONCAT71((int7)(uVar1 >> 8),1);
}



// ===== sub_6D470  FUN_18006d470  size=397 =====

undefined8 FUN_18006d470(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  uint7 extraout_var;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  int local_28 [4];
  
  uVar6 = FUN_1800489e0(param_1,param_2,param_3,param_4);
  if ((char)uVar6 != '\0') {
    return CONCAT71((int7)(uVar6 >> 8),1);
  }
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x43);
  local_28[0] = 0;
  if (param_1[2] != 0) {
    (**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0xf,local_28);
  }
  iVar1 = local_28[0];
  if ((cVar2 != '\x01') && (cVar3 != '\x01')) {
    FUN_1800771e0(param_4,0x8000047);
  }
  FUN_1800771e0(param_4,0x800005d);
  FUN_1800771e0(param_4,0x8000056);
  FUN_1800771e0(param_4,0x8000042);
  FUN_1800771e0(param_4,0x8000062);
  iVar5 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  if (iVar5 < 5) {
    FUN_1800771e0(param_4,0x8000036);
  }
  FUN_1800771e0(param_4,0x8000036);
  uVar6 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  if (4 < (int)uVar6) {
    FUN_1800771e0(param_4,0x800004b);
    uVar6 = (ulonglong)extraout_var << 8;
  }
  if (cVar4 != '\0') {
    FUN_1800771e0(param_4,0x800004b);
    uVar6 = (ulonglong)extraout_var_00 << 8;
  }
  if (iVar1 == 3) {
    FUN_1800771e0(param_4,0x8000065);
    uVar6 = (ulonglong)extraout_var_01 << 8;
  }
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_6D600  FUN_18006d600  size=582 =====

undefined1
FUN_18006d600(longlong *param_1,undefined4 param_2,undefined8 *param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar1 = 0;
  if ((param_1[2] == 0) ||
     (iVar2 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0x11), iVar2 == 0
     )) {
    uVar3 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x1d);
    switch(uVar3) {
    case 1:
      uVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_2,param_3,param_4,param_5);
      break;
    case 2:
      uVar1 = (**(code **)(*param_1 + 0xa8))(param_1,param_2,param_3,param_4,param_5);
      break;
    case 3:
      uVar1 = (**(code **)(*param_1 + 0xa0))(param_1,param_2,param_3,param_4,param_5);
      break;
    case 5:
      uVar1 = (**(code **)(*param_1 + 0x98))(param_1,param_2,param_3,param_4,param_5);
      break;
    case 6:
      uVar1 = (**(code **)(*param_1 + 0xb0))(param_1,param_2,param_3,param_4,param_5);
      break;
    case 7:
      uVar1 = (**(code **)(*param_1 + 0xc0))(param_1,param_2,param_3,param_4,param_5);
      break;
    case 8:
      uVar1 = (**(code **)(*param_1 + 0xb8))(param_1,param_2,param_3,param_4,param_5);
      break;
    case 9:
      uVar1 = (**(code **)(*param_1 + 200))(param_1,param_2,param_3,param_4,param_5);
      break;
    case 10:
      uVar1 = (**(code **)(*param_1 + 0xd0))(param_1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    lVar5 = param_1[2];
    if (lVar5 != 0) {
      if ((ulonglong)(*(longlong *)(lVar5 + 0x10) - *(longlong *)(lVar5 + 8) >> 3) < 0x12) {
        FUN_18002e520((longlong *)(lVar5 + 8),0x43);
        lVar5 = *(longlong *)(lVar5 + 8);
      }
      else {
        lVar5 = *(longlong *)(lVar5 + 8);
        lVar4 = *(longlong *)(lVar5 + 0x88);
        if (lVar4 != 0) {
          if (*(int *)(lVar4 + 8) == 2) {
            **(int **)(lVar4 + 0x10) = iVar2 + -1;
            return 0;
          }
          return 0;
        }
      }
      lVar4 = FUN_18002d7d0(iVar2 + -1);
      *(longlong *)(lVar5 + 0x88) = lVar4;
    }
  }
  return uVar1;
}



// ===== sub_6D870  FUN_18006d870  size=372 =====

undefined8
FUN_18006d870(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
             longlong param_5)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  byte bVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined8 unaff_RDI;
  
  uVar11 = 0;
  iVar4 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d,0);
  iVar5 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  cVar2 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x10e,0);
  cVar3 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x104,0);
  iVar6 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x1d,0);
  if (((iVar6 == 3) && (((iVar4 == 6 || (iVar4 == 9)) && (cVar2 == '\x01')))) &&
     (((0 < iVar5 && (cVar3 == '\0')) &&
      (bVar9 = 0,
      0x3b < (ulonglong)(*(longlong *)(param_5 + 0x68) - *(longlong *)(param_5 + 0x60) >> 5))))) {
    plVar7 = *(longlong **)(*(longlong *)(param_5 + 0x60) + 0x760);
    plVar1 = *(longlong **)(*(longlong *)(param_5 + 0x60) + 0x768);
    if (plVar7 != plVar1) {
      do {
        lVar10 = *plVar7;
        plVar7 = plVar7 + 1;
        bVar9 = bVar9 | *(byte *)(lVar10 + 0x39);
      } while (plVar7 != plVar1);
      if (bVar9 == 1) {
        uVar11 = 3;
      }
    }
  }
  lVar10 = *(longlong *)(param_1 + 0x10);
  if (lVar10 != 0) {
    if ((ulonglong)(*(longlong *)(lVar10 + 0x10) - *(longlong *)(lVar10 + 8) >> 3) < 0x10) {
      FUN_18002e520((longlong *)(lVar10 + 8),0x41);
      lVar10 = *(longlong *)(lVar10 + 8);
    }
    else {
      lVar10 = *(longlong *)(lVar10 + 8);
      lVar8 = *(longlong *)(lVar10 + 0x78);
      if (lVar8 != 0) {
        if (*(int *)(lVar8 + 8) == 2) {
          **(undefined4 **)(lVar8 + 0x10) = uVar11;
          return unaff_RDI;
        }
        return unaff_RDI;
      }
    }
    lVar8 = FUN_18002d7d0(uVar11);
    *(longlong *)(lVar10 + 0x78) = lVar8;
  }
  return unaff_RDI;
}



// ===== sub_6D9F0  FUN_18006d9f0  size=1564 =====

undefined8
FUN_18006d9f0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
             longlong param_5)

{
  longlong lVar1;
  longlong *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong *plVar16;
  undefined7 extraout_var;
  longlong lVar17;
  float fVar18;
  undefined8 *local_res8;
  longlong *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_res8 = param_1;
  iVar12 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d);
  iVar13 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,6);
  iVar14 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x44);
  fVar18 = floorf((float)iVar14 * 0.08);
  cVar5 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2c);
  cVar6 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2b);
  cVar7 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2d);
  cVar8 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2e);
  cVar9 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x42);
  cVar10 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2f);
  if ((cVar10 == '\0') &&
     (cVar10 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x30),
     cVar10 == '\0')) {
    cVar10 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x31);
    bVar3 = false;
    if (cVar10 != '\0') goto LAB_18006db24;
  }
  else {
LAB_18006db24:
    bVar3 = true;
  }
  if (((((cVar9 != '\0') || (cVar5 != '\0')) || (cVar6 != '\0')) || ((cVar7 != '\0' || (bVar3)))) ||
     (bVar3 = false, cVar8 != '\0')) {
    bVar3 = true;
  }
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x10e,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x46);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x104,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],1);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],3);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],2);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfe,0);
  plVar16 = (longlong *)(**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfd,0)
  ;
  puVar4 = local_res8;
  lVar1 = local_res8[2];
  if (lVar1 != 0) {
    if ((ulonglong)(*(longlong *)(lVar1 + 0x10) - *(longlong *)(lVar1 + 8) >> 3) < 0x10) {
      FUN_18002e520((longlong *)(lVar1 + 8),0x41);
      local_res8 = operator_new(0x18);
      if (local_res8 == (undefined8 *)0x0) {
        lVar17 = 0;
      }
      else {
        *local_res8 = CFeatureObject::vftable;
        *(undefined4 *)(local_res8 + 1) = 2;
        local_res8[2] = 0;
        lVar17 = FUN_18002da30(local_res8,1);
      }
      if (*(int *)(lVar17 + 8) == 2) {
        **(undefined4 **)(lVar17 + 0x10) = 0;
      }
      else {
        lVar17 = 0;
      }
      plVar16 = *(longlong **)(lVar1 + 8);
      plVar16[0xf] = lVar17;
    }
    else {
      lVar1 = *(longlong *)(lVar1 + 8);
      plVar16 = *(longlong **)(lVar1 + 0x78);
      if (plVar16 == (longlong *)0x0) {
        plVar16 = (longlong *)FUN_18002d7d0(0);
        *(longlong **)(lVar1 + 0x78) = plVar16;
      }
      else if ((int)plVar16[1] == 2) {
        plVar16 = (longlong *)plVar16[2];
        *(undefined4 *)plVar16 = 0;
      }
    }
  }
  if (iVar12 != 9) goto LAB_18006dff2;
  iVar12 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x53,0);
  if (iVar12 < 1) {
LAB_18006dd16:
    iVar12 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x62);
    iVar14 = 0;
    if (0 < iVar12) {
      do {
        iVar15 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],iVar14 + 99,0)
        ;
        if (0 < iVar15) {
          local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,iVar15);
          FUN_180074d50(param_4 + 8,(longlong *)&local_50,(long *)&local_res8);
          if (((local_50 != *(longlong **)(param_4 + 0x10)) &&
              (local_50 != (longlong *)0xffffffffffffffe8)) &&
             (*(int *)((longlong)local_50 + 0x24) == 0x9000054)) {
            plVar16 = (longlong *)
                      (**(code **)(*(longlong *)param_3[1] + 0x38))
                                ((longlong *)param_3[1],iVar14 + 0x7e);
            iVar12 = (int)plVar16;
            goto joined_r0x00018006dd97;
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar12);
    }
    plVar16 = (longlong *)(**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d)
    ;
    if (((int)plVar16 != 6) && ((int)plVar16 != 9)) goto LAB_18006dff2;
    iVar12 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x10f,0);
    if (0 < iVar12) {
      local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,iVar12);
      FUN_180074d50(param_4 + 8,(longlong *)&local_50,(long *)&local_res8);
      if (((local_50 != *(longlong **)(param_4 + 0x10)) &&
          (local_50 != (longlong *)0xffffffffffffffe8)) &&
         (*(int *)((longlong)local_50 + 0x24) == 0x9000054)) {
        plVar16 = (longlong *)
                  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x112);
        iVar12 = (int)plVar16;
        goto joined_r0x00018006dd97;
      }
    }
    plVar16 = (longlong *)
              (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x11b,0);
    if ((int)plVar16 < 1) goto LAB_18006dff2;
    local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,(int)plVar16);
    FUN_180074d50(param_4 + 8,(longlong *)&local_50,(long *)&local_res8);
    plVar16 = local_50;
    if (((local_50 == *(longlong **)(param_4 + 0x10)) ||
        (plVar16 = local_50 + 3, plVar16 == (longlong *)0x0)) ||
       (*(int *)((longlong)local_50 + 0x24) != 0x9000054)) goto LAB_18006dff2;
    plVar16 = (longlong *)
              (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x124);
    iVar12 = (int)plVar16;
  }
  else {
    local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,iVar12);
    FUN_180074d50(param_4 + 8,(longlong *)&local_50,(long *)&local_res8);
    if (((local_50 == *(longlong **)(param_4 + 0x10)) ||
        (local_50 == (longlong *)0xffffffffffffffe8)) ||
       (*(int *)((longlong)local_50 + 0x24) != 0x9000054)) goto LAB_18006dd16;
    plVar16 = (longlong *)(**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x56)
    ;
    iVar12 = (int)plVar16;
  }
joined_r0x00018006dd97:
  if (iVar12 < 3) {
    bVar11 = FUN_1800765c0(param_4,0x9000054);
    plVar16 = (longlong *)CONCAT71(extraout_var,bVar11);
    if (((bVar11 != 0) && (4 < (int)fVar18)) && ((iVar13 != 7 && (!bVar3)))) {
      bVar11 = 0;
      plVar16 = (longlong *)(*(longlong *)(param_5 + 0x68) - *(longlong *)(param_5 + 0x60) >> 5);
      if ((longlong *)0x3e < plVar16) {
        plVar16 = *(longlong **)(*(longlong *)(param_5 + 0x60) + 0x7c0);
        plVar2 = *(longlong **)(*(longlong *)(param_5 + 0x60) + 0x7c8);
        if (plVar16 != plVar2) {
          do {
            bVar11 = bVar11 | *(byte *)(*plVar16 + 0x41);
            plVar16 = plVar16 + 1;
          } while (plVar16 != plVar2);
          if ((bVar11 != 0) && (lVar1 = puVar4[2], lVar1 != 0)) {
            if ((ulonglong)(*(longlong *)(lVar1 + 0x10) - *(longlong *)(lVar1 + 8) >> 3) < 0x10) {
              FUN_18002e520((longlong *)(lVar1 + 8),0x41);
              local_res8 = operator_new(0x18);
              if (local_res8 == (undefined8 *)0x0) {
                lVar17 = 0;
              }
              else {
                *local_res8 = CFeatureObject::vftable;
                *(undefined4 *)(local_res8 + 1) = 2;
                local_res8[2] = 0;
                lVar17 = FUN_18002da30(local_res8,1);
              }
              if (*(int *)(lVar17 + 8) == 2) {
                **(undefined4 **)(lVar17 + 0x10) = 2;
              }
              else {
                lVar17 = 0;
              }
              plVar16 = *(longlong **)(lVar1 + 8);
              plVar16[0xf] = lVar17;
            }
            else {
              lVar1 = *(longlong *)(lVar1 + 8);
              plVar16 = *(longlong **)(lVar1 + 0x78);
              if (plVar16 == (longlong *)0x0) {
                plVar16 = (longlong *)FUN_18002d7d0(2);
                *(longlong **)(lVar1 + 0x78) = plVar16;
              }
              else if ((int)plVar16[1] == 2) {
                plVar16 = (longlong *)plVar16[2];
                *(undefined4 *)plVar16 = 2;
              }
            }
          }
        }
      }
    }
  }
LAB_18006dff2:
  return CONCAT71((int7)((ulonglong)plVar16 >> 8),1);
}



// ===== sub_6E010  FUN_18006e010  size=728 =====

undefined8 FUN_18006e010(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  iVar4 = (**(code **)(*(longlong *)param_3[1] + 0x38))
                    ((longlong *)param_3[1],0x1d,0,param_4,0xfffffffffffffffe);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,6);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x44);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2c);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2b);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2d);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2e);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x42);
  cVar2 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2f);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x30);
    if (cVar2 == '\0') {
      (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x31);
    }
  }
  iVar5 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  cVar2 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x10e,0);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x10e,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x46);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x104,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],1);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],3);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],2);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfe,0);
  puVar6 = (undefined4 *)
           (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfd,0);
  cVar3 = '\0';
  if (*(longlong *)(param_1 + 0x10) != 0) {
    puVar6 = (undefined4 *)
             (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                       (*(longlong **)(param_1 + 0x10),0x18);
    cVar3 = (char)puVar6;
  }
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    if ((ulonglong)(*(longlong *)(lVar1 + 0x10) - *(longlong *)(lVar1 + 8) >> 3) < 0x10) {
      FUN_18002e520((longlong *)(lVar1 + 8),0x41);
      puVar7 = operator_new(0x18);
      if (puVar7 == (undefined8 *)0x0) {
        lVar8 = 0;
      }
      else {
        *puVar7 = CFeatureObject::vftable;
        *(undefined4 *)(puVar7 + 1) = 2;
        puVar7[2] = 0;
        lVar8 = FUN_18002da30(puVar7,1);
      }
      if (*(int *)(lVar8 + 8) == 2) {
        **(undefined4 **)(lVar8 + 0x10) = 0;
      }
      else {
        lVar8 = 0;
      }
      puVar6 = *(undefined4 **)(lVar1 + 8);
      *(longlong *)(puVar6 + 0x1e) = lVar8;
    }
    else {
      lVar1 = *(longlong *)(lVar1 + 8);
      puVar6 = *(undefined4 **)(lVar1 + 0x78);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)FUN_18002d7d0(0);
        *(undefined4 **)(lVar1 + 0x78) = puVar6;
      }
      else if (puVar6[2] == 2) {
        puVar6 = *(undefined4 **)(puVar6 + 4);
        *puVar6 = 0;
      }
    }
  }
  if ((((iVar4 == 6) && (cVar2 == '\x01')) && (0 < iVar5)) && (cVar3 != '\0')) {
    puVar6 = (undefined4 *)
             (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                       (*(longlong **)(param_1 + 0x10),0xe,0xffffffff);
  }
  return CONCAT71((int7)((ulonglong)puVar6 >> 8),1);
}



// ===== sub_6E2F0  FUN_18006e2f0  size=644 =====

undefined8
FUN_18006e2f0(longlong param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
             longlong param_5)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  byte bVar10;
  undefined *puVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined8 unaff_RDI;
  byte bVar14;
  ulonglong uVar15;
  
  uVar13 = 0;
  iVar3 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x10e,0);
  cVar1 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x104,0);
  iVar4 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x105,0);
  uVar5 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x46,0);
  iVar6 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,4,0);
  if (((((*(longlong *)(param_1 + 0x10) != 0) &&
        (cVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                           (*(longlong **)(param_1 + 0x10),0x18,0), cVar2 != '\0')) && (iVar3 == 6))
      && ((cVar1 == '\0' && (uVar5 < 0xc9)))) &&
     ((4 < iVar6 &&
      (uVar7 = FUN_180041c20(0x6000054,1,(longlong)param_3,param_4,param_5,'\0',(int *)0x0),
      (char)uVar7 == '\0')))) {
    if (iVar4 < 1) {
      lVar12 = *(longlong *)(param_5 + 0x60);
      bVar14 = 0;
      uVar15 = *(longlong *)(param_5 + 0x68) - lVar12 >> 5;
      if (0x3b < uVar15) {
        for (plVar8 = *(longlong **)(lVar12 + 0x760); plVar8 != *(longlong **)(lVar12 + 0x768);
            plVar8 = plVar8 + 1) {
          bVar14 = bVar14 | *(byte *)(*plVar8 + 0x39);
        }
      }
      bVar10 = 0;
      if (0x5e < uVar15) {
        for (plVar8 = *(longlong **)(lVar12 + 0xbc0); plVar8 != *(longlong **)(lVar12 + 0xbc8);
            plVar8 = plVar8 + 1) {
          bVar10 = bVar10 | *(byte *)(*plVar8 + 0x39);
        }
      }
      if (((bVar14 != 1) || (bVar10 != 1)) &&
         (uVar7 = FUN_180041c20(0x300005e,0,(longlong)param_3,param_4,param_5,'\0',(int *)0x0),
         (char)uVar7 == '\0')) goto LAB_18006e501;
      puVar11 = &DAT_18009a120;
    }
    else {
      puVar11 = &DAT_18009a180;
    }
    uVar13 = 3;
    (**(code **)(**(longlong **)(param_1 + 8) + 0x28))(*(longlong **)(param_1 + 8),puVar11);
  }
LAB_18006e501:
  lVar12 = *(longlong *)(param_1 + 0x10);
  if (lVar12 != 0) {
    if ((ulonglong)(*(longlong *)(lVar12 + 0x10) - *(longlong *)(lVar12 + 8) >> 3) < 0x10) {
      FUN_18002e520((longlong *)(lVar12 + 8),0x41);
      lVar12 = *(longlong *)(lVar12 + 8);
    }
    else {
      lVar12 = *(longlong *)(lVar12 + 8);
      lVar9 = *(longlong *)(lVar12 + 0x78);
      if (lVar9 != 0) {
        if (*(int *)(lVar9 + 8) == 2) {
          **(undefined4 **)(lVar9 + 0x10) = uVar13;
          return unaff_RDI;
        }
        return unaff_RDI;
      }
    }
    lVar9 = FUN_18002d7d0(uVar13);
    *(longlong *)(lVar12 + 0x78) = lVar9;
  }
  return unaff_RDI;
}



// ===== sub_6E580  FUN_18006e580  size=1916 =====

undefined8
FUN_18006e580(longlong param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
             longlong param_5)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  byte bVar9;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))(*(longlong **)(param_1 + 0x10),0x18);
  }
  iVar2 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x26);
  (**(code **)(*(longlong *)*param_3 + 0x30))((longlong *)*param_3,0x2d);
  (**(code **)(*(longlong *)*param_3 + 0x30))((longlong *)*param_3,0x2b);
  (**(code **)(*(longlong *)*param_3 + 0x30))((longlong *)*param_3,0x2c);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x26);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2d);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2b);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2c);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2f);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x30);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x31);
  cVar1 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0xf1,0);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x3b);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x38);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x39);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x3a);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x44);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xf4,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xf5,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x53);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x53);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x10e,0);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x104,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x105,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x46);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,4);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],1);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],2);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],3);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfd,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfe,0);
  if (0x41 < (ulonglong)(*(longlong *)(param_4 + 0x68) - *(longlong *)(param_4 + 0x60) >> 5)) {
    for (lVar3 = *(longlong *)(*(longlong *)(param_4 + 0x60) + 0x820);
        lVar3 != *(longlong *)(*(longlong *)(param_4 + 0x60) + 0x828); lVar3 = lVar3 + 8) {
    }
  }
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x10f,0);
  bVar9 = 0;
  lVar3 = *(longlong *)(param_5 + 0x60);
  uVar8 = *(longlong *)(param_5 + 0x68) - lVar3 >> 5;
  if (uVar8 < 0x42) {
LAB_18006e8c6:
    if (0x3c < uVar8) {
      for (lVar4 = *(longlong *)(lVar3 + 0x780); lVar4 != *(longlong *)(lVar3 + 0x788);
          lVar4 = lVar4 + 8) {
      }
    }
  }
  else {
    plVar7 = *(longlong **)(lVar3 + 0x820);
    if (plVar7 == *(longlong **)(lVar3 + 0x828)) goto LAB_18006e8c6;
    do {
      bVar9 = bVar9 | *(byte *)(*plVar7 + 0x39);
      plVar7 = plVar7 + 1;
    } while (plVar7 != *(longlong **)(lVar3 + 0x828));
    if (bVar9 != 1) goto LAB_18006e8c6;
  }
  bVar9 = 0;
  if (uVar8 < 0x53) {
LAB_18006e926:
    bVar9 = 0;
    if (0x3c < uVar8) {
      plVar7 = *(longlong **)(lVar3 + 0x780);
      if (plVar7 != *(longlong **)(lVar3 + 0x788)) {
        do {
          bVar9 = bVar9 | *(byte *)(*plVar7 + 0x39);
          plVar7 = plVar7 + 1;
        } while (plVar7 != *(longlong **)(lVar3 + 0x788));
        if (bVar9 == 1) goto LAB_18006e989;
      }
    }
    if (0x4c < uVar8) {
      for (lVar4 = *(longlong *)(lVar3 + 0x980); lVar4 != *(longlong *)(lVar3 + 0x988);
          lVar4 = lVar4 + 8) {
      }
    }
  }
  else {
    plVar7 = *(longlong **)(lVar3 + 0xa40);
    if (plVar7 == *(longlong **)(lVar3 + 0xa48)) goto LAB_18006e926;
    do {
      bVar9 = bVar9 | *(byte *)(*plVar7 + 0x39);
      plVar7 = plVar7 + 1;
    } while (plVar7 != *(longlong **)(lVar3 + 0xa48));
    if (bVar9 != 1) goto LAB_18006e926;
  }
LAB_18006e989:
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))(*(longlong **)(param_1 + 0x10),0xe);
  lVar3 = *(longlong *)(param_1 + 0x10);
  if (lVar3 != 0) {
    plVar7 = (longlong *)(lVar3 + 8);
    if ((ulonglong)(*(longlong *)(lVar3 + 0x10) - *plVar7 >> 3) < 0x10) {
      FUN_18002e520(plVar7,0x41);
      puVar6 = operator_new(0x18);
      if (puVar6 == (undefined8 *)0x0) {
        lVar3 = 0;
      }
      else {
        *puVar6 = CFeatureObject::vftable;
        *(undefined4 *)(puVar6 + 1) = 2;
        puVar6[2] = 0;
        lVar3 = FUN_18002da30(puVar6,1);
      }
      if (*(int *)(lVar3 + 8) == 2) {
        **(undefined4 **)(lVar3 + 0x10) = 0;
      }
      else {
        lVar3 = 0;
      }
      *(longlong *)(*plVar7 + 0x78) = lVar3;
    }
    else {
      lVar3 = *plVar7;
      lVar4 = *(longlong *)(lVar3 + 0x78);
      if (lVar4 == 0) {
        lVar4 = FUN_18002d7d0(0);
        *(longlong *)(lVar3 + 0x78) = lVar4;
      }
      else if (*(int *)(lVar4 + 8) == 2) {
        **(undefined4 **)(lVar4 + 0x10) = 0;
      }
    }
  }
  if (iVar2 == 5) {
    uVar5 = FUN_180041c20(0x500003c,1,(longlong)param_3,param_4,param_5,'\0',(int *)0x0);
    if ((char)uVar5 == '\0') {
      return 1;
    }
    lVar3 = *(longlong *)(param_1 + 0x10);
    if (lVar3 == 0) {
      return 1;
    }
    if (0xf < (ulonglong)(*(longlong *)(lVar3 + 0x10) - *(longlong *)(lVar3 + 8) >> 3))
    goto LAB_18006ec36;
    FUN_18002e520((longlong *)(lVar3 + 8),0x41);
    puVar6 = operator_new(0x18);
    if (puVar6 == (undefined8 *)0x0) {
      lVar4 = 0;
    }
    else {
      *puVar6 = CFeatureObject::vftable;
      *(undefined4 *)(puVar6 + 1) = 2;
      puVar6[2] = 0;
      lVar4 = FUN_18002da30(puVar6,1);
    }
  }
  else {
    if (iVar2 == 6) {
      return 0;
    }
    if (iVar2 == 7) {
      if (cVar1 != '\x01') {
        return 0;
      }
      lVar3 = *(longlong *)(param_1 + 0x10);
      if (lVar3 == 0) {
        return 0;
      }
      if ((ulonglong)(*(longlong *)(lVar3 + 0x10) - *(longlong *)(lVar3 + 8) >> 3) < 0x10) {
        FUN_18002e520((longlong *)(lVar3 + 8),0x41);
        puVar6 = operator_new(0x18);
        if (puVar6 == (undefined8 *)0x0) {
          lVar4 = 0;
        }
        else {
          *puVar6 = CFeatureObject::vftable;
          *(undefined4 *)(puVar6 + 1) = 2;
          puVar6[2] = 0;
          lVar4 = FUN_18002da30(puVar6,1);
        }
        if (*(int *)(lVar4 + 8) == 2) {
          **(undefined4 **)(lVar4 + 0x10) = 1;
        }
        else {
          lVar4 = 0;
        }
        *(longlong *)(*(longlong *)(lVar3 + 8) + 0x78) = lVar4;
        return 0;
      }
      lVar3 = *(longlong *)(lVar3 + 8);
      lVar4 = *(longlong *)(lVar3 + 0x78);
      if (lVar4 == 0) {
        lVar4 = FUN_18002d7d0(1);
        *(longlong *)(lVar3 + 0x78) = lVar4;
        return 0;
      }
      if (*(int *)(lVar4 + 8) == 2) {
        **(undefined4 **)(lVar4 + 0x10) = 1;
        return 0;
      }
      return 0;
    }
    if (iVar2 != 8) {
      return 0;
    }
    uVar5 = FUN_180041c20(0x8000042,1,(longlong)param_3,param_4,param_5,'\0',(int *)0x0);
    if ((char)uVar5 == '\0') {
      return 1;
    }
    lVar3 = *(longlong *)(param_1 + 0x10);
    if (lVar3 == 0) {
      return 1;
    }
    if (0xf < (ulonglong)(*(longlong *)(lVar3 + 0x10) - *(longlong *)(lVar3 + 8) >> 3)) {
LAB_18006ec36:
      lVar3 = *(longlong *)(lVar3 + 8);
      lVar4 = *(longlong *)(lVar3 + 0x78);
      if (lVar4 == 0) {
        lVar4 = FUN_18002d7d0(1);
        *(longlong *)(lVar3 + 0x78) = lVar4;
        return 1;
      }
      if (*(int *)(lVar4 + 8) == 2) {
        **(undefined4 **)(lVar4 + 0x10) = 1;
        return 1;
      }
      return 1;
    }
    FUN_18002e520((longlong *)(lVar3 + 8),0x41);
    puVar6 = operator_new(0x18);
    if (puVar6 == (undefined8 *)0x0) {
      lVar4 = 0;
    }
    else {
      *puVar6 = CFeatureObject::vftable;
      *(undefined4 *)(puVar6 + 1) = 2;
      puVar6[2] = 0;
      lVar4 = FUN_18002da30(puVar6,1);
    }
  }
  if (*(int *)(lVar4 + 8) == 2) {
    **(undefined4 **)(lVar4 + 0x10) = 1;
  }
  else {
    lVar4 = 0;
  }
  *(longlong *)(*(longlong *)(lVar3 + 8) + 0x78) = lVar4;
  return 1;
}



// ===== sub_6ED00  FUN_18006ed00  size=291 =====

ulonglong FUN_18006ed00(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x104,0);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x44);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x46);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x105,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x10e,0);
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))(*(longlong **)(param_1 + 0x10),0xe);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                      (*(longlong **)(param_1 + 0x10),0x18);
  }
  lVar3 = *(longlong *)(param_1 + 0x10);
  if (lVar3 != 0) {
    if ((ulonglong)(*(longlong *)(lVar3 + 0x10) - *(longlong *)(lVar3 + 8) >> 3) < 0x10) {
      FUN_18002e520((longlong *)(lVar3 + 8),0x41);
      lVar3 = *(longlong *)(lVar3 + 8);
    }
    else {
      lVar3 = *(longlong *)(lVar3 + 8);
      uVar2 = *(ulonglong *)(lVar3 + 0x78);
      if (uVar2 != 0) {
        if (*(int *)(uVar2 + 8) == 2) {
          puVar1 = *(undefined4 **)(uVar2 + 0x10);
          *puVar1 = 0;
          return (ulonglong)puVar1 & 0xffffffffffffff00;
        }
        goto LAB_18006ee16;
      }
    }
    uVar2 = FUN_18002d7d0(0);
    *(ulonglong *)(lVar3 + 0x78) = uVar2;
  }
LAB_18006ee16:
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_6EE30  FUN_18006ee30  size=658 =====

undefined8 FUN_18006ee30(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int local_res8 [2];
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
              (*(longlong **)(param_1 + 0x10),0x18,0,param_4,0xfffffffffffffffe);
  }
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x44);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2c);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2b);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2d);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2e);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x42);
  cVar2 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x2f);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x30);
    if (cVar2 == '\0') {
      (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x31);
    }
  }
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x10e,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x46);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x104,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],1);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],3);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],2);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfe,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfd,0);
  local_res8[0] = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x20))
              (*(longlong **)(param_1 + 0x10),0x3d,local_res8);
  }
  puVar3 = (undefined4 *)
           (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))(*(longlong **)(param_1 + 0x10),0xe)
  ;
  if (local_res8[0] - (int)puVar3 < 1) {
    local_res8[0] = 0;
  }
  else {
    puVar3 = (undefined4 *)
             (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                       (*(longlong **)(param_1 + 0x10),0xe);
    local_res8[0] = local_res8[0] - (int)puVar3;
  }
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    if ((ulonglong)(*(longlong *)(lVar1 + 0x10) - *(longlong *)(lVar1 + 8) >> 3) < 0x10) {
      FUN_18002e520((longlong *)(lVar1 + 8),0x41);
      puVar4 = operator_new(0x18);
      if (puVar4 == (undefined8 *)0x0) {
        lVar5 = 0;
      }
      else {
        *puVar4 = CFeatureObject::vftable;
        *(undefined4 *)(puVar4 + 1) = 2;
        puVar4[2] = 0;
        lVar5 = FUN_18002da30(puVar4,1);
      }
      if (*(int *)(lVar5 + 8) == 2) {
        **(undefined4 **)(lVar5 + 0x10) = 0;
      }
      else {
        lVar5 = 0;
      }
      puVar3 = *(undefined4 **)(lVar1 + 8);
      *(longlong *)(puVar3 + 0x1e) = lVar5;
    }
    else {
      lVar1 = *(longlong *)(lVar1 + 8);
      puVar3 = *(undefined4 **)(lVar1 + 0x78);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_18002d7d0(0);
        *(undefined4 **)(lVar1 + 0x78) = puVar3;
      }
      else if (puVar3[2] == 2) {
        puVar3 = *(undefined4 **)(puVar3 + 4);
        *puVar3 = 0;
      }
    }
  }
  return CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
}



// ===== sub_6F0D0  FUN_18006f0d0  size=289 =====

ulonglong FUN_18006f0d0(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x104,0);
  (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x44);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x46);
  (**(code **)(*(longlong *)*param_3 + 0x30))((longlong *)*param_3,0xf1,0);
  (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0xfc,0);
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0x10e,0);
  uVar2 = (**(code **)(*(longlong *)*param_3 + 0x30))((longlong *)*param_3,0xfa,0);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                      (*(longlong **)(param_1 + 0x10),0x18);
  }
  lVar3 = *(longlong *)(param_1 + 0x10);
  if (lVar3 != 0) {
    if ((ulonglong)(*(longlong *)(lVar3 + 0x10) - *(longlong *)(lVar3 + 8) >> 3) < 0x10) {
      FUN_18002e520((longlong *)(lVar3 + 8),0x41);
      lVar3 = *(longlong *)(lVar3 + 8);
    }
    else {
      lVar3 = *(longlong *)(lVar3 + 8);
      uVar2 = *(ulonglong *)(lVar3 + 0x78);
      if (uVar2 != 0) {
        if (*(int *)(uVar2 + 8) == 2) {
          puVar1 = *(undefined4 **)(uVar2 + 0x10);
          *puVar1 = 0;
          return (ulonglong)puVar1 & 0xffffffffffffff00;
        }
        goto LAB_18006f1e4;
      }
    }
    uVar2 = FUN_18002d7d0(0);
    *(ulonglong *)(lVar3 + 0x78) = uVar2;
  }
LAB_18006f1e4:
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_6F210  FUN_18006f210  size=10212 =====

undefined8 FUN_18006f210(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined8 uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  uint7 uVar22;
  uint7 extraout_var_01;
  uint7 extraout_var_02;
  uint7 extraout_var_03;
  longlong *plVar21;
  undefined7 extraout_var_04;
  undefined7 extraout_var_05;
  undefined7 extraout_var_06;
  undefined7 extraout_var_07;
  undefined7 extraout_var_08;
  undefined4 extraout_var_09;
  uint uVar23;
  undefined *puVar24;
  uint uVar25;
  float fVar26;
  int local_80 [2];
  char local_78;
  char local_77;
  char local_76;
  char local_75;
  char local_74;
  char local_73;
  int local_70;
  longlong local_68;
  char local_60;
  char local_5f;
  char local_5e;
  char local_5d;
  char local_5c;
  char local_5b;
  char local_5a;
  byte local_59;
  uint local_58;
  char local_54;
  char local_53;
  char local_52;
  char local_51;
  char local_50;
  char local_4f;
  char local_4e;
  char local_4d;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  
  cVar3 = FUN_180045170(param_1,param_2,param_3,param_4);
  if (cVar3 != '\0') {
    return CONCAT71(extraout_var,1);
  }
  local_5c = '\x01';
  if (param_1[2] != 0) {
    local_5c = (**(code **)(*(longlong *)param_1[2] + 0x30))((longlong *)param_1[2],7,1);
  }
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  fVar26 = floorf((float)iVar13 * 0.08);
  local_70 = (int)fVar26;
  local_38 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  local_74 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x10e,0);
  bVar4 = FUN_180042290((longlong *)*param_2,(longlong *)*param_2,0x37);
  local_4f = (int)CONCAT71(extraout_var_00,bVar4) != 0;
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  local_54 = iVar13 == 2;
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2f);
  if ((cVar3 == '\0') &&
     (cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x30), cVar3 == '\0')
     ) {
    (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x31);
  }
  plVar21 = (longlong *)*param_2;
  bVar5 = (**(code **)(*plVar21 + 0x30))(plVar21,0x4a);
  local_59 = (**(code **)(*plVar21 + 0x30))(plVar21,0x49);
  local_59 = bVar5 | local_59;
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x56);
  local_53 = iVar13 != 0;
  local_58 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  local_51 = cVar3;
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  local_4d = cVar6;
  local_5e = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2e);
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x42);
  cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  if ((cVar9 == '\0') &&
     (cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30),
     cVar9 == '\0')) {
    cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
    local_60 = '\0';
    if (cVar9 != '\0') goto LAB_18006f48e;
  }
  else {
LAB_18006f48e:
    local_60 = '\x01';
  }
  if ((((cVar8 != '\0') || (cVar3 != '\0')) || (cVar6 != '\0')) ||
     (((local_5e != '\0' || (local_60 != '\0')) || (bVar4 = false, cVar7 != '\0')))) {
    bVar4 = true;
  }
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_48 = iVar14;
  iVar15 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  if ((iVar14 <= iVar13) && (local_48 = iVar15, iVar15 < iVar13)) {
    local_48 = iVar13;
  }
  local_3c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3d);
  local_44 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3e);
  local_40 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3f);
  local_5f = '\0';
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x40);
  if (((cVar3 == '\x01') ||
      (iVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4,0),
      999 < iVar13)) ||
     (iVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf5,0),
     999 < iVar13)) {
    local_5f = '\x01';
  }
  bVar10 = FUN_180041a20((longlong *)param_2[1],(longlong *)*param_2);
  bVar11 = FUN_180041820((longlong *)param_2[1],(longlong *)*param_2);
  local_4e = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x58);
  if (((bVar10) || (bVar11)) || (local_5b = '\0', local_4e != '\0')) {
    local_5b = '\x01';
  }
  local_5d = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xec,0);
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x46);
  fVar26 = floorf((float)iVar13 * 0.08);
  local_34 = (int)fVar26;
  uVar16 = FUN_180042190((longlong *)param_2[1],(longlong *)*param_2,0x32);
  local_50 = (char)uVar16;
  local_52 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1);
  local_30 = (uint)(*(int *)(param_4 + 0xd8) - 0x13881U < 9999);
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  iVar14 = 0;
  if (iVar13 < 1) {
LAB_18006f6b6:
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar15 = 0;
    if (0 < iVar13) {
      do {
        iVar17 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar15 + 99);
        if (0 < iVar17) {
          local_80[0] = iVar17;
          FUN_180074d50(param_4 + 8,&local_68,local_80);
          if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
             (*(int *)(local_68 + 0x24) == 0x9000044)) goto LAB_18006f6ad;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar13);
    }
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar13 == 6) || (iVar13 == 9)) {
      iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < iVar13) {
        local_80[0] = iVar13;
        FUN_180074d50(param_4 + 8,&local_68,local_80);
        if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
           (*(int *)(local_68 + 0x24) == 0x9000044)) {
          local_75 = '\x01';
          goto LAB_18006f7cb;
        }
      }
      iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < iVar13) {
        local_80[0] = iVar13;
        FUN_180074d50(param_4 + 8,&local_68,local_80);
        if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
           (local_75 = '\x01', *(int *)(local_68 + 0x24) == 0x9000044)) goto LAB_18006f7cb;
      }
    }
    local_75 = '\0';
  }
  else {
    local_80[0] = iVar13;
    FUN_180074d50(param_4 + 8,&local_68,local_80);
    if (((local_68 == *(longlong *)(param_4 + 0x10)) || (local_68 == -0x18)) ||
       (*(int *)(local_68 + 0x24) != 0x9000044)) goto LAB_18006f6b6;
LAB_18006f6ad:
    local_75 = '\x01';
  }
LAB_18006f7cb:
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if (iVar13 < 1) {
LAB_18006f816:
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar15 = 0;
    if (0 < iVar13) {
      do {
        iVar17 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar15 + 99);
        if (0 < iVar17) {
          local_80[0] = iVar17;
          FUN_180074d50(param_4 + 8,&local_68,local_80);
          if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
             (*(int *)(local_68 + 0x24) == 0x9000048)) goto LAB_18006f80d;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar13);
    }
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar13 == 6) || (iVar13 == 9)) {
      iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < iVar13) {
        local_80[0] = iVar13;
        FUN_180074d50(param_4 + 8,&local_68,local_80);
        if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
           (*(int *)(local_68 + 0x24) == 0x9000048)) {
          local_78 = '\x01';
          goto LAB_18006f92b;
        }
      }
      iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < iVar13) {
        local_80[0] = iVar13;
        FUN_180074d50(param_4 + 8,&local_68,local_80);
        if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
           (local_78 = '\x01', *(int *)(local_68 + 0x24) == 0x9000048)) goto LAB_18006f92b;
      }
    }
    local_78 = '\0';
  }
  else {
    local_80[0] = iVar13;
    FUN_180074d50(param_4 + 8,&local_68,local_80);
    if (((local_68 == *(longlong *)(param_4 + 0x10)) || (local_68 == -0x18)) ||
       (*(int *)(local_68 + 0x24) != 0x9000048)) goto LAB_18006f816;
LAB_18006f80d:
    local_78 = '\x01';
  }
LAB_18006f92b:
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if (iVar13 < 1) {
LAB_18006f976:
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar15 = 0;
    if (0 < iVar13) {
      do {
        iVar17 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar15 + 99);
        if (0 < iVar17) {
          local_80[0] = iVar17;
          FUN_180074d50(param_4 + 8,&local_68,local_80);
          if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
             (*(int *)(local_68 + 0x24) == 0x9000037)) goto LAB_18006f96d;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar13);
    }
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar13 == 6) || (iVar13 == 9)) {
      iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < iVar13) {
        local_80[0] = iVar13;
        FUN_180074d50(param_4 + 8,&local_68,local_80);
        if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
           (*(int *)(local_68 + 0x24) == 0x9000037)) {
          local_76 = '\x01';
          goto LAB_18006fa8b;
        }
      }
      iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < iVar13) {
        local_80[0] = iVar13;
        FUN_180074d50(param_4 + 8,&local_68,local_80);
        if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
           (local_76 = '\x01', *(int *)(local_68 + 0x24) == 0x9000037)) goto LAB_18006fa8b;
      }
    }
    local_76 = '\0';
  }
  else {
    local_80[0] = iVar13;
    FUN_180074d50(param_4 + 8,&local_68,local_80);
    if (((local_68 == *(longlong *)(param_4 + 0x10)) || (local_68 == -0x18)) ||
       (*(int *)(local_68 + 0x24) != 0x9000037)) goto LAB_18006f976;
LAB_18006f96d:
    local_76 = '\x01';
  }
LAB_18006fa8b:
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if (iVar13 < 1) {
LAB_18006fad6:
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar15 = 0;
    if (0 < iVar13) {
      do {
        iVar17 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar15 + 99);
        if (0 < iVar17) {
          local_80[0] = iVar17;
          FUN_180074d50(param_4 + 8,&local_68,local_80);
          if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
             (*(int *)(local_68 + 0x24) == 0x9000049)) goto LAB_18006facd;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar13);
    }
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))();
    if ((iVar13 == 6) || (iVar13 == 9)) {
      iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f,0);
      if (0 < iVar13) {
        local_80[0] = iVar13;
        FUN_180074d50(param_4 + 8,&local_68,local_80);
        if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
           (*(int *)(local_68 + 0x24) == 0x9000049)) {
          bVar10 = true;
          goto LAB_18006fbee;
        }
      }
      iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b,0);
      if (0 < iVar13) {
        local_80[0] = iVar13;
        FUN_180074d50(param_4 + 8,&local_68,local_80);
        if (((local_68 != *(longlong *)(param_4 + 0x10)) && (local_68 != -0x18)) &&
           (*(int *)(local_68 + 0x24) == 0x9000049)) {
          bVar10 = true;
          goto LAB_18006fbee;
        }
      }
    }
    bVar10 = false;
  }
  else {
    local_80[0] = iVar13;
    FUN_180074d50(param_4 + 8,&local_68,local_80);
    if (((local_68 == *(longlong *)(param_4 + 0x10)) || (local_68 == -0x18)) ||
       (*(int *)(local_68 + 0x24) != 0x9000049)) goto LAB_18006fad6;
LAB_18006facd:
    bVar10 = true;
  }
LAB_18006fbee:
  uVar18 = FUN_180041c20(0x9000047,0,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
  local_5a = (char)uVar18;
  uVar18 = FUN_180041c20(0x9000046,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  local_73 = (char)uVar18;
  uVar18 = FUN_180041c20(0x900004c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  local_77 = (char)uVar18;
  uVar18 = FUN_180041c20(0x9000059,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  uVar19 = FUN_180041c20(0x9000058,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if (((char)uVar19 == '\0') || (bVar11 = FUN_180040e40((longlong *)*param_2,param_4), !bVar11)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
  }
  iVar15 = (**(code **)(*(longlong *)param_1[2] + 0x38))();
  local_4c = 0;
  iVar13 = 0;
  if (param_1[2] != 0) {
    (**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0x3b,&local_4c);
    iVar13 = local_4c;
  }
  local_4c = 0;
  if (0 < iVar13 - iVar15) {
    local_4c = iVar13 - iVar15;
  }
  uVar20 = FUN_180041c20(0x9000048,0,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
  if (((char)uVar20 != '\0') && (param_1[2] != 0)) {
    uVar20 = FUN_18002df40(param_1[2],0x3b,iVar15 + 0x15e);
  }
  if ((local_53 == '\0') &&
     ((((cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2a),
        cVar3 != '\0' ||
        (uVar20 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe),
        (char)uVar20 != '\0')) &&
       (uVar20 = FUN_1800434e0(param_4,'\x01',1,0x9000059), (char)uVar18 == '\0')) &&
      ((!bVar4 && (!bVar11)))))) {
    uVar20 = FUN_1800434e0(param_4,'\x01',1,0x900004b);
  }
  iVar13 = *(int *)(param_4 + 0xf8);
  iVar15 = *(int *)(param_4 + 0xfc);
  uVar22 = (uint7)(uVar20 >> 8);
  if ((iVar15 == 2 || iVar13 == 2) || (iVar15 == 3 || iVar13 == 3)) {
    uVar20 = (ulonglong)uVar22 << 8;
  }
  else {
    uVar20 = (ulonglong)uVar22 << 8;
    if (((((iVar15 != 10 && iVar13 != 10) &&
          (uVar20 = (ulonglong)uVar22 << 8, iVar15 != 0xc && iVar13 != 0xc)) && (!bVar11)) &&
        (!bVar10)) &&
       (((local_74 == '\0' && (!bVar4)) ||
        (((uVar20 = (ulonglong)local_58, local_58 != 3 && ((local_58 != 6 && (local_58 != 9)))) &&
         (local_70 < 0xc)))))) {
      FUN_1800771e0(param_4,0);
      FUN_1800771e0(param_4,4);
      FUN_1800771e0(param_4,1);
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      FUN_180077060(param_4,9);
      FUN_180077320(param_4,9,'\x01');
      uVar20 = (ulonglong)extraout_var_01 << 8;
    }
  }
  cVar3 = local_75;
  uVar20 = uVar20 & 0xffffffffffffff00;
  if ((*(int *)(param_4 + 0xfc) != 2 && *(int *)(param_4 + 0xf8) != 2) &&
     ((((local_75 != '\0' || (local_78 != '\0')) || (local_5a != '\0')) ||
      ((local_76 != '\0' || (bVar10)))))) {
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_1800771e0(param_4,9);
    FUN_180077060(param_4,0xc);
    FUN_180077320(param_4,0xc,'\x01');
    uVar20 = (ulonglong)extraout_var_02 << 8;
    if (cVar3 != '\0') {
      if (*(char *)(param_4 + 0x100) == '\0') {
        *(undefined4 *)(param_4 + 0xfc) = 0xffffffff;
      }
      else {
        *(undefined8 *)(param_4 + 0xf8) = 0xffffffffffffffff;
        *(undefined1 *)(param_4 + 0x100) = 0;
      }
      FUN_1800771e0(param_4,0);
      FUN_1800771e0(param_4,1);
      FUN_1800771e0(param_4,2);
      FUN_1800771e0(param_4,3);
      FUN_1800771e0(param_4,4);
      FUN_1800771e0(param_4,5);
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      FUN_1800771e0(param_4,9);
      uVar20 = (ulonglong)extraout_var_03 << 8;
    }
  }
  if ((char)local_30 != '\0') goto LAB_1800711d5;
  if ((local_5f == '\0') && (local_5d == '\0')) {
    if (((!bVar4) || (local_48 - 1U < 499)) && (local_60 == '\0')) {
      FUN_1800434e0(param_4,'\x01',1,0x9000036);
    }
    FUN_1800434e0(param_4,'\x01',2,0x900004f);
  }
  cVar3 = local_73;
  bVar5 = 0;
  if (0x48 < (ulonglong)(*(longlong *)(param_4 + 0x68) - *(longlong *)(param_4 + 0x60) >> 5)) {
    plVar21 = *(longlong **)(*(longlong *)(param_4 + 0x60) + 0x900);
    plVar1 = *(longlong **)(*(longlong *)(param_4 + 0x60) + 0x908);
    if (plVar21 != plVar1) {
      do {
        lVar2 = *plVar21;
        plVar21 = plVar21 + 1;
        bVar5 = bVar5 | *(byte *)(lVar2 + 0x39);
      } while (plVar21 != plVar1);
      if (bVar5 != 0) {
        if (((8 < local_70) || (local_73 != '\0')) || (bVar11)) {
          FUN_1800434e0(param_4,'\x01',1,0x9000048);
        }
        if (local_70 < 9) {
          FUN_1800434e0(param_4,'\x01',3,0x9000058);
        }
      }
    }
  }
  if ((local_5c == '\0') || (bVar10)) {
    uVar25 = local_58;
  }
  else {
    if ((local_54 != '\0') && ((local_58 == 5 || (local_58 == 6)))) {
      FUN_1800434e0(param_4,'\x01',1,0x9000053);
    }
    if (local_74 == '\0') {
      if ((local_4c == 0) && (iVar13 = rand(), iVar13 % 10 < 3)) {
        FUN_1800434e0(param_4,'\x01',1,0x9000058);
      }
      if ((((((!bVar4) && (iVar13 = rand(), iVar13 % 10 < 2)) &&
            ((local_58 == 3 || ((local_58 == 6 || (local_58 == 9)))))) && (local_70 < 0xf)) ||
          ((((local_58 != 3 && (local_58 != 6)) && (local_58 != 9)) && (local_70 < 10)))) &&
         (!bVar11)) {
        FUN_1800434e0(param_4,'\x01',1,0x9000046);
      }
      if (((!bVar4) && (bVar5 = FUN_180076560(param_4,0x9000048), bVar5 != 0)) && (!bVar11)) {
        FUN_1800434e0(param_4,'\x01',1,0x9000046);
      }
    }
    if ((local_52 == '\x01') && (local_70 < 4)) {
      FUN_1800434e0(param_4,'\x01',2,0x9000059);
    }
    if (((cVar3 != '\0') || (bVar11)) || (bVar5 = FUN_180076560(param_4,0x9000037), bVar5 != 0)) {
      iVar13 = local_70;
    }
    else {
      bVar5 = FUN_180076560(param_4,0x900003a);
      iVar13 = local_70;
      if (bVar5 == 0) {
        if ((local_70 < 3) && (iVar15 = rand(), iVar15 % 10 < 2)) {
          FUN_1800434e0(param_4,'\x01',1,0x900004b);
        }
        if (iVar13 < 5) {
          iVar15 = rand();
          if (iVar15 % 10 < 2) {
            FUN_1800434e0(param_4,'\x01',1,0x9000039);
          }
        }
      }
    }
    uVar25 = local_58;
    if ((local_58 == 3) || (local_58 == 6)) {
LAB_180070401:
      if (((!bVar4) &&
          ((bVar11 = FUN_180042290((longlong *)*param_2,(longlong *)*param_2,100),
           (int)CONCAT71(extraout_var_05,bVar11) == 0 && (iVar13 < 0xf)))) &&
         (iVar13 = rand(), iVar13 % 10 < 2)) {
        FUN_1800434e0(param_4,'\x01',1,0x9000052);
      }
    }
    else {
      if (((local_58 != 9) &&
          (((!bVar4 &&
            (bVar11 = FUN_180042290((longlong *)*param_2,(longlong *)*param_2,0x32),
            (int)CONCAT71(extraout_var_04,bVar11) == 0)) && (iVar13 < 4)))) &&
         (iVar15 = rand(), iVar15 % 10 < 2)) {
        FUN_1800434e0(param_4,'\x01',1,0x9000052);
      }
      if ((uVar25 == 6) || (uVar25 == 9)) goto LAB_180070401;
    }
    cVar3 = '\0';
    switch(uVar25) {
    case 1:
      uVar18 = FUN_180041c20(0x1000060,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if (((((((char)uVar18 != '\0') && (bVar5 = FUN_1800765c0(param_3,0x1000060), bVar5 != 0)) &&
            (bVar5 = FUN_1800765c0(param_3,0x1000060), bVar5 != 0)) ||
           ((uVar18 = FUN_180041c20(0x1000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x1000049), bVar5 != 0)))) ||
          ((uVar18 = FUN_180041c20(0x1000038,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x1000038), bVar5 != 0)))) ||
         ((uVar18 = FUN_180041c20(0x100004b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x100004b), bVar5 != 0)))) break;
      uVar18 = FUN_180041c20(0x1000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar23 = 0x1000056;
LAB_1800711ae:
        bVar5 = FUN_1800765c0(param_3,uVar23);
        if (bVar5 != 0) break;
      }
      goto LAB_180071206;
    case 2:
      uVar18 = FUN_180041c20(0x200005a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((((char)uVar18 == '\0') || (bVar5 = FUN_1800765c0(param_3,0x200005a), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0x2000063,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x2000063), bVar5 == 0)))) &&
          (((uVar18 = FUN_180041c20(0x2000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x2000058), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0x2000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x2000036), bVar5 == 0)))))) &&
         (((uVar18 = FUN_180041c20(0x2000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x2000051), bVar5 == 0)) &&
          ((uVar18 = FUN_180041c20(0x2000060,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x2000060), bVar5 == 0)))))) {
        uVar18 = FUN_180041c20(0x200005d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar18 != '\0') {
          uVar23 = 0x200005d;
          goto LAB_1800711ae;
        }
        goto LAB_180071206;
      }
      break;
    case 3:
      uVar18 = FUN_180041c20(0x3000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((((char)uVar18 == '\0') || (bVar5 = FUN_1800765c0(param_3,0x3000057), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0x3000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x3000049), bVar5 == 0)))) &&
          ((uVar18 = FUN_180041c20(0x3000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x3000051), bVar5 == 0)))) &&
         (((uVar18 = FUN_180041c20(0x3000048,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x3000048), bVar5 == 0)) &&
          (((uVar18 = FUN_180041c20(0x3000047,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x3000047), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0x300003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x300003e), bVar5 == 0)))))))) {
        uVar18 = FUN_180041c20(0x3000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar18 != '\0') {
          uVar23 = 0x3000058;
          goto LAB_1800711ae;
        }
        goto LAB_180071206;
      }
      break;
    default:
      goto switchD_180070482_caseD_4;
    case 5:
      uVar18 = FUN_180041c20(0x500004f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar18 != '\0') && (bVar5 = FUN_1800765c0(param_3,0x500004f), bVar5 != 0)) ||
         (((uVar18 = FUN_180041c20(0x5000052,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x5000052), bVar5 != 0)) ||
          ((uVar18 = FUN_180041c20(0x5000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x5000058), bVar5 != 0)))))) {
        uVar20 = FUN_1800434e0(param_4,'\x01',1,0x9000044);
        cVar3 = (char)uVar20;
      }
      uVar18 = FUN_180041c20(0x5000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar18 != '\0') && (bVar5 = FUN_1800765c0(param_3,0x5000056), bVar5 != 0)) ||
         (((((uVar18 = FUN_180041c20(0x5000038,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x5000038), bVar5 != 0)) ||
            ((uVar18 = FUN_180041c20(0x500004a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x500004a), bVar5 != 0)))) ||
           ((uVar18 = FUN_180041c20(0x500004d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x500004d), bVar5 != 0)))) ||
          (((uVar18 = FUN_180041c20(0x5000037,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x5000037), bVar5 != 0)) ||
           ((uVar18 = FUN_180041c20(0x5000039,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 != '\0' && (bVar5 = FUN_1800765c0(param_3,0x5000039), bVar5 != 0))))))))
      break;
      uVar20 = FUN_180041c20(0x5000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar20 != '\0') {
        bVar5 = FUN_1800765c0(param_3,0x5000057);
        uVar20 = CONCAT71(extraout_var_06,bVar5);
        if (bVar5 != 0) break;
      }
      goto LAB_1800711d0;
    case 6:
      uVar18 = FUN_180041c20(0x6000047,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar20 = FUN_1800434e0(param_4,'\x01',1,0x9000059);
        cVar3 = (char)uVar20;
      }
      uVar18 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if (((((char)uVar18 == '\0') || (bVar5 = FUN_1800765c0(param_3,0x6000045), bVar5 == 0)) &&
          ((uVar18 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x6000059), bVar5 == 0)))) &&
         ((((uVar18 = FUN_180041c20(0x6000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x6000036), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0x6000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x6000058), bVar5 == 0)))) &&
          ((uVar20 = FUN_180041c20(0x6000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar20 == '\0' ||
           ((iVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x10f),
            iVar13 != 0x6658 &&
            (uVar20 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x11b),
            (int)uVar20 != 0x6658)))))))) goto LAB_1800711d0;
      break;
    case 7:
      uVar18 = FUN_180041c20(0x7000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((((char)uVar18 == '\0') || (bVar5 = FUN_1800765c0(param_3,0x7000058), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0x7000047,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x7000047), bVar5 == 0)))) &&
          (((uVar18 = FUN_180041c20(0x7000050,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x7000050), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0x7000068,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x7000068), bVar5 == 0)))))) &&
         ((uVar18 = FUN_180041c20(0x700005b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x700005b), bVar5 == 0)))) {
        uVar18 = FUN_180041c20(0x700005d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar18 != '\0') {
          uVar23 = 0x700005d;
          goto LAB_1800711ae;
        }
        goto LAB_180071206;
      }
      break;
    case 8:
      uVar18 = FUN_180041c20(0x800003f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if (((((char)uVar18 == '\0') || (bVar5 = FUN_1800765c0(param_3,0x800003f), bVar5 == 0)) &&
          ((uVar18 = FUN_180041c20(0x8000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x8000036), bVar5 == 0)))) &&
         ((uVar18 = FUN_180041c20(0x8000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x8000054), bVar5 == 0)))) {
        uVar18 = FUN_180041c20(0x8000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar18 != '\0') {
          uVar23 = 0x8000045;
          goto LAB_1800711ae;
        }
        goto LAB_180071206;
      }
      break;
    case 9:
      uVar18 = FUN_180041c20(0x900004a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if (((((char)uVar18 == '\0') || (bVar5 = FUN_1800765c0(param_3,0x900004a), bVar5 == 0)) &&
          (((uVar18 = FUN_180041c20(0x9000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x9000056), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0x9000050,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0x9000050), bVar5 == 0)))))) ||
         ((bVar5 = FUN_180076560(param_4,0x900004f), bVar5 == 0 &&
          (iVar13 = rand(), 2 < iVar13 % 10)))) goto LAB_180071206;
      break;
    case 10:
      uVar18 = FUN_180041c20(0xa00005e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((((char)uVar18 == '\0') || (bVar5 = FUN_1800765c0(param_3,0xa00005e), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0xa000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0xa000045), bVar5 == 0)))) &&
          (((uVar18 = FUN_180041c20(0xa000044,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0xa000044), bVar5 == 0)) &&
           ((uVar18 = FUN_180041c20(0xa000052,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0xa000052), bVar5 == 0)))))) &&
         (((uVar18 = FUN_180041c20(0xa000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0xa000036), bVar5 == 0)) &&
          ((uVar18 = FUN_180041c20(0xa00003f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 == '\0' || (bVar5 = FUN_1800765c0(param_3,0xa00003f), bVar5 == 0)))))) {
        uVar18 = FUN_180041c20(0xa000048,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar18 != '\0') {
          uVar23 = 0xa000048;
          goto LAB_1800711ae;
        }
        goto LAB_180071206;
      }
    }
    uVar20 = FUN_1800434e0(param_4,'\x01',1,0x9000044);
    cVar3 = (char)uVar20;
LAB_1800711d0:
    if (cVar3 == '\x01') goto LAB_1800711d5;
  }
switchD_180070482_caseD_4:
LAB_180071206:
  if (local_4e != '\0') {
    FUN_1800434e0(param_4,'\x01',1,0x9000059);
  }
  uVar20 = (**(code **)(*(longlong *)param_2[1] + 0x30))();
  if ((char)uVar20 != '\0') {
    uVar20 = FUN_1800434e0(param_4,'\x01',2,0x900001a);
  }
  if ((((local_5f != '\0') || (local_78 != '\0')) || (local_5a != '\0')) || (local_76 != '\0')) {
LAB_1800711d5:
    return CONCAT71((int7)(uVar20 >> 8),1);
  }
  if (local_5b != '\0') {
    uVar18 = FUN_180041c20(0x9000051,0,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
    if ((char)uVar18 != '\0') {
      FUN_1800435c0(param_4,'\x01',1,0xb);
    }
    uVar20 = FUN_1800434e0(param_4,'\x01',1,0x9000055);
    if ((local_5d == '\0') && (uVar20 = FUN_1800434e0(param_4,'\x01',1,0x9000037), local_70 < 3)) {
      uVar20 = FUN_1800434e0(param_4,'\x01',1,0x900004b);
      if (param_1[2] != 0) {
        uVar20 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],9);
        iVar14 = (int)uVar20;
      }
      if (param_1[2] != 0) {
        uVar20 = FUN_18002df40(param_1[2],10,0x28 - iVar14);
      }
    }
    goto LAB_1800711d5;
  }
  uVar18 = FUN_180041c20(0x900004d,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  iVar13 = local_3c;
  if (((char)uVar18 == '\0') && (local_60 == '\0')) {
    bVar5 = local_59;
    goto LAB_180071454;
  }
  (**(code **)(*(longlong *)param_1[1] + 0x28))
            ((longlong *)param_1[1],&DAT_18009a2c0,local_3c,local_44,local_40);
  if (local_40 - 1U < 1000) {
    puVar24 = &DAT_18009a310;
LAB_1800713e2:
    (**(code **)(*(longlong *)param_1[1] + 0x28))
              ((longlong *)param_1[1],puVar24,iVar13,local_44,local_40);
    FUN_1800434e0(param_4,'\x01',1,0x9000039);
  }
  else {
    if (local_44 - 1U < 1000) {
      puVar24 = &DAT_18009a370;
      goto LAB_1800713e2;
    }
    if (iVar13 - 1U < 700) {
      puVar24 = &DAT_18009a3d0;
      goto LAB_1800713e2;
    }
  }
  bVar5 = local_59;
  if (local_59 != 0) {
    FUN_1800434e0(param_4,'\x01',2,0x9000057);
  }
  FUN_1800434e0(param_4,'\x01',1,0x9000051);
LAB_180071454:
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))();
  if (cVar3 != '\0') {
    FUN_1800434e0(param_4,'\0',1,0x9000051);
  }
  if (0 < local_48) {
    if (local_48 < 0x5dd) {
      if (local_48 < 0x2bd) {
        if (bVar10) {
          FUN_1800434e0(param_4,'\x01',7,0x9000036);
        }
        if ((local_4d == '\0') && (local_51 == '\0')) {
          if (local_5e != '\0') {
            if (local_74 == '\0') {
              FUN_1800434e0(param_4,'\x01',4,0x9000039);
            }
            else {
              FUN_1800434e0(param_4,'\x01',4,0x9000036);
            }
          }
        }
        else {
          if (local_74 == '\0') {
            uVar18 = 0x9000039;
          }
          else {
            uVar18 = 0x9000036;
          }
          FUN_1800434e0(param_4,'\x01',4,uVar18);
        }
      }
      else {
        if ((((!bVar10) && (local_4f != '\0')) &&
            ((bVar12 = FUN_180077650(param_4,0x9000037), bVar12 != 0 ||
             (((bVar12 = FUN_180077650(param_4,0x900003a), bVar12 != 0 ||
               (bVar12 = FUN_180077650(param_4,0x9000036), bVar12 != 0)) ||
              (bVar12 = FUN_180077650(param_4,0x9000039), bVar12 != 0)))))) && (local_70 < 10)) {
          FUN_1800434e0(param_4,'\x01',1,0x9000049);
        }
        if (bVar5 != 0) {
          FUN_1800434e0(param_4,'\x01',2,0x9000057);
        }
        if (bVar10) {
          FUN_1800434e0(param_4,'\x01',7,0x9000036);
        }
      }
      FUN_1800434e0(param_4,'\x01',1,0x9000051);
    }
    else {
      if (bVar5 != 0) {
        FUN_1800434e0(param_4,'\x01',2,0x9000057);
      }
      if (bVar10) {
        FUN_1800434e0(param_4,'\x01',7,0x9000036);
      }
      FUN_1800434e0(param_4,'\x01',2,0x9000051);
    }
  }
  if (bVar10) {
    if (!bVar4) {
      FUN_1800434e0(param_4,'\x01',1,0x9000046);
    }
    cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe);
    if (cVar3 == '\0') {
      FUN_1800434e0(param_4,'\x01',1,0x9000039);
    }
    FUN_1800434e0(param_4,'\x01',7,0x9000036);
  }
  if (local_74 != '\0') {
    if ((!bVar4) && (local_4c < 0x32)) {
      FUN_1800434e0(param_4,'\x01',1,0x9000042);
    }
    iVar13 = local_70;
    if (((local_50 != '\0') && (!bVar4)) &&
       ((local_70 < local_34 &&
        ((bVar11 = FUN_180042290((longlong *)*param_2,(longlong *)*param_2,0x14),
         (int)CONCAT71(extraout_var_07,bVar11) == 0 && (local_77 == '\0')))))) {
      FUN_1800434e0(param_4,'\x01',1,0x9000059);
    }
    if (((((uVar25 != 3) && (uVar25 != 6)) && (uVar25 != 9)) && (local_77 == '\0')) &&
       ((bVar11 = FUN_180042290((longlong *)*param_2,(longlong *)*param_2,0x50),
        (int)CONCAT71(extraout_var_08,bVar11) == 0 || (iVar13 < 3)))) {
      FUN_1800434e0(param_4,'\x01',1,0x9000059);
    }
  }
  iVar15 = rand();
  iVar13 = local_38;
  if ((local_38 < iVar15 % 10) && (iVar15 = rand(), iVar13 < iVar15 % 10)) {
    FUN_1800434e0(param_4,'\x01',2,0x900004a);
  }
  iVar13 = rand();
  uVar20 = (ulonglong)(0x11U - local_70);
  if (((iVar13 % 0x1e < (int)(0x11U - local_70)) && (!bVar4)) && (!bVar10)) {
    uVar20 = FUN_1800434e0(param_4,'\x01',4,0x900003a);
  }
  bVar4 = *(int *)(param_4 + 0xfc) == 0x900004b;
  uVar20 = CONCAT71((int7)(uVar20 >> 8),bVar4);
  if (*(int *)(param_4 + 0xf8) == 0x900004b || bVar4) {
    if (param_1[2] != 0) {
      iVar14 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],9);
    }
    iVar13 = FUN_1800437c0(param_2,1.0);
    uVar20 = CONCAT44(extraout_var_09,iVar13);
    if (param_1[2] != 0) {
      uVar20 = FUN_18002df40(param_1[2],10,((short)iVar13 - iVar14) + 0xb4);
    }
  }
  return uVar20 & 0xffffffffffffff00;
}



// ===== sub_71A20  FUN_180071a20  size=198 =====

ulonglong FUN_180071a20(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  uVar1 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_71AF0  FUN_180071af0  size=182 =====

ulonglong FUN_180071af0(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  uVar1 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_71BB0  FUN_180071bb0  size=1370 =====

undefined8 FUN_180071bb0(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  undefined7 extraout_var;
  longlong *plVar15;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  int iVar16;
  byte bVar17;
  float fVar18;
  int local_40 [2];
  longlong local_38 [2];
  
  uVar14 = FUN_1800489e0(param_1,param_2,param_3,param_4);
  if ((char)uVar14 != '\0') {
    return CONCAT71((int7)(uVar14 >> 8),1);
  }
  iVar11 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2e);
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x42);
  cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  if (((cVar9 == '\0') &&
      (cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30),
      cVar9 == '\0')) &&
     (cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31),
     cVar9 == '\0')) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  if ((((cVar8 != '\0') || (cVar4 != '\0')) || ((cVar5 != '\0' || ((cVar6 != '\0' || (bVar10))))))
     || (bVar3 = false, cVar7 != '\0')) {
    bVar3 = true;
  }
  cVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x49);
  cVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x4a);
  cVar7 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x10e);
  iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  fVar18 = floorf((float)iVar12 * 0.08);
  iVar12 = (int)fVar18;
  local_40[0] = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  if (iVar11 == 6) {
    FUN_1800771e0(param_4,0x9000053);
  }
  FUN_1800771e0(param_4,0x9000042);
  FUN_1800771e0(param_4,0x9000059);
  FUN_1800771e0(param_4,0x9000058);
  FUN_1800771e0(param_4,0x9000039);
  FUN_1800771e0(param_4,0x9000037);
  if (bVar10) {
    FUN_1800771e0(param_4,0x9000036);
    FUN_1800771e0(param_4,0x9000037);
  }
  if ((cVar7 == '\0') ||
     (((cVar4 == '\0' && (cVar5 == '\0')) ||
      (bVar10 = FUN_180042290((longlong *)*param_2,(longlong *)*param_2,0x3c),
      (int)CONCAT71(extraout_var,bVar10) == 0)))) {
    FUN_1800771e0(param_4,0x9000049);
  }
  if (cVar7 == '\0') {
    lVar1 = *(longlong *)(param_4 + 0x60);
    bVar17 = 0;
    if (0x39 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) {
      plVar15 = *(longlong **)(lVar1 + 0x720);
      if (plVar15 != *(longlong **)(lVar1 + 0x728)) {
        do {
          lVar2 = *plVar15;
          plVar15 = plVar15 + 1;
          bVar17 = bVar17 | *(byte *)(lVar2 + 0x39);
        } while (plVar15 != *(longlong **)(lVar1 + 0x728));
        if (bVar17 != 0) goto LAB_180071e72;
      }
    }
    FUN_1800771e0(param_4,0x9000036);
  }
LAB_180071e72:
  if ((iVar12 < 6) || (local_40[0] < 5)) {
    FUN_1800771e0(param_4,0x9000051);
  }
  if (((cVar6 == '\0') && (cVar4 == '\0')) &&
     ((cVar5 == '\0' &&
      ((((FUN_1800771e0(param_4,0x9000057), iVar11 != 3 && (iVar11 != 6)) && (iVar11 != 9)) &&
       ((iVar12 < 6 || (iVar12 < 0xb)))))))) {
    FUN_1800771e0(param_4,0x9000047);
  }
  if (((cVar7 == '\x01') && (iVar11 != 6)) && (iVar11 != 9)) {
    FUN_1800771e0(param_4,1);
  }
  iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if ((((iVar12 < 1) ||
       (local_40[0] = iVar12, FUN_180074d50(param_4 + 8,local_38,local_40),
       local_38[0] == *(longlong *)(param_4 + 0x10))) || (local_38[0] == -0x18)) ||
     (*(int *)(local_38[0] + 0x24) != 0x9000049)) {
    iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar16 = 0;
    if (0 < iVar12) {
      do {
        iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar16 + 99);
        if (((0 < iVar13) &&
            (local_40[0] = iVar13, FUN_180074d50(param_4 + 8,local_38,local_40),
            local_38[0] != *(longlong *)(param_4 + 0x10))) &&
           ((local_38[0] != -0x18 && (*(int *)(local_38[0] + 0x24) == 0x9000049))))
        goto LAB_18007206c;
        iVar16 = iVar16 + 1;
      } while (iVar16 < iVar12);
    }
    iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))();
    if (((iVar12 != 6) && (iVar12 != 9)) ||
       (((iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f,0),
         iVar12 < 1 ||
         (((local_40[0] = iVar12, FUN_180074d50(param_4 + 8,local_38,local_40),
           local_38[0] == *(longlong *)(param_4 + 0x10) || (local_38[0] == -0x18)) ||
          (*(int *)(local_38[0] + 0x24) != 0x9000049)))) &&
        ((((iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b,0),
           iVar12 < 1 ||
           (local_40[0] = iVar12, FUN_180074d50(param_4 + 8,local_38,local_40),
           local_38[0] == *(longlong *)(param_4 + 0x10))) || (local_38[0] == -0x18)) ||
         (*(int *)(local_38[0] + 0x24) != 0x9000049)))))) goto LAB_180072079;
  }
LAB_18007206c:
  FUN_1800771e0(param_4,7);
LAB_180072079:
  uVar14 = FUN_180041c20(0x9000044,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((char)uVar14 != '\0') {
    uVar14 = FUN_180042350(param_4);
  }
  if (bVar3) {
    FUN_1800771e0(param_4,0x9000046);
    uVar14 = (ulonglong)extraout_var_00 << 8;
  }
  if ((iVar11 == 6) || (iVar11 == 9)) {
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    uVar14 = (ulonglong)extraout_var_01 << 8;
  }
  return uVar14 & 0xffffffffffffff00;
}



// ===== sub_72110  FUN_180072110  size=254 =====

undefined8 *
FUN_180072110(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined1 param_8,
             void *param_9,undefined1 param_10,undefined1 param_11,short *param_12)

{
  short sVar1;
  ulonglong uVar2;
  short *psVar3;
  
  *param_1 = CSkillData::vftable;
  *(undefined4 *)(param_1 + 1) = param_2;
  *(undefined1 *)((longlong)param_1 + 0xc) = param_10;
  *(undefined1 *)((longlong)param_1 + 0xd) = param_11;
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  uVar2 = 0xffffffffffffffff;
  psVar3 = param_12;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0(param_1 + 2,param_12,~uVar2 - 1);
  *param_1 = CBasicSkillData::vftable;
  *(undefined4 *)(param_1 + 7) = param_3;
  param_1[0xb] = 7;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xd) = param_4;
  *(undefined4 *)((longlong)param_1 + 0x6c) = param_5;
  *(undefined4 *)(param_1 + 0xe) = param_6;
  param_1[0xf] = param_7;
  *(undefined1 *)(param_1 + 0x10) = param_8;
  memcpy((void *)((longlong)param_1 + 0x84),param_9,0x130);
  return param_1;
}



// ===== sub_72210  FUN_180072210  size=48 =====

undefined8 * FUN_180072210(undefined8 *param_1,uint param_2)

{
  FUN_180072240(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_72240  FUN_180072240  size=126 =====

void FUN_180072240(undefined8 *param_1)

{
  *param_1 = CBasicSkillData::vftable;
  if (7 < (ulonglong)param_1[0xb]) {
    operator_delete((void *)param_1[8]);
  }
  param_1[0xb] = 7;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *param_1 = CSkillData::vftable;
  if (7 < (ulonglong)param_1[5]) {
    operator_delete((void *)param_1[2]);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== sub_72300  FUN_180072300  size=134 =====

longlong FUN_180072300(longlong param_1,longlong param_2)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0xd);
  FUN_1800286c0((undefined8 *)(param_1 + 0x10),(undefined8 *)(param_2 + 0x10),0,0xffffffffffffffff);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x80);
  memcpy((void *)(param_1 + 0x84),(void *)(param_2 + 0x84),0x130);
  return param_1;
}



// ===== sub_72390  FUN_180072390  size=283 =====

undefined8 *
FUN_180072390(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined8 param_6,undefined1 param_7,longlong *param_8,
             undefined1 param_9,undefined1 param_10,short *param_11)

{
  short sVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  short *psVar4;
  undefined8 local_40 [5];
  
  *param_1 = CSkillData::vftable;
  *(undefined4 *)(param_1 + 1) = param_2;
  *(undefined1 *)((longlong)param_1 + 0xc) = param_9;
  *(undefined1 *)((longlong)param_1 + 0xd) = param_10;
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  uVar3 = 0xffffffffffffffff;
  psVar4 = param_11;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0(param_1 + 2,param_11,~uVar3 - 1);
  *param_1 = CComboSkillData::vftable;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = param_3;
  *(undefined4 *)((longlong)param_1 + 0x5c) = param_4;
  *(undefined4 *)(param_1 + 0xc) = param_5;
  param_1[0xd] = param_6;
  *(undefined1 *)(param_1 + 0xe) = param_7;
  puVar2 = FUN_180027080(local_40,param_8);
  FUN_180072560((longlong)param_1,puVar2);
  if ((void *)*param_8 != (void *)0x0) {
    operator_delete((void *)*param_8);
  }
  *param_8 = 0;
  param_8[1] = 0;
  param_8[2] = 0;
  return param_1;
}



// ===== sub_724B0  FUN_1800724b0  size=48 =====

undefined8 * FUN_1800724b0(undefined8 *param_1,uint param_2)

{
  FUN_1800724e0(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_724E0  FUN_1800724e0  size=120 =====

void FUN_1800724e0(undefined8 *param_1)

{
  *param_1 = CComboSkillData::vftable;
  if ((void *)param_1[7] != (void *)0x0) {
    operator_delete((void *)param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = CSkillData::vftable;
  if (7 < (ulonglong)param_1[5]) {
    operator_delete((void *)param_1[2]);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== sub_72560  FUN_180072560  size=408 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800725b2) */

void FUN_180072560(longlong param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  void *pvVar2;
  undefined1 *puVar3;
  void *_Dst;
  void *_Src;
  undefined1 *puVar4;
  undefined1 auStack_478 [32];
  undefined8 *local_458;
  undefined8 local_450;
  undefined1 local_448 [1040];
  ulonglong local_38;
  
  local_450 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_478;
  puVar1 = (ulonglong *)(param_1 + 0x38);
  if (*puVar1 != *(ulonglong *)(param_1 + 0x40)) {
    *(ulonglong *)(param_1 + 0x40) = *puVar1;
  }
  pvVar2 = (void *)param_2[1];
  _Src = (void *)*param_2;
  local_458 = param_2;
  do {
    if (_Src == pvVar2) {
      if ((void *)*param_2 != (void *)0x0) {
        operator_delete((void *)*param_2);
      }
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      return;
    }
    memcpy(local_448,_Src,0x404);
    puVar4 = *(undefined1 **)(param_1 + 0x40);
    if ((local_448 < puVar4) && (puVar3 = (undefined1 *)*puVar1, puVar3 <= local_448)) {
      if (puVar4 == *(undefined1 **)(param_1 + 0x48)) {
        FUN_180028b00((longlong *)puVar1);
      }
      puVar4 = (undefined1 *)(((longlong)(local_448 + -(longlong)puVar3) / 0x404) * 0x404 + *puVar1)
      ;
      _Dst = *(void **)(param_1 + 0x40);
      if (_Dst != (void *)0x0) goto LAB_18007268f;
    }
    else {
      if (puVar4 == *(undefined1 **)(param_1 + 0x48)) {
        FUN_180028b00((longlong *)puVar1);
      }
      _Dst = *(void **)(param_1 + 0x40);
      if (_Dst != (void *)0x0) {
        puVar4 = local_448;
LAB_18007268f:
        memcpy(_Dst,puVar4,0x404);
      }
    }
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 0x404;
    _Src = (void *)((longlong)_Src + 0x404);
  } while( true );
}



// ===== sub_72700  FUN_180072700  size=114 =====

bool FUN_180072700(longlong param_1,longlong param_2)

{
  return (*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38)) / 0x404 ==
         (*(longlong *)(param_2 + 0x40) - *(longlong *)(param_2 + 0x38)) / 0x404 &&
         *(int *)(param_1 + 8) == *(int *)(param_2 + 8);
}



// ===== sub_72780  FUN_180072780  size=58 =====

longlong FUN_180072780(longlong param_1,longlong param_2)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0xd);
  FUN_1800286c0((undefined8 *)(param_1 + 0x10),(undefined8 *)(param_2 + 0x10),0,0xffffffffffffffff);
  return param_1;
}



// ===== sub_727D0  FUN_1800727d0  size=89 =====

undefined8 * FUN_1800727d0(undefined8 *param_1,uint param_2)

{
  *param_1 = CSkillData::vftable;
  if (7 < (ulonglong)param_1[5]) {
    operator_delete((void *)param_1[2]);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_72830  FUN_180072830  size=60 =====

void FUN_180072830(undefined8 *param_1)

{
  *param_1 = CSkillData::vftable;
  if (7 < (ulonglong)param_1[5]) {
    operator_delete((void *)param_1[2]);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== sub_72880  FUN_180072880  size=131 =====

undefined8 * FUN_180072880(undefined8 *param_1,uint param_2)

{
  *param_1 = CSkillDataPool::vftable;
  FUN_180072910((longlong)param_1);
  if ((void *)param_1[5] != (void *)0x0) {
    operator_delete((void *)param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_180029670(param_1 + 2);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_72910  FUN_180072910  size=230 =====

/* WARNING: Removing unreachable block (ram,0x0001800729a4) */
/* WARNING: Removing unreachable block (ram,0x0001800729b0) */

void FUN_180072910(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  
  plVar3 = (longlong *)**(longlong **)(param_1 + 0x10);
  if (plVar3 != *(longlong **)(param_1 + 0x10)) {
    do {
      puVar1 = (undefined8 *)plVar3[3];
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      plVar3 = (longlong *)*plVar3;
    } while (plVar3 != (longlong *)*(longlong *)(param_1 + 0x10));
  }
  plVar3 = *(longlong **)(param_1 + 0x10);
  plVar2 = (longlong *)*plVar3;
  *plVar3 = (longlong)plVar3;
  *(longlong *)(*(longlong *)(param_1 + 0x10) + 8) = *(longlong *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (plVar2 != *(longlong **)(param_1 + 0x10)) {
    do {
      plVar3 = (longlong *)*plVar2;
      operator_delete(plVar2);
      plVar2 = plVar3;
    } while (plVar3 != (longlong *)*(longlong *)(param_1 + 0x10));
  }
  local_res8 = *(undefined8 *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x28) != *(longlong *)(param_1 + 0x30)) {
    *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x28);
  }
  FUN_18002a890((longlong *)(param_1 + 0x28),*(undefined8 **)(param_1 + 0x28),0x10,&local_res8);
  *(undefined8 *)(param_1 + 0x48) = 7;
  *(undefined8 *)(param_1 + 0x50) = 8;
  return;
}



// ===== sub_72A00  FUN_180072a00  size=234 =====

undefined8 FUN_180072a00(longlong param_1,undefined8 *param_2)

{
  long lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long local_res10 [2];
  longlong local_res18;
  longlong local_28;
  undefined8 *local_20;
  
  uVar5 = 0;
  if (param_2 != (undefined8 *)0x0) {
    lVar1 = *(long *)(param_2 + 1);
    lVar2 = *(longlong *)(param_1 + 0x10);
    local_res10[0] = lVar1;
    FUN_180074d50(param_1 + 8,&local_res18,local_res10);
    if (local_res18 == lVar2) {
      lVar2 = **(longlong **)(param_1 + 0x10);
      local_28._0_4_ = lVar1;
      local_20 = param_2;
      puVar4 = FUN_1800756e0(lVar2,*(undefined8 *)(lVar2 + 8),(undefined4 *)&local_28);
      if (*(longlong *)(param_1 + 0x18) == 0xffffffffffffffe) {
        std::_Xlength_error("list<T> too long");
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return uVar5;
      }
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      *(undefined8 **)(lVar2 + 8) = puVar4;
      *(undefined8 **)puVar4[1] = puVar4;
      FUN_180072cd0(param_1 + 8,&local_28,
                    (long *)((longlong *)**(undefined8 **)(param_1 + 0x10) + 2),
                    (longlong *)**(undefined8 **)(param_1 + 0x10));
      uVar5 = 1;
    }
    else {
      (**(code **)*param_2)(param_2,1);
    }
  }
  return uVar5;
}



// ===== sub_72AF0  FUN_180072af0  size=295 =====

undefined8 FUN_180072af0(longlong param_1,long param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ldiv_t lVar3;
  uint uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong extraout_RAX;
  ulonglong uVar7;
  ldiv_t local_res8;
  long local_res10 [2];
  
  local_res10[0] = param_2;
  plVar5 = FUN_180074d50(param_1 + 8,(longlong *)&local_res8,local_res10);
  lVar3 = local_res8;
  if (local_res8 == *(ldiv_t *)(param_1 + 0x10)) {
    return (ulonglong)plVar5 & 0xffffffffffffff00;
  }
  puVar1 = *(undefined8 **)((longlong)local_res8 + 0x18);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  local_res8 = ldiv(*(long *)((longlong)local_res8 + 0x10),0x1f31d);
  uVar4 = local_res8.rem * 0x41a7 + local_res8.quot * -0xb14;
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 + 0x7fffffff;
  }
  uVar6 = (ulonglong)uVar4;
  uVar7 = (longlong)(int)uVar4 & *(ulonglong *)(param_1 + 0x48);
  if (*(ulonglong *)(param_1 + 0x50) <= uVar7) {
    uVar6 = -(*(ulonglong *)(param_1 + 0x48) >> 1) - 1;
    uVar7 = uVar7 + uVar6;
  }
  lVar2 = *(longlong *)(param_1 + 0x28);
  if (*(ldiv_t *)(lVar2 + 8 + uVar7 * 0x10) == lVar3) {
    if (*(ldiv_t *)(lVar2 + uVar7 * 0x10) == lVar3) {
      *(undefined8 *)(lVar2 + uVar7 * 0x10) = *(undefined8 *)(param_1 + 0x10);
      uVar6 = *(ulonglong *)(param_1 + 0x10);
      *(ulonglong *)(*(longlong *)(param_1 + 0x28) + 8 + uVar7 * 0x10) = uVar6;
    }
    else {
      uVar6 = *(ulonglong *)((longlong)lVar3 + 8);
      *(ulonglong *)(lVar2 + 8 + uVar7 * 0x10) = uVar6;
    }
  }
  else if (*(ldiv_t *)(lVar2 + uVar7 * 0x10) == lVar3) {
    uVar6 = *(ulonglong *)lVar3;
    *(ulonglong *)(lVar2 + uVar7 * 0x10) = uVar6;
  }
  if (lVar3 != *(ldiv_t *)(param_1 + 0x10)) {
    **(ulonglong **)((longlong)lVar3 + 8) = *(ulonglong *)lVar3;
    *(ulonglong *)(*(ulonglong *)lVar3 + 8) = *(ulonglong *)((longlong)lVar3 + 8);
    operator_delete((void *)lVar3);
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + -1;
    uVar6 = extraout_RAX;
  }
  return CONCAT71((int7)(uVar6 >> 8),1);
}



// ===== sub_72C20  FUN_180072c20  size=167 =====

undefined2 * FUN_180072c20(undefined2 *param_1)

{
  void *pvVar1;
  undefined2 local_res8;
  char *local_res10;
  undefined **local_20 [3];
  
  local_res8 = SUB82(param_1,0);
  *param_1 = local_res8;
  *(undefined8 *)(param_1 + 8) = 0;
  pvVar1 = operator_new(0x20);
  if (pvVar1 == (void *)0x0) {
    local_res10 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res10);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(void **)(param_1 + 4) = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(longlong *)(*(longlong *)(param_1 + 4) + 8) = *(longlong *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  FUN_180029190((longlong)param_1,8);
  return param_1;
}



// ===== sub_72CD0  FUN_180072cd0  size=370 =====

longlong * FUN_180072cd0(longlong param_1,longlong *param_2,long *param_3,longlong *param_4)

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
    FUN_180075480(param_1 + 8,lVar6,param_1 + 8,(longlong)param_4,*param_4);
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
  FUN_180072e50(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_72E50  FUN_180072e50  size=221 =====

/* WARNING: Removing unreachable block (ram,0x000180072ee1) */

void FUN_180072e50(longlong param_1)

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
    FUN_180072f30(param_1,*(longlong *)(param_1 + 8));
  }
  return;
}



// ===== sub_72F30  FUN_180072f30  size=100 =====

void FUN_180072f30(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_18 [2];
  
  if (**(longlong **)(param_1 + 8) != param_2) {
    plVar1 = *(longlong **)(param_2 + 8);
    do {
      plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
      FUN_180072cd0(param_1,local_18,(long *)(plVar2 + 2),plVar2);
    } while (plVar2 != plVar1);
  }
  return;
}



// ===== sub_72FA0  FUN_180072fa0  size=39 =====

undefined8 * FUN_180072fa0(undefined8 *param_1,byte param_2)

{
  *param_1 = CSkillFilter::vftable;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_73010  FUN_180073010  size=201 =====

undefined8 * FUN_180073010(long param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long local_res8 [2];
  undefined8 *local_res10 [3];
  
  local_res8[0] = param_1;
  if ((DAT_1800b83c8 & 1) == 0) {
    DAT_1800b83c8 = DAT_1800b83c8 | 1;
    FUN_1800736d0((undefined2 *)local_res10);
    atexit(FUN_18008a5a0);
  }
  plVar1 = (longlong *)FUN_180073570(0x1800b81e0,local_res8);
  puVar2 = (undefined8 *)*plVar1;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = operator_new(0x60);
    local_res10[0] = puVar2;
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = CSkillFilterPool::vftable;
      FUN_1800734c0((undefined2 *)(puVar2 + 1));
    }
    if ((DAT_1800b83c8 & 1) == 0) {
      DAT_1800b83c8 = DAT_1800b83c8 | 1;
      FUN_1800736d0((undefined2 *)local_res10);
      atexit(FUN_18008a5a0);
    }
    puVar3 = (undefined8 *)FUN_180073570(0x1800b81e0,local_res8);
    *puVar3 = puVar2;
  }
  return puVar2;
}



// ===== sub_730E0  FUN_1800730e0  size=388 =====

/* WARNING: Removing unreachable block (ram,0x00018007320b) */
/* WARNING: Removing unreachable block (ram,0x000180073210) */
/* WARNING: Removing unreachable block (ram,0x000180073223) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800730e0(void)

{
  undefined8 *puVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *local_res8 [4];
  
  if ((DAT_1800b83c8 & 1) == 0) {
    DAT_1800b83c8 = DAT_1800b83c8 | 1;
    FUN_1800736d0((undefined2 *)local_res8);
    atexit(FUN_18008a5a0);
  }
  plVar4 = DAT_1800b81e8;
  uVar3 = DAT_1800b83c8;
  while( true ) {
    plVar4 = (longlong *)*plVar4;
    if ((uVar3 & 1) == 0) {
      DAT_1800b83c8 = uVar3 | 1;
      FUN_1800736d0((undefined2 *)local_res8);
      atexit(FUN_18008a5a0);
      uVar3 = DAT_1800b83c8;
    }
    if (plVar4 == DAT_1800b81e8) break;
    puVar1 = (undefined8 *)plVar4[3];
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
      uVar3 = DAT_1800b83c8;
    }
  }
  if ((uVar3 & 1) == 0) {
    DAT_1800b83c8 = uVar3 | 1;
    FUN_1800736d0((undefined2 *)local_res8);
    atexit(FUN_18008a5a0);
  }
  plVar4 = (longlong *)*DAT_1800b81e8;
  *DAT_1800b81e8 = (longlong)DAT_1800b81e8;
  DAT_1800b81e8[1] = (longlong)DAT_1800b81e8;
  _DAT_1800b81f0 = 0;
  if (plVar4 != DAT_1800b81e8) {
    do {
      plVar2 = (longlong *)*plVar4;
      operator_delete(plVar4);
      plVar4 = plVar2;
    } while (plVar2 != DAT_1800b81e8);
  }
  if (DAT_1800b8200 != DAT_1800b8208) {
    DAT_1800b8208 = DAT_1800b8200;
  }
  local_res8[0] = DAT_1800b81e8;
  FUN_18002a890((longlong *)&DAT_1800b8200,DAT_1800b8200,0x10,local_res8);
  _DAT_1800b8220 = 7;
  _DAT_1800b8228 = 8;
  return;
}



// ===== sub_73270  FUN_180073270  size=48 =====

undefined8 * FUN_180073270(undefined8 *param_1,uint param_2)

{
  FUN_180073300(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_732A0  FUN_1800732a0  size=84 =====

void FUN_1800732a0(longlong param_1)

{
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_180073660((longlong *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x0001800732ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_1 + 8));
  return;
}



// ===== sub_73300  FUN_180073300  size=123 =====

void FUN_180073300(undefined8 *param_1)

{
  *param_1 = CSkillFilterPool::vftable;
  FUN_180073660(param_1 + 2);
  FUN_180029190((longlong)(param_1 + 1),8);
  if ((void *)param_1[5] != (void *)0x0) {
    operator_delete((void *)param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_180073660(param_1 + 2);
                    /* WARNING: Could not recover jumptable at 0x000180073374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)param_1[2]);
  return;
}



// ===== sub_73380  FUN_180073380  size=232 =====

undefined8 FUN_180073380(longlong param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long local_res8 [2];
  long local_res10 [2];
  longlong local_res18;
  longlong local_50 [2];
  undefined4 local_40 [10];
  
  uVar5 = 0;
  local_res8[0] = *(long *)(param_2 + 8);
  lVar1 = *(longlong *)(param_1 + 0x10);
  local_res10[0] = local_res8[0];
  FUN_180074d50(param_1 + 8,&local_res18,local_res8);
  if (local_res18 == lVar1) {
    puVar3 = FUN_1800737b0(local_40,local_res10,param_2);
    lVar1 = **(longlong **)(param_1 + 0x10);
    puVar4 = FUN_180073b70(lVar1,*(undefined8 *)(lVar1 + 8),puVar3);
    if (*(longlong *)(param_1 + 0x18) == 0x7fffffffffffffe) {
      std::_Xlength_error("list<T> too long");
      pcVar2 = (code *)swi(3);
      uVar5 = (*pcVar2)();
      return uVar5;
    }
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
    *(undefined8 **)(lVar1 + 8) = puVar4;
    *(undefined8 **)puVar4[1] = puVar4;
    FUN_1800737f0(param_1 + 8,local_50,(long *)(**(longlong **)(param_1 + 0x10) + 0x10),
                  (longlong *)**(longlong **)(param_1 + 0x10));
    uVar5 = 1;
  }
  return uVar5;
}



// ===== sub_73480  FUN_180073480  size=60 =====

longlong FUN_180073480(longlong param_1,long param_2)

{
  longlong local_res8;
  long local_res10 [6];
  
  local_res10[0] = param_2;
  FUN_180074d50(param_1 + 8,&local_res8,local_res10);
  if (local_res8 == *(longlong *)(param_1 + 0x10)) {
    return 0;
  }
  return local_res8 + 0x18;
}



// ===== sub_734C0  FUN_1800734c0  size=167 =====

undefined2 * FUN_1800734c0(undefined2 *param_1)

{
  void *pvVar1;
  undefined2 local_res8;
  char *local_res10;
  undefined **local_20 [3];
  
  local_res8 = SUB82(param_1,0);
  *param_1 = local_res8;
  *(undefined8 *)(param_1 + 8) = 0;
  pvVar1 = operator_new(0x30);
  if (pvVar1 == (void *)0x0) {
    local_res10 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res10);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(void **)(param_1 + 4) = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(longlong *)(*(longlong *)(param_1 + 4) + 8) = *(longlong *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  FUN_180029190((longlong)param_1,8);
  return param_1;
}



// ===== sub_73570  FUN_180073570  size=181 =====

longlong FUN_180073570(longlong param_1,long *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong local_res8;
  undefined8 local_18;
  undefined8 local_10;
  
  FUN_180074d50(param_1,&local_res8,param_2);
  if (local_res8 == *(longlong *)(param_1 + 8)) {
    local_18._0_4_ = *param_2;
    local_10 = 0;
    lVar3 = **(longlong **)(param_1 + 8);
    puVar2 = FUN_1800756e0(lVar3,*(undefined8 *)(lVar3 + 8),(undefined4 *)&local_18);
    if (*(longlong *)(param_1 + 0x10) == 0xffffffffffffffe) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
    *(undefined8 **)(lVar3 + 8) = puVar2;
    *(undefined8 **)puVar2[1] = puVar2;
    FUN_180072cd0(param_1,&local_18,(long *)((longlong *)**(undefined8 **)(param_1 + 8) + 2),
                  (longlong *)**(undefined8 **)(param_1 + 8));
    local_res8 = CONCAT44(local_18._4_4_,(long)local_18);
  }
  return local_res8 + 0x18;
}



// ===== sub_73630  FUN_180073630  size=43 =====

void FUN_180073630(longlong *param_1)

{
  FUN_180073660(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180073654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)*param_1);
  return;
}



// ===== sub_73660  FUN_180073660  size=101 =====

void FUN_180073660(longlong *param_1)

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
      plVar2[3] = (longlong)CSkillFilter::vftable;
      operator_delete(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)*param_1);
  }
  return;
}



// ===== sub_736D0  FUN_1800736d0  size=201 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1800736d0(undefined2 *param_1)

{
  void *pvVar1;
  char *local_res8;
  undefined *local_res10;
  undefined **local_20 [3];
  
  local_res10 = &DAT_1800b81e0;
  _DAT_1800b81e0 = *param_1;
  _DAT_1800b81f0 = 0;
  pvVar1 = operator_new(0x20);
  if (pvVar1 == (void *)0x0) {
    local_res8 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res8);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  DAT_1800b81e8 = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(void **)((longlong)DAT_1800b81e8 + 8) = DAT_1800b81e8;
  DAT_1800b8200 = 0;
  DAT_1800b8208 = 0;
  _DAT_1800b8210 = 0;
  _DAT_1800b8230 = 0x3f800000;
  FUN_180029190(0x1800b81e0,8);
  return &DAT_1800b81e0;
}



// ===== sub_737B0  FUN_1800737b0  size=57 =====

undefined4 * FUN_1800737b0(undefined4 *param_1,undefined4 *param_2,longlong param_3)

{
  *param_1 = *param_2;
  *(undefined ***)(param_1 + 2) = CSkillFilter::vftable;
  param_1[4] = *(undefined4 *)(param_3 + 8);
  param_1[5] = *(undefined4 *)(param_3 + 0xc);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_3 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x19) = *(undefined1 *)(param_3 + 0x11);
  *(undefined1 *)((longlong)param_1 + 0x1a) = *(undefined1 *)(param_3 + 0x12);
  return param_1;
}



// ===== sub_737F0  FUN_1800737f0  size=381 =====

longlong * FUN_1800737f0(longlong param_1,longlong *param_2,long *param_3,longlong *param_4)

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
          param_4[3] = (longlong)CSkillFilter::vftable;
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
    FUN_180073a50(param_1 + 8,lVar6,param_1 + 8,(longlong)param_4,*param_4);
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
  FUN_180073970(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_73970  FUN_180073970  size=221 =====

/* WARNING: Removing unreachable block (ram,0x000180073a01) */

void FUN_180073970(longlong param_1)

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
    FUN_180073b00(param_1,*(longlong *)(param_1 + 8));
  }
  return;
}



// ===== sub_73A50  FUN_180073a50  size=168 =====

void FUN_180073a50(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 != param_3) {
    if (*(longlong *)(param_1 + 8) == 0x7fffffffffffffe) {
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



// ===== sub_73B00  FUN_180073b00  size=100 =====

void FUN_180073b00(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_18 [2];
  
  if (**(longlong **)(param_1 + 8) != param_2) {
    plVar1 = *(longlong **)(param_2 + 8);
    do {
      plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
      FUN_1800737f0(param_1,local_18,(long *)(plVar2 + 2),plVar2);
    } while (plVar2 != plVar1);
  }
  return;
}



// ===== sub_73B70  FUN_180073b70  size=197 =====

undefined8 * FUN_180073b70(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  char *local_res20;
  undefined **local_20 [3];
  
  puVar1 = operator_new(0x30);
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
    *(undefined4 *)(puVar1 + 2) = *param_3;
    puVar1[3] = CSkillFilter::vftable;
    *(undefined4 *)(puVar1 + 4) = param_3[4];
    *(undefined4 *)((longlong)puVar1 + 0x24) = param_3[5];
    *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(param_3 + 6);
    *(undefined1 *)((longlong)puVar1 + 0x29) = *(undefined1 *)((longlong)param_3 + 0x19);
    *(undefined1 *)((longlong)puVar1 + 0x2a) = *(undefined1 *)((longlong)param_3 + 0x1a);
  }
  return puVar1;
}



// ===== sub_73C40  FUN_180073c40  size=48 =====

undefined8 * FUN_180073c40(undefined8 *param_1,uint param_2)

{
  FUN_180073d10(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_73C70  FUN_180073c70  size=150 =====

undefined8 * FUN_180073c70(undefined8 *param_1,longlong param_2)

{
  *param_1 = CSkillGroup::vftable;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  FUN_1800286c0(param_1 + 2,(undefined8 *)(param_2 + 0x10),0,0xffffffffffffffff);
  param_1[10] = 7;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  FUN_1800286c0(param_1 + 7,(undefined8 *)(param_2 + 0x38),0,0xffffffffffffffff);
  return param_1;
}



// ===== sub_73D10  FUN_180073d10  size=116 =====

void FUN_180073d10(undefined8 *param_1)

{
  *param_1 = CSkillGroup::vftable;
  if (7 < (ulonglong)param_1[10]) {
    operator_delete((void *)param_1[7]);
  }
  param_1[10] = 7;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  if (7 < (ulonglong)param_1[5]) {
    operator_delete((void *)param_1[2]);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== sub_73D90  FUN_180073d90  size=111 =====

uint FUN_180073d90(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 & 0xffffff;
  switch(param_1) {
  case 1:
    return uVar1 | 0x1000000;
  case 2:
    return uVar1 | 0x2000000;
  case 3:
    return uVar1 | 0x3000000;
  case 5:
    return uVar1 | 0x5000000;
  case 6:
    return uVar1 | 0x6000000;
  case 7:
    return uVar1 | 0x7000000;
  case 8:
    return uVar1 | 0x8000000;
  case 9:
    return uVar1 | 0x9000000;
  case 10:
    uVar1 = uVar1 | 0xa000000;
  }
  return uVar1;
}



// ===== sub_73E30  FUN_180073e30  size=566 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180073e30(longlong param_1,undefined4 param_2)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  short *psVar8;
  undefined1 auStack_a8 [32];
  void *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_a8;
  FUN_1800749d0((longlong *)(param_1 + 0x10));
  FUN_180029190(param_1 + 8,8);
  FUN_18002e830((longlong *)(param_1 + 0x88));
  FUN_180029190(param_1 + 0x80,8);
  FUN_1800784e0((undefined8 *)(param_1 + 0x60));
  uVar7 = 0;
  switch(param_2) {
  case 1:
    uVar7 = 0x69;
    *(undefined ***)(param_1 + 0xe0) = &PTR_DAT_1800b4220;
    break;
  case 2:
    uVar7 = 0x6c;
    *(undefined ***)(param_1 + 0xe0) = &PTR_DAT_1800b4ba0;
    break;
  case 3:
    uVar7 = 0x62;
    *(undefined ***)(param_1 + 0xe0) = &PTR_DAT_1800b4570;
    break;
  default:
    *(undefined8 *)(param_1 + 0xe0) = 0;
    break;
  case 5:
    uVar7 = 100;
    *(undefined ***)(param_1 + 0xe0) = &PTR_DAT_1800b4880;
    break;
  case 6:
    uVar7 = 0x66;
    *(undefined ***)(param_1 + 0xe0) = &PTR_DAT_1800b55d0;
    break;
  case 7:
    uVar7 = 0x6f;
    *(undefined ***)(param_1 + 0xe0) = &PTR_DAT_1800b4f00;
    break;
  case 8:
    uVar7 = 0x6a;
    *(undefined ***)(param_1 + 0xe0) = &PTR_DAT_1800b5280;
    break;
  case 9:
    uVar7 = 0x5c;
    *(undefined ***)(param_1 + 0xe0) = &PTR_DAT_1800b5900;
    break;
  case 10:
    uVar7 = 0x66;
    *(undefined ***)(param_1 + 0xe0) = &PTR_DAT_1800b5be0;
  }
  uVar3 = FUN_180073d90(param_2,0);
  *(uint *)(param_1 + 0xd8) = uVar3;
  if (uVar7 != 0) {
    lVar6 = 0;
    uVar5 = (ulonglong)uVar7;
    do {
      psVar2 = *(short **)(lVar6 + *(longlong *)(param_1 + 0xe0));
      local_48 = 7;
      local_50 = 0;
      local_60 = 0;
      uVar4 = 0xffffffffffffffff;
      psVar8 = psVar2;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        sVar1 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0((ulonglong *)&local_60,psVar2,~uVar4 - 1);
      local_88 = (void *)0x0;
      local_80 = 0;
      local_78 = 0;
      FUN_180076910((ulonglong *)(param_1 + 0x60),(longlong *)&local_88,(undefined8 *)&local_60);
      if (local_88 != (void *)0x0) {
        operator_delete(local_88);
      }
      if (7 < local_48) {
        operator_delete((void *)CONCAT62(uStack_5e,local_60));
      }
      lVar6 = lVar6 + 8;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}



// ===== sub_74090  FUN_180074090  size=219 =====

undefined8 * FUN_180074090(long param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long local_res8 [2];
  undefined8 *local_res10;
  
  local_res8[0] = param_1;
  if ((DAT_1800b81d8 & 1) == 0) {
    DAT_1800b81d8 = DAT_1800b81d8 | 1;
    FUN_180074c80((undefined2 *)&local_res10);
    atexit(FUN_18008a5f0);
  }
  plVar1 = (longlong *)FUN_1800748e0(0x1800b8180,local_res8);
  puVar2 = (undefined8 *)*plVar1;
  if (puVar2 == (undefined8 *)0x0) {
    local_res10 = operator_new(0xe8);
    if (local_res10 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = FUN_180074300(local_res10);
    }
    FUN_180073e30((longlong)puVar2,param_1);
    if ((DAT_1800b81d8 & 1) == 0) {
      DAT_1800b81d8 = DAT_1800b81d8 | 1;
      FUN_180074c80((undefined2 *)&local_res10);
      atexit(FUN_18008a5f0);
    }
    puVar3 = (undefined8 *)FUN_1800748e0(0x1800b8180,local_res8);
    *puVar3 = puVar2;
  }
  return puVar2;
}



// ===== sub_74170  FUN_180074170  size=388 =====

/* WARNING: Removing unreachable block (ram,0x00018007429b) */
/* WARNING: Removing unreachable block (ram,0x0001800742a0) */
/* WARNING: Removing unreachable block (ram,0x0001800742b3) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180074170(void)

{
  undefined8 *puVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *local_res8 [4];
  
  if ((DAT_1800b81d8 & 1) == 0) {
    DAT_1800b81d8 = DAT_1800b81d8 | 1;
    FUN_180074c80((undefined2 *)local_res8);
    atexit(FUN_18008a5f0);
  }
  plVar4 = DAT_1800b8188;
  uVar3 = DAT_1800b81d8;
  while( true ) {
    plVar4 = (longlong *)*plVar4;
    if ((uVar3 & 1) == 0) {
      DAT_1800b81d8 = uVar3 | 1;
      FUN_180074c80((undefined2 *)local_res8);
      atexit(FUN_18008a5f0);
      uVar3 = DAT_1800b81d8;
    }
    if (plVar4 == DAT_1800b8188) break;
    puVar1 = (undefined8 *)plVar4[3];
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
      uVar3 = DAT_1800b81d8;
    }
  }
  if ((uVar3 & 1) == 0) {
    DAT_1800b81d8 = uVar3 | 1;
    FUN_180074c80((undefined2 *)local_res8);
    atexit(FUN_18008a5f0);
  }
  plVar4 = (longlong *)*DAT_1800b8188;
  *DAT_1800b8188 = (longlong)DAT_1800b8188;
  DAT_1800b8188[1] = (longlong)DAT_1800b8188;
  _DAT_1800b8190 = 0;
  if (plVar4 != DAT_1800b8188) {
    do {
      plVar2 = (longlong *)*plVar4;
      operator_delete(plVar4);
      plVar4 = plVar2;
    } while (plVar2 != DAT_1800b8188);
  }
  if (DAT_1800b81a0 != DAT_1800b81a8) {
    DAT_1800b81a8 = DAT_1800b81a0;
  }
  local_res8[0] = DAT_1800b8188;
  FUN_18002a890((longlong *)&DAT_1800b81a0,DAT_1800b81a0,0x10,local_res8);
  _DAT_1800b81c0 = 7;
  _DAT_1800b81c8 = 8;
  return;
}



// ===== sub_74300  FUN_180074300  size=128 =====

undefined8 * FUN_180074300(undefined8 *param_1)

{
  *param_1 = CSkillGroupPool::vftable;
  FUN_180074830((undefined2 *)(param_1 + 1));
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_18002e750((undefined2 *)(param_1 + 0x10));
  FUN_180074ad0(param_1 + 0xc,100);
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  return param_1;
}



// ===== sub_74380  FUN_180074380  size=48 =====

undefined8 * FUN_180074380(undefined8 *param_1,uint param_2)

{
  FUN_180074410(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_743B0  FUN_1800743b0  size=84 =====

void FUN_1800743b0(longlong param_1)

{
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_1800749d0((longlong *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x0001800743fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_1 + 8));
  return;
}



// ===== sub_74410  FUN_180074410  size=194 =====

void FUN_180074410(undefined8 *param_1)

{
  *param_1 = CSkillGroupPool::vftable;
  FUN_1800749d0(param_1 + 2);
  FUN_180029190((longlong)(param_1 + 1),8);
  FUN_18002e830(param_1 + 0x11);
  FUN_180029190((longlong)(param_1 + 0x10),8);
  FUN_1800784e0(param_1 + 0xc);
  FUN_180075bf0(param_1 + 0xc);
  if ((void *)param_1[5] != (void *)0x0) {
    operator_delete((void *)param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_1800749d0(param_1 + 2);
                    /* WARNING: Could not recover jumptable at 0x0001800744cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)param_1[2]);
  return;
}



// ===== sub_744E0  FUN_1800744e0  size=236 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1800744e0(longlong param_1,short *param_2)

{
  short sVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  short *psVar5;
  undefined1 auStack_68 [32];
  longlong local_48 [2];
  ulonglong local_38 [2];
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_10;
  
  local_48[1] = 0xfffffffffffffffe;
  local_10 = DAT_1800b4020 ^ (ulonglong)auStack_68;
  local_20 = 7;
  local_28 = 0;
  local_38[0]._0_2_ = 0;
  uVar4 = 0xffffffffffffffff;
  psVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0(local_38,param_2,~uVar4 - 1);
  FUN_180029ce0(param_1 + 0x80,local_48,(ushort *)local_38);
  if ((local_48[0] == *(longlong *)(param_1 + 0x88)) ||
     (uVar4 = *(ulonglong *)(local_48[0] + 0x38), uVar4 == 0xffffffffffffffff)) {
    lVar3 = 0;
  }
  else {
    if ((ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5) <= uVar4) {
      std::_Xout_of_range("invalid vector<T> subscript");
      pcVar2 = (code *)swi(3);
      lVar3 = (*pcVar2)();
      return lVar3;
    }
    lVar3 = uVar4 * 0x20 + *(longlong *)(param_1 + 0x60);
  }
  if (7 < local_20) {
    operator_delete((void *)CONCAT62(local_38[0]._2_6_,(ushort)local_38[0]));
  }
  return lVar3;
}



// ===== sub_745D0  FUN_1800745d0  size=80 =====

undefined8 * FUN_1800745d0(longlong param_1,long param_2)

{
  undefined8 *puVar1;
  longlong local_res8;
  long local_res10 [6];
  
  local_res10[0] = param_2;
  FUN_180074d50(param_1 + 8,&local_res8,local_res10);
  if ((local_res8 == *(longlong *)(param_1 + 0x10)) || (local_res8 == -0x18)) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    puVar1 = (undefined8 *)(local_res8 + 0x28);
    if (7 < *(ulonglong *)(local_res8 + 0x40)) {
      return (undefined8 *)*puVar1;
    }
  }
  return puVar1;
}



// ===== sub_74620  FUN_180074620  size=508 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180074620(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 uVar8;
  short *psVar9;
  ulonglong *puVar10;
  undefined1 auStack_e8 [32];
  longlong local_c8;
  longlong local_c0 [2];
  undefined8 local_b0;
  undefined4 local_a8 [2];
  undefined8 local_a0 [13];
  ulonglong local_38;
  
  local_b0 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_e8;
  uVar8 = 0;
  uVar1 = *(undefined4 *)(param_2 + 8);
  local_c8 = CONCAT44(local_c8._4_4_,uVar1);
  lVar2 = *(longlong *)(param_1 + 0x10);
  FUN_180074d50(param_1 + 8,local_c0,(long *)&local_c8);
  if (local_c0[0] == lVar2) {
    psVar9 = (short *)(param_2 + 0x10);
    if (7 < *(ulonglong *)(param_2 + 0x28)) {
      psVar9 = *(short **)psVar9;
    }
    uVar6 = FUN_180019b90(param_1,psVar9);
    if (uVar6 != 0xffffffff) {
      local_a8[0] = uVar1;
      FUN_180073c70(local_a0,param_2);
      lVar2 = **(longlong **)(param_1 + 0x10);
      pcVar7 = FUN_180075620(lVar2,*(undefined8 *)(lVar2 + 8),local_a8);
      if (*(longlong *)(param_1 + 0x18) == 0x276276276276275) {
        std::_Xlength_error("list<T> too long");
        pcVar5 = (code *)swi(3);
        uVar8 = (*pcVar5)();
        return uVar8;
      }
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      *(char **)(lVar2 + 8) = pcVar7;
      **(undefined8 **)(pcVar7 + 8) = pcVar7;
      FUN_180074ee0(param_1 + 8,local_c0,(long *)(**(longlong **)(param_1 + 0x10) + 0x10),
                    (longlong *)**(longlong **)(param_1 + 0x10));
      FUN_180073d10(local_a0);
      FUN_180074d50(param_1 + 8,local_c0,(long *)&local_c8);
      if (local_c0[0] == *(longlong *)(param_1 + 0x10)) {
        std::_Xout_of_range("invalid unordered_map<K, T> key");
        pcVar5 = (code *)swi(3);
        uVar8 = (*pcVar5)();
        return uVar8;
      }
      lVar2 = local_c0[0] + 0x18;
      *(uint *)(local_c0[0] + 0x24) = uVar6;
      puVar10 = (ulonglong *)((ulonglong)(uVar6 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
      plVar3 = (longlong *)puVar10[1];
      local_c8 = lVar2;
      if ((&local_c8 < plVar3) && (plVar4 = (longlong *)*puVar10, plVar4 <= &local_c8)) {
        if (plVar3 == (longlong *)puVar10[2]) {
          FUN_180028e80((longlong *)puVar10);
        }
        if ((undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          *(undefined8 *)puVar10[1] =
               *(undefined8 *)
                (*puVar10 + ((longlong)(auStack_e8 + (0x20 - (longlong)plVar4)) >> 3) * 8);
        }
      }
      else {
        if (plVar3 == (longlong *)puVar10[2]) {
          FUN_180028e80((longlong *)puVar10);
        }
        if ((longlong *)puVar10[1] != (longlong *)0x0) {
          *(longlong *)puVar10[1] = lVar2;
        }
      }
      puVar10[1] = puVar10[1] + 8;
      uVar8 = 1;
    }
  }
  return uVar8;
}



// ===== sub_74830  FUN_180074830  size=167 =====

undefined2 * FUN_180074830(undefined2 *param_1)

{
  void *pvVar1;
  undefined2 local_res8;
  char *local_res10;
  undefined **local_20 [3];
  
  local_res8 = SUB82(param_1,0);
  *param_1 = local_res8;
  *(undefined8 *)(param_1 + 8) = 0;
  pvVar1 = operator_new(0x78);
  if (pvVar1 == (void *)0x0) {
    local_res10 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res10);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(void **)(param_1 + 4) = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(longlong *)(*(longlong *)(param_1 + 4) + 8) = *(longlong *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  FUN_180029190((longlong)param_1,8);
  return param_1;
}



// ===== sub_748E0  FUN_1800748e0  size=181 =====

longlong FUN_1800748e0(longlong param_1,long *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong local_res8;
  undefined8 local_18;
  undefined8 local_10;
  
  FUN_180074d50(param_1,&local_res8,param_2);
  if (local_res8 == *(longlong *)(param_1 + 8)) {
    local_18._0_4_ = *param_2;
    local_10 = 0;
    lVar3 = **(longlong **)(param_1 + 8);
    puVar2 = FUN_1800756e0(lVar3,*(undefined8 *)(lVar3 + 8),(undefined4 *)&local_18);
    if (*(longlong *)(param_1 + 0x10) == 0xffffffffffffffe) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
    *(undefined8 **)(lVar3 + 8) = puVar2;
    *(undefined8 **)puVar2[1] = puVar2;
    FUN_180075060(param_1,&local_18,(long *)((longlong *)**(undefined8 **)(param_1 + 8) + 2),
                  (longlong *)**(undefined8 **)(param_1 + 8));
    local_res8 = CONCAT44(local_18._4_4_,(long)local_18);
  }
  return local_res8 + 0x18;
}



// ===== sub_749A0  FUN_1800749a0  size=43 =====

void FUN_1800749a0(longlong *param_1)

{
  FUN_1800749d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800749c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)*param_1);
  return;
}



// ===== sub_749D0  FUN_1800749d0  size=205 =====

void FUN_1800749d0(longlong *param_1)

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
      plVar2[3] = (longlong)CSkillGroup::vftable;
      if (7 < (ulonglong)plVar2[0xd]) {
        operator_delete((void *)plVar2[10]);
      }
      plVar2[0xd] = 7;
      plVar2[0xc] = 0;
      *(undefined2 *)(plVar2 + 10) = 0;
      if (7 < (ulonglong)plVar2[8]) {
        operator_delete((void *)plVar2[5]);
      }
      plVar2[8] = 7;
      plVar2[7] = 0;
      *(undefined2 *)(plVar2 + 5) = 0;
      operator_delete(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)*param_1);
  }
  return;
}



// ===== sub_74AA0  FUN_180074aa0  size=42 =====

void FUN_180074aa0(undefined8 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_74AD0  FUN_180074ad0  size=268 =====

void FUN_180074ad0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  char *pcVar4;
  char *local_res10;
  undefined **local_20 [3];
  
  if (0x7ffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 5) < param_2) {
    local_res10 = (char *)0x0;
    if (param_2 != 0) {
      local_res10 = operator_new(param_2 << 5);
      if (local_res10 == (char *)0x0) {
        std::exception::exception((exception *)local_20,&local_res10);
        local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
      }
    }
    pcVar4 = local_res10;
    FUN_1800755a0((undefined8 *)*param_1,(undefined8 *)param_1[1],(undefined8 *)local_res10);
    puVar1 = (undefined8 *)param_1[1];
    puVar2 = (undefined8 *)*param_1;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180078570(puVar2,puVar1);
      operator_delete((void *)*param_1);
    }
    param_1[2] = (longlong)(pcVar4 + param_2 * 0x20);
    param_1[1] = (longlong)(pcVar4 + ((longlong)puVar1 - (longlong)puVar2 & 0xffffffffffffffe0));
    *param_1 = (longlong)pcVar4;
  }
  return;
}



// ===== sub_74BE0  FUN_180074be0  size=155 =====

void FUN_180074be0(ulonglong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  if ((param_2 < plVar1) && (plVar2 = (longlong *)*param_1, plVar2 <= param_2)) {
    if (plVar1 == (longlong *)param_1[2]) {
      FUN_180074e50((longlong *)param_1);
    }
    if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
      FUN_1800629b0((undefined8 *)param_1[1],
                    (longlong *)
                    (((longlong)param_2 - (longlong)plVar2 & 0xffffffffffffffe0U) + *param_1));
    }
  }
  else {
    if (plVar1 == (longlong *)param_1[2]) {
      FUN_180074e50((longlong *)param_1);
    }
    if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
      FUN_1800629b0((undefined8 *)param_1[1],param_2);
    }
  }
  param_1[1] = param_1[1] + 0x20;
  return;
}



// ===== sub_74C80  FUN_180074c80  size=201 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_180074c80(undefined2 *param_1)

{
  void *pvVar1;
  char *local_res8;
  undefined *local_res10;
  undefined **local_20 [3];
  
  local_res10 = &DAT_1800b8180;
  _DAT_1800b8180 = *param_1;
  _DAT_1800b8190 = 0;
  pvVar1 = operator_new(0x20);
  if (pvVar1 == (void *)0x0) {
    local_res8 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res8);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  DAT_1800b8188 = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(void **)((longlong)DAT_1800b8188 + 8) = DAT_1800b8188;
  DAT_1800b81a0 = 0;
  DAT_1800b81a8 = 0;
  _DAT_1800b81b0 = 0;
  _DAT_1800b81d0 = 0x3f800000;
  FUN_180029190(0x1800b8180,8);
  return &DAT_1800b8180;
}



// ===== sub_74D50  FUN_180074d50  size=256 =====

longlong * FUN_180074d50(longlong param_1,longlong *param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ldiv_t lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  int local_res8;
  
  lVar4 = ldiv(*param_3,0x1f31d);
  local_res8 = lVar4.quot;
  iVar3 = lVar4.rem * 0x41a7 + local_res8 * -0xb14;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0x7fffffff;
  }
  uVar7 = (longlong)iVar3 & *(ulonglong *)(param_1 + 0x40);
  if (*(ulonglong *)(param_1 + 0x48) <= uVar7) {
    uVar7 = uVar7 + (-1 - (*(ulonglong *)(param_1 + 0x40) >> 1));
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x20) + uVar7 * 0x10);
  puVar5 = puVar2;
  while( true ) {
    if (puVar2 == puVar1) {
      puVar6 = puVar1;
    }
    else {
      puVar6 = (undefined8 *)**(undefined8 **)(*(longlong *)(param_1 + 0x20) + 8 + uVar7 * 0x10);
    }
    if (puVar5 == puVar6) break;
    if (*(int *)(puVar5 + 2) == *param_3) {
      if (*param_3 == *(int *)(puVar5 + 2)) {
        *param_2 = (longlong)puVar5;
        return param_2;
      }
      *param_2 = (longlong)puVar1;
      return param_2;
    }
    puVar5 = (undefined8 *)*puVar5;
  }
  *param_2 = (longlong)puVar1;
  return param_2;
}



// ===== sub_74E50  FUN_180074e50  size=137 =====

void FUN_180074e50(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_1[1] - *param_1 >> 5;
  if (0x7fffffffffffffe < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = param_1[2] - *param_1 >> 5;
  if (uVar2 < uVar3) {
    if (0x7ffffffffffffff - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_180074ad0(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_180074ad0(param_1,uVar2);
  }
  return;
}



// ===== sub_74EE0  FUN_180074ee0  size=382 =====

longlong * FUN_180074ee0(longlong param_1,longlong *param_2,long *param_3,longlong *param_4)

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
          FUN_180073d10(param_4 + 3);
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
    FUN_1800752c0(param_1 + 8,lVar6,param_1 + 8,(longlong)param_4,*param_4);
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
  FUN_1800751e0(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_75060  FUN_180075060  size=370 =====

longlong * FUN_180075060(longlong param_1,longlong *param_2,long *param_3,longlong *param_4)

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
    FUN_180075480(param_1 + 8,lVar6,param_1 + 8,(longlong)param_4,*param_4);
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
  FUN_180075370(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_751E0  FUN_1800751e0  size=221 =====

/* WARNING: Removing unreachable block (ram,0x000180075271) */

void FUN_1800751e0(longlong param_1)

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
    FUN_180075530(param_1,*(longlong *)(param_1 + 8));
  }
  return;
}



// ===== sub_752C0  FUN_1800752c0  size=168 =====

void FUN_1800752c0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 != param_3) {
    if (*(longlong *)(param_1 + 8) == 0x276276276276275) {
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



// ===== sub_75370  FUN_180075370  size=272 =====

/* WARNING: Removing unreachable block (ram,0x000180075401) */

void FUN_180075370(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_res8;
  longlong local_18 [2];
  
  uVar4 = *(ulonglong *)(param_1 + 0x48);
  fVar5 = (float)*(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x10) < 0) {
    fVar5 = fVar5 + 1.8446744e+19;
  }
  fVar6 = (float)(longlong)uVar4;
  if ((longlong)uVar4 < 0) {
    fVar6 = fVar6 + 1.8446744e+19;
  }
  if (*(float *)(param_1 + 0x50) <= fVar5 / fVar6 && fVar5 / fVar6 != *(float *)(param_1 + 0x50)) {
    iVar3 = 0;
    do {
      if (0xffffffffffffffe < uVar4) break;
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 * 2;
    } while (iVar3 < 3);
    local_res8 = *(undefined8 *)(param_1 + 8);
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    FUN_18002a890((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),uVar4 * 2,
                  &local_res8);
    plVar1 = *(longlong **)(param_1 + 8);
    *(ulonglong *)(param_1 + 0x40) = uVar4 - 1;
    *(ulonglong *)(param_1 + 0x48) = uVar4;
    if ((longlong *)*plVar1 != plVar1) {
      plVar1 = (longlong *)plVar1[1];
      do {
        plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
        FUN_180075060(param_1,local_18,(long *)(plVar2 + 2),plVar2);
      } while (plVar2 != plVar1);
    }
  }
  return;
}



// ===== sub_75480  FUN_180075480  size=168 =====

void FUN_180075480(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 != param_3) {
    if (*(longlong *)(param_1 + 8) == 0xffffffffffffffe) {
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



// ===== sub_75530  FUN_180075530  size=100 =====

void FUN_180075530(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_18 [2];
  
  if (**(longlong **)(param_1 + 8) != param_2) {
    plVar1 = *(longlong **)(param_2 + 8);
    do {
      plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
      FUN_180074ee0(param_1,local_18,(long *)(plVar2 + 2),plVar2);
    } while (plVar2 != plVar1);
  }
  return;
}



// ===== sub_755A0  FUN_1800755a0  size=125 =====

undefined8 * FUN_1800755a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      if (param_3 != param_1) {
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        param_3[2] = param_1[2];
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
      }
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}



// ===== sub_75620  FUN_180075620  size=188 =====

char * FUN_180075620(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  char *pcVar1;
  char *local_res20;
  undefined **local_20 [3];
  
  pcVar1 = operator_new(0x78);
  if (pcVar1 == (char *)0x0) {
    local_res20 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res20);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(undefined8 *)pcVar1 = param_1;
  *(undefined8 *)(pcVar1 + 8) = param_2;
  if (pcVar1 + 0x10 != (char *)0x0) {
    *(undefined4 *)(pcVar1 + 0x10) = *param_3;
    local_res20 = pcVar1;
    FUN_180073c70((undefined8 *)(pcVar1 + 0x18),(longlong)(param_3 + 2));
  }
  return pcVar1;
}



// ===== sub_756E0  FUN_1800756e0  size=161 =====

undefined8 * FUN_1800756e0(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  char *local_res20;
  undefined **local_20 [3];
  
  puVar1 = operator_new(0x20);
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
    *(undefined4 *)(puVar1 + 2) = *param_3;
    puVar1[3] = *(undefined8 *)(param_3 + 2);
  }
  return puVar1;
}



// ===== sub_75790  FUN_180075790  size=89 =====

undefined8 * FUN_180075790(undefined8 *param_1,uint param_2)

{
  *param_1 = CSkillSet::vftable;
  if (7 < (ulonglong)param_1[5]) {
    operator_delete((void *)param_1[2]);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_757F0  FUN_1800757f0  size=142 =====

undefined8 * FUN_1800757f0(undefined8 *param_1,longlong param_2)

{
  *param_1 = CSkillSet::vftable;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  FUN_1800286c0(param_1 + 2,(undefined8 *)(param_2 + 0x10),0,0xffffffffffffffff);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((longlong)param_1 + 0x39) = *(undefined1 *)(param_2 + 0x39);
  *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 0x40);
  *(undefined1 *)((longlong)param_1 + 0x41) = *(undefined1 *)(param_2 + 0x41);
  param_1[9] = *(undefined8 *)(param_2 + 0x48);
  param_1[10] = *(undefined8 *)(param_2 + 0x50);
  return param_1;
}



// ===== sub_75880  FUN_180075880  size=60 =====

void FUN_180075880(undefined8 *param_1)

{
  *param_1 = CSkillSet::vftable;
  if (7 < (ulonglong)param_1[5]) {
    operator_delete((void *)param_1[2]);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== sub_758C0  FUN_1800758c0  size=93 =====

bool FUN_1800758c0(longlong param_1)

{
  uint uVar1;
  char local_res8 [8];
  uint local_res10 [6];
  
  local_res10[0] = 1;
  local_res8[0] = '\0';
  uVar1 = 1;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x50) + 8))
              (*(longlong **)(param_1 + 0x50),local_res10,local_res8);
    if (local_res8[0] != '\0') {
      return *(uint *)(param_1 + 0x3c) == local_res10[0];
    }
    uVar1 = local_res10[0];
  }
  return (*(uint *)(param_1 + 0x3c) & uVar1) == uVar1;
}



// ===== sub_75920  FUN_180075920  size=142 =====

bool FUN_180075920(longlong param_1,char param_2,undefined1 param_3,undefined4 param_4,
                  undefined1 param_5)

{
  bool bVar1;
  undefined1 uVar2;
  
  *(char *)(param_1 + 0x38) = param_2;
  *(undefined1 *)(param_1 + 0x39) = param_3;
  if (*(char *)(*(longlong *)(param_1 + 0x48) + 0xd) == '\0') {
    if (param_2 == '\0') {
      param_4 = *(undefined4 *)(param_1 + 0x44);
    }
  }
  else {
    param_4 = 3;
  }
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined1 *)(param_1 + 0x40) = param_5;
  if ((*(char *)(*(longlong *)(param_1 + 0x48) + 0xc) == '\0') || (param_2 == '\0')) {
LAB_18007596c:
    if (*(char *)(param_1 + 0x40) == '\0') {
      uVar2 = 0;
      goto LAB_18007597b;
    }
  }
  else {
    bVar1 = FUN_1800758c0(param_1);
    if (!bVar1) goto LAB_18007596c;
  }
  uVar2 = 1;
LAB_18007597b:
  *(undefined1 *)(param_1 + 0x41) = uVar2;
  if ((*(char *)(param_1 + 0x38) == '\0') && (*(char *)(param_1 + 0x39) == '\0')) {
    bVar1 = FUN_1800758c0(param_1);
    if ((!bVar1) && ((*(char *)(param_1 + 0x40) == '\0' && (*(char *)(param_1 + 0x41) == '\0')))) {
      return false;
    }
  }
  return true;
}



// ===== sub_759B0  FUN_1800759b0  size=246 =====

ulonglong FUN_1800759b0(longlong *param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  uint3 uVar4;
  bool bVar5;
  uint uVar6;
  uint7 extraout_var;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  uint7 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  lVar2 = *param_1;
  lVar3 = *param_2;
  uVar6 = *(int *)(lVar3 + 8) - 90000;
  uVar4 = (uint3)(uVar6 >> 8);
  if (*(int *)(lVar2 + 8) - 90000U < 10000) {
    return (ulonglong)CONCAT31(uVar4,uVar6 < 10000);
  }
  if (uVar6 < 10000) {
    return CONCAT71((uint7)uVar4,1);
  }
  if (*(int *)(lVar2 + 8) - 20000U < 50000) {
    uVar1 = *(undefined8 *)(*(longlong *)(lVar2 + 0x48) + 0x78);
    uVar10 = (undefined4)uVar1;
    uVar11 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  else {
    uVar1 = *(undefined8 *)(*(longlong *)(lVar2 + 0x48) + 0x68);
    uVar10 = (undefined4)uVar1;
    uVar11 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  if (*(int *)(lVar3 + 8) - 20000U < 50000) {
    uVar1 = *(undefined8 *)(*(longlong *)(lVar3 + 0x48) + 0x78);
    uVar8 = (undefined4)uVar1;
    uVar9 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  else {
    uVar1 = *(undefined8 *)(*(longlong *)(lVar3 + 0x48) + 0x68);
    uVar8 = (undefined4)uVar1;
    uVar9 = (undefined4)((ulonglong)uVar1 >> 0x20);
  }
  bVar5 = FUN_1800758c0(lVar2);
  if ((!bVar5) || (bVar5 = FUN_1800758c0(lVar3), uVar7 = extraout_var, !bVar5)) {
    bVar5 = FUN_1800758c0(lVar2);
    uVar7 = extraout_var_00;
    if (bVar5) goto LAB_180075a6e;
    bVar5 = FUN_1800758c0(lVar3);
    uVar7 = extraout_var_01;
    if (bVar5) goto LAB_180075a85;
  }
  if ((double)CONCAT44(uVar11,uVar10) < (double)CONCAT44(uVar9,uVar8) ||
      (double)CONCAT44(uVar11,uVar10) == (double)CONCAT44(uVar9,uVar8)) {
LAB_180075a85:
    return (ulonglong)uVar7 << 8;
  }
LAB_180075a6e:
  return CONCAT71(uVar7,1);
}



// ===== sub_75AB0  FUN_180075ab0  size=161 =====

undefined8 * FUN_180075ab0(undefined8 *param_1)

{
  *param_1 = CSkillSetBroker::vftable;
  FUN_180076860((undefined2 *)(param_1 + 1));
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_18002e750((undefined2 *)(param_1 + 0x10));
  FUN_180074ad0(param_1 + 0xc,100);
  param_1[0x1b] = 0xffffffffffffffff;
  param_1[0x1c] = 0xffffffffffffffff;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 1;
  *(undefined1 *)((longlong)param_1 + 0xf4) = 0;
  return param_1;
}



// ===== sub_75B60  FUN_180075b60  size=48 =====

undefined8 * FUN_180075b60(undefined8 *param_1,uint param_2)

{
  FUN_180075c60(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_75B90  FUN_180075b90  size=84 =====

void FUN_180075b90(longlong param_1)

{
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_180076a60((longlong *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x000180075bdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_1 + 8));
  return;
}



// ===== sub_75BF0  FUN_180075bf0  size=111 =====

void FUN_180075bf0(undefined8 *param_1)

{
  if ((void *)param_1[8] != (void *)0x0) {
    operator_delete((void *)param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_18002e830(param_1 + 5);
  operator_delete((void *)param_1[5]);
  FUN_180076b00(param_1);
  return;
}



// ===== sub_75C60  FUN_180075c60  size=119 =====

void FUN_180075c60(undefined8 *param_1)

{
  *param_1 = CSkillSetBroker::vftable;
  FUN_180075e20((longlong)param_1);
  FUN_180075bf0(param_1 + 0xc);
  if ((void *)param_1[5] != (void *)0x0) {
    operator_delete((void *)param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_180076a60(param_1 + 2);
                    /* WARNING: Could not recover jumptable at 0x000180075cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)param_1[2]);
  return;
}



// ===== sub_75CE0  FUN_180075ce0  size=114 =====

longlong * FUN_180075ce0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  
  (**(code **)(*param_1 + 0x20))();
  plVar1 = (longlong *)**(longlong **)(param_2 + 0x10);
  if (plVar1 != *(longlong **)(param_2 + 0x10)) {
    do {
      FUN_1800760a0((longlong)param_1,(longlong)(plVar1 + 3));
      plVar1 = (longlong *)*plVar1;
    } while (plVar1 != (longlong *)*(longlong *)(param_2 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x1b) = *(undefined4 *)(param_2 + 0xd8);
  param_1[0x1d] = *(longlong *)(param_2 + 0xe8);
  return param_1;
}



// ===== sub_75D60  FUN_180075d60  size=180 =====

undefined8 * FUN_180075d60(longlong param_1,long param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong local_res8;
  long local_res10 [2];
  
  plVar2 = (undefined8 *)0x0;
  local_res10[0] = param_2;
  FUN_180074d50(param_1 + 8,&local_res8,local_res10);
  if ((local_res8 == *(longlong *)(param_1 + 0x10)) || (local_res8 == -0x18)) {
    lVar1 = *(longlong *)(param_1 + 0xe8);
    if (lVar1 != 0) {
      local_res10[0] = param_2;
      FUN_180074d50(lVar1 + 8,&local_res8,local_res10);
      if (((local_res8 != *(longlong *)(lVar1 + 0x10)) && (local_res8 != -0x18)) &&
         (plVar2 = (longlong *)(local_res8 + 0x28), 7 < *(ulonglong *)(local_res8 + 0x40))) {
        plVar2 = (longlong *)*plVar2;
      }
    }
  }
  else {
    plVar2 = (longlong *)(local_res8 + 0x28);
    if (7 < *(ulonglong *)(local_res8 + 0x40)) {
      return (undefined8 *)*plVar2;
    }
  }
  return plVar2;
}



// ===== sub_75E20  FUN_180075e20  size=117 =====

void FUN_180075e20(longlong param_1)

{
  FUN_180076a60((longlong *)(param_1 + 0x10));
  FUN_180029190(param_1 + 8,8);
  FUN_18002e830((longlong *)(param_1 + 0x88));
  FUN_180029190(param_1 + 0x80,8);
  FUN_1800784e0((undefined8 *)(param_1 + 0x60));
  *(undefined8 *)(param_1 + 0xe0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
  return;
}



// ===== sub_75EA0  FUN_180075ea0  size=170 =====

void FUN_180075ea0(longlong param_1)

{
  longlong *plVar1;
  void *pvVar2;
  longlong *plVar3;
  void *local_28;
  void *local_20;
  
  FUN_180076a60((longlong *)(param_1 + 0x10));
  FUN_180029190(param_1 + 8,8);
  plVar1 = *(longlong **)(param_1 + 0x68);
  for (plVar3 = *(longlong **)(param_1 + 0x60); plVar3 != plVar1; plVar3 = plVar3 + 4) {
    FUN_1800629b0(&local_28,plVar3);
    pvVar2 = local_28;
    if (local_28 != local_20) {
      memmove(local_28,local_20,0);
    }
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
  }
  *(undefined8 *)(param_1 + 0xe0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
  return;
}



// ===== sub_75F50  FUN_180075f50  size=332 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180075f50(longlong param_1)

{
  short sVar1;
  longlong lVar2;
  longlong extraout_RAX;
  longlong extraout_RAX_00;
  undefined8 uVar3;
  ulonglong uVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  short *psVar9;
  undefined1 auStack_a8 [32];
  void *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_a8;
  lVar2 = *(longlong *)(param_1 + 0xe8);
  uVar3 = 0;
  if (lVar2 != 0) {
    uVar6 = 0;
    uVar7 = (uint)(*(longlong *)(lVar2 + 0x68) - *(longlong *)(lVar2 + 0x60) >> 5);
    if (uVar7 != 0) {
      uVar8 = 0;
      do {
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xe8) + 0xe0);
        if ((lVar2 == 0) || (uVar6 == 0xffffffff)) {
          psVar5 = (short *)0x0;
        }
        else {
          psVar5 = *(short **)(lVar2 + (ulonglong)(uVar8 & 0xffffff) * 8);
        }
        local_48 = 7;
        local_50 = 0;
        local_60 = 0;
        uVar4 = 0xffffffffffffffff;
        psVar9 = psVar5;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          sVar1 = *psVar9;
          psVar9 = psVar9 + 1;
        } while (sVar1 != 0);
        FUN_1800299f0((ulonglong *)&local_60,psVar5,~uVar4 - 1);
        local_88 = (void *)0x0;
        local_80 = 0;
        local_78 = 0;
        lVar2 = FUN_180076910((ulonglong *)(param_1 + 0x60),(longlong *)&local_88,
                              (undefined8 *)&local_60);
        if (local_88 != (void *)0x0) {
          operator_delete(local_88);
          lVar2 = extraout_RAX;
        }
        if (7 < local_48) {
          operator_delete((void *)CONCAT62(uStack_5e,local_60));
          lVar2 = extraout_RAX_00;
        }
        uVar6 = uVar6 + 1;
        uVar8 = uVar8 + 1;
      } while (uVar6 < uVar7);
    }
    uVar3 = CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
  }
  return uVar3;
}



// ===== sub_760A0  FUN_1800760a0  size=539 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1800760a0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 uVar8;
  short *psVar9;
  ulonglong *puVar10;
  undefined1 auStack_d8 [32];
  longlong local_b8;
  longlong local_b0 [2];
  undefined8 local_a0;
  undefined4 local_98 [2];
  undefined **local_90 [2];
  void *local_80;
  ulonglong local_68;
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_d8;
  uVar8 = 0;
  uVar1 = *(undefined4 *)(param_2 + 8);
  local_b8 = CONCAT44(local_b8._4_4_,uVar1);
  lVar2 = *(longlong *)(param_1 + 0x10);
  FUN_180074d50(param_1 + 8,local_b0,(long *)&local_b8);
  if (local_b0[0] == lVar2) {
    psVar9 = (short *)(param_2 + 0x10);
    if (7 < *(ulonglong *)(param_2 + 0x28)) {
      psVar9 = *(short **)psVar9;
    }
    uVar6 = FUN_180019b90(*(longlong *)(param_1 + 0xe8),psVar9);
    if (uVar6 != 0xffffffff) {
      local_98[0] = uVar1;
      FUN_1800757f0(local_90,param_2);
      lVar2 = **(longlong **)(param_1 + 0x10);
      pcVar7 = FUN_180076e80(lVar2,*(undefined8 *)(lVar2 + 8),local_98);
      if (*(longlong *)(param_1 + 0x18) == 0x2aaaaaaaaaaaaa9) {
        std::_Xlength_error("list<T> too long");
        pcVar5 = (code *)swi(3);
        uVar8 = (*pcVar5)();
        return uVar8;
      }
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      *(char **)(lVar2 + 8) = pcVar7;
      **(undefined8 **)(pcVar7 + 8) = pcVar7;
      FUN_180076b80(param_1 + 8,local_b0,(long *)(**(longlong **)(param_1 + 0x10) + 0x10),
                    (longlong *)**(longlong **)(param_1 + 0x10));
      local_90[0] = CSkillSet::vftable;
      if (7 < local_68) {
        operator_delete(local_80);
      }
      FUN_180074d50(param_1 + 8,local_b0,(long *)&local_b8);
      if (local_b0[0] == *(longlong *)(param_1 + 0x10)) {
        std::_Xout_of_range("invalid unordered_map<K, T> key");
        pcVar5 = (code *)swi(3);
        uVar8 = (*pcVar5)();
        return uVar8;
      }
      lVar2 = local_b0[0] + 0x18;
      *(uint *)(local_b0[0] + 0x24) = uVar6;
      puVar10 = (ulonglong *)((ulonglong)(uVar6 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
      plVar3 = (longlong *)puVar10[1];
      local_b8 = lVar2;
      if ((&local_b8 < plVar3) && (plVar4 = (longlong *)*puVar10, plVar4 <= &local_b8)) {
        if (plVar3 == (longlong *)puVar10[2]) {
          FUN_180028e80((longlong *)puVar10);
        }
        if ((undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          *(undefined8 *)puVar10[1] =
               *(undefined8 *)
                (*puVar10 + ((longlong)(auStack_d8 + (0x20 - (longlong)plVar4)) >> 3) * 8);
        }
      }
      else {
        if (plVar3 == (longlong *)puVar10[2]) {
          FUN_180028e80((longlong *)puVar10);
        }
        if ((longlong *)puVar10[1] != (longlong *)0x0) {
          *(longlong *)puVar10[1] = lVar2;
        }
      }
      puVar10[1] = puVar10[1] + 8;
      *(longlong *)(local_b0[0] + 0x68) = param_1;
      uVar8 = 1;
    }
  }
  return uVar8;
}



// ===== sub_762C0  FUN_1800762c0  size=61 =====

void FUN_1800762c0(longlong param_1)

{
  *(undefined ***)(param_1 + 8) = CSkillSet::vftable;
  if (7 < *(ulonglong *)(param_1 + 0x30)) {
    operator_delete(*(void **)(param_1 + 0x18));
  }
  *(undefined8 *)(param_1 + 0x30) = 7;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  return;
}



// ===== sub_76300  FUN_180076300  size=93 =====

ulonglong FUN_180076300(longlong param_1,long param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong local_res8;
  long local_res10 [6];
  
  local_res10[0] = param_2;
  plVar1 = FUN_180074d50(param_1 + 8,&local_res8,local_res10);
  if ((local_res8 == *(longlong *)(param_1 + 0x10)) || (local_res8 + 0x18 == 0)) {
    return (ulonglong)plVar1 & 0xffffffffffffff00;
  }
  uVar2 = FUN_180076360(param_1,local_res8 + 0x18,'\0',0,0,'\x01');
  return uVar2;
}



// ===== sub_76360  FUN_180076360  size=500 =====

undefined8
FUN_180076360(longlong param_1,longlong param_2,char param_3,undefined1 param_4,undefined4 param_5,
             char param_6)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint7 extraout_var;
  uint7 extraout_var_00;
  longlong *plVar6;
  uint7 extraout_var_01;
  longlong *plVar7;
  longlong *plVar8;
  
  if (param_2 == 0) {
    return 0;
  }
  FUN_180075920(param_2,param_3,param_4,param_5,param_6);
  plVar6 = (longlong *)((ulonglong)extraout_var << 8);
  if (param_6 != '\0') {
    uVar5 = *(uint *)(param_2 + 0xc);
    iVar1 = *(int *)(param_2 + 8);
    plVar6 = (longlong *)(ulonglong)(iVar1 - 20000U);
    if (iVar1 - 20000U < 50000) {
      *(int *)(param_1 + 0xd8) = iVar1;
      *(uint *)(param_1 + 0xdc) = uVar5;
      plVar7 = (longlong *)((ulonglong)(uVar5 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
      plVar8 = (longlong *)plVar7[1];
      plVar7 = (longlong *)*plVar7;
      if (plVar7 != plVar8) {
        do {
          lVar2 = *plVar7;
          if (*(int *)(lVar2 + 8) != iVar1) {
            *(undefined2 *)(lVar2 + 0x38) = 0;
            uVar4 = 3;
            if (*(char *)(*(longlong *)(lVar2 + 0x48) + 0xd) == '\0') {
              uVar4 = *(undefined4 *)(lVar2 + 0x44);
            }
            *(undefined4 *)(lVar2 + 0x3c) = uVar4;
            *(undefined2 *)(lVar2 + 0x40) = 0;
            FUN_1800758c0(lVar2);
            plVar6 = (longlong *)((ulonglong)extraout_var_00 << 8);
          }
          plVar7 = plVar7 + 1;
        } while (plVar7 != plVar8);
        return CONCAT71((int7)((ulonglong)plVar6 >> 8),1);
      }
    }
    else {
      if (iVar1 - 80000U < 10000) {
        *(int *)(param_1 + 0xd8) = iVar1;
        *(uint *)(param_1 + 0xdc) = uVar5;
        return CONCAT71((uint7)(uint3)(iVar1 - 80000U >> 8),1);
      }
      plVar6 = (longlong *)(ulonglong)(iVar1 - 90000U);
      if (iVar1 - 90000U < 10000) {
        plVar6 = *(longlong **)(param_1 + 0x10);
        *(int *)(param_1 + 0xe0) = iVar1;
        *(uint *)(param_1 + 0xe4) = uVar5;
        plVar8 = (longlong *)*plVar6;
        if (plVar8 != plVar6) {
          do {
            uVar5 = (int)plVar8[4] - 20000;
            plVar6 = (longlong *)(ulonglong)uVar5;
            if ((uVar5 < 50000) &&
               ((((plVar6 = (longlong *)plVar8[0xc], *(char *)((longlong)plVar6 + 0xc) == '\0' ||
                  ((char)plVar8[10] == '\0')) && (*(char *)((longlong)plVar8 + 0x51) != '\0')) &&
                ((char)plVar6[0x10] == '\0')))) {
              *(undefined2 *)(plVar8 + 10) = 0x101;
              uVar4 = 3;
              if (*(char *)((longlong)plVar6 + 0xd) == '\0') {
                uVar4 = *(undefined4 *)((longlong)plVar8 + 0x54);
              }
              *(undefined4 *)((longlong)plVar8 + 0x54) = uVar4;
              *(undefined1 *)(plVar8 + 0xb) = 0;
              if (((*(char *)((longlong)plVar6 + 0xc) != '\0') &&
                  (bVar3 = FUN_1800758c0((longlong)(plVar8 + 3)), bVar3)) ||
                 ((char)plVar8[0xb] != '\0')) {
                plVar6 = (longlong *)0x1;
              }
              else {
                plVar6 = (longlong *)0x0;
              }
              *(char *)((longlong)plVar8 + 0x59) = (char)plVar6;
              if (((char)plVar8[10] == '\0') && (*(char *)((longlong)plVar8 + 0x51) == '\0')) {
                FUN_1800758c0((longlong)(plVar8 + 3));
                plVar6 = (longlong *)((ulonglong)extraout_var_01 << 8);
              }
            }
            plVar8 = (longlong *)*plVar8;
          } while (plVar8 != (longlong *)*(longlong *)(param_1 + 0x10));
        }
      }
    }
  }
  return CONCAT71((int7)((ulonglong)plVar6 >> 8),1);
}



// ===== sub_76560  FUN_180076560  size=85 =====

byte FUN_180076560(longlong param_1,uint param_2)

{
  longlong *plVar1;
  byte bVar2;
  undefined8 *puVar3;
  
  bVar2 = 0;
  if (((ulonglong)(param_2 & 0xffffff) <
       (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
     (param_2 != 0xffffffff)) {
    puVar3 = (undefined8 *)((ulonglong)(param_2 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
    for (plVar1 = (longlong *)*puVar3; plVar1 != (longlong *)puVar3[1]; plVar1 = plVar1 + 1) {
      bVar2 = bVar2 | *(byte *)(*plVar1 + 0x39);
    }
  }
  return bVar2;
}



// ===== sub_765C0  FUN_1800765c0  size=211 =====

byte FUN_1800765c0(longlong param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  longlong *plVar4;
  byte bVar5;
  bool bVar6;
  uint local_res8 [2];
  char local_res10 [8];
  
  bVar5 = 0;
  if (((ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5) <=
       (ulonglong)(param_2 & 0xffffff)) || (param_2 == 0xffffffff)) {
    return 0;
  }
  plVar4 = (longlong *)((ulonglong)(param_2 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
  plVar3 = (longlong *)*plVar4;
  if (plVar3 == (longlong *)plVar4[1]) {
    return 0;
  }
  do {
    lVar1 = *plVar3;
    local_res10[0] = '\0';
    local_res8[0] = 1;
    uVar2 = 1;
    if ((*(longlong *)(lVar1 + 0x50) == 0) ||
       ((**(code **)(**(longlong **)(lVar1 + 0x50) + 8))
                  (*(longlong **)(lVar1 + 0x50),local_res8,local_res10), uVar2 = local_res8[0],
       local_res10[0] == '\0')) {
      bVar6 = (*(uint *)(lVar1 + 0x3c) & uVar2) == uVar2;
    }
    else {
      bVar6 = *(uint *)(lVar1 + 0x3c) == local_res8[0];
    }
    plVar3 = plVar3 + 1;
    bVar5 = bVar5 | bVar6;
  } while (plVar3 != (longlong *)plVar4[1]);
  return bVar5;
}



// ===== sub_766A0  FUN_1800766a0  size=154 =====

longlong FUN_1800766a0(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_30;
  longlong *local_28;
  
  FUN_1800629b0(&local_30,
                (longlong *)((ulonglong)(param_2 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60))
               );
  FUN_180062fb0(local_30,local_28,(longlong)local_28 - (longlong)local_30 >> 3,FUN_1800759b0);
  for (plVar2 = local_30;
      (lVar1 = 0, plVar2 != local_28 && (lVar1 = *plVar2, *(char *)(lVar1 + 0x38) == '\0'));
      plVar2 = plVar2 + 1) {
  }
  if (local_30 != (longlong *)0x0) {
    operator_delete(local_30);
  }
  return lVar1;
}



// ===== sub_76740  FUN_180076740  size=244 =====

undefined8 FUN_180076740(longlong param_1,int param_2,char param_3)

{
  uint uVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  longlong *plVar3;
  undefined1 uVar4;
  longlong *plVar5;
  bool bVar6;
  uint local_res10 [2];
  char local_res18 [16];
  
  uVar2 = in_RAX & 0xffffffffffffff00;
  bVar6 = *(int *)(param_1 + 0xf0) != param_2;
  if (bVar6) {
    *(int *)(param_1 + 0xf0) = param_2;
    uVar2 = CONCAT71((int7)(in_RAX >> 8),1);
  }
  if (*(char *)(param_1 + 0xf4) == param_3) {
    if (!bVar6) {
      return CONCAT71((int7)(uVar2 >> 8),1);
    }
  }
  else {
    *(char *)(param_1 + 0xf4) = param_3;
  }
  plVar3 = *(longlong **)(param_1 + 0x10);
  plVar5 = (longlong *)*plVar3;
  if (plVar5 != plVar3) {
    do {
      uVar1 = (int)plVar5[4] - 90000;
      plVar3 = (longlong *)(ulonglong)uVar1;
      if (9999 < uVar1) {
        plVar3 = (longlong *)plVar5[0xd];
        local_res18[0] = '\0';
        local_res10[0] = 1;
        uVar1 = 1;
        if (plVar3 == (longlong *)0x0) {
LAB_1800767da:
          bVar6 = (*(uint *)((longlong)plVar5 + 0x54) & uVar1) == uVar1;
        }
        else {
          (**(code **)(*plVar3 + 8))(plVar3,local_res10,local_res18);
          if (local_res18[0] == '\0') {
            uVar1 = local_res10[0];
            goto LAB_1800767da;
          }
          bVar6 = *(uint *)((longlong)plVar5 + 0x54) == local_res10[0];
        }
        if ((bVar6) || ((char)plVar5[0xb] != '\0')) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        plVar3 = (longlong *)plVar5[0xc];
        if ((((*(char *)((longlong)plVar3 + 0xc) != '\0') && ((char)plVar5[10] != '\0')) &&
            (*(char *)((longlong)plVar5 + 0x51) != '\0')) || ((char)plVar5[0xb] != '\0')) {
          *(undefined1 *)((longlong)plVar5 + 0x59) = uVar4;
        }
      }
      plVar5 = (longlong *)*plVar5;
    } while (plVar5 != (longlong *)*(longlong *)(param_1 + 0x10));
  }
  return CONCAT71((int7)((ulonglong)plVar3 >> 8),1);
}



// ===== sub_76860  FUN_180076860  size=167 =====

undefined2 * FUN_180076860(undefined2 *param_1)

{
  void *pvVar1;
  undefined2 local_res8;
  char *local_res10;
  undefined **local_20 [3];
  
  local_res8 = SUB82(param_1,0);
  *param_1 = local_res8;
  *(undefined8 *)(param_1 + 8) = 0;
  pvVar1 = operator_new(0x70);
  if (pvVar1 == (void *)0x0) {
    local_res10 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res10);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(void **)(param_1 + 4) = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(longlong *)(*(longlong *)(param_1 + 4) + 8) = *(longlong *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  FUN_180029190((longlong)param_1,8);
  return param_1;
}



// ===== sub_76910  FUN_180076910  size=270 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180076910(ulonglong *param_1,longlong *param_2,undefined8 *param_3)

{
  code *pcVar1;
  char *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  longlong local_70 [2];
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong local_48;
  longlong local_38;
  ulonglong local_30;
  
  local_78 = 0xfffffffffffffffe;
  local_30 = DAT_1800b4020 ^ (ulonglong)auStack_98;
  lVar4 = (longlong)(param_1[1] - *param_1) >> 5;
  local_48 = 7;
  local_50 = 0;
  local_60 = 0;
  FUN_1800286c0((undefined8 *)&local_60,param_3,0,0xffffffffffffffff);
  lVar3 = *(longlong *)param_1[5];
  local_38 = lVar4;
  pcVar2 = FUN_18002eca0(lVar3,*(undefined8 *)(lVar3 + 8),(undefined8 *)&local_60);
  if (param_1[6] == 0x555555555555554) {
    std::_Xlength_error("list<T> too long");
    pcVar1 = (code *)swi(3);
    lVar3 = (*pcVar1)();
    return lVar3;
  }
  param_1[6] = param_1[6] + 1;
  *(char **)(lVar3 + 8) = pcVar2;
  **(undefined8 **)(pcVar2 + 8) = pcVar2;
  FUN_18002e8b0((longlong)(param_1 + 4),local_70,(ushort *)(*(longlong *)param_1[5] + 0x10),
                *(longlong **)param_1[5]);
  if (7 < local_48) {
    operator_delete((void *)CONCAT62(uStack_5e,local_60));
  }
  FUN_180074be0(param_1,param_2);
  return lVar4;
}



// ===== sub_76A30  FUN_180076a30  size=43 =====

void FUN_180076a30(longlong *param_1)

{
  FUN_180076a60(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180076a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)*param_1);
  return;
}



// ===== sub_76A60  FUN_180076a60  size=147 =====

void FUN_180076a60(longlong *param_1)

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
      plVar2[3] = (longlong)CSkillSet::vftable;
      if (7 < (ulonglong)plVar2[8]) {
        operator_delete((void *)plVar2[5]);
      }
      plVar2[8] = 7;
      plVar2[7] = 0;
      *(undefined2 *)(plVar2 + 5) = 0;
      operator_delete(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)*param_1);
  }
  return;
}



// ===== sub_76B00  FUN_180076b00  size=123 =====

void FUN_180076b00(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)param_1[1];
    for (; puVar2 != puVar1; puVar2 = puVar2 + 4) {
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete((void *)*puVar2);
      }
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
    }
    operator_delete((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_76B80  FUN_180076b80  size=422 =====

longlong * FUN_180076b80(longlong param_1,longlong *param_2,long *param_3,longlong *param_4)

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
          param_4[3] = (longlong)CSkillSet::vftable;
          if (7 < (ulonglong)param_4[8]) {
            operator_delete((void *)param_4[5]);
          }
          param_4[8] = 7;
          param_4[7] = 0;
          *(undefined2 *)(param_4 + 5) = 0;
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
    FUN_18002c440(param_1 + 8,lVar6,param_1 + 8,(longlong)param_4,*param_4);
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
  FUN_180076d30(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_76D30  FUN_180076d30  size=272 =====

/* WARNING: Removing unreachable block (ram,0x000180076dc1) */

void FUN_180076d30(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_res8;
  longlong local_18 [2];
  
  uVar4 = *(ulonglong *)(param_1 + 0x48);
  fVar5 = (float)*(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x10) < 0) {
    fVar5 = fVar5 + 1.8446744e+19;
  }
  fVar6 = (float)(longlong)uVar4;
  if ((longlong)uVar4 < 0) {
    fVar6 = fVar6 + 1.8446744e+19;
  }
  if (*(float *)(param_1 + 0x50) <= fVar5 / fVar6 && fVar5 / fVar6 != *(float *)(param_1 + 0x50)) {
    iVar3 = 0;
    do {
      if (0xffffffffffffffe < uVar4) break;
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 * 2;
    } while (iVar3 < 3);
    local_res8 = *(undefined8 *)(param_1 + 8);
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    FUN_18002a890((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),uVar4 * 2,
                  &local_res8);
    plVar1 = *(longlong **)(param_1 + 8);
    *(ulonglong *)(param_1 + 0x40) = uVar4 - 1;
    *(ulonglong *)(param_1 + 0x48) = uVar4;
    if ((longlong *)*plVar1 != plVar1) {
      plVar1 = (longlong *)plVar1[1];
      do {
        plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
        FUN_180076b80(param_1,local_18,(long *)(plVar2 + 2),plVar2);
      } while (plVar2 != plVar1);
    }
  }
  return;
}



// ===== sub_76E40  FUN_180076e40  size=57 =====

undefined8 * FUN_180076e40(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}



// ===== sub_76E80  FUN_180076e80  size=188 =====

char * FUN_180076e80(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  char *pcVar1;
  char *local_res20;
  undefined **local_20 [3];
  
  pcVar1 = operator_new(0x70);
  if (pcVar1 == (char *)0x0) {
    local_res20 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res20);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(undefined8 *)pcVar1 = param_1;
  *(undefined8 *)(pcVar1 + 8) = param_2;
  if (pcVar1 + 0x10 != (char *)0x0) {
    *(undefined4 *)(pcVar1 + 0x10) = *param_3;
    local_res20 = pcVar1;
    FUN_1800757f0((undefined8 *)(pcVar1 + 0x18),(longlong)(param_3 + 2));
  }
  return pcVar1;
}



// ===== sub_76F40  `scalar_deleting_destructor'  size=58 =====

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl std::bad_alloc::`scalar deleting destructor'(unsigned
   int) __ptr64
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release */

void * __thiscall std::bad_alloc::_scalar_deleting_destructor_(bad_alloc *this,uint param_1)

{
  *(undefined ***)this = CSkillSetChooser::vftable;
  FUN_180075c60((undefined8 *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ===== sub_76F80  FUN_180076f80  size=61 =====

longlong * FUN_180076f80(longlong *param_1,longlong param_2)

{
  FUN_180075ce0(param_1,param_2);
  *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0xf8);
  *(undefined4 *)((longlong)param_1 + 0xfc) = *(undefined4 *)(param_2 + 0xfc);
  return param_1;
}



// ===== sub_76FC0  FUN_180076fc0  size=31 =====

void FUN_180076fc0(longlong param_1)

{
  FUN_180075e20(param_1);
  *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
  return;
}



// ===== sub_76FE0  FUN_180076fe0  size=124 =====

ulonglong FUN_180076fe0(longlong param_1)

{
  longlong lVar1;
  ulonglong in_RAX;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  plVar2 = (longlong *)**(longlong **)(param_1 + 0x10);
  if (plVar2 != *(longlong **)(param_1 + 0x10)) {
    do {
      lVar1 = plVar2[10];
      *(undefined2 *)(plVar2 + 0xb) = 0;
      *(undefined2 *)(plVar2 + 10) = 0;
      *(char *)((longlong)plVar2 + 0x5a) = (char)lVar1;
      *(undefined4 *)((longlong)plVar2 + 0x5c) = *(undefined4 *)((longlong)plVar2 + 0x54);
      plVar2 = (longlong *)*plVar2;
    } while (plVar2 != (longlong *)*(longlong *)(param_1 + 0x10));
  }
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xe0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xf0) = 1;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  return CONCAT71((int7)((ulonglong)plVar2 >> 8),1);
}



// ===== sub_77060  FUN_180077060  size=123 =====

byte FUN_180077060(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong *plVar2;
  byte bVar3;
  byte bVar4;
  longlong *plVar5;
  
  bVar3 = 0;
  if (((ulonglong)(param_2 & 0xffffff) <
       (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
     (param_2 != 0xffffffff)) {
    plVar5 = (longlong *)((ulonglong)(param_2 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
    plVar2 = (longlong *)*plVar5;
    if (plVar2 != (longlong *)plVar5[1]) {
      do {
        lVar1 = *plVar2;
        bVar4 = 0;
        if ((((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
             (*(char *)(lVar1 + 0x38) != '\0')) && (*(char *)(lVar1 + 0x39) != '\0')) ||
           (*(char *)(lVar1 + 0x40) != '\0')) {
          *(undefined1 *)(lVar1 + 0x41) = 1;
          bVar4 = 1;
        }
        plVar2 = plVar2 + 1;
        bVar3 = bVar3 | bVar4;
      } while (plVar2 != (longlong *)plVar5[1]);
    }
  }
  return bVar3;
}



// ===== sub_770E0  FUN_1800770e0  size=255 =====

byte FUN_1800770e0(longlong param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  byte bVar3;
  longlong *plVar4;
  longlong *plVar5;
  byte bVar6;
  bool bVar7;
  uint local_res8 [2];
  char local_res10 [8];
  
  bVar6 = 0;
  if (((ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5) <=
       (ulonglong)(param_2 & 0xffffff)) || (param_2 == 0xffffffff)) {
    return 0;
  }
  plVar5 = (longlong *)((ulonglong)(param_2 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
  plVar4 = (longlong *)*plVar5;
  if (plVar4 == (longlong *)plVar5[1]) {
    return 0;
  }
  do {
    lVar1 = *plVar4;
    local_res10[0] = '\0';
    local_res8[0] = 1;
    uVar2 = 1;
    if (*(longlong *)(lVar1 + 0x50) == 0) {
LAB_180077170:
      bVar7 = (*(uint *)(lVar1 + 0x3c) & uVar2) == uVar2;
    }
    else {
      (**(code **)(**(longlong **)(lVar1 + 0x50) + 8))
                (*(longlong **)(lVar1 + 0x50),local_res8,local_res10);
      if (local_res10[0] == '\0') {
        uVar2 = local_res8[0];
        goto LAB_180077170;
      }
      bVar7 = *(uint *)(lVar1 + 0x3c) == local_res8[0];
    }
    if (bVar7) {
      lVar1 = *plVar4;
      bVar3 = 0;
      if ((((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
           (*(char *)(lVar1 + 0x38) != '\0')) && (*(char *)(lVar1 + 0x39) != '\0')) ||
         (*(char *)(lVar1 + 0x40) != '\0')) {
        *(undefined1 *)(lVar1 + 0x41) = 1;
        bVar3 = 1;
      }
      bVar6 = bVar6 | bVar3;
    }
    plVar4 = plVar4 + 1;
    if (plVar4 == (longlong *)plVar5[1]) {
      return bVar6;
    }
  } while( true );
}



// ===== sub_771E0  FUN_1800771e0  size=316 =====

byte FUN_1800771e0(longlong param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  longlong *plVar5;
  longlong *plVar6;
  byte bVar7;
  byte bVar8;
  
  bVar7 = 0;
  if (((ulonglong)(param_2 & 0xffffff) <
       (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
     (param_2 != 0xffffffff)) {
    plVar6 = (longlong *)((ulonglong)(param_2 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
    plVar5 = (longlong *)*plVar6;
    if (plVar5 != (longlong *)plVar6[1]) {
      do {
        lVar2 = *plVar5;
        bVar8 = 0;
        if ((((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
             (*(char *)(lVar2 + 0x38) != '\0')) && (*(char *)(lVar2 + 0x39) != '\0')) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 0;
          bVar8 = 1;
          iVar1 = *(int *)(*plVar5 + 0xc);
          if ((iVar1 == -1) || (*(int *)(param_1 + 0xf8) != iVar1)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          if ((iVar1 == -1) || (*(int *)(param_1 + 0xfc) != iVar1)) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
          if (bVar4 || bVar3) {
            iVar1 = *(int *)(*plVar5 + 8);
            if ((iVar1 - 20000U < 50000) || (iVar1 - 80000U < 10000)) {
              if (*(char *)(param_1 + 0x100) == '\0') {
                *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
              }
              else {
LAB_1800772e1:
                *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
                *(undefined1 *)(param_1 + 0x100) = 0;
              }
            }
            else if (iVar1 - 90000U < 10000) {
              if (*(char *)(param_1 + 0x100) != '\0') goto LAB_1800772e1;
              *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
            }
          }
        }
        plVar5 = plVar5 + 1;
        bVar7 = bVar7 | bVar8;
      } while (plVar5 != (longlong *)plVar6[1]);
    }
  }
  return bVar7;
}



// ===== sub_77320  FUN_180077320  size=809 =====

undefined1 FUN_180077320(longlong param_1,uint param_2,char param_3)

{
  char cVar1;
  longlong *plVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  longlong *plVar7;
  undefined1 uVar8;
  longlong local_res8;
  int local_res10 [2];
  
  uVar8 = 0;
  if (((ulonglong)(param_2 & 0xffffff) <
       (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
     (param_2 != 0xffffffff)) {
    plVar7 = (longlong *)((ulonglong)(param_2 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
    plVar2 = (longlong *)plVar7[1];
    plVar7 = (longlong *)*plVar7;
    if (plVar7 != plVar2) {
      while (*(char *)(*plVar7 + 0x41) == '\0') {
        plVar7 = plVar7 + 1;
        if (plVar7 == plVar2) {
          return 0;
        }
      }
      local_res10[0] = *(int *)(*plVar7 + 8);
      if (local_res10[0] - 20000U < 50000) {
        if (param_3 != '\0') {
          if (*(char *)(param_1 + 0x100) == '\0') {
            *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
          }
          else {
            *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
            *(undefined1 *)(param_1 + 0x100) = 0;
          }
        }
        if (*(int *)(param_1 + 0xf8) == -1) {
          lVar5 = 0;
          FUN_180074d50(param_1 + 8,&local_res8,local_res10);
          if (local_res8 != *(longlong *)(param_1 + 0x10)) {
            lVar5 = local_res8 + 0x18;
          }
          uVar8 = 1;
          cVar1 = *(char *)(*(longlong *)(lVar5 + 0x48) + 0x80);
          *(uint *)(param_1 + 0xf8) = param_2;
          if (cVar1 == '\0') {
            *(undefined4 *)(param_1 + 0xfc) = 0xc;
            *(undefined1 *)(param_1 + 0x100) = 1;
            return 1;
          }
        }
      }
      else if (local_res10[0] - 80000U < 10000) {
        if (param_3 != '\0') {
          if (*(char *)(param_1 + 0x100) == '\0') {
            *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
          }
          else {
            *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
            *(undefined1 *)(param_1 + 0x100) = 0;
          }
        }
        if (*(int *)(param_1 + 0xf8) == -1) {
          *(uint *)(param_1 + 0xf8) = param_2;
          *(undefined4 *)(param_1 + 0xfc) = 0xc;
          return 1;
        }
      }
      else if (local_res10[0] - 90000U < 10000) {
        if (param_3 != '\0') {
          if (*(char *)(param_1 + 0x100) == '\0') {
            *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
          }
          else {
            *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
            *(undefined1 *)(param_1 + 0x100) = 0;
          }
        }
        if (*(int *)(param_1 + 0xfc) == -1) {
          lVar5 = FUN_180073480(param_1,*(long *)(param_1 + 0xd8));
          if (lVar5 != 0) {
            plVar2 = *(longlong **)(lVar5 + 0x48);
            iVar4 = (**(code **)(*plVar2 + 8))(plVar2);
            if (iVar4 == 1) {
              bVar3 = *(byte *)(plVar2 + 0x10);
            }
            else {
              iVar4 = (**(code **)(*plVar2 + 8))(plVar2);
              if (iVar4 == 2) {
                bVar3 = *(byte *)(plVar2 + 0xe);
              }
              else {
                bVar3 = 1;
              }
            }
            if ((bVar3 & 1) == 0) {
              *(undefined4 *)(param_1 + 0xf8) = 0xb;
              *(uint *)(param_1 + 0xfc) = param_2;
              *(undefined1 *)(param_1 + 0x100) = 1;
              return 1;
            }
          }
          *(uint *)(param_1 + 0xfc) = param_2;
          return 1;
        }
      }
    }
  }
  else if ((param_2 & 0xffffff) == 0xb) {
    if (param_3 != '\0') {
      if (*(char *)(param_1 + 0x100) == '\0') {
        *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
      }
      else {
        *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
        *(undefined1 *)(param_1 + 0x100) = 0;
      }
    }
    if (*(int *)(param_1 + 0xf8) == -1) {
      *(uint *)(param_1 + 0xf8) = param_2;
      return 0;
    }
  }
  else if ((param_2 & 0xffffff) == 0xc) {
    if (param_3 != '\0') {
      if (*(char *)(param_1 + 0x100) == '\0') {
        *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
      }
      else {
        *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
        *(undefined1 *)(param_1 + 0x100) = 0;
      }
    }
    uVar6 = *(uint *)(param_1 + 0xfc);
    if (*(uint *)(param_1 + 0xfc) == 0xffffffff) {
      uVar6 = param_2;
    }
    *(uint *)(param_1 + 0xfc) = uVar6;
  }
  return uVar8;
}



// ===== sub_77650  FUN_180077650  size=85 =====

byte FUN_180077650(longlong param_1,uint param_2)

{
  longlong *plVar1;
  byte bVar2;
  undefined8 *puVar3;
  
  bVar2 = 0;
  if (((ulonglong)(param_2 & 0xffffff) <
       (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
     (param_2 != 0xffffffff)) {
    puVar3 = (undefined8 *)((ulonglong)(param_2 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
    for (plVar1 = (longlong *)*puVar3; plVar1 != (longlong *)puVar3[1]; plVar1 = plVar1 + 1) {
      bVar2 = bVar2 | *(byte *)(*plVar1 + 0x41);
    }
  }
  return bVar2;
}



// ===== sub_776B0  FUN_1800776b0  size=234 =====

bool FUN_1800776b0(longlong param_1,ulonglong *param_2)

{
  longlong **pplVar1;
  longlong **pplVar2;
  int iVar3;
  longlong *plVar4;
  longlong *local_res8;
  
  plVar4 = (longlong *)**(longlong **)(param_1 + 0x10);
  if (plVar4 != *(longlong **)(param_1 + 0x10)) {
    do {
      local_res8 = plVar4 + 3;
      iVar3 = (**(code **)(*(longlong *)plVar4[0xc] + 8))();
      if ((iVar3 == 1) && (*(char *)((longlong)plVar4 + 0x59) != '\0')) {
        pplVar1 = (longlong **)param_2[1];
        if ((&local_res8 < pplVar1) && (pplVar2 = (longlong **)*param_2, pplVar2 <= &local_res8)) {
          if (pplVar1 == (longlong **)param_2[2]) {
            FUN_180028e80((longlong *)param_2);
          }
          if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
            *(undefined8 *)param_2[1] =
                 *(undefined8 *)(*param_2 + ((longlong)&local_res8 - (longlong)pplVar2 >> 3) * 8);
          }
        }
        else {
          if (pplVar1 == (longlong **)param_2[2]) {
            FUN_180028e80((longlong *)param_2);
          }
          if ((longlong *)param_2[1] != (longlong *)0x0) {
            *(longlong *)param_2[1] = (longlong)(plVar4 + 3);
          }
        }
        param_2[1] = param_2[1] + 8;
      }
      plVar4 = (longlong *)*plVar4;
    } while (plVar4 != (longlong *)*(longlong *)(param_1 + 0x10));
  }
  return *param_2 != param_2[1];
}



// ===== sub_777A0  FUN_1800777a0  size=914 =====

ulonglong FUN_1800777a0(longlong param_1,longlong *param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined4 local_res18 [2];
  char *local_res20;
  undefined **local_48 [4];
  
  lVar7 = 0;
  puVar3 = operator_new(0x18);
  if (puVar3 == (undefined8 *)0x0) {
    local_res20 = (char *)0x0;
    std::exception::exception((exception *)local_48,&local_res20);
    local_48[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_1800b0e48);
  }
  *puVar3 = puVar3;
  puVar3[1] = puVar3;
  if ((*(uint *)(param_1 + 0xf8) != 0xffffffff) && ((*(uint *)(param_1 + 0xf8) & 0xffffff) == 0xb))
  {
    lVar4 = FUN_180077b40(puVar3,puVar3,(undefined4 *)(param_1 + 0xf8));
    lVar7 = 1;
    puVar3[1] = lVar4;
    **(longlong **)(lVar4 + 8) = lVar4;
  }
  if ((*(uint *)(param_1 + 0xfc) != 0xffffffff) && ((*(uint *)(param_1 + 0xfc) & 0xffffff) == 0xc))
  {
    lVar4 = FUN_180077b40(puVar3,puVar3[1],(undefined4 *)(param_1 + 0xfc));
    if (lVar7 == 0x3ffffffffffffffe) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    lVar7 = lVar7 + 1;
    puVar3[1] = lVar4;
    **(longlong **)(lVar4 + 8) = lVar4;
  }
  if ((*(uint *)(param_1 + 0xf8) != 0xffffffff) && ((*(uint *)(param_1 + 0xf8) & 0xffffff) != 0xb))
  {
    lVar4 = FUN_180077b40(puVar3,puVar3[1],(undefined4 *)(param_1 + 0xf8));
    if (lVar7 == 0x3ffffffffffffffe) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    lVar7 = lVar7 + 1;
    puVar3[1] = lVar4;
    **(longlong **)(lVar4 + 8) = lVar4;
  }
  if ((*(uint *)(param_1 + 0xfc) != 0xffffffff) && ((*(uint *)(param_1 + 0xfc) & 0xffffff) != 0xc))
  {
    lVar4 = FUN_180077b40(puVar3,puVar3[1],(undefined4 *)(param_1 + 0xfc));
    if (lVar7 == 0x3ffffffffffffffe) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    puVar3[1] = lVar4;
    **(longlong **)(lVar4 + 8) = lVar4;
  }
  puVar9 = (undefined8 *)*puVar3;
  do {
    if (puVar9 == puVar3) {
      lVar7 = param_2[1];
      puVar9 = (undefined8 *)*puVar3;
      *puVar3 = puVar3;
      puVar3[1] = puVar3;
      while (puVar9 != puVar3) {
        puVar8 = (undefined8 *)*puVar9;
        operator_delete(puVar9);
        puVar9 = puVar8;
      }
      operator_delete(puVar3);
      return (ulonglong)(lVar7 != 0);
    }
    uVar2 = *(uint *)(puVar9 + 2) & 0xffffff;
    if (uVar2 == 0xb) {
      local_res18[0] = 20000;
      lVar7 = *param_2;
      lVar6 = FUN_180077b40(lVar7,*(undefined8 *)(lVar7 + 8),local_res18);
      lVar4 = param_2[1];
      if (lVar4 == 0x3ffffffffffffffe) {
        std::_Xlength_error("list<T> too long");
        pcVar1 = (code *)swi(3);
        uVar5 = (*pcVar1)();
        return uVar5;
      }
LAB_180077a5b:
      param_2[1] = lVar4 + 1;
      *(longlong *)(lVar7 + 8) = lVar6;
      **(longlong **)(lVar6 + 8) = lVar6;
    }
    else {
      if (uVar2 == 0xc) {
        local_res18[0] = 90000;
        lVar7 = *param_2;
        lVar6 = FUN_180077b40(lVar7,*(undefined8 *)(lVar7 + 8),local_res18);
        lVar4 = param_2[1];
        if (lVar4 == 0x3ffffffffffffffe) {
          std::_Xlength_error("list<T> too long");
          pcVar1 = (code *)swi(3);
          uVar5 = (*pcVar1)();
          return uVar5;
        }
        goto LAB_180077a5b;
      }
      puVar8 = (undefined8 *)
               ((ulonglong)(*(uint *)(puVar9 + 2) & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60)
               );
      FUN_180062fb0((undefined8 *)*puVar8,(undefined8 *)puVar8[1],
                    (longlong)puVar8[1] - (longlong)*puVar8 >> 3,FUN_1800759b0);
      for (plVar10 = (longlong *)*puVar8; plVar10 != (longlong *)puVar8[1]; plVar10 = plVar10 + 1) {
        lVar7 = *plVar10;
        if ((*(char *)(*(longlong *)(lVar7 + 0x48) + 0xc) != '\0') &&
           (*(char *)(lVar7 + 0x38) != '\0')) {
          local_res18[0] = *(undefined4 *)(lVar7 + 8);
          lVar7 = *param_2;
          lVar6 = FUN_180077b40(lVar7,*(undefined8 *)(lVar7 + 8),local_res18);
          lVar4 = param_2[1];
          if (lVar4 == 0x3ffffffffffffffe) {
            std::_Xlength_error("list<T> too long");
            pcVar1 = (code *)swi(3);
            uVar5 = (*pcVar1)();
            return uVar5;
          }
          goto LAB_180077a5b;
        }
      }
    }
    puVar9 = (undefined8 *)*puVar9;
  } while( true );
}



// ===== sub_77B40  FUN_180077b40  size=147 =====

void FUN_180077b40(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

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
    *(undefined4 *)(puVar1 + 2) = *param_3;
  }
  return;
}



// ===== sub_77BE0  FUN_180077be0  size=162 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_180077be0(longlong param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_48 [32];
  longlong local_28 [2];
  ushort *local_18;
  ulonglong local_10;
  
  local_28[1] = 0xfffffffffffffffe;
  local_10 = DAT_1800b4020 ^ (ulonglong)auStack_48;
  local_18 = param_2;
  FUN_180029ce0(param_1 + 0x80,local_28,param_2);
  if (local_28[0] == *(longlong *)(param_1 + 0x88)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)*(undefined8 *)(local_28[0] + 0x38);
  }
  uVar1 = *(uint *)(param_1 + 0xd8);
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    operator_delete(*(void **)param_2);
  }
  param_2[0xc] = 7;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *param_2 = 0;
  return uVar2 | uVar1;
}



// ===== sub_77C90  FUN_180077c90  size=48 =====

undefined8 * FUN_180077c90(undefined8 *param_1,uint param_2)

{
  FUN_180077d70(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_77CC0  FUN_180077cc0  size=176 =====

undefined8 * FUN_180077cc0(undefined8 *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = CAliasLoader::vftable;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 7;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  uVar2 = FUN_180078880((longlong)param_1,param_2);
  if ((char)uVar2 != '\0') {
    uVar3 = 0xffffffffffffffff;
    pwVar4 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      wVar1 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar1 != L'\0');
    FUN_1800299f0(param_1 + 0xb,param_2,~uVar3 - 1);
    FUN_180077e70((longlong)param_1);
  }
  return param_1;
}



// ===== sub_77D70  FUN_180077d70  size=143 =====

void FUN_180077d70(undefined8 *param_1)

{
  *param_1 = CAliasLoader::vftable;
  if (7 < (ulonglong)param_1[0xe]) {
    operator_delete((void *)param_1[0xb]);
  }
  param_1[0xe] = 7;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  FUN_180076b00(param_1 + 7);
  *param_1 = CCSVLoader::vftable;
  if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
    FUN_180079a90((undefined8 *)param_1[1],(undefined8 *)param_1[2]);
    operator_delete((void *)param_1[1]);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== sub_77E00  FUN_180077e00  size=97 =====

ulonglong FUN_180077e00(longlong param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  
  uVar2 = FUN_180078880(param_1,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffffffffffff00;
  }
  uVar2 = 0xffffffffffffffff;
  pwVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  FUN_1800299f0((ulonglong *)(param_1 + 0x58),param_2,~uVar2 - 1);
  uVar2 = FUN_180077e70(param_1);
  return uVar2;
}



// ===== sub_77E70  FUN_180077e70  size=1495 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800780b9) */

void FUN_180077e70(longlong param_1)

{
  longlong lVar1;
  undefined8 ***pppuVar2;
  undefined8 ***pppuVar3;
  short *psVar4;
  bool bVar5;
  uint uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  short *psVar9;
  char *pcVar10;
  short *psVar11;
  char *pcVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 **ppuVar16;
  short *psVar17;
  ulonglong uVar18;
  undefined8 **ppuVar19;
  int iVar20;
  undefined8 **ppuVar21;
  undefined8 **ppuVar22;
  undefined1 auStack_138 [32];
  undefined1 local_118;
  uint local_114;
  undefined8 *local_110;
  undefined8 **local_108;
  undefined8 **local_100;
  undefined8 **local_f8;
  undefined8 *local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined8 *local_a8;
  undefined8 *local_a0;
  ushort local_88 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_60;
  short local_58;
  undefined6 uStack_56;
  longlong local_48;
  ulonglong local_40;
  ulonglong local_30;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_1800b4020 ^ (ulonglong)auStack_138;
  bVar5 = false;
  local_118 = 0;
  if (*(char *)(param_1 + 0x30) == '\0') {
    if (*(char *)(param_1 + 0x28) == '\0') goto LAB_18007840e;
    local_e0 = param_1;
    local_d8 = param_1;
    FUN_1800784e0((undefined8 *)(param_1 + 0x38));
    lVar15 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 5;
    local_d0 = lVar15;
    FUN_1800784e0((undefined8 *)(param_1 + 0x38));
    for (local_114 = 0; ppuVar16 = (undefined8 **)0x0, (int)local_114 < (int)lVar15;
        local_114 = local_114 + 1) {
      local_108 = (undefined8 **)0x0;
      local_100 = (undefined8 **)0x0;
      local_f8 = (undefined8 **)0x0;
      plVar7 = (longlong *)((longlong)(int)local_114 * 0x20 + *(longlong *)(param_1 + 8));
      lVar15 = plVar7[1] - *plVar7;
      iVar20 = (int)(lVar15 >> 0x3f);
      ppuVar19 = ppuVar16;
      if ((int)(lVar15 / 0x28) + iVar20 != iVar20) {
        puVar8 = FUN_180079270(param_1,&local_c8,local_114);
        local_40 = 7;
        local_48 = 0;
        local_58 = 0;
        FUN_1800286c0((undefined8 *)&local_58,(undefined8 *)*puVar8,0,0xffffffffffffffff);
        puVar8 = local_c0;
        if (local_c8 != (undefined8 *)0x0) {
          for (puVar14 = local_c8; puVar14 != puVar8; puVar14 = puVar14 + 5) {
            if (7 < (ulonglong)puVar14[3]) {
              operator_delete((void *)*puVar14);
            }
            puVar14[3] = 7;
            puVar14[2] = 0;
            *(undefined2 *)puVar14 = 0;
          }
          operator_delete(local_c8);
          param_1 = local_e0;
        }
        local_c8 = (undefined8 *)0x0;
        local_c0 = (undefined8 *)0x0;
        local_b8 = 0;
        if (local_48 != 0) {
          psVar4 = (short *)CONCAT62(uStack_56,local_58);
          psVar9 = &local_58;
          if (7 < local_40) {
            psVar9 = psVar4;
          }
          psVar17 = &local_58;
          if (7 < local_40) {
            psVar17 = psVar4;
          }
          for (; psVar17 < psVar9 + local_48; psVar17 = psVar17 + 1) {
            psVar11 = &DAT_180092c24;
            for (lVar15 = 1; lVar15 != 0; lVar15 = lVar15 + -1) {
              if (*psVar11 == *psVar17) {
                psVar9 = &local_58;
                if (7 < local_40) {
                  psVar9 = psVar4;
                }
                if ((longlong)psVar17 - (longlong)psVar9 >> 1 != 0) goto LAB_1800780d0;
                if (7 < local_40) {
                  operator_delete(psVar4);
                }
                local_40 = 7;
                local_48 = 0;
                local_58 = 0;
                goto LAB_1800783f6;
              }
              psVar11 = psVar11 + 1;
            }
          }
        }
LAB_1800780d0:
        local_e8 = FUN_180074090((int)local_114 / 2);
        uVar18 = (ulonglong)(int)local_114;
        plVar7 = (longlong *)(uVar18 * 0x20 + *(longlong *)(param_1 + 8));
        lVar15 = plVar7[1];
        lVar1 = *plVar7;
        ppuVar21 = ppuVar16;
        ppuVar22 = ppuVar16;
        while( true ) {
          puVar8 = local_e8;
          iVar20 = (int)ppuVar21;
          if ((int)((lVar15 - lVar1) / 0x28) <= iVar20) break;
          plVar7 = FUN_180079270(param_1,&local_a8,(int)uVar18);
          local_70 = 7;
          local_78 = 0;
          local_88[0] = 0;
          FUN_1800286c0((undefined8 *)local_88,(undefined8 *)(*plVar7 + (longlong)iVar20 * 0x28),0,
                        0xffffffffffffffff);
          uVar6 = FUN_180077be0((longlong)puVar8,local_88);
          local_110 = (undefined8 *)CONCAT44(local_110._4_4_,uVar6);
          if ((&local_110 < ppuVar16) && (ppuVar19 <= &local_110)) {
            lVar13 = (longlong)&local_110 - (longlong)ppuVar19;
            if (ppuVar16 == ppuVar22) {
              pcVar10 = (char *)((longlong)ppuVar16 - (longlong)ppuVar19 >> 2);
              if ((char *)0x3ffffffffffffffe < pcVar10) {
                pcVar10 = "vector<T> too long";
                std::_Xlength_error("vector<T> too long");
              }
              pcVar10 = pcVar10 + 1;
              pcVar12 = (char *)((longlong)ppuVar22 - (longlong)ppuVar19 >> 2);
              if (pcVar12 < pcVar10) {
                if ((char *)(0x3fffffffffffffff - ((ulonglong)pcVar12 >> 1)) < pcVar12) {
                  pcVar12 = (char *)0x0;
                }
                else {
                  pcVar12 = pcVar12 + ((ulonglong)pcVar12 >> 1);
                }
                if (pcVar12 < pcVar10) {
                  pcVar12 = pcVar10;
                }
                FUN_180062e50((longlong *)&local_108,(ulonglong)pcVar12);
                ppuVar16 = local_100;
                ppuVar19 = local_108;
                ppuVar22 = local_f8;
              }
            }
            if (ppuVar16 != (undefined8 **)0x0) {
              *(uint *)ppuVar16 = *(uint *)((longlong)ppuVar19 + (lVar13 >> 2) * 4);
            }
          }
          else {
            if (ppuVar16 == ppuVar22) {
              pcVar10 = (char *)((longlong)ppuVar16 - (longlong)ppuVar19 >> 2);
              if ((char *)0x3ffffffffffffffe < pcVar10) {
                pcVar10 = "vector<T> too long";
                std::_Xlength_error("vector<T> too long");
              }
              pcVar10 = pcVar10 + 1;
              pcVar12 = (char *)((longlong)ppuVar22 - (longlong)ppuVar19 >> 2);
              if (pcVar12 < pcVar10) {
                if ((char *)(0x3fffffffffffffff - ((ulonglong)pcVar12 >> 1)) < pcVar12) {
                  pcVar12 = (char *)0x0;
                }
                else {
                  pcVar12 = pcVar12 + ((ulonglong)pcVar12 >> 1);
                }
                if (pcVar12 < pcVar10) {
                  pcVar12 = pcVar10;
                }
                FUN_180062e50((longlong *)&local_108,(ulonglong)pcVar12);
                ppuVar16 = local_100;
                ppuVar19 = local_108;
                ppuVar22 = local_f8;
              }
            }
            if (ppuVar16 != (undefined8 **)0x0) {
              *(uint *)ppuVar16 = uVar6;
            }
          }
          puVar8 = local_a0;
          ppuVar16 = (undefined8 **)((longlong)ppuVar16 + 4);
          local_100 = ppuVar16;
          if (local_a8 != (undefined8 *)0x0) {
            for (puVar14 = local_a8; puVar14 != puVar8; puVar14 = puVar14 + 5) {
              if (7 < (ulonglong)puVar14[3]) {
                operator_delete((void *)*puVar14);
              }
              puVar14[3] = 7;
              puVar14[2] = 0;
              *(undefined2 *)puVar14 = 0;
            }
            operator_delete(local_a8);
            param_1 = local_e0;
          }
          uVar18 = (ulonglong)local_114;
          ppuVar21 = (undefined8 **)(ulonglong)(iVar20 + 1);
        }
        if (7 < local_40) {
          operator_delete((void *)CONCAT62(uStack_56,local_58));
        }
      }
      pppuVar2 = *(undefined8 ****)(param_1 + 0x40);
      if ((&local_108 < pppuVar2) &&
         (pppuVar3 = *(undefined8 ****)(param_1 + 0x38), pppuVar3 <= &local_108)) {
        if (pppuVar2 == *(undefined8 ****)(param_1 + 0x48)) {
          FUN_180074e50((longlong *)(param_1 + 0x38));
        }
        local_110 = *(undefined8 **)(param_1 + 0x40);
        local_e8 = local_110;
        if (local_110 != (undefined8 *)0x0) {
          FUN_18002ce00(local_110,
                        (longlong *)
                        (((longlong)local_88 + (-0x80 - (longlong)pppuVar3) & 0xffffffffffffffe0U) +
                        *(longlong *)(param_1 + 0x38)));
        }
      }
      else {
        if (pppuVar2 == *(undefined8 ****)(param_1 + 0x48)) {
          FUN_180074e50((longlong *)(param_1 + 0x38));
        }
        local_110 = *(undefined8 **)(param_1 + 0x40);
        local_e8 = local_110;
        if (local_110 != (undefined8 *)0x0) {
          FUN_18002ce00(local_110,(longlong *)&local_108);
        }
      }
      *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 0x20;
      if (ppuVar19 != (undefined8 **)0x0) {
        operator_delete(ppuVar19);
      }
LAB_1800783f6:
      lVar15 = local_d0;
    }
  }
  bVar5 = true;
LAB_18007840e:
  if (bVar5) {
    *(undefined2 *)(param_1 + 0x30) = 0x101;
  }
  return;
}



// ===== sub_78460  FUN_180078460  size=55 =====

longlong FUN_180078460(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((*(char *)(param_1 + 0x30) != '\0') &&
     (lVar1 = *(longlong *)(param_1 + 0x38),
     param_2 < (int)(*(longlong *)(param_1 + 0x40) - lVar1 >> 5))) {
    lVar3 = (longlong)param_2 * 0x20;
    lVar2 = *(longlong *)(lVar3 + 8 + lVar1);
    if (*(longlong *)(lVar3 + lVar1) != lVar2) {
      return lVar2 - *(longlong *)(lVar3 + lVar1) >> 2;
    }
  }
  return 0;
}



// ===== sub_784A0  FUN_1800784a0  size=51 =====

undefined8 FUN_1800784a0(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (((*(char *)(param_1 + 0x30) == '\0') ||
      (lVar1 = *(longlong *)(param_1 + 0x38),
      (int)(*(longlong *)(param_1 + 0x40) - lVar1 >> 5) <= param_2)) ||
     (lVar2 = (longlong)param_2 * 0x20,
     *(longlong *)(lVar2 + lVar1) == *(longlong *)(lVar2 + 8 + lVar1))) {
    return 0;
  }
  return *(undefined8 *)(lVar2 + lVar1);
}



// ===== sub_784E0  FUN_1800784e0  size=131 =====

void FUN_1800784e0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = (undefined8 *)param_1[1];
  if ((undefined8 *)*param_1 != puVar1) {
    puVar2 = FUN_1800832c0(puVar1,puVar1,(undefined8 *)*param_1);
    puVar1 = (undefined8 *)param_1[1];
    for (puVar3 = puVar2; puVar3 != puVar1; puVar3 = puVar3 + 4) {
      if ((void *)*puVar3 != (void *)0x0) {
        operator_delete((void *)*puVar3);
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
    }
    param_1[1] = puVar2;
  }
  return;
}



// ===== sub_78570  FUN_180078570  size=83 =====

void FUN_180078570(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    do {
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1 = param_1 + 4;
    } while (param_1 != param_2);
  }
  return;
}



// ===== sub_785D0  FUN_1800785d0  size=247 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1800785d0(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined1 auStack_a8 [32];
  int local_88 [2];
  longlong *local_80;
  undefined8 local_78;
  wint_t local_70 [8];
  undefined8 local_60;
  undefined8 local_58;
  void *local_48 [3];
  ulonglong local_30;
  ulonglong local_20;
  
  local_78 = 0xfffffffffffffffe;
  local_20 = DAT_1800b4020 ^ (ulonglong)auStack_a8;
  local_58 = 7;
  local_60 = 0;
  local_70[0] = 0;
  FUN_1800286c0((undefined8 *)local_70,param_1,0,0xffffffffffffffff);
  plVar3 = FUN_180019960((longlong *)local_48,local_70);
  if (0xf < (ulonglong)plVar3[3]) {
    plVar3 = (longlong *)*plVar3;
  }
  local_88[0] = 0;
  uVar2 = _Stofx(plVar3,&local_80,0,local_88);
  if (plVar3 == local_80) {
    std::_Xinvalid_argument("invalid stof argument");
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  if (local_88[0] != 0) {
    std::_Xout_of_range("stof argument out of range");
  }
  if (0xf < local_30) {
    operator_delete(local_48[0]);
  }
  return uVar2;
}



// ===== sub_786D0  FUN_1800786d0  size=249 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1800786d0(undefined8 *param_1)

{
  code *pcVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined1 auStack_a8 [32];
  int local_88 [2];
  longlong *local_80;
  undefined8 local_78;
  wint_t local_70 [8];
  undefined8 local_60;
  undefined8 local_58;
  void *local_48 [3];
  ulonglong local_30;
  ulonglong local_20;
  
  local_78 = 0xfffffffffffffffe;
  local_20 = DAT_1800b4020 ^ (ulonglong)auStack_a8;
  local_58 = 7;
  local_60 = 0;
  local_70[0] = 0;
  FUN_1800286c0((undefined8 *)local_70,param_1,0,0xffffffffffffffff);
  plVar2 = FUN_180019960((longlong *)local_48,local_70);
  if (0xf < (ulonglong)plVar2[3]) {
    plVar2 = (longlong *)*plVar2;
  }
  local_88[0] = 0;
  uVar3 = _Stodx(plVar2,&local_80,0,local_88);
  if (plVar2 == local_80) {
    std::_Xinvalid_argument("invalid stod argument");
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (local_88[0] != 0) {
    std::_Xout_of_range("stod argument out of range");
  }
  if (0xf < local_30) {
    operator_delete(local_48[0]);
  }
  return uVar3;
}



// ===== sub_787D0  FUN_1800787d0  size=96 =====

undefined8 * FUN_1800787d0(undefined8 *param_1,uint param_2)

{
  *param_1 = CCSVLoader::vftable;
  if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
    FUN_180079a90((undefined8 *)param_1[1],(undefined8 *)param_1[2]);
    operator_delete((void *)param_1[1]);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_78830  FUN_180078830  size=67 =====

void FUN_180078830(undefined8 *param_1)

{
  *param_1 = CCSVLoader::vftable;
  if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
    FUN_180079a90((undefined8 *)param_1[1],(undefined8 *)param_1[2]);
    operator_delete((void *)param_1[1]);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== sub_78880  FUN_180078880  size=896 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180078880(longlong param_1,wchar_t *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  wchar_t wVar3;
  codecvt<wchar_t,char,int> *pcVar4;
  undefined8 *puVar5;
  facet *pfVar6;
  basic_istream<wchar_t,std::char_traits<wchar_t>_> *pbVar7;
  ulonglong *puVar8;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined1 auStack_1d8 [32];
  facet *local_1b8;
  facet *local_1b0;
  facet *local_1a8;
  codecvt<wchar_t,char,int> *local_1a0;
  undefined8 local_198;
  undefined8 *local_190;
  undefined8 *local_188;
  longlong local_168 [2];
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> local_158 [152];
  longlong local_c0;
  basic_ios<wchar_t,std::char_traits<wchar_t>_> local_b8 [96];
  undefined2 local_58;
  undefined6 uStack_56;
  undefined8 local_48;
  ulonglong local_40;
  ulonglong local_30;
  
  local_198 = 0xfffffffffffffffe;
  local_30 = DAT_1800b4020 ^ (ulonglong)auStack_1d8;
  uVar11 = 0;
  bVar2 = FUN_1800792a0(param_2);
  FUN_180079590((basic_istream<wchar_t,std::char_traits<wchar_t>_> *)local_168,param_2);
  pcVar4 = operator_new(0x18);
  local_1a0 = pcVar4;
  if (pcVar4 == (codecvt<wchar_t,char,int> *)0x0) {
    pcVar4 = (codecvt<wchar_t,char,int> *)0x0;
  }
  else {
    std::codecvt<wchar_t,char,int>::codecvt<wchar_t,char,int>(pcVar4,0);
    *(undefined ***)pcVar4 = std::codecvt_utf8<wchar_t,1114111,0>::vftable;
  }
  puVar5 = (undefined8 *)std::locale::empty();
  FUN_1800346c0((longlong *)&local_1b0,puVar5,(facet *)pcVar4);
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::imbue
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             ((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)),(locale *)&local_1b8);
  if ((local_1b8 != (facet *)0x0) &&
     (pfVar6 = std::locale::facet::_Decref(local_1b8), pfVar6 != (facet *)0x0)) {
    (*(code *)**(undefined8 **)pfVar6)(pfVar6,1);
  }
  if ((local_1b0 != (facet *)0x0) &&
     (pfVar6 = std::locale::facet::_Decref(local_1b0), pfVar6 != (facet *)0x0)) {
    (*(code *)**(undefined8 **)pfVar6)(pfVar6,1);
  }
  if ((local_1a8 != (facet *)0x0) &&
     (pfVar6 = std::locale::facet::_Decref(local_1a8), pfVar6 != (facet *)0x0)) {
    (*(code *)**(undefined8 **)pfVar6)(pfVar6,1);
  }
  if (local_c0 != 0) {
    puVar5 = *(undefined8 **)(param_1 + 0x10);
    if (*(undefined8 **)(param_1 + 8) != puVar5) {
      puVar5 = FUN_1800799f0(puVar5,puVar5,*(undefined8 **)(param_1 + 8));
      FUN_180079a90(puVar5,*(undefined8 **)(param_1 + 0x10));
      *(undefined8 **)(param_1 + 0x10) = puVar5;
    }
    if (bVar2) {
      std::basic_istream<wchar_t,std::char_traits<wchar_t>_>::read
                ((basic_istream<wchar_t,std::char_traits<wchar_t>_> *)local_168,
                 (wchar_t *)&local_1b8,1);
    }
    local_40 = 7;
    local_48 = 0;
    local_58 = 0;
    wVar3 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::widen
                      ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                       ((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)),'\n');
    pbVar7 = FUN_18002cc50((basic_istream<wchar_t,std::char_traits<wchar_t>_> *)local_168,
                           (longlong *)&local_58,wVar3);
    pbVar7 = pbVar7 + *(int *)(*(longlong *)pbVar7 + 4);
    if (((byte)pbVar7[0x10] & 6) != 0) {
      pbVar7 = (basic_istream<wchar_t,std::char_traits<wchar_t>_> *)0x0;
    }
    while (pbVar7 != (basic_istream<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
      plVar10 = (longlong *)&local_58;
      if (7 < local_40) {
        plVar10 = (longlong *)CONCAT62(uStack_56,local_58);
      }
      puVar8 = FUN_18007e550((ulonglong *)&local_190,(short *)plVar10,0x2c);
      FUN_180079440((longlong *)(param_1 + 8),puVar8);
      puVar1 = local_188;
      puVar5 = local_190;
      if (local_190 != (undefined8 *)0x0) {
        for (; puVar5 != puVar1; puVar5 = puVar5 + 5) {
          if (7 < (ulonglong)puVar5[3]) {
            operator_delete((void *)*puVar5);
          }
          puVar5[3] = 7;
          puVar5[2] = 0;
          *(undefined2 *)puVar5 = 0;
        }
        operator_delete(local_190);
      }
      wVar3 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::widen
                        ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                         ((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)),'\n');
      pbVar7 = FUN_18002cc50((basic_istream<wchar_t,std::char_traits<wchar_t>_> *)local_168,
                             (longlong *)&local_58,wVar3);
      pbVar7 = pbVar7 + *(int *)(*(longlong *)pbVar7 + 4);
      if (((byte)pbVar7[0x10] & 6) != 0) {
        pbVar7 = (basic_istream<wchar_t,std::char_traits<wchar_t>_> *)0x0;
      }
    }
    *(undefined1 *)(param_1 + 0x28) = 1;
    uVar11 = 1;
    pbVar9 = FUN_180033bf0(local_158);
    if (pbVar9 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 ((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)),2,false);
    }
    if (7 < local_40) {
      operator_delete((void *)CONCAT62(uStack_56,local_58));
    }
  }
  local_1a0 = (codecvt<wchar_t,char,int> *)local_b8;
  *(undefined ***)((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)) =
       std::basic_ifstream<wchar_t,std::char_traits<wchar_t>_>::vftable;
  FUN_180031a60(local_158);
  *(code **)((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)) = _vftable__exref;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::~basic_ios<wchar_t,std::char_traits<wchar_t>_>
            (local_b8);
  return uVar11;
}



// ===== sub_78C00  FUN_180078c00  size=117 =====

void FUN_180078c00(longlong *param_1)

{
  basic_ios<wchar_t,std::char_traits<wchar_t>_> *this;
  
  this = (basic_ios<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x16);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0xb0) =
       std::basic_ifstream<wchar_t,std::char_traits<wchar_t>_>::vftable;
  FUN_180031a60((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 2));
  *(code **)(this + (longlong)*(int *)(*param_1 + 4) + -0xb0) = _vftable__exref;
                    /* WARNING: Could not recover jumptable at 0x000180078c6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::~basic_ios<wchar_t,std::char_traits<wchar_t>_>
            (this);
  return;
}



// ===== sub_78C80  FUN_180078c80  size=536 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180078c80(longlong param_1,int param_2,int param_3)

{
  wint_t wVar1;
  uint uVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  longlong lVar5;
  wchar_t *pwVar6;
  byte bVar7;
  longlong lVar8;
  wchar_t *pwVar9;
  longlong lVar10;
  wchar_t *pwVar11;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  wchar_t local_70;
  undefined6 uStack_6e;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_98;
  uVar3 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 5;
  if (uVar3 <= (ulonglong)(longlong)param_2) {
LAB_180078e7a:
    return uVar3 & 0xffffffffffffff00;
  }
  lVar10 = (longlong)param_2 * 0x20;
  lVar8 = *(longlong *)(param_1 + 8);
  lVar5 = *(longlong *)(lVar10 + 8 + lVar8) - *(longlong *)(lVar10 + lVar8);
  uVar3 = -(lVar5 >> 0x3f);
  if ((ulonglong)(lVar5 / 0x28) <= (ulonglong)(longlong)param_3) goto LAB_180078e7a;
  local_58 = 7;
  local_60 = 0;
  local_70 = L'\0';
  FUN_1800286c0((undefined8 *)&local_70,
                (undefined8 *)(*(longlong *)(lVar10 + lVar8) + (longlong)param_3 * 0x28),0,
                0xffffffffffffffff);
  pwVar11 = (wchar_t *)CONCAT62(uStack_6e,local_70);
  pwVar4 = &local_70;
  if (7 < local_58) {
    pwVar4 = pwVar11;
  }
  pwVar6 = pwVar4 + local_60;
  pwVar9 = &local_70;
  if (7 < local_58) {
    pwVar9 = pwVar11;
  }
  if (pwVar9 != pwVar6) {
    lVar8 = (longlong)pwVar4 - (longlong)pwVar9;
    do {
      wVar1 = towlower(*pwVar9);
      *(wint_t *)(lVar8 + (longlong)pwVar9) = wVar1;
      pwVar9 = pwVar9 + 1;
    } while (pwVar9 != pwVar6);
    pwVar11 = (wchar_t *)CONCAT62(uStack_6e,local_70);
  }
  pwVar4 = &local_70;
  if (7 < local_58) {
    pwVar4 = pwVar11;
  }
  uVar3 = 5;
  if (local_60 < 5) {
    uVar3 = local_60;
  }
  pwVar6 = L"false";
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
    if (*pwVar4 != *pwVar6) {
      uVar2 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar6) {
        uVar2 = 0xffffffff;
      }
      goto LAB_180078de7;
    }
    pwVar4 = pwVar4 + 1;
    pwVar6 = pwVar6 + 1;
  }
  uVar2 = 0;
LAB_180078de7:
  if (uVar2 == 0) {
    if (4 < local_60) {
      uVar2 = (uint)(local_60 != 5);
      goto LAB_180078dfb;
    }
  }
  else {
LAB_180078dfb:
    if (uVar2 == 0) {
      bVar7 = 0;
      goto LAB_180078e65;
    }
  }
  pwVar4 = &local_70;
  if (7 < local_58) {
    pwVar4 = pwVar11;
  }
  pwVar6 = L"0";
  for (uVar3 = (ulonglong)(local_60 != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    if (*pwVar4 != *pwVar6) {
      uVar2 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar6) {
        uVar2 = 0xffffffff;
      }
      goto LAB_180078e47;
    }
    pwVar4 = pwVar4 + 1;
    pwVar6 = pwVar6 + 1;
  }
  uVar2 = 0;
LAB_180078e47:
  if (uVar2 == 0) {
    bVar7 = 1;
    if (local_60 == 0) goto LAB_180078e65;
    uVar2 = (uint)(local_60 != 1);
  }
  bVar7 = 1;
  if (uVar2 == 0) {
    bVar7 = 0;
  }
LAB_180078e65:
  if (7 < local_58) {
    operator_delete(pwVar11);
  }
  return (ulonglong)bVar7;
}



// ===== sub_78EA0  FUN_180078ea0  size=345 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180078ea0(longlong param_1,int param_2,int param_3)

{
  short sVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  short *psVar5;
  longlong lVar6;
  short *psVar7;
  undefined1 auStack_b8 [32];
  wint_t local_98 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined2 local_68;
  undefined6 uStack_66;
  undefined8 local_58;
  ulonglong local_50;
  void *local_40 [3];
  ulonglong local_28;
  ulonglong local_18;
  
  local_70 = 0xfffffffffffffffe;
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_b8;
  if ((ulonglong)(longlong)param_2 <
      (ulonglong)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 5)) {
    lVar6 = (longlong)param_2 * 0x20;
    lVar2 = *(longlong *)(param_1 + 8);
    if ((ulonglong)(longlong)param_3 <
        (ulonglong)((*(longlong *)(lVar6 + 8 + lVar2) - *(longlong *)(lVar6 + lVar2)) / 0x28)) {
      psVar5 = (short *)(*(longlong *)(lVar6 + lVar2) + (longlong)param_3 * 0x28);
      if (7 < *(ulonglong *)(psVar5 + 0xc)) {
        psVar5 = *(short **)psVar5;
      }
      local_50 = 7;
      local_58 = 0;
      local_68 = 0;
      uVar4 = 0xffffffffffffffff;
      psVar7 = psVar5;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0((ulonglong *)&local_68,psVar5,~uVar4 - 1);
      local_80 = 7;
      local_88 = 0;
      local_98[0] = 0;
      FUN_1800286c0((undefined8 *)local_98,(undefined8 *)&local_68,0,0xffffffffffffffff);
      plVar3 = FUN_180019960((longlong *)local_40,local_98);
      uVar4 = FUN_1800198d0(plVar3);
      if (0xf < local_28) {
        operator_delete(local_40[0]);
      }
      if (7 < local_50) {
        operator_delete((void *)CONCAT62(uStack_66,local_68));
      }
      return uVar4 & 0xffffffff;
    }
  }
  return 0;
}



// ===== sub_79000  FUN_180079000  size=244 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180079000(longlong param_1,int param_2,int param_3)

{
  short sVar1;
  longlong lVar2;
  ulonglong uVar3;
  short *psVar4;
  short *psVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_28;
  
  local_58 = 0xfffffffffffffffe;
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_78;
  uVar7 = 0;
  if ((ulonglong)(longlong)param_2 <
      (ulonglong)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 5)) {
    lVar6 = (longlong)param_2 * 0x20;
    lVar2 = *(longlong *)(param_1 + 8);
    if ((ulonglong)(longlong)param_3 <
        (ulonglong)((*(longlong *)(lVar6 + 8 + lVar2) - *(longlong *)(lVar6 + lVar2)) / 0x28)) {
      psVar4 = (short *)(*(longlong *)(lVar6 + lVar2) + (longlong)param_3 * 0x28);
      if (7 < *(ulonglong *)(psVar4 + 0xc)) {
        psVar4 = *(short **)psVar4;
      }
      local_38 = 7;
      local_40 = 0;
      local_50 = 0;
      uVar3 = 0xffffffffffffffff;
      psVar5 = psVar4;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0((ulonglong *)&local_50,psVar4,~uVar3 - 1);
      uVar7 = FUN_1800785d0((undefined8 *)&local_50);
      if (7 < local_38) {
        operator_delete((void *)CONCAT62(uStack_4e,local_50));
      }
    }
  }
  return uVar7;
}



// ===== sub_79100  FUN_180079100  size=247 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180079100(longlong param_1,int param_2,int param_3)

{
  short sVar1;
  longlong lVar2;
  ulonglong uVar3;
  short *psVar4;
  short *psVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_28;
  
  local_58 = 0xfffffffffffffffe;
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_78;
  uVar7 = 0;
  if ((ulonglong)(longlong)param_2 <
      (ulonglong)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 5)) {
    lVar6 = (longlong)param_2 * 0x20;
    lVar2 = *(longlong *)(param_1 + 8);
    if ((ulonglong)(longlong)param_3 <
        (ulonglong)((*(longlong *)(lVar6 + 8 + lVar2) - *(longlong *)(lVar6 + lVar2)) / 0x28)) {
      psVar4 = (short *)(*(longlong *)(lVar6 + lVar2) + (longlong)param_3 * 0x28);
      if (7 < *(ulonglong *)(psVar4 + 0xc)) {
        psVar4 = *(short **)psVar4;
      }
      local_38 = 7;
      local_40 = 0;
      local_50 = 0;
      uVar3 = 0xffffffffffffffff;
      psVar5 = psVar4;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0((ulonglong *)&local_50,psVar4,~uVar3 - 1);
      uVar7 = FUN_1800786d0((undefined8 *)&local_50);
      if (7 < local_38) {
        operator_delete((void *)CONCAT62(uStack_4e,local_50));
      }
    }
  }
  return uVar7;
}



// ===== sub_79200  FUN_180079200  size=100 =====

undefined8 * FUN_180079200(longlong param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if ((ulonglong)(longlong)param_2 <
      (ulonglong)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 5)) {
    lVar2 = *(longlong *)(param_1 + 8);
    lVar4 = (longlong)param_2 * 0x20;
    uVar3 = (ulonglong)param_3;
    if (uVar3 < (ulonglong)
                ((*(longlong *)(lVar4 + 8 + lVar2) - *(longlong *)(lVar4 + lVar2)) / 0x28)) {
      puVar1 = (undefined8 *)(*(longlong *)(lVar4 + lVar2) + uVar3 * 0x28);
      if (*(ulonglong *)(*(longlong *)(lVar4 + lVar2) + 0x18 + uVar3 * 0x28) < 8) {
        return puVar1;
      }
      return (undefined8 *)*puVar1;
    }
  }
  return (undefined8 *)0x0;
}



// ===== sub_79270  FUN_180079270  size=45 =====

undefined8 * FUN_180079270(longlong param_1,undefined8 *param_2,int param_3)

{
  FUN_180079650(param_2,(longlong *)((longlong)param_3 * 0x20 + *(longlong *)(param_1 + 8)));
  return param_2;
}



// ===== sub_792A0  FUN_1800792a0  size=277 =====

bool FUN_1800792a0(wchar_t *param_1)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  basic_streambuf<char,std::char_traits<char>_> *pbVar5;
  bool bVar6;
  char local_res10 [8];
  basic_ios<char,std::char_traits<char>_> *local_res18;
  longlong local_118 [2];
  basic_streambuf<char,std::char_traits<char>_> local_108 [152];
  longlong local_70;
  basic_ios<char,std::char_traits<char>_> local_68 [96];
  
  bVar6 = false;
  local_res10[0] = '\0';
  local_res10[1] = '\0';
  local_res10[2] = '\0';
  local_res10[3] = 0;
  FUN_180079710((basic_istream<char,std::char_traits<char>_> *)local_118,param_1,1);
  if (local_70 != 0) {
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_118,local_res10,3);
    local_res18 = (basic_ios<char,std::char_traits<char>_> *)CONCAT44(local_res18._4_4_,0xbfbbef);
    pcVar4 = local_res10;
    lVar3 = 0x130 - (longlong)pcVar4;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[(longlong)local_118 + lVar3];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    bVar6 = cVar1 == cVar2;
    pbVar5 = FUN_1800340a0(local_108);
    if (pbVar5 == (basic_streambuf<char,std::char_traits<char>_> *)0x0) {
      std::basic_ios<char,std::char_traits<char>_>::setstate
                ((basic_ios<char,std::char_traits<char>_> *)
                 ((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4)),2,false);
    }
  }
  local_res18 = local_68;
  *(undefined ***)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  FUN_180032700(local_108);
  *(code **)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4)) = _vftable__exref;
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_68);
  return bVar6;
}



// ===== sub_793C0  FUN_1800793c0  size=117 =====

void FUN_1800793c0(longlong *param_1)

{
  basic_ios<char,std::char_traits<char>_> *this;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x16);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0xb0) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  FUN_180032700((basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 2));
  *(code **)(this + (longlong)*(int *)(*param_1 + 4) + -0xb0) = _vftable__exref;
                    /* WARNING: Could not recover jumptable at 0x00018007942e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}



// ===== sub_79440  FUN_180079440  size=259 =====

void FUN_180079440(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  if ((param_2 < puVar1) && (puVar2 = (undefined8 *)*param_1, puVar2 <= param_2)) {
    if (puVar1 == (undefined8 *)param_1[2]) {
      FUN_180079850(param_1);
    }
    puVar2 = (undefined8 *)(((longlong)param_2 - (longlong)puVar2 & 0xffffffffffffffe0U) + *param_1)
    ;
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      if (puVar1 != puVar2) {
        FUN_1800295e0(puVar1);
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
      }
    }
  }
  else {
    if (puVar1 == (undefined8 *)param_1[2]) {
      FUN_180079850(param_1);
    }
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      if (puVar1 != param_2) {
        FUN_1800295e0(puVar1);
        *puVar1 = *param_2;
        puVar1[1] = param_2[1];
        puVar1[2] = param_2[2];
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
      }
    }
  }
  param_1[1] = param_1[1] + 0x20;
  return;
}



// ===== sub_79550  FUN_180079550  size=54 =====

void FUN_180079550(undefined8 *param_1)

{
  if ((undefined8 *)*param_1 != (undefined8 *)0x0) {
    FUN_180079a90((undefined8 *)*param_1,(undefined8 *)param_1[1]);
    operator_delete((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_79590  FUN_180079590  size=191 =====

basic_istream<wchar_t,std::char_traits<wchar_t>_> *
FUN_180079590(basic_istream<wchar_t,std::char_traits<wchar_t>_> *param_1,wchar_t *param_2)

{
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  
  *(undefined **)param_1 = &DAT_18009a838;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::basic_ios<wchar_t,std::char_traits<wchar_t>_>
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0xb0));
  std::basic_istream<wchar_t,std::char_traits<wchar_t>_>::
  basic_istream<wchar_t,std::char_traits<wchar_t>_>
            (param_1,(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x10),false);
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_ifstream<wchar_t,std::char_traits<wchar_t>_>::vftable;
  FUN_180033a80((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x10));
  pbVar1 = FUN_180033af0((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x10),
                         param_2,1);
  if (pbVar1 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
              ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
               (param_1 + *(int *)(*(longlong *)param_1 + 4)),2,false);
  }
  return param_1;
}



// ===== sub_79650  FUN_180079650  size=192 =====

undefined8 * FUN_180079650(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar2 = (param_2[1] - *param_2) / 0x28;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar2 != 0) {
    if (0x666666666666666 < uVar2) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      puVar3 = (undefined8 *)(*pcVar1)();
      return puVar3;
    }
    puVar3 = FUN_18002ae90(uVar2);
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar3 + uVar2 * 5;
    puVar3 = FUN_180079b40((undefined8 *)*param_2,(undefined8 *)param_2[1],puVar3);
    param_1[1] = puVar3;
  }
  return param_1;
}



// ===== sub_79710  FUN_180079710  size=190 =====

basic_istream<char,std::char_traits<char>_> *
FUN_180079710(basic_istream<char,std::char_traits<char>_> *param_1,wchar_t *param_2,uint param_3)

{
  basic_streambuf<char,std::char_traits<char>_> *pbVar1;
  
  *(undefined **)param_1 = &DAT_18009a838;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0xb0));
  std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>
            (param_1,(basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 0x10),false);
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  FUN_180033f10((basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 0x10));
  pbVar1 = FUN_180033f80((basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 0x10),param_2,
                         param_3 | 1);
  if (pbVar1 == (basic_streambuf<char,std::char_traits<char>_> *)0x0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (param_1 + *(int *)(*(longlong *)param_1 + 4)),2,false);
  }
  return param_1;
}



// ===== sub_797D0  FUN_1800797d0  size=55 =====

longlong * FUN_1800797d0(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + -0xb0);
  FUN_180078c00(plVar1);
  if ((param_2 & 1) != 0) {
    operator_delete(plVar1);
  }
  return plVar1;
}



// ===== sub_79810  FUN_180079810  size=55 =====

longlong * FUN_180079810(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + -0xb0);
  FUN_1800793c0(plVar1);
  if ((param_2 & 1) != 0) {
    operator_delete(plVar1);
  }
  return plVar1;
}



// ===== sub_79850  FUN_180079850  size=137 =====

void FUN_180079850(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_1[1] - *param_1 >> 5;
  if (0x7fffffffffffffe < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = param_1[2] - *param_1 >> 5;
  if (uVar2 < uVar3) {
    if (0x7ffffffffffffff - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_1800798e0(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_1800798e0(param_1,uVar2);
  }
  return;
}



// ===== sub_798E0  FUN_1800798e0  size=268 =====

void FUN_1800798e0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  char *pcVar4;
  char *local_res10;
  undefined **local_20 [3];
  
  if (0x7ffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 5) < param_2) {
    local_res10 = (char *)0x0;
    if (param_2 != 0) {
      local_res10 = operator_new(param_2 << 5);
      if (local_res10 == (char *)0x0) {
        std::exception::exception((exception *)local_20,&local_res10);
        local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
      }
    }
    pcVar4 = local_res10;
    FUN_180079bd0((undefined8 *)*param_1,(undefined8 *)param_1[1],(undefined8 *)local_res10);
    puVar1 = (undefined8 *)param_1[1];
    puVar2 = (undefined8 *)*param_1;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180079a90(puVar2,puVar1);
      operator_delete((void *)*param_1);
    }
    param_1[2] = (longlong)(pcVar4 + param_2 * 0x20);
    param_1[1] = (longlong)(pcVar4 + ((longlong)puVar1 - (longlong)puVar2 & 0xffffffffffffffe0));
    *param_1 = (longlong)pcVar4;
  }
  return;
}



// ===== sub_799F0  FUN_1800799f0  size=147 =====

undefined8 * FUN_1800799f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (param_1 != param_2) {
    lVar3 = (longlong)param_3 - (longlong)param_1;
    puVar2 = param_1 + 1;
    do {
      puVar1 = puVar2 + -1;
      if (param_3 != puVar1) {
        FUN_1800295e0(param_3);
        *param_3 = *puVar1;
        *(undefined8 *)(lVar3 + (longlong)puVar2) = *puVar2;
        *(undefined8 *)(lVar3 + 8 + (longlong)puVar2) = puVar2[1];
        *puVar1 = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
      }
      param_3 = param_3 + 4;
      puVar1 = puVar2 + 3;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return param_3;
}



// ===== sub_79A90  FUN_180079a90  size=162 =====

void FUN_180079a90(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (param_1 != param_2) {
    do {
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
      param_1 = param_1 + 4;
    } while (param_1 != param_2);
  }
  return;
}



// ===== sub_79B40  FUN_180079b40  size=133 =====

undefined8 * FUN_180079b40(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *local_res8;
  
  for (local_res8 = param_1; local_res8 != param_2; local_res8 = local_res8 + 5) {
    if (param_3 != (undefined8 *)0x0) {
      param_3[3] = 7;
      param_3[2] = 0;
      *(undefined2 *)param_3 = 0;
      FUN_1800286c0(param_3,local_res8,0,0xffffffffffffffff);
    }
    param_3 = param_3 + 5;
  }
  return param_3;
}



// ===== sub_79BD0  FUN_180079bd0  size=152 =====

undefined8 * FUN_180079bd0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      if (param_3 != param_1) {
        FUN_1800295e0(param_3);
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        param_3[2] = param_1[2];
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
      }
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}



// ===== sub_79C70  FUN_180079c70  size=556 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_180079c70(void)

{
  WCHAR WVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  WCHAR *pWVar5;
  undefined1 auStack_4b8 [32];
  undefined8 local_498;
  undefined2 local_490;
  undefined6 uStack_48e;
  undefined8 local_480;
  ulonglong local_478;
  undefined2 local_468;
  undefined6 uStack_466;
  undefined8 local_458;
  ulonglong local_450;
  undefined2 local_440;
  undefined6 uStack_43e;
  undefined8 local_430;
  ulonglong local_428;
  WCHAR local_418;
  undefined1 local_416 [1022];
  ulonglong local_18;
  
  local_498 = 0xfffffffffffffffe;
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_4b8;
  if ((DAT_1800b8148 & 1) == 0) {
    DAT_1800b8148 = DAT_1800b8148 | 1;
    DAT_1800b8138 = 7;
    DAT_1800b8130 = 0;
    DAT_1800b8120._0_2_ = 0;
    atexit(FUN_180089f20);
  }
  if (DAT_1800b8130 == 0) {
    local_418 = L'\0';
    memset(local_416,0,0x3fe);
    GetCurrentDirectoryW(0x200,&local_418);
    local_478 = 7;
    local_480 = 0;
    local_490 = 0;
    uVar4 = 0xffffffffffffffff;
    pWVar5 = &local_418;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      WVar1 = *pWVar5;
      pWVar5 = pWVar5 + 1;
    } while (WVar1 != L'\0');
    FUN_1800299f0((ulonglong *)&local_490,&local_418,~uVar4 - 1);
    puVar2 = FUN_18007a8b0((undefined8 *)&local_440,(ulonglong *)&local_490,&DAT_180095f24);
    puVar3 = FUN_18007a8b0((undefined8 *)&local_468,puVar2,L"aiagent/");
    if ((DAT_1800b8148 & 1) == 0) {
      DAT_1800b8148 = DAT_1800b8148 | 1;
      DAT_1800b8138 = 7;
      DAT_1800b8130 = 0;
      DAT_1800b8120._0_2_ = 0;
      atexit(FUN_180089f20);
    }
    FUN_1800284c0(&DAT_1800b8120,puVar3);
    if (7 < local_450) {
      operator_delete((void *)CONCAT62(uStack_466,local_468));
    }
    local_450 = 7;
    local_458 = 0;
    local_468 = 0;
    if (7 < local_428) {
      operator_delete((void *)CONCAT62(uStack_43e,local_440));
    }
    local_428 = 7;
    local_430 = 0;
    local_440 = 0;
    if (7 < local_478) {
      operator_delete((void *)CONCAT62(uStack_48e,local_490));
    }
  }
  if ((DAT_1800b8148 & 1) == 0) {
    DAT_1800b8148 = DAT_1800b8148 | 1;
    DAT_1800b8138 = 7;
    DAT_1800b8130 = 0;
    DAT_1800b8120._0_2_ = 0;
    atexit(FUN_180089f20);
  }
  puVar3 = &DAT_1800b8120;
  if (7 < DAT_1800b8138) {
    puVar3 = (undefined8 *)CONCAT62(DAT_1800b8120._2_6_,(undefined2)DAT_1800b8120);
  }
  return puVar3;
}



// ===== sub_79EA0  FUN_180079ea0  size=282 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_180079ea0(undefined8 *param_1)

{
  short sVar1;
  short *psVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  short *psVar5;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  undefined8 local_70;
  undefined2 local_68;
  undefined6 uStack_66;
  undefined8 local_58;
  ulonglong local_50;
  undefined2 local_40;
  undefined6 uStack_3e;
  undefined8 local_30;
  ulonglong local_28;
  ulonglong local_18;
  
  local_70 = 0xfffffffffffffffe;
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_98;
  *param_1 = CINIReader::vftable;
  param_1[4] = 7;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  local_78 = param_1;
  psVar2 = (short *)FUN_180079c70();
  local_50 = 7;
  local_58 = 0;
  local_68 = 0;
  uVar4 = 0xffffffffffffffff;
  psVar5 = psVar2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0((ulonglong *)&local_68,psVar2,~uVar4 - 1);
  puVar3 = FUN_18007a8b0((undefined8 *)&local_40,(ulonglong *)&local_68,L"Configuration.ini");
  FUN_1800284c0(param_1 + 1,puVar3);
  if (7 < local_28) {
    operator_delete((void *)CONCAT62(uStack_3e,local_40));
  }
  local_28 = 7;
  local_30 = 0;
  local_40 = 0;
  if (7 < local_50) {
    operator_delete((void *)CONCAT62(uStack_66,local_68));
  }
  return param_1;
}



// ===== sub_79FC0  FUN_180079fc0  size=89 =====

undefined8 * FUN_180079fc0(undefined8 *param_1,uint param_2)

{
  *param_1 = CINIReader::vftable;
  if (7 < (ulonglong)param_1[4]) {
    operator_delete((void *)param_1[1]);
  }
  param_1[4] = 7;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_7A020  FUN_18007a020  size=60 =====

void FUN_18007a020(undefined8 *param_1)

{
  *param_1 = CINIReader::vftable;
  if (7 < (ulonglong)param_1[4]) {
    operator_delete((void *)param_1[1]);
  }
  param_1[4] = 7;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}



// ===== sub_7A060  FUN_18007a060  size=322 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18007a060(longlong param_1,LPCWSTR param_2,float param_3,undefined8 param_4)

{
  WCHAR WVar1;
  ulonglong uVar2;
  LPCWSTR lpFileName;
  WCHAR *pWVar3;
  undefined8 uVar4;
  undefined1 auStackY_898 [32];
  undefined2 local_860;
  undefined6 uStack_85e;
  undefined8 local_850;
  ulonglong local_848;
  WCHAR local_838;
  undefined1 local_836 [1022];
  wchar_t local_438;
  undefined1 local_436 [1022];
  ulonglong local_38;
  
  local_38 = DAT_1800b4020 ^ (ulonglong)auStackY_898;
  local_438 = L'\0';
  memset(local_436,0,0x3fe);
  local_838 = L'\0';
  memset(local_836,0,0x3fe);
  FUN_18002b280(&local_438,L"%f",(double)param_3,param_4);
  lpFileName = (LPCWSTR)(param_1 + 8);
  if (7 < *(ulonglong *)(param_1 + 0x20)) {
    lpFileName = *(LPCWSTR *)lpFileName;
  }
  GetPrivateProfileStringW(L"AIAgent",param_2,&local_438,&local_838,0x200,lpFileName);
  local_848 = 7;
  local_850 = 0;
  local_860 = 0;
  uVar2 = 0xffffffffffffffff;
  pWVar3 = &local_838;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    WVar1 = *pWVar3;
    pWVar3 = pWVar3 + 1;
  } while (WVar1 != L'\0');
  FUN_1800299f0((ulonglong *)&local_860,&local_838,~uVar2 - 1);
  uVar4 = FUN_1800785d0((undefined8 *)&local_860);
  if (7 < local_848) {
    operator_delete((void *)CONCAT62(uStack_85e,local_860));
  }
  return uVar4;
}



// ===== sub_7A1B0  FUN_18007a1b0  size=513 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

bool FUN_18007a1b0(longlong param_1,LPCWSTR param_2,LPCWSTR param_3,undefined8 param_4)

{
  wint_t *pwVar1;
  WCHAR WVar2;
  wint_t wVar3;
  wint_t *pwVar4;
  ulonglong uVar5;
  LPCWSTR lpFileName;
  wint_t *pwVar6;
  longlong lVar7;
  ushort *puVar8;
  WCHAR *pWVar9;
  wchar_t *pwVar10;
  char cVar11;
  wint_t *pwVar12;
  uint uVar13;
  undefined1 auStackY_8a8 [32];
  ulonglong local_870 [2];
  ulonglong local_860;
  ulonglong local_858;
  WCHAR local_848;
  undefined1 local_846 [1022];
  wchar_t local_448;
  undefined1 local_446 [1022];
  ulonglong local_48;
  
  local_48 = DAT_1800b4020 ^ (ulonglong)auStackY_8a8;
  cVar11 = (char)param_4;
  local_448 = L'\0';
  memset(local_446,0,0x3fe);
  local_848 = L'\0';
  memset(local_846,0,0x3fe);
  puVar8 = &DAT_180097dc0;
  pwVar10 = L"false";
  if (cVar11 != '\0') {
    pwVar10 = L"true";
  }
  FUN_18002b280(&local_448,L"%s",pwVar10,param_4);
  lpFileName = (LPCWSTR)(param_1 + 8);
  if (7 < *(ulonglong *)(param_1 + 0x20)) {
    lpFileName = *(LPCWSTR *)lpFileName;
  }
  GetPrivateProfileStringW(param_2,param_3,&local_448,&local_848,0x200,lpFileName);
  local_858 = 7;
  local_860 = 0;
  local_870[0]._0_2_ = 0;
  uVar5 = 0xffffffffffffffff;
  pWVar9 = &local_848;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    WVar2 = *pWVar9;
    pWVar9 = pWVar9 + 1;
  } while (WVar2 != L'\0');
  FUN_1800299f0(local_870,&local_848,~uVar5 - 1);
  pwVar12 = (wint_t *)CONCAT62(local_870[0]._2_6_,(wint_t)local_870[0]);
  pwVar4 = (wint_t *)local_870;
  if (7 < local_858) {
    pwVar4 = pwVar12;
  }
  pwVar1 = pwVar4 + local_860;
  pwVar6 = (wint_t *)local_870;
  if (7 < local_858) {
    pwVar6 = pwVar12;
  }
  if (pwVar6 != pwVar1) {
    lVar7 = (longlong)pwVar4 - (longlong)pwVar6;
    do {
      wVar3 = towlower(*pwVar6);
      *(wint_t *)((longlong)pwVar6 + lVar7) = wVar3;
      pwVar6 = pwVar6 + 1;
    } while (pwVar6 != pwVar1);
    pwVar12 = (wint_t *)CONCAT62(local_870[0]._2_6_,(wint_t)local_870[0]);
  }
  pwVar4 = (wint_t *)local_870;
  if (7 < local_858) {
    pwVar4 = pwVar12;
  }
  uVar5 = 4;
  if (local_860 < 4) {
    uVar5 = local_860;
  }
  do {
    if (uVar5 == 0) {
      uVar13 = 0;
LAB_18007a35f:
      if (uVar13 == 0) {
        if (local_860 < 4) {
          uVar13 = 0xffffffff;
        }
        else {
          uVar13 = (uint)(local_860 != 4);
        }
      }
      if (7 < local_858) {
        operator_delete(pwVar12);
      }
      return uVar13 == 0;
    }
    if (*pwVar4 != *puVar8) {
      uVar13 = 1;
      if (*pwVar4 < *puVar8) {
        uVar13 = 0xffffffff;
      }
      goto LAB_18007a35f;
    }
    pwVar4 = pwVar4 + 1;
    puVar8 = puVar8 + 1;
    uVar5 = uVar5 - 1;
  } while( true );
}



// ===== sub_7A3C0  FUN_18007a3c0  size=232 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong *
FUN_18007a3c0(longlong param_1,ulonglong *param_2,LPCWSTR param_3,LPCWSTR param_4,LPCWSTR param_5)

{
  WCHAR WVar1;
  ulonglong uVar2;
  LPCWSTR lpFileName;
  WCHAR *pWVar3;
  undefined1 auStackY_488 [32];
  WCHAR local_438;
  undefined1 local_436 [1022];
  ulonglong local_38;
  
  local_38 = DAT_1800b4020 ^ (ulonglong)auStackY_488;
  param_2[3] = 7;
  param_2[2] = 0;
  *(undefined2 *)param_2 = 0;
  local_438 = L'\0';
  memset(local_436,0,0x3fe);
  lpFileName = (LPCWSTR)(param_1 + 8);
  if (7 < *(ulonglong *)(param_1 + 0x20)) {
    lpFileName = *(LPCWSTR *)lpFileName;
  }
  GetPrivateProfileStringW(param_3,param_4,param_5,&local_438,0x200,lpFileName);
  uVar2 = 0xffffffffffffffff;
  pWVar3 = &local_438;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    WVar1 = *pWVar3;
    pWVar3 = pWVar3 + 1;
  } while (WVar1 != L'\0');
  FUN_1800299f0(param_2,&local_438,~uVar2 - 1);
  return param_2;
}



// ===== sub_7A4B0  FUN_18007a4b0  size=659 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined2 * FUN_18007a4b0(longlong param_1,undefined2 *param_2)

{
  WCHAR WVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  WCHAR *pWVar6;
  WCHAR *pWVar7;
  LPCWSTR pWVar8;
  WCHAR *lpAppName;
  undefined1 auStack_4118 [32];
  undefined4 local_40f8;
  undefined8 *local_40f0;
  undefined8 *local_40e8;
  undefined8 local_40e0;
  undefined8 local_40d0;
  undefined2 *local_40c8;
  ulonglong local_40c0 [2];
  undefined8 local_40b0;
  ulonglong local_40a8;
  undefined2 local_4098;
  undefined8 local_4088;
  undefined8 local_4080;
  undefined2 local_4070;
  undefined8 local_4060;
  undefined8 local_4058;
  WCHAR local_4048;
  undefined1 local_4046 [8190];
  WCHAR local_2048;
  undefined1 local_2046 [8190];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18007a4ce;
  local_40d0 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_4118;
  local_40f8 = 0;
  *param_2 = 0;
  local_40c8 = param_2;
  FUN_18007a840((longlong *)(param_2 + 4));
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0x3f800000;
  FUN_18002c950((longlong)param_2,8);
  local_40f8 = 1;
  local_4048 = L'\0';
  memset(local_4046,0,0x1ffe);
  if (*(ulonglong *)(param_1 + 0x20) < 8) {
    pWVar8 = (LPCWSTR)(param_1 + 8);
  }
  else {
    pWVar8 = *(LPCWSTR *)(param_1 + 8);
  }
  GetPrivateProfileSectionNamesW(&local_4048,0x1000,pWVar8);
  local_4058 = 7;
  local_4060 = 0;
  local_4070 = 0;
  lpAppName = &local_4048;
  do {
    if (*lpAppName == L'\0') {
      return param_2;
    }
    local_2048 = L'\0';
    memset(local_2046,0,0x1ffe);
    if (*(ulonglong *)(param_1 + 0x20) < 8) {
      pWVar8 = (LPCWSTR)(param_1 + 8);
    }
    else {
      pWVar8 = *(LPCWSTR *)(param_1 + 8);
    }
    GetPrivateProfileSectionW(lpAppName,&local_2048,0x1000,pWVar8);
    local_4080 = 7;
    local_4088 = 0;
    local_4098 = 0;
    pWVar6 = &local_2048;
    do {
      if (*pWVar6 == L'\0') break;
      local_40a8 = 7;
      local_40b0 = 0;
      local_40c0[0]._0_2_ = 0;
      uVar5 = 0xffffffffffffffff;
      pWVar8 = lpAppName;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        WVar1 = *pWVar8;
        pWVar8 = pWVar8 + 1;
      } while (WVar1 != L'\0');
      FUN_1800299f0(local_40c0,lpAppName,~uVar5 - 1);
      puVar4 = FUN_18007e550((ulonglong *)&local_40f0,pWVar6,0x3d);
      puVar2 = (undefined8 *)*puVar4;
      puVar4 = (ulonglong *)FUN_180027980((longlong)param_2,(ushort *)local_40c0);
      FUN_18007a750(puVar4,puVar2);
      puVar3 = local_40e8;
      puVar2 = local_40f0;
      if (local_40f0 != (undefined8 *)0x0) {
        for (; puVar2 != puVar3; puVar2 = puVar2 + 5) {
          if (7 < (ulonglong)puVar2[3]) {
            operator_delete((void *)*puVar2);
          }
          puVar2[3] = 7;
          puVar2[2] = 0;
          *(undefined2 *)puVar2 = 0;
        }
        operator_delete(local_40f0);
      }
      local_40f0 = (undefined8 *)0x0;
      local_40e8 = (undefined8 *)0x0;
      local_40e0 = 0;
      if (7 < local_40a8) {
        operator_delete((void *)CONCAT62(local_40c0[0]._2_6_,(ushort)local_40c0[0]));
      }
      uVar5 = 0xffffffffffffffff;
      pWVar7 = pWVar6;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        WVar1 = *pWVar7;
        pWVar7 = pWVar7 + 1;
      } while (WVar1 != L'\0');
      pWVar6 = pWVar6 + ~uVar5;
    } while (pWVar6 != (WCHAR *)0x0);
    uVar5 = 0xffffffffffffffff;
    pWVar8 = lpAppName;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      WVar1 = *pWVar8;
      pWVar8 = pWVar8 + 1;
    } while (WVar1 != L'\0');
    lpAppName = lpAppName + ~uVar5;
    if (lpAppName == (LPCWSTR)0x0) {
      return param_2;
    }
  } while( true );
}



// ===== sub_7A750  FUN_18007a750  size=234 =====

void FUN_18007a750(ulonglong *param_1,undefined8 *param_2)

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
      FUN_1800286c0(puVar1,(undefined8 *)
                           (uVar3 + (((longlong)param_2 - (longlong)puVar2) / 0x28) * 0x28),0,
                    0xffffffffffffffff);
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
      FUN_1800286c0(puVar1,param_2,0,0xffffffffffffffff);
    }
  }
  param_1[1] = param_1[1] + 0x28;
  return;
}



// ===== sub_7A840  FUN_18007a840  size=109 =====

longlong * FUN_18007a840(longlong *param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [4];
  
  param_1[1] = 0;
  pvVar1 = operator_new(0x58);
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



// ===== sub_7A8B0  FUN_18007a8b0  size=105 =====

undefined8 * FUN_18007a8b0(undefined8 *param_1,ulonglong *param_2,short *param_3)

{
  short sVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  short *psVar4;
  
  uVar3 = 0xffffffffffffffff;
  psVar4 = param_3;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  puVar2 = FUN_180028560(param_2,param_3,~uVar3 - 1);
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  FUN_1800284c0(param_1,puVar2);
  return param_1;
}



// ===== sub_7A920  FUN_18007a920  size=9273 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_18007a920(longlong *param_1,LPCWSTR param_2,undefined8 param_3,char *param_4)

{
  short sVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong ******ppppppuVar5;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  char cVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  char *_Src;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong *puVar15;
  undefined4 *puVar16;
  ulonglong ******ppppppuVar17;
  short *******pppppppsVar18;
  ulonglong uVar19;
  ulonglong *******pppppppuVar20;
  ulonglong ******ppppppuVar21;
  ulonglong *******pppppppuVar22;
  ulonglong *******pppppppuVar23;
  undefined **ppuVar24;
  short *psVar25;
  ulonglong ******ppppppuVar26;
  undefined8 uVar27;
  char *pcVar28;
  uint uVar29;
  longlong *plVar30;
  undefined1 auStack_1f8 [32];
  uint local_1d8;
  char local_1c8;
  undefined8 local_1c0;
  ulonglong *******local_1b8;
  longlong *local_1b0;
  undefined **local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined8 local_198;
  undefined8 local_190;
  undefined4 local_188;
  longlong *local_180;
  undefined8 local_178;
  undefined8 *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined1 local_158;
  undefined4 local_154;
  undefined8 *local_150;
  undefined4 local_148;
  undefined8 local_144;
  undefined1 local_13c;
  ulonglong *******local_138 [2];
  undefined2 local_128 [4];
  ulonglong *******local_120 [3];
  void *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  ulonglong local_e8;
  ulonglong local_e0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  uint local_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  uint local_a0;
  int local_9c;
  void *local_98 [3];
  ulonglong local_80;
  short *******local_70 [3];
  ulonglong local_58;
  ulonglong local_48;
  
  local_c8 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_1f8;
  cVar9 = '\0';
  local_19c = 0xffffffff;
  local_1a0 = 0xffffffff;
  local_198 = 0;
  local_170 = &DAT_1800b7fc8;
  local_190 = 0;
  local_188 = 0;
  local_180 = (longlong *)0x0;
  local_178 = 0;
  local_168 = 0;
  local_160 = 0;
  local_1a8 = TiXmlDocument::vftable;
  local_150 = &DAT_1800b7fc8;
  local_144 = 0xffffffffffffffff;
  local_148 = 4;
  local_13c = 0;
  local_158 = 0;
  local_154 = 0;
  pcVar28 = (char *)0x0;
  local_1b0 = param_1;
  FUN_180003ea0((longlong *)&local_150,&DAT_18009133b,0);
  local_144 = 0;
  _Src = (char *)FUN_18007e070((ulonglong *)local_98,param_2);
  if ((ulonglong ******)0xf < *(ulonglong *******)((longlong)_Src + 0x18)) {
    _Src = *(char **)_Src;
  }
  uVar13 = FUN_180005620((longlong *)&local_1a8,_Src);
  if (0xf < local_80) {
    operator_delete(local_98[0]);
  }
  if ((char)uVar13 == '\0') goto LAB_18007cd01;
  local_1c8 = '\x01';
  for (plVar2 = local_180; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007aa61;
    }
  }
  uVar27 = 0;
LAB_18007aa61:
  param_4 = "//SkillAlias/@job";
  (**(code **)(*param_1 + 0x20))(param_1,local_70,uVar27);
  pppppppsVar18 = (short *******)local_70;
  if (7 < local_58) {
    pppppppsVar18 = local_70[0];
  }
  uVar10 = FUN_18007f770((short *)pppppppsVar18);
  iVar12 = 0;
  ppuVar24 = (undefined **)0x0;
  FUN_18002e750(local_128);
  switch(uVar10) {
  case 1:
    iVar12 = 0x69;
    ppuVar24 = &PTR_DAT_1800b4220;
    break;
  case 2:
    iVar12 = 0x6c;
    ppuVar24 = &PTR_DAT_1800b4ba0;
    break;
  case 3:
    iVar12 = 0x62;
    ppuVar24 = &PTR_DAT_1800b4570;
    break;
  case 5:
    iVar12 = 100;
    ppuVar24 = &PTR_DAT_1800b4880;
    break;
  case 6:
    ppuVar24 = &PTR_DAT_1800b55d0;
    goto LAB_18007ab3d;
  case 7:
    iVar12 = 0x6f;
    ppuVar24 = &PTR_DAT_1800b4f00;
    break;
  case 8:
    iVar12 = 0x6a;
    ppuVar24 = &PTR_DAT_1800b5280;
    break;
  case 9:
    iVar12 = 0x5c;
    ppuVar24 = &PTR_DAT_1800b5900;
    break;
  case 10:
    ppuVar24 = &PTR_DAT_1800b5be0;
LAB_18007ab3d:
    iVar12 = 0x66;
  }
  uVar29 = 0;
  lVar14 = 0;
  plVar2 = local_180;
  cVar9 = '\x01';
  if (iVar12 != 0) {
    do {
      local_a8 = 7;
      uStack_a4 = 0;
      local_b0 = 0;
      uStack_ac = 0;
      local_c0 = (ulonglong ******)((ulonglong)local_c0 & 0xffffffffffff0000);
      uVar13 = 0xffffffffffffffff;
      psVar25 = (short *)ppuVar24[lVar14];
      do {
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        sVar1 = *psVar25;
        psVar25 = psVar25 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0(&local_c0,ppuVar24[lVar14],~uVar13 - 1);
      puVar15 = (ulonglong *)FUN_18007d8c0((longlong)local_128,(ushort *)&local_c0);
      uVar11 = FUN_180073d90(uVar10,uVar29);
      *puVar15 = (ulonglong)uVar11;
      if (7 < CONCAT44(uStack_a4,local_a8)) {
        operator_delete(local_c0);
      }
      uVar29 = uVar29 + 1;
      lVar14 = lVar14 + 1;
      plVar2 = local_180;
      cVar9 = local_1c8;
    } while (lVar14 < iVar12);
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007ac10;
    }
  }
  uVar27 = 0;
LAB_18007ac10:
  plVar30 = local_1b0;
  pppppppuVar22 = (ulonglong *******)0x0;
  cVar6 = (**(code **)*local_1b0)(local_1b0,uVar27,"//SkillAlias/ExpectMezzTypes");
  plVar2 = local_180;
  if (cVar6 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007ac61;
      }
    }
    pppppppuVar20 = pppppppuVar22;
LAB_18007ac61:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,pppppppuVar20,"count(//SkillAlias/ExpectMezzTypes/ExpectMezzType)");
    pppppppuVar20 = pppppppuVar22;
    plVar2 = local_180;
    if (0 < iVar12) {
      do {
        local_c0 = (ulonglong ******)0x0;
        local_b8 = 0xffffffffffffffff;
        local_b0 = 0xffffffff;
        uStack_ac = 0xffffffff;
        local_a8 = 0xffffffff;
        uStack_a4 = 0xffffffff;
        local_a0 = 0xffffffff;
        for (plVar2 = local_180; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 != 0) {
            pppppppuVar23 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
            goto LAB_18007ace7;
          }
        }
        pppppppuVar23 = pppppppuVar22;
LAB_18007ace7:
        uVar29 = (int)pppppppuVar20 + 1;
        pcVar28 = (char *)(ulonglong)uVar29;
        _Src = "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/@result";
        uVar13 = FUN_18007cea0((longlong)pppppppuVar23,
                               "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/@result",pcVar28,
                               param_4);
        local_9c = (int)uVar13;
        plVar2 = local_180;
        if (local_9c == 0) {
          cVar9 = '\0';
        }
        else {
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007ad3a;
            }
          }
          pppppppuVar20 = pppppppuVar22;
LAB_18007ad3a:
          cVar6 = (**(code **)*plVar30)
                            (plVar30,pppppppuVar20,
                             "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/SkillName",uVar29);
          plVar2 = local_180;
          if (cVar6 != '\0') {
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007ad8a;
              }
            }
            pppppppuVar20 = pppppppuVar22;
LAB_18007ad8a:
            local_1d8 = uVar29;
            (**(code **)(*plVar30 + 0x20))
                      (plVar30,local_98,pppppppuVar20,
                       "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/SkillName/text()");
            puVar16 = (undefined4 *)FUN_18007d8c0((longlong)local_128,(ushort *)local_98);
            local_c0 = (ulonglong ******)CONCAT44(local_c0._4_4_,*puVar16);
            plVar2 = local_180;
            if (7 < local_80) {
              operator_delete(local_98[0]);
              plVar2 = local_180;
            }
          }
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007adfb;
            }
          }
          pppppppuVar20 = pppppppuVar22;
LAB_18007adfb:
          cVar6 = (**(code **)*plVar30)
                            (plVar30,pppppppuVar20,
                             "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/SkillID",uVar29);
          plVar2 = local_180;
          if (cVar6 != '\0') {
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007ae4a;
              }
            }
            pppppppuVar20 = pppppppuVar22;
LAB_18007ae4a:
            uVar10 = (**(code **)(*plVar30 + 0x10))
                               (plVar30,pppppppuVar20,
                                "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/SkillID/text()",
                                uVar29);
            local_c0 = (ulonglong ******)CONCAT44(uVar10,(undefined4)local_c0);
            plVar2 = local_180;
          }
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007ae9a;
            }
          }
          pppppppuVar20 = pppppppuVar22;
LAB_18007ae9a:
          cVar6 = (**(code **)*plVar30)
                            (plVar30,pppppppuVar20,
                             "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsDown",uVar29);
          plVar2 = local_180;
          if (cVar6 != '\0') {
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007aeea;
              }
            }
            pppppppuVar20 = pppppppuVar22;
LAB_18007aeea:
            bVar7 = (**(code **)(*plVar30 + 8))
                              (plVar30,pppppppuVar20,
                               "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsDown/text()",
                               uVar29);
            local_b8 = CONCAT44(local_b8._4_4_,(uint)bVar7);
            plVar2 = local_180;
          }
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007af3a;
            }
          }
          pppppppuVar20 = pppppppuVar22;
LAB_18007af3a:
          cVar6 = (**(code **)*plVar30)
                            (plVar30,pppppppuVar20,
                             "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsStun",uVar29);
          plVar2 = local_180;
          if (cVar6 != '\0') {
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007af8a;
              }
            }
            pppppppuVar20 = pppppppuVar22;
LAB_18007af8a:
            uVar8 = (**(code **)(*plVar30 + 8))
                              (plVar30,pppppppuVar20,
                               "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsStun/text()",
                               uVar29);
            local_b8 = (ulonglong)CONCAT14(uVar8,(undefined4)local_b8);
            plVar2 = local_180;
          }
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007afda;
            }
          }
          pppppppuVar20 = pppppppuVar22;
LAB_18007afda:
          cVar6 = (**(code **)*plVar30)
                            (plVar30,pppppppuVar20,
                             "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsKneel",uVar29);
          plVar2 = local_180;
          if (cVar6 != '\0') {
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007b02a;
              }
            }
            pppppppuVar20 = pppppppuVar22;
LAB_18007b02a:
            bVar7 = (**(code **)(*plVar30 + 8))
                              (plVar30,pppppppuVar20,
                               "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsKneel/text()",
                               uVar29);
            local_b0 = (uint)bVar7;
            plVar2 = local_180;
          }
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007b07a;
            }
          }
          pppppppuVar20 = pppppppuVar22;
LAB_18007b07a:
          cVar6 = (**(code **)*plVar30)
                            (plVar30,pppppppuVar20,
                             "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsMidAir",uVar29);
          plVar2 = local_180;
          if (cVar6 != '\0') {
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007b0ca;
              }
            }
            pppppppuVar20 = pppppppuVar22;
LAB_18007b0ca:
            bVar7 = (**(code **)(*plVar30 + 8))
                              (plVar30,pppppppuVar20,
                               "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsMidAir/text()",
                               uVar29);
            uStack_ac = (uint)bVar7;
            plVar2 = local_180;
          }
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007b11a;
            }
          }
          pppppppuVar20 = pppppppuVar22;
LAB_18007b11a:
          cVar6 = (**(code **)*plVar30)
                            (plVar30,pppppppuVar20,
                             "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsBlocking",uVar29);
          plVar2 = local_180;
          if (cVar6 != '\0') {
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007b16a;
              }
            }
            pppppppuVar20 = pppppppuVar22;
LAB_18007b16a:
            bVar7 = (**(code **)(*plVar30 + 8))
                              (plVar30,pppppppuVar20,
                               "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsBlocking/text()",
                               uVar29);
            local_a8 = (uint)bVar7;
            plVar2 = local_180;
          }
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007b1ba;
            }
          }
          pppppppuVar20 = pppppppuVar22;
LAB_18007b1ba:
          cVar6 = (**(code **)*plVar30)
                            (plVar30,pppppppuVar20,
                             "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsFreezing",uVar29);
          plVar2 = local_180;
          if (cVar6 != '\0') {
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007b20a;
              }
            }
            pppppppuVar20 = pppppppuVar22;
LAB_18007b20a:
            bVar7 = (**(code **)(*plVar30 + 8))
                              (plVar30,pppppppuVar20,
                               "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsFreezing/text()",
                               uVar29);
            uStack_a4 = (uint)bVar7;
            plVar2 = local_180;
          }
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              _Src = (char *)(**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007b25a;
            }
          }
          _Src = (char *)pppppppuVar22;
LAB_18007b25a:
          param_4 = (char *)(ulonglong)uVar29;
          cVar6 = (**(code **)*plVar30)
                            (plVar30,_Src,
                             "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsSkywalk");
          plVar2 = local_180;
          if (cVar6 != '\0') {
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007b2aa;
              }
            }
            pppppppuVar20 = pppppppuVar22;
LAB_18007b2aa:
            param_4 = (char *)(ulonglong)uVar29;
            bVar7 = (**(code **)(*plVar30 + 8))
                              (plVar30,pppppppuVar20,
                               "//SkillAlias/ExpectMezzTypes/ExpectMezzType[%d]/IsSkywalk/text()");
            _Src = (char *)(ulonglong)bVar7;
            local_a0 = (uint)bVar7;
          }
          pcVar28 = (char *)plVar30[2];
          if ((&local_c0 < pcVar28) && (puVar3 = (undefined8 *)plVar30[1], puVar3 <= &local_c0)) {
            if ((void **)pcVar28 == (void **)plVar30[3]) {
              FUN_18007d9e0(plVar30 + 1);
            }
            _Src = (char *)(plVar30[1] +
                           (((longlong)local_98 + (-0x28 - (longlong)puVar3)) / 0x28) * 0x28);
            if ((void *)plVar30[2] != (void *)0x0) {
              pcVar28 = (char *)0x28;
              memcpy((void *)plVar30[2],_Src,0x28);
            }
            plVar30[2] = plVar30[2] + 0x28;
          }
          else {
            if ((void **)pcVar28 == (void **)plVar30[3]) {
              FUN_18007d9e0(plVar30 + 1);
            }
            if ((void *)plVar30[2] != (void *)0x0) {
              _Src = (char *)&local_c0;
              pcVar28 = (char *)0x28;
              memcpy((void *)plVar30[2],_Src,0x28);
            }
            plVar30[2] = plVar30[2] + 0x28;
          }
        }
        pppppppuVar20 = (ulonglong *******)(ulonglong)uVar29;
      } while ((int)uVar29 < iVar12);
      local_1c8 = cVar9;
      plVar2 = local_180;
      if (cVar9 == '\0') {
LAB_18007cca4:
        cVar9 = local_1c8;
        if (local_108 != (void *)0x0) {
          std::_Container_base0::_Orphan_all((_Container_base0 *)&local_108);
          operator_delete(local_108);
        }
        local_108 = (void *)0x0;
        local_100 = 0;
        local_f8 = 0;
        local_1b8 = (ulonglong *******)local_120;
        FUN_18002e830((longlong *)local_120);
        operator_delete(local_120[0]);
        if (7 < local_58) {
          operator_delete(local_70[0]);
        }
LAB_18007cd01:
        local_1a8 = TiXmlDocument::vftable;
        if (local_150 != &DAT_1800b7fc8) {
          operator_delete(local_150);
        }
        FUN_1800049e0(&local_1a8,_Src,pcVar28,param_4);
        return cVar9;
      }
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007b3ba;
    }
  }
  pppppppuVar20 = pppppppuVar22;
LAB_18007b3ba:
  cVar9 = (**(code **)*plVar30)(plVar30,pppppppuVar20,"//SkillAlias/BackstepSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        pppppppuVar20 = (ulonglong *******)(**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007b41a;
      }
    }
    pppppppuVar20 = pppppppuVar22;
LAB_18007b41a:
    local_1b8 = (ulonglong *******)
                (**(code **)(*plVar30 + 0x10))
                          (plVar30,pppppppuVar20,"count(//SkillAlias/BackstepSkills/SkillName)");
    plVar2 = local_180;
    if (0 < (int)local_1b8) {
LAB_18007b443:
      ppppppuVar26 = (ulonglong ******)0x0;
      for (plVar2 = local_180; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
        lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
        if (lVar14 != 0) {
          ppppppuVar21 = (ulonglong ******)(**(code **)(*plVar2 + 0x30))(plVar2);
          goto LAB_18007b47a;
        }
      }
      ppppppuVar21 = ppppppuVar26;
LAB_18007b47a:
      uVar29 = (int)pppppppuVar22 + 1;
      pppppppuVar22 = (ulonglong *******)(ulonglong)uVar29;
      param_4 = "//SkillAlias/BackstepSkills/SkillName[%d]/text()";
      local_1d8 = uVar29;
      (**(code **)(*plVar30 + 0x20))(plVar30,&local_c0,ppppppuVar21);
      plVar30 = local_1b0;
      uVar19 = 0x811c9dc5;
      ppppppuVar21 = (ulonglong ******)CONCAT44(uStack_ac,local_b0);
      uVar13 = CONCAT44(uStack_a4,local_a8);
      if (ppppppuVar21 != (ulonglong ******)0x0) {
        do {
          ppppppuVar17 = (ulonglong ******)&local_c0;
          if (7 < uVar13) {
            ppppppuVar17 = local_c0;
          }
          uVar19 = uVar19 * 0x1000193 ^
                   (ulonglong)*(ushort *)((longlong)ppppppuVar17 + (longlong)ppppppuVar26 * 2);
          ppppppuVar26 = (ulonglong ******)
                         ((longlong)ppppppuVar26 + (ulonglong)ppppppuVar21 / 10 + 1);
        } while (ppppppuVar26 < ppppppuVar21);
      }
      uVar19 = local_e8 & uVar19;
      if (local_e0 <= uVar19) {
        uVar19 = uVar19 + (-1 - (local_e8 >> 1));
      }
      pppppppuVar20 = *(ulonglong ********)((longlong)local_108 + uVar19 * 0x10);
      local_1c0 = pppppppuVar20;
      do {
        if (pppppppuVar20 == local_120[0]) {
          pppppppuVar23 = local_120[0];
        }
        else {
          pppppppuVar23 =
               (ulonglong *******)**(undefined8 **)((longlong)local_108 + uVar19 * 0x10 + 8);
        }
        if (local_1c0 == pppppppuVar23) goto LAB_18007b709;
        pppppppuVar23 = local_1c0 + 2;
        ppppppuVar26 = (ulonglong ******)&local_c0;
        if (7 < uVar13) {
          ppppppuVar26 = local_c0;
        }
        param_4 = (char *)local_1c0[4];
        if ((ulonglong ******)0x7 < local_1c0[5]) {
          pppppppuVar23 = (ulonglong *******)*pppppppuVar23;
        }
        ppppppuVar17 = ppppppuVar21;
        if (param_4 < ppppppuVar21) {
          ppppppuVar17 = (ulonglong ******)param_4;
        }
        for (; ppppppuVar17 != (ulonglong ******)0x0;
            ppppppuVar17 = (ulonglong ******)((longlong)ppppppuVar17 - 1)) {
          if (*(ushort *)pppppppuVar23 != *(ushort *)ppppppuVar26) {
            uVar11 = 1;
            if (*(ushort *)pppppppuVar23 < *(ushort *)ppppppuVar26) {
              uVar11 = 0xffffffff;
            }
            goto LAB_18007b599;
          }
          pppppppuVar23 = (ulonglong *******)((longlong)pppppppuVar23 + 2);
          ppppppuVar26 = (ulonglong ******)((longlong)ppppppuVar26 + 2);
        }
        uVar11 = 0;
LAB_18007b599:
        if (uVar11 == 0) {
          if (param_4 < ppppppuVar21) {
            uVar11 = 0xffffffff;
          }
          else {
            uVar11 = (uint)((ulonglong ******)param_4 != ppppppuVar21);
          }
        }
        if (uVar11 == 0) goto LAB_18007b5c8;
        local_1c0 = (ulonglong *******)*local_1c0;
      } while( true );
    }
  }
joined_r0x00018007b73a:
  do {
    if (plVar2 == (longlong *)0x0) goto LAB_18007b769;
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007b76d;
    }
    plVar2 = (longlong *)plVar2[9];
  } while( true );
LAB_18007b5c8:
  pppppppuVar20 = local_1c0 + 2;
  ppppppuVar26 = local_1c0[4];
  if ((ulonglong ******)0x7 < local_1c0[5]) {
    pppppppuVar20 = (ulonglong *******)*pppppppuVar20;
  }
  ppppppuVar17 = (ulonglong ******)&local_c0;
  if (7 < uVar13) {
    ppppppuVar17 = local_c0;
  }
  ppppppuVar5 = ppppppuVar26;
  if (ppppppuVar21 < ppppppuVar26) {
    ppppppuVar5 = ppppppuVar21;
  }
  for (; ppppppuVar5 != (ulonglong ******)0x0;
      ppppppuVar5 = (ulonglong ******)((longlong)ppppppuVar5 - 1)) {
    if (*(ushort *)ppppppuVar17 != *(ushort *)pppppppuVar20) {
      uVar11 = 1;
      if (*(ushort *)ppppppuVar17 < *(ushort *)pppppppuVar20) {
        uVar11 = 0xffffffff;
      }
      goto LAB_18007b626;
    }
    ppppppuVar17 = (ulonglong ******)((longlong)ppppppuVar17 + 2);
    pppppppuVar20 = (ulonglong *******)((longlong)pppppppuVar20 + 2);
  }
  uVar11 = 0;
LAB_18007b626:
  if (uVar11 == 0) {
    if (ppppppuVar21 < ppppppuVar26) {
      uVar11 = 0xffffffff;
    }
    else {
      uVar11 = (uint)(ppppppuVar21 != ppppppuVar26);
    }
  }
  if (uVar11 == 0) {
    pppppppuVar20 = (ulonglong *******)&local_1c0;
  }
  else {
    local_138[0] = local_120[0];
    pppppppuVar20 = (ulonglong *******)local_138;
  }
  if ((ulonglong *******)*pppppppuVar20 != local_120[0]) {
    uVar10 = *(undefined4 *)(*pppppppuVar20 + 7);
    local_1c0._4_4_ = (undefined4)((ulonglong)local_1c0 >> 0x20);
    local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,uVar10);
    puVar3 = (undefined8 *)local_1b0[6];
    if ((&local_1c0 < puVar3) && (puVar4 = (undefined8 *)local_1b0[5], puVar4 <= &local_1c0)) {
      if (puVar3 == (undefined8 *)local_1b0[7]) {
        FUN_180028bc0(local_1b0 + 5);
        uVar13 = CONCAT44(uStack_a4,local_a8);
      }
      if ((undefined4 *)plVar30[6] != (undefined4 *)0x0) {
        *(undefined4 *)plVar30[6] =
             *(undefined4 *)(plVar30[5] + ((longlong)&local_1c0 - (longlong)puVar4 >> 2) * 4);
        uVar13 = CONCAT44(uStack_a4,local_a8);
      }
      plVar30[6] = plVar30[6] + 4;
    }
    else {
      if (puVar3 == (undefined8 *)local_1b0[7]) {
        FUN_180028bc0(local_1b0 + 5);
        uVar13 = CONCAT44(uStack_a4,local_a8);
      }
      if ((undefined4 *)plVar30[6] != (undefined4 *)0x0) {
        *(undefined4 *)plVar30[6] = uVar10;
        uVar13 = CONCAT44(uStack_a4,local_a8);
      }
      plVar30[6] = plVar30[6] + 4;
    }
  }
LAB_18007b709:
  if (7 < uVar13) {
    operator_delete(local_c0);
  }
  plVar2 = local_180;
  if ((int)local_1b8 <= (int)uVar29) goto joined_r0x00018007b73a;
  goto LAB_18007b443;
LAB_18007b769:
  uVar27 = 0;
LAB_18007b76d:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/CriticalSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007b7ba;
      }
    }
    uVar27 = 0;
LAB_18007b7ba:
    local_138[0] = (ulonglong *******)
                   (**(code **)(*plVar30 + 0x10))
                             (plVar30,uVar27,"count(//SkillAlias/CriticalSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < (int)local_138[0]) {
joined_r0x00018007b7e8:
      if (plVar2 == (longlong *)0x0) {
        uVar27 = 0;
      }
      else {
        lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
        if (lVar14 == 0) {
          plVar2 = (longlong *)plVar2[9];
          goto joined_r0x00018007b7e8;
        }
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      }
      uVar29 = uVar29 + 1;
      param_4 = "//SkillAlias/CriticalSkills/SkillName[%d]/text()";
      local_1d8 = uVar29;
      (**(code **)(*plVar30 + 0x20))(plVar30,&local_c0,uVar27);
      plVar30 = local_1b0;
      uVar19 = 0x811c9dc5;
      ppppppuVar21 = (ulonglong ******)0x0;
      ppppppuVar26 = (ulonglong ******)CONCAT44(uStack_ac,local_b0);
      uVar13 = CONCAT44(uStack_a4,local_a8);
      if (ppppppuVar26 != (ulonglong ******)0x0) {
        do {
          ppppppuVar17 = (ulonglong ******)&local_c0;
          if (7 < uVar13) {
            ppppppuVar17 = local_c0;
          }
          uVar19 = uVar19 * 0x1000193 ^
                   (ulonglong)*(ushort *)((longlong)ppppppuVar17 + (longlong)ppppppuVar21 * 2);
          ppppppuVar21 = (ulonglong ******)
                         ((longlong)ppppppuVar21 + (ulonglong)ppppppuVar26 / 10 + 1);
        } while (ppppppuVar21 < ppppppuVar26);
      }
      uVar19 = uVar19 & local_e8;
      if (local_e0 <= uVar19) {
        uVar19 = uVar19 + (-1 - (local_e8 >> 1));
      }
      pppppppuVar22 = *(ulonglong ********)((longlong)local_108 + uVar19 * 0x10);
      local_1c0 = pppppppuVar22;
      do {
        if (pppppppuVar22 == local_120[0]) {
          pppppppuVar20 = local_120[0];
        }
        else {
          pppppppuVar20 =
               (ulonglong *******)**(undefined8 **)((longlong)local_108 + uVar19 * 0x10 + 8);
        }
        if (local_1c0 == pppppppuVar20) goto LAB_18007baaa;
        pppppppuVar20 = local_1c0 + 2;
        ppppppuVar21 = (ulonglong ******)&local_c0;
        if (7 < uVar13) {
          ppppppuVar21 = local_c0;
        }
        param_4 = (char *)local_1c0[4];
        if ((ulonglong ******)0x7 < local_1c0[5]) {
          pppppppuVar20 = (ulonglong *******)*pppppppuVar20;
        }
        ppppppuVar17 = ppppppuVar26;
        if (param_4 < ppppppuVar26) {
          ppppppuVar17 = (ulonglong ******)param_4;
        }
        for (; ppppppuVar17 != (ulonglong ******)0x0;
            ppppppuVar17 = (ulonglong ******)((longlong)ppppppuVar17 - 1)) {
          if (*(ushort *)pppppppuVar20 != *(ushort *)ppppppuVar21) {
            uVar11 = 1;
            if (*(ushort *)pppppppuVar20 < *(ushort *)ppppppuVar21) {
              uVar11 = 0xffffffff;
            }
            goto LAB_18007b938;
          }
          pppppppuVar20 = (ulonglong *******)((longlong)pppppppuVar20 + 2);
          ppppppuVar21 = (ulonglong ******)((longlong)ppppppuVar21 + 2);
        }
        uVar11 = 0;
LAB_18007b938:
        if (uVar11 == 0) {
          if (param_4 < ppppppuVar26) {
            uVar11 = 0xffffffff;
          }
          else {
            uVar11 = (uint)((ulonglong ******)param_4 != ppppppuVar26);
          }
        }
        if (uVar11 == 0) goto LAB_18007b967;
        local_1c0 = (ulonglong *******)*local_1c0;
      } while( true );
    }
  }
joined_r0x00018007badf:
  do {
    if (plVar2 == (longlong *)0x0) goto LAB_18007bb0b;
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007bb11;
    }
    plVar2 = (longlong *)plVar2[9];
  } while( true );
LAB_18007b967:
  pppppppuVar22 = local_1c0 + 2;
  ppppppuVar21 = local_1c0[4];
  if ((ulonglong ******)0x7 < local_1c0[5]) {
    pppppppuVar22 = (ulonglong *******)*pppppppuVar22;
  }
  ppppppuVar17 = (ulonglong ******)&local_c0;
  if (7 < uVar13) {
    ppppppuVar17 = local_c0;
  }
  ppppppuVar5 = ppppppuVar21;
  if (ppppppuVar26 < ppppppuVar21) {
    ppppppuVar5 = ppppppuVar26;
  }
  for (; ppppppuVar5 != (ulonglong ******)0x0;
      ppppppuVar5 = (ulonglong ******)((longlong)ppppppuVar5 - 1)) {
    if (*(ushort *)ppppppuVar17 != *(ushort *)pppppppuVar22) {
      uVar11 = 1;
      if (*(ushort *)ppppppuVar17 < *(ushort *)pppppppuVar22) {
        uVar11 = 0xffffffff;
      }
      goto LAB_18007b9c5;
    }
    ppppppuVar17 = (ulonglong ******)((longlong)ppppppuVar17 + 2);
    pppppppuVar22 = (ulonglong *******)((longlong)pppppppuVar22 + 2);
  }
  uVar11 = 0;
LAB_18007b9c5:
  if (uVar11 == 0) {
    if (ppppppuVar26 < ppppppuVar21) {
      uVar11 = 0xffffffff;
    }
    else {
      uVar11 = (uint)(ppppppuVar26 != ppppppuVar21);
    }
  }
  if (uVar11 == 0) {
    pppppppuVar22 = (ulonglong *******)&local_1c0;
  }
  else {
    local_1b8 = local_120[0];
    pppppppuVar22 = (ulonglong *******)&local_1b8;
  }
  if ((ulonglong *******)*pppppppuVar22 != local_120[0]) {
    uVar10 = *(undefined4 *)(*pppppppuVar22 + 7);
    local_1c0._4_4_ = (undefined4)((ulonglong)local_1c0 >> 0x20);
    local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,uVar10);
    puVar3 = (undefined8 *)local_1b0[10];
    if ((&local_1c0 < puVar3) && (puVar4 = (undefined8 *)local_1b0[9], puVar4 <= &local_1c0)) {
      if (puVar3 == (undefined8 *)local_1b0[0xb]) {
        FUN_180028bc0(local_1b0 + 9);
        uVar13 = CONCAT44(uStack_a4,local_a8);
      }
      if ((undefined4 *)plVar30[10] != (undefined4 *)0x0) {
        *(undefined4 *)plVar30[10] =
             *(undefined4 *)(plVar30[9] + ((longlong)&local_1c0 - (longlong)puVar4 >> 2) * 4);
        uVar13 = CONCAT44(uStack_a4,local_a8);
      }
      plVar30[10] = plVar30[10] + 4;
    }
    else {
      if (puVar3 == (undefined8 *)local_1b0[0xb]) {
        FUN_180028bc0(local_1b0 + 9);
        uVar13 = CONCAT44(uStack_a4,local_a8);
      }
      if ((undefined4 *)plVar30[10] != (undefined4 *)0x0) {
        *(undefined4 *)plVar30[10] = uVar10;
        uVar13 = CONCAT44(uStack_a4,local_a8);
      }
      plVar30[10] = plVar30[10] + 4;
    }
  }
LAB_18007baaa:
  if (7 < uVar13) {
    operator_delete(local_c0);
  }
  plVar2 = local_180;
  if ((int)local_138[0] <= (int)uVar29) goto joined_r0x00018007badf;
  goto joined_r0x00018007b7e8;
LAB_18007bb0b:
  uVar27 = 0;
LAB_18007bb11:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/CriticalBuffSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007bb5d;
      }
    }
    uVar27 = 0;
LAB_18007bb5d:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/CriticalBuffSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007bb88:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007bb88;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/CriticalBuffSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          uVar10 = *(undefined4 *)(local_1b8 + 7);
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,uVar10);
          puVar3 = (undefined8 *)plVar30[0xe];
          if ((&local_1c0 < puVar3) && (puVar4 = (undefined8 *)plVar30[0xd], puVar4 <= &local_1c0))
          {
            if (puVar3 == (undefined8 *)plVar30[0xf]) {
              FUN_180028bc0(plVar30 + 0xd);
            }
            if ((undefined4 *)plVar30[0xe] != (undefined4 *)0x0) {
              *(undefined4 *)plVar30[0xe] =
                   *(undefined4 *)
                    (plVar30[0xd] + ((longlong)&local_1c0 - (longlong)puVar4 >> 2) * 4);
            }
          }
          else {
            if (puVar3 == (undefined8 *)plVar30[0xf]) {
              FUN_180028bc0(plVar30 + 0xd);
            }
            if ((undefined4 *)plVar30[0xe] != (undefined4 *)0x0) {
              *(undefined4 *)plVar30[0xe] = uVar10;
            }
          }
          plVar30[0xe] = plVar30[0xe] + 4;
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007bcba;
    }
  }
  uVar27 = 0;
LAB_18007bcba:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/CriticalGroundSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007bd0a;
      }
    }
    uVar27 = 0;
LAB_18007bd0a:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/CriticalGroundSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007bd38:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007bd38;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/CriticalGroundSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          uVar10 = *(undefined4 *)(local_1b8 + 7);
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,uVar10);
          puVar3 = (undefined8 *)plVar30[0x12];
          if ((&local_1c0 < puVar3) && (puVar4 = (undefined8 *)plVar30[0x11], puVar4 <= &local_1c0))
          {
            if (puVar3 == (undefined8 *)plVar30[0x13]) {
              FUN_180028bc0(plVar30 + 0x11);
            }
            if ((undefined4 *)plVar30[0x12] != (undefined4 *)0x0) {
              *(undefined4 *)plVar30[0x12] =
                   *(undefined4 *)
                    (plVar30[0x11] + ((longlong)&local_1c0 - (longlong)puVar4 >> 2) * 4);
            }
          }
          else {
            if (puVar3 == (undefined8 *)plVar30[0x13]) {
              FUN_180028bc0(plVar30 + 0x11);
            }
            if ((undefined4 *)plVar30[0x12] != (undefined4 *)0x0) {
              *(undefined4 *)plVar30[0x12] = uVar10;
            }
          }
          plVar30[0x12] = plVar30[0x12] + 4;
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007be8a;
    }
  }
  uVar27 = 0;
LAB_18007be8a:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/DefenseSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007beda;
      }
    }
    uVar27 = 0;
LAB_18007beda:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/DefenseSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007bf08:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007bf08;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/DefenseSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          uVar10 = *(undefined4 *)(local_1b8 + 7);
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,uVar10);
          puVar3 = (undefined8 *)plVar30[0x16];
          if ((&local_1c0 < puVar3) && (puVar4 = (undefined8 *)plVar30[0x15], puVar4 <= &local_1c0))
          {
            if (puVar3 == (undefined8 *)plVar30[0x17]) {
              FUN_180028bc0(plVar30 + 0x15);
            }
            if ((undefined4 *)plVar30[0x16] != (undefined4 *)0x0) {
              *(undefined4 *)plVar30[0x16] =
                   *(undefined4 *)
                    (plVar30[0x15] + ((longlong)&local_1c0 - (longlong)puVar4 >> 2) * 4);
            }
          }
          else {
            if (puVar3 == (undefined8 *)plVar30[0x17]) {
              FUN_180028bc0(plVar30 + 0x15);
            }
            if ((undefined4 *)plVar30[0x16] != (undefined4 *)0x0) {
              *(undefined4 *)plVar30[0x16] = uVar10;
            }
          }
          plVar30[0x16] = plVar30[0x16] + 4;
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007c05a;
    }
  }
  uVar27 = 0;
LAB_18007c05a:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/ResistanceSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007c0aa;
      }
    }
    uVar27 = 0;
LAB_18007c0aa:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/ResistanceSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007c0d8:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007c0d8;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/ResistanceSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,*(undefined4 *)(local_1b8 + 7));
          FUN_180027150(plVar30 + 0x19,(undefined4 *)&local_1c0);
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007c1aa;
    }
  }
  uVar27 = 0;
LAB_18007c1aa:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/KneelEscapeSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007c1fa;
      }
    }
    uVar27 = 0;
LAB_18007c1fa:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/KneelEscapeSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007c228:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007c228;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/KneelEscapeSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,*(undefined4 *)(local_1b8 + 7));
          FUN_180027150(plVar30 + 0x1d,(undefined4 *)&local_1c0);
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007c2fa;
    }
  }
  uVar27 = 0;
LAB_18007c2fa:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/LinkEscapeSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007c34a;
      }
    }
    uVar27 = 0;
LAB_18007c34a:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/LinkEscapeSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007c378:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007c378;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/LinkEscapeSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,*(undefined4 *)(local_1b8 + 7));
          FUN_180027150(plVar30 + 0x21,(undefined4 *)&local_1c0);
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007c44a;
    }
  }
  uVar27 = 0;
LAB_18007c44a:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/StunEscapeSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007c49a;
      }
    }
    uVar27 = 0;
LAB_18007c49a:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/StunEscapeSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007c4c8:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007c4c8;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/StunEscapeSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,*(undefined4 *)(local_1b8 + 7));
          FUN_180027150(plVar30 + 0x25,(undefined4 *)&local_1c0);
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007c59a;
    }
  }
  uVar27 = 0;
LAB_18007c59a:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/PiercingDefendSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007c5ea;
      }
    }
    uVar27 = 0;
LAB_18007c5ea:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/PiercingDefendSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007c618:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007c618;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/PiercingDefendSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,*(undefined4 *)(local_1b8 + 7));
          FUN_180027150(plVar30 + 0x29,(undefined4 *)&local_1c0);
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007c6ea;
    }
  }
  uVar27 = 0;
LAB_18007c6ea:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/PiercingBounceSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007c73a;
      }
    }
    uVar27 = 0;
LAB_18007c73a:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/PiercingBounceSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007c768:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007c768;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/PiercingBounceSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,*(undefined4 *)(local_1b8 + 7));
          FUN_180027150(plVar30 + 0x2d,(undefined4 *)&local_1c0);
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007c83a;
    }
  }
  uVar27 = 0;
LAB_18007c83a:
  cVar9 = (**(code **)*plVar30)(plVar30,uVar27,"//SkillAlias/ShieldBrokenSkills");
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007c88a;
      }
    }
    uVar27 = 0;
LAB_18007c88a:
    iVar12 = (**(code **)(*plVar30 + 0x10))
                       (plVar30,uVar27,"count(//SkillAlias/ShieldBrokenSkills/SkillName)");
    uVar29 = 0;
    plVar2 = local_180;
    if (0 < iVar12) {
joined_r0x00018007c8b8:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007c8b8;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        uVar29 = uVar29 + 1;
        param_4 = "//SkillAlias/ShieldBrokenSkills/SkillName[%d]/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)local_98);
        if (local_1b8 != local_120[0]) {
          local_1c0 = (ulonglong *******)CONCAT44(local_1c0._4_4_,*(undefined4 *)(local_1b8 + 7));
          FUN_180027150(plVar30 + 0x31,(undefined4 *)&local_1c0);
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        plVar2 = local_180;
      } while ((int)uVar29 < iVar12);
    }
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
    lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar14 != 0) {
      _Src = (char *)(**(code **)(*plVar2 + 0x30))(plVar2);
      goto LAB_18007c98a;
    }
  }
  _Src = (char *)0x0;
LAB_18007c98a:
  pcVar28 = "//SkillAlias/CatchingSkills";
  cVar9 = (**(code **)*plVar30)(plVar30);
  plVar2 = local_180;
  if (cVar9 != '\0') {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
      lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
      if (lVar14 != 0) {
        _Src = (char *)(**(code **)(*plVar2 + 0x30))(plVar2);
        goto LAB_18007c9da;
      }
    }
    _Src = (char *)0x0;
LAB_18007c9da:
    pcVar28 = "count(//SkillAlias/CatchingSkills/ChanceCondition)";
    uVar29 = (**(code **)(*plVar30 + 0x10))(plVar30);
    if (0 < (int)uVar29) {
      uVar13 = (ulonglong)uVar29;
      uVar29 = 1;
      plVar2 = local_180;
joined_r0x00018007ca08:
      do {
        if (plVar2 == (longlong *)0x0) {
          uVar27 = 0;
        }
        else {
          lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
          if (lVar14 == 0) {
            plVar2 = (longlong *)plVar2[9];
            goto joined_r0x00018007ca08;
          }
          uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        param_4 = "//SkillAlias/CatchingSkills/ChanceCondition[%d]/SkillName/text()";
        local_1d8 = uVar29;
        (**(code **)(*plVar30 + 0x20))(plVar30,local_98,uVar27);
        pcVar28 = (char *)local_98;
        FUN_180029ce0((longlong)local_128,(longlong *)&local_1b8,(ushort *)pcVar28);
        _Src = (char *)local_1b8;
        if (local_1b8 != local_120[0]) {
          local_b8 = 0;
          local_b0 = local_b0 & 0xffffff00;
          uStack_ac = 0;
          local_a8 = 0;
          local_c0 = (ulonglong ******)
                     (CONCAT44((int)((ulonglong)local_c0 >> 0x20),*(undefined4 *)(local_1b8 + 7)) &
                     0xffffff00ffffffff);
          for (plVar2 = local_180; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007caca;
            }
          }
          uVar27 = 0;
LAB_18007caca:
          cVar9 = (**(code **)*plVar30)
                            (plVar30,uVar27,
                             "//SkillAlias/CatchingSkills/ChanceCondition[%d]/Duration",uVar29);
          plVar2 = local_180;
          if (cVar9 != '\0') {
            local_c0._0_5_ = CONCAT14(1,(undefined4)local_c0);
            for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007cb1d;
              }
            }
            uVar27 = 0;
LAB_18007cb1d:
            uVar10 = (**(code **)(*plVar30 + 0x10))
                               (plVar30,uVar27,
                                "//SkillAlias/CatchingSkills/ChanceCondition[%d]/Duration/Min/text()"
                                ,uVar29);
            local_b8 = CONCAT44(local_b8._4_4_,uVar10);
            for (plVar2 = local_180; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007cb6a;
              }
            }
            uVar27 = 0;
LAB_18007cb6a:
            uVar10 = (**(code **)(*plVar30 + 0x10))
                               (plVar30,uVar27,
                                "//SkillAlias/CatchingSkills/ChanceCondition[%d]/Duration/Max/text()"
                                ,uVar29);
            local_b8 = CONCAT44(uVar10,(undefined4)local_b8);
            plVar2 = local_180;
          }
          for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
            lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
            if (lVar14 != 0) {
              uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
              goto LAB_18007cbba;
            }
          }
          uVar27 = 0;
LAB_18007cbba:
          param_4 = (char *)(ulonglong)uVar29;
          pcVar28 = "//SkillAlias/CatchingSkills/ChanceCondition[%d]/Distance";
          cVar9 = (**(code **)*plVar30)(plVar30,uVar27);
          if (cVar9 != '\0') {
            local_b0 = CONCAT31(local_b0._1_3_,1);
            for (plVar2 = local_180; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007cc0d;
              }
            }
            uVar27 = 0;
LAB_18007cc0d:
            uStack_ac = (**(code **)(*plVar30 + 0x10))
                                  (plVar30,uVar27,
                                   "//SkillAlias/CatchingSkills/ChanceCondition[%d]/Distance/Min/text()"
                                   ,uVar29);
            for (plVar2 = local_180; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[9]) {
              lVar14 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (lVar14 != 0) {
                uVar27 = (**(code **)(*plVar2 + 0x30))(plVar2);
                goto LAB_18007cc5a;
              }
            }
            uVar27 = 0;
LAB_18007cc5a:
            param_4 = (char *)(ulonglong)uVar29;
            pcVar28 = "//SkillAlias/CatchingSkills/ChanceCondition[%d]/Distance/Max/text()";
            local_a8 = (**(code **)(*plVar30 + 0x10))(plVar30,uVar27);
          }
          _Src = (char *)&local_c0;
          FUN_18007d810(plVar30 + 0x35,(undefined4 *)_Src);
        }
        if (7 < local_80) {
          operator_delete(local_98[0]);
        }
        uVar29 = uVar29 + 1;
        uVar13 = uVar13 - 1;
        plVar2 = local_180;
      } while (uVar13 != 0);
    }
  }
  goto LAB_18007cca4;
}



// ===== sub_7CD90  FUN_18007cd90  size=256 =====

longlong * FUN_18007cd90(longlong param_1,longlong *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  puVar5 = *(undefined4 **)(param_1 + 0x1a8);
  if (puVar5 != *(undefined4 **)(param_1 + 0x1b0)) {
    do {
      bVar2 = true;
      if ((*(char *)(puVar5 + 1) != '\0') &&
         ((param_3 <= (int)puVar5[2] || ((int)puVar5[3] <= param_3)))) {
        bVar2 = false;
      }
      if (((*(char *)(puVar5 + 4) == '\0') ||
          (((int)puVar5[5] < param_4 && (param_4 < (int)puVar5[6])))) && (bVar2)) {
        puVar4 = (undefined4 *)param_2[1];
        if ((puVar5 < puVar4) && (puVar1 = (undefined4 *)*param_2, puVar1 <= puVar5)) {
          if (puVar4 == (undefined4 *)param_2[2]) {
            FUN_180028bc0(param_2);
          }
          puVar4 = (undefined4 *)param_2[1];
          if (puVar4 != (undefined4 *)0x0) {
            uVar3 = *(undefined4 *)(*param_2 + ((longlong)puVar5 - (longlong)puVar1 >> 2) * 4);
LAB_18007ce64:
            *puVar4 = uVar3;
          }
        }
        else {
          if (puVar4 == (undefined4 *)param_2[2]) {
            FUN_180028bc0(param_2);
          }
          puVar4 = (undefined4 *)param_2[1];
          if (puVar4 != (undefined4 *)0x0) {
            uVar3 = *puVar5;
            goto LAB_18007ce64;
          }
        }
        param_2[1] = param_2[1] + 4;
      }
      puVar5 = puVar5 + 7;
    } while (puVar5 != *(undefined4 **)(param_1 + 0x1b0));
  }
  return param_2;
}



// ===== sub_7CEA0  FUN_18007cea0  size=528 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_18007cea0(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char *pcVar7;
  longlong lVar8;
  char *pcVar10;
  char *pcVar9;
  size_t _Size;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_1c8 [32];
  undefined8 *local_1a8;
  undefined8 local_1a0;
  ulonglong local_198 [2];
  longlong local_188;
  ulonglong local_180;
  void *local_170 [3];
  ulonglong local_158;
  char local_148;
  undefined1 local_147 [271];
  ulonglong local_38;
  
  local_1a0 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_1c8;
  uVar5 = 0;
  local_148 = '\0';
  local_res18 = param_3;
  local_res20 = param_4;
  memset(local_147,0,0x103);
  vsprintf_s(&local_148,0x104,param_2,(va_list)&local_res18);
  plVar4 = FUN_1800126d0((longlong *)&local_1a8,param_1,&local_148);
  local_180 = 0xf;
  local_188 = 0;
  local_198[0]._0_1_ = '\0';
  uVar6 = 0xffffffffffffffff;
  pcVar10 = (char *)(*plVar4 + 0x10);
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_18007db60(local_198,(char *)(*plVar4 + 0x10),~uVar6 - 1);
  if (local_1a8 != &DAT_1800b7fc8) {
    operator_delete(local_1a8);
  }
  pcVar10 = (char *)local_198;
  if (0xf < local_180) {
    pcVar10 = (char *)CONCAT71(local_198[0]._1_7_,(char)local_198[0]);
  }
  pcVar9 = pcVar10 + local_188;
  pcVar7 = (char *)local_198;
  if (0xf < local_180) {
    pcVar7 = (char *)CONCAT71(local_198[0]._1_7_,(char)local_198[0]);
  }
  if (pcVar7 != pcVar9) {
    lVar8 = (longlong)pcVar10 - (longlong)pcVar7;
    do {
      iVar2 = tolower((int)*pcVar7);
      pcVar7[lVar8] = (char)iVar2;
      pcVar7 = pcVar7 + 1;
    } while (pcVar7 != pcVar9);
  }
  plVar4 = FUN_18007d7d0((longlong *)local_198,(longlong *)local_170,0,5);
  uVar6 = plVar4[2];
  if (0xf < (ulonglong)plVar4[3]) {
    plVar4 = (longlong *)*plVar4;
  }
  _Size = 5;
  if (uVar6 < 5) {
    _Size = uVar6;
  }
  uVar3 = memcmp(plVar4,"group",_Size);
  if (uVar3 == 0) {
    if (uVar6 < 5) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (uint)(uVar6 != 5);
    }
  }
  if (0xf < local_158) {
    operator_delete(local_170[0]);
  }
  if (uVar3 == 0) {
    plVar4 = FUN_18007d7d0((longlong *)local_198,(longlong *)local_170,5,0xffffffffffffffff);
    uVar5 = FUN_1800198d0(plVar4);
    uVar5 = uVar5 & 0xffffffff;
    if (0xf < local_158) {
      operator_delete(local_170[0]);
    }
  }
  if (0xf < local_180) {
    operator_delete((void *)CONCAT71(local_198[0]._1_7_,(char)local_198[0]));
  }
  return uVar5;
}



// ===== sub_7D0B0  FUN_18007d0b0  size=352 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_18007d0b0(undefined8 param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined8 local_res20;
  undefined1 auStack_248 [32];
  undefined **local_228 [2];
  void *local_218;
  undefined8 *local_1f8;
  longlong local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  int local_1d0 [4];
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 *local_1b0;
  undefined1 local_1a8;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined1 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  char local_148;
  undefined1 local_147 [271];
  ulonglong local_38;
  
  local_158 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_248;
  local_148 = '\0';
  local_res20 = param_4;
  memset(local_147,0,0x103);
  vsprintf_s(&local_148,0x104,param_3,(va_list)&local_res20);
  FUN_180012990(local_228,&local_148);
  local_228[0] = TinyXPath::xpath_processor::vftable;
  local_1e8 = 0;
  local_1e0 = 0;
  local_1d0[0] = 0;
  local_1d0[1] = 0;
  local_1d0[2] = 0;
  local_1c0 = 0;
  local_1b0 = &DAT_1800b7fc8;
  local_198 = 0;
  local_190 = 0;
  local_188 = 0;
  local_178 = 5;
  local_1a8 = 0;
  local_1a4 = 0;
  local_1a0 = 0;
  local_1b8 = 0;
  local_170 = 0;
  local_160 = 0;
  local_1d8 = param_2;
  local_180 = param_2;
  local_168 = param_2;
  uVar1 = FUN_18000b450((longlong)local_228);
  local_228[0] = TinyXPath::xpath_processor::vftable;
  FUN_18000ac30(&local_1b0);
  FUN_180002c90(local_1d0);
  FUN_180011e80(&local_1e8);
  local_228[0] = TinyXPath::xpath_stream::vftable;
  if (local_1f8 != (undefined8 *)0x0) {
    (**(code **)*local_1f8)(local_1f8,1);
  }
  if (local_218 != (void *)0x0) {
    operator_delete(local_218);
  }
  return uVar1;
}



// ===== sub_7D210  FUN_18007d210  size=518 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_18007d210(undefined8 param_1,longlong param_2,char *param_3,undefined8 param_4)

{
  char cVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  char *pcVar7;
  char *pcVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  size_t sVar12;
  undefined8 uVar13;
  undefined8 local_res20;
  undefined1 auStack_1c8 [32];
  undefined8 *local_1a8;
  undefined8 local_1a0;
  ulonglong local_198 [2];
  ulonglong local_188;
  ulonglong local_180;
  char local_168;
  undefined1 local_167 [271];
  ulonglong local_58;
  
  local_1a0 = 0xfffffffffffffffe;
  local_58 = DAT_1800b4020 ^ (ulonglong)auStack_1c8;
  uVar13 = 0;
  local_168 = '\0';
  local_res20 = param_4;
  memset(local_167,0,0x103);
  vsprintf_s(&local_168,0x104,param_3,(va_list)&local_res20);
  plVar5 = FUN_1800126d0((longlong *)&local_1a8,param_2,&local_168);
  local_180 = 0xf;
  local_188 = 0;
  local_198[0]._0_1_ = '\0';
  uVar6 = 0xffffffffffffffff;
  pcVar10 = (char *)(*plVar5 + 0x10);
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_18007db60(local_198,(char *)(*plVar5 + 0x10),~uVar6 - 1);
  if (local_1a8 != &DAT_1800b7fc8) {
    operator_delete(local_1a8);
  }
  pcVar10 = (char *)CONCAT71(local_198[0]._1_7_,(char)local_198[0]);
  pcVar7 = (char *)local_198;
  if (0xf < local_180) {
    pcVar7 = pcVar10;
  }
  pcVar11 = pcVar7 + local_188;
  pcVar8 = (char *)local_198;
  if (0xf < local_180) {
    pcVar8 = pcVar10;
  }
  if (pcVar8 != pcVar11) {
    lVar9 = (longlong)pcVar7 - (longlong)pcVar8;
    do {
      iVar3 = tolower((int)*pcVar8);
      pcVar8[lVar9] = (char)iVar3;
      pcVar8 = pcVar8 + 1;
    } while (pcVar8 != pcVar11);
    pcVar10 = (char *)CONCAT71(local_198[0]._1_7_,(char)local_198[0]);
  }
  uVar2 = local_180;
  uVar6 = local_188;
  pcVar7 = (char *)local_198;
  if (0xf < local_180) {
    pcVar7 = pcVar10;
  }
  sVar12 = 4;
  if (local_188 < 4) {
    sVar12 = local_188;
  }
  uVar4 = memcmp(pcVar7,&DAT_18009253c,sVar12);
  if (uVar4 == 0) {
    if (uVar6 < 4) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)(uVar6 != 4);
    }
  }
  if (uVar4 != 0) {
    pcVar7 = (char *)local_198;
    if (0xf < uVar2) {
      pcVar7 = pcVar10;
    }
    sVar12 = 3;
    if (uVar6 < 3) {
      sVar12 = uVar6;
    }
    uVar4 = memcmp(pcVar7,&DAT_18009b6fc,sVar12);
    if (uVar4 == 0) {
      if (uVar6 < 3) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = (uint)(uVar6 != 3);
      }
    }
    if (uVar4 != 0) goto LAB_18007d3df;
  }
  uVar13 = 1;
LAB_18007d3df:
  if (0xf < uVar2) {
    operator_delete(pcVar10);
  }
  return uVar13;
}



// ===== sub_7D420  FUN_18007d420  size=352 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_18007d420(undefined8 param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 local_res20;
  undefined1 auStack_248 [32];
  undefined **local_228 [2];
  void *local_218;
  undefined8 *local_1f8;
  longlong local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  int local_1d0 [4];
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 *local_1b0;
  undefined1 local_1a8;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined1 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  char local_148;
  undefined1 local_147 [271];
  ulonglong local_38;
  
  local_158 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_248;
  local_148 = '\0';
  local_res20 = param_4;
  memset(local_147,0,0x103);
  vsprintf_s(&local_148,0x104,param_3,(va_list)&local_res20);
  FUN_180012990(local_228,&local_148);
  local_228[0] = TinyXPath::xpath_processor::vftable;
  local_1e8 = 0;
  local_1e0 = 0;
  local_1d0[0] = 0;
  local_1d0[1] = 0;
  local_1d0[2] = 0;
  local_1c0 = 0;
  local_1b0 = &DAT_1800b7fc8;
  local_198 = 0;
  local_190 = 0;
  local_188 = 0;
  local_178 = 5;
  local_1a8 = 0;
  local_1a4 = 0;
  local_1a0 = 0;
  local_1b8 = 0;
  local_170 = 0;
  local_160 = 0;
  local_1d8 = param_2;
  local_180 = param_2;
  local_168 = param_2;
  uVar1 = FUN_18000b1c0((longlong)local_228);
  local_228[0] = TinyXPath::xpath_processor::vftable;
  FUN_18000ac30(&local_1b0);
  FUN_180002c90(local_1d0);
  FUN_180011e80(&local_1e8);
  local_228[0] = TinyXPath::xpath_stream::vftable;
  if (local_1f8 != (undefined8 *)0x0) {
    (**(code **)*local_1f8)(local_1f8,1);
  }
  if (local_218 != (void *)0x0) {
    operator_delete(local_218);
  }
  return (longlong)(int)uVar1;
}



// ===== sub_7D580  FUN_18007d580  size=364 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

double FUN_18007d580(undefined8 param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  double dVar1;
  undefined8 local_res20;
  undefined1 auStack_248 [32];
  undefined **local_228 [2];
  void *local_218;
  undefined8 *local_1f8;
  longlong local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d8;
  int local_1d0 [4];
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 *local_1b0;
  undefined1 local_1a8;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined1 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  char local_148;
  undefined1 local_147 [271];
  ulonglong local_38;
  
  local_158 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_248;
  local_148 = '\0';
  local_res20 = param_4;
  memset(local_147,0,0x103);
  vsprintf_s(&local_148,0x104,param_3,(va_list)&local_res20);
  FUN_180012990(local_228,&local_148);
  local_228[0] = TinyXPath::xpath_processor::vftable;
  local_1e8 = 0;
  local_1e0 = 0;
  local_1d0[0] = 0;
  local_1d0[1] = 0;
  local_1d0[2] = 0;
  local_1c0 = 0;
  local_1b0 = &DAT_1800b7fc8;
  local_198 = 0;
  local_190 = 0;
  local_188 = 0;
  local_178 = 5;
  local_1a8 = 0;
  local_1a4 = 0;
  local_1a0 = 0;
  local_1b8 = 0;
  local_170 = 0;
  local_160 = 0;
  local_1d8 = param_2;
  local_180 = param_2;
  local_168 = param_2;
  dVar1 = FUN_18000b6f0((longlong)local_228);
  local_228[0] = TinyXPath::xpath_processor::vftable;
  FUN_18000ac30(&local_1b0);
  FUN_180002c90(local_1d0);
  FUN_180011e80(&local_1e8);
  local_228[0] = TinyXPath::xpath_stream::vftable;
  if (local_1f8 != (undefined8 *)0x0) {
    (**(code **)*local_1f8)(local_1f8,1);
  }
  if (local_218 != (void *)0x0) {
    operator_delete(local_218);
  }
  return dVar1;
}



// ===== sub_7D6F0  FUN_18007d6f0  size=209 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 ****
FUN_18007d6f0(undefined8 param_1,undefined8 ****param_2,longlong param_3,char *param_4,char param_5)

{
  longlong *plVar1;
  undefined1 auStack_178 [32];
  undefined4 local_158;
  undefined8 *local_150;
  undefined8 local_148;
  undefined8 ****local_140;
  char local_138;
  undefined1 local_137 [271];
  ulonglong local_28;
  
  local_148 = 0xfffffffffffffffe;
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_178;
  local_158 = 0;
  local_138 = '\0';
  local_140 = param_2;
  memset(local_137,0,0x103);
  vsprintf_s(&local_138,0x104,param_4,&param_5);
  plVar1 = FUN_1800126d0((longlong *)&local_150,param_3,&local_138);
  FUN_18007e410(param_2,(char *)(*plVar1 + 0x10));
  local_158 = 1;
  if (local_150 != &DAT_1800b7fc8) {
    operator_delete(local_150);
  }
  return param_2;
}



// ===== sub_7D7D0  FUN_18007d7d0  size=49 =====

longlong * FUN_18007d7d0(longlong *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  param_2[3] = 0xf;
  param_2[2] = 0;
  *(undefined1 *)param_2 = 0;
  FUN_18002a520(param_2,param_1,param_3,param_4);
  return param_2;
}



// ===== sub_7D810  FUN_18007d810  size=168 =====

void FUN_18007d810(longlong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)param_1[1];
  if ((param_2 < puVar1) && (puVar2 = (undefined4 *)*param_1, puVar2 <= param_2)) {
    if (puVar1 == (undefined4 *)param_1[2]) {
      FUN_18007daa0(param_1);
    }
    param_2 = (undefined4 *)((((longlong)param_2 - (longlong)puVar2) / 0x1c) * 0x1c + *param_1);
  }
  else if (puVar1 == (undefined4 *)param_1[2]) {
    FUN_18007daa0(param_1);
  }
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
    puVar1[4] = param_2[4];
    puVar1[5] = param_2[5];
    puVar1[6] = param_2[6];
  }
  param_1[1] = param_1[1] + 0x1c;
  return;
}



// ===== sub_7D8C0  FUN_18007d8c0  size=287 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_18007d8c0(longlong param_1,ushort *param_2)

{
  code *pcVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 auStack_78 [32];
  longlong local_58 [2];
  undefined8 local_48;
  undefined2 local_40;
  undefined6 uStack_3e;
  undefined8 local_30;
  ulonglong local_28;
  undefined8 local_18;
  ulonglong local_10;
  
  local_48 = 0xfffffffffffffffe;
  local_10 = DAT_1800b4020 ^ (ulonglong)auStack_78;
  FUN_180029ce0(param_1,local_58,param_2);
  if (local_58[0] == *(longlong *)(param_1 + 8)) {
    local_28 = 7;
    local_30 = 0;
    local_40 = 0;
    FUN_1800286c0((undefined8 *)&local_40,(undefined8 *)param_2,0,0xffffffffffffffff);
    local_18 = 0;
    lVar3 = **(longlong **)(param_1 + 8);
    pcVar2 = FUN_18002d350(lVar3,*(undefined8 *)(lVar3 + 8),(undefined8 *)&local_40);
    if (*(longlong *)(param_1 + 0x10) == 0x555555555555554) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
    *(char **)(lVar3 + 8) = pcVar2;
    **(undefined8 **)(pcVar2 + 8) = pcVar2;
    FUN_18002e8b0(param_1,local_58,(ushort *)(**(longlong **)(param_1 + 8) + 0x10),
                  (longlong *)**(longlong **)(param_1 + 8));
    if (7 < local_28) {
      operator_delete((void *)CONCAT62(uStack_3e,local_40));
    }
  }
  return local_58[0] + 0x38;
}



// ===== sub_7D9E0  FUN_18007d9e0  size=182 =====

void FUN_18007d9e0(longlong *param_1)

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
      FUN_18007dc30(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_18007dc30(param_1,uVar2);
  }
  return;
}



// ===== sub_7DAA0  FUN_18007daa0  size=182 =====

void FUN_18007daa0(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = (param_1[1] - *param_1) / 0x1c;
  if (0x924924924924923 < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = (param_1[2] - *param_1) / 0x1c;
  if (uVar2 < uVar3) {
    if (0x924924924924924 - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_18007dd70(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_18007dd70(param_1,uVar2);
  }
  return;
}



// ===== sub_7DB60  FUN_18007db60  size=202 =====

ulonglong * FUN_18007db60(ulonglong *param_1,void *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  char cVar2;
  ulonglong *puVar3;
  
  if (param_2 != (void *)0x0) {
    uVar1 = param_1[3];
    if (uVar1 < 0x10) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (ulonglong *)*param_1;
    }
    if (puVar3 <= param_2) {
      puVar3 = param_1;
      if (0xf < uVar1) {
        puVar3 = (ulonglong *)*param_1;
      }
      if (param_2 < (void *)((longlong)puVar3 + param_1[2])) {
        if (uVar1 < 0x10) {
          puVar3 = param_1;
        }
        else {
          puVar3 = (ulonglong *)*param_1;
        }
        puVar3 = (ulonglong *)
                 FUN_18002a520((longlong *)param_1,(longlong *)param_1,
                               (longlong)param_2 - (longlong)puVar3,param_3);
        return puVar3;
      }
    }
  }
  cVar2 = FUN_1800013a0(param_1,param_3);
  if (cVar2 != '\0') {
    if (param_1[3] < 0x10) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (ulonglong *)*param_1;
    }
    memcpy(puVar3,param_2,param_3);
    param_1[2] = param_3;
    if (param_1[3] < 0x10) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (ulonglong *)*param_1;
    }
    *(undefined1 *)((longlong)puVar3 + param_3) = 0;
  }
  return param_1;
}



// ===== sub_7DC30  FUN_18007dc30  size=309 =====

void FUN_18007dc30(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  longlong lVar2;
  code *pcVar3;
  char *pcVar4;
  char *local_res10;
  undefined **local_20 [3];
  
  if (0x666666666666666 < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)((param_1[2] - *param_1) / 0x28) < param_2) {
    local_res10 = (char *)0x0;
    if (param_2 != 0) {
      local_res10 = operator_new(param_2 * 0x28);
      if (local_res10 == (char *)0x0) {
        std::exception::exception((exception *)local_20,&local_res10);
        local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
      }
    }
    pcVar4 = local_res10;
    FUN_18007deb0((void *)*param_1,(void *)param_1[1],local_res10);
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[2] = (longlong)(pcVar4 + param_2 * 0x28);
    param_1[1] = (longlong)(pcVar4 + ((lVar2 - (longlong)pvVar1) / 0x28) * 0x28);
    *param_1 = (longlong)pcVar4;
  }
  return;
}



// ===== sub_7DD70  FUN_18007dd70  size=306 =====

void FUN_18007dd70(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  longlong lVar2;
  code *pcVar3;
  char *pcVar4;
  char *local_res10;
  undefined **local_20 [3];
  
  if (0x924924924924924 < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)((param_1[2] - *param_1) / 0x1c) < param_2) {
    local_res10 = (char *)0x0;
    if (param_2 != 0) {
      local_res10 = operator_new(param_2 * 0x1c);
      if (local_res10 == (char *)0x0) {
        std::exception::exception((exception *)local_20,&local_res10);
        local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
      }
    }
    pcVar4 = local_res10;
    FUN_18007df10((undefined4 *)*param_1,(undefined4 *)param_1[1],(undefined4 *)local_res10);
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[2] = (longlong)(pcVar4 + param_2 * 0x1c);
    param_1[1] = (longlong)(pcVar4 + ((lVar2 - (longlong)pvVar1) / 0x1c) * 0x1c);
    *param_1 = (longlong)pcVar4;
  }
  return;
}



// ===== sub_7DEB0  FUN_18007deb0  size=90 =====

void * FUN_18007deb0(void *param_1,void *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((longlong)param_1 + 0x28)) {
    if (param_3 != (void *)0x0) {
      memcpy(param_3,param_1,0x28);
    }
    param_3 = (void *)((longlong)param_3 + 0x28);
  }
  return param_3;
}



// ===== sub_7DF10  FUN_18007df10  size=91 =====

undefined4 * FUN_18007df10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 7) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
    }
    param_3 = param_3 + 7;
  }
  return param_3;
}



// ===== sub_7DF70  FUN_18007df70  size=244 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong * FUN_18007df70(ulonglong *param_1,LPCSTR param_2)

{
  char cVar1;
  WCHAR WVar2;
  int cchWideChar;
  longlong lVar3;
  ulonglong uVar4;
  LPCSTR pCVar5;
  WCHAR *pWVar6;
  undefined1 auStackY_278 [32];
  WCHAR local_238;
  undefined1 local_236 [526];
  ulonglong local_28;
  
  local_28 = DAT_1800b4020 ^ (ulonglong)auStackY_278;
  local_238 = L'\0';
  memset(local_236,0,0x206);
  lVar3 = -1;
  pCVar5 = param_2;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    cVar1 = *pCVar5;
    pCVar5 = pCVar5 + 1;
  } while (cVar1 != '\0');
  cchWideChar = MultiByteToWideChar(0,0,param_2,~(uint)lVar3 - 1,(LPWSTR)0x0,0);
  lVar3 = -1;
  pCVar5 = param_2;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    cVar1 = *pCVar5;
    pCVar5 = pCVar5 + 1;
  } while (cVar1 != '\0');
  MultiByteToWideChar(0,0,param_2,~(uint)lVar3 - 1,&local_238,cchWideChar);
  uVar4 = 0xffffffffffffffff;
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  pWVar6 = &local_238;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    WVar2 = *pWVar6;
    pWVar6 = pWVar6 + 1;
  } while (WVar2 != L'\0');
  FUN_1800299f0(param_1,&local_238,~uVar4 - 1);
  return param_1;
}



// ===== sub_7E070  FUN_18007e070  size=265 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong * FUN_18007e070(ulonglong *param_1,LPCWSTR param_2)

{
  char cVar1;
  WCHAR WVar2;
  int cbMultiByte;
  longlong lVar3;
  ulonglong uVar4;
  LPCWSTR pWVar5;
  char *pcVar6;
  undefined1 auStackY_188 [32];
  CHAR local_138 [272];
  ulonglong local_28;
  
  local_28 = DAT_1800b4020 ^ (ulonglong)auStackY_188;
  local_138[0] = '\0';
  memset(local_138 + 1,0,0x103);
  lVar3 = -1;
  pWVar5 = param_2;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    WVar2 = *pWVar5;
    pWVar5 = pWVar5 + 1;
  } while (WVar2 != L'\0');
  cbMultiByte = WideCharToMultiByte(0,0,param_2,~(uint)lVar3 - 1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
  lVar3 = -1;
  pWVar5 = param_2;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    WVar2 = *pWVar5;
    pWVar5 = pWVar5 + 1;
  } while (WVar2 != L'\0');
  WideCharToMultiByte(0,0,param_2,~(uint)lVar3 - 1,local_138,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
  uVar4 = 0xffffffffffffffff;
  param_1[3] = 0xf;
  param_1[2] = 0;
  *(undefined1 *)param_1 = 0;
  pcVar6 = local_138;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_18007db60(param_1,local_138,~uVar4 - 1);
  return param_1;
}



// ===== sub_7E180  FUN_18007e180  size=644 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 **** FUN_18007e180(undefined8 ****param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  byte bVar2;
  undefined8 ******ppppppuVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  ushort uVar7;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined8 local_80;
  undefined8 ****local_78;
  undefined8 ******local_70 [2];
  undefined8 ***local_60;
  undefined8 ***local_58;
  ulonglong local_48;
  
  local_80 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_a8;
  local_88 = 0;
  local_58 = (undefined8 ***)0x7;
  local_60 = (undefined8 ***)0x0;
  local_70[0] = (undefined8 ******)((ulonglong)local_70[0] & 0xffffffffffff0000);
  local_78 = param_1;
  if ((param_2 == 0) || (param_3 == 0)) {
    param_1[3] = (undefined8 ***)0x7;
    param_1[2] = (undefined8 ***)0x0;
    *(undefined2 *)param_1 = 0;
    if ((undefined8 *******)param_1 != local_70) {
      if ((undefined8 ***)0x7 < param_1[3]) {
        operator_delete(*param_1);
      }
      param_1[3] = (undefined8 ***)0x7;
      param_1[2] = (undefined8 ***)0x0;
      *(undefined2 *)param_1 = 0;
      if (local_58 < (undefined8 ***)0x8) {
        memmove(param_1,local_70,(longlong)local_60 * 2 + 2);
      }
      else {
        *param_1 = local_70[0];
        local_70[0] = (undefined8 ******)0x0;
      }
      param_1[2] = local_60;
      param_1[3] = local_58;
      local_70[0] = (undefined8 ******)((ulonglong)local_70[0] & 0xffffffffffff0000);
    }
    local_58 = (undefined8 ***)0x7;
    local_60 = (undefined8 ***)0x0;
  }
  else {
    uVar5 = 0;
    lVar6 = 0;
    do {
      bVar2 = *(byte *)(lVar6 + param_2);
      if ((char)bVar2 < '\0') {
        if ((bVar2 & 0xe0) == 0xc0) {
          uVar7 = (short)(char)(*(byte *)(lVar6 + 1 + param_2) & 0x3f) |
                  (short)(char)(bVar2 & 0x3f) << 6;
          uVar5 = uVar5 + 2;
          lVar6 = lVar6 + 2;
        }
        else {
          if ((bVar2 & 0xf0) != 0xe0) break;
          uVar7 = ((short)(char)(*(byte *)(lVar6 + 1 + param_2) & 0x3f) | (short)(char)bVar2 << 6)
                  << 6 | (short)(char)(*(byte *)(lVar6 + 2 + param_2) & 0x3f);
          uVar5 = uVar5 + 3;
          lVar6 = lVar6 + 3;
        }
      }
      else {
        uVar7 = (ushort)(char)bVar2;
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 1;
      }
      ppppppuVar3 = local_70;
      if ((undefined8 ***)0x7 < local_58) {
        ppppppuVar3 = local_70[0];
      }
      lVar1 = (longlong)ppppppuVar3 + (longlong)local_60 * 2;
      ppppppuVar3 = local_70;
      if ((undefined8 ***)0x7 < local_58) {
        ppppppuVar3 = local_70[0];
      }
      if (lVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = lVar1 - (longlong)ppppppuVar3 >> 1;
      }
      FUN_1800806a0((longlong *)local_70,uVar4,uVar7);
    } while (uVar5 < param_3);
    param_1[3] = (undefined8 ***)0x7;
    param_1[2] = (undefined8 ***)0x0;
    *(undefined2 *)param_1 = 0;
    if ((undefined8 *******)param_1 != local_70) {
      if ((undefined8 ***)0x7 < param_1[3]) {
        operator_delete(*param_1);
      }
      param_1[3] = (undefined8 ***)0x7;
      param_1[2] = (undefined8 ***)0x0;
      *(undefined2 *)param_1 = 0;
      if (local_58 < (undefined8 ***)0x8) {
        memmove(param_1,local_70,(longlong)local_60 * 2 + 2);
      }
      else {
        *param_1 = local_70[0];
        local_70[0] = (undefined8 ******)0x0;
      }
      param_1[2] = local_60;
      param_1[3] = local_58;
      local_58 = (undefined8 ***)0x7;
      local_60 = (undefined8 ***)0x0;
      local_70[0] = (undefined8 ******)((ulonglong)local_70[0] & 0xffffffffffff0000);
    }
  }
  local_88 = 1;
  if ((undefined8 ***)0x7 < local_58) {
    operator_delete(local_70[0]);
  }
  return param_1;
}



// ===== sub_7E410  FUN_18007e410  size=61 =====

undefined8 **** FUN_18007e410(undefined8 ****param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  
  lVar2 = -1;
  pcVar3 = param_2;
  do {
    if (lVar2 == 0) break;
    lVar2 = lVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_18007e180(param_1,(longlong)param_2,~(uint)lVar2 - 1);
  return param_1;
}



// ===== sub_7E450  FUN_18007e450  size=248 =====

ulonglong * FUN_18007e450(ulonglong *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  uVar4 = 0xffffffffffffffff;
  psVar2 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0(param_1,param_2,~uVar4 - 1);
  if (param_1[2] != 0) {
    uVar4 = param_1[3];
    if (uVar4 < 8) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (ulonglong *)*param_1;
    }
    if (uVar4 < 8) {
      puVar6 = param_1;
    }
    else {
      puVar6 = (ulonglong *)*param_1;
    }
    for (; puVar6 < (ulonglong *)((longlong)puVar3 + param_1[2] * 2);
        puVar6 = (ulonglong *)((longlong)puVar6 + 2)) {
      lVar5 = 4;
      psVar2 = &DAT_180092dc8;
      while (*psVar2 != (short)*puVar6) {
        psVar2 = psVar2 + 1;
        lVar5 = lVar5 + -1;
        if (lVar5 == 0) {
          if (uVar4 < 8) {
            puVar3 = param_1;
          }
          else {
            puVar3 = (ulonglong *)*param_1;
          }
          uVar4 = (longlong)puVar6 - (longlong)puVar3 >> 1;
          goto LAB_18007e513;
        }
      }
    }
  }
  uVar4 = 0xffffffffffffffff;
LAB_18007e513:
  FUN_180029b50(param_1,0,uVar4);
  lVar5 = FUN_1800805f0(param_1,4);
  FUN_180029b50(param_1,lVar5 + 1,0xffffffffffffffff);
  return param_1;
}



// ===== sub_7E550  FUN_18007e550  size=344 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong * FUN_18007e550(ulonglong *param_1,short *param_2,short param_3)

{
  ulonglong *puVar1;
  longlong lVar2;
  short *psVar3;
  longlong lVar4;
  undefined1 auStack_4b8 [32];
  undefined4 local_498;
  ulonglong *local_490;
  undefined8 local_488;
  void *local_480 [2];
  longlong local_470;
  ulonglong local_468;
  void *local_458 [3];
  ulonglong local_440;
  short local_428;
  undefined1 local_426 [1022];
  ulonglong local_28;
  
  local_488 = 0xfffffffffffffffe;
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_4b8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_498 = 1;
  local_428 = 0;
  local_490 = param_1;
  memset(local_426,0,0x3fe);
  lVar4 = 0;
  lVar2 = 0;
  if (*param_2 != 0) {
    psVar3 = param_2;
    do {
      if (*psVar3 == param_3) {
        puVar1 = FUN_18007e450((ulonglong *)local_458,&local_428);
        FUN_18002ab10(param_1,puVar1);
        if (7 < local_440) {
          operator_delete(local_458[0]);
        }
        memset(&local_428,0,0x200);
        lVar2 = 0;
      }
      else {
        *(short *)(local_426 + lVar2 * 2 + -2) = *psVar3;
        lVar2 = lVar2 + 1;
      }
      lVar4 = lVar4 + 1;
      psVar3 = param_2 + lVar4;
    } while (*psVar3 != 0);
  }
  FUN_18007e450((ulonglong *)local_480,&local_428);
  if (local_470 != 0) {
    FUN_18007a750(param_1,local_480);
  }
  if (7 < local_468) {
    operator_delete(local_480[0]);
  }
  return param_1;
}



// ===== sub_7E6B0  FUN_18007e6b0  size=819 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018007e8af) */
/* WARNING: Removing unreachable block (ram,0x00018007e7a7) */
/* WARNING: Removing unreachable block (ram,0x00018007e72b) */
/* WARNING: Removing unreachable block (ram,0x00018007e82f) */
/* WARNING: Removing unreachable block (ram,0x00018007e929) */
/* WARNING: Type propagation algorithm not settling */

bool FUN_18007e6b0(short *param_1)

{
  short sVar1;
  undefined2 *puVar2;
  short *psVar3;
  undefined2 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  undefined1 auStack_78 [32];
  ulonglong local_58 [2];
  longlong local_48;
  ulonglong local_40;
  ulonglong local_30;
  
  local_30 = DAT_1800b4020 ^ (ulonglong)auStack_78;
  uVar5 = 0xffffffffffffffff;
  psVar9 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    sVar1 = *psVar9;
    psVar9 = psVar9 + 1;
  } while (sVar1 != 0);
  local_40 = 7;
  local_48 = 0;
  local_58[0]._0_2_ = 0;
  FUN_1800299f0(local_58,param_1,~uVar5 - 1);
  uVar5 = local_40;
  lVar7 = local_48;
  puVar2 = (undefined2 *)CONCAT62(local_58[0]._2_6_,(undefined2)local_58[0]);
  if (local_48 != 0) {
    puVar4 = (undefined2 *)local_58;
    if (7 < local_40) {
      puVar4 = puVar2;
    }
    psVar9 = puVar4 + local_48 + -1;
    while( true ) {
      lVar6 = 1;
      psVar3 = &DAT_180095f24;
      do {
        if (*psVar3 == *psVar9) {
          puVar4 = (undefined2 *)local_58;
          if (7 < uVar5) {
            puVar4 = puVar2;
          }
          iVar8 = (int)((longlong)psVar9 - (longlong)puVar4 >> 1);
          goto LAB_18007e79c;
        }
        psVar3 = psVar3 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      psVar3 = (short *)FUN_180028a80(local_58);
      if (psVar9 == psVar3) break;
      psVar9 = psVar9 + -1;
    }
  }
  iVar8 = -1;
LAB_18007e79c:
  if (lVar7 != 0) {
    puVar4 = (undefined2 *)local_58;
    if (7 < uVar5) {
      puVar4 = puVar2;
    }
    psVar9 = puVar4 + lVar7 + -1;
    while( true ) {
      lVar6 = 1;
      psVar3 = &DAT_18009389c;
      do {
        if (*psVar3 == *psVar9) {
          puVar4 = (undefined2 *)local_58;
          if (7 < uVar5) {
            puVar4 = puVar2;
          }
          iVar10 = (int)((longlong)psVar9 - (longlong)puVar4 >> 1);
          goto LAB_18007e81c;
        }
        psVar3 = psVar3 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      psVar3 = (short *)FUN_180028a80(local_58);
      if (psVar9 == psVar3) break;
      psVar9 = psVar9 + -1;
    }
  }
  iVar10 = -1;
LAB_18007e81c:
  if (iVar10 < iVar8) {
    if (lVar7 != 0) {
      puVar4 = (undefined2 *)local_58;
      if (7 < uVar5) {
        puVar4 = puVar2;
      }
      psVar9 = puVar4 + lVar7 + -1;
      while( true ) {
        lVar6 = 1;
        psVar3 = &DAT_180095f24;
        do {
          if (*psVar3 == *psVar9) {
            puVar4 = (undefined2 *)local_58;
            if (7 < uVar5) {
              puVar4 = puVar2;
            }
            iVar8 = (int)((longlong)psVar9 - (longlong)puVar4 >> 1);
            goto LAB_18007e91e;
          }
          psVar3 = psVar3 + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
        psVar3 = (short *)FUN_180028a80(local_58);
        if (psVar9 == psVar3) break;
        psVar9 = psVar9 + -1;
      }
    }
    iVar8 = -1;
  }
  else {
    if (lVar7 != 0) {
      puVar4 = (undefined2 *)local_58;
      if (7 < uVar5) {
        puVar4 = puVar2;
      }
      psVar9 = puVar4 + lVar7 + -1;
      while( true ) {
        lVar6 = 1;
        psVar3 = &DAT_18009389c;
        do {
          if (*psVar3 == *psVar9) {
            puVar4 = (undefined2 *)local_58;
            if (7 < uVar5) {
              puVar4 = puVar2;
            }
            iVar8 = (int)((longlong)psVar9 - (longlong)puVar4 >> 1);
            goto LAB_18007e91e;
          }
          psVar3 = psVar3 + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
        psVar3 = (short *)FUN_180028a80(local_58);
        if (psVar9 == psVar3) break;
        psVar9 = psVar9 + -1;
      }
    }
    iVar8 = -1;
  }
LAB_18007e91e:
  if (lVar7 != 0) {
    puVar4 = (undefined2 *)local_58;
    if (7 < uVar5) {
      puVar4 = puVar2;
    }
    psVar9 = puVar4 + lVar7 + -1;
    while( true ) {
      lVar7 = 1;
      psVar3 = &DAT_18009b700;
      do {
        if (*psVar3 == *psVar9) {
          puVar4 = (undefined2 *)local_58;
          if (7 < uVar5) {
            puVar4 = puVar2;
          }
          iVar10 = (int)((longlong)psVar9 - (longlong)puVar4 >> 1);
          goto LAB_18007e99c;
        }
        psVar3 = psVar3 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      psVar3 = (short *)FUN_180028a80(local_58);
      if (psVar9 == psVar3) break;
      psVar9 = psVar9 + -1;
    }
  }
  iVar10 = -1;
LAB_18007e99c:
  if (7 < uVar5) {
    operator_delete(puVar2);
  }
  return iVar10 <= iVar8;
}



// ===== sub_7E9F0  FUN_18007e9f0  size=763 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018007ebad) */
/* WARNING: Removing unreachable block (ram,0x00018007eabb) */
/* WARNING: Removing unreachable block (ram,0x00018007eb35) */
/* WARNING: Removing unreachable block (ram,0x00018007ec0d) */
/* WARNING: Type propagation algorithm not settling */

ulonglong * FUN_18007e9f0(ulonglong *param_1,short *param_2)

{
  short sVar1;
  undefined2 *puVar2;
  bool bVar3;
  short *psVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  ulonglong *local_90;
  undefined8 local_88;
  ulonglong local_80 [2];
  longlong local_70;
  ulonglong local_68;
  void *local_58 [3];
  ulonglong local_40;
  ulonglong local_30;
  
  local_88 = 0xfffffffffffffffe;
  local_30 = DAT_1800b4020 ^ (ulonglong)auStack_b8;
  local_98 = 0;
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  uVar7 = 0xffffffffffffffff;
  psVar11 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    sVar1 = *psVar11;
    psVar11 = psVar11 + 1;
  } while (sVar1 != 0);
  local_90 = param_1;
  FUN_1800299f0(param_1,param_2,~uVar7 - 1);
  local_98 = 1;
  bVar3 = FUN_18007e6b0(param_2);
  if (bVar3) {
    return param_1;
  }
  local_68 = 7;
  local_70 = 0;
  local_80[0]._0_2_ = 0;
  uVar7 = 0xffffffffffffffff;
  psVar11 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    sVar1 = *psVar11;
    psVar11 = psVar11 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0(local_80,param_2,~uVar7 - 1);
  uVar7 = local_68;
  lVar9 = local_70;
  puVar2 = (undefined2 *)CONCAT62(local_80[0]._2_6_,(undefined2)local_80[0]);
  if (local_70 != 0) {
    puVar5 = (undefined2 *)local_80;
    if (7 < local_68) {
      puVar5 = puVar2;
    }
    psVar11 = puVar5 + local_70 + -1;
    while( true ) {
      lVar8 = 1;
      psVar4 = &DAT_180095f24;
      do {
        if (*psVar4 == *psVar11) {
          puVar5 = (undefined2 *)local_80;
          if (7 < uVar7) {
            puVar5 = puVar2;
          }
          iVar10 = (int)((longlong)psVar11 - (longlong)puVar5 >> 1);
          goto LAB_18007eb2a;
        }
        psVar4 = psVar4 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      psVar4 = (short *)FUN_180028a80(local_80);
      if (psVar11 == psVar4) break;
      psVar11 = psVar11 + -1;
    }
  }
  iVar10 = -1;
LAB_18007eb2a:
  if (lVar9 != 0) {
    puVar5 = (undefined2 *)local_80;
    if (7 < uVar7) {
      puVar5 = puVar2;
    }
    psVar11 = puVar5 + lVar9 + -1;
    while( true ) {
      lVar8 = 1;
      psVar4 = &DAT_18009389c;
      do {
        if (*psVar4 == *psVar11) {
          puVar5 = (undefined2 *)local_80;
          if (7 < uVar7) {
            puVar5 = puVar2;
          }
          iVar12 = (int)((longlong)psVar11 - (longlong)puVar5 >> 1);
          goto LAB_18007eb9a;
        }
        psVar4 = psVar4 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      psVar4 = (short *)FUN_180028a80(local_80);
      if (psVar11 == psVar4) break;
      psVar11 = psVar11 + -1;
    }
  }
  iVar12 = -1;
LAB_18007eb9a:
  if (iVar12 < iVar10) {
    if (lVar9 != 0) {
      puVar5 = (undefined2 *)local_80;
      if (7 < uVar7) {
        puVar5 = puVar2;
      }
      psVar11 = puVar5 + lVar9 + -1;
      while( true ) {
        lVar9 = 1;
        psVar4 = &DAT_180095f24;
        do {
          if (*psVar4 == *psVar11) goto LAB_18007ec62;
          psVar4 = psVar4 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        psVar4 = (short *)FUN_180028a80(local_80);
        if (psVar11 == psVar4) break;
        psVar11 = psVar11 + -1;
      }
    }
  }
  else if (lVar9 != 0) {
    puVar5 = (undefined2 *)local_80;
    if (7 < uVar7) {
      puVar5 = puVar2;
    }
    psVar11 = puVar5 + lVar9 + -1;
    while( true ) {
      lVar9 = 1;
      psVar4 = &DAT_18009389c;
      do {
        if (*psVar4 == *psVar11) goto LAB_18007ec62;
        psVar4 = psVar4 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      psVar4 = (short *)FUN_180028a80(local_80);
      if (psVar11 == psVar4) break;
      psVar11 = psVar11 + -1;
    }
  }
  iVar10 = -1;
LAB_18007ec7a:
  puVar6 = FUN_180027040(local_80,local_58,0,(longlong)(iVar10 + 1));
  FUN_1800284c0(param_1,puVar6);
  if (7 < local_40) {
    operator_delete(local_58[0]);
  }
  if (7 < local_68) {
    operator_delete((void *)CONCAT62(local_80[0]._2_6_,(undefined2)local_80[0]));
  }
  return param_1;
LAB_18007ec62:
  puVar5 = (undefined2 *)local_80;
  if (7 < uVar7) {
    puVar5 = puVar2;
  }
  iVar10 = (int)((longlong)psVar11 - (longlong)puVar5 >> 1);
  goto LAB_18007ec7a;
}



// ===== sub_7ECF0  FUN_18007ecf0  size=434 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong * FUN_18007ecf0(ulonglong *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auStack_488 [32];
  undefined4 local_468;
  ulonglong *local_460;
  undefined8 local_458;
  undefined2 local_450;
  undefined6 uStack_44e;
  undefined8 local_440;
  ulonglong local_438;
  short local_428;
  undefined1 local_426 [1022];
  ulonglong local_28;
  
  local_458 = 0xfffffffffffffffe;
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_488;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_468 = 1;
  local_428 = 0;
  local_460 = param_1;
  memset(local_426,0,0x3fe);
  lVar5 = 0;
  lVar3 = 0;
  if (*param_2 != 0) {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      if ((sVar1 == 0x5c) || (sVar1 == 0x2f)) {
        local_438 = 7;
        local_440 = 0;
        local_450 = 0;
        uVar4 = 0xffffffffffffffff;
        psVar2 = &local_428;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          sVar1 = *psVar2;
          psVar2 = psVar2 + 1;
        } while (sVar1 != 0);
        FUN_1800299f0((ulonglong *)&local_450,&local_428,~uVar4 - 1);
        FUN_18007a750(param_1,(undefined8 *)&local_450);
        if (7 < local_438) {
          operator_delete((void *)CONCAT62(uStack_44e,local_450));
        }
        memset(&local_428,0,0x200);
        lVar3 = 0;
      }
      else {
        *(short *)(local_426 + lVar3 * 2 + -2) = sVar1;
        lVar3 = lVar3 + 1;
      }
      lVar5 = lVar5 + 1;
      psVar2 = param_2 + lVar5;
    } while (*psVar2 != 0);
  }
  local_438 = 7;
  local_440 = 0;
  local_450 = 0;
  uVar4 = 0xffffffffffffffff;
  psVar2 = &local_428;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0((ulonglong *)&local_450,&local_428,~uVar4 - 1);
  FUN_18007a750(param_1,(undefined8 *)&local_450);
  if (7 < local_438) {
    operator_delete((void *)CONCAT62(uStack_44e,local_450));
  }
  return param_1;
}



// ===== sub_7EEB0  FUN_18007eeb0  size=1168 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018007f07f) */
/* WARNING: Removing unreachable block (ram,0x00018007ef7a) */
/* WARNING: Removing unreachable block (ram,0x00018007eff7) */
/* WARNING: Removing unreachable block (ram,0x00018007f0de) */

ulonglong * FUN_18007eeb0(ulonglong *param_1,short *param_2)

{
  short sVar1;
  WCHAR WVar2;
  void **ppvVar3;
  void **ppvVar4;
  bool bVar5;
  BOOL BVar6;
  WCHAR *pWVar7;
  WCHAR *pWVar8;
  HANDLE hFindFile;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  LPCWSTR lpFileName;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  short *psVar16;
  WCHAR *pWVar17;
  undefined1 auStack_348 [32];
  uint local_328;
  undefined8 local_320;
  ulonglong *local_318;
  WCHAR local_310;
  undefined6 uStack_30e;
  longlong local_300;
  ulonglong local_2f8;
  undefined2 local_2e8;
  undefined6 uStack_2e6;
  undefined8 local_2d8;
  ulonglong local_2d0;
  undefined2 local_2c0;
  undefined6 uStack_2be;
  undefined8 local_2b0;
  ulonglong local_2a8;
  _WIN32_FIND_DATAW local_298;
  ulonglong local_48;
  
  local_320 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_348;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_328 = 1;
  local_318 = param_1;
  bVar5 = FUN_18007e6b0(param_2);
  if (!bVar5) {
    return param_1;
  }
  FUN_18007f350(param_2);
  local_2f8 = 7;
  local_300 = 0;
  local_310 = L'\0';
  uVar9 = 0xffffffffffffffff;
  psVar16 = param_2;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    sVar1 = *psVar16;
    psVar16 = psVar16 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0((ulonglong *)&local_310,param_2,~uVar9 - 1);
  uVar9 = local_2f8;
  lVar11 = local_300;
  pWVar17 = (WCHAR *)CONCAT62(uStack_30e,local_310);
  if (local_300 != 0) {
    pWVar8 = &local_310;
    if (7 < local_2f8) {
      pWVar8 = pWVar17;
    }
    pWVar8 = pWVar8 + local_300 + -1;
    while( true ) {
      lVar10 = 1;
      pWVar7 = L"\\";
      do {
        if (*pWVar7 == *pWVar8) {
          pWVar7 = &local_310;
          if (7 < uVar9) {
            pWVar7 = pWVar17;
          }
          iVar13 = (int)((longlong)pWVar8 - (longlong)pWVar7 >> 1);
          goto LAB_18007efec;
        }
        pWVar7 = pWVar7 + 1;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      pWVar7 = (WCHAR *)FUN_180028a80((undefined8 *)&local_310);
      if (pWVar8 == pWVar7) break;
      pWVar8 = pWVar8 + -1;
    }
  }
  iVar13 = -1;
LAB_18007efec:
  if (lVar11 != 0) {
    pWVar8 = &local_310;
    if (7 < uVar9) {
      pWVar8 = pWVar17;
    }
    pWVar8 = pWVar8 + lVar11 + -1;
    while( true ) {
      lVar10 = 1;
      pWVar7 = L"/";
      do {
        if (*pWVar7 == *pWVar8) {
          pWVar7 = &local_310;
          if (7 < uVar9) {
            pWVar7 = pWVar17;
          }
          iVar14 = (int)((longlong)pWVar8 - (longlong)pWVar7 >> 1);
          goto LAB_18007f06c;
        }
        pWVar7 = pWVar7 + 1;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      pWVar7 = (WCHAR *)FUN_180028a80((undefined8 *)&local_310);
      if (pWVar8 == pWVar7) break;
      pWVar8 = pWVar8 + -1;
    }
  }
  iVar14 = -1;
LAB_18007f06c:
  if (iVar14 < iVar13) {
    if (lVar11 != 0) {
      pWVar8 = &local_310;
      if (7 < uVar9) {
        pWVar8 = pWVar17;
      }
      pWVar8 = pWVar8 + lVar11 + -1;
      while( true ) {
        lVar11 = 1;
        pWVar7 = L"\\";
        do {
          if (*pWVar7 == *pWVar8) goto LAB_18007f133;
          pWVar7 = pWVar7 + 1;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
        pWVar7 = (WCHAR *)FUN_180028a80((undefined8 *)&local_310);
        if (pWVar8 == pWVar7) break;
        pWVar8 = pWVar8 + -1;
      }
    }
  }
  else if (lVar11 != 0) {
    pWVar8 = &local_310;
    if (7 < uVar9) {
      pWVar8 = pWVar17;
    }
    pWVar8 = pWVar8 + lVar11 + -1;
    while( true ) {
      lVar11 = 1;
      pWVar7 = L"/";
      do {
        if (*pWVar7 == *pWVar8) goto LAB_18007f133;
        pWVar7 = pWVar7 + 1;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
      pWVar7 = (WCHAR *)FUN_180028a80((undefined8 *)&local_310);
      if (pWVar8 == pWVar7) break;
      pWVar8 = pWVar8 + -1;
    }
  }
  iVar13 = -1;
LAB_18007f14c:
  if (iVar13 < (int)local_300 + -1) {
    local_2d0 = 7;
    local_2d8 = 0;
    local_2e8 = 0;
    FUN_1800299f0((ulonglong *)&local_2e8,&DAT_18009b704,2);
    puVar12 = (undefined8 *)&local_2e8;
    uVar15 = 3;
  }
  else {
    local_2a8 = 7;
    local_2b0 = 0;
    local_2c0 = 0;
    FUN_1800299f0((ulonglong *)&local_2c0,&DAT_18009b70c,1);
    puVar12 = (undefined8 *)&local_2c0;
    uVar15 = 5;
  }
  local_328 = uVar15;
  FUN_1800297c0((undefined8 *)&local_310,puVar12,0,0xffffffffffffffff);
  if ((uVar15 & 4) != 0) {
    uVar15 = uVar15 & 0xfffffffb;
    local_328 = uVar15;
    if (7 < local_2a8) {
      operator_delete((void *)CONCAT62(uStack_2be,local_2c0));
    }
    local_2a8 = 7;
    local_2b0 = 0;
    local_2c0 = 0;
  }
  if (((uVar15 & 2) != 0) && (local_328 = uVar15 & 0xfffffffd, 7 < local_2d0)) {
    operator_delete((void *)CONCAT62(uStack_2e6,local_2e8));
  }
  lpFileName = &local_310;
  if (7 < local_2f8) {
    lpFileName = (LPCWSTR)CONCAT62(uStack_30e,local_310);
  }
  hFindFile = FindFirstFileW(lpFileName,&local_298);
  do {
    if (((byte)local_298.dwFileAttributes & 0x10) == 0) {
      FUN_180027040((undefined8 *)&local_310,(undefined8 *)&local_2e8,0,local_300 - 1);
      uVar9 = 0xffffffffffffffff;
      pWVar17 = local_298.cFileName;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        WVar2 = *pWVar17;
        pWVar17 = pWVar17 + 1;
      } while (WVar2 != L'\0');
      FUN_180028560((ulonglong *)&local_2e8,local_298.cFileName,~uVar9 - 1);
      FUN_18007a750(param_1,(undefined8 *)&local_2e8);
      if (7 < local_2d0) {
        operator_delete((void *)CONCAT62(uStack_2e6,local_2e8));
      }
    }
    BVar6 = FindNextFileW(hFindFile,&local_298);
    if (BVar6 == 0) {
      ppvVar3 = (void **)*param_1;
      ppvVar4 = (void **)param_1[1];
      if (ppvVar3 != ppvVar4) {
        FUN_1800807d0(ppvVar3,ppvVar4,((longlong)ppvVar4 - (longlong)ppvVar3) / 0x28,FUN_18007f590);
      }
      FindClose(hFindFile);
      if (7 < local_2f8) {
        operator_delete((void *)CONCAT62(uStack_30e,local_310));
      }
      return param_1;
    }
  } while( true );
LAB_18007f133:
  pWVar7 = &local_310;
  if (7 < uVar9) {
    pWVar7 = pWVar17;
  }
  iVar13 = (int)((longlong)pWVar8 - (longlong)pWVar7 >> 1);
  goto LAB_18007f14c;
}



// ===== sub_7F350  FUN_18007f350  size=564 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018007f3b8) */
/* WARNING: Removing unreachable block (ram,0x00018007f3c0) */
/* WARNING: Removing unreachable block (ram,0x00018007f3d5) */

undefined8 FUN_18007f350(short *param_1)

{
  bool bVar1;
  int *piVar2;
  LPCWSTR lpPathName;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_b8 [32];
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 local_78;
  WCHAR local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong local_58;
  undefined2 local_48;
  undefined6 uStack_46;
  undefined8 local_38;
  ulonglong local_30;
  ulonglong local_20;
  
  local_78 = 0xfffffffffffffffe;
  local_20 = DAT_1800b4020 ^ (ulonglong)auStack_b8;
  uVar5 = 1;
  FUN_18007ecf0((ulonglong *)&local_98,param_1);
  bVar1 = FUN_18007e6b0(param_1);
  puVar3 = local_90;
  if (!bVar1) {
    puVar4 = local_90 + -5;
    if (puVar4 != local_90) {
      do {
        if (7 < (ulonglong)puVar4[3]) {
          operator_delete((void *)*puVar4);
        }
        puVar4[3] = 7;
        puVar4[2] = 0;
        *(undefined2 *)puVar4 = 0;
        puVar4 = puVar4 + 5;
      } while (puVar4 != puVar3);
    }
    local_90 = local_90 + -5;
  }
  puVar4 = local_90;
  local_58 = 7;
  local_60 = 0;
  local_70 = L'\0';
  puVar3 = local_98;
  do {
    if (puVar3 == puVar4) {
LAB_18007f4ed:
      if (7 < local_58) {
        operator_delete((void *)CONCAT62(uStack_6e,local_70));
      }
      puVar3 = local_90;
      local_58 = 7;
      local_60 = 0;
      local_70 = L'\0';
      if (local_98 != (undefined8 *)0x0) {
        puVar4 = local_98;
        if (local_98 != local_90) {
          do {
            if (7 < (ulonglong)puVar4[3]) {
              operator_delete((void *)*puVar4);
            }
            puVar4[3] = 7;
            puVar4[2] = 0;
            *(undefined2 *)puVar4 = 0;
            puVar4 = puVar4 + 5;
          } while (puVar4 != puVar3);
        }
        operator_delete(local_98);
      }
      return uVar5;
    }
    local_30 = 7;
    local_38 = 0;
    local_48 = 0;
    FUN_1800286c0((undefined8 *)&local_48,puVar3,0,0xffffffffffffffff);
    FUN_1800297c0((undefined8 *)&local_70,(undefined8 *)&local_48,0,0xffffffffffffffff);
    lpPathName = &local_70;
    if (7 < local_58) {
      lpPathName = (LPCWSTR)CONCAT62(uStack_6e,local_70);
    }
    CreateDirectoryW(lpPathName,(LPSECURITY_ATTRIBUTES)0x0);
    piVar2 = _errno();
    if (*piVar2 == 0xd) {
      uVar5 = 0;
      if (7 < local_30) {
        operator_delete((void *)CONCAT62(uStack_46,local_48));
      }
      goto LAB_18007f4ed;
    }
    FUN_180028560((ulonglong *)&local_70,&DAT_180095f24,1);
    if (7 < local_30) {
      operator_delete((void *)CONCAT62(uStack_46,local_48));
    }
    puVar3 = puVar3 + 5;
  } while( true );
}



// ===== sub_7F590  FUN_18007f590  size=231 =====

ulonglong FUN_18007f590(wint_t *param_1,undefined8 *param_2)

{
  wint_t wVar1;
  wint_t wVar2;
  undefined6 extraout_var;
  undefined6 extraout_var_00;
  wint_t *pwVar3;
  undefined8 *puVar4;
  wint_t *pwVar5;
  longlong lVar6;
  
  if (*(ulonglong *)(param_1 + 0xc) < 8) {
    pwVar5 = param_1;
  }
  else {
    pwVar5 = *(wint_t **)param_1;
  }
  if ((ulonglong)param_2[3] < 8) {
    puVar4 = param_2;
  }
  else {
    puVar4 = (undefined8 *)*param_2;
  }
  lVar6 = (longlong)puVar4 - (longlong)pwVar5;
  while( true ) {
    if (*(ulonglong *)(param_1 + 0xc) < 8) {
      pwVar3 = param_1;
    }
    else {
      pwVar3 = *(wint_t **)param_1;
    }
    if (pwVar5 == pwVar3 + *(longlong *)(param_1 + 8)) break;
    if ((ulonglong)param_2[3] < 8) {
      puVar4 = param_2;
    }
    else {
      puVar4 = (undefined8 *)*param_2;
    }
    pwVar3 = (wint_t *)(lVar6 + (longlong)pwVar5);
    if (pwVar3 == (wint_t *)((longlong)puVar4 + param_2[2] * 2)) break;
    wVar1 = towlower(*pwVar5);
    wVar2 = towlower(*pwVar3);
    if (wVar1 < wVar2) {
      return CONCAT62(extraout_var,wVar2) & 0xffffffffffffff00;
    }
    wVar1 = towlower(*pwVar5);
    wVar2 = towlower(*pwVar3);
    if (wVar2 < wVar1) {
      return CONCAT71((int7)(CONCAT62(extraout_var_00,wVar2) >> 8),1);
    }
    pwVar5 = pwVar5 + 1;
  }
  return CONCAT71((int7)((ulonglong)param_2[2] >> 8),
                  (ulonglong)param_2[2] <= *(ulonglong *)(param_1 + 8));
}



// ===== sub_7F680  FUN_18007f680  size=21 =====

void FUN_18007f680(void)

{
  return;
}



// ===== sub_7F6A0  FUN_18007f6a0  size=162 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

wchar_t * FUN_18007f6a0(undefined4 param_1)

{
  wchar_t *pwVar1;
  
  switch(param_1) {
  case 1:
    pwVar1 = L"BLADEMASTER";
    break;
  case 2:
    pwVar1 = L"KUNGFUFIGHTER";
    break;
  case 3:
    pwVar1 = L"FORCEMASTER";
    break;
  default:
    pwVar1 = L"UNKNOWN";
    break;
  case 5:
    pwVar1 = L"DESTROYER";
    break;
  case 6:
    pwVar1 = L"SUMMONER";
    break;
  case 7:
    pwVar1 = L"ASSASSIN";
    break;
  case 8:
    pwVar1 = L"SWORDMASTER";
    break;
  case 9:
    pwVar1 = L"WARLOCK";
    break;
  case 10:
    pwVar1 = L"SOULFIGHTER";
  }
  return pwVar1;
}



// ===== sub_7F770  FUN_18007f770  size=1222 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_18007f770(short *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  longlong lVar7;
  wchar_t *pwVar8;
  short *psVar9;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  wchar_t local_60;
  undefined6 uStack_5e;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_88;
  uVar6 = 0;
  local_48 = 7;
  local_50 = 0;
  local_60 = L'\0';
  uVar5 = 0xffffffffffffffff;
  psVar9 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    sVar1 = *psVar9;
    psVar9 = psVar9 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0((ulonglong *)&local_60,param_1,~uVar5 - 1);
  pwVar11 = (wchar_t *)CONCAT62(uStack_5e,local_60);
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  pwVar10 = pwVar4 + local_50;
  pwVar8 = &local_60;
  if (7 < local_48) {
    pwVar8 = pwVar11;
  }
  if (pwVar8 != pwVar10) {
    lVar7 = (longlong)pwVar4 - (longlong)pwVar8;
    do {
      iVar2 = toupper((uint)(ushort)*pwVar8);
      *(short *)((longlong)pwVar8 + lVar7) = (short)iVar2;
      pwVar8 = pwVar8 + 1;
    } while (pwVar8 != pwVar10);
    pwVar11 = (wchar_t *)CONCAT62(uStack_5e,local_60);
  }
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  uVar5 = 0xb;
  if (local_50 < 0xb) {
    uVar5 = local_50;
  }
  pwVar10 = L"BLADEMASTER";
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (*pwVar4 != *pwVar10) {
      uVar3 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar10) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18007f889;
    }
    pwVar4 = pwVar4 + 1;
    pwVar10 = pwVar10 + 1;
  }
  uVar3 = 0;
LAB_18007f889:
  if (uVar3 == 0) {
    if (10 < local_50) {
      uVar3 = (uint)(local_50 != 0xb);
      goto LAB_18007f89b;
    }
  }
  else {
LAB_18007f89b:
    if (uVar3 == 0) {
      uVar6 = 1;
      goto LAB_18007fbff;
    }
  }
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  uVar5 = 0xb;
  if (local_50 < 0xb) {
    uVar5 = local_50;
  }
  pwVar10 = L"FORCEMASTER";
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (*pwVar4 != *pwVar10) {
      uVar3 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar10) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18007f8f6;
    }
    pwVar4 = pwVar4 + 1;
    pwVar10 = pwVar10 + 1;
  }
  uVar3 = 0;
LAB_18007f8f6:
  if (uVar3 == 0) {
    if (10 < local_50) {
      uVar3 = (uint)(local_50 != 0xb);
      goto LAB_18007f908;
    }
  }
  else {
LAB_18007f908:
    if (uVar3 == 0) {
      uVar6 = 3;
      goto LAB_18007fbff;
    }
  }
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  uVar5 = 9;
  if (local_50 < 9) {
    uVar5 = local_50;
  }
  pwVar10 = L"DESTROYER";
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (*pwVar4 != *pwVar10) {
      uVar3 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar10) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18007f966;
    }
    pwVar4 = pwVar4 + 1;
    pwVar10 = pwVar10 + 1;
  }
  uVar3 = 0;
LAB_18007f966:
  if (uVar3 == 0) {
    if (8 < local_50) {
      uVar3 = (uint)(local_50 != 9);
      goto LAB_18007f979;
    }
  }
  else {
LAB_18007f979:
    if (uVar3 == 0) {
      uVar6 = 5;
      goto LAB_18007fbff;
    }
  }
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  uVar5 = 0xd;
  if (local_50 < 0xd) {
    uVar5 = local_50;
  }
  pwVar10 = L"KUNGFUFIGHTER";
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (*pwVar4 != *pwVar10) {
      uVar3 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar10) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18007f9d6;
    }
    pwVar4 = pwVar4 + 1;
    pwVar10 = pwVar10 + 1;
  }
  uVar3 = 0;
LAB_18007f9d6:
  if (uVar3 == 0) {
    if (0xc < local_50) {
      uVar3 = (uint)(local_50 != 0xd);
      goto LAB_18007f9e9;
    }
  }
  else {
LAB_18007f9e9:
    if (uVar3 == 0) {
      uVar6 = 2;
      goto LAB_18007fbff;
    }
  }
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  uVar5 = 8;
  if (local_50 < 8) {
    uVar5 = local_50;
  }
  pwVar10 = L"SUMMONER";
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (*pwVar4 != *pwVar10) {
      uVar3 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar10) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18007fa46;
    }
    pwVar4 = pwVar4 + 1;
    pwVar10 = pwVar10 + 1;
  }
  uVar3 = 0;
LAB_18007fa46:
  if (uVar3 == 0) {
    if (7 < local_50) {
      uVar3 = (uint)(local_50 != 8);
      goto LAB_18007fa59;
    }
  }
  else {
LAB_18007fa59:
    if (uVar3 == 0) {
      uVar6 = 6;
      goto LAB_18007fbff;
    }
  }
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  uVar5 = 8;
  if (local_50 < 8) {
    uVar5 = local_50;
  }
  pwVar10 = L"ASSASSIN";
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (*pwVar4 != *pwVar10) {
      uVar3 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar10) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18007fab6;
    }
    pwVar4 = pwVar4 + 1;
    pwVar10 = pwVar10 + 1;
  }
  uVar3 = 0;
LAB_18007fab6:
  if (uVar3 == 0) {
    if (7 < local_50) {
      uVar3 = (uint)(local_50 != 8);
      goto LAB_18007fac9;
    }
  }
  else {
LAB_18007fac9:
    if (uVar3 == 0) {
      uVar6 = 7;
      goto LAB_18007fbff;
    }
  }
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  uVar5 = 0xb;
  if (local_50 < 0xb) {
    uVar5 = local_50;
  }
  pwVar10 = L"SWORDMASTER";
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (*pwVar4 != *pwVar10) {
      uVar3 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar10) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18007fb1e;
    }
    pwVar4 = pwVar4 + 1;
    pwVar10 = pwVar10 + 1;
  }
  uVar3 = 0;
LAB_18007fb1e:
  if (uVar3 == 0) {
    if (10 < local_50) {
      uVar3 = (uint)(local_50 != 0xb);
      goto LAB_18007fb30;
    }
  }
  else {
LAB_18007fb30:
    if (uVar3 == 0) {
      uVar6 = 8;
      goto LAB_18007fbff;
    }
  }
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  uVar5 = 7;
  if (local_50 < 7) {
    uVar5 = local_50;
  }
  pwVar10 = L"WARLOCK";
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (*pwVar4 != *pwVar10) {
      uVar3 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar10) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18007fb86;
    }
    pwVar4 = pwVar4 + 1;
    pwVar10 = pwVar10 + 1;
  }
  uVar3 = 0;
LAB_18007fb86:
  if (uVar3 == 0) {
    if (6 < local_50) {
      uVar3 = (uint)(local_50 != 7);
      goto LAB_18007fb99;
    }
  }
  else {
LAB_18007fb99:
    if (uVar3 == 0) {
      uVar6 = 9;
      goto LAB_18007fbff;
    }
  }
  pwVar4 = &local_60;
  if (7 < local_48) {
    pwVar4 = pwVar11;
  }
  uVar5 = 0xb;
  if (local_50 < 0xb) {
    uVar5 = local_50;
  }
  pwVar10 = L"SOULFIGHTER";
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (*pwVar4 != *pwVar10) {
      uVar3 = 1;
      if ((ushort)*pwVar4 < (ushort)*pwVar10) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18007fbe2;
    }
    pwVar4 = pwVar4 + 1;
    pwVar10 = pwVar10 + 1;
  }
  uVar3 = 0;
LAB_18007fbe2:
  if (uVar3 == 0) {
    if (local_50 < 0xb) goto LAB_18007fbff;
    uVar3 = (uint)(local_50 != 0xb);
  }
  uVar6 = 0;
  if (uVar3 == 0) {
    uVar6 = 10;
  }
LAB_18007fbff:
  if (7 < local_48) {
    operator_delete(pwVar11);
  }
  return uVar6;
}



// ===== sub_7FC40  FUN_18007fc40  size=1886 =====

longlong * FUN_18007fc40(longlong *param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  float fVar2;
  void *pvVar3;
  undefined4 *puVar4;
  longlong lVar5;
  code *pcVar6;
  short sVar7;
  longlong *plVar8;
  float *pfVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  short *psVar18;
  short local_a4;
  undefined2 uStack_a2;
  short sStack_a0;
  short local_9c;
  undefined2 uStack_9a;
  short sStack_98;
  ulonglong local_90;
  undefined8 local_88;
  short *local_80;
  short *local_78;
  short *local_70;
  
  local_88 = 0xfffffffffffffffe;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar11 = 0;
  pfVar9 = (float *)*param_3;
  uVar14 = param_3[1] - (longlong)pfVar9 >> 2;
  if (uVar14 != 0) {
    do {
      if (*pfVar9 == 123.0) break;
      iVar11 = iVar11 + 1;
      pfVar9 = pfVar9 + 1;
    } while ((ulonglong)(longlong)iVar11 < uVar14);
  }
  iVar1 = iVar11 + 1;
  iVar13 = (int)uVar14 - iVar1;
  local_a4 = 0x3039;
  uStack_a2 = 0;
  sStack_a0 = 0;
  local_9c = -1;
  uStack_9a = 0;
  sStack_98 = -0x4080;
  local_80 = (short *)0x0;
  local_78 = (short *)0x0;
  local_70 = (short *)0x0;
  FUN_1800804c0((longlong *)&local_80,(longlong)(iVar13 + 1));
  if ((&local_a4 < local_78) && (local_80 <= &local_a4)) {
    lVar5 = ((longlong)&local_a4 - (longlong)local_80) / 6;
    if (local_78 == local_70) {
      uVar14 = ((longlong)local_78 - (longlong)local_80) / 6;
      if (0x2aaaaaaaaaaaaaa9 < uVar14) {
        std::_Xlength_error("vector<T> too long");
        pcVar6 = (code *)swi(3);
        plVar8 = (longlong *)(*pcVar6)();
        return plVar8;
      }
      uVar14 = uVar14 + 1;
      uVar10 = ((longlong)local_70 - (longlong)local_80) / 6;
      if (uVar10 < uVar14) {
        if (0x2aaaaaaaaaaaaaaa - (uVar10 >> 1) < uVar10) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar10 + (uVar10 >> 1);
        }
        if (uVar10 < uVar14) {
          uVar10 = uVar14;
        }
        FUN_1800804c0((longlong *)&local_80,uVar10);
      }
    }
    if (local_78 != (short *)0x0) {
      *(undefined4 *)local_78 = *(undefined4 *)(local_80 + lVar5 * 3);
      local_78[2] = local_80[lVar5 * 3 + 2];
    }
  }
  else {
    if (local_78 == local_70) {
      uVar14 = ((longlong)local_78 - (longlong)local_80) / 6;
      if (0x2aaaaaaaaaaaaaa9 < uVar14) {
        std::_Xlength_error("vector<T> too long");
        pcVar6 = (code *)swi(3);
        plVar8 = (longlong *)(*pcVar6)();
        return plVar8;
      }
      uVar14 = uVar14 + 1;
      uVar10 = ((longlong)local_70 - (longlong)local_80) / 6;
      if (uVar10 < uVar14) {
        if (0x2aaaaaaaaaaaaaaa - (uVar10 >> 1) < uVar10) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar10 + (uVar10 >> 1);
        }
        if (uVar10 < uVar14) {
          uVar10 = uVar14;
        }
        FUN_1800804c0((longlong *)&local_80,uVar10);
      }
    }
    if (local_78 != (short *)0x0) {
      *(uint *)local_78 = CONCAT22(uStack_a2,local_a4);
      local_78[2] = sStack_a0;
    }
  }
  psVar18 = local_70;
  psVar16 = local_80;
  psVar15 = local_78 + 3;
  local_78 = psVar15;
  if (*param_2 == param_2[1]) {
    FUN_180080970(param_1,(undefined4 *)*param_1,(void *)*param_3,
                  (longlong)(*param_3 + (longlong)iVar11 * 4));
    local_90 = (ulonglong)iVar13;
    FUN_1800803a0(param_2,local_90);
    local_a4 = 0;
    uStack_a2 = 0;
    pvVar3 = (void *)*param_2;
    if (pvVar3 != (void *)param_2[1]) {
      memmove(pvVar3,(void *)param_2[1],0);
      param_2[1] = (longlong)pvVar3;
    }
    FUN_180080af0(param_2,(undefined4 *)*param_2,local_90,(undefined4 *)&local_a4);
  }
  if (param_2[1] - *param_2 >> 2 != (longlong)iVar13) {
    std::_Xlength_error("Invalidate feature size.");
    pcVar6 = (code *)swi(3);
    plVar8 = (longlong *)(*pcVar6)();
    return plVar8;
  }
  iVar11 = 0;
  if (0 < iVar13) {
    do {
      fVar2 = *(float *)(*param_3 + (longlong)(iVar1 + iVar11) * 4);
      if (*(float *)(*param_2 + (longlong)iVar11 * 4) != fVar2) {
        local_a4 = (short)iVar11 + 1;
        uStack_a2 = SUB42(fVar2,0);
        sStack_a0 = (short)((uint)fVar2 >> 0x10);
        if ((&local_a4 < psVar15) && (psVar16 <= &local_a4)) {
          lVar5 = ((longlong)&local_a4 - (longlong)psVar16) / 6;
          if (psVar15 == psVar18) {
            uVar14 = ((longlong)psVar15 - (longlong)psVar16) / 6;
            if (0x2aaaaaaaaaaaaaa9 < uVar14) {
              std::_Xlength_error("vector<T> too long");
              pcVar6 = (code *)swi(3);
              plVar8 = (longlong *)(*pcVar6)();
              return plVar8;
            }
            uVar14 = uVar14 + 1;
            uVar10 = ((longlong)psVar18 - (longlong)psVar16) / 6;
            if (uVar10 < uVar14) {
              if (0x2aaaaaaaaaaaaaaa - (uVar10 >> 1) < uVar10) {
                uVar10 = 0;
              }
              else {
                uVar10 = uVar10 + (uVar10 >> 1);
              }
              if (uVar10 < uVar14) {
                uVar10 = uVar14;
              }
              FUN_1800804c0((longlong *)&local_80,uVar10);
              psVar15 = local_78;
              psVar16 = local_80;
              psVar18 = local_70;
            }
          }
          if (psVar15 != (short *)0x0) {
            *(undefined4 *)psVar15 = *(undefined4 *)(psVar16 + lVar5 * 3);
            sVar7 = psVar16[lVar5 * 3 + 2];
LAB_180080145:
            psVar15[2] = sVar7;
          }
        }
        else {
          if (psVar15 == psVar18) {
            uVar14 = ((longlong)psVar15 - (longlong)psVar16) / 6;
            if (0x2aaaaaaaaaaaaaa9 < uVar14) {
              std::_Xlength_error("vector<T> too long");
              pcVar6 = (code *)swi(3);
              plVar8 = (longlong *)(*pcVar6)();
              return plVar8;
            }
            uVar14 = uVar14 + 1;
            uVar10 = ((longlong)psVar18 - (longlong)psVar16) / 6;
            if (uVar10 < uVar14) {
              if (0x2aaaaaaaaaaaaaaa - (uVar10 >> 1) < uVar10) {
                uVar10 = 0;
              }
              else {
                uVar10 = uVar10 + (uVar10 >> 1);
              }
              if (uVar10 < uVar14) {
                uVar10 = uVar14;
              }
              FUN_1800804c0((longlong *)&local_80,uVar10);
              psVar15 = local_78;
              psVar16 = local_80;
              psVar18 = local_70;
            }
          }
          if (psVar15 != (short *)0x0) {
            *(uint *)psVar15 = CONCAT22(uStack_a2,local_a4);
            sVar7 = sStack_a0;
            goto LAB_180080145;
          }
        }
        psVar15 = psVar15 + 3;
        local_78 = psVar15;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar13);
  }
  puVar4 = (undefined4 *)param_3[1];
  lVar5 = *param_3;
  pvVar3 = (void *)*param_2;
  if (pvVar3 != (void *)param_2[1]) {
    memmove(pvVar3,(void *)param_2[1],0);
    param_2[1] = (longlong)pvVar3;
  }
  FUN_180081810(param_2,(undefined4 *)*param_2,(undefined4 *)(lVar5 + (longlong)iVar1 * 4),puVar4);
  uVar14 = ((longlong)psVar15 - (longlong)psVar16) / 6;
  psVar17 = psVar16;
  if ((&local_9c < psVar15) && (psVar16 <= &local_9c)) {
    lVar5 = ((longlong)&local_9c - (longlong)psVar16) / 6;
    if (psVar15 == psVar18) {
      if (0x2aaaaaaaaaaaaaa9 < uVar14) {
        std::_Xlength_error("vector<T> too long");
        pcVar6 = (code *)swi(3);
        plVar8 = (longlong *)(*pcVar6)();
        return plVar8;
      }
      uVar12 = uVar14 + 1;
      uVar10 = ((longlong)psVar18 - (longlong)psVar16) / 6;
      if (uVar10 < uVar12) {
        if (0x2aaaaaaaaaaaaaaa - (uVar10 >> 1) < uVar10) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar10 + (uVar10 >> 1);
        }
        if (uVar10 < uVar12) {
          uVar10 = uVar12;
        }
        FUN_1800804c0((longlong *)&local_80,uVar10);
        psVar15 = local_78;
        psVar17 = local_80;
      }
    }
    if (psVar15 == (short *)0x0) goto LAB_180080352;
    *(undefined4 *)psVar15 = *(undefined4 *)(psVar17 + lVar5 * 3);
    sVar7 = psVar17[lVar5 * 3 + 2];
  }
  else {
    if (psVar15 == psVar18) {
      if (0x2aaaaaaaaaaaaaa9 < uVar14) {
        std::_Xlength_error("vector<T> too long");
        pcVar6 = (code *)swi(3);
        plVar8 = (longlong *)(*pcVar6)();
        return plVar8;
      }
      uVar12 = uVar14 + 1;
      uVar10 = ((longlong)psVar18 - (longlong)psVar16) / 6;
      if (uVar10 < uVar12) {
        if (0x2aaaaaaaaaaaaaaa - (uVar10 >> 1) < uVar10) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar10 + (uVar10 >> 1);
        }
        if (uVar10 < uVar12) {
          uVar10 = uVar12;
        }
        FUN_1800804c0((longlong *)&local_80,uVar10);
        psVar15 = local_78;
        psVar17 = local_80;
      }
    }
    if (psVar15 == (short *)0x0) goto LAB_180080352;
    *(uint *)psVar15 = CONCAT22(uStack_9a,local_9c);
    sVar7 = sStack_98;
  }
  psVar15[2] = sVar7;
LAB_180080352:
  local_78 = psVar15 + 3;
  FUN_180080970(param_1,(undefined4 *)param_1[1],psVar16,
                (longlong)(psVar16 + (uVar14 * 6 + 3 >> 2 & 0xffffffff) * 2));
  if (psVar17 != (short *)0x0) {
    operator_delete(psVar17);
  }
  return param_1;
}



// ===== sub_803A0  FUN_1800803a0  size=281 =====

void FUN_1800803a0(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *_Src;
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = *param_1;
  _Src = (void *)param_1[1];
  uVar3 = (longlong)_Src - lVar4 >> 2;
  if (param_2 < uVar3) {
    _Dst = (void *)(lVar4 + param_2 * 4);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,0);
      param_1[1] = (longlong)_Dst;
      return;
    }
  }
  else if (uVar3 < param_2) {
    if (0x3fffffffffffffff - (param_2 - uVar3) < uVar3) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar3 = uVar3 + (param_2 - uVar3);
    uVar2 = param_1[2] - lVar4 >> 2;
    if (uVar2 < uVar3) {
      if (0x3fffffffffffffff - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      if (uVar2 < uVar3) {
        uVar2 = uVar3;
      }
      FUN_180062e50(param_1,uVar2);
    }
    lVar4 = param_2 - (param_1[1] - *param_1 >> 2);
    if (lVar4 != 0) {
      memset((void *)param_1[1],0,lVar4 * 4);
    }
    param_1[1] = param_1[1] + (param_2 - (param_1[1] - *param_1 >> 2)) * 4;
  }
  return;
}



// ===== sub_804C0  FUN_1800804c0  size=297 =====

void FUN_1800804c0(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  longlong lVar2;
  code *pcVar3;
  char *pcVar4;
  char *local_res10;
  undefined **local_20 [3];
  
  if (0x2aaaaaaaaaaaaaaa < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)((param_1[2] - *param_1) / 6) < param_2) {
    local_res10 = (char *)0x0;
    if (param_2 != 0) {
      local_res10 = operator_new(param_2 * 6);
      if (local_res10 == (char *)0x0) {
        std::exception::exception((exception *)local_20,&local_res10);
        local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
      }
    }
    pcVar4 = local_res10;
    FUN_180081150((undefined4 *)*param_1,(undefined4 *)param_1[1],(undefined4 *)local_res10);
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[2] = (longlong)(pcVar4 + param_2 * 6);
    param_1[1] = (longlong)(pcVar4 + ((lVar2 - (longlong)pvVar1) / 6) * 6);
    *param_1 = (longlong)pcVar4;
  }
  return;
}



// ===== sub_805F0  FUN_1800805f0  size=170 =====

/* WARNING: Removing unreachable block (ram,0x000180080614) */

longlong FUN_1800805f0(undefined8 *param_1,longlong param_2)

{
  short *psVar1;
  undefined8 *puVar2;
  longlong lVar3;
  short *psVar4;
  
  if (param_1[2] == 0) {
    return -1;
  }
  puVar2 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  psVar4 = (short *)((longlong)puVar2 + (param_1[2] + -1) * 2);
  while (psVar1 = &DAT_180092dc8, param_2 != 0) {
    lVar3 = param_2;
    while (*psVar1 != *psVar4) {
      psVar1 = psVar1 + 1;
      lVar3 = lVar3 + -1;
      if (lVar3 == 0) goto LAB_180080650;
    }
    psVar1 = (short *)FUN_180028a80(param_1);
    if (psVar4 == psVar1) {
      return -1;
    }
    psVar4 = psVar4 + -1;
  }
LAB_180080650:
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  return (longlong)psVar4 - (longlong)param_1 >> 1;
}



// ===== sub_806A0  FUN_1800806a0  size=300 =====

longlong * FUN_1800806a0(longlong *param_1,ulonglong param_2,undefined2 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
    std::_Xout_of_range("invalid string position");
    pcVar3 = (code *)swi(3);
    plVar4 = (longlong *)(*pcVar3)();
    return plVar4;
  }
  if (-uVar2 - 1 < 2) {
    std::_Xlength_error("string too long");
    pcVar3 = (code *)swi(3);
    plVar4 = (longlong *)(*pcVar3)();
    return plVar4;
  }
  uVar1 = uVar2 + 1;
  if (0x7ffffffffffffffe < uVar1) {
    std::_Xlength_error("string too long");
    pcVar3 = (code *)swi(3);
    plVar4 = (longlong *)(*pcVar3)();
    return plVar4;
  }
  if ((ulonglong)param_1[3] < uVar1) {
    FUN_180029bf0(param_1,uVar1,uVar2);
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
  memmove((void *)((longlong)plVar5 + param_2 * 2 + 2),(void *)((longlong)plVar4 + param_2 * 2),
          (param_1[2] - param_2) * 2);
  if ((ulonglong)param_1[3] < 8) {
    plVar4 = param_1;
  }
  else {
    plVar4 = (longlong *)*param_1;
  }
  *(undefined2 *)((longlong)plVar4 + param_2 * 2) = param_3;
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



// ===== sub_807D0  FUN_1800807d0  size=408 =====

void FUN_1800807d0(void **param_1,void **param_2,longlong param_3,undefined *param_4)

{
  longlong lVar1;
  void **local_18;
  void **local_10;
  
  lVar1 = (longlong)param_2 - (longlong)param_1;
  do {
    lVar1 = lVar1 / 0x28;
    if (lVar1 < 0x21) {
LAB_1800808fb:
      if (1 < lVar1) {
        FUN_180081520(param_1,param_2,param_4);
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < lVar1) {
        if (1 < ((longlong)param_2 - (longlong)param_1) / 0x28) {
          FUN_180081310((longlong)param_1,(longlong)param_2,param_4);
        }
        FUN_180081470(param_1,(longlong)param_2,param_4);
        return;
      }
      goto LAB_1800808fb;
    }
    FUN_180080d40(&local_18,param_1,param_2,param_4);
    param_3 = param_3 / 2 + (param_3 / 2) / 2;
    if (((longlong)local_18 - (longlong)param_1) / 0x28 <
        ((longlong)param_2 - (longlong)local_10) / 0x28) {
      FUN_1800807d0(param_1,local_18,param_3,param_4);
      param_1 = local_10;
    }
    else {
      FUN_1800807d0(local_10,param_2,param_3,param_4);
      param_2 = local_18;
    }
    lVar1 = (longlong)param_2 - (longlong)param_1;
  } while( true );
}



// ===== sub_80970  FUN_180080970  size=376 =====

void FUN_180080970(longlong *param_1,undefined4 *param_2,void *param_3,longlong param_4)

{
  ulonglong uVar1;
  size_t _Size;
  code *pcVar2;
  void *_Dst;
  void *pvVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = param_4 - (longlong)param_3 >> 2;
  if (uVar6 != 0) {
    lVar4 = param_1[1] - *param_1 >> 2;
    if (0x3fffffffffffffffU - lVar4 < uVar6) {
      std::_Xlength_error("vector<T> too long");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar1 = lVar4 + uVar6;
    uVar5 = param_1[2] - *param_1 >> 2;
    if (uVar5 < uVar1) {
      if (0x3fffffffffffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
      _Dst = FUN_18002a640(uVar5);
      _Size = ((longlong)param_2 - *param_1 >> 2) * 4;
      pvVar3 = memmove(_Dst,(void *)*param_1,_Size);
      pvVar3 = memmove((void *)(_Size + (longlong)pvVar3),param_3,uVar6 * 4);
      memmove((void *)(uVar6 * 4 + (longlong)pvVar3),param_2,
              param_1[1] - (longlong)param_2 & 0xfffffffffffffffc);
      pvVar3 = (void *)*param_1;
      lVar4 = param_1[1];
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      param_1[2] = (longlong)((longlong)_Dst + uVar5 * 4);
      param_1[1] = (longlong)((longlong)_Dst + (uVar6 + (lVar4 - (longlong)pvVar3 >> 2)) * 4);
      *param_1 = (longlong)_Dst;
    }
    else {
      memmove((void *)param_1[1],param_3,uVar6 * 4);
      FUN_1800810f0(param_2,(undefined4 *)param_1[1],(undefined4 *)param_1[1] + uVar6);
      param_1[1] = param_1[1] + uVar6 * 4;
    }
  }
  return;
}



// ===== sub_80AF0  FUN_180080af0  size=591 =====

void FUN_180080af0(longlong *param_1,undefined4 *param_2,ulonglong param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  void *pvVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  void *pvVar8;
  longlong lVar9;
  
  if (param_3 != 0) {
    lVar9 = param_1[1];
    lVar4 = lVar9 - *param_1 >> 2;
    if (0x3fffffffffffffffU - lVar4 < param_3) {
      std::_Xlength_error("vector<T> too long");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar5 = lVar4 + param_3;
    uVar7 = param_1[2] - *param_1 >> 2;
    if (uVar7 < uVar5) {
      if (0x3fffffffffffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (uVar7 < uVar5) {
        uVar7 = uVar5;
      }
      pvVar3 = FUN_18002a640(uVar7);
      lVar9 = (longlong)param_2 - *param_1 >> 2;
      puVar6 = (undefined4 *)((longlong)pvVar3 + lVar9 * 4);
      for (uVar5 = param_3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = *param_4;
        puVar6 = puVar6 + 1;
      }
      memmove(pvVar3,(void *)*param_1,(longlong)param_2 - *param_1 & 0xfffffffffffffffc);
      memmove((void *)((longlong)pvVar3 + (lVar9 + param_3) * 4),param_2,
              param_1[1] - (longlong)param_2 & 0xfffffffffffffffc);
      pvVar8 = (void *)*param_1;
      lVar9 = param_1[1];
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      param_1[2] = (longlong)((longlong)pvVar3 + uVar7 * 4);
      param_1[1] = (longlong)((longlong)pvVar3 + (param_3 + (lVar9 - (longlong)pvVar8 >> 2)) * 4);
      *param_1 = (longlong)pvVar3;
    }
    else {
      uVar1 = *param_4;
      if ((ulonglong)(lVar9 - (longlong)param_2 >> 2) < param_3) {
        FUN_180062f80(param_2,lVar9,param_2 + param_3);
        puVar6 = (undefined4 *)param_1[1];
        for (lVar9 = param_3 - ((longlong)puVar6 - (longlong)param_2 >> 2); lVar9 != 0;
            lVar9 = lVar9 + -1) {
          *puVar6 = uVar1;
          puVar6 = puVar6 + 1;
        }
        param_1[1] = param_1[1] + param_3 * 4;
        lVar9 = param_1[1];
        for (; param_2 != (undefined4 *)(lVar9 + param_3 * -4); param_2 = param_2 + 1) {
          *param_2 = uVar1;
        }
      }
      else {
        pvVar8 = (void *)(lVar9 + param_3 * -4);
        pvVar3 = FUN_180062f80(pvVar8,lVar9,(void *)lVar9);
        param_1[1] = (longlong)pvVar3;
        lVar4 = (longlong)pvVar8 - (longlong)param_2 >> 2;
        memmove((void *)(lVar9 + lVar4 * -4),param_2,lVar4 * 4);
        puVar6 = param_2;
        if (param_2 != param_2 + param_3) {
          do {
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          } while (puVar6 != param_2 + param_3);
        }
      }
    }
  }
  return;
}



// ===== sub_80D40  FUN_180080d40  size=934 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180080d40(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 auStack_88 [32];
  undefined8 *local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_60 = 0xfffffffffffffffe;
  local_58 = DAT_1800b4020 ^ (ulonglong)auStack_88;
  puVar10 = param_2 + (((longlong)param_3 - (longlong)param_2) / 0x50) * 5;
  local_68 = param_1;
  FUN_180081190(param_2,puVar10,param_3 + -5,param_4);
  puVar9 = puVar10;
  while (puVar11 = puVar9, param_2 < puVar11) {
    puVar9 = puVar11 + -5;
    cVar7 = (*(code *)param_4)(puVar9,puVar11);
    if ((cVar7 != '\0') || (cVar7 = (*(code *)param_4)(puVar11,puVar9), cVar7 != '\0')) break;
  }
  do {
    puVar10 = puVar10 + 5;
    puVar9 = puVar10;
    puVar8 = puVar11;
    if (param_3 <= puVar10) break;
    cVar7 = (*(code *)param_4)(puVar10,puVar11);
    if ((cVar7 != '\0') || (cVar7 = (*(code *)param_4)(puVar11,puVar10), cVar7 != '\0')) break;
  } while( true );
joined_r0x000180080e23:
  puVar4 = puVar9;
  puVar3 = puVar10;
  puVar5 = puVar11;
  puVar6 = puVar8;
  puVar10 = puVar3;
  if (puVar4 < param_3) {
    cVar7 = (*(code *)param_4)(puVar8,puVar4);
    if (cVar7 == '\0') {
      cVar7 = (*(code *)param_4)(puVar4,puVar8);
      if (cVar7 != '\0') goto joined_r0x000180080e93;
      puVar10 = puVar3 + 5;
      if (puVar3 != puVar4) {
        uVar1 = *puVar3;
        uVar2 = puVar3[1];
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        *puVar4 = uVar1;
        puVar4[1] = uVar2;
        uVar1 = puVar3[2];
        puVar3[2] = puVar4[2];
        puVar4[2] = uVar1;
        uVar1 = puVar3[3];
        puVar3[3] = puVar4[3];
        puVar4[3] = uVar1;
      }
    }
    puVar9 = puVar4 + 5;
    goto joined_r0x000180080e23;
  }
joined_r0x000180080e93:
  for (; param_2 < puVar5; puVar5 = puVar5 + -5) {
    puVar8 = puVar11 + -5;
    cVar7 = (*(code *)param_4)(puVar8,puVar6);
    puVar9 = puVar6;
    if (cVar7 == '\0') {
      cVar7 = (*(code *)param_4)(puVar6,puVar8);
      if (cVar7 != '\0') break;
      puVar9 = puVar6 + -5;
      if (puVar9 != puVar8) {
        uVar1 = *puVar9;
        uVar2 = puVar6[-4];
        *puVar9 = *puVar8;
        puVar6[-4] = puVar11[-4];
        *puVar8 = uVar1;
        puVar11[-4] = uVar2;
        uVar1 = puVar6[-3];
        puVar6[-3] = puVar11[-3];
        puVar11[-3] = uVar1;
        uVar1 = puVar6[-2];
        puVar6[-2] = puVar11[-2];
        puVar11[-2] = uVar1;
      }
    }
    puVar11 = puVar8;
    puVar6 = puVar9;
  }
  if (puVar5 == param_2) {
    if (puVar4 == param_3) {
      *local_68 = puVar6;
      local_68[1] = puVar3;
      return;
    }
    if ((puVar3 != puVar4) && (puVar6 != puVar3)) {
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      *puVar6 = *puVar3;
      puVar6[1] = puVar3[1];
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      uVar1 = puVar6[2];
      puVar6[2] = puVar3[2];
      puVar3[2] = uVar1;
      uVar1 = puVar6[3];
      puVar6[3] = puVar3[3];
      puVar3[3] = uVar1;
    }
    puVar10 = puVar3 + 5;
    puVar9 = puVar4 + 5;
    puVar11 = puVar5;
    puVar8 = puVar6 + 5;
    if (puVar6 != puVar4) {
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      *puVar6 = *puVar4;
      puVar6[1] = puVar4[1];
      *puVar4 = uVar1;
      puVar4[1] = uVar2;
      uVar1 = puVar6[2];
      puVar6[2] = puVar4[2];
      puVar4[2] = uVar1;
      uVar1 = puVar6[3];
      puVar6[3] = puVar4[3];
      puVar4[3] = uVar1;
    }
  }
  else {
    puVar11 = puVar5 + -5;
    if (puVar4 == param_3) {
      puVar8 = puVar6 + -5;
      if (puVar11 != puVar8) {
        uVar1 = *puVar11;
        uVar2 = puVar5[-4];
        *puVar11 = *puVar8;
        puVar5[-4] = puVar6[-4];
        *puVar8 = uVar1;
        puVar6[-4] = uVar2;
        uVar1 = puVar5[-3];
        puVar5[-3] = puVar6[-3];
        puVar6[-3] = uVar1;
        uVar1 = puVar5[-2];
        puVar5[-2] = puVar6[-2];
        puVar6[-2] = uVar1;
      }
      puVar10 = puVar3 + -5;
      puVar9 = puVar4;
      if (puVar8 != puVar10) {
        uVar1 = *puVar8;
        uVar2 = puVar6[-4];
        *puVar8 = *puVar10;
        puVar6[-4] = puVar3[-4];
        *puVar10 = uVar1;
        puVar3[-4] = uVar2;
        uVar1 = puVar6[-3];
        puVar6[-3] = puVar3[-3];
        puVar3[-3] = uVar1;
        uVar1 = puVar6[-2];
        puVar6[-2] = puVar3[-2];
        puVar3[-2] = uVar1;
      }
    }
    else {
      if (puVar4 != puVar11) {
        uVar1 = *puVar4;
        uVar2 = puVar4[1];
        *puVar4 = *puVar11;
        puVar4[1] = puVar5[-4];
        *puVar11 = uVar1;
        puVar5[-4] = uVar2;
        uVar1 = puVar4[2];
        puVar4[2] = puVar5[-3];
        puVar5[-3] = uVar1;
        uVar1 = puVar4[3];
        puVar4[3] = puVar5[-2];
        puVar5[-2] = uVar1;
      }
      puVar9 = puVar4 + 5;
      puVar8 = puVar6;
    }
  }
  goto joined_r0x000180080e23;
}



// ===== sub_810F0  FUN_1800810f0  size=85 =====

undefined4 * FUN_1800810f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if ((param_1 == param_2) || (param_2 == param_3)) {
    return param_1;
  }
  FUN_180081c10(param_1,(longlong)param_2,param_3);
  return param_1 + ((longlong)param_3 - (longlong)param_2 >> 2);
}



// ===== sub_81150  FUN_180081150  size=58 =====

undefined4 * FUN_180081150(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined4 *)((longlong)param_1 + 6)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      *(undefined2 *)(param_3 + 1) = *(undefined2 *)(param_1 + 1);
    }
    param_3 = (undefined4 *)((longlong)param_3 + 6);
  }
  return param_3;
}



// ===== sub_81190  FUN_180081190  size=246 =====

void FUN_180081190(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined *param_4)

{
  longlong lVar1;
  
  lVar1 = ((longlong)param_3 - (longlong)param_1) / 0x28;
  if (lVar1 < 0x29) {
    FUN_180081980(param_1,param_2,param_3,param_4);
    return;
  }
  lVar1 = lVar1 + 1;
  lVar1 = (longlong)(lVar1 + (ulonglong)((uint)(lVar1 >> 0x3f) & 7)) >> 3;
  FUN_180081980(param_1,param_1 + lVar1 * 5,param_1 + lVar1 * 10,param_4);
  FUN_180081980(param_2 + lVar1 * -5,param_2,param_2 + lVar1 * 5,param_4);
  FUN_180081980(param_3 + lVar1 * -10,param_3 + lVar1 * -5,param_3,param_4);
  FUN_180081980(param_1 + lVar1 * 5,param_2,param_3 + lVar1 * -5,param_4);
  return;
}



// ===== sub_81290  FUN_180081290  size=114 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180081290(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *param_2 = uVar1;
    param_2[1] = uVar2;
    uVar1 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = uVar1;
    uVar1 = param_1[3];
    param_1[3] = param_2[3];
    param_2[3] = uVar1;
  }
  return;
}



// ===== sub_81310  FUN_180081310  size=345 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180081310(longlong param_1,longlong param_2,undefined *param_3)

{
  void **_Src;
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined1 auStackY_a8 [32];
  void *local_70 [2];
  longlong local_60;
  ulonglong local_58;
  ulonglong local_48;
  
  local_48 = DAT_1800b4020 ^ (ulonglong)auStackY_a8;
  lVar1 = (param_2 - param_1) / 0x28;
  lVar3 = lVar1 / 2;
  if (0 < lVar3) {
    plVar4 = (longlong *)(param_1 + 0x10 + lVar3 * 0x28);
    do {
      lVar3 = lVar3 + -1;
      plVar5 = plVar4 + -5;
      local_58 = 7;
      local_60 = 0;
      uVar2 = (ulonglong)local_70[0] >> 0x10;
      local_70[0] = (void *)(uVar2 << 0x10);
      _Src = (void **)(plVar4 + -7);
      if (local_70 != _Src) {
        local_58 = 7;
        local_60 = 0;
        local_70[0] = (void *)(uVar2 << 0x10);
        if ((ulonglong)plVar4[-4] < 8) {
          memmove(local_70,_Src,(*plVar5 + 1) * 2);
        }
        else {
          local_70[0] = *_Src;
          *_Src = (void *)0x0;
        }
        local_60 = *plVar5;
        local_58 = plVar4[-4];
        plVar4[-4] = 7;
        *plVar5 = 0;
        *(undefined2 *)_Src = 0;
      }
      FUN_180081a00(param_1,lVar3,lVar1,local_70,param_3);
      if (7 < local_58) {
        operator_delete(local_70[0]);
      }
      plVar4 = plVar5;
    } while (0 < lVar3);
  }
  return;
}



// ===== sub_81470  FUN_180081470  size=171 =====

void FUN_180081470(undefined8 *param_1,longlong param_2,undefined *param_3)

{
  if (1 < (param_2 - (longlong)param_1) / 0x28) {
    do {
      FUN_180081cd0(param_1,param_2,param_3);
      param_2 = param_2 + -0x28;
    } while (1 < (param_2 - (longlong)param_1) / 0x28);
  }
  return;
}



// ===== sub_81520  FUN_180081520  size=737 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180081520(void **param_1,void **param_2,undefined *param_3)

{
  void **ppvVar1;
  ulonglong uVar2;
  void **_Src;
  char cVar3;
  void **ppvVar5;
  void **ppvVar4;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  void *local_70 [2];
  void *local_60;
  void *local_58;
  ulonglong local_48;
  
  if (param_1 != param_2) {
    local_78 = 0xfffffffffffffffe;
    local_48 = DAT_1800b4020 ^ (ulonglong)auStack_98;
    _Src = param_1;
    while (_Src = _Src + 5, _Src != param_2) {
      local_58 = (void *)0x7;
      local_60 = (void *)0x0;
      uVar2 = (ulonglong)local_70[0] >> 0x10;
      local_70[0] = (void *)(uVar2 << 0x10);
      if (local_70 != _Src) {
        local_58 = (void *)0x7;
        local_60 = (void *)0x0;
        local_70[0] = (void *)(uVar2 << 0x10);
        if (_Src[3] < (void *)0x8) {
          memmove(local_70,_Src,((longlong)_Src[2] + 1) * 2);
        }
        else {
          local_70[0] = *_Src;
          *_Src = (void *)0x0;
        }
        local_60 = _Src[2];
        local_58 = _Src[3];
        _Src[3] = (void *)0x7;
        _Src[2] = (void *)0x0;
        *(undefined2 *)_Src = 0;
      }
      cVar3 = (*(code *)param_3)(local_70,param_1);
      if (cVar3 == '\0') {
        cVar3 = (*(code *)param_3)(local_70,_Src + -5);
        ppvVar1 = _Src + -5;
        ppvVar4 = _Src;
        while (ppvVar5 = ppvVar1, cVar3 != '\0') {
          FUN_1800284c0(ppvVar4,ppvVar5);
          cVar3 = (*(code *)param_3)(local_70,ppvVar5 + -5);
          ppvVar1 = ppvVar5 + -5;
          ppvVar4 = ppvVar5;
        }
        if (ppvVar4 != local_70) {
          if ((void *)0x7 < ppvVar4[3]) {
            operator_delete(*ppvVar4);
          }
          ppvVar4[3] = (void *)0x7;
          ppvVar4[2] = (void *)0x0;
          *(undefined2 *)ppvVar4 = 0;
          if (local_58 < (void *)0x8) {
            memmove(ppvVar4,local_70,(longlong)local_60 * 2 + 2);
          }
          else {
            *ppvVar4 = local_70[0];
            local_70[0] = (void *)0x0;
          }
          ppvVar4[2] = local_60;
          ppvVar4[3] = local_58;
          goto LAB_1800816ff;
        }
      }
      else {
        if (param_1 != _Src) {
          ppvVar4 = _Src + 5;
          do {
            ppvVar5 = ppvVar4 + -5;
            ppvVar1 = ppvVar4 + -10;
            if (ppvVar5 != ppvVar1) {
              if ((void *)0x7 < ppvVar4[-2]) {
                operator_delete(*ppvVar5);
              }
              ppvVar4[-2] = (void *)0x7;
              ppvVar4[-3] = (void *)0x0;
              *(undefined2 *)ppvVar5 = 0;
              if (ppvVar4[-7] < (void *)0x8) {
                memmove(ppvVar5,ppvVar1,((longlong)ppvVar4[-8] + 1) * 2);
              }
              else {
                *ppvVar5 = *ppvVar1;
                *ppvVar1 = (void *)0x0;
              }
              ppvVar4[-3] = ppvVar4[-8];
              ppvVar4[-2] = ppvVar4[-7];
              ppvVar4[-7] = (void *)0x7;
              ppvVar4[-8] = (void *)0x0;
              *(undefined2 *)ppvVar1 = 0;
            }
            ppvVar4 = ppvVar5;
          } while (ppvVar1 != param_1);
        }
        if (param_1 != local_70) {
          if ((void *)0x7 < param_1[3]) {
            operator_delete(*param_1);
          }
          param_1[3] = (void *)0x7;
          param_1[2] = (void *)0x0;
          *(undefined2 *)param_1 = 0;
          if (local_58 < (void *)0x8) {
            memmove(param_1,local_70,(longlong)local_60 * 2 + 2);
          }
          else {
            *param_1 = local_70[0];
            local_70[0] = (void *)0x0;
          }
          param_1[2] = local_60;
          param_1[3] = local_58;
LAB_1800816ff:
          local_58 = (void *)0x7;
          local_60 = (void *)0x0;
          local_70[0] = (void *)((ulonglong)local_70[0] & 0xffffffffffff0000);
        }
      }
      if ((void *)0x7 < local_58) {
        operator_delete(local_70[0]);
      }
    }
  }
  return;
}



// ===== sub_81810  FUN_180081810  size=367 =====

void FUN_180081810(longlong *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  size_t _Size;
  code *pcVar2;
  void *_Dst;
  void *pvVar3;
  undefined4 *_Dst_00;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = (longlong)param_4 - (longlong)param_3 >> 2;
  if (uVar6 != 0) {
    lVar4 = param_1[1] - *param_1 >> 2;
    if (0x3fffffffffffffffU - lVar4 < uVar6) {
      std::_Xlength_error("vector<T> too long");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar1 = lVar4 + uVar6;
    uVar5 = param_1[2] - *param_1 >> 2;
    if (uVar5 < uVar1) {
      if (0x3fffffffffffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
      _Dst = FUN_18002a640(uVar5);
      _Size = ((longlong)param_2 - *param_1 >> 2) * 4;
      pvVar3 = memmove(_Dst,(void *)*param_1,_Size);
      _Dst_00 = FUN_180081df0(param_3,param_4,(undefined4 *)(_Size + (longlong)pvVar3));
      memmove(_Dst_00,param_2,param_1[1] - (longlong)param_2 & 0xfffffffffffffffc);
      pvVar3 = (void *)*param_1;
      lVar4 = param_1[1];
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      param_1[2] = (longlong)((longlong)_Dst + uVar5 * 4);
      param_1[1] = (longlong)((longlong)_Dst + (uVar6 + (lVar4 - (longlong)pvVar3 >> 2)) * 4);
      *param_1 = (longlong)_Dst;
    }
    else {
      FUN_180081df0(param_3,param_4,(undefined4 *)param_1[1]);
      FUN_1800810f0(param_2,(undefined4 *)param_1[1],(undefined4 *)param_1[1] + uVar6);
      param_1[1] = param_1[1] + uVar6 * 4;
    }
  }
  return;
}



// ===== sub_81980  FUN_180081980  size=122 =====

void FUN_180081980(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined *param_4)

{
  char cVar1;
  
  cVar1 = (*(code *)param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_180081290(param_2,param_1);
  }
  cVar1 = (*(code *)param_4)(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_180081290(param_3,param_2);
  }
  cVar1 = (*(code *)param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_180081290(param_2,param_1);
  }
  return;
}



// ===== sub_81A00  FUN_180081a00  size=519 =====

void FUN_180081a00(longlong param_1,longlong param_2,longlong param_3,undefined8 *param_4,
                  undefined *param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *_Dst;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  
  lVar3 = param_2;
  while( true ) {
    lVar5 = lVar3 * 2 + 2;
    if (param_3 <= lVar5) break;
    lVar1 = param_1 + lVar5 * 0x28;
    cVar4 = (*(code *)param_5)(lVar1,lVar1 + -0x28);
    if (cVar4 != '\0') {
      lVar5 = lVar3 * 2 + 1;
    }
    FUN_1800284c0((undefined8 *)(param_1 + lVar3 * 0x28),(undefined8 *)(param_1 + lVar5 * 0x28));
    lVar3 = lVar5;
  }
  if (lVar5 == param_3) {
    FUN_1800284c0((undefined8 *)(param_1 + lVar3 * 0x28),
                  (undefined8 *)(param_1 + -0x28 + param_3 * 0x28));
    lVar3 = param_3 + -1;
  }
  while (param_2 < lVar3) {
    lVar5 = (lVar3 + -1) / 2;
    puVar2 = (undefined8 *)(param_1 + lVar5 * 0x28);
    cVar4 = (*(code *)param_5)(puVar2,param_4);
    if (cVar4 == '\0') break;
    _Dst = (undefined8 *)(param_1 + lVar3 * 0x28);
    lVar3 = lVar5;
    if (_Dst != puVar2) {
      if (7 < (ulonglong)_Dst[3]) {
        operator_delete((void *)*_Dst);
      }
      _Dst[3] = 7;
      _Dst[2] = 0;
      *(undefined2 *)_Dst = 0;
      if ((ulonglong)puVar2[3] < 8) {
        memmove(_Dst,puVar2,puVar2[2] * 2 + 2);
      }
      else {
        *_Dst = *puVar2;
        *puVar2 = 0;
      }
      _Dst[2] = puVar2[2];
      _Dst[3] = puVar2[3];
      puVar2[3] = 7;
      puVar2[2] = 0;
      *(undefined2 *)puVar2 = 0;
    }
  }
  puVar2 = (undefined8 *)(param_1 + lVar3 * 0x28);
  if (puVar2 != param_4) {
    if (7 < (ulonglong)puVar2[3]) {
      operator_delete((void *)*puVar2);
    }
    puVar2[3] = 7;
    puVar2[2] = 0;
    *(undefined2 *)puVar2 = 0;
    if ((ulonglong)param_4[3] < 8) {
      memmove(puVar2,param_4,param_4[2] * 2 + 2);
    }
    else {
      *puVar2 = *param_4;
      *param_4 = 0;
    }
    puVar2[2] = param_4[2];
    puVar2[3] = param_4[3];
    param_4[3] = 7;
    param_4[2] = 0;
    *(undefined2 *)param_4 = 0;
  }
  return;
}



// ===== sub_81C10  FUN_180081c10  size=186 =====

void FUN_180081c10(undefined4 *param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar8 = (longlong)param_3 - (longlong)param_1 >> 2;
  lVar9 = param_2 - (longlong)param_1 >> 2;
  lVar5 = lVar9;
  lVar10 = lVar8;
  while (lVar2 = lVar5, lVar2 != 0) {
    lVar5 = lVar10 % lVar2;
    lVar10 = lVar2;
  }
  if ((lVar10 < lVar8) && (0 < lVar10)) {
    puVar7 = param_1 + lVar10;
    do {
      puVar4 = puVar7 + lVar9;
      puVar6 = puVar7;
      if (puVar7 + lVar9 == param_3) {
        puVar4 = param_1;
      }
      do {
        puVar3 = puVar4;
        uVar1 = *puVar6;
        *puVar6 = *puVar3;
        lVar5 = (longlong)param_3 - (longlong)puVar3 >> 2;
        *puVar3 = uVar1;
        if (lVar9 < lVar5) {
          puVar4 = puVar3 + lVar9;
        }
        else {
          puVar4 = param_1 + (lVar9 - lVar5);
        }
        puVar6 = puVar3;
      } while (puVar4 != puVar7);
      lVar10 = lVar10 + -1;
      puVar7 = puVar7 + -1;
    } while (0 < lVar10);
  }
  return;
}



// ===== sub_81CD0  FUN_180081cd0  size=282 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180081cd0(undefined8 *param_1,longlong param_2,undefined *param_3)

{
  void **_Src;
  ulonglong uVar1;
  undefined1 auStackY_98 [32];
  void *local_60 [2];
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_38;
  
  local_38 = DAT_1800b4020 ^ (ulonglong)auStackY_98;
  _Src = (void **)(param_2 + -0x28);
  local_48 = 7;
  local_50 = 0;
  uVar1 = (ulonglong)local_60[0] >> 0x10;
  local_60[0] = (void *)(uVar1 << 0x10);
  if (local_60 != _Src) {
    local_48 = 7;
    local_50 = 0;
    local_60[0] = (void *)(uVar1 << 0x10);
    if (*(ulonglong *)(param_2 + -0x10) < 8) {
      memmove(local_60,_Src,(*(longlong *)(param_2 + -0x18) + 1) * 2);
    }
    else {
      local_60[0] = *_Src;
      *_Src = (void *)0x0;
    }
    local_50 = *(undefined8 *)(param_2 + -0x18);
    local_48 = *(ulonglong *)(param_2 + -0x10);
    *(undefined8 *)(param_2 + -0x10) = 7;
    *(undefined8 *)(param_2 + -0x18) = 0;
    *(undefined2 *)_Src = 0;
  }
  FUN_1800284c0(_Src,param_1);
  FUN_180081a00((longlong)param_1,0,((param_2 - (longlong)param_1) + -0x28) / 0x28,local_60,param_3)
  ;
  if (7 < local_48) {
    operator_delete(local_60[0]);
  }
  return;
}



// ===== sub_81DF0  FUN_180081df0  size=56 =====

undefined4 * FUN_180081df0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}



// ===== sub_81E30  FUN_180081e30  size=48 =====

undefined8 * FUN_180081e30(undefined8 *param_1,uint param_2)

{
  FUN_180081ed0(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_81E60  FUN_180081e60  size=98 =====

longlong * FUN_180081e60(longlong *param_1,wchar_t *param_2)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = (longlong)CWeightLoader::vftable;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 7;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  FUN_180081f80(param_1,param_2);
  return param_1;
}



// ===== sub_81ED0  FUN_180081ed0  size=173 =====

void FUN_180081ed0(undefined8 *param_1)

{
  *param_1 = CWeightLoader::vftable;
  if (7 < (ulonglong)param_1[0xe]) {
    operator_delete((void *)param_1[0xb]);
  }
  param_1[0xe] = 7;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  if ((undefined8 *)param_1[7] != (undefined8 *)0x0) {
    FUN_180083350((undefined8 *)param_1[7],(undefined8 *)param_1[8]);
    operator_delete((void *)param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = CCSVLoader::vftable;
  if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
    FUN_180079a90((undefined8 *)param_1[1],(undefined8 *)param_1[2]);
    operator_delete((void *)param_1[1]);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== sub_81F80  FUN_180081f80  size=1562 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180081f80(longlong *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  char ***pppcVar2;
  char ***pppcVar3;
  code *pcVar4;
  char *pcVar5;
  byte bVar6;
  ushort *puVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ushort *puVar10;
  ulonglong uVar11;
  char **ppcVar12;
  uint uVar13;
  ulonglong uVar14;
  char **ppcVar15;
  wchar_t *pwVar16;
  char **ppcVar17;
  int iVar18;
  int iVar19;
  undefined1 auStack_208 [32];
  undefined ***local_1e8;
  basic_ios<char,std::char_traits<char>_> *local_1e0;
  longlong *local_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  wchar_t *local_1b8;
  undefined8 local_1b0;
  longlong local_1a8 [2];
  undefined **local_198 [4];
  longlong *local_178;
  char *local_128;
  char *local_120;
  undefined1 local_110 [8];
  char local_108;
  longlong local_100;
  basic_ios<char,std::char_traits<char>_> local_f8 [96];
  char **local_98;
  char **local_90;
  char **local_88;
  ulonglong local_80;
  char *local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  ulonglong local_48;
  
  local_1b0 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_208;
  bVar6 = 0;
  local_58 = 7;
  local_60 = 0;
  local_70 = (char *)((ulonglong)local_70 & 0xffffffffffff0000);
  uVar9 = 0xffffffffffffffff;
  pwVar16 = param_2;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    wVar1 = *pwVar16;
    pwVar16 = pwVar16 + 1;
  } while (wVar1 != L'\0');
  local_1d8 = param_1;
  local_1b8 = param_2;
  FUN_1800299f0((ulonglong *)&local_70,param_2,~uVar9 - 1);
  uVar9 = 0xffffffffffffffff;
  pwVar16 = param_2;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    wVar1 = *pwVar16;
    pwVar16 = pwVar16 + 1;
  } while (wVar1 != L'\0');
  puVar7 = (ushort *)FUN_180027040(&local_70,&local_98,~uVar9 - 5,0xffffffffffffffff);
  uVar9 = *(ulonglong *)(puVar7 + 8);
  if (7 < *(ulonglong *)(puVar7 + 0xc)) {
    puVar7 = *(ushort **)puVar7;
  }
  uVar14 = 4;
  if (uVar9 < 4) {
    uVar14 = uVar9;
  }
  puVar10 = &DAT_18009b818;
  for (; uVar14 != 0; uVar14 = uVar14 - 1) {
    if (*puVar7 != *puVar10) {
      uVar13 = 1;
      if (*puVar7 < *puVar10) {
        uVar13 = 0xffffffff;
      }
      goto LAB_180082089;
    }
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  uVar13 = 0;
LAB_180082089:
  if (uVar13 == 0) {
    if (uVar9 < 4) {
      uVar13 = 0xffffffff;
    }
    else {
      uVar13 = (uint)(uVar9 != 4);
    }
  }
  if (7 < local_80) {
    operator_delete(local_98);
  }
  local_80 = 7;
  local_88 = (char **)0x0;
  local_98 = (char **)((ulonglong)local_98 & 0xffffffffffff0000);
  if (7 < local_58) {
    operator_delete(local_70);
  }
  if (uVar13 == 0) {
    FUN_180079710((basic_istream<char,std::char_traits<char>_> *)local_1a8,param_2,0x21);
    local_1c8 = 0;
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_1a8,(char *)&local_1c8,8);
    iVar19 = 0;
    if (local_1c8 != 0) {
      do {
        ppcVar12 = (char **)0x0;
        local_98 = (char **)0x0;
        ppcVar15 = (char **)0x0;
        local_90 = (char **)0x0;
        ppcVar17 = (char **)0x0;
        local_88 = (char **)0x0;
        local_1d0 = 0;
        std::basic_istream<char,std::char_traits<char>_>::read
                  ((basic_istream<char,std::char_traits<char>_> *)local_1a8,(char *)&local_1d0,8);
        iVar18 = 0;
        if (local_1d0 != 0) {
          do {
            local_70 = (char *)0x0;
            local_68 = 0;
            local_60 = 0;
            local_1c0 = 0;
            std::basic_istream<char,std::char_traits<char>_>::read
                      ((basic_istream<char,std::char_traits<char>_> *)local_1a8,(char *)&local_1c0,8
                      );
            FUN_180062bc0((longlong *)&local_70,local_1c0);
            pcVar5 = local_70;
            std::basic_istream<char,std::char_traits<char>_>::read
                      ((basic_istream<char,std::char_traits<char>_> *)local_1a8,local_70,
                       local_1c0 << 3);
            if ((&local_70 < ppcVar15) && (ppcVar12 <= &local_70)) {
              uVar9 = (longlong)&local_70 - (longlong)ppcVar12;
              if (ppcVar15 == ppcVar17) {
                uVar14 = (longlong)ppcVar15 - (longlong)ppcVar12 >> 5;
                if (0x7fffffffffffffe < uVar14) {
                  std::_Xlength_error("vector<T> too long");
                  pcVar4 = (code *)swi(3);
                  uVar9 = (*pcVar4)();
                  return uVar9;
                }
                uVar14 = uVar14 + 1;
                uVar11 = (longlong)ppcVar17 - (longlong)ppcVar12 >> 5;
                if (uVar11 < uVar14) {
                  if (0x7ffffffffffffff - (uVar11 >> 1) < uVar11) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = uVar11 + (uVar11 >> 1);
                  }
                  if (uVar11 < uVar14) {
                    uVar11 = uVar14;
                  }
                  FUN_1800830f0((longlong *)&local_98,uVar11);
                  ppcVar12 = local_98;
                  ppcVar15 = local_90;
                  ppcVar17 = local_88;
                }
              }
              param_1 = (longlong *)((uVar9 & 0xffffffffffffffe0) + (longlong)ppcVar12);
              local_1e8 = (undefined ***)ppcVar15;
              local_1e0 = (basic_ios<char,std::char_traits<char>_> *)ppcVar15;
              if (ppcVar15 != (char **)0x0) {
                FUN_1800629b0(ppcVar15,param_1);
              }
            }
            else {
              if (ppcVar15 == ppcVar17) {
                uVar9 = (longlong)ppcVar15 - (longlong)ppcVar12 >> 5;
                if (0x7fffffffffffffe < uVar9) {
                  std::_Xlength_error("vector<T> too long");
                  goto LAB_18008245e;
                }
                uVar9 = uVar9 + 1;
                uVar14 = (longlong)ppcVar17 - (longlong)ppcVar12 >> 5;
                if (uVar14 < uVar9) {
                  if (0x7ffffffffffffff - (uVar14 >> 1) < uVar14) {
                    uVar14 = 0;
                  }
                  else {
                    uVar14 = uVar14 + (uVar14 >> 1);
                  }
                  if (uVar14 < uVar9) {
                    uVar14 = uVar9;
                  }
                  FUN_1800830f0((longlong *)&local_98,uVar14);
                  ppcVar12 = local_98;
                  ppcVar15 = local_90;
                  ppcVar17 = local_88;
                }
              }
              local_1e8 = (undefined ***)ppcVar15;
              local_1e0 = (basic_ios<char,std::char_traits<char>_> *)ppcVar15;
              if (ppcVar15 != (char **)0x0) {
                FUN_1800629b0(ppcVar15,(longlong *)&local_70);
              }
            }
            ppcVar15 = ppcVar15 + 4;
            local_90 = ppcVar15;
            if (pcVar5 != (char *)0x0) {
              operator_delete(pcVar5);
            }
            iVar18 = iVar18 + 1;
          } while ((ulonglong)(longlong)iVar18 < local_1d0);
          param_1 = local_1d8;
        }
        pppcVar2 = (char ***)param_1[8];
        if ((&local_98 < pppcVar2) && (pppcVar3 = (char ***)param_1[7], pppcVar3 <= &local_98)) {
          if (pppcVar2 == (char ***)param_1[9]) {
            FUN_180082f50(param_1 + 7);
          }
          local_1e8 = (undefined ***)param_1[8];
          local_1e0 = (basic_ios<char,std::char_traits<char>_> *)local_1e8;
          if (local_1e8 != (undefined ***)0x0) {
            FUN_180082ea0(local_1e8,
                          (longlong *)
                          (((ulonglong)(local_f8 + (0x60 - (longlong)pppcVar3)) & 0xffffffffffffffe0
                           ) + param_1[7]));
          }
        }
        else {
          if (pppcVar2 == (char ***)param_1[9]) {
            FUN_180082f50(param_1 + 7);
          }
          local_1e8 = (undefined ***)param_1[8];
          local_1e0 = (basic_ios<char,std::char_traits<char>_> *)local_1e8;
          if (local_1e8 != (undefined ***)0x0) {
            FUN_180082ea0(local_1e8,(longlong *)&local_98);
          }
        }
        param_1[8] = param_1[8] + 0x20;
        ppcVar17 = ppcVar12;
        if (ppcVar12 != (char **)0x0) {
          for (; ppcVar17 != ppcVar15; ppcVar17 = ppcVar17 + 4) {
            if (*ppcVar17 != (char *)0x0) {
              operator_delete(*ppcVar17);
            }
            *ppcVar17 = (char *)0x0;
            ppcVar17[1] = (char *)0x0;
            ppcVar17[2] = (char *)0x0;
          }
          operator_delete(ppcVar12);
        }
        iVar19 = iVar19 + 1;
        param_1 = local_1d8;
      } while ((ulonglong)(longlong)iVar19 < local_1c8);
LAB_18008245e:
      param_2 = local_1b8;
    }
    bVar6 = 0;
    if (local_100 != 0) {
      *(undefined1 *)(param_1 + 5) = 1;
      *(undefined2 *)(param_1 + 6) = 0x101;
      uVar9 = 0xffffffffffffffff;
      pwVar16 = param_2;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        wVar1 = *pwVar16;
        pwVar16 = pwVar16 + 1;
      } while (wVar1 != L'\0');
      FUN_1800299f0((ulonglong *)(param_1 + 0xb),param_2,~uVar9 - 1);
    }
    local_1e0 = local_f8;
    *(undefined ***)((longlong)local_1a8 + (longlong)*(int *)(local_1a8[0] + 4)) =
         std::basic_ifstream<char,std::char_traits<char>_>::vftable;
    local_1e8 = local_198;
    local_198[0] = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
    if ((local_100 != 0) && ((undefined1 *)*local_178 == local_110)) {
      std::basic_streambuf<char,std::char_traits<char>_>::setg
                ((basic_streambuf<char,std::char_traits<char>_> *)local_198,local_128,local_120,
                 local_120);
    }
    if (local_108 != '\0') {
      FUN_1800340a0((basic_streambuf<char,std::char_traits<char>_> *)local_198);
    }
    std::basic_streambuf<char,std::char_traits<char>_>::
    ~basic_streambuf<char,std::char_traits<char>_>
              ((basic_streambuf<char,std::char_traits<char>_> *)local_198);
    *(code **)((longlong)local_1a8 + (longlong)*(int *)(local_1a8[0] + 4)) = _vftable__exref;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_f8)
    ;
  }
  else {
    uVar8 = FUN_180078880((longlong)param_1,param_2);
    if ((char)uVar8 != '\0') {
      uVar9 = 0xffffffffffffffff;
      pwVar16 = param_2;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        wVar1 = *pwVar16;
        pwVar16 = pwVar16 + 1;
      } while (wVar1 != L'\0');
      FUN_1800299f0((ulonglong *)(param_1 + 0xb),param_2,~uVar9 - 1);
      bVar6 = FUN_1800825a0((longlong)param_1);
    }
  }
  return (ulonglong)bVar6;
}



// ===== sub_825A0  FUN_1800825a0  size=2067 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800825a0(longlong param_1)

{
  int iVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  wchar_t *pwVar4;
  undefined8 ****extraout_RAX;
  undefined8 ****ppppuVar5;
  longlong lVar6;
  char *pcVar7;
  wchar_t *pwVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 ****ppppuVar11;
  ulonglong uVar12;
  undefined8 ****ppppuVar13;
  char cVar14;
  wchar_t *pwVar15;
  ulonglong uVar16;
  wchar_t *pwVar17;
  int iVar18;
  undefined8 ****ppppuVar19;
  undefined8 ****ppppuVar20;
  undefined8 ****ppppuVar21;
  undefined1 auStack_128 [32];
  char local_108;
  char local_107;
  int local_104;
  undefined8 ****local_100;
  undefined8 ****local_f8;
  undefined8 ****local_f0;
  undefined8 ****local_e8;
  undefined8 ****local_d8;
  undefined8 ****local_d0;
  undefined8 ****local_c8;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined8 ****local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 local_78;
  wchar_t local_70;
  undefined6 uStack_6e;
  longlong local_60;
  ulonglong local_58;
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_128;
  local_108 = '\0';
  if (*(char *)(param_1 + 0x30) == '\0') {
    cVar14 = '\0';
    if (*(char *)(param_1 + 0x28) != '\0') {
      puVar2 = *(undefined8 **)(param_1 + 0x40);
      local_b0 = param_1;
      local_a8 = param_1;
      if (*(undefined8 **)(param_1 + 0x38) != puVar2) {
        puVar2 = FUN_180083220(puVar2,puVar2,*(undefined8 **)(param_1 + 0x38));
        FUN_180083350(puVar2,*(undefined8 **)(param_1 + 0x40));
        *(undefined8 **)(param_1 + 0x40) = puVar2;
      }
      cVar14 = '\0';
      local_107 = '\0';
      local_b8 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 5;
      puVar2 = *(undefined8 **)(param_1 + 0x40);
      if (*(undefined8 **)(param_1 + 0x38) != puVar2) {
        puVar2 = FUN_180083220(puVar2,puVar2,*(undefined8 **)(param_1 + 0x38));
        FUN_180083350(puVar2,*(undefined8 **)(param_1 + 0x40));
        *(undefined8 **)(param_1 + 0x40) = puVar2;
      }
      ppppuVar20 = (undefined8 ****)0x0;
      local_f8 = (undefined8 ****)0x0;
      ppppuVar19 = (undefined8 ****)0x0;
      local_f0 = (undefined8 ****)0x0;
      local_e8 = (undefined8 ****)0x0;
      for (iVar18 = 0; ppppuVar13 = (undefined8 ****)0x0, local_104 = iVar18, iVar18 < (int)local_b8
          ; iVar18 = iVar18 + 1) {
        plVar3 = (longlong *)((longlong)iVar18 * 0x20 + *(longlong *)(param_1 + 8));
        lVar6 = plVar3[1] - *plVar3;
        iVar1 = (int)(lVar6 >> 0x3f);
        if ((int)(lVar6 / 0x28) + iVar1 != iVar1) {
          puVar2 = FUN_180079270(param_1,&local_98,iVar18);
          local_58 = 7;
          local_60 = 0;
          local_70 = L'\0';
          FUN_1800286c0((undefined8 *)&local_70,(undefined8 *)*puVar2,0,0xffffffffffffffff);
          puVar2 = local_90;
          if (local_98 != (undefined8 *)0x0) {
            for (puVar10 = local_98; puVar10 != puVar2; puVar10 = puVar10 + 5) {
              if (7 < (ulonglong)puVar10[3]) {
                operator_delete((void *)*puVar10);
              }
              puVar10[3] = 7;
              puVar10[2] = 0;
              *(undefined2 *)puVar10 = 0;
            }
            operator_delete(local_98);
            cVar14 = local_107;
          }
          local_98 = (undefined8 *)0x0;
          local_90 = (undefined8 *)0x0;
          local_88 = 0;
          pwVar17 = (wchar_t *)CONCAT62(uStack_6e,local_70);
          if (local_60 != 0) {
            pwVar4 = &local_70;
            if (7 < local_58) {
              pwVar4 = pwVar17;
            }
            pwVar15 = &local_70;
            if (7 < local_58) {
              pwVar15 = pwVar17;
            }
            for (; pwVar15 < pwVar4 + local_60; pwVar15 = pwVar15 + 1) {
              pwVar8 = L"#";
              for (lVar6 = 1; lVar6 != 0; lVar6 = lVar6 + -1) {
                if (*pwVar8 == *pwVar15) {
                  pwVar4 = &local_70;
                  if (7 < local_58) {
                    pwVar4 = pwVar17;
                  }
                  if ((longlong)pwVar15 - (longlong)pwVar4 >> 1 != 0) goto LAB_180082835;
                  if (7 < local_58) {
                    operator_delete(pwVar17);
                  }
                  goto LAB_180082d2e;
                }
                pwVar8 = pwVar8 + 1;
              }
            }
LAB_180082835:
            if (local_60 != 0) {
              pwVar4 = &local_70;
              if (7 < local_58) {
                pwVar4 = pwVar17;
              }
              pwVar15 = &local_70;
              if (7 < local_58) {
                pwVar15 = pwVar17;
              }
              for (; pwVar15 < pwVar4 + local_60; pwVar15 = pwVar15 + 1) {
                pwVar8 = L"END";
                for (lVar6 = 3; lVar6 != 0; lVar6 = lVar6 + -1) {
                  if (*pwVar8 == *pwVar15) {
                    pwVar4 = &local_70;
                    if (7 < local_58) {
                      pwVar4 = pwVar17;
                    }
                    if ((longlong)pwVar15 - (longlong)pwVar4 >> 1 != 0) goto LAB_1800828c1;
                    FUN_180082e00((ulonglong *)(param_1 + 0x38),(longlong *)&local_f8);
                    local_107 = '\0';
                    local_108 = '\x01';
                    goto LAB_180082943;
                  }
                  pwVar8 = pwVar8 + 1;
                }
              }
LAB_1800828c1:
              if (local_60 != 0) {
                pwVar4 = &local_70;
                if (7 < local_58) {
                  pwVar4 = pwVar17;
                }
                pwVar15 = &local_70;
                if (7 < local_58) {
                  pwVar15 = pwVar17;
                }
                for (; pwVar15 < pwVar4 + local_60; pwVar15 = pwVar15 + 1) {
                  lVar6 = 5;
                  pwVar8 = L"BEGIN";
LAB_180082901:
                  if (lVar6 != 0) {
                    if (*pwVar8 != *pwVar15) goto code_r0x00018008290f;
                    pwVar4 = &local_70;
                    if (7 < local_58) {
                      pwVar4 = pwVar17;
                    }
                    if ((longlong)pwVar15 - (longlong)pwVar4 >> 1 == 0) {
                      FUN_1800784e0(&local_f8);
                      local_107 = '\x01';
                      local_108 = '\0';
LAB_180082943:
                      pwVar17 = (wchar_t *)CONCAT62(uStack_6e,local_70);
                      uVar16 = local_58;
                      ppppuVar19 = local_f0;
                      ppppuVar20 = local_f8;
                      cVar14 = local_107;
                      goto LAB_180082d1f;
                    }
                    break;
                  }
                }
              }
            }
          }
          uVar16 = local_58;
          if (cVar14 != '\0') {
            local_d8 = (undefined8 ****)0x0;
            local_d0 = (undefined8 ****)0x0;
            local_c8 = (undefined8 ****)0x0;
            ppppuVar5 = ppppuVar13;
            ppppuVar21 = ppppuVar13;
            while (ppppuVar11 = local_d0,
                  plVar3 = (longlong *)((longlong)local_104 * 0x20 + *(longlong *)(param_1 + 8)),
                  iVar18 = (int)ppppuVar21, iVar18 < (int)((plVar3[1] - *plVar3) / 0x28)) {
              ppppuVar21 = (undefined8 ****)FUN_180079100(param_1,local_104,iVar18);
              local_100 = ppppuVar21;
              if ((&local_100 < ppppuVar11) && (ppppuVar13 <= &local_100)) {
                lVar6 = (longlong)&local_100 - (longlong)ppppuVar13;
                if (ppppuVar11 == ppppuVar5) {
                  pcVar7 = (char *)((longlong)ppppuVar11 - (longlong)ppppuVar13 >> 3);
                  if ((char *)0x1ffffffffffffffe < pcVar7) {
                    pcVar7 = "vector<T> too long";
                    std::_Xlength_error("vector<T> too long");
                  }
                  pcVar7 = pcVar7 + 1;
                  pcVar9 = (char *)((longlong)ppppuVar5 - (longlong)ppppuVar13 >> 3);
                  if (pcVar9 < pcVar7) {
                    if ((char *)(0x1fffffffffffffff - ((ulonglong)pcVar9 >> 1)) < pcVar9) {
                      pcVar9 = (char *)0x0;
                    }
                    else {
                      pcVar9 = pcVar9 + ((ulonglong)pcVar9 >> 1);
                    }
                    if (pcVar9 < pcVar7) {
                      pcVar9 = pcVar7;
                    }
                    FUN_18002a200((longlong *)&local_d8,(ulonglong)pcVar9);
                    ppppuVar11 = local_d0;
                    ppppuVar13 = local_d8;
                    ppppuVar5 = local_c8;
                  }
                }
                if (ppppuVar11 != (undefined8 ****)0x0) {
                  *ppppuVar11 = ppppuVar13[lVar6 >> 3];
                }
                param_1 = local_a8;
              }
              else {
                if (ppppuVar11 == ppppuVar5) {
                  pcVar7 = (char *)((longlong)ppppuVar11 - (longlong)ppppuVar13 >> 3);
                  if ((char *)0x1ffffffffffffffe < pcVar7) {
                    pcVar7 = "vector<T> too long";
                    std::_Xlength_error("vector<T> too long");
                  }
                  pcVar7 = pcVar7 + 1;
                  pcVar9 = (char *)((longlong)ppppuVar5 - (longlong)ppppuVar13 >> 3);
                  if (pcVar9 < pcVar7) {
                    if ((char *)(0x1fffffffffffffff - ((ulonglong)pcVar9 >> 1)) < pcVar9) {
                      pcVar9 = (char *)0x0;
                    }
                    else {
                      pcVar9 = pcVar9 + ((ulonglong)pcVar9 >> 1);
                    }
                    if (pcVar9 < pcVar7) {
                      pcVar9 = pcVar7;
                    }
                    FUN_18002a200((longlong *)&local_d8,(ulonglong)pcVar9);
                    ppppuVar11 = local_d0;
                    ppppuVar13 = local_d8;
                    ppppuVar5 = local_c8;
                  }
                }
                if (ppppuVar11 != (undefined8 ****)0x0) {
                  *ppppuVar11 = ppppuVar21;
                }
              }
              local_d0 = ppppuVar11 + 1;
              pwVar17 = (wchar_t *)CONCAT62(uStack_6e,local_70);
              ppppuVar21 = (undefined8 ****)(ulonglong)(iVar18 + 1);
            }
            uVar16 = local_58;
            if ((&local_d8 < ppppuVar19) && (ppppuVar20 <= &local_d8)) {
              uVar12 = (longlong)&local_d8 - (longlong)ppppuVar20;
              if (ppppuVar19 == local_e8) {
                pcVar7 = (char *)((longlong)ppppuVar19 - (longlong)ppppuVar20 >> 5);
                ppppuVar5 = local_e8;
                if ((char *)0x7fffffffffffffe < pcVar7) {
                  pcVar7 = "vector<T> too long";
                  std::_Xlength_error("vector<T> too long");
                }
                pcVar7 = pcVar7 + 1;
                pcVar9 = (char *)((longlong)ppppuVar5 - (longlong)ppppuVar20 >> 5);
                if (pcVar9 < pcVar7) {
                  if ((char *)(0x7ffffffffffffff - ((ulonglong)pcVar9 >> 1)) < pcVar9) {
                    pcVar9 = (char *)0x0;
                  }
                  else {
                    pcVar9 = pcVar9 + ((ulonglong)pcVar9 >> 1);
                  }
                  if (pcVar9 < pcVar7) {
                    pcVar9 = pcVar7;
                  }
                  FUN_1800830f0((longlong *)&local_f8,(ulonglong)pcVar9);
                  pwVar17 = (wchar_t *)CONCAT62(uStack_6e,local_70);
                  uVar16 = local_58;
                  ppppuVar19 = local_f0;
                  ppppuVar20 = local_f8;
                }
              }
              local_100 = ppppuVar19;
              local_a0 = ppppuVar19;
              if (ppppuVar19 != (undefined8 ****)0x0) {
                FUN_1800629b0(ppppuVar19,
                              (longlong *)((uVar12 & 0xffffffffffffffe0) + (longlong)ppppuVar20));
                pwVar17 = (wchar_t *)CONCAT62(uStack_6e,local_70);
                uVar16 = local_58;
              }
            }
            else {
              if (ppppuVar19 == local_e8) {
                pcVar7 = (char *)((longlong)ppppuVar19 - (longlong)ppppuVar20 >> 5);
                ppppuVar5 = local_e8;
                if ((char *)0x7fffffffffffffe < pcVar7) {
                  pcVar7 = "vector<T> too long";
                  std::_Xlength_error("vector<T> too long");
                  ppppuVar5 = extraout_RAX;
                }
                pcVar7 = pcVar7 + 1;
                pcVar9 = (char *)((longlong)ppppuVar5 - (longlong)ppppuVar20 >> 5);
                if (pcVar9 < pcVar7) {
                  if ((char *)(0x7ffffffffffffff - ((ulonglong)pcVar9 >> 1)) < pcVar9) {
                    pcVar9 = (char *)0x0;
                  }
                  else {
                    pcVar9 = pcVar9 + ((ulonglong)pcVar9 >> 1);
                  }
                  if (pcVar9 < pcVar7) {
                    pcVar9 = pcVar7;
                  }
                  FUN_1800830f0((longlong *)&local_f8,(ulonglong)pcVar9);
                  pwVar17 = (wchar_t *)CONCAT62(uStack_6e,local_70);
                  uVar16 = local_58;
                  ppppuVar19 = local_f0;
                  ppppuVar20 = local_f8;
                }
              }
              local_100 = ppppuVar19;
              local_a0 = ppppuVar19;
              if (ppppuVar19 != (undefined8 ****)0x0) {
                FUN_1800629b0(ppppuVar19,(longlong *)&local_d8);
                pwVar17 = (wchar_t *)CONCAT62(uStack_6e,local_70);
                uVar16 = local_58;
              }
            }
            ppppuVar19 = ppppuVar19 + 4;
            local_f0 = ppppuVar19;
            if (ppppuVar13 != (undefined8 ****)0x0) {
              operator_delete(ppppuVar13);
              pwVar17 = (wchar_t *)CONCAT62(uStack_6e,local_70);
              uVar16 = local_58;
            }
            iVar18 = local_104;
            cVar14 = local_107;
          }
LAB_180082d1f:
          if (7 < uVar16) {
            operator_delete(pwVar17);
          }
        }
LAB_180082d2e:
      }
      if (ppppuVar20 != (undefined8 ****)0x0) {
        for (ppppuVar13 = ppppuVar20; ppppuVar13 != ppppuVar19; ppppuVar13 = ppppuVar13 + 4) {
          if (*ppppuVar13 != (undefined8 ***)0x0) {
            operator_delete(*ppppuVar13);
          }
          *ppppuVar13 = (undefined8 ***)0x0;
          ppppuVar13[1] = (undefined8 ***)0x0;
          ppppuVar13[2] = (undefined8 ***)0x0;
        }
        operator_delete(ppppuVar20);
      }
      cVar14 = local_108;
    }
  }
  else {
    cVar14 = '\x01';
  }
  if (cVar14 != '\0') {
    *(undefined2 *)(param_1 + 0x30) = 0x101;
  }
  return;
code_r0x00018008290f:
  pwVar8 = pwVar8 + 1;
  lVar6 = lVar6 + -1;
  goto LAB_180082901;
}



// ===== sub_82DC0  FUN_180082dc0  size=54 =====

void FUN_180082dc0(undefined8 *param_1)

{
  if ((undefined8 *)*param_1 != (undefined8 *)0x0) {
    FUN_180083350((undefined8 *)*param_1,(undefined8 *)param_1[1]);
    operator_delete((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_82E00  FUN_180082e00  size=155 =====

void FUN_180082e00(ulonglong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  if ((param_2 < plVar1) && (plVar2 = (longlong *)*param_1, plVar2 <= param_2)) {
    if (plVar1 == (longlong *)param_1[2]) {
      FUN_180082f50((longlong *)param_1);
    }
    if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
      FUN_180082ea0((undefined8 *)param_1[1],
                    (longlong *)
                    (((longlong)param_2 - (longlong)plVar2 & 0xffffffffffffffe0U) + *param_1));
    }
  }
  else {
    if (plVar1 == (longlong *)param_1[2]) {
      FUN_180082f50((longlong *)param_1);
    }
    if ((undefined8 *)param_1[1] != (undefined8 *)0x0) {
      FUN_180082ea0((undefined8 *)param_1[1],param_2);
    }
  }
  param_1[1] = param_1[1] + 0x20;
  return;
}



// ===== sub_82EA0  FUN_180082ea0  size=168 =====

undefined8 * FUN_180082ea0(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = param_2[1] - *param_2 >> 5;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar3 != 0) {
    if (0x7ffffffffffffff < uVar3) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      puVar2 = (undefined8 *)(*pcVar1)();
      return puVar2;
    }
    puVar2 = FUN_1800831b0(uVar3);
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar2 + uVar3 * 4;
    puVar2 = FUN_1800833f0((longlong *)*param_2,(longlong *)param_2[1],puVar2);
    param_1[1] = puVar2;
  }
  return param_1;
}



// ===== sub_82F50  FUN_180082f50  size=137 =====

void FUN_180082f50(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_1[1] - *param_1 >> 5;
  if (0x7fffffffffffffe < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = param_1[2] - *param_1 >> 5;
  if (uVar2 < uVar3) {
    if (0x7ffffffffffffff - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_180082fe0(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_180082fe0(param_1,uVar2);
  }
  return;
}



// ===== sub_82FE0  FUN_180082fe0  size=268 =====

void FUN_180082fe0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  char *pcVar4;
  char *local_res10;
  undefined **local_20 [3];
  
  if (0x7ffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 5) < param_2) {
    local_res10 = (char *)0x0;
    if (param_2 != 0) {
      local_res10 = operator_new(param_2 << 5);
      if (local_res10 == (char *)0x0) {
        std::exception::exception((exception *)local_20,&local_res10);
        local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
      }
    }
    pcVar4 = local_res10;
    FUN_180083460((undefined8 *)*param_1,(undefined8 *)param_1[1],(undefined8 *)local_res10);
    puVar1 = (undefined8 *)param_1[1];
    puVar2 = (undefined8 *)*param_1;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180083350(puVar2,puVar1);
      operator_delete((void *)*param_1);
    }
    param_1[2] = (longlong)(pcVar4 + param_2 * 0x20);
    param_1[1] = (longlong)(pcVar4 + ((longlong)puVar1 - (longlong)puVar2 & 0xffffffffffffffe0));
    *param_1 = (longlong)pcVar4;
  }
  return;
}



// ===== sub_830F0  FUN_1800830f0  size=192 =====

void FUN_1800830f0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (0x7ffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 5) < param_2) {
    puVar4 = FUN_1800831b0(param_2);
    FUN_1800755a0((undefined8 *)*param_1,(undefined8 *)param_1[1],puVar4);
    puVar1 = (undefined8 *)param_1[1];
    puVar2 = (undefined8 *)*param_1;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180078570(puVar2,puVar1);
      operator_delete((void *)*param_1);
    }
    param_1[2] = (longlong)(puVar4 + param_2 * 4);
    param_1[1] = ((longlong)puVar1 - (longlong)puVar2 & 0xffffffffffffffe0U) + (longlong)puVar4;
    *param_1 = (longlong)puVar4;
  }
  return;
}



// ===== sub_831B0  FUN_1800831b0  size=100 =====

void * FUN_1800831b0(ulonglong param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [5];
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  if ((0x7ffffffffffffff < param_1) || (pvVar1 = operator_new(param_1 << 5), pvVar1 == (void *)0x0))
  {
    local_res8[0] = (char *)0x0;
    std::exception::exception((exception *)local_28,local_res8);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
  }
  return pvVar1;
}



// ===== sub_83220  FUN_180083220  size=147 =====

undefined8 * FUN_180083220(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (param_1 != param_2) {
    lVar3 = (longlong)param_3 - (longlong)param_1;
    puVar2 = param_1 + 1;
    do {
      puVar1 = puVar2 + -1;
      if (param_3 != puVar1) {
        FUN_180076b00(param_3);
        *param_3 = *puVar1;
        *(undefined8 *)(lVar3 + (longlong)puVar2) = *puVar2;
        *(undefined8 *)(lVar3 + 8 + (longlong)puVar2) = puVar2[1];
        *puVar1 = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
      }
      param_3 = param_3 + 4;
      puVar1 = puVar2 + 3;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return param_3;
}



// ===== sub_832C0  FUN_1800832c0  size=136 =====

undefined8 * FUN_1800832c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != param_1) {
      if ((void *)*param_3 != (void *)0x0) {
        operator_delete((void *)*param_3);
      }
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}



// ===== sub_83350  FUN_180083350  size=155 =====

void FUN_180083350(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (param_1 != param_2) {
    do {
      puVar2 = (undefined8 *)*param_1;
      if (puVar2 != (undefined8 *)0x0) {
        puVar1 = (undefined8 *)param_1[1];
        for (; puVar2 != puVar1; puVar2 = puVar2 + 4) {
          if ((void *)*puVar2 != (void *)0x0) {
            operator_delete((void *)*puVar2);
          }
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
        }
        operator_delete((void *)*param_1);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1 = param_1 + 4;
    } while (param_1 != param_2);
  }
  return;
}



// ===== sub_833F0  FUN_1800833f0  size=107 =====

undefined8 * FUN_1800833f0(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong *local_res8;
  
  for (local_res8 = param_1; local_res8 != param_2; local_res8 = local_res8 + 4) {
    if (param_3 != (undefined8 *)0x0) {
      FUN_1800629b0(param_3,local_res8);
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}



// ===== sub_83460  FUN_180083460  size=152 =====

undefined8 * FUN_180083460(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      if (param_3 != param_1) {
        FUN_180076b00(param_3);
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        param_3[2] = param_1[2];
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
      }
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}



// ===== sub_83534  Facet_Register  size=51 =====

/* Library Function - Multiple Matches With Same Base Name
    private: static void __cdecl std::locale::facet::_Facet_Register(class std::locale::facet *
   __ptr64)
    void __cdecl std::_Facet_Register(class std::_Facet_base * __ptr64)
   
   Libraries: Visual Studio 2010 Release, Visual Studio 2012 Release */

void Facet_Register(undefined8 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = DAT_1800b7a10;
  }
  DAT_1800b7a10 = puVar1;
  return;
}



// ===== sub_83568  ~_Fac_tidy_reg_t  size=107 =====

/* Library Function - Single Match
    public: __cdecl std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(void) __ptr64
   
   Library: Visual Studio 2010 Release */

void __thiscall std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(_Fac_tidy_reg_t *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  facet *pfVar3;
  undefined8 in_R9;
  _Lockit local_res10 [24];
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  std::_Lockit::_Lockit(local_res10,0);
  while (puVar2 = DAT_1800b7a10, DAT_1800b7a10 != (undefined8 *)0x0) {
    puVar1 = DAT_1800b7a10 + 1;
    DAT_1800b7a10 = (undefined8 *)*DAT_1800b7a10;
    pfVar3 = std::locale::facet::_Decref((facet *)*puVar1);
    if (pfVar3 != (facet *)0x0) {
      (*(code *)**(undefined8 **)pfVar3)(pfVar3,1,*(undefined8 **)pfVar3,in_R9,uVar4);
    }
    operator_delete(puVar2);
  }
  std::_Lockit::~_Lockit(local_res10);
  return;
}



// ===== sub_83600  __security_check_cookie  size=31 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __security_check_cookie
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2010 Debug, Visual
   Studio 2010 Release */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie != DAT_1800b4020) || ((short)(_StackCookie >> 0x30) != 0)) {
                    /* WARNING: Subroutine does not return */
    __report_gsfailure(_StackCookie);
  }
  return;
}



// ===== sub_8362C  `vector_deleting_destructor'  size=105 =====

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl type_info::`vector deleting destructor'(unsigned int)
   __ptr64
   
   Library: Visual Studio 2010 Release */

void * __thiscall type_info::_vector_deleting_destructor_(type_info *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    type_info::_type_info_dtor_internal_method(this);
    if ((param_1 & 1) != 0) {
      operator_delete(this);
    }
  }
  else {
    _eh_vector_destructor_iterator_
              (this,0x18,*(int *)(this + -8),type_info::_type_info_dtor_internal_method);
    if ((param_1 & 1) != 0) {
      operator_delete(this + -8);
    }
    this = this + -8;
  }
  return this;
}



// ===== sub_8369C  FUN_18008369c  size=1 =====

void FUN_18008369c(exception *param_1,exception *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018008369c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::exception::exception(param_1,param_2);
  return;
}



// ===== sub_836A8  _onexit  size=176 =====

/* Library Function - Single Match
    _onexit
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  _onexit_t p_Var1;
  PVOID pvVar2;
  PVOID local_res10;
  PVOID local_res18 [2];
  
  local_res10 = DecodePointer(DAT_1800b8400);
  if (local_res10 == (PVOID)0xffffffffffffffff) {
    p_Var1 = _onexit(_Func);
  }
  else {
    _lock(8);
    local_res10 = DecodePointer(DAT_1800b8400);
    local_res18[0] = DecodePointer(DAT_1800b83f8);
    pvVar2 = EncodePointer(_Func);
    p_Var1 = (_onexit_t)__dllonexit(pvVar2,&local_res10,local_res18);
    DAT_1800b8400 = EncodePointer(local_res10);
    DAT_1800b83f8 = EncodePointer(local_res18[0]);
    _unlock(8);
  }
  return p_Var1;
}



// ===== sub_83758  atexit  size=23 =====

/* Library Function - Single Match
    atexit
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



// ===== sub_83776  FUN_180083776  size=1 =====

void FUN_180083776(bad_cast *param_1,bad_cast *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180083776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::bad_cast::bad_cast(param_1,param_2);
  return;
}



// ===== sub_8377C  FUN_18008377c  size=94 =====

bool FUN_18008377c(void)

{
  undefined8 *Ptr;
  
  Ptr = _malloc_crt(0x100);
  DAT_1800b83f8 = EncodePointer(Ptr);
  DAT_1800b8400 = DAT_1800b83f8;
  if (Ptr != (undefined8 *)0x0) {
    *Ptr = 0;
    FUN_180083dd4();
    atexit(FUN_180083e0c);
    atexit(FUN_180083dc8);
  }
  return Ptr == (undefined8 *)0x0;
}



// ===== sub_837DC  _CRT_INIT  size=601 =====

/* Library Function - Single Match
    _CRT_INIT
   
   Library: Visual Studio 2010 Release */

undefined8 _CRT_INIT(undefined8 param_1,int param_2,undefined8 param_3)

{
  void *pvVar1;
  bool bVar2;
  int iVar3;
  BOOL BVar4;
  void *pvVar5;
  longlong *_Memory;
  longlong *plVar6;
  longlong lVar7;
  code *pcVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  bool bVar12;
  
  pvVar1 = StackBase;
  if (param_2 == 0) {
    if (DAT_1800b7a1c < 1) {
      return 0;
    }
    DAT_1800b7a1c = DAT_1800b7a1c + -1;
    bVar2 = false;
    while( true ) {
      pvVar5 = (void *)0x0;
      LOCK();
      bVar12 = DAT_1800b83e8 == (void *)0x0;
      if (bVar12) {
        DAT_1800b83e8 = pvVar1;
      }
      else {
        pvVar5 = DAT_1800b83e8;
      }
      UNLOCK();
      if (bVar12) goto LAB_180083856;
      if (pvVar5 == pvVar1) break;
      Sleep(1000);
    }
    bVar2 = true;
LAB_180083856:
    if (DAT_1800b83e0 == 2) {
      _Memory = DecodePointer(DAT_1800b8400);
      if (_Memory != (longlong *)0x0) {
        plVar6 = DecodePointer(DAT_1800b83f8);
        do {
          plVar11 = plVar6;
          do {
            do {
              plVar11 = plVar11 + -1;
              if (plVar11 < _Memory) {
                free(_Memory);
                DAT_1800b83f8 = (PVOID)_encoded_null();
                DAT_1800b8400 = DAT_1800b83f8;
                goto LAB_18008391f;
              }
            } while ((*plVar11 == 0) || (lVar7 = _encoded_null(), *plVar11 == lVar7));
            pcVar8 = DecodePointer((PVOID)*plVar11);
            lVar7 = _encoded_null();
            *plVar11 = lVar7;
            (*pcVar8)();
            plVar9 = DecodePointer(DAT_1800b8400);
            plVar10 = DecodePointer(DAT_1800b83f8);
          } while ((_Memory == plVar9) && (plVar6 == plVar10));
          plVar6 = plVar10;
          _Memory = plVar9;
        } while( true );
      }
LAB_18008391f:
      DAT_1800b83e0 = 0;
      if (!bVar2) {
        LOCK();
        DAT_1800b83e8 = (void *)0x0;
        UNLOCK();
      }
    }
    else {
      _amsg_exit(0x1f);
    }
  }
  else if (param_2 == 1) {
    bVar2 = false;
    while( true ) {
      pvVar5 = (void *)0x0;
      LOCK();
      bVar12 = DAT_1800b83e8 == (void *)0x0;
      if (bVar12) {
        DAT_1800b83e8 = pvVar1;
      }
      else {
        pvVar5 = DAT_1800b83e8;
      }
      UNLOCK();
      if (bVar12) goto LAB_18008397f;
      if (pvVar5 == pvVar1) break;
      Sleep(1000);
    }
    bVar2 = true;
LAB_18008397f:
    if (DAT_1800b83e0 == 0) {
      DAT_1800b83e0 = 1;
      iVar3 = _initterm_e(&DAT_18008b778,&DAT_18008b788);
      if (iVar3 != 0) {
        return 0;
      }
      _initterm(&DAT_18008b700,&DAT_18008b770);
      DAT_1800b83e0 = 2;
    }
    else {
      _amsg_exit(0x1f);
    }
    if (!bVar2) {
      LOCK();
      DAT_1800b83e8 = (void *)0x0;
      UNLOCK();
    }
    if ((DAT_1800b83f0 != (code *)0x0) &&
       (BVar4 = _IsNonwritableInCurrentImage((PBYTE)&DAT_1800b83f0), BVar4 != 0)) {
      (*DAT_1800b83f0)(param_1,2,param_3);
    }
    DAT_1800b7a1c = DAT_1800b7a1c + 1;
  }
  return 1;
}



// ===== sub_83A38  __DllMainCRTStartup  size=307 =====

/* WARNING: Removing unreachable block (ram,0x000180083afc) */
/* WARNING: Removing unreachable block (ram,0x000180083a8f) */
/* WARNING: Removing unreachable block (ram,0x000180083b37) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __DllMainCRTStartup
   
   Library: Visual Studio 2010 Release */

ulonglong __DllMainCRTStartup(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if ((param_2 == 0) && (DAT_1800b7a1c == 0)) {
    uVar3 = 0;
  }
  else {
    _DAT_1800b4030 = param_2;
    if ((param_2 == 1) || (param_2 == 2)) {
      uVar1 = _CRT_INIT(param_1,param_2,param_3);
      if ((int)uVar1 == 0) {
        _DAT_1800b4030 = 0xffffffff;
        return uVar1 & 0xffffffff;
      }
    }
    uVar1 = FUN_180026e50(param_1,param_2);
    uVar3 = uVar1 & 0xffffffff;
    if ((param_2 == 1) && ((uint)uVar1 == 0)) {
      FUN_180026e50(param_1,0);
      _CRT_INIT(param_1,0,param_3);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      uVar2 = _CRT_INIT(param_1,param_2,param_3);
      uVar3 = (ulonglong)(-(uint)((int)uVar2 != 0) & (uint)uVar1);
    }
  }
  _DAT_1800b4030 = 0xffffffff;
  return uVar3;
}



// ===== sub_83B74  entry  size=61 =====

void entry(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  if (param_2 == 1) {
    __security_init_cookie();
  }
  __DllMainCRTStartup(param_1,param_2,param_3,param_4);
  return;
}



// ===== sub_83BB8  __report_gsfailure  size=330 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __report_gsfailure
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2010 Debug, Visual
   Studio 2010 Release */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  HANDLE hProcess;
  DWORD64 unaff_retaddr;
  uintptr_t local_res8 [4];
  PVOID local_48;
  ulonglong local_40;
  PRUNTIME_FUNCTION local_38;
  DWORD64 local_30;
  DWORD64 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res8[0] = _StackCookie;
  RtlCaptureContext(&DAT_1800b7ac0);
  local_30 = DAT_1800b7bb8;
  local_38 = RtlLookupFunctionEntry(DAT_1800b7bb8,&local_28,(PUNWIND_HISTORY_TABLE)0x0);
  if (local_38 == (PRUNTIME_FUNCTION)0x0) {
    _DAT_1800b7b58 = local_res8;
    DAT_1800b7bb8 = unaff_retaddr;
  }
  else {
    RtlVirtualUnwind(0,local_28,local_30,local_38,(PCONTEXT)&DAT_1800b7ac0,&local_48,&local_40,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  _DAT_1800b7a30 = DAT_1800b7bb8;
  _DAT_1800b7b40 = local_res8[0];
  _DAT_1800b7a20 = 0xc0000409;
  _DAT_1800b7a24 = 1;
  local_20 = DAT_1800b4020;
  local_18 = DAT_1800b4028;
  DAT_1800b7ab8 = IsDebuggerPresent();
  __crt_debugger_hook(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_18008b7f0);
  if (DAT_1800b7ab8 == 0) {
    __crt_debugger_hook(1);
  }
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,0xc0000409);
  return;
}



// ===== sub_83D04  __ArrayUnwind  size=74 =====

/* Library Function - Single Match
    void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,int,void (__cdecl*)(void * __ptr64))
   
   Library: Visual Studio 2010 Release */

void __cdecl __ArrayUnwind(void *param_1,__uint64 param_2,int param_3,_func_void_void_ptr *param_4)

{
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    param_1 = (void *)((longlong)param_1 - param_2);
    (*param_4)(param_1);
  }
  return;
}



// ===== sub_83D50  `eh_vector_destructor_iterator'  size=93 =====

/* Library Function - Single Match
    void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,int,void
   (__cdecl*)(void * __ptr64))
   
   Library: Visual Studio 2010 Release */

void __cdecl
_eh_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_3;
  pvVar1 = (void *)(uVar3 * param_2 + (longlong)param_1);
  while( true ) {
    uVar2 = (int)uVar3 - 1;
    uVar3 = (ulonglong)uVar2;
    if ((int)uVar2 < 0) break;
    pvVar1 = (void *)((longlong)pvVar1 - param_2);
    (*param_4)(pvVar1);
  }
  return;
}



// ===== sub_83DC8  FUN_180083dc8  size=18 =====

void FUN_180083dc8(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180083ff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __clean_type_info_names_internal(&DAT_1800b7f90);
  return;
}



// ===== sub_83DD4  FUN_180083dd4  size=56 =====

void FUN_180083dd4(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_1800a34b0; puVar1 < &DAT_1800a34b0; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



// ===== sub_83E0C  FUN_180083e0c  size=56 =====

void FUN_180083e0c(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_1800a34c0; puVar1 < &DAT_1800a34c0; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



// ===== sub_83E50  _ValidateImageBase  size=47 =====

/* Library Function - Single Match
    _ValidateImageBase
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

BOOL __cdecl _ValidateImageBase(PBYTE pImageBase)

{
  uint uVar1;
  
  if (*(short *)pImageBase != 0x5a4d) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550) {
    uVar1 = (uint)((short)*(int *)((longlong)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) ==
                  0x20b);
  }
  return uVar1;
}



// ===== sub_83E80  _FindPESection  size=70 =====

/* Library Function - Single Match
    _FindPESection
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase +
           (ulonglong)*(ushort *)(pImageBase + (longlong)iVar1 + 0x14) + 0x18 + (longlong)iVar1);
  if (*(ushort *)(pImageBase + (longlong)iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + (longlong)iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// ===== sub_83ED0  _IsNonwritableInCurrentImage  size=63 =====

/* Library Function - Single Match
    _IsNonwritableInCurrentImage
   
   Library: Visual Studio 2010 Release */

BOOL __cdecl _IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  uint uVar2;
  PIMAGE_SECTION_HEADER p_Var3;
  IMAGE_DOS_HEADER *pImageBase;
  
  pImageBase = &IMAGE_DOS_HEADER_180000000;
  BVar1 = _ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_180000000);
  uVar2 = 0;
  if (BVar1 != 0) {
    p_Var3 = _FindPESection((PBYTE)pImageBase,(longlong)pTarget - (longlong)pImageBase);
    uVar2 = 0;
    if (p_Var3 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar2 = ~(p_Var3->Characteristics >> 0x1f) & 1;
    }
  }
  return uVar2;
}



// ===== sub_83F2C  __security_init_cookie  size=179 =====

/* Library Function - Single Match
    __security_init_cookie
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __security_init_cookie(void)

{
  _FILETIME _Var1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD DVar4;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10;
  
  local_res8.dwLowDateTime = 0;
  local_res8.dwHighDateTime = 0;
  if (DAT_1800b4020 == 0x2b992ddfa232) {
    GetSystemTimeAsFileTime(&local_res8);
    _Var1 = local_res8;
    DVar2 = GetCurrentProcessId();
    DVar3 = GetCurrentThreadId();
    DVar4 = GetTickCount();
    QueryPerformanceCounter(&local_res10);
    DAT_1800b4020 =
         (local_res10.QuadPart ^
         (ulonglong)_Var1 ^ (ulonglong)DVar2 ^ (ulonglong)DVar3 ^ (ulonglong)DVar4) & 0xffffffffffff
    ;
    if (DAT_1800b4020 == 0x2b992ddfa232) {
      DAT_1800b4020 = 0x2b992ddfa233;
    }
  }
  DAT_1800b4028 = ~DAT_1800b4020;
  return;
}



// ===== sub_84048  __GSHandlerCheckCommon  size=99 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __GSHandlerCheckCommon
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2019 Release */

longlong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  lVar2 = (ulonglong)*(uint *)(lVar1 + 8) + *(longlong *)(param_2 + 8);
  if ((*(byte *)(lVar2 + 3) & 0xf) != 0) {
    lVar1 = (longlong)(int)(*(byte *)(lVar2 + 3) & 0xfffffff0);
  }
  return lVar1;
}



// ===== sub_840AC  __GSHandlerCheck  size=29 =====

/* Library Function - Single Match
    __GSHandlerCheck
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2019 Release */

undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}



// ===== sub_840D0  FUN_1800840d0  size=140 =====

undefined8 FUN_1800840d0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = *(longlong *)(param_4 + 0x38);
  __GSHandlerCheckCommon(param_2,param_4);
  uVar1 = *(uint *)(lVar2 + 4);
  uVar3 = uVar1 & 2;
  if ((*(uint *)(param_1 + 4) & 0x66) == 0) {
    uVar3 = uVar1 & 1;
  }
  if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __CxxFrameHandler3(param_1,param_2,param_3,param_4);
  }
  return 1;
}



// ===== sub_84180  __chkstk  size=78 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}



// ===== sub_841DE  FUN_1800841de  size=26 =====

void FUN_1800841de(void)

{
  _unlock(8);
  return;
}



// ===== sub_841F9  FUN_1800841f9  size=36 =====

void FUN_1800841f9(_EXCEPTION_POINTERS *param_1,longlong param_2)

{
  ulong _ExceptionNum;
  
  *(_EXCEPTION_POINTERS **)(param_2 + 0x28) = param_1;
  _ExceptionNum = param_1->ExceptionRecord->ExceptionCode;
  *(ulong *)(param_2 + 0x24) = _ExceptionNum;
  __CppXcptFilter(_ExceptionNum,param_1);
  return;
}



// ===== sub_84229  FUN_180084229  size=25 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180084229(void)

{
  _DAT_1800b4030 = 0xffffffff;
  return;
}



// ===== sub_84243  filt$0  size=63 =====

/* Library Function - Single Match
    int `void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,int,void (__cdecl*)(void *
   __ptr64))'::`1'::filt$0
   
   Library: Visual Studio 2005 Release */

undefined4
`void___cdecl___ArrayUnwind(void*___ptr64,unsigned___int64,int,void_(__cdecl*)(void*___ptr64))'::
__l1::filt_0(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = param_1;
  *(undefined8 *)(param_2 + 0x28) = param_1;
  *(undefined8 *)(param_2 + 0x30) = **(undefined8 **)(param_2 + 0x28);
  if (**(int **)(param_2 + 0x30) == -0x1f928c9d) {
                    /* WARNING: Subroutine does not return */
    terminate();
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  return *(undefined4 *)(param_2 + 0x20);
}



// ===== sub_84284  fin$0  size=43 =====

/* Library Function - Single Match
    int `void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,int,void
   (__cdecl*)(void * __ptr64))'::`1'::fin$0
   
   Library: Visual Studio 2005 Release */

void `void___cdecl_`eh_vector_destructor_iterator'(void*___ptr64,unsigned___int64,int,void_(__cdecl*)(void*___ptr64))'
     ::__l1::fin_0(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x20) == 0) {
    __ArrayUnwind(*(void **)(param_2 + 0x60),*(__uint64 *)(param_2 + 0x68),*(int *)(param_2 + 0x70),
                  *(_func_void_void_ptr **)(param_2 + 0x78));
  }
  return;
}



// ===== sub_842B0  FUN_1800842b0  size=33 =====

bool FUN_1800842b0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}



// ===== sub_84460  Catch_All@180084460  size=22 =====

void Catch_All_180084460(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84480  Catch_All@180084480  size=32 =====

void Catch_All_180084480(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x58));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_844B0  Catch_All@1800844b0  size=22 =====

void Catch_All_1800844b0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_844D0  Catch_All@1800844d0  size=22 =====

void Catch_All_1800844d0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_844F0  Catch_All@1800844f0  size=32 =====

void Catch_All_1800844f0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x58));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84520  Catch_All@180084520  size=32 =====

void Catch_All_180084520(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x58));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84550  Catch_All@180084550  size=32 =====

void Catch_All_180084550(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_845C0  Catch_All@1800845c0  size=55 =====

undefined * Catch_All_1800845c0(undefined8 param_1,longlong param_2)

{
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             ((longlong)*(int *)(**(longlong **)(param_2 + 0x70) + 4) +
             (longlong)*(longlong **)(param_2 + 0x70)),4,true);
  return &DAT_180034bf4;
}



// ===== sub_84630  Catch_All@180084630  size=55 =====

undefined * Catch_All_180084630(undefined8 param_1,longlong param_2)

{
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             ((longlong)*(int *)(**(longlong **)(param_2 + 0x70) + 4) +
             (longlong)*(longlong **)(param_2 + 0x70)),4,true);
  return &DAT_180034905;
}



// ===== sub_846C0  Catch_All@1800846c0  size=32 =====

void Catch_All_1800846c0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x58));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_846F0  Catch_All@1800846f0  size=22 =====

void Catch_All_1800846f0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84710  Catch_All@180084710  size=22 =====

void Catch_All_180084710(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84730  Catch_All@180084730  size=22 =====

void Catch_All_180084730(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84750  Catch_All@180084750  size=32 =====

void Catch_All_180084750(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x70));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84780  Catch_All@180084780  size=22 =====

void Catch_All_180084780(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_847A0  Catch_All@1800847a0  size=35 =====

void Catch_All_1800847a0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x80));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_847D0  Catch_All@1800847d0  size=22 =====

void Catch_All_1800847d0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_847F0  Catch_All@1800847f0  size=32 =====

void Catch_All_1800847f0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x68));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84820  Catch_All@180084820  size=32 =====

void Catch_All_180084820(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84850  Catch_All@180084850  size=32 =====

void Catch_All_180084850(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x68));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84880  Catch_All@180084880  size=32 =====

void Catch_All_180084880(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84920  Unwind@180084920  size=12 =====

void Unwind_180084920(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800049e0(*(undefined8 **)(param_2 + 0x40),param_2,param_3,param_4);
  return;
}



// ===== sub_84960  Catch_All@180084960  size=22 =====

void Catch_All_180084960(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84980  Catch_All@180084980  size=32 =====

void Catch_All_180084980(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x20));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_849B0  Catch_All@1800849b0  size=35 =====

void Catch_All_1800849b0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x80));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_849E0  Catch_All@1800849e0  size=22 =====

void Catch_All_1800849e0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84A00  Catch_All@180084a00  size=32 =====

void Catch_All_180084a00(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x70));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84A30  Catch_All@180084a30  size=32 =====

void Catch_All_180084a30(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x68));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84A60  Catch_All@180084a60  size=22 =====

void Catch_All_180084a60(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84A80  Catch_All@180084a80  size=32 =====

void Catch_All_180084a80(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x68));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84AD0  Catch_All@180084ad0  size=32 =====

void Catch_All_180084ad0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x68));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84B50  Catch_All@180084b50  size=64 =====

void Catch_All_180084b50(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x40);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84BA0  Catch_All@180084ba0  size=32 =====

void Catch_All_180084ba0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x70));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84BD0  Catch_All@180084bd0  size=22 =====

void Catch_All_180084bd0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84BF0  Catch_All@180084bf0  size=32 =====

void Catch_All_180084bf0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84C20  Catch_All@180084c20  size=32 =====

void Catch_All_180084c20(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x68));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84C50  Catch_All@180084c50  size=32 =====

void Catch_All_180084c50(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x68));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84C80  Catch_All@180084c80  size=22 =====

void Catch_All_180084c80(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84CA0  Catch_All@180084ca0  size=64 =====

void Catch_All_180084ca0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x40);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84D00  Unwind@180084d00  size=46 =====

void Unwind_180084d00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::
    ~basic_ios<wchar_t,std::char_traits<wchar_t>_>
              ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
               (*(longlong *)(param_2 + 0x50) + 0x98));
  }
  return;
}



// ===== sub_84D60  Unwind@180084d60  size=16 =====

void Unwind_180084d60(undefined8 param_1,longlong param_2)

{
  FUN_180029670((longlong *)(*(longlong *)(param_2 + 0x40) + 8));
  return;
}



// ===== sub_84DA0  Catch_All@180084da0  size=64 =====

void Catch_All_180084da0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x40);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_84E40  Unwind@180084e40  size=12 =====

void Unwind_180084e40(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_84E60  Unwind@180084e60  size=38 =====

void Unwind_180084e60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_180002bf0(*(undefined8 **)(param_2 + 0x48));
  }
  return;
}



// ===== sub_84EB0  Unwind@180084eb0  size=12 =====

void Unwind_180084eb0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800049e0(*(undefined8 **)(param_2 + 0x40),param_2,param_3,param_4);
  return;
}



// ===== sub_84F00  Unwind@180084f00  size=38 =====

void Unwind_180084f00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    FUN_180002bf0(*(undefined8 **)(param_2 + 0x50));
  }
  return;
}



// ===== sub_84F60  Unwind@180084f60  size=41 =====

void Unwind_180084f60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180074aa0(*(undefined8 **)(param_2 + 0xd0));
  }
  return;
}



// ===== sub_84FE0  Unwind@180084fe0  size=28 =====

void Unwind_180084fe0(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_85000  Catch_All@180085000  size=87 =====

void Catch_All_180085000(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_2 + 0x50);
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); puVar2 != puVar1; puVar2 = puVar2 + 4) {
    if ((void *)*puVar2 != (void *)0x0) {
      operator_delete((void *)*puVar2);
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85060  Catch_All@180085060  size=32 =====

void Catch_All_180085060(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x58));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85090  Unwind@180085090  size=22 =====

void Unwind_180085090(void)

{
  DAT_1800b81d8 = DAT_1800b81d8 & 0xfffffffe;
  return;
}



// ===== sub_850B0  Unwind@1800850b0  size=22 =====

void Unwind_1800850b0(void)

{
  DAT_1800b81d8 = DAT_1800b81d8 & 0xfffffffe;
  return;
}



// ===== sub_850D0  Unwind@1800850d0  size=22 =====

void Unwind_1800850d0(void)

{
  DAT_1800b81d8 = DAT_1800b81d8 & 0xfffffffe;
  return;
}



// ===== sub_85140  Unwind@180085140  size=22 =====

void Unwind_180085140(void)

{
  DAT_1800b83c8 = DAT_1800b83c8 & 0xfffffffe;
  return;
}



// ===== sub_85160  Unwind@180085160  size=22 =====

void Unwind_180085160(void)

{
  DAT_1800b83c8 = DAT_1800b83c8 & 0xfffffffe;
  return;
}



// ===== sub_85180  Unwind@180085180  size=22 =====

void Unwind_180085180(void)

{
  DAT_1800b83c8 = DAT_1800b83c8 & 0xfffffffe;
  return;
}



// ===== sub_851F0  Unwind@1800851f0  size=47 =====

void Unwind_1800851f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x128) & 1) != 0) {
    *(uint *)(param_2 + 0x128) = *(uint *)(param_2 + 0x128) & 0xfffffffe;
    FUN_180074aa0(*(undefined8 **)(param_2 + 0x118));
  }
  return;
}



// ===== sub_85240  Unwind@180085240  size=12 =====

void Unwind_180085240(undefined8 param_1,longlong param_2)

{
  FUN_180074aa0((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_85260  Unwind@180085260  size=38 =====

void Unwind_180085260(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    FUN_180074aa0(*(undefined8 **)(param_2 + 0x50));
  }
  return;
}



// ===== sub_852B0  Unwind@1800852b0  size=28 =====

void Unwind_1800852b0(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_852D0  Catch_All@1800852d0  size=91 =====

void Catch_All_1800852d0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = *(undefined8 **)(param_2 + 0x60);
  if (*(undefined8 **)(param_2 + 0x50) != puVar2) {
    puVar3 = *(undefined8 **)(param_2 + 0x50) + 2;
    do {
      if ((void *)*puVar3 != (void *)0x0) {
        operator_delete((void *)*puVar3);
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar1 = puVar3 + 4;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85350  Catch_All@180085350  size=32 =====

void Catch_All_180085350(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x58));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85380  Catch_All@180085380  size=46 =====

undefined * Catch_All_180085380(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  void *pvVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x68);
  *(longlong *)(param_2 + 0x68) = lVar1;
  pvVar2 = FUN_180028a90(lVar1 + 1);
  *(void **)(param_2 + 0x78) = pvVar2;
  return &DAT_180029c71;
}



// ===== sub_853B0  Catch_All@1800853b0  size=64 =====

void Catch_All_1800853b0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  if (7 < (ulonglong)puVar1[3]) {
    operator_delete((void *)*puVar1);
  }
  puVar1[3] = 7;
  puVar1[2] = 0;
  *(undefined2 *)puVar1 = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85420  Unwind@180085420  size=16 =====

void Unwind_180085420(undefined8 param_1,longlong param_2)

{
  FUN_180029580((longlong *)(*(longlong *)(param_2 + 0x58) + 8));
  return;
}



// ===== sub_85460  Unwind@180085460  size=19 =====

void Unwind_180085460(undefined8 param_1,longlong param_2)

{
  FUN_180029670((longlong *)(*(longlong *)(param_2 + 0x40) + 0xb0));
  return;
}



// ===== sub_85540  Unwind@180085540  size=22 =====

void Unwind_180085540(void)

{
  DAT_1800b83cc = DAT_1800b83cc & 0xfffffffe;
  return;
}



// ===== sub_85560  Unwind@180085560  size=22 =====

void Unwind_180085560(void)

{
  DAT_1800b83cc = DAT_1800b83cc & 0xfffffffe;
  return;
}



// ===== sub_85580  Unwind@180085580  size=22 =====

void Unwind_180085580(void)

{
  DAT_1800b83cc = DAT_1800b83cc & 0xfffffffe;
  return;
}



// ===== sub_855A0  Unwind@1800855a0  size=38 =====

void Unwind_1800855a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    FUN_18000a3d0(*(int **)(param_2 + 0x48));
  }
  return;
}



// ===== sub_85600  Catch_All@180085600  size=49 =====

undefined * Catch_All_180085600(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  void *pvVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x78);
  *(longlong *)(param_2 + 0x78) = lVar1;
  pvVar2 = FUN_180001550(lVar1 + 1);
  *(void **)(param_2 + 0x88) = pvVar2;
  return &DAT_1800014dc;
}



// ===== sub_85640  Catch_All@180085640  size=62 =====

void Catch_All_180085640(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x70);
  if (0xf < (ulonglong)puVar1[3]) {
    operator_delete((void *)*puVar1);
  }
  puVar1[3] = 0xf;
  puVar1[2] = 0;
  *(undefined1 *)puVar1 = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85680  Unwind@180085680  size=28 =====

void Unwind_180085680(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_856A0  Catch_All@1800856a0  size=87 =====

void Catch_All_1800856a0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  for (puVar2 = *(undefined8 **)(param_2 + 0x68); puVar2 != puVar1; puVar2 = puVar2 + 4) {
    if ((void *)*puVar2 != (void *)0x0) {
      operator_delete((void *)*puVar2);
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85700  Catch_All@180085700  size=31 =====

void Catch_All_180085700(undefined8 param_1,longlong param_2)

{
  FUN_180076b00(*(undefined8 **)(param_2 + 0x40));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85720  Unwind@180085720  size=38 =====

void Unwind_180085720(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_180074aa0(*(undefined8 **)(param_2 + 0x68));
  }
  return;
}



// ===== sub_85750  Unwind@180085750  size=28 =====

void Unwind_180085750(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_85770  Catch_All@180085770  size=58 =====

void Catch_All_180085770(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_2 + 0x70);
  for (puVar2 = *(undefined8 **)(param_2 + 0x78); puVar2 != puVar1; puVar2 = puVar2 + 5) {
    FUN_180027010(puVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_857B0  Catch_All@1800857b0  size=31 =====

void Catch_All_1800857b0(undefined8 param_1,longlong param_2)

{
  FUN_1800295e0(*(undefined8 **)(param_2 + 0x40));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_857D0  Unwind@1800857d0  size=12 =====

void Unwind_1800857d0(undefined8 param_1,longlong param_2)

{
  FUN_180078830(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_85810  Unwind@180085810  size=22 =====

void Unwind_180085810(void)

{
  DAT_1800b83c8 = DAT_1800b83c8 & 0xfffffffe;
  return;
}



// ===== sub_85840  Unwind@180085840  size=22 =====

void Unwind_180085840(void)

{
  DAT_1800b83c8 = DAT_1800b83c8 & 0xfffffffe;
  return;
}



// ===== sub_85890  Unwind@180085890  size=12 =====

void Unwind_180085890(undefined8 param_1,longlong param_2)

{
  FUN_180074aa0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_858A0  Unwind@1800858a0  size=16 =====

void Unwind_1800858a0(undefined8 param_1,longlong param_2)

{
  FUN_18002e800((longlong *)(*(longlong *)(param_2 + 0x48) + 8));
  return;
}



// ===== sub_858C0  Unwind@1800858c0  size=28 =====

void Unwind_1800858c0(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_85900  Catch_All@180085900  size=35 =====

void Catch_All_180085900(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x88));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85930  Unwind@180085930  size=28 =====

void Unwind_180085930(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_85950  Catch_All@180085950  size=32 =====

void Catch_All_180085950(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_859A0  Unwind@1800859a0  size=16 =====

void Unwind_1800859a0(undefined8 param_1,longlong param_2)

{
  FUN_180029670((longlong *)(param_2 + 0x28));
  return;
}



// ===== sub_85A30  Unwind@180085a30  size=22 =====

void Unwind_180085a30(void)

{
  DAT_1800b814c = DAT_1800b814c & 0xfffffffe;
  return;
}



// ===== sub_85A50  Unwind@180085a50  size=22 =====

void Unwind_180085a50(void)

{
  DAT_1800b8148 = DAT_1800b8148 & 0xfffffffe;
  return;
}



// ===== sub_85A90  Unwind@180085a90  size=38 =====

void Unwind_180085a90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180026fa0(*(undefined8 **)(param_2 + 0x30));
  }
  return;
}



// ===== sub_85AC0  Unwind@180085ac0  size=12 =====

void Unwind_180085ac0(undefined8 param_1,longlong param_2)

{
  FUN_18000ac30(*(undefined8 **)(param_2 + 0xa8));
  return;
}



// ===== sub_85B50  Unwind@180085b50  size=12 =====

void Unwind_180085b50(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0xa8));
  return;
}



// ===== sub_85B60  Unwind@180085b60  size=12 =====

void Unwind_180085b60(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_85B70  Unwind@180085b70  size=12 =====

void Unwind_180085b70(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_85BC0  Catch_All@180085bc0  size=32 =====

void Catch_All_180085bc0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85BF0  Unwind@180085bf0  size=12 =====

void Unwind_180085bf0(undefined8 param_1,longlong param_2)

{
  FUN_180078830(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_85C10  Unwind@180085c10  size=28 =====

void Unwind_180085c10(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_85C30  Catch_All@180085c30  size=32 =====

void Catch_All_180085c30(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85C60  Unwind@180085c60  size=16 =====

void Unwind_180085c60(undefined8 param_1,longlong param_2)

{
  FUN_180076a30((longlong *)(*(longlong *)(param_2 + 0x50) + 8));
  return;
}



// ===== sub_85CD0  Unwind@180085cd0  size=28 =====

void Unwind_180085cd0(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_85CF0  Catch_All@180085cf0  size=32 =====

void Catch_All_180085cf0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_85D70  Unwind@180085d70  size=12 =====

void Unwind_180085d70(undefined8 param_1,longlong param_2)

{
  FUN_180074aa0(*(undefined8 **)(param_2 + 0xa8));
  return;
}



// ===== sub_85DE0  Unwind@180085de0  size=46 =====

void Unwind_180085de0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x48) & 1) != 0) {
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) & 0xfffffffe;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x40) + 0xa8));
  }
  return;
}



// ===== sub_85E30  Unwind@180085e30  size=46 =====

void Unwind_180085e30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x48) & 1) != 0) {
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) & 0xfffffffe;
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::
    ~basic_ios<wchar_t,std::char_traits<wchar_t>_>
              ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
               (*(longlong *)(param_2 + 0x40) + 0xa8));
  }
  return;
}



// ===== sub_85EF0  Unwind@180085ef0  size=22 =====

void Unwind_180085ef0(void)

{
  DAT_1800b814c = DAT_1800b814c & 0xfffffffe;
  return;
}



// ===== sub_85F10  Unwind@180085f10  size=22 =====

void Unwind_180085f10(void)

{
  DAT_1800b814c = DAT_1800b814c & 0xfffffffe;
  return;
}



// ===== sub_85F30  Unwind@180085f30  size=22 =====

void Unwind_180085f30(void)

{
  DAT_1800b814c = DAT_1800b814c & 0xfffffffe;
  return;
}



// ===== sub_85F80  Unwind@180085f80  size=12 =====

void Unwind_180085f80(undefined8 param_1,longlong param_2)

{
  FUN_180074aa0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_85FC0  Catch_All@180085fc0  size=55 =====

undefined * Catch_All_180085fc0(undefined8 param_1,longlong param_2)

{
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             ((longlong)*(int *)(**(longlong **)(param_2 + 0x70) + 4) +
             (longlong)*(longlong **)(param_2 + 0x70)),4,true);
  return &DAT_18002cd60;
}



// ===== sub_86000  Unwind@180086000  size=38 =====

void Unwind_180086000(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_180027010(*(undefined8 **)(param_2 + 0x50));
  }
  return;
}



// ===== sub_86040  Unwind@180086040  size=16 =====

void Unwind_180086040(undefined8 param_1,longlong param_2)

{
  FUN_18002e800((longlong *)(*(longlong *)(param_2 + 0x58) + 8));
  return;
}



// ===== sub_861A0  Unwind@1800861a0  size=12 =====

void Unwind_1800861a0(undefined8 param_1,longlong param_2)

{
  FUN_18000ac30((undefined8 *)(param_2 + 0x20));
  return;
}



// ===== sub_861F0  Unwind@1800861f0  size=38 =====

void Unwind_1800861f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180002bf0(*(undefined8 **)(param_2 + 0x30));
  }
  return;
}



// ===== sub_86240  Unwind@180086240  size=14 =====

void Unwind_180086240(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180086247. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x60));
  return;
}



// ===== sub_86260  Unwind@180086260  size=12 =====

void Unwind_180086260(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0xa8));
  return;
}



// ===== sub_86270  Unwind@180086270  size=12 =====

void Unwind_180086270(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x48));
  return;
}



// ===== sub_862A0  Unwind@1800862a0  size=12 =====

void Unwind_1800862a0(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x50));
  return;
}



// ===== sub_862E0  Unwind@1800862e0  size=38 =====

void Unwind_1800862e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180027010(*(undefined8 **)(param_2 + 0x28));
  }
  return;
}



// ===== sub_86330  Unwind@180086330  size=38 =====

void Unwind_180086330(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_180027010(*(undefined8 **)(param_2 + 0x40));
  }
  return;
}



// ===== sub_86370  Unwind@180086370  size=38 =====

void Unwind_180086370(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180027010(*(undefined8 **)(param_2 + 0x30));
  }
  return;
}



// ===== sub_863A0  Unwind@1800863a0  size=38 =====

void Unwind_1800863a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180027010(*(undefined8 **)(param_2 + 0x40));
  }
  return;
}



// ===== sub_863D0  Unwind@1800863d0  size=22 =====

void Unwind_1800863d0(void)

{
  DAT_1800b8148 = DAT_1800b8148 & 0xfffffffe;
  return;
}



// ===== sub_86420  Unwind@180086420  size=22 =====

void Unwind_180086420(void)

{
  DAT_1800b8148 = DAT_1800b8148 & 0xfffffffe;
  return;
}



// ===== sub_86440  Unwind@180086440  size=22 =====

void Unwind_180086440(void)

{
  DAT_1800b8148 = DAT_1800b8148 & 0xfffffffe;
  return;
}



// ===== sub_86460  Unwind@180086460  size=46 =====

void Unwind_180086460(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x50) + 0xb0));
  }
  return;
}



// ===== sub_864C0  Unwind@1800864c0  size=46 =====

void Unwind_1800864c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::
    ~basic_ios<wchar_t,std::char_traits<wchar_t>_>
              ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
               (*(longlong *)(param_2 + 0x40) + 0xb0));
  }
  return;
}



// ===== sub_86580  Unwind@180086580  size=12 =====

void Unwind_180086580(undefined8 param_1,longlong param_2)

{
  FUN_180027010((undefined8 *)(param_2 + 0x50));
  return;
}



// ===== sub_86640  Unwind@180086640  size=16 =====

void Unwind_180086640(undefined8 param_1,longlong param_2)

{
  FUN_1800743b0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}



// ===== sub_86680  Unwind@180086680  size=16 =====

void Unwind_180086680(undefined8 param_1,longlong param_2)

{
  FUN_1800743b0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}



// ===== sub_86770  Unwind@180086770  size=38 =====

void Unwind_180086770(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    FUN_180027010(*(undefined8 **)(param_2 + 0x50));
  }
  return;
}



// ===== sub_867A0  Unwind@1800867a0  size=28 =====

void Unwind_1800867a0(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_867C0  Catch_All@1800867c0  size=32 =====

void Catch_All_1800867c0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_86800  Unwind@180086800  size=12 =====

void Unwind_180086800(undefined8 param_1,longlong param_2)

{
  FUN_180029670((longlong *)(param_2 + 0xb8));
  return;
}



// ===== sub_86810  Unwind@180086810  size=12 =====

void Unwind_180086810(undefined8 param_1,longlong param_2)

{
  FUN_180029670((longlong *)(param_2 + 0xa0));
  return;
}



// ===== sub_86850  Unwind@180086850  size=22 =====

void Unwind_180086850(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_86880  Unwind@180086880  size=22 =====

void Unwind_180086880(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_868A0  Unwind@1800868a0  size=22 =====

void Unwind_1800868a0(void)

{
  DAT_1800b83d4 = DAT_1800b83d4 & 0xfffffffe;
  return;
}



// ===== sub_868D0  Unwind@1800868d0  size=22 =====

void Unwind_1800868d0(void)

{
  DAT_1800b83d4 = DAT_1800b83d4 & 0xfffffffe;
  return;
}



// ===== sub_86910  Unwind@180086910  size=38 =====

void Unwind_180086910(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_180002bf0(*(undefined8 **)(param_2 + 0x58));
  }
  return;
}



// ===== sub_869F0  Unwind@1800869f0  size=12 =====

void Unwind_1800869f0(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x40));
  return;
}



// ===== sub_86A40  Unwind@180086a40  size=12 =====

void Unwind_180086a40(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x98));
  return;
}



// ===== sub_86AA0  Unwind@180086aa0  size=12 =====

void Unwind_180086aa0(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x78));
  return;
}



// ===== sub_86AD0  Unwind@180086ad0  size=12 =====

void Unwind_180086ad0(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x20));
  return;
}



// ===== sub_86B40  Unwind@180086b40  size=12 =====

void Unwind_180086b40(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x98));
  return;
}



// ===== sub_86BA0  Unwind@180086ba0  size=12 =====

void Unwind_180086ba0(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x28));
  return;
}



// ===== sub_86BC0  Unwind@180086bc0  size=12 =====

void Unwind_180086bc0(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_86BE0  Unwind@180086be0  size=12 =====

void Unwind_180086be0(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x40));
  return;
}



// ===== sub_86C90  Unwind@180086c90  size=16 =====

void Unwind_180086c90(undefined8 param_1,longlong param_2)

{
  FUN_180027010((undefined8 *)(*(longlong *)(param_2 + 0x20) + 8));
  return;
}



// ===== sub_86CD0  Unwind@180086cd0  size=12 =====

void Unwind_180086cd0(undefined8 param_1,longlong param_2)

{
  FUN_180027010((undefined8 *)(param_2 + 0x48));
  return;
}



// ===== sub_86CF0  Unwind@180086cf0  size=28 =====

void Unwind_180086cf0(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_86D10  Catch_All@180086d10  size=58 =====

void Catch_All_180086d10(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  for (puVar2 = *(undefined8 **)(param_2 + 0x50); puVar2 != puVar1; puVar2 = puVar2 + 5) {
    FUN_180027010(puVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_86D50  Catch_All@180086d50  size=32 =====

void Catch_All_180086d50(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_86DA0  Unwind@180086da0  size=22 =====

void Unwind_180086da0(void)

{
  DAT_1800b83d0 = DAT_1800b83d0 & 0xfffffffe;
  return;
}



// ===== sub_86DC0  Unwind@180086dc0  size=22 =====

void Unwind_180086dc0(void)

{
  DAT_1800b83d0 = DAT_1800b83d0 & 0xfffffffe;
  return;
}



// ===== sub_86DE0  Unwind@180086de0  size=12 =====

void Unwind_180086de0(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0xa0));
  return;
}



// ===== sub_86E60  Unwind@180086e60  size=12 =====

void Unwind_180086e60(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_86E70  Unwind@180086e70  size=12 =====

void Unwind_180086e70(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x20));
  return;
}



// ===== sub_86E90  Unwind@180086e90  size=12 =====

void Unwind_180086e90(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x48));
  return;
}



// ===== sub_86EF0  Catch@180086ef0  size=33 =====

undefined * Catch_180086ef0(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x168) = 1;
  return &DAT_18000bf03;
}



// ===== sub_86F40  Catch@180086f40  size=33 =====

undefined * Catch_180086f40(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x168) = 1;
  return &DAT_18000bd27;
}



// ===== sub_86F90  Catch@180086f90  size=33 =====

undefined * Catch_180086f90(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x168) = 1;
  return &DAT_18000c115;
}



// ===== sub_86FE0  Catch@180086fe0  size=33 =====

undefined * Catch_180086fe0(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x168) = 1;
  return &DAT_18000c3a4;
}



// ===== sub_87030  Catch@180087030  size=33 =====

undefined * Catch_180087030(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x168) = 1;
  return &DAT_18000c59b;
}



// ===== sub_87080  Catch@180087080  size=33 =====

undefined * Catch_180087080(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x168) = 1;
  return &DAT_18000c9d8;
}



// ===== sub_870D0  Catch@1800870d0  size=33 =====

undefined * Catch_1800870d0(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x168) = 1;
  return &DAT_18000c7ea;
}



// ===== sub_87120  Catch@180087120  size=33 =====

undefined * Catch_180087120(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x168) = 1;
  return &DAT_18000cbe9;
}



// ===== sub_871C0  Catch@1800871c0  size=33 =====

undefined * Catch_1800871c0(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x168) = 1;
  return &DAT_18000d4a9;
}



// ===== sub_87250  Catch@180087250  size=134 =====

undefined * Catch_180087250(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  *(undefined8 **)(param_2 + 0x30) = &DAT_1800b7fc8;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x68) = 5;
  *(undefined1 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  lVar1 = *(longlong *)(param_2 + 0x90);
  FUN_18000a520((longlong *)(lVar1 + 0x78),(longlong *)(param_2 + 0x30));
  *(undefined4 *)(lVar1 + 0x38) = 1;
  FUN_18000ac30((undefined8 *)(param_2 + 0x30));
  return &DAT_18000aef5;
}



// ===== sub_872F0  Catch@1800872f0  size=134 =====

undefined * Catch_1800872f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  *(undefined8 **)(param_2 + 0x30) = &DAT_1800b7fc8;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x68) = 5;
  *(undefined1 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  lVar1 = *(longlong *)(param_2 + 0x90);
  FUN_18000a520((longlong *)(lVar1 + 0x78),(longlong *)(param_2 + 0x30));
  *(undefined4 *)(lVar1 + 0x38) = 2;
  FUN_18000ac30((undefined8 *)(param_2 + 0x30));
  return &DAT_18000aef5;
}



// ===== sub_87390  Catch@180087390  size=134 =====

undefined * Catch_180087390(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  *(undefined8 **)(param_2 + 0x30) = &DAT_1800b7fc8;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x68) = 5;
  *(undefined1 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  lVar1 = *(longlong *)(param_2 + 0x90);
  FUN_18000a520((longlong *)(lVar1 + 0x78),(longlong *)(param_2 + 0x30));
  *(undefined4 *)(lVar1 + 0x38) = 3;
  FUN_18000ac30((undefined8 *)(param_2 + 0x30));
  return &DAT_18000aef5;
}



// ===== sub_87450  Unwind@180087450  size=28 =====

void Unwind_180087450(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87470  Catch_All@180087470  size=58 =====

void Catch_All_180087470(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  for (puVar2 = *(undefined8 **)(param_2 + 0x50); puVar2 != puVar1; puVar2 = puVar2 + 4) {
    FUN_180076b00(puVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_874B0  Catch_All@1800874b0  size=32 =====

void Catch_All_1800874b0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x58));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_874E0  Unwind@1800874e0  size=28 =====

void Unwind_1800874e0(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87500  Unwind@180087500  size=28 =====

void Unwind_180087500(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87560  Unwind@180087560  size=31 =====

void Unwind_180087560(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87580  Unwind@180087580  size=31 =====

void Unwind_180087580(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_875A0  Catch_All@1800875a0  size=26 =====

undefined * Catch_All_1800875a0(void)

{
  return &DAT_180082d77;
}



// ===== sub_875C0  Unwind@1800875c0  size=22 =====

void Unwind_1800875c0(void)

{
  DAT_1800b81d8 = DAT_1800b81d8 & 0xfffffffe;
  return;
}



// ===== sub_875F0  Unwind@1800875f0  size=22 =====

void Unwind_1800875f0(void)

{
  DAT_1800b81d8 = DAT_1800b81d8 & 0xfffffffe;
  return;
}



// ===== sub_87610  Unwind@180087610  size=41 =====

void Unwind_180087610(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    FUN_180074aa0(*(undefined8 **)(param_2 + 0x168));
  }
  return;
}



// ===== sub_87640  Unwind@180087640  size=47 =====

void Unwind_180087640(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 1) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffe;
    FUN_180074aa0(*(undefined8 **)(param_2 + 0x168));
  }
  return;
}



// ===== sub_87670  Unwind@180087670  size=28 =====

void Unwind_180087670(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87690  Catch_All@180087690  size=32 =====

void Catch_All_180087690(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_876C0  Unwind@1800876c0  size=12 =====

void Unwind_1800876c0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_1800295e0((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_876D0  Unwind@1800876d0  size=12 =====

void Unwind_1800876d0(undefined8 param_1,longlong param_2)

{
  FUN_180027010((undefined8 *)(param_2 + 0x60));
  return;
}



// ===== sub_876E0  Unwind@1800876e0  size=12 =====

void Unwind_1800876e0(undefined8 param_1,longlong param_2)

{
  FUN_180028400((undefined8 *)(param_2 + 0x60));
  return;
}



// ===== sub_87710  Unwind@180087710  size=12 =====

void Unwind_180087710(undefined8 param_1,longlong param_2)

{
  FUN_18000ac30((undefined8 *)(param_2 + 0x20));
  return;
}



// ===== sub_87730  Unwind@180087730  size=12 =====

void Unwind_180087730(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0xe0));
  return;
}



// ===== sub_877C0  Unwind@1800877c0  size=47 =====

void Unwind_1800877c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xf0) & 1) != 0) {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xfffffffe;
    FUN_180002bf0(*(undefined8 **)(param_2 + 0xf8));
  }
  return;
}



// ===== sub_87840  Unwind@180087840  size=38 =====

void Unwind_180087840(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1800295e0(*(undefined8 **)(param_2 + 0x28));
  }
  return;
}



// ===== sub_87890  Unwind@180087890  size=38 =====

void Unwind_180087890(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1800295e0(*(undefined8 **)(param_2 + 0x28));
  }
  return;
}



// ===== sub_878C0  Unwind@1800878c0  size=12 =====

void Unwind_1800878c0(undefined8 param_1,longlong param_2)

{
  FUN_180027010((undefined8 *)(param_2 + 0x60));
  return;
}



// ===== sub_878F0  Unwind@1800878f0  size=16 =====

void Unwind_1800878f0(undefined8 param_1,longlong param_2)

{
  FUN_180074aa0((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0x20));
  return;
}



// ===== sub_87900  Unwind@180087900  size=38 =====

void Unwind_180087900(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_18001beb0(*(longlong *)(param_2 + 0x50));
  }
  return;
}



// ===== sub_87970  Unwind@180087970  size=28 =====

void Unwind_180087970(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87990  Catch_All@180087990  size=58 =====

void Catch_All_180087990(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  for (puVar2 = *(undefined8 **)(param_2 + 0x50); puVar2 != puVar1; puVar2 = puVar2 + 4) {
    FUN_1800295e0(puVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_879D0  Catch_All@1800879d0  size=32 =====

void Catch_All_1800879d0(undefined8 param_1,longlong param_2)

{
  operator_delete(*(void **)(param_2 + 0x58));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_87A00  Unwind@180087a00  size=28 =====

void Unwind_180087a00(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87A20  Unwind@180087a20  size=28 =====

void Unwind_180087a20(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87A40  Unwind@180087a40  size=12 =====

void Unwind_180087a40(undefined8 param_1,longlong param_2)

{
  FUN_180078c00((longlong *)(param_2 + 0x70));
  return;
}



// ===== sub_87A50  Unwind@180087a50  size=14 =====

void Unwind_180087a50(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180087a57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_2 + 0x38));
  return;
}



// ===== sub_87A70  Unwind@180087a70  size=12 =====

void Unwind_180087a70(undefined8 param_1,longlong param_2)

{
  FUN_18002ed80((undefined8 *)(param_2 + 0x28));
  return;
}



// ===== sub_87B00  Unwind@180087b00  size=28 =====

void Unwind_180087b00(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87B20  Unwind@180087b20  size=28 =====

void Unwind_180087b20(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87B40  Catch_All@180087b40  size=26 =====

undefined * Catch_All_180087b40(void)

{
  return &DAT_180078410;
}



// ===== sub_87B60  Unwind@180087b60  size=12 =====

void Unwind_180087b60(undefined8 param_1,longlong param_2)

{
  FUN_180078830(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_87BA0  Unwind@180087ba0  size=47 =====

void Unwind_180087ba0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x128) & 1) != 0) {
    *(uint *)(param_2 + 0x128) = *(uint *)(param_2 + 0x128) & 0xfffffffe;
    FUN_180002bf0(*(undefined8 **)(param_2 + 0x110));
  }
  return;
}



// ===== sub_87C60  Unwind@180087c60  size=28 =====

void Unwind_180087c60(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87C80  Unwind@180087c80  size=28 =====

void Unwind_180087c80(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87CA0  Unwind@180087ca0  size=28 =====

void Unwind_180087ca0(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87CC0  Unwind@180087cc0  size=28 =====

void Unwind_180087cc0(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_87D70  Unwind@180087d70  size=38 =====

void Unwind_180087d70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1800295e0(*(undefined8 **)(param_2 + 0x30));
  }
  return;
}



// ===== sub_87DB0  Unwind@180087db0  size=38 =====

void Unwind_180087db0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180027010((undefined8 *)(param_2 + 0x60));
  }
  return;
}



// ===== sub_87DE0  Unwind@180087de0  size=41 =====

void Unwind_180087de0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180027010((undefined8 *)(param_2 + 0x88));
  }
  return;
}



// ===== sub_87E30  Unwind@180087e30  size=38 =====

void Unwind_180087e30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180027010(*(undefined8 **)(param_2 + 0x38));
  }
  return;
}



// ===== sub_87EB0  Unwind@180087eb0  size=12 =====

void Unwind_180087eb0(undefined8 param_1,longlong param_2)

{
  FUN_180002bf0((undefined8 *)(param_2 + 0x20));
  return;
}



// ===== sub_88090  Unwind@180088090  size=12 =====

void Unwind_180088090(undefined8 param_1,longlong param_2)

{
  FUN_180027010((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_88290  Unwind@180088290  size=19 =====

void Unwind_180088290(undefined8 param_1,longlong param_2)

{
  FUN_180029670((longlong *)(*(longlong *)(param_2 + 0x38) + 0xb0));
  return;
}



// ===== sub_88410  Unwind@180088410  size=32 =====

void Unwind_180088410(void)

{
  FUN_180037fb0();
  return;
}



// ===== sub_88430  Unwind@180088430  size=38 =====

void Unwind_180088430(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_180033550(*(longlong *)(param_2 + 0x50));
  }
  return;
}



// ===== sub_88480  Unwind@180088480  size=22 =====

void Unwind_180088480(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_884B0  Unwind@1800884b0  size=22 =====

void Unwind_1800884b0(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_885B0  Catch@1800885b0  size=161 =====

undefined * Catch_1800885b0(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char *pcVar5;
  ulonglong *puVar6;
  
  plVar4 = (longlong *)FUN_18002ee10();
  pcVar5 = std::exception::what((exception *)(param_2 + 0x108));
  puVar6 = FUN_18007df70((ulonglong *)(param_2 + 0x270),pcVar5);
  uVar3 = puVar6[1];
  *(ulonglong *)(param_2 + 0x2c0) = *puVar6;
  *(ulonglong *)(param_2 + 0x2c8) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar6 + 0x14);
  uVar3 = puVar6[3];
  uVar2 = *(undefined4 *)((longlong)puVar6 + 0x1c);
  *(int *)(param_2 + 0x2d0) = (int)puVar6[2];
  *(undefined4 *)(param_2 + 0x2d4) = uVar1;
  *(int *)(param_2 + 0x2d8) = (int)uVar3;
  *(undefined4 *)(param_2 + 0x2dc) = uVar2;
  *(ulonglong *)(param_2 + 0x2e0) = puVar6[4];
  (**(code **)(*plVar4 + 0x38))(plVar4,&DAT_180093c80,param_2 + 0x2c0);
  if (7 < *(ulonglong *)(param_2 + 0x288)) {
    operator_delete(*(void **)(param_2 + 0x270));
  }
  std::exception::~exception((exception *)(param_2 + 0x108));
  return &DAT_180023260;
}



// ===== sub_88680  Catch_All@180088680  size=50 =====

undefined * Catch_All_180088680(void)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_18002ee10();
  (**(code **)(*plVar1 + 0x38))(plVar1,&DAT_180093cd0);
  return &DAT_18002325e;
}



// ===== sub_88770  Catch@180088770  size=161 =====

undefined * Catch_180088770(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char *pcVar5;
  ulonglong *puVar6;
  
  plVar4 = (longlong *)FUN_18002ee10();
  pcVar5 = std::exception::what((exception *)(param_2 + 0xf8));
  puVar6 = FUN_18007df70((ulonglong *)(param_2 + 0x110),pcVar5);
  uVar3 = puVar6[1];
  *(ulonglong *)(param_2 + 0x1b0) = *puVar6;
  *(ulonglong *)(param_2 + 0x1b8) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar6 + 0x14);
  uVar3 = puVar6[3];
  uVar2 = *(undefined4 *)((longlong)puVar6 + 0x1c);
  *(int *)(param_2 + 0x1c0) = (int)puVar6[2];
  *(undefined4 *)(param_2 + 0x1c4) = uVar1;
  *(int *)(param_2 + 0x1c8) = (int)uVar3;
  *(undefined4 *)(param_2 + 0x1cc) = uVar2;
  *(ulonglong *)(param_2 + 0x1d0) = puVar6[4];
  (**(code **)(*plVar4 + 0x38))(plVar4,&DAT_180092fd0,param_2 + 0x1b0);
  if (7 < *(ulonglong *)(param_2 + 0x128)) {
    operator_delete(*(void **)(param_2 + 0x110));
  }
  std::exception::~exception((exception *)(param_2 + 0xf8));
  return &DAT_18001ed7d;
}



// ===== sub_88840  Catch_All@180088840  size=49 =====

undefined * Catch_All_180088840(void)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_18002ee10();
  (**(code **)(*plVar1 + 0x38))(plVar1,&DAT_180093020);
  return &DAT_18001ed7d;
}



// ===== sub_88880  Unwind@180088880  size=22 =====

void Unwind_180088880(void)

{
  DAT_1800b83d0 = DAT_1800b83d0 & 0xfffffffe;
  return;
}



// ===== sub_888A0  Unwind@1800888a0  size=22 =====

void Unwind_1800888a0(void)

{
  DAT_1800b83d0 = DAT_1800b83d0 & 0xfffffffe;
  return;
}



// ===== sub_88990  Catch@180088990  size=161 =====

undefined * Catch_180088990(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char *pcVar5;
  ulonglong *puVar6;
  
  plVar4 = (longlong *)FUN_18002ee10();
  pcVar5 = std::exception::what((exception *)(param_2 + 0xf8));
  puVar6 = FUN_18007df70((ulonglong *)(param_2 + 0x138),pcVar5);
  uVar3 = puVar6[1];
  *(ulonglong *)(param_2 + 0x1b0) = *puVar6;
  *(ulonglong *)(param_2 + 0x1b8) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar6 + 0x14);
  uVar3 = puVar6[3];
  uVar2 = *(undefined4 *)((longlong)puVar6 + 0x1c);
  *(int *)(param_2 + 0x1c0) = (int)puVar6[2];
  *(undefined4 *)(param_2 + 0x1c4) = uVar1;
  *(int *)(param_2 + 0x1c8) = (int)uVar3;
  *(undefined4 *)(param_2 + 0x1cc) = uVar2;
  *(ulonglong *)(param_2 + 0x1d0) = puVar6[4];
  (**(code **)(*plVar4 + 0x38))(plVar4,&DAT_180092e40,param_2 + 0x1b0);
  if (7 < *(ulonglong *)(param_2 + 0x150)) {
    operator_delete(*(void **)(param_2 + 0x138));
  }
  std::exception::~exception((exception *)(param_2 + 0xf8));
  return &DAT_18001e113;
}



// ===== sub_88A60  Catch_All@180088a60  size=49 =====

undefined * Catch_All_180088a60(void)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_18002ee10();
  (**(code **)(*plVar1 + 0x38))(plVar1,&DAT_180092e90);
  return &DAT_18001e113;
}



// ===== sub_88B40  Catch@180088b40  size=161 =====

undefined * Catch_180088b40(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char *pcVar5;
  ulonglong *puVar6;
  
  plVar4 = (longlong *)FUN_18002ee10();
  pcVar5 = std::exception::what((exception *)(param_2 + 0xb0));
  puVar6 = FUN_18007df70((ulonglong *)(param_2 + 0x150),pcVar5);
  uVar3 = puVar6[1];
  *(ulonglong *)(param_2 + 0x120) = *puVar6;
  *(ulonglong *)(param_2 + 0x128) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar6 + 0x14);
  uVar3 = puVar6[3];
  uVar2 = *(undefined4 *)((longlong)puVar6 + 0x1c);
  *(int *)(param_2 + 0x130) = (int)puVar6[2];
  *(undefined4 *)(param_2 + 0x134) = uVar1;
  *(int *)(param_2 + 0x138) = (int)uVar3;
  *(undefined4 *)(param_2 + 0x13c) = uVar2;
  *(ulonglong *)(param_2 + 0x140) = puVar6[4];
  (**(code **)(*plVar4 + 0x38))(plVar4,&DAT_180092d00,param_2 + 0x120);
  if (7 < *(ulonglong *)(param_2 + 0x168)) {
    operator_delete(*(void **)(param_2 + 0x150));
  }
  std::exception::~exception((exception *)(param_2 + 0xb0));
  return &DAT_18001d3fc;
}



// ===== sub_88C10  Catch_All@180088c10  size=50 =====

undefined * Catch_All_180088c10(void)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_18002ee10();
  (**(code **)(*plVar1 + 0x38))(plVar1,&DAT_180092d50);
  return &DAT_18001d3fc;
}



// ===== sub_88C50  Unwind@180088c50  size=22 =====

void Unwind_180088c50(void)

{
  DAT_1800b83cc = DAT_1800b83cc & 0xfffffffe;
  return;
}



// ===== sub_88C70  Unwind@180088c70  size=22 =====

void Unwind_180088c70(void)

{
  DAT_1800b83cc = DAT_1800b83cc & 0xfffffffe;
  return;
}



// ===== sub_88CA0  Unwind@180088ca0  size=22 =====

void Unwind_180088ca0(void)

{
  DAT_1800b83cc = DAT_1800b83cc & 0xfffffffe;
  return;
}



// ===== sub_88CC0  Unwind@180088cc0  size=12 =====

void Unwind_180088cc0(undefined8 param_1,longlong param_2)

{
  FUN_18007a020((undefined8 *)(param_2 + 0x1a8));
  return;
}



// ===== sub_88D10  Unwind@180088d10  size=22 =====

void Unwind_180088d10(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_88D50  Unwind@180088d50  size=22 =====

void Unwind_180088d50(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_88DE0  Unwind@180088de0  size=22 =====

void Unwind_180088de0(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_88E90  Unwind@180088e90  size=22 =====

void Unwind_180088e90(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_88ED0  Unwind@180088ed0  size=22 =====

void Unwind_180088ed0(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_88F30  Unwind@180088f30  size=22 =====

void Unwind_180088f30(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_88F80  Unwind@180088f80  size=22 =====

void Unwind_180088f80(void)

{
  DAT_1800b83d4 = DAT_1800b83d4 & 0xfffffffe;
  return;
}



// ===== sub_88FA0  Unwind@180088fa0  size=22 =====

void Unwind_180088fa0(void)

{
  DAT_1800b83d4 = DAT_1800b83d4 & 0xfffffffe;
  return;
}



// ===== sub_88FF0  Unwind@180088ff0  size=22 =====

void Unwind_180088ff0(void)

{
  DAT_1800b83d4 = DAT_1800b83d4 & 0xfffffffe;
  return;
}



// ===== sub_89100  Unwind@180089100  size=22 =====

void Unwind_180089100(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_89120  Unwind@180089120  size=22 =====

void Unwind_180089120(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_89180  Unwind@180089180  size=22 =====

void Unwind_180089180(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_891A0  Unwind@1800891a0  size=16 =====

void Unwind_1800891a0(undefined8 param_1,longlong param_2)

{
  FUN_1800295b0((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_89210  Unwind@180089210  size=38 =====

void Unwind_180089210(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180027010((undefined8 *)(param_2 + 0x58));
  }
  return;
}



// ===== sub_89240  Unwind@180089240  size=41 =====

void Unwind_180089240(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180027010((undefined8 *)(param_2 + 0x80));
  }
  return;
}



// ===== sub_89310  Unwind@180089310  size=38 =====

void Unwind_180089310(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180027010((undefined8 *)(param_2 + 0x58));
  }
  return;
}



// ===== sub_89340  Unwind@180089340  size=41 =====

void Unwind_180089340(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_180027010((undefined8 *)(param_2 + 0x80));
  }
  return;
}



// ===== sub_89670  Unwind@180089670  size=22 =====

void Unwind_180089670(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_896A0  Unwind@1800896a0  size=22 =====

void Unwind_1800896a0(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_896D0  Unwind@1800896d0  size=22 =====

void Unwind_1800896d0(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_89700  Unwind@180089700  size=22 =====

void Unwind_180089700(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_89730  Unwind@180089730  size=22 =====

void Unwind_180089730(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_89760  Unwind@180089760  size=22 =====

void Unwind_180089760(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_89790  Unwind@180089790  size=22 =====

void Unwind_180089790(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_897C0  Unwind@1800897c0  size=22 =====

void Unwind_1800897c0(void)

{
  DAT_1800b83d8 = DAT_1800b83d8 & 0xfffffffe;
  return;
}



// ===== sub_897F0  Unwind@1800897f0  size=22 =====

void Unwind_1800897f0(void)

{
  DAT_1800b83d4 = DAT_1800b83d4 & 0xfffffffe;
  return;
}



// ===== sub_89810  Unwind@180089810  size=22 =====

void Unwind_180089810(void)

{
  DAT_1800b83d4 = DAT_1800b83d4 & 0xfffffffe;
  return;
}



// ===== sub_89880  FUN_180089880  size=22 =====

void FUN_180089880(void)

{
  DAT_1800b80f0 = GetProcessHeap();
  return;
}



// ===== sub_898A0  FUN_1800898a0  size=142 =====

void FUN_1800898a0(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f94;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180034f80;
      DAT_1800b6458 = 0x15f94;
      atexit(FUN_18008a020);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a020);
  return;
}



// ===== sub_89930  FUN_180089930  size=142 =====

void FUN_180089930(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f97;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180035620;
      DAT_1800b6468 = 0x15f97;
      atexit(FUN_18008a0a0);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a0a0);
  return;
}



// ===== sub_899C0  FUN_1800899c0  size=142 =====

void FUN_1800899c0(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f98;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180035e80;
      DAT_1800b6478 = 0x15f98;
      atexit(FUN_18008a120);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a120);
  return;
}



// ===== sub_89A50  FUN_180089a50  size=142 =====

void FUN_180089a50(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f91;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180036870;
      DAT_1800b6488 = 0x15f91;
      atexit(FUN_18008a1a0);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a1a0);
  return;
}



// ===== sub_89AE0  FUN_180089ae0  size=142 =====

void FUN_180089ae0(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f9a;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_1800370a0;
      DAT_1800b6498 = 0x15f9a;
      atexit(FUN_18008a220);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a220);
  return;
}



// ===== sub_89B70  FUN_180089b70  size=142 =====

void FUN_180089b70(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f93;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180037210;
      DAT_1800b64a8 = 0x15f93;
      atexit(FUN_18008a2a0);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a2a0);
  return;
}



// ===== sub_89C00  FUN_180089c00  size=142 =====

void FUN_180089c00(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f96;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180037ac0;
      DAT_1800b64b8 = 0x15f96;
      atexit(FUN_18008a320);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a320);
  return;
}



// ===== sub_89C90  FUN_180089c90  size=142 =====

void FUN_180089c90(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f9b;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180038290;
      DAT_1800b64c8 = 0x15f9b;
      atexit(FUN_18008a3a0);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a3a0);
  return;
}



// ===== sub_89D20  FUN_180089d20  size=142 =====

void FUN_180089d20(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f99;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180038670;
      DAT_1800b64d8 = 0x15f99;
      atexit(FUN_18008a420);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a420);
  return;
}



// ===== sub_89DB0  FUN_180089db0  size=142 =====

void FUN_180089db0(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f95;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180039050;
      DAT_1800b64e8 = 0x15f95;
      atexit(FUN_18008a4a0);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a4a0);
  return;
}



// ===== sub_89E40  FUN_180089e40  size=142 =====

void FUN_180089e40(void)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  plVar1 = &DAT_1800b7ff0;
  do {
    if (*plVar1 == 0) {
      puVar2 = malloc(0x10);
      (&DAT_1800b7ff0)[iVar3] = puVar2;
      *puVar2 = 0x15f92;
      *(code **)((&DAT_1800b7ff0)[iVar3] + 8) = FUN_180039810;
      DAT_1800b64f8 = 0x15f92;
      atexit(FUN_18008a520);
      return;
    }
    plVar1 = plVar1 + 1;
    iVar3 = iVar3 + 1;
  } while ((longlong)plVar1 < 0x1800b80f0);
  atexit(FUN_18008a520);
  return;
}



// ===== sub_89EE0  FUN_180089ee0  size=59 =====

void FUN_180089ee0(void)

{
  if (7 < DAT_1800b8110) {
    operator_delete((void *)CONCAT62(DAT_1800b80f8._2_6_,(undefined2)DAT_1800b80f8));
  }
  DAT_1800b8110 = 7;
  DAT_1800b8108 = 0;
  DAT_1800b80f8._0_2_ = 0;
  return;
}



// ===== sub_89F20  FUN_180089f20  size=59 =====

void FUN_180089f20(void)

{
  if (7 < DAT_1800b8138) {
    operator_delete((void *)CONCAT62(DAT_1800b8120._2_6_,(undefined2)DAT_1800b8120));
  }
  DAT_1800b8138 = 7;
  DAT_1800b8130 = 0;
  DAT_1800b8120._0_2_ = 0;
  return;
}



// ===== sub_89F90  FUN_180089f90  size=70 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180089f90(void)

{
  if (DAT_1800b8390 != (void *)0x0) {
    operator_delete(DAT_1800b8390);
  }
  DAT_1800b8390 = (void *)0x0;
  DAT_1800b8398 = 0;
  _DAT_1800b83a0 = 0;
  FUN_180029670(&DAT_1800b8378);
  return;
}



// ===== sub_89FE0  FUN_180089fe0  size=63 =====

void FUN_180089fe0(void)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  
  plVar3 = DAT_1800b8240;
  if (DAT_1800b8240 != (longlong *)0x0) {
    LOCK();
    plVar1 = DAT_1800b8240 + 1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)*plVar1 == 0) {
      (**(code **)*plVar3)(plVar3);
      LOCK();
      piVar2 = (int *)((longlong)plVar3 + 0xc);
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  return;
}



// ===== sub_8A020  FUN_18008a020  size=115 =====

void FUN_18008a020(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b6450 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b6458)) break;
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



// ===== sub_8A0A0  FUN_18008a0a0  size=115 =====

void FUN_18008a0a0(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b6460 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b6468)) break;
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



// ===== sub_8A120  FUN_18008a120  size=115 =====

void FUN_18008a120(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b6470 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b6478)) break;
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



// ===== sub_8A1A0  FUN_18008a1a0  size=115 =====

void FUN_18008a1a0(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b6480 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b6488)) break;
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



// ===== sub_8A220  FUN_18008a220  size=115 =====

void FUN_18008a220(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b6490 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b6498)) break;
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



// ===== sub_8A2A0  FUN_18008a2a0  size=115 =====

void FUN_18008a2a0(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b64a0 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b64a8)) break;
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



// ===== sub_8A320  FUN_18008a320  size=115 =====

void FUN_18008a320(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b64b0 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b64b8)) break;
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



// ===== sub_8A3A0  FUN_18008a3a0  size=115 =====

void FUN_18008a3a0(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b64c0 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b64c8)) break;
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



// ===== sub_8A420  FUN_18008a420  size=115 =====

void FUN_18008a420(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b64d0 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b64d8)) break;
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



// ===== sub_8A4A0  FUN_18008a4a0  size=115 =====

void FUN_18008a4a0(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b64e0 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b64e8)) break;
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



// ===== sub_8A520  FUN_18008a520  size=115 =====

void FUN_18008a520(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  PTR_vftable_1800b64f0 = (undefined *)CReferenceAction::vftable;
  puVar1 = &DAT_1800b7ff0;
  iVar2 = 0;
  while( true ) {
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)*puVar1 == DAT_1800b64f8)) break;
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



// ===== sub_8A5A0  FUN_18008a5a0  size=70 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18008a5a0(void)

{
  if (DAT_1800b8200 != (void *)0x0) {
    operator_delete(DAT_1800b8200);
  }
  DAT_1800b8200 = (void *)0x0;
  DAT_1800b8208 = 0;
  _DAT_1800b8210 = 0;
  FUN_180029670(&DAT_1800b81e8);
  return;
}



// ===== sub_8A5F0  FUN_18008a5f0  size=70 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18008a5f0(void)

{
  if (DAT_1800b81a0 != (void *)0x0) {
    operator_delete(DAT_1800b81a0);
  }
  DAT_1800b81a0 = (void *)0x0;
  DAT_1800b81a8 = 0;
  _DAT_1800b81b0 = 0;
  FUN_180029670(&DAT_1800b8188);
  return;
}


