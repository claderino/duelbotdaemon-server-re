// #### module: LogFile.cpp   (15 functions) ####

// ===== sub_33B10  FUN_7ff6b4b63b10  size=360 =====

bool FUN_7ff6b4b63b10(longlong param_1,longlong *param_2)

{
  bool bVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  int local_res10 [2];
  int local_res18 [2];
  float local_res20 [2];
  ulonglong local_38 [2];
  
  if ((param_2 == (longlong *)0x0) || (1 < (int)param_2[1] - 3U)) {
    return false;
  }
  lVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  iVar6 = 0;
  local_38[0] = 0;
  if ((int)param_2[1] == 3) {
    uVar3 = (**(code **)(*param_2 + 8))(param_2);
LAB_7ff6b4b63bcb:
    lVar4 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),uVar3);
    if (lVar4 != 0) {
      if ((*(short *)(lVar4 + 2) != 0) || (*(char *)(lVar4 + 0xb2) != '\x01'))
      goto LAB_7ff6b4b63c5f;
      if (*(longlong *)(param_1 + 0x468) != 0) {
        plVar5 = (longlong *)(*(longlong *)(param_1 + 0x468) + 0x40);
        do {
          lVar4 = *plVar5;
          if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) == lVar2)) {
            if (((lVar4 != 0) &&
                (((iVar6 = (int)uVar3, iVar6 != 0 && ((iVar6 == 500 || (iVar6 == DAT_7ff6b4befdfc)))
                  ) || (*(char *)(lVar4 + 0x328) != '\x01')))) && (*(char *)(lVar4 + 0x350) == '\0')
               ) {
              plVar5 = FUN_7ff6b4b63de0(param_1);
              return plVar5 != (longlong *)0x0;
            }
            break;
          }
          iVar6 = iVar6 + 1;
          plVar5 = plVar5 + 1;
        } while (iVar6 < 4);
      }
    }
    bVar1 = false;
  }
  else {
    uVar3 = 0;
    if ((int)param_2[1] != 4) goto LAB_7ff6b4b63bcb;
    local_res10[0] = 0;
    local_res18[0] = 0;
    local_res20[0] = 0.0;
    if (param_2[9] == 0) goto LAB_7ff6b4b63bcb;
    FUN_7ff6b4b62c70((longlong)param_2,local_res10,local_res20,local_38,local_res18);
    if (local_res10[0] != 1) {
      uVar3 = local_38[0];
      goto LAB_7ff6b4b63bcb;
    }
LAB_7ff6b4b63c5f:
    bVar1 = true;
  }
  return bVar1;
}



// ===== sub_33C80  FUN_7ff6b4b63c80  size=202 =====

ulonglong FUN_7ff6b4b63c80(longlong param_1,float *param_2,undefined2 *param_3,longlong param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  plVar4 = *(longlong **)(param_1 + 0x468);
  iVar5 = 0;
  *param_3 = 0;
  if (plVar4 != (longlong *)0x0) {
    plVar4 = plVar4 + 8;
    do {
      lVar3 = *plVar4;
      if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x18) == param_4)) {
        if (lVar3 != 0) {
          sVar1 = *(short *)(lVar3 + 0x2d2);
          sVar2 = *(short *)(lVar3 + 0x2d4);
          *param_2 = (float)(int)*(short *)(lVar3 + 0x2d0);
          param_2[1] = (float)(int)sVar1;
          param_2[2] = (float)(int)sVar2;
          *param_3 = 8;
          return 1;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      plVar4 = plVar4 + 1;
    } while (iVar5 < 4);
  }
  return (ulonglong)plVar4 & 0xffffffffffffff00;
}



// ===== sub_33D50  FUN_7ff6b4b63d50  size=133 =====

longlong * FUN_7ff6b4b63d50(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (*(longlong *)(param_1 + 0x468) == 0) {
    return (longlong *)0x0;
  }
  iVar2 = 0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x468) + 0x40);
  while ((plVar4 = (longlong *)*plVar3, plVar4 == (longlong *)0x0 ||
         (plVar4[3] != *(longlong *)(param_1 + 0x18)))) {
    iVar2 = iVar2 + 1;
    plVar3 = plVar3 + 1;
    if (3 < iVar2) {
      return (longlong *)0x0;
    }
  }
  if (plVar4 == (longlong *)0x0) {
    return (longlong *)0x0;
  }
  lVar1 = (**(code **)(*plVar4 + 0x28))(plVar4);
  if (lVar1 == 0) {
    plVar4 = (longlong *)0x0;
  }
  return plVar4;
}



