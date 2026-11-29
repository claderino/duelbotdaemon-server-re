// #### module: Connection.cpp   (8 functions) ####

// ===== sub_2E460  FUN_18002e460  size=30 =====

undefined1 FUN_18002e460(longlong *param_1,undefined8 param_2,undefined1 param_3)

{
  undefined1 local_res18 [16];
  
  local_res18[0] = param_3;
  (**(code **)(*param_1 + 0x28))(param_1,param_2,local_res18);
  return local_res18[0];
}



// ===== sub_2E480  FUN_18002e480  size=29 =====

undefined4 FUN_18002e480(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 local_res18 [4];
  
  local_res18[0] = param_3;
  (**(code **)(*param_1 + 0x20))(param_1,param_2,local_res18);
  return local_res18[0];
}



// ===== sub_2E4A0  FUN_18002e4a0  size=30 =====

undefined8 FUN_18002e4a0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_res8 [4];
  
  local_res8[0] = param_3;
  (**(code **)(*param_1 + 0x18))(param_1,param_2,local_res8);
  return local_res8[0];
}



// ===== sub_2E4C0  FUN_18002e4c0  size=32 =====

undefined4 FUN_18002e4c0(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 local_res18 [4];
  
  local_res18[0] = param_3;
  (**(code **)(*param_1 + 0x10))(param_1,param_2,local_res18);
  return local_res18[0];
}



// ===== sub_3CA60  FUN_18003ca60  size=382 =====

ulonglong FUN_18003ca60(longlong *param_1,longlong *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ulonglong uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  
  sVar1 = (**(code **)(*param_1 + 0x38))(param_1,8);
  sVar2 = (**(code **)(*param_1 + 0x38))(param_1,9);
  sVar3 = (**(code **)(*param_2 + 0x38))(param_2,8);
  sVar4 = (**(code **)(*param_2 + 0x38))(param_2,9);
  uVar5 = (**(code **)(*param_1 + 0x38))(param_1,7);
  if ((ushort)uVar5 < 0x168) {
    iVar6 = (short)(ushort)uVar5 + 0xb4;
    dVar8 = ((double)(int)(short)((short)iVar6 + (short)(iVar6 / 0x168) * -0x168) * 6.28) / 360.0;
    dVar7 = cos(dVar8);
    dVar8 = sin(dVar8);
    sVar4 = sVar4 - sVar2;
    sVar3 = sVar3 - sVar1;
    sVar2 = (short)(int)(dVar8 * 10.0);
    sVar1 = (short)(int)(dVar7 * 10.0);
    iVar6 = (int)sVar4 * (int)sVar2 + (int)sVar3 * (int)sVar1;
    if ((iVar6 < 0) ||
       ((longlong)iVar6 * (longlong)iVar6 * 2 <
        ((longlong)sVar4 * (longlong)sVar4 + (longlong)sVar3 * (longlong)sVar3) *
        ((longlong)sVar2 * (longlong)sVar2 + (longlong)sVar1 * (longlong)sVar1))) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}



// ===== sub_3CBE0  FUN_18003cbe0  size=272 =====

undefined4 FUN_18003cbe0(longlong *param_1,longlong *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,8);
  iVar2 = (**(code **)(*param_1 + 0x38))(param_1,9);
  iVar3 = (**(code **)(*param_2 + 0x38))(param_2,8);
  iVar4 = (**(code **)(*param_2 + 0x38))(param_2,9);
  iVar5 = (**(code **)(*param_2 + 0x38))(param_2,0x100,0);
  iVar3 = iVar3 - iVar1;
  iVar4 = iVar4 - iVar2;
  iVar5 = iVar5 - iVar1;
  iVar1 = (**(code **)(*param_2 + 0x38))(param_2,0x101,0);
  iVar1 = iVar1 - iVar2;
  iVar7 = iVar4 * iVar4 + iVar3 * iVar3;
  iVar2 = iVar1 * iVar1;
  iVar6 = iVar2 + -0x32 + iVar5 * iVar5;
  iVar1 = iVar1 * iVar4 + iVar5 * iVar3;
  if (param_3 != (int *)0x0) {
    iVar2 = iVar6 * iVar7;
    *param_3 = iVar1 * iVar1 - iVar2;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar1 * iVar1 - iVar6 * iVar7 < 1);
}



// ===== sub_3CD00  FUN_18003cd00  size=120 =====

