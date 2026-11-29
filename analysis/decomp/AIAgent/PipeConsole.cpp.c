// #### module: PipeConsole.cpp   (8 functions) ####

// ===== sub_370A0  FUN_1800370a0  size=65 =====

void FUN_1800370a0(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x50);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *(undefined1 *)(puVar1 + 8) = 0;
  *(undefined2 *)(puVar1 + 9) = 0;
  *puVar1 = CNearSideStep::vftable;
  return;
}



// ===== sub_37100  FUN_180037100  size=261 =====

void FUN_180037100(longlong *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x44);
  sVar1 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
  sVar2 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
  sVar3 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
  iVar8 = (int)sVar2 - (int)*(short *)((longlong)param_1 + 10);
  iVar7 = (int)sVar3 - (int)*(short *)((longlong)param_1 + 0xc);
  iVar5 = (int)sVar1 - (int)(short)param_1[1];
  if ((iVar8 * iVar8 + iVar7 * iVar7 + iVar5 * iVar5 < 0x10810) && (iVar4 < 0x7d)) {
    *(undefined1 *)(param_1 + 8) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 8) = 1;
  }
  uVar6 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,(ushort *)0x0,'\0',(short *)0x0);
  *(bool *)((longlong)param_1 + 0x49) = (char)uVar6 == '\x01';
  FUN_1800390e0(param_1,param_2,param_3);
  return;
}



// ===== sub_37210  FUN_180037210  size=60 =====

undefined8 * FUN_180037210(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x48);
  if (puVar1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  *puVar1 = CRetreatFromPos::vftable;
  return puVar1;
}



// ===== sub_37260  FUN_180037260  size=2136 =====

undefined1 FUN_180037260(longlong *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uVar15;
  int *piVar16;
  undefined1 uVar17;
  longlong lVar18;
  uint uVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  longlong lVar23;
  ushort uVar24;
  ushort uVar25;
  double dVar26;
  double dVar27;
  undefined4 local_res8;
  int local_res10;
  ushort local_88;
  ushort local_86;
  short local_84;
  uint local_80;
  int local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  longlong local_60;
  
  local_res10 = param_2;
  sVar4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
  sVar5 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
  sVar6 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
  uVar9 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
  local_6c = uVar9;
  uVar10 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
  local_70 = uVar10;
  uVar11 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
  local_78 = uVar11;
  local_68 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1d);
  iVar12 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
  *(short *)((longlong)param_1 + 0xe) = sVar4;
  *(short *)(param_1 + 2) = sVar5;
  *(short *)((longlong)param_1 + 0x12) = sVar6;
  local_res8 = -1;
  uVar15 = FUN_18003b4e0((longlong)param_1,1,&local_res8,(ushort *)0x0,'\x01',(short *)&local_88);
  iVar22 = local_res8;
  if ((char)uVar15 != '\x01') {
    return 1;
  }
  if (local_res8 == -1) {
LAB_1800373c0:
    if ((iVar12 == 6) || (iVar12 == 9)) {
      cVar3 = (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0x10e,0);
      if (cVar3 != '\x01') {
        return 1;
      }
      local_74 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x100,0);
      local_80 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x101,0);
      goto LAB_180037425;
    }
  }
  else {
    piVar16 = &DAT_1800b4144;
    do {
      if ((iVar12 == piVar16[-1]) && (local_res8 == *piVar16)) goto LAB_1800373bb;
      piVar16 = piVar16 + 2;
    } while ((longlong)piVar16 < 0x1800b41b4);
    uVar13 = FUN_18003af40((longlong)param_1,(short *)0x0);
    if ((char)uVar13 == '\x01') {
      return 1;
    }
LAB_1800373bb:
    if (iVar22 == -1) goto LAB_1800373c0;
  }
  local_80 = (uint)local_86;
  local_74 = (uint)local_88;