// ===== sub_33DE0  FUN_7ff6b4b63de0  size=133 =====

longlong * FUN_7ff6b4b63de0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (*(longlong *)(param_1 + 0x468) == 0) {
    return (longlong *)0x0;
  }
  iVar2 = 0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x468) + 0x40);
  while ((plVar4 = (longlong *)*plVar3, plVar4 == (longlong *)0x0 ||
         (plVar4[3] != *(longlong *)(param_1 + 0x10)))) {
    iVar2 = iVar2 + 1;
    plVar3 = plVar3 + 1;
    if (3 < iVar2) {
      return (longlong *)0x0;
    }
  }
  if (plVar4 == (longlong *)0x0) {
    return (longlong *)0x0;
  }
  lVar1 = (**(code **)(*plVar4 + 0x48))(plVar4);
  if (lVar1 == 0) {
    plVar4 = (longlong *)0x0;
  }
  return plVar4;
}



// ===== sub_33E70  FUN_7ff6b4b63e70  size=47 =====

ulonglong FUN_7ff6b4b63e70(longlong param_1)

{
  ulonglong in_RAX;
  longlong *plVar1;
  
  if (*(int *)(param_1 + 0x20) != 2) {
    plVar1 = FUN_7ff6b4b63de0(param_1);
    in_RAX = 0;
    if (plVar1 != (longlong *)0x0) {
      return (ulonglong)(*(char *)((longlong)plVar1 + 0x351) == '\0');
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_33EA0  FUN_7ff6b4b63ea0  size=443 =====

undefined8 FUN_7ff6b4b63ea0(longlong param_1,longlong *param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  float fVar9;
  short local_res10 [4];
  short local_res18 [4];
  int local_res20 [2];
  float local_58;
  int local_54;
  ulonglong local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  
  if (param_2 == (longlong *)0x0) {
    return 0;
  }
  bVar1 = FUN_7ff6b4b63b10(param_1,param_2);
  if (((bVar1) && (plVar4 = FUN_7ff6b4b63de0(param_1), plVar4 != (longlong *)0x0)) &&
     (lVar7 = plVar4[6], lVar7 != 0)) {
    fVar9 = 0.0;
    uVar8 = 0;
    local_38 = 0.0;
    local_34 = 0.0;
    local_30 = 0.0;
    local_res18[0] = 0;
    uVar5 = FUN_7ff6b4b63c80(param_1,&local_38,local_res18,*(longlong *)(param_1 + 0x10));
    if ((char)uVar5 != '\0') {
      local_res10[0] = (short)uVar8;
      local_48 = fVar9;
      local_44 = fVar9;
      local_40 = fVar9;
      if ((int)param_2[1] == 3) {
        iVar3 = (**(code **)(*param_2 + 8))(param_2);
        uVar5 = FUN_7ff6b4b3e2e0(lVar7,iVar3);
        if (5 < (int)uVar5) {
          return 2;
        }
      }
      else {
        if ((int)param_2[1] != 4) {
          return 0;
        }
        local_res20[0] = (int)uVar8;
        if (param_2[9] == uVar8) {
          return 2;
        }
        local_58 = fVar9;
        local_54 = local_res20[0];
        local_50 = uVar8;
        uVar6 = FUN_7ff6b4b62c70((longlong)param_2,&local_54,&local_58,&local_50,local_res20);
        if ((char)uVar6 == '\0') {
          return 2;
        }
      }
      lVar7 = (**(code **)(*param_2 + 0x10))(param_2);
      if (lVar7 != 0) {
        lVar7 = (**(code **)(*param_2 + 0x10))(param_2);
        uVar5 = FUN_7ff6b4b63c80(param_1,&local_48,local_res10,lVar7);
        if ((char)uVar5 == '\0') {
          return 2;
        }
        fVar9 = sqrtf((local_34 - local_44) * (local_34 - local_44) +
                      (local_38 - local_48) * (local_38 - local_48) +
                      (local_30 - local_40) * (local_30 - local_40));
        sVar2 = (**(code **)(*param_2 + 0x18))(param_2);
        if ((float)((int)sVar2 + (int)local_res10[0] + (int)local_res18[0]) < fVar9) {
          return 1;
        }
      }
      return 0;
    }
  }
  return 2;
}



// ===== sub_34060  FUN_7ff6b4b64060  size=331 =====

longlong FUN_7ff6b4b64060(longlong param_1,char *param_2,char *param_3,char *param_4)

{
  short sVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  float local_18;
  float local_14;
  float local_10;
  
  if ((*(char *)(param_1 + 0x80) == '\0') || (*(longlong *)(param_1 + 0x468) == 0)) {
    lVar3 = param_1 + 0x250;
  }
  else {
    iVar5 = 0;
    plVar2 = (longlong *)(*(longlong *)(param_1 + 0x468) + 0x40);
    do {
      lVar3 = *plVar2;
      if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x18) == *(longlong *)(param_1 + 0x10))) {
        if (lVar3 != 0) {
          local_18 = (float)(int)*(short *)(lVar3 + 0x2d0);
          local_14 = (float)(int)*(short *)(lVar3 + 0x2d2);
          local_10 = (float)(int)*(short *)(lVar3 + 0x2d4);
          sVar1 = (**(code **)(*(longlong *)(param_1 + 0x408) + 0x18))(param_1 + 0x408);
          uVar4 = FUN_7ff6b4b5a890(*(longlong *)(param_1 + 0x468),*(longlong *)(param_1 + 0x10),
                                   &local_18,(float)(sVar1 + 8),param_2,param_3,param_4);
          if ((char)uVar4 == '\0') {
            return param_1 + 0x250;
          }
          return param_1 + 0x408;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      plVar2 = plVar2 + 1;
    } while (iVar5 < 4);
    lVar3 = 0;
  }
  return lVar3;
}



// ===== sub_34530  FUN_7ff6b4b64530  size=170 =====

undefined8 FUN_7ff6b4b64530(longlong param_1,longlong param_2)

{
  longlong *in_RAX;
  undefined8 uVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  if (*(longlong *)(param_1 + 0x468) != 0) {
    in_RAX = FUN_7ff6b4b63d50(param_1);
    iVar2 = 0;
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0x468) + 0x40);
    do {
      lVar4 = *plVar3;
      if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) == param_2)) goto LAB_7ff6b4b6457c;
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar2 < 4);
    lVar4 = 0;
