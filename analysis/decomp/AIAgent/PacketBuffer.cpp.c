// #### module: PacketBuffer.cpp   (5 functions) ####

// ===== sub_35E80  FUN_180035e80  size=55 =====

void FUN_180035e80(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x40);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *puVar1 = CHideBehindSummoned::vftable;
  return;
}



// ===== sub_35EE0  FUN_180035ee0  size=1729 =====

undefined1 FUN_180035ee0(longlong *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  double dVar22;
  double dVar23;
  undefined4 local_res8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  longlong local_b0;
  undefined4 local_a8;
  undefined4 local_98;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_78;
  longlong local_68;
  
  iVar10 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1d);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
  local_bc = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
  local_c4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
  uVar11 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
  local_c0 = uVar11;
  sVar5 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
  local_b4 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
  local_b8 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
  local_a8 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x100,0);
  local_84 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x101,0);
  local_88 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x102,0);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x100,0);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x101,0);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x102,0);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
  (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0xe);
  (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0xe);
  cVar3 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0x10e,0);
  (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0x10e,0);
  if (cVar3 == '\0') {
    uVar4 = FUN_18003cd00((longlong)param_1);
    return uVar4;
  }
  if (iVar10 == 9) {
    *(short *)((longlong)param_1 + 0x12) = (short)uVar11;
    psVar1 = (short *)((longlong)param_1 + 0xe);
    iVar10 = (**(code **)(*param_1 + 0x20))(param_1);
    if (psVar1 != (short *)0x0) {
      (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7,0);
      iVar12 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f,0);
      sVar6 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8,0);
      sVar7 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
      local_res8 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
      sVar8 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
      sVar9 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
      (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
      dVar22 = atan2((double)(int)(short)(sVar9 - sVar7),(double)(int)(short)(sVar8 - sVar6));
      sVar8 = (short)(int)((dVar22 * 180.0) / 3.14);
      if (sVar8 < 0) {
        sVar8 = sVar8 + 0x168;
      }
      iVar15 = sVar8 + 0x5a;
      iVar16 = (int)((ulonglong)((longlong)iVar15 * 0x49f49f49) >> 0x20) - iVar15;
      iVar10 = (int)((double)iVar12 / (1000.0 / (double)(iVar10 * 100)));
      dVar23 = ((double)(int)(short)(((short)((uint)iVar16 >> 8) - (short)(iVar16 >> 0x1f)) * 0x168
                                    + (short)iVar15) * 6.28) / 360.0;
      dVar22 = cos(dVar23);
      dVar23 = sin(dVar23);
      *psVar1 = (short)(((short)(int)(dVar22 * 10.0) * iVar10) / 10) + sVar6;
      *(short *)((longlong)param_1 + 0x12) = (short)local_res8;
      *(short *)(param_1 + 2) = (short)(((short)(int)(dVar23 * 10.0) * iVar10) / 10) + sVar7;
    }
    lVar18 = (longlong)((int)(short)local_bc - (int)sVar5);
    lVar17 = (longlong)((int)(short)uVar11 - (int)(short)local_b8);
    dVar22 = sqrt((double)(lVar17 * lVar17 +
                           (longlong)((int)(short)local_c4 - (int)(short)local_b4) *
                           (longlong)((int)(short)local_c4 - (int)(short)local_b4) + lVar18 * lVar18
                          ));
    local_bc = 0;
    local_68 = (longlong)dVar22;
    sVar6 = local_res8._2_2_;
    do {
      lVar17 = (longlong)local_bc;
      iVar12 = -1;
      iVar10 = -999999999;
      local_c4 = 0;
      iVar15 = 0;
      local_b0 = lVar17;
      do {
        *(short *)((longlong)param_1 + 0x12) = (short)uVar11;
        iVar16 = (**(code **)(*param_1 + 0x20))(param_1);
        FUN_18003aff0((longlong)param_1,0,iVar15,(double)(iVar16 * 100),psVar1);
        if (lVar17 == 0) {
          uVar13 = FUN_18003b4e0((longlong)param_1,0,(int *)0x0,(ushort *)0x0,psVar1 != (short *)0x0
                                 ,(short *)0x0);
          if ((char)uVar13 != '\x01') goto LAB_1800363b7;
        }
        else {
LAB_1800363b7:
          FUN_18003cbe0((longlong *)param_1[4],(longlong *)param_1[3],&local_c4);
          uVar11 = *(undefined4 *)psVar1;
          lVar19 = (longlong)((int)(short)uVar11 - (int)(short)local_a8);
          local_78._2_2_ = (short)((uint)uVar11 >> 0x10);
          iVar16 = (int)local_78._2_2_;
          uVar2 = *(undefined4 *)psVar1;
          lVar18 = (longlong)((int)*(short *)((longlong)param_1 + 0x12) - (int)(short)local_88);
          lVar20 = (longlong)((int)(short)uVar2 - (int)sVar5);
          local_98._2_2_ = (short)((uint)uVar2 >> 0x10);
          lVar21 = (longlong)((int)local_98._2_2_ - (int)(short)local_b4);
          lVar17 = (longlong)((int)*(short *)((longlong)param_1 + 0x12) - (int)(short)local_b8);
          local_98 = uVar2;
          local_78 = uVar11;
          dVar22 = sqrt((double)(lVar18 * lVar18 +
                                 (longlong)(iVar16 - (short)local_84) *
                                 (longlong)(iVar16 - (short)local_84) + lVar19 * lVar19));
          if ((int)(longlong)dVar22 < 0x4c) {
            dVar22 = sqrt((double)(lVar17 * lVar17 + lVar21 * lVar21 + lVar20 * lVar20));
            lVar17 = local_b0;
            uVar11 = local_c0;
            if (((int)local_68 <= (int)(longlong)dVar22) && (iVar10 < local_c4)) {
              local_res8._2_2_ = *psVar1;
              sVar6 = (short)param_1[2];
              iVar10 = local_c4;
              iVar12 = iVar15;
            }
          }
          else {
            lVar17 = local_b0;
            uVar11 = local_c0;
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < 0x10);
      if (-1 < iVar12) {
        *psVar1 = local_res8._2_2_;
        *(short *)(param_1 + 2) = sVar6;
        *(short *)((longlong)param_1 + 0x12) = (short)uVar11;
        break;
      }
      local_bc = local_bc + 1;
    } while (local_bc < 2);
  }
  uVar14 = FUN_1800365b0((longlong)param_1);
  if ((char)uVar14 == '\0') {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
    cVar3 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0x40);
    if (((cVar3 != '\0') ||
        (cVar3 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0xe),
        cVar3 != '\0')) ||
       (iVar10 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x26),
       iVar10 == 1)) {
      uVar4 = 1;
    }
    uVar13 = FUN_1800416e0((longlong *)param_1[3]);
    if ((int)uVar13 != 0) {
      uVar4 = 1;
    }
  }
  return uVar4;
}



