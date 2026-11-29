// #### module: DelayedRelease.cpp   (6 functions) ####

// ===== sub_34EF0  FUN_180034ef0  size=125 =====

void FUN_180034ef0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)param_1[1];
  if (plVar3 == (longlong *)0x0) {
    param_1[1] = param_3;
    *param_1 = param_2;
  }
  else {
    LOCK();
    plVar1 = plVar3 + 1;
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
      param_1[1] = param_3;
      *param_1 = param_2;
    }
    else {
      param_1[1] = param_3;
      *param_1 = param_2;
    }
  }
  return;
}



// ===== sub_34F80  FUN_180034f80  size=55 =====

void FUN_180034f80(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x40);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *puVar1 = CEscapeCorner::vftable;
  return;
}



// ===== sub_34FD0  FUN_180034fd0  size=1603 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180034fd0(longlong *param_1)

{
  ushort uVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *piVar13;
  byte bVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  longlong *plVar19;
  longlong lVar20;
  double dVar21;
  undefined1 auStackY_108 [32];
  ushort local_d8;
  short local_d6;
  int local_d4;
  ushort local_cc;
  short local_ca;
  short local_c8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8 [4];
  undefined4 local_a8;
  undefined4 local_98;
  int local_94;
  longlong local_90;
  int local_88 [2];
  longlong local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_60 [12];
  ulonglong local_30;
  
  local_30 = DAT_1800b4020 ^ (ulonglong)auStackY_108;
  plVar19 = param_1 + 3;
  uVar7 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,8);
  local_74 = uVar7;
  local_98 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,9);
  uVar8 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,10);
  local_c0 = uVar8;
  local_78 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
  local_6c = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
  local_70 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
  (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x1f);
  local_68 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x44);
  lVar20 = (longlong)local_68;
  sVar4 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,8);
  sVar5 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,9);
  sVar6 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,10);
  iVar17 = (int)sVar6 - (int)*(short *)((longlong)param_1 + 0xc);
  iVar18 = (int)sVar5 - (int)*(short *)((longlong)param_1 + 10);
  local_d4 = (int)sVar4 - (int)(short)param_1[1];
  local_d4 = local_d4 * local_d4;
  if (iVar18 * iVar18 + iVar17 * iVar17 + local_d4 < 0x15f91) {
LAB_18003512b:
    uVar10 = CONCAT71((uint7)(uint3)((uint)local_d4 >> 8),1);
  }
  else {
    iVar17 = -1;
    *(short *)(param_1 + 2) = (short)local_98;
    *(short *)((longlong)param_1 + 0xe) = (short)uVar7;
    *(short *)((longlong)param_1 + 0x12) = (short)uVar8;
    local_94 = 9999;
    local_c4 = -1;
    iVar18 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x1d);
    lVar15 = (longlong)iVar18;
    (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
    uVar11 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,(ushort *)0x0,'\x01',(short *)0x0);
    local_bc = 0;
    local_d6 = local_a8._2_2_;
    local_d8 = (ushort)local_a8;
    local_90 = lVar20;
    local_80 = lVar15;
    do {
      local_d4 = 0;
      iVar18 = local_bc;
      do {
        plVar19 = param_1 + 3;
        local_c8 = (short)uVar8;
        iVar9 = (**(code **)(*param_1 + 0x20))(param_1);
        FUN_18003aff0((longlong)param_1,0,local_d4,(double)(iVar9 * 100),(short *)&local_cc);
        if ((((lVar15 == 3) || (lVar15 == 6)) || (lVar15 == 9)) && (lVar20 < 200)) {
          dVar21 = sqrt((double)((longlong)((int)local_c8 - (int)(short)local_70) *
                                 (longlong)((int)local_c8 - (int)(short)local_70) +
                                 (longlong)((int)local_ca - (int)(short)local_6c) *
                                 (longlong)((int)local_ca - (int)(short)local_6c) +
                                (longlong)((int)(short)local_cc - (int)(short)local_78) *
                                (longlong)((int)(short)local_cc - (int)(short)local_78)));
          if (local_68 <= (int)(longlong)dVar21) goto LAB_180035270;
        }
        else {
LAB_180035270:
          iVar17 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x1d);
          local_b8[0] = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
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
          cVar2 = (**(code **)(*(longlong *)*plVar19 + 0x30))((longlong *)*plVar19,0x10e,0);
          sVar4 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x100,0);
          sVar5 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x101,0);
          sVar6 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x102,0);
          lVar20 = (longlong)((int)(short)uVar8 - (int)sVar6);
          dVar21 = sqrt((double)(lVar20 * lVar20 +
                                 (longlong)((int)(short)local_98 - (int)sVar5) *
                                 (longlong)((int)(short)local_98 - (int)sVar5) +
                                (longlong)((int)(short)local_74 - (int)sVar4) *
                                (longlong)((int)(short)local_74 - (int)sVar4)));
          iVar9 = 0;
          piVar13 = local_60;
          do {
            iVar18 = *piVar13;
            if ((((iVar17 == iVar18) &&
                 (uVar12 = FUN_18003d6a0(piVar13[2],0,(longlong)(param_1 + 3),param_1[6],param_1[5])
                 , (char)uVar12 == '\x01')) &&
                ((iVar18 != 6 || ((cVar2 == '\0' || ((int)(longlong)dVar21 < 0xc9)))))) &&
               ((piVar13[1] < 0 || (piVar13[1] == iVar17)))) {
              bVar3 = FUN_18003c050((longlong)param_1,&local_cc);
              iVar18 = local_bc;
              if (!bVar3) goto LAB_1800354f9;
            }
            iVar18 = local_bc;
            iVar9 = iVar9 + 1;
            piVar13 = piVar13 + 3;
          } while (iVar9 < 4);
          local_88[0] = -1;
          if ((local_bc == 0) &&
             (uVar12 = FUN_18003b4e0((longlong)param_1,1,local_88,&local_cc,'\x01',(short *)0x0),
             (char)uVar12 == '\x01')) {
            if (local_88[0] != -1) {
              piVar13 = &DAT_1800b4144;
              do {
                if ((local_b8[0] == piVar13[-1]) && (local_88[0] == *piVar13)) goto LAB_1800354f9;
                piVar13 = piVar13 + 2;
              } while ((longlong)piVar13 < 0x1800b41b4);
              goto LAB_180035466;
            }
          }
          else {
LAB_180035466:
            sVar4 = local_ca;
            uVar1 = local_cc;
            lVar20 = param_1[1];
            local_a8._2_2_ = (short)((ulonglong)lVar20 >> 0x10);
            iVar17 = (int)local_a8._2_2_;
            lVar16 = (longlong)((int)(short)local_cc - (int)(short)lVar20);
            lVar15 = (longlong)((int)local_c8 - (int)*(short *)((longlong)param_1 + 0xc));
            local_a8 = (int)lVar20;
            dVar21 = sqrt((double)(lVar15 * lVar15 +
                                   (longlong)(local_ca - iVar17) * (longlong)(local_ca - iVar17) +
                                  lVar16 * lVar16));
            if ((int)(longlong)dVar21 < local_94) {
              local_d6 = sVar4;
              local_c4 = local_d4;
              local_d8 = uVar1;
              lVar15 = local_80;
              lVar20 = local_90;
              iVar17 = local_d4;
              local_94 = (int)(longlong)dVar21;
              uVar8 = local_c0;
              goto LAB_18003550b;
            }
          }
