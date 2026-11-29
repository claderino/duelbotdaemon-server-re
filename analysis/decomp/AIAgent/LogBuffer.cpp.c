// #### module: LogBuffer.cpp   (3 functions) ####

// ===== sub_39050  FUN_180039050  size=59 =====

void FUN_180039050(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x50);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  puVar1[7] = 0;
  *puVar1 = CSideStep::vftable;
  *(undefined1 *)(puVar1 + 8) = 0;
  return;
}



// ===== sub_390A0  FUN_1800390a0  size=39 =====

undefined8 * FUN_1800390a0(undefined8 *param_1,byte param_2)

{
  *param_1 = CMoveAction::vftable;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_390E0  FUN_1800390e0  size=1840 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_1800390e0(longlong *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  int *piVar15;
  longlong lVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  longlong *plVar23;
  double dVar24;
  undefined1 auStackY_108 [32];
  ushort local_d8;
  short local_d6;
  ushort local_d4;
  undefined4 local_d2;
  undefined4 local_cc;
  int local_c8;
  char local_c4;
  int local_c0;
  int local_bc;
  short local_b8;
  ushort local_b6;
  int local_b4;
  int local_b0;
  short local_ac;
  undefined4 local_aa;
  undefined1 local_a0 [8];
  int local_98 [4];
  short sStack_88;
  short local_86;
  undefined2 uStack_84;
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_60 [12];
  ulonglong local_30;
  
  local_30 = DAT_1800b4020 ^ (ulonglong)auStackY_108;
  plVar23 = param_1 + 3;
  local_78 = 8;
  local_74 = param_2;
  local_70 = param_3;
  uVar6 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,8,0);
  local_b4 = uVar6;
  uVar7 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,9,0);
  local_a0._0_4_ = uVar7;
  uVar8 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,10,0);
  local_cc = uVar8;
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],8,0);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],9,0);
  (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],10,0);
  iVar9 = FUN_18003cd80(param_1,1,(longlong)plVar23,param_1[6],param_1[5]);
  local_98[0] = (int)(short)uVar8;
  local_6c = (int)(short)uVar7;
  local_68 = (int)(short)uVar6;
  iVar10 = local_6c - *(short *)((longlong)param_1 + 10);
  iVar18 = local_68 - (short)param_1[1];
  iVar21 = local_98[0] - *(short *)((longlong)param_1 + 0xc);
  iVar22 = iVar21 * iVar21 + iVar10 * iVar10 + iVar18 * iVar18;
  local_b0 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,0x44);
  iVar10 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,0x1d);
  local_bc = (**(code **)(*(longlong *)param_1[4] + 0x38))((longlong *)param_1[4],0x1d);
  sVar3 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,8);
  sVar4 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,9);
  sVar5 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,10);
  iVar20 = (int)sVar4 - (int)*(short *)((longlong)param_1 + 10);
  iVar21 = (int)sVar5 - (int)*(short *)((longlong)param_1 + 0xc);
  iVar18 = (int)sVar3 - (int)(short)param_1[1];
  if ((iVar20 * iVar20 + iVar21 * iVar21 + iVar18 * iVar18 < 0x15f91) || ((char)param_1[9] == '\0'))
  {
    uVar11 = FUN_18003b4e0((longlong)param_1,1,(int *)0x0,(ushort *)0x0,'\0',(short *)0x0);
    iVar18 = local_bc;
    if (((char)uVar11 != '\x01') || (*(char *)((longlong)param_1 + 0x49) != '\0')) {
      if (((local_bc != 3) && (local_bc != 6)) && (local_bc != 9)) {
        iVar9 = iVar9 * 3;
      }
      if (local_b0 <= iVar9) {
        *(short *)((longlong)param_1 + 0xe) = (short)local_b4;
        local_a0._2_4_ = 0;
        *(undefined2 *)(param_1 + 2) = local_a0._0_2_;
        local_d2 = 0;
        local_aa = 0;
        local_86 = 0;
        uStack_84 = 0;
        *(short *)((longlong)param_1 + 0x12) = (short)local_cc;
        local_d4 = 0;
        local_ac = 0;
        local_d8 = 0;
        local_b6 = 0;
        local_b0 = -9999;
        local_c8 = -1;
        local_b4 = -9999;
        uVar13 = local_74 / 100 & 0x80000001;
        if ((int)uVar13 < 0) {
          uVar13 = (uVar13 - 1 | 0xfffffffe) + 1;
        }
        *(uint *)((longlong)param_1 + 0x44) = uVar13;
        if (uVar13 == 0) {
          iVar9 = 4;
          local_c0 = 4;
        }
        else {
          local_78 = 0xc;
          iVar9 = 8;
          local_c0 = 8;
        }
        if (iVar22 < 0x11cc5) {
          iVar21 = 0xc;
          if (uVar13 == 0) {
            iVar21 = 4;
          }
          iVar20 = (**(code **)(*param_1 + 0x20))(param_1);
          FUN_18003aff0((longlong)param_1,0,iVar21,(double)(iVar20 * 100),(short *)&local_d4);
          iVar19 = (int)local_d2._2_2_ - (int)*(short *)((longlong)param_1 + 0xc);
          iVar21 = (int)(short)local_d2 - (int)*(short *)((longlong)param_1 + 10);
          iVar20 = (int)(short)local_d4 - (int)(short)param_1[1];
          if (iVar19 * iVar19 + iVar21 * iVar21 + iVar20 * iVar20 < iVar22) {
            *(uint *)((longlong)param_1 + 0x44) = (uint)(*(int *)((longlong)param_1 + 0x44) == 0);
          }
        }
        uVar17 = 0;
        iVar20 = 0;
        local_d6 = local_86;
        local_b8 = local_a0._2_2_;
        uVar6 = local_cc;
        iVar21 = local_c8;
        sVar3 = local_86;
        do {
          plVar23 = param_1 + 3;
          local_d2 = CONCAT22((short)uVar6,(short)local_d2);
          local_aa = CONCAT22((short)uVar6,(short)local_aa);
          if (iVar9 <= iVar20) {
            if (iVar20 <= local_78) {
              if (((char)param_1[8] == '\x01') && (4 < iVar20)) {
                if (iVar20 < 0xc) goto LAB_18003976d;
              }
              iVar21 = (**(code **)(*param_1 + 0x20))(param_1);
              FUN_18003aff0((longlong)param_1,0,iVar20,(double)(iVar21 * 100),(short *)&local_d4);
              iVar21 = (**(code **)(*param_1 + 0x20))(param_1);
              FUN_18003aff0((longlong)param_1,1,0,(double)(iVar21 * 100),&local_ac);
              local_a0._0_4_ = 0xffffffff;
              uVar11 = FUN_18003b4e0((longlong)param_1,1,(int *)local_a0,&local_d4,'\x01',
                                     (short *)0x0);
              if (((char)uVar11 == '\x01') && (*(char *)((longlong)param_1 + 0x49) == '\0')) {
                uVar6 = FUN_18003b320(iVar18,local_a0._0_4_);
                if ((char)uVar6 != '\x01') goto LAB_18003950e;
              }
              else {
LAB_18003950e:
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
                local_c4 = (**(code **)(*(longlong *)*plVar23 + 0x30))((longlong *)*plVar23,0x10e,0)
                ;
                sVar3 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,0x100,0);
                sVar4 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,0x101,0);
                sVar5 = (**(code **)(*(longlong *)*plVar23 + 0x38))((longlong *)*plVar23,0x102,0);
                dVar24 = sqrt((double)((longlong)(local_98[0] - sVar5) *
                                       (longlong)(local_98[0] - sVar5) +
                                       (longlong)(local_6c - sVar4) * (longlong)(local_6c - sVar4) +
                                      (longlong)(local_68 - sVar3) * (longlong)(local_68 - sVar3)));
                iVar9 = 0;
                piVar15 = local_60;
                local_a0 = (undefined1  [8])(longlong)(int)(longlong)dVar24;
                do {
                  iVar18 = *piVar15;
                  if (((((iVar10 == iVar18) &&
                        (uVar11 = FUN_18003d6a0(piVar15[2],0,(longlong)plVar23,param_1[6],param_1[5]
                                               ), (char)uVar11 == '\x01')) &&
                       ((iVar18 != 6 || ((local_c4 == '\0' || ((longlong)local_a0 < 0xc9)))))) &&
                      ((piVar15[1] < 0 || (piVar15[1] == iVar10)))) &&
                     (bVar1 = FUN_18003c050((longlong)param_1,&local_d4), !bVar1))
                  goto LAB_180039756;
                  iVar9 = iVar9 + 1;
                  piVar15 = piVar15 + 3;
                } while (iVar9 < 4);
                iVar9 = (int)(short)local_d4;
                iVar18 = (int)(short)local_d2;
                iVar21 = (int)local_d2._2_2_;
                lVar16 = (longlong)(iVar9 - local_ac);
                lVar14 = (longlong)(iVar18 - (short)local_aa);
                lVar12 = (longlong)(iVar21 - local_aa._2_2_);
                dVar24 = sqrt((double)(lVar12 * lVar12 + lVar14 * lVar14 + lVar16 * lVar16));
                iVar22 = (int)(longlong)dVar24;
                if (local_b4 < iVar22) {
                  local_b6 = local_d4;
                  local_b8 = (short)local_d2;
                  local_b4 = iVar22;
                }
                if (local_b0 < iVar22) {
                  sStack_88 = (short)param_1[1];
                  local_86 = (short)((ulonglong)param_1[1] >> 0x10);
                  lVar16 = (longlong)(iVar9 - sStack_88);
                  lVar14 = (longlong)(iVar18 - local_86);
                  lVar12 = (longlong)(iVar21 - *(short *)((longlong)param_1 + 0xc));
                  dVar24 = sqrt((double)(lVar12 * lVar12 + lVar14 * lVar14 + lVar16 * lVar16));
                  iVar18 = local_bc;
                  iVar9 = local_c0;
                  if (0x31 < (int)(longlong)dVar24) {
                    local_d8 = local_d4;
                    local_d6 = (short)local_d2;
                    uVar6 = local_cc;
                    iVar21 = iVar20;
                    sVar3 = (short)local_d2;
                    local_c8 = iVar20;
                    local_b0 = iVar22;
                    uVar17 = local_d4;
                    goto LAB_18003976d;
                  }
                }
                else {
LAB_180039756:
                  iVar18 = local_bc;
                  iVar9 = local_c0;
                }
              }
              uVar6 = local_cc;
              iVar21 = local_c8;
              sVar3 = local_d6;
              uVar17 = local_d8;
            }
          }
LAB_18003976d:
          iVar20 = iVar20 + 1;
          if (0xf < iVar20) {
            if (iVar21 < 0) {
              sVar3 = local_b8;
              uVar17 = local_b6;
            }
            *(ushort *)((longlong)param_1 + 0xe) = uVar17;
            *(short *)((longlong)param_1 + 0x12) = (short)uVar6;
            *(short *)(param_1 + 2) = sVar3;
            local_98[0] = -1;
            uVar11 = FUN_18003b4e0((longlong)param_1,1,local_98,(ushort *)((longlong)param_1 + 0xe),
                                   '\x01',(short *)0x0);
            if ((char)uVar11 == '\x01') {
              (**(code **)(*(longlong *)param_1[7] + 0x28))((longlong *)param_1[7],&DAT_1800966d0);
            }
            uVar2 = FUN_18003cd00((longlong)param_1);
            return uVar2;
          }
        } while( true );
      }
    }
  }
  return 1;
}