// ===== sub_365B0  FUN_1800365b0  size=690 =====

ulonglong FUN_1800365b0(longlong param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined4 extraout_var;
  int iVar13;
  int iVar14;
  double dVar15;
  
  iVar8 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),0x1d)
  ;
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),0x1d);
  sVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),8);
  sVar3 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),9);
  sVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),10);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),8);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),9);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),10);
  sVar5 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                    (*(longlong **)(param_1 + 0x18),0x100,0);
  sVar6 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                    (*(longlong **)(param_1 + 0x18),0x101,0);
  sVar7 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                    (*(longlong **)(param_1 + 0x18),0x102,0);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),0x100,0);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),0x101,0);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),0x102,0);
  dVar15 = sqrt((double)((longlong)((int)sVar4 - (int)sVar7) * (longlong)((int)sVar4 - (int)sVar7) +
                         (longlong)((int)sVar3 - (int)sVar6) * (longlong)((int)sVar3 - (int)sVar6) +
                        (longlong)((int)sVar2 - (int)sVar5) * (longlong)((int)sVar2 - (int)sVar5)));
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),7);
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))(*(longlong **)(param_1 + 0x18),0xe);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x30))(*(longlong **)(param_1 + 0x20),0xe);
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))
                    (*(longlong **)(param_1 + 0x18),0x10e,0);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x30))(*(longlong **)(param_1 + 0x20),0x10e,0);
  sVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),8);
  sVar3 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),9);
  sVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),10);
  iVar14 = (int)sVar3 - (int)*(short *)(param_1 + 10);
  iVar13 = (int)sVar4 - (int)*(short *)(param_1 + 0xc);
  iVar9 = (int)sVar2 - (int)*(short *)(param_1 + 8);
  uVar10 = iVar9 * iVar9;
  uVar12 = (ulonglong)uVar10;
  if (((((int)(iVar14 * iVar14 + iVar13 * iVar13 + uVar10) < 0x15f91) && (cVar1 != '\0')) &&
      (iVar8 == 9)) &&
     (uVar12 = FUN_18003b4e0(param_1,1,(int *)0x0,(ushort *)0x0,'\0',(short *)0x0),
     (char)uVar12 != '\x01')) {
    uVar11 = FUN_18003cbe0(*(longlong **)(param_1 + 0x18),*(longlong **)(param_1 + 0x20),(int *)0x0)
    ;
    uVar12 = CONCAT44(extraout_var,uVar11);
    if (((int)(longlong)dVar15 < 0x4c) && ((char)uVar11 == '\x01')) {
      return uVar12;
    }
  }
  return uVar12 & 0xffffffffffffff00;
}



