// #### module: SessionBuffer.cpp   (5 functions) ####

// ===== sub_3AF40  FUN_18003af40  size=173 =====

undefined4 FUN_18003af40(longlong param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  sVar1 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),8);
  sVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),9);
  sVar3 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),10);
  if (param_2 != (short *)0x0) {
    sVar1 = *param_2;
    sVar2 = param_2[1];
  }
  iVar4 = (int)sVar3 - (int)*(short *)(param_1 + 0xc);
  iVar6 = (int)sVar2 - (int)*(short *)(param_1 + 10);
  iVar4 = iVar4 * iVar4;
  iVar5 = (int)sVar1 - (int)*(short *)(param_1 + 8);
  return CONCAT31((int3)((uint)iVar4 >> 8),90000 < iVar6 * iVar6 + iVar4 + iVar5 * iVar5);
}



// ===== sub_3AFF0  FUN_18003aff0  size=749 =====

void FUN_18003aff0(longlong param_1,int param_2,int param_3,double param_4,short *param_5)

{
  longlong *plVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  
  lVar9 = (longlong)param_2;
  if (param_5 != (short *)0x0) {
    plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
    (**(code **)(*plVar1 + 0x38))(plVar1,7);
    plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
    iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,0x1f);
    plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
    sVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,8);
    plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
    sVar3 = (**(code **)(*plVar1 + 0x38))(plVar1,9);
    plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
    sVar4 = (**(code **)(*plVar1 + 0x38))(plVar1,10);
    iVar11 = 0;
    uVar10 = (ulonglong)(param_2 == 0);
    plVar1 = *(longlong **)(param_1 + 0x18 + uVar10 * 8);
    sVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,8,0);
    plVar1 = *(longlong **)(param_1 + 0x18 + uVar10 * 8);
    sVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,9,0);
    plVar1 = *(longlong **)(param_1 + 0x18 + uVar10 * 8);
    (**(code **)(*plVar1 + 0x38))(plVar1,10,0);
    dVar12 = atan2((double)(int)(short)(sVar6 - sVar3),(double)(int)(short)(sVar5 - sVar2));
    sVar5 = (short)(int)((dVar12 * 180.0) / 3.14);
    if (sVar5 < 0) {
      sVar5 = sVar5 + 0x168;
    }
    switch(param_3) {
    case 1:
      iVar11 = 0x151;
      break;
    case 2:
      iVar11 = 0x13b;
      break;
    case 3:
      iVar11 = 0x124;
      break;
    case 4:
      iVar11 = 0x10e;
      break;
    case 5:
      iVar11 = 0xf7;
      break;
    case 6:
      iVar11 = 0xe1;
      break;
    case 7:
      iVar11 = 0xca;
      break;
    case 8:
      iVar11 = 0xb4;
      break;
    case 9:
      iVar11 = 0x9d;
      break;
    case 10:
      iVar11 = 0x87;
      break;
    case 0xb:
      iVar11 = 0x70;
      break;
    case 0xc:
      iVar11 = 0x5a;
      break;
    case 0xd:
      iVar11 = 0x44;
      break;
    case 0xe:
      iVar11 = 0x2d;
      break;
    case 0xf:
      iVar11 = 0x16;
    }
    iVar11 = sVar5 + iVar11;
    iVar8 = (int)((ulonglong)((longlong)iVar11 * 0x49f49f49) >> 0x20) - iVar11;
    iVar7 = (int)((double)iVar7 / (1000.0 / param_4));
    if (param_3 - 5U < 7) {
      iVar7 = (int)((double)iVar7 * 0.5);
    }
    dVar13 = ((double)(int)(short)((short)iVar11 +
                                  ((short)((uint)iVar8 >> 8) - (short)(iVar8 >> 0x1f)) * 0x168) *
             6.28) / 360.0;
    dVar12 = cos(dVar13);
    dVar13 = sin(dVar13);
    *param_5 = (short)(((short)(int)(dVar12 * 10.0) * iVar7) / 10) + sVar2;
    param_5[2] = sVar4;
    param_5[1] = (short)(((short)(int)(dVar13 * 10.0) * iVar7) / 10) + sVar3;
  }
  return;
}