LAB_180037425:
  lVar23 = (longlong)((int)sVar4 - (int)(short)uVar9);
  lVar18 = (longlong)((int)sVar5 - (int)(short)uVar10);
  lVar21 = (longlong)((int)sVar6 - (int)(short)uVar11);
  dVar26 = sqrt((double)(lVar21 * lVar21 + lVar18 * lVar18 + lVar23 * lVar23));
  local_res8 = -1;
  local_res8._2_2_ = 0xffff;
  local_res8._0_2_ = 0xffff;
  local_60 = (longlong)dVar26;
  local_7c = -9999;
  iVar22 = 0;
  uVar25 = local_res8._2_2_;
  uVar24 = (ushort)local_res8;
  do {
    local_84 = sVar6;
    iVar14 = (**(code **)(*param_1 + 0x20))(param_1);
    FUN_18003aff0((longlong)param_1,0,iVar22,(double)(iVar14 * 100),(short *)&local_88);
    sVar4 = local_84;
    uVar2 = local_86;
    uVar1 = local_88;
    if (local_68 == 3) {
      if (((iVar12 != 3) && (iVar12 != 6)) && (iVar12 != 9)) {
        lVar23 = (longlong)((int)(short)local_6c - (int)(short)local_88);
        lVar21 = (longlong)((int)(short)local_70 - (int)(short)local_86);
        lVar18 = (longlong)((int)(short)local_78 - (int)local_84);
        dVar26 = sqrt((double)(lVar18 * lVar18 + lVar21 * lVar21 + lVar23 * lVar23));
        if ((int)(longlong)dVar26 < (int)local_60) goto LAB_180037583;
      }
LAB_180037801:
      lVar21 = (longlong)((int)(short)uVar1 - (int)(short)local_74);
      lVar18 = (longlong)((int)(short)uVar2 - (int)(short)local_80);
      dVar26 = sqrt((double)((longlong)((int)sVar4 - (int)sVar6) *
                             (longlong)((int)sVar4 - (int)sVar6) + lVar18 * lVar18 + lVar21 * lVar21
                            ));
      if ((int)(longlong)dVar26 <= local_7c) goto LAB_180037583;
      uVar25 = uVar2;
      uVar24 = uVar1;
      local_res8 = iVar22;
      local_7c = (int)(longlong)dVar26;
    }
    else {
      if (((iVar12 != 3) && (iVar12 != 6)) && (iVar12 != 9)) goto LAB_180037801;
      lVar23 = (longlong)((int)(short)local_6c - (int)(short)local_88);
      lVar21 = (longlong)((int)(short)local_70 - (int)(short)local_86);
      lVar18 = (longlong)((int)(short)local_78 - (int)local_84);
      dVar26 = sqrt((double)(lVar18 * lVar18 + lVar21 * lVar21 + lVar23 * lVar23));
      if ((int)(longlong)dVar26 <= (int)local_60) goto LAB_180037801;
LAB_180037583:
    }
    iVar22 = iVar22 + 1;
    if (0xf < iVar22) {
      uVar19 = local_res10 / 100 & 0x80000001;
      if ((int)uVar19 < 0) {
        uVar19 = (uVar19 - 1 | 0xfffffffe) + 1;
      }
      *(uint *)(param_1 + 8) = uVar19;
      if (local_res8 < 0) {
        if (uVar19 == 0) {
          iVar22 = (**(code **)(*param_1 + 0x20))();
          (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
          iVar12 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
          sVar5 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
          sVar4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
          (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
          sVar7 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
          sVar8 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
          (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
          dVar26 = atan2((double)(int)(short)(sVar8 - sVar4),(double)(int)(short)(sVar7 - sVar5));
          sVar7 = (short)(int)((dVar26 * 180.0) / 3.14);
          if (sVar7 < 0) {
            sVar7 = sVar7 + 0x168;
          }
          iVar14 = sVar7 + 0x10e;
          iVar20 = (int)((ulonglong)((longlong)iVar14 * 0x49f49f49) >> 0x20) - iVar14;
          iVar22 = (int)((double)iVar12 / (1000.0 / (double)(iVar22 * 100)));
          dVar27 = ((double)(int)(short)(((short)((uint)iVar20 >> 8) - (short)(iVar20 >> 0x1f)) *
                                         0x168 + (short)iVar14) * 6.28) / 360.0;
          dVar26 = cos(dVar27);
          uVar24 = (short)(((short)(int)(dVar26 * 10.0) * iVar22) / 10) + sVar5;
          dVar26 = sin(dVar27);
          sVar5 = (short)(((short)(int)(dVar26 * 10.0) * iVar22) / 10);
        }
        else {
          iVar22 = (**(code **)(*param_1 + 0x20))(param_1);
          (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
          iVar12 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
          sVar5 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
          sVar4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
          (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
          sVar7 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
          sVar8 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
          (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
          dVar26 = atan2((double)(int)(short)(sVar8 - sVar4),(double)(int)(short)(sVar7 - sVar5));
          sVar7 = (short)(int)((dVar26 * 180.0) / 3.14);
          if (sVar7 < 0) {
            sVar7 = sVar7 + 0x168;
          }
          iVar14 = sVar7 + 0x5a;
          iVar20 = (int)((ulonglong)((longlong)iVar14 * 0x49f49f49) >> 0x20) - iVar14;
          iVar22 = (int)((double)iVar12 / (1000.0 / (double)(iVar22 * 100)));
          dVar27 = ((double)(int)(short)(((short)((uint)iVar20 >> 8) - (short)(iVar20 >> 0x1f)) *
                                         0x168 + (short)iVar14) * 6.28) / 360.0;
          dVar26 = cos(dVar27);
          uVar24 = (short)(((short)(int)(dVar26 * 10.0) * iVar22) / 10) + sVar5;
          dVar26 = sin(dVar27);
          sVar5 = (short)(((short)(int)(dVar26 * 10.0) * iVar22) / 10);
        }
        uVar25 = sVar5 + sVar4;
      }
      *(ushort *)((longlong)param_1 + 0xe) = uVar24;
      *(ushort *)(param_1 + 2) = uVar25;
      *(short *)((longlong)param_1 + 0x12) = sVar6;
      uVar17 = 0;
      cVar3 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0x40);
      if (((cVar3 != '\0') ||
          (cVar3 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0xe),
          cVar3 != '\0')) ||
         (iVar22 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x26),
         iVar22 == 1)) {
        uVar17 = 1;
      }
      uVar15 = FUN_1800416e0((longlong *)param_1[3]);
      if ((int)uVar15 != 0) {
        uVar17 = 1;
      }
      return uVar17;
    }
  } while( true );
}



// ===== sub_37AC0  FUN_180037ac0  size=55 =====

void FUN_180037ac0(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x48);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *puVar1 = CRetreatFromSummoned::vftable;
  return;
}



// ===== sub_37B40  FUN_180037b40  size=1126 =====

undefined1 FUN_180037b40(longlong *param_1)

{
  ushort *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  ushort uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  int iVar25;
  double dVar26;
  double dVar27;
  ushort local_res8;
  undefined2 local_resa;
  short sStack_86;
  short sStack_66;
  int local_50;
  
  iVar14 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1d);
  iVar15 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
  sVar5 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
  sVar6 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
  sVar7 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
  sVar8 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
  sVar9 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
  sVar10 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x100,0);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x101,0);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x102,0);
  sVar11 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x100,0);
  sVar12 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x101,0);
  sVar13 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x102,0);
  lVar24 = (longlong)((int)sVar5 - (int)sVar8);
  lVar20 = (longlong)((int)sVar6 - (int)sVar9);
  lVar23 = (longlong)((int)sVar7 - (int)sVar10);
  dVar26 = sqrt((double)(lVar23 * lVar23 + lVar20 * lVar20 + lVar24 * lVar24));
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
  (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0xe);
  (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0xe);
  (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0x10e);
  cVar2 = (**(code **)(*(longlong *)param_1[4] + 0x30))();
  if (cVar2 == '\0') {
LAB_180037f7b:
    uVar4 = FUN_18003cd00((longlong)param_1);
  }
  else {
    if ((iVar15 == 6) || (iVar15 == 9)) {
      *(short *)((longlong)param_1 + 0x12) = sVar7;
      puVar1 = (ushort *)((longlong)param_1 + 0xe);
      iVar16 = (**(code **)(*param_1 + 0x20))(param_1);
      FUN_18003aff0((longlong)param_1,0,0,(double)(iVar16 * 100),(short *)puVar1);
      iVar16 = -1;
      iVar25 = -99999;
      uVar18 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,(ushort *)0x0,'\x01',(short *)0x0);
      iVar22 = 0;
      uVar21 = local_res8;
      do {
        *(short *)((longlong)param_1 + 0x12) = sVar7;
        iVar17 = (**(code **)(*param_1 + 0x20))(param_1);
        FUN_18003aff0((longlong)param_1,0,iVar22,(double)(iVar17 * 100),(short *)puVar1);
        if (((char)uVar18 != '\0') ||
           (uVar19 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,puVar1,'\0',(short *)0x0),
           (char)uVar19 != '\x01')) {
          lVar24 = (longlong)((int)(short)*(undefined4 *)puVar1 - (int)sVar8);
          sStack_86 = (short)((uint)*(undefined4 *)puVar1 >> 0x10);
          lVar20 = (longlong)((int)sStack_86 - (int)sVar9);
          lVar23 = (longlong)((int)*(short *)((longlong)param_1 + 0x12) - (int)sVar10);
          dVar27 = sqrt((double)(lVar23 * lVar23 + lVar20 * lVar20 + lVar24 * lVar24));
          if ((iVar15 == 6) && ((char)uVar18 == '\0')) {
            if (iVar14 == 3) {
              local_50 = FUN_18003cd80(param_1,0,(longlong)(param_1 + 3),param_1[6],param_1[5]);
            }
            else {
              local_50 = (int)(longlong)dVar26;
            }
            if ((int)(longlong)dVar27 <= local_50) goto LAB_180037f02;
          }
          else {
LAB_180037f02:
            lVar23 = (longlong)((int)(short)*(undefined4 *)puVar1 - (int)sVar11);
            sStack_66 = (short)((uint)*(undefined4 *)puVar1 >> 0x10);
            lVar20 = (longlong)((int)*(short *)((longlong)param_1 + 0x12) - (int)sVar13);
            dVar27 = sqrt((double)(lVar20 * lVar20 +
                                   (longlong)((int)sStack_66 - (int)sVar12) *
                                   (longlong)((int)sStack_66 - (int)sVar12) + lVar23 * lVar23));
            if (iVar25 < (int)(longlong)dVar27) {
              uVar21 = *puVar1;
              local_resa = (undefined2)param_1[2];
              iVar16 = iVar22;
              iVar25 = (int)(longlong)dVar27;
              local_res8 = uVar21;
              goto LAB_180037ebe;
            }
          }
          uVar21 = local_res8;
        }
LAB_180037ebe:
        iVar22 = iVar22 + 1;
      } while (iVar22 < 0x10);
      if (-1 < iVar16) {
        *puVar1 = uVar21;
        *(short *)((longlong)param_1 + 0x12) = sVar7;
        *(undefined2 *)(param_1 + 2) = local_resa;
        bVar3 = FUN_180037fc0(param_1);
        if (bVar3) goto LAB_180037f7b;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}