// ===== sub_36870  FUN_180036870  size=60 =====

undefined8 * FUN_180036870(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x48);
  if (puVar1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  *puVar1 = CMoveToTarget::vftable;
  return puVar1;
}



// ===== sub_368C0  FUN_1800368c0  size=2014 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_1800368c0(longlong *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  int *piVar11;
  uint uVar12;
  longlong lVar13;
  undefined1 uVar14;
  ushort uVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  longlong *plVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  undefined1 auStackY_d8 [32];
  ushort local_a8;
  short local_a6;
  short local_a4;
  char local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  longlong local_68;
  int local_60 [12];
  ulonglong local_30;
  
  local_30 = DAT_1800b4020 ^ (ulonglong)auStackY_d8;
  plVar19 = param_1 + 3;
  local_88 = 8;
  local_94 = param_2;
  iVar6 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,8,0);
  local_98 = iVar6;
  local_90 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,9,0);
  uVar7 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,10,0);
  local_70 = uVar7;
  local_7c = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8,0);
  local_84 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9,0);
  local_78 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10,0);
  iVar8 = FUN_18003cd80(param_1,0,(longlong)plVar19,param_1[6],param_1[5]);
  local_8c = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x44,0);
  (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x1d,0);
  uVar9 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d,0);
  local_74 = (int)(short)iVar6;
  sVar3 = (short)uVar7;
  local_80 = (int)sVar3;
  iVar17 = local_74 - (short)param_1[1];
  iVar6 = (int)(short)local_90 - (int)*(short *)((longlong)param_1 + 10);
  iVar20 = local_80 - *(short *)((longlong)param_1 + 0xc);
  iVar6 = iVar20 * iVar20 + iVar6 * iVar6 + iVar17 * iVar17;
  local_9c = uVar9;
  uVar10 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,(ushort *)0x0,'\0',(short *)0x0);
  if ((char)uVar10 == '\x01') {
    return 1;
  }
  if (local_8c <= iVar8) {
    return 1;
  }
  uVar12 = local_94 / 100 & 0x80000001;
  if ((int)uVar12 < 0) {
    uVar12 = (uVar12 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 8) = uVar12;
  if (uVar12 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 8;
    local_88 = 0xf;
  }
  if (iVar6 < 0x11cc5) {
    iVar17 = 0xc;
    if (uVar12 == 0) {
      iVar17 = 4;
    }
    iVar20 = (**(code **)(*param_1 + 0x20))(param_1);
    FUN_18003aff0((longlong)param_1,0,iVar17,(double)(iVar20 * 100),(short *)&local_a8);
    iVar18 = (int)local_a4 - (int)*(short *)((longlong)param_1 + 0xc);
    iVar17 = (int)local_a6 - (int)*(short *)((longlong)param_1 + 10);
    iVar20 = (int)(short)local_a8 - (int)(short)param_1[1];
    uVar9 = local_9c;
    if (iVar18 * iVar18 + iVar17 * iVar17 + iVar20 * iVar20 < iVar6) {
      *(uint *)(param_1 + 8) = (uint)((int)param_1[8] == 0);
    }
  }
  *(short *)((longlong)param_1 + 0x12) = sVar3;
  *(short *)(param_1 + 2) = (short)local_90;
  *(short *)((longlong)param_1 + 0xe) = (short)local_98;
  local_a4 = sVar3;
  iVar6 = (**(code **)(*param_1 + 0x20))(param_1);
  FUN_18003aff0((longlong)param_1,0,0,(double)(iVar6 * 100),(short *)&local_a8);
  local_98 = -1;
  uVar10 = FUN_18003b4e0((longlong)param_1,1,&local_98,&local_a8,'\x01',(short *)0x0);
  if ((char)uVar10 == '\x01') {
    if (local_98 == -1) {
LAB_180036d51:
      local_a0 = '\x01';
      if ((uVar9 == 9) &&
         (cVar1 = (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0x10e,0),
         cVar1 == '\x01')) {
        sVar3 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x100,0);
        sVar4 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x101,0);
        sVar5 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x102,0);
        iVar6 = local_74 - (short)local_7c;
        lVar16 = (longlong)((int)(short)local_90 - (int)(short)local_84);
        iVar17 = local_80 - (short)local_78;
        lVar13 = (longlong)((int)(short)local_90 - (int)sVar4);
        dVar21 = sqrt((double)((longlong)(local_80 - sVar5) * (longlong)(local_80 - sVar5) +
                               lVar13 * lVar13 +
                              (longlong)(local_74 - sVar3) * (longlong)(local_74 - sVar3)));
        dVar22 = sqrt((double)((longlong)iVar17 * (longlong)iVar17 + lVar16 * lVar16 +
                              (longlong)iVar6 * (longlong)iVar6));
        if ((int)(longlong)dVar21 <= (int)(longlong)dVar22) {
          uVar7 = FUN_18003cbe0((longlong *)param_1[3],(longlong *)param_1[4],(int *)0x0);
          local_a0 = (char)uVar7;
        }
        uVar9 = local_9c;
      }
      iVar6 = 99999;
      iVar17 = -1;
      local_68 = (longlong)(int)uVar9;
      local_8c = -1;
      if (local_88 < iVar8) {
        return 1;
      }
      uVar9 = (uint)local_a8;
      local_9c = CONCAT22(local_9c._2_2_,local_a8);
      sVar3 = local_a6;
      do {
        local_a4 = (short)local_70;
        iVar20 = (**(code **)(*param_1 + 0x20))(param_1);
        FUN_18003aff0((longlong)param_1,0,iVar8,(double)(iVar20 * 100),(short *)&local_a8);
        uVar10 = FUN_18003b4e0((longlong)param_1,1,&local_98,&local_a8,'\x01',(short *)0x0);
        if ((char)uVar10 != '\x01') {
          if (((local_68 == 9) && (local_a0 == '\0')) &&
             (cVar1 = (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0x10e,0),
             cVar1 == '\x01')) {
            local_94 = 0;
            FUN_18003cbe0((longlong *)param_1[3],(longlong *)param_1[4],&local_94);
            if (0x3b9ac9fe < local_94) goto LAB_180036fae;
          }
          sVar4 = local_a6;
          uVar15 = local_a8;
          uVar9 = (uint)(short)local_a8;
          dVar21 = sqrt((double)((longlong)((int)local_a4 - (int)(short)local_78) *
                                 (longlong)((int)local_a4 - (int)(short)local_78) +
                                 (longlong)((int)local_a6 - (int)(short)local_84) *
                                 (longlong)((int)local_a6 - (int)(short)local_84) +
                                (longlong)(int)(uVar9 - (int)(short)local_7c) *
                                (longlong)(int)(uVar9 - (int)(short)local_7c)));
          if ((int)(longlong)dVar21 < iVar6) {
            local_9c = CONCAT22(local_9c._2_2_,uVar15);
            sVar3 = sVar4;
            iVar6 = (int)(longlong)dVar21;
            iVar17 = iVar8;
            local_8c = iVar8;
          }
          else {
            uVar9 = local_9c & 0xffff;
            iVar17 = local_8c;
          }
        }
LAB_180036fae:
        uVar15 = (ushort)uVar9;
        iVar8 = iVar8 + 1;
      } while (iVar8 <= local_88);
      if (iVar17 < 0) {
        return 1;
      }
      uVar7 = local_70;
      goto LAB_180036bbe;
    }
    piVar11 = &DAT_1800b4144;
    do {
      if ((uVar9 == piVar11[-1]) && (local_98 == *piVar11)) goto LAB_180036d51;
      piVar11 = piVar11 + 2;
    } while ((longlong)piVar11 < 0x1800b41b4);
  }
  sVar3 = local_a6;
  uVar15 = local_a8;
