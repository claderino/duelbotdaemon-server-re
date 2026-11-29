// #### module: WindowConsole.cpp   (2 functions) ####

// ===== sub_39810  FUN_180039810  size=60 =====

undefined8 * FUN_180039810(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x48);
  if (puVar1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  *puVar1 = CSpinTotarget::vftable;
  return puVar1;
}



// ===== sub_39860  FUN_180039860  size=5500 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_180039860(longlong *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  int *piVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  undefined1 auStackY_158 [32];
  undefined4 local_128;
  short local_124;
  int local_120;
  undefined4 local_11c;
  short local_118;
  uint local_114;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  short local_fc;
  char local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_e4;
  undefined4 local_e0;
  int local_d8 [12];
  ulonglong local_a8;
  
  local_a8 = DAT_1800b4020 ^ (ulonglong)auStackY_158;
  local_e4 = param_2;
  local_e0 = param_3;
  local_f0 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
  local_e8 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
  local_104 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
  local_11c = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
  local_108 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
  uVar7 = (**(code **)(*(longlong *)param_1[4] + 0x38))();
  local_110 = CONCAT44(local_110._4_4_,uVar7);
  local_120 = FUN_18003cd80(param_1,0,(longlong)(param_1 + 3),param_1[6],param_1[5]);
  local_f4 = FUN_18003cd80(param_1,1,(longlong)(param_1 + 3),param_1[6],param_1[5]);
  iVar8 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x44);
  iVar9 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1d);
  iVar10 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
  sVar3 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
  sVar4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
  sVar5 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
  iVar20 = (int)sVar4 - (int)*(short *)((longlong)param_1 + 10);
  iVar19 = (int)sVar5 - (int)*(short *)((longlong)param_1 + 0xc);
  iVar11 = (int)sVar3 - (int)(short)param_1[1];
  if ((((90000 < iVar20 * iVar20 + iVar19 * iVar19 + iVar11 * iVar11) ||
       (uVar12 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,(ushort *)0x0,'\0',(short *)0x0),
       (char)uVar12 == '\x01')) ||
      ((uVar12 = FUN_1800416e0((longlong *)param_1[4]), (int)uVar12 != 0 && (iVar9 != 7)))) ||
     ((local_120 < iVar8 ||
      (uVar13 = FUN_18003ca60((longlong *)param_1[4],(longlong *)param_1[3]), (char)uVar13 == '\x01'
      )))) {
    return 1;
  }
  *(short *)(param_1 + 2) = (short)local_e8;
  *(short *)((longlong)param_1 + 0xe) = (short)local_f0;
  *(short *)((longlong)param_1 + 0x12) = (short)local_104;
  uVar14 = local_e4 / 100 & 0x80000001;
  if ((int)uVar14 < 0) {
    uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 8) = uVar14;
  if (uVar14 == 0) {
    iVar8 = (**(code **)(*param_1 + 0x20))();
    (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
    local_128 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
    local_ec = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
    local_100 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
    uVar14 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
    local_114 = uVar14;
    sVar3 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
    sVar4 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
    (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
    dVar21 = atan2((double)(int)(short)(sVar4 - (short)local_100),
                   (double)(int)(short)(sVar3 - (short)local_ec));
    sVar3 = (short)(int)((dVar21 * 180.0) / 3.14);
    if (sVar3 < 0) {
      sVar3 = sVar3 + 0x168;
    }
    iVar11 = sVar3 + 0x10e;
    iVar19 = (int)((ulonglong)((longlong)iVar11 * 0x49f49f49) >> 0x20) - iVar11;
    iVar8 = (int)((double)local_128 / (1000.0 / (double)(iVar8 * 100)));
    dVar22 = ((double)(int)(short)(((short)((uint)iVar19 >> 8) - (short)(iVar19 >> 0x1f)) * 0x168 +
                                  (short)iVar11) * 6.28) / 360.0;
    dVar21 = cos(dVar22);
    sVar3 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + (short)local_ec;
    dVar21 = sin(dVar22);
    local_124 = (short)uVar14;
    iVar11 = 4;
    sVar4 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10);
  }
  else {
    iVar8 = (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
    local_128 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
    sVar3 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
    local_100 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
    local_114 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
    sVar4 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
    sVar5 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
    (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
    dVar21 = atan2((double)(int)(short)(sVar5 - (short)local_100),
                   (double)(int)(short)(sVar4 - sVar3));
    sVar4 = (short)(int)((dVar21 * 180.0) / 3.14);
    if (sVar4 < 0) {
      sVar4 = sVar4 + 0x168;
    }
    iVar11 = sVar4 + 0x5a;
    iVar19 = (int)((ulonglong)((longlong)iVar11 * 0x49f49f49) >> 0x20) - iVar11;
    iVar8 = (int)((double)local_128 / (1000.0 / (double)(iVar8 * 100)));
    dVar22 = ((double)(int)(short)(((short)((uint)iVar19 >> 8) - (short)(iVar19 >> 0x1f)) * 0x168 +
                                  (short)iVar11) * 6.28) / 360.0;
    dVar21 = cos(dVar22);
    sVar3 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + sVar3;
    dVar21 = sin(dVar22);
    iVar11 = 0xc;
    sVar4 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10);
    local_124 = (short)local_114;
    local_114 = local_114 & 0xffff;
  }
  local_128 = CONCAT22(sVar4 + (short)local_100,sVar3);
  lVar15 = (longlong)((int)(short)(sVar4 + (short)local_100) - (int)(short)local_108);
  dVar21 = sqrt((double)((longlong)((int)(short)local_114 - (int)(short)local_110) *
                         (longlong)((int)(short)local_114 - (int)(short)local_110) + lVar15 * lVar15
                        + (longlong)((int)sVar3 - (int)(short)local_11c) *
                          (longlong)((int)sVar3 - (int)(short)local_11c)));
  if (local_120 < (int)(longlong)dVar21) {
    lVar15 = *param_1;
    iVar11 = -1;
    if (iVar9 != 3) {
      if ((int)param_1[8] == 0) {
        iVar8 = (**(code **)(lVar15 + 0x20))();
        FUN_18003aff0((longlong)param_1,0,2,(double)(iVar8 * 100),(short *)&local_128);
        iVar11 = 2;
      }
      else {
        iVar8 = (**(code **)(lVar15 + 0x20))(param_1);
        (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
        uVar7 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
        local_110 = CONCAT44(local_110._4_4_,uVar7);
        sVar3 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
        local_120 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
        local_108 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
        sVar4 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
        sVar5 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
        (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
        dVar21 = atan2((double)(int)(short)(sVar5 - (short)local_120),
                       (double)(int)(short)(sVar4 - sVar3));
        sVar4 = (short)(int)((dVar21 * 180.0) / 3.14);
        if (sVar4 < 0) {
          sVar4 = sVar4 + 0x168;
        }
        iVar11 = sVar4 + 0x2d;
        iVar19 = (int)((ulonglong)((longlong)iVar11 * 0x49f49f49) >> 0x20) - iVar11;
        iVar8 = (int)((double)(int)local_110 / (1000.0 / (double)(iVar8 * 100)));
        dVar22 = ((double)(int)(short)(((short)((uint)iVar19 >> 8) - (short)(iVar19 >> 0x1f)) *
                                       0x168 + (short)iVar11) * 6.28) / 360.0;
        dVar21 = cos(dVar22);
        dVar22 = sin(dVar22);
        local_124 = (short)local_108;
        local_128 = CONCAT22((short)(((short)(int)(dVar22 * 10.0) * iVar8) / 10) + (short)local_120,
                             (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + sVar3);
LAB_18003a475:
        iVar11 = 0xe;
      }
      goto LAB_18003a47b;
    }
    sVar3 = (short)local_104;
    local_118 = sVar3;
    local_fc = sVar3;
    if ((int)param_1[8] == 0) {
      iVar8 = (**(code **)(lVar15 + 0x20))();
      FUN_18003aff0((longlong)param_1,0,2,(double)(iVar8 * 100),(short *)&local_11c);
      iVar8 = (**(code **)(*param_1 + 0x20))(param_1);
      FUN_18003aff0((longlong)param_1,1,0,(double)(iVar8 * 100),(short *)&local_100);
      sVar4 = local_118;
      if (((iVar10 == 3) || (iVar10 == 6)) ||
         ((iVar10 == 9 ||
          (dVar21 = sqrt((double)((longlong)((int)local_118 - (int)local_fc) *
                                  (longlong)((int)local_118 - (int)local_fc) +
                                  (longlong)((int)local_11c._2_2_ - (int)local_100._2_2_) *
                                  (longlong)((int)local_11c._2_2_ - (int)local_100._2_2_) +
                                 (longlong)((int)(short)local_11c - (int)(short)local_100) *
                                 (longlong)((int)(short)local_11c - (int)(short)local_100))),
          local_f4 < (int)(longlong)dVar21)))) {
        iVar11 = 2;
        local_124 = sVar4;
        local_128 = local_11c;
      }
    }
    else {
      iVar8 = (**(code **)(lVar15 + 0x20))();
      (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
      uVar7 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
      local_110 = CONCAT44(local_110._4_4_,uVar7);
      local_120 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
      local_114 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
      local_108 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
      sVar3 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
      sVar4 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
      (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
      dVar21 = atan2((double)(int)(short)(sVar4 - (short)local_114),
                     (double)(int)(short)(sVar3 - (short)local_120));
      sVar3 = (short)(int)((dVar21 * 180.0) / 3.14);
      if (sVar3 < 0) {
        sVar3 = sVar3 + 0x168;
      }
      iVar19 = sVar3 + 0x2d;
      iVar20 = (int)((ulonglong)((longlong)iVar19 * 0x49f49f49) >> 0x20) - iVar19;
      iVar8 = (int)((double)(int)local_110 / (1000.0 / (double)(iVar8 * 100)));
      dVar22 = ((double)(int)(short)(((short)((uint)iVar20 >> 8) - (short)(iVar20 >> 0x1f)) * 0x168
                                    + (short)iVar19) * 6.28) / 360.0;
      dVar21 = cos(dVar22);
      sVar4 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + (short)local_120;
      dVar21 = sin(dVar22);
      sVar3 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + (short)local_114;
      local_11c = CONCAT22(sVar3,sVar4);
      iVar8 = (**(code **)(*param_1 + 0x20))(param_1);
      FUN_18003aff0((longlong)param_1,1,0,(double)(iVar8 * 100),(short *)&local_100);
      lVar15 = (longlong)((int)sVar4 - (int)(short)local_100);
      lVar16 = (longlong)((int)sVar3 - (int)local_100._2_2_);
      sVar4 = (short)local_108;
      if (((iVar10 == 3) || (iVar10 == 6)) || (iVar10 == 9)) {
        local_128 = local_11c;
        local_124 = sVar4;
        goto LAB_18003a475;
      }
      dVar21 = sqrt((double)((longlong)((int)sVar4 - (int)local_fc) *
                             (longlong)((int)sVar4 - (int)local_fc) + lVar16 * lVar16 +
                            lVar15 * lVar15));
      sVar3 = (short)local_104;
      if (local_f4 < (int)(longlong)dVar21) {
        iVar11 = 0xe;
        local_128 = local_11c;
        local_124 = sVar4;
      }
    }
  }
  else {
LAB_18003a47b:
    sVar3 = (short)local_104;
  }
  uVar7 = FUN_18003af40((longlong)param_1,(short *)&local_128);
  if ((char)uVar7 != '\x01') goto LAB_18003abef;
  lVar15 = *param_1;
  iVar11 = -1;
  if (iVar9 == 3) {
    local_118 = sVar3;
    if ((int)param_1[8] == 0) {
      iVar8 = (**(code **)(lVar15 + 0x20))();
      (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
      iVar19 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
      local_110._0_4_ = iVar19;
      local_120 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
      local_114 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
      local_108 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
      sVar3 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
      sVar4 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
      (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
      dVar21 = atan2((double)(int)(short)(sVar4 - (short)local_114),
                     (double)(int)(short)(sVar3 - (short)local_120));
      sVar3 = (short)(int)((dVar21 * 180.0) / 3.14);
      if (sVar3 < 0) {
        sVar3 = sVar3 + 0x168;
      }
      iVar19 = sVar3 + 0x13b;
      iVar20 = (int)((ulonglong)((longlong)iVar19 * 0x49f49f49) >> 0x20) - iVar19;
      iVar8 = (int)((double)(int)local_110 / (1000.0 / (double)(iVar8 * 100)));
      dVar22 = ((double)(int)(short)(((short)((uint)iVar20 >> 8) - (short)(iVar20 >> 0x1f)) * 0x168
                                    + (short)iVar19) * 6.28) / 360.0;
      dVar21 = cos(dVar22);
      sVar4 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + (short)local_120;
      dVar21 = sin(dVar22);
      sVar3 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + (short)local_114;
      local_110._0_4_ = CONCAT22(sVar3,sVar4);
      iVar8 = (**(code **)(*param_1 + 0x20))(param_1);
      FUN_18003aff0((longlong)param_1,1,0,(double)(iVar8 * 100),(short *)&local_11c);
      lVar16 = (longlong)((int)sVar4 - (int)(short)local_11c);
      lVar18 = (longlong)((int)sVar3 - (int)local_11c._2_2_);
      sVar3 = (short)local_108;
      lVar15 = (longlong)((int)sVar3 - (int)local_118);
      if ((((iVar10 == 3) || (iVar10 == 6)) || (iVar10 == 9)) ||
         (dVar21 = sqrt((double)(lVar15 * lVar15 + lVar18 * lVar18 + lVar16 * lVar16)),
         local_f4 < (int)(longlong)dVar21)) {
        iVar11 = 5;
        local_128 = (int)local_110;
        local_124 = sVar3;
      }
    }
    else {
      iVar8 = (**(code **)(lVar15 + 0x20))();
      (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
      iVar19 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
      local_110._0_4_ = iVar19;
      local_120 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
      local_114 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
      local_108 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
      sVar3 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
      sVar4 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
      (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
      dVar21 = atan2((double)(int)(short)(sVar4 - (short)local_114),
                     (double)(int)(short)(sVar3 - (short)local_120));
      sVar3 = (short)(int)((dVar21 * 180.0) / 3.14);
      if (sVar3 < 0) {
        sVar3 = sVar3 + 0x168;
      }
      iVar19 = sVar3 + 0x2d;
      iVar20 = (int)((ulonglong)((longlong)iVar19 * 0x49f49f49) >> 0x20) - iVar19;
      iVar8 = (int)((double)(int)local_110 / (1000.0 / (double)(iVar8 * 100)));
      dVar22 = ((double)(int)(short)(((short)((uint)iVar20 >> 8) - (short)(iVar20 >> 0x1f)) * 0x168
                                    + (short)iVar19) * 6.28) / 360.0;
      dVar21 = cos(dVar22);
      sVar4 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + (short)local_120;
      dVar21 = sin(dVar22);
      sVar3 = (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + (short)local_114;
      local_110._0_4_ = CONCAT22(sVar3,sVar4);
      iVar8 = (**(code **)(*param_1 + 0x20))(param_1);
      FUN_18003aff0((longlong)param_1,1,0,(double)(iVar8 * 100),(short *)&local_11c);
      lVar16 = (longlong)((int)sVar4 - (int)(short)local_11c);
      lVar18 = (longlong)((int)sVar3 - (int)local_11c._2_2_);
      sVar3 = (short)local_108;
      lVar15 = (longlong)((int)sVar3 - (int)local_118);
      if (((iVar10 == 3) || (iVar10 == 6)) ||
         ((iVar10 == 9 ||
          (dVar21 = sqrt((double)(lVar15 * lVar15 + lVar18 * lVar18 + lVar16 * lVar16)),
          local_f4 < (int)(longlong)dVar21)))) {
        local_128 = (int)local_110;
        local_124 = sVar3;
        goto LAB_18003ab46;
      }
    }
  }
  else if ((int)param_1[8] == 0) {
    iVar8 = (**(code **)(lVar15 + 0x20))();
    FUN_18003aff0((longlong)param_1,0,2,(double)(iVar8 * 100),(short *)&local_128);
    iVar11 = 5;
  }
  else {
    iVar8 = (**(code **)(lVar15 + 0x20))(param_1);
    (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
    uVar7 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
    local_110 = CONCAT44(local_110._4_4_,uVar7);
    sVar3 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
    sVar4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
    local_108 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
    sVar5 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
    sVar6 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
    (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
    dVar21 = atan2((double)(int)(short)(sVar6 - sVar4),(double)(int)(short)(sVar5 - sVar3));
    sVar5 = (short)(int)((dVar21 * 180.0) / 3.14);
    if (sVar5 < 0) {
      sVar5 = sVar5 + 0x168;
    }
    iVar10 = sVar5 + 0x2d;
    iVar11 = (int)((ulonglong)((longlong)iVar10 * 0x49f49f49) >> 0x20) - iVar10;
    iVar8 = (int)((double)(int)local_110 / (1000.0 / (double)(iVar8 * 100)));
    dVar22 = ((double)(int)(short)(((short)((uint)iVar11 >> 8) - (short)(iVar11 >> 0x1f)) * 0x168 +
                                  (short)iVar10) * 6.28) / 360.0;
    dVar21 = cos(dVar22);
    dVar22 = sin(dVar22);
    local_124 = (short)local_108;
    local_128 = CONCAT22((short)(((short)(int)(dVar22 * 10.0) * iVar8) / 10) + sVar4,
                         (short)(((short)(int)(dVar21 * 10.0) * iVar8) / 10) + sVar3);
LAB_18003ab46:
    iVar11 = 0xb;
  }
  uVar12 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,(ushort *)&local_128,'\x01',(short *)0x0);
  if ((char)uVar12 == '\x01') {
    (**(code **)(*(longlong *)param_1[7] + 0x28))((longlong *)param_1[7],&DAT_180096780);
    return 1;
  }
LAB_18003abef:
  local_d8[0] = 7;
  local_d8[1] = 3;
  local_d8[2] = 0x7000053;
  local_d8[3] = 6;
  local_d8[4] = 0xffffffff;
  local_d8[5] = 0x600003c;
  local_d8[6] = 9;
  local_d8[7] = 0xffffffff;
  local_d8[8] = 0x9000049;
  local_d8[9] = 9;
  local_d8[10] = 0xffffffff;
  local_d8[0xb] = 0x9000058;
  local_f8 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0x10e,0);
  sVar3 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x100,0);
  sVar4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x101,0);
  sVar5 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x102,0);
  lVar15 = (longlong)((int)(short)local_104 - (int)sVar5);
  dVar21 = sqrt((double)(lVar15 * lVar15 +
                         (longlong)((int)(short)local_e8 - (int)sVar4) *
                         (longlong)((int)(short)local_e8 - (int)sVar4) +
                        (longlong)((int)(short)local_f0 - (int)sVar3) *
                        (longlong)((int)(short)local_f0 - (int)sVar3)));
  iVar8 = 0;
  piVar17 = local_d8;
  local_110 = (longlong)(int)(longlong)dVar21;
  while (((((iVar10 = *piVar17, iVar9 != iVar10 ||
            (uVar12 = FUN_18003d6a0(piVar17[2],0,(longlong)(param_1 + 3),param_1[6],param_1[5]),
            (char)uVar12 != '\x01')) || ((iVar10 == 6 && ((local_f8 != '\0' && (200 < local_110)))))
           ) || ((-1 < piVar17[1] && (piVar17[1] != iVar9)))) ||
         (bVar1 = FUN_18003c050((longlong)param_1,(ushort *)((longlong)param_1 + 0xe)), bVar1))) {
    iVar8 = iVar8 + 1;
    piVar17 = piVar17 + 3;
    if (3 < iVar8) {
      if (iVar11 < 0) {
        return 1;
      }
      *(ushort *)((longlong)param_1 + 0xe) = (ushort)local_128;
      *(undefined2 *)(param_1 + 2) = local_128._2_2_;
      local_110 = CONCAT44(local_110._4_4_,0xffffffff);
      *(short *)((longlong)param_1 + 0x12) = (short)local_104;
      uVar12 = FUN_18003b4e0((longlong)param_1,1,(int *)&local_110,
                             (ushort *)((longlong)param_1 + 0xe),'\x01',(short *)0x0);
      if ((char)uVar12 == '\x01') {
        (**(code **)(*(longlong *)param_1[7] + 0x28))((longlong *)param_1[7],&DAT_180096780);
      }
      uVar2 = FUN_18003cd00((longlong)param_1);
      return uVar2;
    }
  }
  return 1;
}