LAB_7ff6b4b6457c:
    if ((in_RAX != (longlong *)0x0) && (lVar4 != 0)) {
      in_RAX = (longlong *)FUN_7ff6b4b49340(*(longlong *)(param_1 + 0x468),(longlong)in_RAX,lVar4);
      if ((char)in_RAX != '\0') {
        *(longlong *)(param_1 + 0x388) = param_2;
        *(longlong *)(param_1 + 0x3e0) = param_2;
        uVar1 = (**(code **)(*(longlong *)(param_1 + 0x358) + 0x18))();
        *(longlong *)(param_1 + 0x310) = param_2;
        *(int *)(param_1 + 0x318) = (int)(short)uVar1;
        return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



// ===== sub_345E0  FUN_7ff6b4b645e0  size=142 =====

void FUN_7ff6b4b645e0(longlong param_1,longlong param_2,undefined8 param_3)

{
  short sVar1;
  longlong lVar2;
  longlong local_res8;
  
  lVar2 = DAT_7ff6b4bfbfb8;
  *(longlong *)(param_1 + 0x340) = param_2;
  *(undefined8 *)(param_1 + 0x348) = param_3;
  lVar2 = (**(code **)(**(longlong **)(lVar2 + 0x4a0) + 0x70))
                    (*(longlong **)(lVar2 + 0x4a0),param_3);
  if (lVar2 != 0) {
    local_res8 = lVar2;
    sVar1 = FUN_7ff6b4b4d290(&local_res8,param_2);
    *(short *)(param_1 + 0x350) = sVar1;
    *(longlong *)(param_1 + 0x2e0) = param_2;
    *(int *)(param_1 + 0x2e8) = (int)sVar1;
  }
  lVar2 = FUN_7ff6b4b64860(param_1,param_1 + 800);
  *(longlong *)(param_1 + 0x168) = lVar2;
  return;
}



// ===== sub_34670  FUN_7ff6b4b64670  size=159 =====

void FUN_7ff6b4b64670(longlong param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x84);
  if (iVar1 == 5) {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x84) = iVar1;
  iVar1 = 0;
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    iVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 8))();
  }
  if ((param_2 == 0) || (iVar1 == (int)param_2)) {
    *(undefined8 *)(param_1 + 0x28) = 0;
    return;
  }
  uVar2 = 0;
  piVar3 = (int *)(param_1 + 0x30);
  while ((*piVar3 == 0 || (*piVar3 != (int)param_2))) {
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
    if (0x13 < uVar2) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x30 + (longlong)(int)uVar2 * 4) = 0;
  return;
}



