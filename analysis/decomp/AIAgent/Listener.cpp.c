// #### module: Listener.cpp   (5 functions) ####

// ===== sub_3D4F0  FUN_18003d4f0  size=429 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18003d4f0(uint param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  byte bVar5;
  uint *puVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_108 [32];
  uint local_c8 [28];
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStackY_108;
  lVar8 = param_3;
  if (param_1 == 0) {
    lVar8 = param_4;
  }
  local_c8[1] = 0x100005e;
  local_c8[2] = 3;
  local_c8[3] = 0x3000053;
  local_c8[4] = 5;
  local_c8[5] = 0x500005d;
  local_c8[6] = 2;
  local_c8[7] = 0x200005f;
  local_c8[8] = 8;
  local_c8[9] = 0x800005a;
  local_c8[10] = 6;
  local_c8[0xb] = 0x600005a;
  local_c8[0xc] = 9;
  local_c8[0xd] = 0x9000053;
  local_c8[0xe] = 3;
  local_c8[0xf] = 0x300004d;
  local_c8[0x10] = 5;
  local_c8[0x11] = 0x500005e;
  local_c8[0x12] = 6;
  local_c8[0x13] = 0x6000037;
  local_c8[0x14] = 7;
  local_c8[0x15] = 0x7000062;
  local_c8[0x16] = 7;
  local_c8[0x17] = 0x700004b;
  local_c8[0x18] = 9;
  local_c8[0x19] = 0x9000052;
  plVar2 = (longlong *)(**(code **)(**(longlong **)(param_2 + (longlong)(int)param_1 * 8) + 0x38))()
  ;
  iVar7 = 0;
  puVar6 = local_c8 + 1;
  plVar3 = plVar2;
  do {
    if ((uint)plVar2 == puVar6[-1]) {
      plVar4 = (longlong *)((ulonglong)(*puVar6 & 0xffffff) * 0x20 + *(longlong *)(lVar8 + 0x60));
      if (plVar4 != (longlong *)0x0) {
        plVar3 = (longlong *)*plVar4;
        bVar5 = 0;
        if (plVar3 != (longlong *)plVar4[1]) {
          do {
            lVar1 = *plVar3;
            plVar3 = plVar3 + 1;
            bVar5 = bVar5 | *(byte *)(lVar1 + 0x39);
          } while (plVar3 != (longlong *)plVar4[1]);
          if ((bVar5 != 0) &&
             ((*puVar6 != 0x700004b ||
              (plVar3 = (longlong *)FUN_18003d6a0(0x700004c,param_1,param_2,param_3,param_4),
              (char)plVar3 != '\0')))) {
            return CONCAT71((int7)((ulonglong)plVar3 >> 8),1);
          }
        }
      }
    }
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 2;
    if (0xc < iVar7) {
      return (ulonglong)plVar3 & 0xffffffffffffff00;
    }
  } while( true );
}



// ===== sub_3D6A0  FUN_18003d6a0  size=617 =====

