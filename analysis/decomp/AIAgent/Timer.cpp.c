// #### module: Timer.cpp   (6 functions) ####

// ===== sub_38290  FUN_180038290  size=55 =====

void FUN_180038290(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x40);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *puVar1 = CRunAway::vftable;
  return;
}



// ===== sub_382E0  FUN_1800382e0  size=445 =====

int FUN_1800382e0(undefined8 *param_1,float param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  
  iVar3 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,8);
  iVar3 = iVar3 - *param_3;
  iVar4 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,9);
  iVar4 = iVar4 - param_3[1];
  iVar5 = (**(code **)(*(longlong *)param_1[1] + 0x38))((longlong *)param_1[1],8);
  sVar1 = *param_3;
  iVar6 = (**(code **)(*(longlong *)param_1[1] + 0x38))((longlong *)param_1[1],9);
  sVar2 = param_3[1];
  iVar8 = iVar4 - (iVar6 - sVar2);
  iVar9 = iVar3 - (iVar5 - sVar1);
  if ((iVar9 != 0) && (iVar8 != 0)) {
    dVar11 = sqrt((double)(iVar4 * iVar4 + iVar3 * iVar3));
    dVar12 = sqrt((double)(iVar8 * iVar8 + iVar9 * iVar9));
    fVar13 = (350.0 - (float)dVar11) / (float)dVar12;
    iVar8 = (int)((float)iVar8 * fVar13);
    iVar9 = (int)((float)iVar9 * fVar13);
  }
  iVar7 = (int)((float)iVar4 * param_2);
  iVar10 = (int)((float)-iVar3 * param_2);
  if (0 < iVar10 * (iVar6 - sVar2) + iVar7 * (iVar5 - sVar1)) {
    iVar7 = -iVar7;
    iVar10 = -iVar10;
  }
  dVar11 = atan2((double)(int)(short)((short)iVar10 + ((short)iVar8 - (short)iVar4)),
                 (double)(int)(short)((short)iVar7 + ((short)iVar9 - (short)iVar3)));
  iVar3 = (int)((dVar11 * 180.0) / 3.14);
  if ((short)iVar3 < 0) {
    iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),(short)iVar3 + 0x168);
  }
  return iVar3;
}



// ===== sub_384A0  FUN_1800384a0  size=457 =====

void FUN_1800384a0(longlong *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 local_res8;
  undefined2 local_resc;
  undefined4 local_res20;
  
  uVar1 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
  uVar2 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
  local_res20 = CONCAT22(uVar2,uVar1);
  uVar1 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
  (**(code **)(*(longlong *)param_1[4] + 0x38))();
  FUN_18003cd80(param_1,0,(longlong)(param_1 + 3),param_1[6],param_1[5]);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x44);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
  iVar3 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
  local_res8 = (undefined4)param_1[1];
  local_resc = *(undefined2 *)((longlong)param_1 + 0xc);
  iVar4 = FUN_1800382e0(param_1 + 3,1.5,(short *)&local_res8);
  fVar6 = ((float)(int)(short)iVar4 * 3.141592) / 180.0;
  iVar4 = (**(code **)(*param_1 + 0x20))(param_1);
  *(undefined4 *)((longlong)param_1 + 0xe) = local_res20;
  *(undefined2 *)((longlong)param_1 + 0x12) = uVar1;
  fVar7 = (float)(int)((float)(iVar4 * iVar3) / 5.0);
  fVar5 = cosf(fVar6);
  *(short *)((longlong)param_1 + 0xe) =
       *(short *)((longlong)param_1 + 0xe) + (short)(int)(fVar5 * fVar7);
  fVar6 = sinf(fVar6);
  *(short *)(param_1 + 2) = (short)param_1[2] + (short)(int)(fVar6 * fVar7);
  FUN_18003cd00((longlong)param_1);
  return;
}



// ===== sub_38670  FUN_180038670  size=55 =====

void FUN_180038670(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x40);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *puVar1 = CSeekTargetBehindSummoned::vftable;
  return;
}



// ===== sub_386C0  FUN_1800386c0  size=1715 =====

undefined1 FUN_1800386c0(longlong *param_1)