LAB_1800354f9:
          lVar15 = local_80;
          lVar20 = local_90;
          iVar17 = local_c4;
          uVar8 = local_c0;
        }
LAB_18003550b:
        plVar19 = param_1 + 3;
        local_d4 = local_d4 + 1;
      } while (local_d4 < 0x10);
      if (-1 < iVar17) {
        *(short *)(param_1 + 2) = local_d6;
        *(ushort *)((longlong)param_1 + 0xe) = local_d8;
        *(short *)((longlong)param_1 + 0x12) = (short)uVar8;
        local_b8[0] = -1;
        uVar11 = FUN_18003b4e0((longlong)param_1,1,local_b8,(ushort *)((longlong)param_1 + 0xe),
                               '\x01',(short *)0x0);
        if ((char)uVar11 == '\x01') {
          (**(code **)(*(longlong *)param_1[7] + 0x28))((longlong *)param_1[7],&DAT_1800962b0);
        }
        break;
      }
      if ((char)uVar11 != '\x01') goto LAB_18003512b;
      local_bc = iVar18 + 1;
    } while (local_bc < 2);
    bVar14 = 0;
    cVar2 = (**(code **)(*(longlong *)*plVar19 + 0x30))((longlong *)*plVar19,0x40);
    if (((cVar2 != '\0') ||
        (cVar2 = (**(code **)(*(longlong *)*plVar19 + 0x30))((longlong *)*plVar19,0xe),
        cVar2 != '\0')) ||
       (iVar17 = (**(code **)(*(longlong *)*plVar19 + 0x38))((longlong *)*plVar19,0x26), iVar17 == 1
       )) {
      bVar14 = 1;
    }
    uVar11 = FUN_1800416e0((longlong *)*plVar19);
    if ((int)uVar11 != 0) {
      bVar14 = 1;
    }
    uVar10 = (ulonglong)bVar14;
  }
  return uVar10;
}