// ===== sub_34710  FUN_7ff6b4b64710  size=335 =====

longlong FUN_7ff6b4b64710(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0x18);
      return param_1 + 0x88;
    }
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0xb0) = 1;
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 0x20);
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0x28);
      return param_1 + 0xa8;
    }
    if (iVar1 == 3) {
      *(undefined4 *)(param_1 + 0xe0) = 3;
      *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_2 + 0x28);
      *(undefined2 *)(param_1 + 0x108) = *(undefined2 *)(param_2 + 0x30);
      return param_1 + 0xd8;
    }
    if (iVar1 == 4) {
      *(undefined4 *)(param_1 + 0x118) = 4;
      *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x18);
      *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x20);
      *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_2 + 0x30);
      *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_2 + 0x38);
      *(undefined2 *)(param_1 + 0x14c) = *(undefined2 *)(param_2 + 0x3c);
      *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_2 + 0x40);
      *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_2 + 0x48);
      *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_2 + 0x50);
      return param_1 + 0x110;
    }
  }
  return 0;
}



// ===== sub_34860  FUN_7ff6b4b64860  size=335 =====

longlong FUN_7ff6b4b64860(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x178) = 0;
      *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_2 + 0x18);
      return param_1 + 0x170;
    }
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x198) = 1;
      *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_2 + 0x20);
      *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_2 + 0x28);
      return param_1 + 400;
    }
    if (iVar1 == 3) {
      *(undefined4 *)(param_1 + 0x1c8) = 3;
      *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x1d8) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(param_2 + 0x28);
      *(undefined2 *)(param_1 + 0x1f0) = *(undefined2 *)(param_2 + 0x30);
      return param_1 + 0x1c0;
    }
    if (iVar1 == 4) {
      *(undefined4 *)(param_1 + 0x200) = 4;
      *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_2 + 0x18);
      *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_2 + 0x20);
      *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_2 + 0x30);
      *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_2 + 0x38);
      *(undefined2 *)(param_1 + 0x234) = *(undefined2 *)(param_2 + 0x3c);
      *(undefined8 *)(param_1 + 0x238) = *(undefined8 *)(param_2 + 0x40);
      *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_2 + 0x48);
      *(undefined8 *)(param_1 + 0x248) = *(undefined8 *)(param_2 + 0x50);
      return param_1 + 0x1f8;
    }
  }
  return 0;
}