// ===== sub_3B320  FUN_18003b320  size=59 =====

undefined4 FUN_18003b320(int param_1,int param_2)

{
  undefined8 in_RAX;
  int *piVar1;
  
  if (param_2 == -1) {
    return (int)CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  piVar1 = &DAT_1800b4144;
  while ((param_1 != piVar1[-1] || (param_2 != *piVar1))) {
    piVar1 = piVar1 + 2;
    if (0x1800b41b3 < (longlong)piVar1) {
      return 0;
    }
  }
  return 1;
}



// ===== sub_3B360  FUN_18003b360  size=372 =====

ulonglong FUN_18003b360(longlong param_1,int param_2,short *param_3)

{
  longlong *plVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ulonglong uVar8;
  longlong lVar9;
  double dVar10;
  
  lVar9 = (longlong)param_2;
  plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
  uVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,0x1d);
  if ((int)uVar8 == 9) {
    plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
    uVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,0x10e,0);
    if ((char)uVar8 == '\x01') {
      plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
      sVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,0x100,0);
      plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
      sVar3 = (**(code **)(*plVar1 + 0x38))(plVar1,0x101,0);
      plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
      sVar4 = (**(code **)(*plVar1 + 0x38))(plVar1,0x102,0);
      lVar9 = (longlong)(int)(uint)(param_2 == 0);
      plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
      sVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,8);
      plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
      sVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,9);
      plVar1 = *(longlong **)(param_1 + 0x18 + lVar9 * 8);
      sVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,10);
      if (param_3 != (short *)0x0) {
        sVar5 = *param_3;
        sVar6 = param_3[1];
        sVar7 = param_3[2];
      }
      dVar10 = sqrt((double)((longlong)((int)sVar7 - (int)sVar4) *
                             (longlong)((int)sVar7 - (int)sVar4) +
                             (longlong)((int)sVar6 - (int)sVar3) *
                             (longlong)((int)sVar6 - (int)sVar3) +
                            (longlong)((int)sVar5 - (int)sVar2) *
                            (longlong)((int)sVar5 - (int)sVar2)));
      return CONCAT71((int7)((ulonglong)(longlong)dVar10 >> 8),(int)(longlong)dVar10 < 0x47);
    }
  }
  else {
    uVar8 = uVar8 & 0xffffffffffffff00;
  }
  return uVar8;
}