LAB_180036bbe:
  plVar19 = param_1 + 3;
  *(ushort *)((longlong)param_1 + 0xe) = uVar15;
  *(short *)(param_1 + 2) = sVar3;
  *(short *)((longlong)param_1 + 0x12) = (short)uVar7;
  iVar6 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x1d);
  local_60[0] = 7;
  local_60[1] = 3;
  local_60[2] = 0x7000053;
  local_60[3] = 6;
  local_60[4] = 0xffffffff;
  local_60[5] = 0x600003c;
  local_60[6] = 9;
  local_60[7] = 0xffffffff;
  local_60[8] = 0x9000049;
  local_60[9] = 9;
  local_60[10] = 0xffffffff;
  local_60[0xb] = 0x9000058;
  cVar1 = (**(code **)(*(longlong *)*plVar19 + 0x30))((longlong *)*plVar19,0x10e,0);
  sVar3 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x100,0);
  sVar4 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x101,0);
  sVar5 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x102,0);
  dVar21 = sqrt((double)((longlong)(local_80 - sVar5) * (longlong)(local_80 - sVar5) +
                         (longlong)((int)(short)local_90 - (int)sVar4) *
                         (longlong)((int)(short)local_90 - (int)sVar4) +
                        (longlong)(local_74 - sVar3) * (longlong)(local_74 - sVar3)));
  iVar8 = 0;
  piVar11 = local_60;
  local_68 = (longlong)(int)(longlong)dVar21;
  while (((((iVar17 = *piVar11, iVar6 != iVar17 ||
            (uVar10 = FUN_18003d6a0(piVar11[2],0,(longlong)plVar19,param_1[6],param_1[5]),
            (char)uVar10 != '\x01')) || ((iVar17 == 6 && ((cVar1 != '\0' && (200 < local_68)))))) ||
          ((-1 < piVar11[1] && (piVar11[1] != iVar6)))) ||
         (bVar2 = FUN_18003c050((longlong)param_1,(ushort *)((longlong)param_1 + 0xe)), bVar2))) {
    iVar8 = iVar8 + 1;
    piVar11 = piVar11 + 3;
    if (3 < iVar8) {
      uVar10 = FUN_18003b4e0((longlong)param_1,1,&local_98,(ushort *)((longlong)param_1 + 0xe),
                             '\x01',(short *)0x0);
      if ((char)uVar10 == '\x01') {
        (**(code **)(*(longlong *)param_1[7] + 0x28))((longlong *)param_1[7],&DAT_180096430);
      }
      uVar14 = 0;
      cVar1 = (**(code **)(*(longlong *)*plVar19 + 0x30))((longlong *)*plVar19,0x40);
      if (((cVar1 != '\0') ||
          (cVar1 = (**(code **)(*(longlong *)*plVar19 + 0x30))((longlong *)*plVar19,0xe),
          cVar1 != '\0')) ||
         (iVar6 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x26), iVar6 == 1
         )) {
        uVar14 = 1;
      }
      uVar10 = FUN_1800416e0((longlong *)*plVar19);
      if ((int)uVar10 != 0) {
        uVar14 = 1;
      }
      return uVar14;
    }
  }
  return 1;
}