// ===== sub_41A80  FUN_7ff6b4b71a80  size=486 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b71a80(undefined8 param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_8c8 [32];
  char cVar8;
  wchar_t local_878 [8];
  wchar_t local_868 [263];
  wchar_t awStack_65a [265];
  wchar_t local_448 [264];
  wchar_t local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_8c8;
  _wsplitpath_s(param_2,local_878,3,awStack_65a + 1,0x104,local_238,0x104,local_448,0x104);
  lVar5 = -1;
  pwVar7 = local_878;
  do {
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    wVar1 = *pwVar7;
    pwVar7 = pwVar7 + 1;
  } while (wVar1 != L'\0');
  if (lVar5 == -2) {
    GetCurrentDirectoryW(0x104,local_868);
    uVar6 = 0xffffffffffffffff;
    pwVar7 = local_868;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    wcsncat(local_868,L"\\",0x104 - (~uVar6 - 1));
    uVar6 = 0xffffffffffffffff;
    pwVar7 = local_868;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    wcsncat(local_868,param_2,0x104 - (~uVar6 - 1));
    FUN_7ff6b4b71a80(param_1,local_868);
  }
  else {
    lVar5 = -1;
    pwVar7 = awStack_65a;
    do {
      pwVar7 = pwVar7 + 1;
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
    } while (*pwVar7 != L'\0');
    iVar4 = ~(uint)lVar5 - 1;
    if (1 < iVar4) {
      awStack_65a[iVar4] = L'\0';
      cVar8 = (char)awStack_65a + '\x02';
      FUN_7ff6b4b657c0(local_868,0x104,L"%s%s",local_878);
      FUN_7ff6b4b71a80(param_1,local_868);
      BVar2 = CreateDirectoryW(local_868,(LPSECURITY_ATTRIBUTES)0x0);
      if (BVar2 == 0) {
        DVar3 = GetLastError();
        if (DVar3 != 0xb7) {
          pwVar7 = L"== CRASH == ASSERT CRASH";
          FUN_7ff6b4b65bd0(0,L"source\\LogFile.cpp",0xe5,L"== CRASH == ASSERT CRASH",cVar8);
          FUN_7ff6b4b64ff0(L"source\\LogFile.cpp",0xe5,L"== CRASH == ASSERT CRASH",pwVar7);
          FUN_7ff6b4b6ba10("source\\LogFile.cpp",0xe5,L"",pwVar7);
        }
      }
    }
  }
  return;
}



// ===== sub_41C80  FUN_7ff6b4b71c80  size=188 =====

void FUN_7ff6b4b71c80(longlong param_1,longlong param_2)

{
  __time64_t _Var1;
  ulonglong local_18;
  undefined8 uStack_10;
  
  _Var1 = _time64((__time64_t *)0x0);
  if ((0 < *(int *)(param_1 + 0xb8)) &&
     (*(longlong *)(param_1 + 0xe8) + *(longlong *)(param_1 + 0xf0) < _Var1)) {
    FUN_7ff6b4b71d40(param_1);
    *(longlong *)(param_1 + 0xe8) = *(longlong *)(param_1 + 0xe8) + *(longlong *)(param_1 + 0xf0);
  }
  while (param_2 != 0) {
    if (*(char *)(param_2 + 0x8c) == '\0') {
      local_18 = *(ulonglong *)(param_2 + 0x68);
      uStack_10 = *(undefined8 *)(param_2 + 0x70);
      FUN_7ff6b4b71f00(param_1,*(int *)(param_2 + 0x78),&local_18,*(wchar_t **)(param_2 + 0x80),
                       *(uint *)(param_2 + 0x88),(LPCWSTR)(param_2 + 0x8e));
    }
    if (*(int *)(param_1 + 8) < 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
    }
  }
  FUN_7ff6b4b71d40(param_1);
  return;
}



// ===== sub_41D40  FUN_7ff6b4b71d40  size=435 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b71d40(longlong param_1)

{
  HANDLE hFile;
  int iVar1;
  undefined1 auStackY_298 [32];
  DWORD local_258 [2];
  tm local_250;
  wchar_t local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_298;
  local_258[0] = 0;
  if (0 < *(int *)(param_1 + 0xc0)) {
    _localtime64_s(&local_250,(__time64_t *)(param_1 + 0xe8));
    FUN_7ff6b4b717c0(param_1,(longlong)&local_250,local_228);
    hFile = CreateFileW(local_228,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffffffffffff) {
      iVar1 = 1;
      do {
        Sleep(100);
        hFile = CreateFileW(local_228,0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
        if (hFile != (HANDLE)0xffffffffffffffff) goto LAB_7ff6b4b71e60;
        iVar1 = iVar1 + 1;
      } while (iVar1 < 100);
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
      GetLastError();
      FUN_7ff6b4b64ff0(L"source\\LogFile.cpp",0x12d,
                       L"[log], file create error, fname:%s, error:%d, trycount:%d",local_228);
    }
    else {
LAB_7ff6b4b71e60:
      wcsncpy((wchar_t *)(param_1 + 0x300),local_228,0x104);
      local_258[1] = 0;
      SetFilePointer(hFile,0,(PLONG)(local_258 + 1),2);
      WriteFile(hFile,*(LPCVOID *)(param_1 + 200),*(DWORD *)(param_1 + 0xc0),local_258,
                (LPOVERLAPPED)0x0);
      CloseHandle(hFile);
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  return;
}