ulonglong FUN_18003d6a0(int param_1,uint param_2,longlong param_3,longlong param_4,longlong param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong in_RAX;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  longlong *plVar13;
  int local_res8 [2];
  uint local_res10;
  longlong local_res18;
  longlong *local_res20;
  longlong local_68;
  longlong local_60;
  ulonglong local_58 [3];
  
  iVar12 = -1;
  uVar5 = (ulonglong)(int)param_2;
  if (param_1 == -1) {
    return in_RAX & 0xffffffffffffff00;
  }
  plVar4 = *(longlong **)(param_3 + uVar5 * 8);
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = (longlong *)param_4;
  local_58[0] = uVar5;
  iVar2 = (**(code **)(*plVar4 + 0x38))(plVar4,0x53);
  lVar11 = 0;
  uVar6 = uVar5;
  if (iVar2 < 1) {
LAB_18003d74e:
    lVar7 = local_res18;
    plVar4 = *(longlong **)(local_res18 + uVar5 * 8);
    iVar2 = (**(code **)(*plVar4 + 0x38))(plVar4,0x62);
    iVar9 = 0;
    if (0 < iVar2) {
      while( true ) {
        plVar4 = *(longlong **)(lVar7 + (longlong)(int)uVar6 * 8);
        iVar3 = (**(code **)(*plVar4 + 0x38))(plVar4,iVar9 + 99,0);
        if (0 < iVar3) {
          iVar8 = -1;
          lVar7 = 0;
          local_res8[0] = iVar3;
          if ((int)uVar6 == 0) {
            FUN_180074d50(param_5 + 8,&local_68,local_res8);
            plVar4 = (longlong *)param_5;
            lVar10 = local_68;
          }
          else {
            FUN_180074d50((longlong)(local_res20 + 1),&local_60,local_res8);
            plVar4 = local_res20;
            lVar10 = local_60;
          }
          if (lVar10 != plVar4[2]) {
            lVar7 = lVar10 + 0x18;
          }
          if (lVar7 != 0) {
            iVar8 = *(int *)(lVar7 + 0xc);
          }
          if (iVar8 == param_1) goto LAB_18003d889;
          lVar7 = local_res18;
        }
        iVar9 = iVar9 + 1;
        if (iVar2 <= iVar9) break;
        uVar6 = (ulonglong)local_res10;
      }
    }
    uVar5 = local_58[0];
    plVar4 = *(longlong **)(lVar7 + local_58[0] * 8);
    plVar4 = (longlong *)(**(code **)(*plVar4 + 0x38))(plVar4,0x1d);
    if (((int)plVar4 == 6) || ((int)plVar4 == 9)) {
      plVar4 = *(longlong **)(lVar7 + uVar5 * 8);
      iVar2 = (**(code **)(*plVar4 + 0x38))(plVar4,0x10f,0);
      uVar1 = local_res10;
      if (0 < iVar2) {
        uVar5 = (ulonglong)(int)local_res10;
        iVar9 = -1;
        lVar7 = 0;
        plVar13 = (longlong *)param_5;
        if (local_res10 != 0) {
          plVar13 = local_res20;
        }
        local_res8[0] = iVar2;
        plVar4 = FUN_180074d50((longlong)(plVar13 + 1),(longlong *)local_58,local_res8);
        if (local_58[0] != plVar13[2]) {
          lVar7 = local_58[0] + 0x18;
        }
        if (lVar7 != 0) {
          iVar9 = *(int *)(lVar7 + 0xc);
        }
        if (iVar9 == param_1) goto LAB_18003d889;
      }
      plVar4 = *(longlong **)(local_res18 + uVar5 * 8);
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x38))(plVar4,0x11b,0);
      local_res8[0] = (int)plVar4;
      if (0 < local_res8[0]) {
        if (uVar1 != 0) {
          param_5 = (longlong)local_res20;
        }
        plVar4 = FUN_180074d50((longlong)(param_5 + 8),(longlong *)local_58,local_res8);
        if (local_58[0] != *(ulonglong *)(param_5 + 0x10)) {
          lVar11 = local_58[0] + 0x18;
        }
        if (lVar11 != 0) {
          iVar12 = *(int *)(lVar11 + 0xc);
        }
        if (iVar12 == param_1) goto LAB_18003d889;
      }
    }
    uVar5 = (ulonglong)plVar4 & 0xffffffffffffff00;
  }
  else {
    iVar9 = -1;
    lVar7 = 0;
    if (param_2 == 0) {
      param_4 = param_5;
    }
    local_res8[0] = iVar2;
    plVar4 = FUN_180074d50(param_4 + 8,&local_68,local_res8);
    if (local_68 != *(longlong *)(param_4 + 0x10)) {
      lVar7 = local_68 + 0x18;
    }
    if (lVar7 != 0) {
      iVar9 = *(int *)(lVar7 + 0xc);
    }
    if (iVar9 != param_1) {
      uVar6 = (ulonglong)local_res10;
      goto LAB_18003d74e;
    }
LAB_18003d889:
    uVar5 = CONCAT71((int7)((ulonglong)plVar4 >> 8),1);
  }
  return uVar5;
}