// ===== sub_3B4E0  FUN_18003b4e0  size=2928 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18003b4e0(longlong param_1,int param_2,int *param_3,ushort *param_4,char param_5,short *param_6)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  short sVar15;
  double dVar16;
  undefined1 auStack_f8 [32];
  char local_d8;
  char local_d7;
  uint local_d4;
  undefined4 local_d0;
  char local_cc;
  uint local_c8;
  int local_c0 [2];
  uint local_b8 [2];
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined4 uStack_94;
  ushort *local_90;
  uint local_88 [2];
  longlong local_80;
  longlong local_78;
  uint local_70 [4];
  uint local_60 [4];
  ulonglong local_50;
  
  local_50 = DAT_1800b4020 ^ (ulonglong)auStack_f8;
  lVar13 = (longlong)param_2;
  local_70[0] = 0x3000036;
  local_70[1] = 0x3000044;
  local_70[2] = 0x500005f;
  local_60[0] = 0x50;
  local_60[1] = 0x50;
  local_60[2] = 200;
  local_90 = param_4;
  if ((param_5 == '\x01') &&
     (uVar10 = FUN_18003b360(param_1,param_2,(short *)param_4), (char)uVar10 == '\x01')) {
    if (param_6 != (short *)0x0) {
      uVar10 = 0xffffffff;
      *param_6 = -1;
      param_6[1] = -1;
      param_6[2] = -1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = -1;
    }
    return CONCAT71((int7)(uVar10 >> 8),1);
  }
  if (param_4 == (ushort *)0x0) {
    lVar12 = (longlong)(int)(uint)(param_2 == 0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar12 * 8);
    local_a8 = (**(code **)(*plVar11 + 0x38))(plVar11,8);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar12 * 8);
    local_ac = (**(code **)(*plVar11 + 0x38))(plVar11,9);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar12 * 8);
    local_b0 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
  }
  else {
    local_a8 = (uint)*param_4;
    local_b0 = (uint)param_4[2];
    local_ac = (uint)param_4[1];
  }
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  iVar5 = (**(code **)(*plVar11 + 0x38))(plVar11,0x1d);
  if ((iVar5 == 6) || (iVar5 == 9)) {
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    iVar5 = (**(code **)(*plVar11 + 0x38))(plVar11,0x10f,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    local_c0[0] = (**(code **)(*plVar11 + 0x38))(plVar11,0x113,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    local_d8 = (**(code **)(*plVar11 + 0x30))(plVar11,0x115,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    uVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,0x116,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    local_c8 = uVar6;
    local_d4 = (**(code **)(*plVar11 + 0x38))(plVar11,0x117,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    local_d0 = (**(code **)(*plVar11 + 0x38))(plVar11,0x118,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    local_d7 = (**(code **)(*plVar11 + 0x30))(plVar11,0x11a,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    plVar11 = (longlong *)(**(code **)(*plVar11 + 0x38))(plVar11,0x46);
    uVar8 = (uint)plVar11;
    if (iVar5 - 20000U < 50000) {
      if ((local_90 == (ushort *)0x0) || (local_d8 != '\x01')) {
        if (local_d7 != '\0') {
          if (param_3 != (int *)0x0) {
            lVar13 = FUN_180073480(*(longlong *)(param_1 + 0x28 + lVar13 * 8),iVar5);
            plVar11 = (longlong *)0x0;
            if (lVar13 != 0) {
              plVar11 = (longlong *)(ulonglong)*(uint *)(lVar13 + 0xc);
              *param_3 = *(uint *)(lVar13 + 0xc);
            }
          }
          if (param_6 != (short *)0x0) {
            *param_6 = (short)uVar6;
            param_6[1] = (short)local_d4;
            param_6[2] = (short)local_d0;
            return CONCAT71((uint7)(uint3)((uint)local_d0 >> 8),1);
          }
          goto LAB_18003bfef;
        }
        lVar12 = 0;
        local_c0[0] = iVar5;
        do {
          lVar14 = *(longlong *)(param_1 + 0x28 + lVar13 * 8);
          FUN_180074d50(lVar14 + 8,(longlong *)&local_a0,local_c0);
          lVar2 = CONCAT44(uStack_9c,local_a0);
          if ((lVar2 != *(longlong *)(lVar14 + 0x10)) && (lVar2 != -0x18)) {
            uVar7 = *(uint *)(lVar2 + 0x24);
            plVar11 = (longlong *)(ulonglong)uVar7;
            if ((*(uint *)((longlong)local_70 + lVar12) == uVar7) &&
               (uVar8 < *(uint *)((longlong)local_60 + lVar12))) {
              if (param_3 != (int *)0x0) {
                *param_3 = uVar7;
              }
              if (param_6 != (short *)0x0) {
                *param_6 = (short)local_c8;
                param_6[1] = (short)local_d4;
                param_6[2] = (short)local_d0;
                return CONCAT71((uint7)(uint3)((uint)local_d0 >> 8),1);
              }
              goto LAB_18003bfef;
            }
          }
          lVar12 = lVar12 + 4;
        } while (lVar12 < 0xc);
      }
      else {
        lVar12 = FUN_180073480(*(longlong *)(param_1 + 0x28 + lVar13 * 8),iVar5);
        if (lVar12 != 0) {
          lVar12 = *(longlong *)(lVar12 + 0x48);
          dVar16 = sqrt((double)((longlong)((int)(short)local_d0 - (int)(short)local_b0) *
                                 (longlong)((int)(short)local_d0 - (int)(short)local_b0) +
                                 (longlong)((int)(short)local_d4 - (int)(short)local_ac) *
                                 (longlong)((int)(short)local_d4 - (int)(short)local_ac) +
                                (longlong)((int)(short)local_c8 - (int)(short)local_a8) *
                                (longlong)((int)(short)local_c8 - (int)(short)local_a8)));
          iVar1 = *(int *)(lVar12 + 0xf4 + (longlong)local_c0[0] * 4);
          if ((iVar1 + 8 < 0x7e) &&
             (uVar7 = iVar1 + 0x12, plVar11 = (longlong *)(ulonglong)uVar7,
             (int)(longlong)dVar16 <= (int)uVar7)) {
            if (param_3 != (int *)0x0) {
              lVar13 = FUN_180073480(*(longlong *)(param_1 + 0x28 + lVar13 * 8),iVar5);
              plVar11 = (longlong *)0x0;
              if (lVar13 != 0) {
                plVar11 = (longlong *)(ulonglong)*(uint *)(lVar13 + 0xc);
                *param_3 = *(uint *)(lVar13 + 0xc);
              }
            }
            if (param_6 != (short *)0x0) {
              *param_6 = (short)local_c8;
              param_6[1] = (short)local_d4;
              param_6[2] = (short)local_d0;
              return CONCAT71((uint7)(uint3)((uint)local_d0 >> 8),1);
            }
            goto LAB_18003bfef;
          }
        }
      }
    }
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    iVar5 = (**(code **)(*plVar11 + 0x38))(plVar11,0x11b,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    local_b8[0] = (**(code **)(*plVar11 + 0x38))(plVar11,0x127,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    local_d7 = (**(code **)(*plVar11 + 0x30))(plVar11,0x12d,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    uVar7 = (**(code **)(*plVar11 + 0x38))(plVar11,0x130,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    local_c8 = uVar7;
    local_d0 = (**(code **)(*plVar11 + 0x38))(plVar11,0x133,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    local_d4 = (**(code **)(*plVar11 + 0x38))(plVar11,0x136,0);
    plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
    plVar11 = (longlong *)(**(code **)(*plVar11 + 0x30))(plVar11,0x13c,0);
    if (49999 < iVar5 - 20000U) goto LAB_18003bac5;
    if ((local_90 != (ushort *)0x0) && (local_d7 == '\x01')) {
      lVar12 = *(longlong *)(param_1 + 0x28 + lVar13 * 8);
      local_c0[0] = iVar5;
      FUN_180074d50(lVar12 + 8,(longlong *)&local_a0,local_c0);
      lVar14 = CONCAT44(uStack_9c,local_a0);
      if ((lVar14 != *(longlong *)(lVar12 + 0x10)) && (lVar14 != -0x18)) {
        lVar12 = *(longlong *)(lVar14 + 0x60);
        sVar15 = (short)local_c8;
        lVar14 = (longlong)((int)sVar15 - (int)(short)local_a8);
        dVar16 = sqrt((double)((longlong)((int)(short)local_d4 - (int)(short)local_b0) *
                               (longlong)((int)(short)local_d4 - (int)(short)local_b0) +
                               (longlong)((int)(short)local_d0 - (int)(short)local_ac) *
                               (longlong)((int)(short)local_d0 - (int)(short)local_ac) +
                              lVar14 * lVar14));
        iVar1 = *(int *)(lVar12 + 0xf4 + (longlong)(int)local_b8[0] * 4);
        if ((iVar1 + 8 < 0x7e) &&
           (uVar8 = iVar1 + 0x12, plVar11 = (longlong *)(ulonglong)uVar8,
           (int)(longlong)dVar16 <= (int)uVar8)) {
          if (param_3 != (int *)0x0) {
            lVar13 = FUN_180073480(*(longlong *)(param_1 + 0x28 + lVar13 * 8),iVar5);
            plVar11 = (longlong *)0x0;
            if (lVar13 != 0) {
              plVar11 = (longlong *)(ulonglong)*(uint *)(lVar13 + 0xc);
              *param_3 = *(uint *)(lVar13 + 0xc);
            }
          }
          if (param_6 == (short *)0x0) goto LAB_18003bfef;
          sVar4 = (short)local_d0;
          *param_6 = sVar15;
          goto LAB_18003bfdf;
        }
      }
      goto LAB_18003bac5;
    }
    if ((char)plVar11 == '\0') {
      lVar12 = 0;
      local_c0[0] = iVar5;
      do {
        lVar14 = *(longlong *)(param_1 + 0x28 + lVar13 * 8);
        FUN_180074d50(lVar14 + 8,(longlong *)&local_a0,local_c0);
        lVar2 = CONCAT44(uStack_9c,local_a0);
        if ((((lVar2 != *(longlong *)(lVar14 + 0x10)) && (lVar2 != -0x18)) &&
            (plVar11 = (longlong *)(ulonglong)*(uint *)(lVar2 + 0x24),
            *(uint *)((longlong)local_70 + lVar12) == *(uint *)(lVar2 + 0x24))) &&
           (uVar8 < *(uint *)((longlong)local_60 + lVar12))) goto LAB_18003bf11;
        lVar12 = lVar12 + 4;
      } while (lVar12 < 0xc);
      goto LAB_18003bac5;
    }
    if (param_3 != (int *)0x0) {
      lVar13 = FUN_180073480(*(longlong *)(param_1 + 0x28 + lVar13 * 8),iVar5);
      plVar11 = (longlong *)0x0;
      if (lVar13 != 0) {
        plVar11 = (longlong *)(ulonglong)*(uint *)(lVar13 + 0xc);
        *param_3 = *(uint *)(lVar13 + 0xc);
      }
    }
    if (param_6 == (short *)0x0) goto LAB_18003bfef;
    sVar4 = (short)local_d0;
    *param_6 = (short)uVar7;
LAB_18003bfdf:
    param_6[1] = sVar4;
    plVar11 = (longlong *)(ulonglong)local_d4;
    param_6[2] = (short)local_d4;
LAB_18003bfef:
    return CONCAT71((int7)((ulonglong)plVar11 >> 8),1);
  }
LAB_18003bac5:
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  uVar8 = (**(code **)(*plVar11 + 0x38))(plVar11,0x53);
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  local_b8[0] = (**(code **)(*plVar11 + 0x38))(plVar11,0x57);
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  local_cc = (**(code **)(*plVar11 + 0x30))(plVar11,0x61);
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  local_d7 = (**(code **)(*plVar11 + 0x30))(plVar11,0x5c);
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  uVar7 = (**(code **)(*plVar11 + 0x38))(plVar11,0x5d);
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  local_c8 = uVar7;
  local_d0 = (**(code **)(*plVar11 + 0x38))(plVar11,0x5e);
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  local_d4 = (**(code **)(*plVar11 + 0x38))(plVar11,0x5f);
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  local_d8 = (**(code **)(*plVar11 + 0x30))(plVar11,0x59);
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  local_c0[0] = (**(code **)(*plVar11 + 0x38))(plVar11,0x62);
  plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
  plVar11 = (longlong *)(**(code **)(*plVar11 + 0x38))(plVar11,0x44);
  uVar9 = (uint)plVar11;
  local_a0 = uVar9;
  if (uVar8 - 20000 < 50000) {
    plVar11 = (longlong *)0x0;
    if (((local_90 == (ushort *)0x0) || (local_d7 != '\x01')) || (local_d8 != '\0')) {
      if (local_cc != '\0') {
        if (local_d8 == '\0') {
          plVar11 = (longlong *)0x0;
          if (param_3 != (int *)0x0) {
            lVar13 = FUN_180073480(*(longlong *)(param_1 + 0x28 + lVar13 * 8),uVar8);
            plVar11 = (longlong *)0x0;
            if (lVar13 != 0) {
              plVar11 = (longlong *)(ulonglong)*(uint *)(lVar13 + 0xc);
              *param_3 = *(uint *)(lVar13 + 0xc);
            }
          }
          if (param_6 != (short *)0x0) {
            *param_6 = (short)uVar7;
            param_6[1] = (short)local_d0;
            param_6[2] = (short)local_d4;
            return CONCAT71((uint7)(uint3)(local_d4 >> 8),1);
          }
LAB_18003c049:
          return CONCAT71((int7)((ulonglong)plVar11 >> 8),1);
        }
        goto LAB_18003bf9a;
      }
      lVar12 = 0;
      local_b8[0] = uVar8;
      do {
        lVar14 = *(longlong *)(param_1 + 0x28 + lVar13 * 8);
        plVar11 = FUN_180074d50(lVar14 + 8,(longlong *)&local_98,(long *)local_b8);
        lVar2 = CONCAT44(uStack_94,local_98);
        if ((((lVar2 != *(longlong *)(lVar14 + 0x10)) && (lVar2 != -0x18)) &&
            (plVar11 = (longlong *)(ulonglong)*(uint *)(lVar2 + 0x24),
            *(uint *)((longlong)local_70 + lVar12) == *(uint *)(lVar2 + 0x24))) &&
           (uVar9 < *(uint *)((longlong)local_60 + lVar12))) goto LAB_18003bf11;
        lVar12 = lVar12 + 4;
      } while (lVar12 < 0xc);
    }
    else {
      lVar12 = FUN_180073480(*(longlong *)(param_1 + 0x28 + lVar13 * 8),uVar8);
      plVar11 = (longlong *)0x0;
      if (lVar12 != 0) {
        lVar12 = *(longlong *)(lVar12 + 0x48);
        sVar15 = (short)local_c8;
        lVar14 = (longlong)((int)sVar15 - (int)(short)local_a8);
        dVar16 = sqrt((double)((longlong)((int)(short)local_d4 - (int)(short)local_b0) *
                               (longlong)((int)(short)local_d4 - (int)(short)local_b0) +
                               lVar14 * lVar14 +
                              (longlong)((int)(short)local_d0 - (int)(short)local_ac) *
                              (longlong)((int)(short)local_d0 - (int)(short)local_ac)));
        iVar5 = *(int *)(lVar12 + 0xf4 + (longlong)(int)local_b8[0] * 4);
        uVar7 = iVar5 + 8;
        plVar11 = (longlong *)(ulonglong)uVar7;
        if (((int)uVar7 < 0x7e) &&
           (uVar7 = iVar5 + 0x12, plVar11 = (longlong *)(ulonglong)uVar7,
           (int)(longlong)dVar16 <= (int)uVar7)) {
          if (param_3 != (int *)0x0) {
            lVar13 = FUN_180073480(*(longlong *)(param_1 + 0x28 + lVar13 * 8),uVar8);
            plVar11 = (longlong *)0x0;
            if (lVar13 != 0) {
              plVar11 = (longlong *)(ulonglong)*(uint *)(lVar13 + 0xc);
              *param_3 = *(uint *)(lVar13 + 0xc);
            }
          }
          if (param_6 == (short *)0x0) goto LAB_18003bfef;
          sVar4 = (short)local_d0;
          *param_6 = sVar15;
          goto LAB_18003bfdf;
        }
      }
    }
  }
  local_b8[0] = 0;
  if (0 < local_c0[0]) {
    iVar5 = 0xe1;
    do {
      plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
      uVar8 = (**(code **)(*plVar11 + 0x38))(plVar11,iVar5 + -0x7e,0);
      if (uVar8 - 20000 < 50000) {
        plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
        local_cc = (**(code **)(*plVar11 + 0x30))(plVar11,iVar5,0);
        plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
        cVar3 = (**(code **)(*plVar11 + 0x30))(plVar11,iVar5 + -0x2d,0);
        plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
        local_98 = (**(code **)(*plVar11 + 0x38))(plVar11,iVar5 + -0x5a,0);
        plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
        local_d0 = (**(code **)(*plVar11 + 0x38))(plVar11,iVar5 + -0x24,0);
        plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
        local_c8 = (**(code **)(*plVar11 + 0x38))(plVar11,iVar5 + -0x1b,0);
        plVar11 = *(longlong **)(param_1 + 0x18 + lVar13 * 8);
        plVar11 = (longlong *)(**(code **)(*plVar11 + 0x38))(plVar11,iVar5 + -0x12,0);
        local_d4 = (uint)plVar11;
        sVar15 = (short)plVar11;
        if ((local_90 == (ushort *)0x0) || (cVar3 != '\x01')) {
          if (local_cc != '\0') {
            if (param_3 != (int *)0x0) {
              lVar13 = *(longlong *)(param_1 + 0x28 + lVar13 * 8);
              local_a0 = uVar8;
              plVar11 = FUN_180074d50(lVar13 + 8,&local_80,(long *)&local_a0);
              sVar15 = (short)local_d4;
              if ((local_80 != *(longlong *)(lVar13 + 0x10)) && (local_80 != -0x18)) {
                plVar11 = (longlong *)(ulonglong)*(uint *)(local_80 + 0x24);
                *param_3 = *(uint *)(local_80 + 0x24);
              }
            }
            if (param_6 != (short *)0x0) {
              param_6[2] = sVar15;
              *param_6 = (short)local_d0;
              plVar11 = (longlong *)(ulonglong)local_c8;
              param_6[1] = (short)local_c8;
            }
            goto LAB_18003c049;
          }
          lVar12 = 0;
          local_98 = uVar8;
          do {
            lVar14 = *(longlong *)(param_1 + 0x28 + lVar13 * 8);
            FUN_180074d50(lVar14 + 8,&local_80,(long *)&local_98);
            if ((((local_80 != *(longlong *)(lVar14 + 0x10)) && (local_80 != -0x18)) &&
                (*(int *)((longlong)local_70 + lVar12) == *(int *)(local_80 + 0x24))) &&
               (local_a0 < *(uint *)((longlong)local_60 + lVar12))) {
              if (param_3 != (int *)0x0) {
                local_a0 = *(uint *)(local_80 + 0x24);
                *param_3 = local_a0;
              }
              plVar11 = (longlong *)(ulonglong)local_a0;
              if (param_6 == (short *)0x0) goto LAB_18003bfef;
              *param_6 = (short)local_d0;
              sVar4 = (short)local_c8;
              goto LAB_18003bfdf;
            }
            lVar12 = lVar12 + 4;
          } while (lVar12 < 0xc);
        }
        else {
          lVar12 = *(longlong *)(param_1 + 0x28 + lVar13 * 8);
          local_88[0] = uVar8;
          FUN_180074d50(lVar12 + 8,&local_78,(long *)local_88);
          if ((local_78 != *(longlong *)(lVar12 + 0x10)) && (local_78 != -0x18)) {
            lVar12 = *(longlong *)(local_78 + 0x60);
            dVar16 = sqrt((double)((longlong)((int)(short)local_d4 - (int)(short)local_b0) *
                                   (longlong)((int)(short)local_d4 - (int)(short)local_b0) +
                                   (longlong)((int)(short)local_c8 - (int)(short)local_ac) *
                                   (longlong)((int)(short)local_c8 - (int)(short)local_ac) +
                                  (longlong)((int)(short)local_d0 - (int)(short)local_a8) *
                                  (longlong)((int)(short)local_d0 - (int)(short)local_a8)));
            iVar1 = *(int *)(lVar12 + 0xf4 + (longlong)(int)local_98 * 4);
            if ((iVar1 + 8 < 0x7e) &&
               (uVar7 = iVar1 + 0x12, plVar11 = (longlong *)(ulonglong)uVar7,
               (int)(longlong)dVar16 <= (int)uVar7)) {
              if (param_3 != (int *)0x0) {
                lVar13 = FUN_180073480(*(longlong *)(param_1 + 0x28 + lVar13 * 8),uVar8);
                plVar11 = (longlong *)0x0;
                if (lVar13 != 0) {
                  plVar11 = (longlong *)(ulonglong)*(uint *)(lVar13 + 0xc);
                  *param_3 = *(uint *)(lVar13 + 0xc);
                }
              }
              if (param_6 != (short *)0x0) {
                *param_6 = (short)local_d0;
                param_6[1] = (short)local_c8;
                param_6[2] = (short)local_d4;
                return CONCAT71((uint7)(uint3)(local_d4 >> 8),1);
              }
              goto LAB_18003bfef;
            }
          }
        }
      }
      iVar5 = iVar5 + 1;
      local_b8[0] = local_b8[0] + 1;
      plVar11 = (longlong *)(ulonglong)local_b8[0];
    } while ((int)local_b8[0] < local_c0[0]);
  }
LAB_18003bf9a:
  return (ulonglong)plVar11 & 0xffffffffffffff00;
LAB_18003bf11:
  if (param_3 != (int *)0x0) {
    *param_3 = (int)plVar11;
  }
  if (param_6 == (short *)0x0) goto LAB_18003bfef;
  sVar4 = (short)local_d0;
  *param_6 = (short)local_c8;
  goto LAB_18003bfdf;
}