// ===== sub_35620  FUN_180035620  size=55 =====

void FUN_180035620(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x40);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *puVar1 = CGotoSummoned::vftable;
  return;
}



// ===== sub_35670  FUN_180035670  size=1396 =====

undefined1 FUN_180035670(longlong *param_1)

{
  short *psVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined2 uVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  double dVar21;
  double dVar22;
  undefined4 local_res8;
  short sStack_66;
  
  iVar13 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1d);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
  uVar4 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
  sVar5 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x100,0);
  sVar6 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x101,0);
  sVar7 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x102,0);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x100,0);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x101,0);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x102,0);
  (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
  (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0xe);
  (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0xe);
  cVar2 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0x10e,0);
  (**(code **)(*(longlong *)param_1[4] + 0x30))((longlong *)param_1[4],0x10e,0);
  if (cVar2 == '\0') {
    uVar3 = FUN_18003cd00((longlong)param_1);
    return uVar3;
  }
  if ((iVar13 != 9) && (iVar13 != 6)) {
    return 1;
  }
  *(undefined2 *)((longlong)param_1 + 0x12) = uVar4;
  psVar1 = (short *)((longlong)param_1 + 0xe);
  iVar13 = (**(code **)(*param_1 + 0x20))(param_1);
  if (psVar1 != (short *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],7);
    iVar14 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x1f);
    sVar8 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],8);
    sVar9 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],9);
    uVar10 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],10);
    sVar11 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8);
    sVar12 = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9);
    (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10);
    dVar21 = atan2((double)(int)(short)(sVar12 - sVar9),(double)(int)(short)(sVar11 - sVar8));
    sVar11 = (short)(int)((dVar21 * 180.0) / 3.14);
    if (sVar11 < 0) {
      sVar11 = sVar11 + 0x168;
    }
    iVar18 = sVar11 + 0x10e;
    iVar19 = (int)((ulonglong)((longlong)iVar18 * 0x49f49f49) >> 0x20) - iVar18;
    iVar13 = (int)((double)iVar14 / (1000.0 / (double)(iVar13 * 100)));
    dVar22 = ((double)(int)(short)(((short)((uint)iVar19 >> 8) - (short)(iVar19 >> 0x1f)) * 0x168 +
                                  (short)iVar18) * 6.28) / 360.0;
    dVar21 = cos(dVar22);
    dVar22 = sin(dVar22);
    *psVar1 = (short)(((short)(int)(dVar21 * 10.0) * iVar13) / 10) + sVar8;
    *(undefined2 *)((longlong)param_1 + 0x12) = uVar10;
    *(short *)(param_1 + 2) = (short)(((short)(int)(dVar22 * 10.0) * iVar13) / 10) + sVar9;
  }
  local_res8 = 0;
  local_res8._2_2_ = 0;
  local_res8._0_2_ = 0;
  uVar10 = local_res8._2_2_;
  sVar8 = (short)local_res8;
  while( true ) {
    iVar14 = -1;
    iVar13 = 99999;
    iVar18 = 0;
    do {
      *(undefined2 *)((longlong)param_1 + 0x12) = uVar4;
      iVar19 = (**(code **)(*param_1 + 0x20))(param_1);
      FUN_18003aff0((longlong)param_1,0,iVar18,(double)(iVar19 * 100),psVar1);
      if ((local_res8 != 0) ||
         (uVar15 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,(ushort *)0x0,'\0',psVar1),
         (char)uVar15 != '\x01')) {
        lVar20 = (longlong)((int)(short)*(undefined4 *)psVar1 - (int)sVar5);
        sStack_66 = (short)((uint)*(undefined4 *)psVar1 >> 0x10);
        lVar16 = (longlong)((int)*(short *)((longlong)param_1 + 0x12) - (int)sVar7);
        dVar21 = sqrt((double)(lVar16 * lVar16 +
                               (longlong)((int)sStack_66 - (int)sVar6) *
                               (longlong)((int)sStack_66 - (int)sVar6) + lVar20 * lVar20));
        if ((int)(longlong)dVar21 < iVar13) {
          sVar8 = *psVar1;
          uVar10 = (undefined2)param_1[2];
          iVar13 = (int)(longlong)dVar21;
          iVar14 = iVar18;
        }
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < 0x10);
    if (-1 < iVar14) break;
    local_res8 = local_res8 + 1;
    if (0 < local_res8) {
LAB_180035b4f:
      uVar17 = FUN_180035bf0((longlong)param_1);
      if ((char)uVar17 == '\0') {
        return 1;
      }
      uVar3 = 0;
      cVar2 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0x40);
      if (((cVar2 != '\0') ||
          (cVar2 = (**(code **)(*(longlong *)param_1[3] + 0x30))((longlong *)param_1[3],0xe),
          cVar2 != '\0')) ||
         (iVar13 = (**(code **)(*(longlong *)param_1[3] + 0x38))((longlong *)param_1[3],0x26),
         iVar13 == 1)) {
        uVar3 = 1;
      }
      uVar15 = FUN_1800416e0((longlong *)param_1[3]);
      if ((int)uVar15 != 0) {
        uVar3 = 1;
      }
      return uVar3;
    }
  }
  *psVar1 = sVar8;
  *(undefined2 *)(param_1 + 2) = uVar10;
  *(undefined2 *)((longlong)param_1 + 0x12) = uVar4;
  goto LAB_180035b4f;
}