// ===== sub_3D910  FUN_18003d910  size=575 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18003d910(uint param_1,longlong param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  byte bVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStackY_148 [32];
  uint local_108 [44];
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStackY_148;
  lVar8 = param_3;
  if (param_1 == 0) {
    lVar8 = param_4;
  }
  local_108[0] = 1;
  local_108[1] = 0x100003d;
  local_108[2] = 3;
  local_108[3] = 0x3000038;
  local_108[4] = 5;
  local_108[5] = 0x5000045;
  local_108[6] = 2;
  local_108[7] = 0x2000040;
  local_108[8] = 8;
  local_108[9] = 0x8000040;
  local_108[10] = 6;
  local_108[0xb] = 0x6000044;
  local_108[0xc] = 9;
  local_108[0xd] = 0x900003f;
  local_108[0xe] = 7;
  local_108[0xf] = 0x700004d;
  local_108[0x10] = 1;
  local_108[0x11] = 0x100005e;
  local_108[0x12] = 3;
  local_108[0x13] = 0x3000053;
  local_108[0x14] = 5;
  local_108[0x15] = 0x500005d;
  local_108[0x16] = 2;
  local_108[0x17] = 0x200005f;
  local_108[0x18] = 8;
  local_108[0x19] = 0x800005a;
  local_108[0x1a] = 6;
  local_108[0x1b] = 0x600005a;
  local_108[0x1c] = 9;
  local_108[0x1d] = 0x9000053;
  local_108[0x1e] = 3;
  local_108[0x1f] = 0x300004d;
  local_108[0x20] = 5;
  local_108[0x21] = 0x500005e;
  local_108[0x22] = 6;
  local_108[0x23] = 0x6000037;
  local_108[0x24] = 7;
  local_108[0x25] = 0x7000062;
  local_108[0x26] = 7;
  local_108[0x27] = 0x700004b;
  local_108[0x28] = 9;
  local_108[0x29] = 0x9000052;
  plVar3 = (longlong *)(**(code **)(**(longlong **)(param_2 + (longlong)(int)param_1 * 8) + 0x38))()
  ;
  lVar7 = 0;
  plVar4 = plVar3;
  do {
    if ((uint)plVar3 == local_108[lVar7 * 2]) {
      uVar1 = local_108[lVar7 * 2 + 1];
      plVar5 = (longlong *)((ulonglong)(uVar1 & 0xffffff) * 0x20 + *(longlong *)(lVar8 + 0x60));
      if (plVar5 != (longlong *)0x0) {
        plVar4 = (longlong *)*plVar5;
        bVar6 = 0;
        if (plVar4 != (longlong *)plVar5[1]) {
          do {
            lVar2 = *plVar4;
            plVar4 = plVar4 + 1;
            bVar6 = bVar6 | *(byte *)(lVar2 + 0x39);
          } while (plVar4 != (longlong *)plVar5[1]);
          if ((bVar6 != 0) &&
             (((plVar4 = (longlong *)
                         FUN_1800416e0(*(longlong **)(param_2 + (longlong)(int)param_1 * 8)),
               uVar1 != 0x700004b || ((int)plVar4 == 0)) ||
              (plVar4 = (longlong *)FUN_18003d6a0(0x700004c,param_1,param_2,param_3,param_4),
              (char)plVar4 != '\0')))) {
            return CONCAT71((int7)((ulonglong)plVar4 >> 8),1);
          }
        }
      }
    }
    lVar7 = lVar7 + 1;
    if (0x14 < lVar7) {
      return (ulonglong)plVar4 & 0xffffffffffffff00;
    }
  } while( true );
}



// ===== sub_3DB50  FUN_18003db50  size=105 =====

undefined8 * FUN_18003db50(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  plVar1 = param_1 + 1;
  *param_1 = CMoveHandler::vftable;
  if (((param_1[1] != 0) && (plVar1 != (longlong *)0x0)) &&
     (puVar2 = (undefined8 *)*plVar1, puVar2 != (undefined8 *)0x0)) {
    (**(code **)*puVar2)(puVar2,1);
    *plVar1 = 0;
  }
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_3DBC0  FUN_18003dbc0  size=395 =====

void FUN_18003dbc0(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  short sStackX_a;
  
  plVar1 = (longlong *)(param_1 + 8);
  if (*(longlong *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
  }
  cVar4 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))(*(longlong **)(param_1 + 0x10),0xe);
  if (cVar4 == '\0') {
    if (*(int *)(param_1 + 0x40) == 2) {
      plVar2 = (longlong *)*plVar1;
      iVar9 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if (iVar9 + (*(int *)((longlong)plVar2 + 0x14) - param_2) < 1) goto LAB_18003dd21;
    }
    lVar10 = *plVar1;
    sVar5 = (**(code **)(**(longlong **)(lVar10 + 0x18) + 0x38))(*(longlong **)(lVar10 + 0x18),8);
    sVar6 = (**(code **)(**(longlong **)(lVar10 + 0x18) + 0x38))(*(longlong **)(lVar10 + 0x18),9);
    sVar7 = (**(code **)(**(longlong **)(lVar10 + 0x18) + 0x38))(*(longlong **)(lVar10 + 0x18),10);
    uVar8 = *(undefined4 *)(*plVar1 + 0xe);
    lVar11 = (longlong)((int)(short)uVar8 - (int)sVar5);
    sStackX_a = (short)((uint)uVar8 >> 0x10);
    lVar10 = (longlong)((int)*(short *)(*plVar1 + 0x12) - (int)sVar7);
    if (lVar10 * lVar10 +
        (longlong)((int)sStackX_a - (int)sVar6) * (longlong)((int)sStackX_a - (int)sVar6) +
        lVar11 * lVar11 < 9) {
LAB_18003dd21:
      FUN_18003de50(param_1);
      return;
    }
  }
  else {
    plVar2 = (longlong *)*plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x50))(plVar2,param_2);
      if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
        lVar10 = **(longlong **)(param_1 + 0x38);
        uVar8 = (**(code **)(*(longlong *)*plVar1 + 0x18))();
        (**(code **)(lVar10 + 0x18))(*(undefined8 *)(param_1 + 0x38),uVar8);
      }
      *(undefined4 *)(param_1 + 0x40) = 5;
      if ((plVar1 != (longlong *)0x0) &&
         (puVar3 = (undefined8 *)*plVar1, puVar3 != (undefined8 *)0x0)) {
        (**(code **)*puVar3)(puVar3,1);
        *plVar1 = 0;
      }
    }
  }
  return;
}