// ===== sub_37FB0  FUN_180037fb0  size=3 =====

void FUN_180037fb0(void)

{
  return;
}



// ===== sub_37FC0  FUN_180037fc0  size=714 =====

bool FUN_180037fc0(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  double dVar19;
  double dVar20;
  
  plVar1 = param_1 + 3;
  iVar13 = (**(code **)(*(longlong *)*plVar1 + 0x38))((longlong *)*plVar1,0x1d);
  iVar14 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
  sVar4 = (**(code **)(*(longlong *)*plVar1 + 0x38))((longlong *)*plVar1,8);
  sVar5 = (**(code **)(*(longlong *)*plVar1 + 0x38))((longlong *)*plVar1,9);
  sVar6 = (**(code **)(*(longlong *)*plVar1 + 0x38))((longlong *)*plVar1,10);
  sVar7 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
  sVar8 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
  sVar9 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
  (**(code **)(*(longlong *)*plVar1 + 0x38))((longlong *)*plVar1,0x100,0);
  (**(code **)(*(longlong *)*plVar1 + 0x38))((longlong *)*plVar1,0x101,0);
  (**(code **)(*(longlong *)*plVar1 + 0x38))((longlong *)*plVar1,0x102,0);
  sVar10 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x100,0);
  sVar11 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x101,0);
  sVar12 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x102,0);
  lVar18 = (longlong)((int)sVar4 - (int)sVar7);
  lVar17 = (longlong)((int)sVar5 - (int)sVar8);
  lVar15 = (longlong)((int)sVar6 - (int)sVar9);
  dVar19 = sqrt((double)(lVar15 * lVar15 + lVar17 * lVar17 + lVar18 * lVar18));
  lVar18 = (longlong)((int)sVar4 - (int)sVar10);
  lVar17 = (longlong)((int)sVar5 - (int)sVar11);
  lVar15 = (longlong)((int)sVar6 - (int)sVar12);
  dVar20 = sqrt((double)(lVar15 * lVar15 + lVar17 * lVar17 + lVar18 * lVar18));
  (**(code **)(*(longlong *)*plVar1 + 0x38))((longlong *)*plVar1,7);
  (**(code **)(*(longlong *)*plVar1 + 0x30))((longlong *)*plVar1,0xe);
  cVar2 = (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0xe);
  (**(code **)(*(longlong *)*plVar1 + 0x30))((longlong *)*plVar1,0x10e);
  cVar3 = (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0x10e);
  if ((cVar3 != '\0') &&
     (((iVar14 == 6 || (iVar14 == 9)) &&
      (uVar16 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,(ushort *)0x0,'\0',(short *)0x0),
      (char)uVar16 != '\x01')))) {
    if (iVar13 != 3) {
      return (int)(longlong)dVar20 < 0x4b;
    }
    if (((cVar2 != '\x01') &&
        (iVar13 = FUN_18003cd80(param_1,0,(longlong)plVar1,param_1[6],param_1[5]),
        (int)(longlong)dVar20 < 0x4b)) && ((int)(longlong)dVar19 <= iVar13)) {
      return true;
    }
  }
  return false;
}