{
  ushort *puVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  double dVar22;
  double dVar23;
  undefined4 local_res8;
  int local_a8;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  longlong local_90;
  undefined4 local_88;
  undefined4 local_78;
  undefined4 local_68;
  undefined4 local_64;
  longlong local_60;
  
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1d);
  iVar11 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
  local_9c = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
  sVar4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
  uVar12 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
  local_98 = uVar12;
  sVar5 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
  local_a0 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
  local_94 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x100,0);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x101,0);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x102,0);
  local_64 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x100,0);
  local_68 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x101,0);
  local_88 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x102,0);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
  (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0xe);
  (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0xe);
  (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0x10e,0);
  cVar2 = (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0x10e,0);
  if (cVar2 == '\0') {
    uVar3 = FUN_18003cd00((longlong)param_1);
    return uVar3;
  }
  if (iVar11 == 9) {
    *(short *)((longlong)param_1 + 0x12) = (short)uVar12;
    puVar1 = (ushort *)((longlong)param_1 + 0xe);
    iVar11 = (**(code **)(*param_1 + 0x20))(param_1);
    if (puVar1 != (ushort *)0x0) {
      (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7,0);
      iVar13 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f,0);
      sVar6 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8,0);
      sVar7 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9,0);
      local_res8 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10,0);
      sVar8 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8,0);
      sVar9 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
      (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
      dVar22 = atan2((double)(int)(short)(sVar9 - sVar7),(double)(int)(short)(sVar8 - sVar6));
      sVar8 = (short)(int)((dVar22 * 180.0) / 3.14);
      if (sVar8 < 0) {
        sVar8 = sVar8 + 0x168;
      }
      iVar16 = sVar8 + 0x5a;
      iVar17 = (int)((ulonglong)((longlong)iVar16 * 0x49f49f49) >> 0x20) - iVar16;
      iVar11 = (int)((double)iVar13 / (1000.0 / (double)(iVar11 * 100)));
      dVar23 = ((double)(int)(short)(((short)((uint)iVar17 >> 8) - (short)(iVar17 >> 0x1f)) * 0x168
                                    + (short)iVar16) * 6.28) / 360.0;
      dVar22 = cos(dVar23);
      dVar23 = sin(dVar23);
      *puVar1 = (short)(((short)(int)(dVar22 * 10.0) * iVar11) / 10) + sVar6;
      *(short *)((longlong)param_1 + 0x12) = (short)local_res8;
      *(short *)(param_1 + 2) = (short)(((short)(int)(dVar23 * 10.0) * iVar11) / 10) + sVar7;
    }
    iVar11 = (int)(short)local_a0;
    iVar13 = (int)sVar5;
    lVar18 = (longlong)((int)(short)uVar12 - (int)(short)local_94);
    dVar22 = sqrt((double)(lVar18 * lVar18 + (longlong)(sVar4 - iVar11) * (longlong)(sVar4 - iVar11)
                          + (longlong)((short)local_9c - iVar13) *
                            (longlong)((short)local_9c - iVar13)));
    local_9c = 0;
    local_60 = (longlong)dVar22;
    uVar10 = local_res8._2_2_;
    do {
      iVar17 = -1;
      lVar18 = (longlong)local_9c;
      iVar16 = 999999999;
      local_a0 = 0;
      iVar20 = 0;
      local_a8 = -1;
      local_90 = lVar18;
      do {
        *(short *)((longlong)param_1 + 0x12) = (short)local_98;
        iVar14 = (**(code **)(*param_1 + 0x20))(param_1);
        FUN_18003aff0((longlong)param_1,0,iVar20,(double)(iVar14 * 100),(short *)puVar1);
        if (lVar18 == 0) {
          uVar15 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,puVar1,'\x01',(short *)0x0);
          if ((char)uVar15 != '\x01') goto LAB_180038b98;
        }
        else {
LAB_180038b98:
          FUN_18003cbe0((longlong *)param_1[3],(longlong *)param_1[4],&local_a0);
          uVar12 = *(undefined4 *)puVar1;
          lVar21 = (longlong)((short)uVar12 - iVar13);
          local_78._2_2_ = (short)((uint)uVar12 >> 0x10);
          iVar17 = (int)local_78._2_2_;
          lVar19 = (longlong)((int)*(short *)((longlong)param_1 + 0x12) - (int)(short)local_94);
          lVar18 = (longlong)((int)(short)local_88 - (int)(short)local_94);
          local_78 = uVar12;
          dVar22 = sqrt((double)(lVar18 * lVar18 +
                                 (longlong)((short)local_68 - iVar11) *
                                 (longlong)((short)local_68 - iVar11) +
                                (longlong)((short)local_64 - iVar13) *
                                (longlong)((short)local_64 - iVar13)));
          if (0x4b < (int)(longlong)dVar22) {
            dVar22 = sqrt((double)(lVar19 * lVar19 +
                                   (longlong)(iVar17 - iVar11) * (longlong)(iVar17 - iVar11) +
                                  lVar21 * lVar21));
            if (((int)(longlong)dVar22 <= (int)local_60) && (local_a0 < iVar16)) {
              local_res8._2_2_ = *puVar1;
              uVar10 = *(ushort *)(param_1 + 2);
              lVar18 = local_90;
              iVar16 = local_a0;
              local_a8 = iVar20;
              iVar17 = iVar20;
              goto LAB_180038c9c;
            }
          }
          lVar18 = local_90;
          iVar17 = local_a8;
        }
LAB_180038c9c:
        iVar20 = iVar20 + 1;
      } while (iVar20 < 0x10);
      if (-1 < iVar17) {
        *(ushort *)(param_1 + 2) = uVar10;
        *puVar1 = local_res8._2_2_;
        *(short *)((longlong)param_1 + 0x12) = (short)local_98;
        break;
      }
      local_9c = local_9c + 1;
    } while (local_9c < 2);
  }
  uVar15 = FUN_180038d80((longlong)param_1);
  if ((char)uVar15 == '\0') {
    return 1;
  }
  uVar3 = 0;
  cVar2 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0x40);
  if (((cVar2 != '\0') ||
      (cVar2 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0xe),
      cVar2 != '\0')) ||
     (iVar11 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x26),
     iVar11 == 1)) {
    uVar3 = 1;
  }
  uVar15 = FUN_1800416e0((longlong *)param_1[3]);
  if ((int)uVar15 != 0) {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== sub_38D80  FUN_180038d80  size=707 =====

ulonglong FUN_180038d80(longlong param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  ulonglong extraout_RAX;
  int iVar16;
  int iVar17;
  double dVar18;
  
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),0x1d);
  iVar11 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))
                     (*(longlong **)(param_1 + 0x20),0x1d);
  sVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),8);
  sVar3 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),9);
  sVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),10);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),8);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),9);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))(*(longlong **)(param_1 + 0x20),10);
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),0x100,0);
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),0x101,0);
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),0x102,0);
  sVar5 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))
                    (*(longlong **)(param_1 + 0x20),0x100,0);
  sVar6 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))
                    (*(longlong **)(param_1 + 0x20),0x101,0);
  sVar7 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))
                    (*(longlong **)(param_1 + 0x20),0x102,0);
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),7);
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))(*(longlong **)(param_1 + 0x18),0xe);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x30))(*(longlong **)(param_1 + 0x20),0xe);
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))(*(longlong **)(param_1 + 0x18),0x10e,0);
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x30))
                    (*(longlong **)(param_1 + 0x20),0x10e,0);
  sVar8 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),8);
  sVar9 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),9);
  sVar10 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),10);
  iVar17 = (int)sVar9 - (int)*(short *)(param_1 + 10);
  iVar16 = (int)sVar10 - (int)*(short *)(param_1 + 0xc);
  iVar12 = (int)sVar8 - (int)*(short *)(param_1 + 8);
  uVar13 = iVar12 * iVar12;
  uVar15 = (ulonglong)uVar13;
  if (((((int)(iVar17 * iVar17 + iVar16 * iVar16 + uVar13) < 0x15f91) && (cVar1 != '\0')) &&
      (iVar11 == 9)) &&
     (uVar15 = FUN_18003b4e0(param_1,0,(int *)0x0,(ushort *)0x0,'\0',(short *)0x0),
     (char)uVar15 != '\x01')) {
    uVar14 = FUN_18003cbe0(*(longlong **)(param_1 + 0x18),*(longlong **)(param_1 + 0x20),(int *)0x0)
    ;
    dVar18 = sqrt((double)((longlong)((int)sVar2 - (int)sVar5) * (longlong)((int)sVar2 - (int)sVar5)
                           + (longlong)((int)sVar4 - (int)sVar7) *
                             (longlong)((int)sVar4 - (int)sVar7) +
                          (longlong)((int)sVar3 - (int)sVar6) * (longlong)((int)sVar3 - (int)sVar6))
                 );
    uVar15 = extraout_RAX;
    if ((0x4b < (int)(longlong)dVar18) && ((char)uVar14 == '\0')) {
      return CONCAT71((int7)(extraout_RAX >> 8),1);
    }
  }
  return uVar15 & 0xffffffffffffff00;
}