undefined1 FUN_18003cd00(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))(*(longlong **)(param_1 + 0x18),0x40)
  ;
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))
                      (*(longlong **)(param_1 + 0x18),0xe);
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                        (*(longlong **)(param_1 + 0x18),0x26);
      if (iVar2 != 1) goto LAB_18003cd53;
    }
  }
  uVar4 = 1;
LAB_18003cd53:
  uVar3 = FUN_1800416e0(*(longlong **)(param_1 + 0x18));
  if ((int)uVar3 != 0) {
    uVar4 = 1;
  }
  return uVar4;
}



// ===== sub_3CD80  FUN_18003cd80  size=1892 =====

undefined4
FUN_18003cd80(longlong *param_1,int param_2,longlong param_3,longlong param_4,longlong param_5)

{
  bool bVar1;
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
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  byte bVar17;
  undefined4 uVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  bool bVar22;
  
  lVar20 = (longlong)param_2;
  plVar16 = *(longlong **)(param_3 + lVar20 * 8);
  bVar22 = param_2 == 0;
  iVar12 = (**(code **)(*plVar16 + 0x38))(plVar16,0x1d);
  lVar19 = (longlong)(int)(uint)bVar22;
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar3 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2d);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar4 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2b);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar5 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2c);
  FUN_18003d4f0((uint)bVar22,param_3,param_4,param_5);
  uVar21 = (uint)bVar22;
  FUN_18003d910((uint)bVar22,param_3,param_4,param_5);
  FUN_18003d910(uVar21,param_3,param_4,param_5);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar6 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2f);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar7 = (**(code **)(*plVar16 + 0x30))(plVar16,0x30);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar8 = (**(code **)(*plVar16 + 0x30))(plVar16,0x31);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar9 = (**(code **)(*plVar16 + 0x30))(plVar16,0xf1);
  uVar18 = 0x25;
  cVar10 = (**(code **)(*param_1 + 8))(param_1);
  if (cVar10 == '\x01') {
    return 0xfa;
  }
  if (iVar12 == 3) {
    FUN_18003d4f0(uVar21,param_3,param_4,param_5);
    uVar14 = FUN_18003d910(uVar21,param_3,param_4,param_5);
    plVar16 = *(longlong **)(param_3 + lVar19 * 8);
    cVar9 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2a,0);
    if ((((cVar4 == '\x01') || (cVar9 != '\0')) || ((cVar5 == '\x01' && ((char)uVar14 == '\0')))) ||
       ((((cVar3 == '\x01' && ((char)uVar14 == '\0')) || (cVar6 == '\x01')) ||
        ((cVar7 == '\x01' || (cVar8 == '\x01')))))) {
      return 0x32;
    }
    plVar16 = *(longlong **)(param_3 + lVar19 * 8);
    cVar3 = (**(code **)(*plVar16 + 0x30))(plVar16,0x28);
    if ((cVar3 == '\0') &&
       (plVar16 = *(longlong **)(param_3 + lVar19 * 8),
       cVar3 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2a), cVar3 == '\0')) {
      return 200;
    }
    plVar16 = *(longlong **)(param_3 + lVar19 * 8);
    cVar3 = (**(code **)(*plVar16 + 0x30))(plVar16,0x28);
    if (cVar3 == '\x01') {
      return 0x7d;
    }
    uVar14 = FUN_1800416e0(*(longlong **)(param_3 + lVar19 * 8));
    uVar18 = 200;
    if ((int)uVar14 != 0) {
      uVar18 = 0x7d;
    }
    return uVar18;
  }
  if (iVar12 == 6) {
    return 200;
  }
  if (iVar12 == 9) {
    plVar16 = *(longlong **)(param_3 + lVar20 * 8);
    cVar3 = (**(code **)(*plVar16 + 0x30))(plVar16,0x10e,0);
    plVar16 = *(longlong **)(param_3 + lVar19 * 8);
    iVar12 = (**(code **)(*plVar16 + 0x38))(plVar16,0x1d);
    if (((iVar12 == 3) || (iVar12 == 6)) || (iVar12 == 9)) {
      uVar18 = 0x96;
      if (cVar3 == '\x01') {
        uVar18 = 0x78;
      }
      return uVar18;
    }
    uVar18 = 0xf0;
    if (cVar3 == '\x01') {
      uVar18 = 200;
    }
    return uVar18;
  }
  if (iVar12 == 7) {
    plVar16 = *(longlong **)(param_3 + lVar20 * 8);
    iVar12 = (**(code **)(*plVar16 + 0x38))(plVar16,0xf1,0);
    if (iVar12 != 0) {
      plVar16 = *(longlong **)(param_3 + lVar20 * 8);
      (**(code **)(*plVar16 + 0x38))(plVar16,0xf2,0);
      uVar15 = FUN_18003ca60(*(longlong **)(param_3 + lVar19 * 8),
                             *(longlong **)(param_3 + lVar20 * 8));
      uVar14 = FUN_1800416e0(*(longlong **)(param_3 + lVar19 * 8));
      uVar18 = 0x22;
      if (((int)uVar14 == 0) && (uVar18 = 0x22, (char)uVar15 == '\0')) {
        uVar18 = 200;
      }
    }
    plVar16 = *(longlong **)(param_3 + lVar19 * 8);
    iVar12 = (**(code **)(*plVar16 + 0x38))(plVar16,0xf1,0);
    if (iVar12 == 0) {
      return uVar18;
    }
    return 200;
  }
  if (iVar12 == 2) {
    return 0x23;
  }
  if (iVar12 != 10) {
    return 0x25;
  }
  plVar16 = *(longlong **)(param_3 + lVar20 * 8);
  iVar12 = (**(code **)(*plVar16 + 0x38))(plVar16,6);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  (**(code **)(*plVar16 + 0x30))(plVar16,0xeb);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar3 = (**(code **)(*plVar16 + 0x30))(plVar16,0xee);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar4 = (**(code **)(*plVar16 + 0x30))(plVar16,0xec);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  (**(code **)(*plVar16 + 0x38))(plVar16,0xf4);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  iVar13 = (**(code **)(*plVar16 + 0x38))(plVar16,0x26);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar5 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2d);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar6 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2b);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar7 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2c);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar8 = (**(code **)(*plVar16 + 0x30))(plVar16,0x2f);
  plVar16 = *(longlong **)(param_3 + lVar19 * 8);
  cVar10 = (**(code **)(*plVar16 + 0x30))(plVar16,0x30);
  cVar11 = (**(code **)(**(longlong **)(param_3 + lVar19 * 8) + 0x30))();
  bVar22 = false;
  if (((cVar8 != '\0') || (cVar10 != '\0')) || (cVar11 != '\0')) {
    bVar22 = true;
  }
  bVar1 = false;
  if ((((cVar6 != '\0') || (cVar7 != '\0')) || (cVar5 != '\0')) || ((bVar22 || (iVar13 != 0)))) {
    bVar1 = true;
  }
  if (iVar12 != 0x1e) {
    if (iVar12 != 0x1f) {
      return 0x22;
    }
    lVar19 = *(longlong *)(param_5 + 0x60);
    bVar2 = false;
    bVar22 = false;
    bVar17 = 0;
    uVar15 = *(longlong *)(param_5 + 0x68) - lVar19 >> 5;
    if (uVar15 < 0x45) {
LAB_18003d396:
      bVar17 = 0;
      if (0x37 < uVar15) {
        plVar16 = *(longlong **)(lVar19 + 0x6e0);
        if (plVar16 != *(longlong **)(lVar19 + 0x6e8)) {
          do {
            lVar20 = *plVar16;
            plVar16 = plVar16 + 1;
            bVar17 = bVar17 | *(byte *)(lVar20 + 0x39);
          } while (plVar16 != *(longlong **)(lVar19 + 0x6e8));
          if (bVar17 == 1) goto LAB_18003d3d6;
        }
      }
    }
    else {
      plVar16 = *(longlong **)(lVar19 + 0x880);
      if (plVar16 == *(longlong **)(lVar19 + 0x888)) goto LAB_18003d396;
      do {
        lVar20 = *plVar16;
        plVar16 = plVar16 + 1;
        bVar17 = bVar17 | *(byte *)(lVar20 + 0x39);
      } while (plVar16 != *(longlong **)(lVar19 + 0x888));
      if (bVar17 != 1) goto LAB_18003d396;
LAB_18003d3d6:
      bVar2 = true;
    }
    bVar17 = 0;
    if (uVar15 < 0x55) {
LAB_18003d41a:
      bVar17 = 0;
      if (0x4e < uVar15) {
        plVar16 = *(longlong **)(lVar19 + 0x9c0);
        if (plVar16 != *(longlong **)(lVar19 + 0x9c8)) {
          do {
            lVar20 = *plVar16;
            plVar16 = plVar16 + 1;
            bVar17 = bVar17 | *(byte *)(lVar20 + 0x39);
          } while (plVar16 != *(longlong **)(lVar19 + 0x9c8));
          if (bVar17 == 1) goto LAB_18003d496;
        }
      }
      bVar17 = 0;
      if (uVar15 < 0x52) goto LAB_18003d498;
      plVar16 = *(longlong **)(lVar19 + 0xa20);
      if (plVar16 == *(longlong **)(lVar19 + 0xa28)) goto LAB_18003d498;
      do {
        lVar20 = *plVar16;
        plVar16 = plVar16 + 1;
        bVar17 = bVar17 | *(byte *)(lVar20 + 0x39);
      } while (plVar16 != *(longlong **)(lVar19 + 0xa28));
      if (bVar17 != 1) goto LAB_18003d498;
    }
    else {
      plVar16 = *(longlong **)(lVar19 + 0xa80);
      if (plVar16 == *(longlong **)(lVar19 + 0xa88)) goto LAB_18003d41a;
      do {
        lVar20 = *plVar16;
        plVar16 = plVar16 + 1;
        bVar17 = bVar17 | *(byte *)(lVar20 + 0x39);
      } while (plVar16 != *(longlong **)(lVar19 + 0xa88));
      if (bVar17 != 1) goto LAB_18003d41a;
    }
LAB_18003d496:
    bVar22 = true;
LAB_18003d498:
    if (!bVar1) {
      if (!bVar22) {
        return 200;
      }
      if (!bVar2) {
        return 200;
      }
      if (cVar3 == '\x01' || cVar4 == '\x01') {
        return 200;
      }
      if (cVar9 != '\0') {
        return 200;
      }
    }
    return 0x8c;
  }
  lVar19 = *(longlong *)(param_5 + 0x60);
  bVar22 = false;
  uVar15 = *(longlong *)(param_5 + 0x68) - lVar19 >> 5;
  if (0x48 < uVar15) {
    for (lVar20 = *(longlong *)(lVar19 + 0x900); lVar20 != *(longlong *)(lVar19 + 0x908);
        lVar20 = lVar20 + 8) {
    }
  }
  bVar17 = 0;
  if (uVar15 < 99) {
LAB_18003d2b4:
    bVar17 = 0;
    if (0x5b < uVar15) {
      plVar16 = *(longlong **)(lVar19 + 0xb60);
      if (plVar16 != *(longlong **)(lVar19 + 0xb68)) {
        do {
          lVar20 = *plVar16;
          plVar16 = plVar16 + 1;
          bVar17 = bVar17 | *(byte *)(lVar20 + 0x39);
        } while (plVar16 != *(longlong **)(lVar19 + 0xb68));
        if (bVar17 == 1) goto LAB_18003d314;
      }
    }
    bVar17 = 0;
    if (uVar15 < 100) goto LAB_18003d316;
    plVar16 = *(longlong **)(lVar19 + 0xc60);
    if (plVar16 == *(longlong **)(lVar19 + 0xc68)) goto LAB_18003d316;
    do {
      lVar20 = *plVar16;
      plVar16 = plVar16 + 1;
      bVar17 = bVar17 | *(byte *)(lVar20 + 0x39);
    } while (plVar16 != *(longlong **)(lVar19 + 0xc68));
    if (bVar17 != 1) goto LAB_18003d316;
  }
  else {
    plVar16 = *(longlong **)(lVar19 + 0xc40);
    if (plVar16 == *(longlong **)(lVar19 + 0xc48)) goto LAB_18003d2b4;
    do {
      lVar20 = *plVar16;
      plVar16 = plVar16 + 1;
      bVar17 = bVar17 | *(byte *)(lVar20 + 0x39);
    } while (plVar16 != *(longlong **)(lVar19 + 0xc48));
    if (bVar17 != 1) goto LAB_18003d2b4;
  }
LAB_18003d314:
  bVar22 = true;
LAB_18003d316:
  if ((!bVar1) && (((!bVar22 || (cVar3 == '\x01' || cVar4 == '\x01')) || (cVar9 != '\0')))) {
    return 200;
  }
  return 0x22;
}