// ===== sub_35BF0  FUN_180035bf0  size=648 =====

ulonglong FUN_180035bf0(longlong param_1)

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
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  
  iVar11 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                     (*(longlong **)(param_1 + 0x18),0x1d);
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
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),7);
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))(*(longlong **)(param_1 + 0x18),0xe);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x30))(*(longlong **)(param_1 + 0x20),0xe);
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))
                    (*(longlong **)(param_1 + 0x18),0x10e,0);
  (**(code **)(**(longlong **)(param_1 + 0x20) + 0x30))(*(longlong **)(param_1 + 0x20),0x10e,0);
  sVar8 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),8);
  sVar9 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),9);
  sVar10 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),10);
  iVar16 = (int)sVar9 - (int)*(short *)(param_1 + 10);
  iVar15 = (int)sVar10 - (int)*(short *)(param_1 + 0xc);
  iVar12 = (int)sVar8 - (int)*(short *)(param_1 + 8);
  uVar13 = iVar12 * iVar12;
  uVar14 = (ulonglong)uVar13;
  if (((((int)(iVar16 * iVar16 + iVar15 * iVar15 + uVar13) < 0x15f91) || (iVar11 == 6)) &&
      (cVar1 != '\0')) && ((iVar11 == 9 || (iVar11 == 6)))) {
    dVar17 = sqrt((double)((longlong)((int)sVar3 - (int)sVar6) * (longlong)((int)sVar3 - (int)sVar6)
                           + (longlong)((int)sVar2 - (int)sVar5) *
                             (longlong)((int)sVar2 - (int)sVar5) +
                          (longlong)((int)sVar4 - (int)sVar7) * (longlong)((int)sVar4 - (int)sVar7))
                 );
    uVar14 = (ulonglong)dVar17;
    if ((iVar11 == 9) || (iVar11 == 6)) {
      return CONCAT71((int7)(uVar14 >> 8),5 < (int)uVar14);
    }
  }
  return uVar14 & 0xffffffffffffff00;
}


