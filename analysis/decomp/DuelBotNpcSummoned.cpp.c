// #### module: DuelBotNpcSummoned.cpp   (19 functions) ####

// ===== sub_1CFB0  FUN_7ff6b4b4cfb0  size=722 =====

void FUN_7ff6b4b4cfb0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  int iVar6;
  char unaff_BL;
  undefined8 uVar7;
  float fVar8;
  
  if (*(longlong *)(param_1 + 0x2d8) < 1) {
    return;
  }
  if (*(char *)(param_1 + 0x408) == '\0') goto LAB_7ff6b4b4d1c9;
  lVar3 = *(longlong *)(param_1 + 0x3b0);
  if ((lVar3 != 0) &&
     (fVar8 = *(float *)(lVar3 + 0xc) - 0.1, *(float *)(lVar3 + 0xc) = fVar8, fVar8 < 0.0)) {
    FUN_7ff6b4b649b0(param_1 + 0x388,0);
    FUN_7ff6b4b4e380(param_1);
  }
  lVar3 = (**(code **)(*(longlong *)(param_1 + 0x6e0) + 0x10))(param_1 + 0x6e0);
  if (lVar3 != 0) {
    lVar3 = (**(code **)(*(longlong *)(param_1 + 0x6e0) + 0x10))(param_1 + 0x6e0);
    iVar6 = 0;
    plVar4 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar1 = *plVar4;
      if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == lVar3)) {
        if (lVar1 != 0) {
          if (((*(longlong *)(param_1 + 8) == 0) ||
              (cVar2 = FUN_7ff6b4b49bd0(param_1), cVar2 != '\x01')) ||
             (*(longlong *)(param_1 + 800) == 0)) goto LAB_7ff6b4b4d07d;
          iVar6 = 0;
          plVar4 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
          goto LAB_7ff6b4b4d0f0;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      plVar4 = plVar4 + 1;
    } while (iVar6 < 4);
    FUN_7ff6b4b64a80(param_1 + 0x388);
LAB_7ff6b4b4d075:
    FUN_7ff6b4b4e380(param_1);
  }
  goto LAB_7ff6b4b4d07d;
  while( true ) {
    iVar6 = iVar6 + 1;
    plVar4 = plVar4 + 1;
    if (3 < iVar6) break;
LAB_7ff6b4b4d0f0:
    lVar3 = *plVar4;
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x18) == *(longlong *)(param_1 + 800))) {
      if ((lVar3 != 0) &&
         (uVar7 = FUN_7ff6b4b49340(*(longlong *)(param_1 + 8),lVar3,lVar1), (char)uVar7 == '\0'))
      goto LAB_7ff6b4b4d075;
      break;
    }
  }
LAB_7ff6b4b4d07d:
  if ((*(longlong *)(param_1 + 0x4f0) != 0) &&
     (lVar3 = (**(code **)(**(longlong **)(param_1 + 0x4f0) + 0x10))(), lVar3 != 0)) {
    if (*(longlong *)(param_1 + 0x4f0) == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = (**(code **)(**(longlong **)(param_1 + 0x4f0) + 0x10))();
    }
    iVar6 = 0;
    plVar4 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar1 = *plVar4;
      if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == lVar3)) {
        if (lVar1 != 0) {
          lVar3 = FUN_7ff6b4b49c40(param_1);
          if (((lVar3 == 0) || (*(char *)(lVar3 + 0x32a) != '\0')) ||
             (*(char *)(lVar1 + 0x350) != '\x01')) goto LAB_7ff6b4b4d1c9;
          FUN_7ff6b4b64a80(param_1 + 0x388);
          uVar5 = FUN_7ff6b4b64ad0(param_1 + 0x388);
          if ((char)uVar5 != '\x01') goto LAB_7ff6b4b4d1c9;
          FUN_7ff6b4b65bd0(1,L"DuelBotNpcSummoned.cpp",0xc9,
                           L"[summoned-brain] ReservedActionTargetTypeMySummonedsTarget Invalidate",
                           unaff_BL);
        }
        break;
      }
      iVar6 = iVar6 + 1;
      plVar4 = plVar4 + 1;
    } while (iVar6 < 4);
    *(undefined8 *)(param_1 + 0x4f0) = 0;
  }
LAB_7ff6b4b4d1c9:
  if ((*(char *)(param_1 + 0x825) == '\x01') &&
     (uVar7 = FUN_7ff6b4b3a170((longlong *)(param_1 + 0x828)),
     *(float *)(param_1 + 0x830) <= (float)uVar7 && (float)uVar7 != *(float *)(param_1 + 0x830))) {
    QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x828));
    FUN_7ff6b4b4d490(param_1);
  }
  if ((0 < *(longlong *)(param_1 + 0x2d8)) &&
     (plVar4 = *(longlong **)(param_1 + 0x3b0), plVar4 != (longlong *)0x0)) {
    iVar6 = (int)plVar4[1];
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        lVar3 = (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_7ff6b4b4db90(param_1,lVar3);
        return;
      }
      if ((iVar6 != 3) && (iVar6 != 5)) {
        return;
      }
    }
    *(undefined2 *)(param_1 + 0x840) = *(undefined2 *)(param_1 + 0x2d0);
    *(undefined2 *)(param_1 + 0x842) = *(undefined2 *)(param_1 + 0x2d2);
    *(undefined2 *)(param_1 + 0x844) = *(undefined2 *)(param_1 + 0x2d4);
    *(int *)(param_1 + 0x848) = (int)*(short *)(param_1 + 0x2d6);
  }
  return;
}



// ===== sub_1D290  FUN_7ff6b4b4d290  size=201 =====

short FUN_7ff6b4b4d290(longlong *param_1,longlong param_2)

{
  char cVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    cVar1 = *(char *)(lVar3 + 0xb2);
    if (cVar1 == '\x02') {
      if (*(char *)(lVar3 + 0xdf) == '\0') {
        return 0;
      }
    }
    else if (cVar1 == '\x04') {
      if (param_2 == 0) {
        return 0;
      }
    }
    else if (cVar1 == '\x05') {
      return 0;
    }
    lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0),*(undefined8 *)(lVar3 + 0xa8));
    if ((lVar3 != 0) &&
       (lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x740) + 0x70))
                          (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x740),*(undefined8 *)(lVar3 + 0x58)),
       lVar3 != 0)) {
      sVar2 = *(short *)(lVar3 + 0x1c) - (short)(int)(DAT_7ff6b4befd8c * 100.0 * 0.125);
      sVar4 = (short)(int)(DAT_7ff6b4befd90 * 100.0 * 0.125);
      if (sVar2 < sVar4) {
        sVar2 = sVar4;
      }
      return sVar2;
    }
  }
  return 0;
}



// ===== sub_1D360  FUN_7ff6b4b4d360  size=295 =====

void FUN_7ff6b4b4d360(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 local_res8;
  
  cVar1 = *(char *)(param_1 + 0x2b8);
  local_res8 = (ulonglong)CONCAT11(*(undefined1 *)(param_1 + 0x2ba),cVar1);
  if ((*(longlong *)(param_1 + 0x800) == 0) ||
     (*(ulonglong *)(*(longlong *)(param_1 + 0x800) + 8) != local_res8)) {
    uVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x9e0) + 0x70))();
    *(undefined8 *)(param_1 + 0x800) = uVar3;
  }
  local_res8 = *(longlong *)(param_1 + 0x800);
  FUN_7ff6b4b63710((longlong *)(param_1 + 0x388),*(longlong *)(param_1 + 8),
                   *(longlong *)(param_1 + 0x18),*(longlong *)(param_1 + 800),&local_res8,
                   (cVar1 == '\v') + 1);
  *(undefined2 *)(param_1 + 0x840) = *(undefined2 *)(param_1 + 0x2d0);
  *(undefined4 *)(param_1 + 0x820) = 0;
  *(undefined2 *)(param_1 + 0x842) = *(undefined2 *)(param_1 + 0x2d2);
  *(undefined2 *)(param_1 + 0x83c) = 0;
  *(undefined2 *)(param_1 + 0x844) = *(undefined2 *)(param_1 + 0x2d4);
  *(undefined1 *)(param_1 + 0x83e) = 0;
  *(int *)(param_1 + 0x848) = (int)*(short *)(param_1 + 0x2d6);
  uVar2 = DAT_7ff6b4befd98;
  if (*(char *)(param_1 + 0x7e8) == '\x01') {
    *(undefined1 *)(param_1 + 0x825) = 1;
    *(undefined4 *)(param_1 + 0x830) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x408) = 1;
  FUN_7ff6b4b4e380(param_1);
  return;
}



// ===== sub_1D490  FUN_7ff6b4b4d490  size=435 =====

void FUN_7ff6b4b4d490(longlong param_1)

{
  longlong *plVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  int iVar7;
  char local_res8 [8];
  char local_res10 [8];
  uint local_res18 [2];
  int local_res20 [2];
  ulonglong local_38 [3];
  
  if (*(int *)(param_1 + 0x820) < 1) {
    *(undefined1 *)(param_1 + 0x83c) = 0;
    if ((*(char *)(param_1 + 0x83e) == '\x01') &&
       (*(undefined1 *)(param_1 + 0x83e) = 0, *(char *)(param_1 + 0x83d) == '\x01')) {
      FUN_7ff6b4b4e380(param_1);
      *(undefined1 *)(param_1 + 0x83d) = 0;
      return;
    }
    local_res10[0] = '\0';
    local_res8[0] = '\0';
    local_res18[0] = local_res18[0] & 0xffffff00;
    lVar4 = FUN_7ff6b4b64060(param_1 + 0x388,local_res10,local_res8,(char *)local_res18);
    if ((lVar4 != 0) && (*(int *)(lVar4 + 8) == 4)) {
      local_res20[0] = 0;
      local_38[0] = 0;
      local_res18[0] = 0;
      if ((*(longlong *)(lVar4 + 0x48) != 0) &&
         (uVar5 = FUN_7ff6b4b62f90(lVar4,local_res20,local_38,(int *)local_res18),
         uVar6 = local_38[0], (char)uVar5 != '\0')) {
        iVar7 = *(int *)(lVar4 + 0x20);
        if (iVar7 == 1) {
          *(ulonglong *)(param_1 + 0x708) = local_38[0];
          *(uint *)(param_1 + 0x718) = local_res18[0];
        }
        else if (iVar7 == 2) {
          *(ulonglong *)(param_1 + 0x760) = local_38[0];
          *(uint *)(param_1 + 0x770) = local_res18[0];
        }
        else if (iVar7 == 3) {
          *(ulonglong *)(param_1 + 0x7b8) = local_38[0];
          *(uint *)(param_1 + 0x7c8) = local_res18[0];
        }
        FUN_7ff6b4b64a00(param_1 + 0x388,*(int *)(lVar4 + 0x20));
        if ((local_res20[0] == 0) && (*(longlong *)(param_1 + 0x30) != 0)) {
          iVar7 = (int)uVar6;
          bVar2 = FUN_7ff6b4b3e140(*(longlong *)(param_1 + 0x30),iVar7,local_res10[0],local_res8[0])
          ;
          if ((bVar2) &&
             (uVar6 = FUN_7ff6b4b3e2e0(*(longlong *)(param_1 + 0x30),iVar7), (int)uVar6 < 6)) {
            *(undefined1 *)(param_1 + 0x83c) = 1;
            if ((((*(longlong *)(param_1 + 0x30) == 0) ||
                 (plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x30) + 0x10),
                 plVar1 == (longlong *)0x0)) ||
                (cVar3 = (**(code **)(*plVar1 + 0x20))(), cVar3 == '\0')) &&
               (uVar6 = FUN_7ff6b4b4d8f0(param_1,iVar7), (char)uVar6 == '\x01')) {
              *(int *)(param_1 + 0x838) = iVar7;
              *(undefined1 *)(param_1 + 0x83e) = 1;
            }
          }
        }
      }
    }
  }
  return;
}



// ===== sub_1D650  FUN_7ff6b4b4d650  size=328 =====

void FUN_7ff6b4b4d650(longlong param_1,short *param_2)

{
  longlong lVar1;
  uint5 uVar2;
  uint5 uVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong local_res10;
  
  if (param_2 != (short *)0x0) {
    if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
    }
    if ((*param_2 == 0x14) && ((char)param_2[0xc] == '\x01')) {
      uVar3 = *(uint5 *)(param_2 + 0xe);
      uVar2 = *(uint5 *)(param_2 + 0xe);
      *(undefined4 *)(param_1 + 0x820) = 0;
      local_res10 = (ulonglong)uVar2;
      *(undefined8 *)(param_1 + 0x4f0) = 0;
      *(undefined4 *)(param_1 + 0x40c) = 0;
      FUN_7ff6b4b64670(param_1 + 0x388,local_res10);
      if (*(int *)(param_1 + 0x838) == (int)uVar3) {
        *(undefined4 *)(param_1 + 0x838) = 0;
      }
      else if (*(char *)(param_1 + 0x408) != '\0') {
        FUN_7ff6b4b63970(param_1 + 0x388,0x3e800000);
      }
      iVar4 = DAT_7ff6b4befd9c;
      *(int *)(param_1 + 0x808) = *(int *)(param_1 + 0x808) + 1;
      if ((0 < iVar4) && (iVar4 < *(int *)(param_1 + 0x808))) {
        *(undefined4 *)(param_1 + 0x808) = 0;
        FUN_7ff6b4b4d930(param_1,0);
        FUN_7ff6b4b4e380(param_1);
      }
      lVar1 = *(longlong *)(param_1 + 0x30);
      if (lVar1 != 0) {
        if (*(ulonglong *)(lVar1 + 0x1dd8) == local_res10) {
          uVar5 = *(undefined8 *)(lVar1 + 0x1dd8);
          if (*(char *)(lVar1 + 0x1de0) != -1) {
            uVar5 = 0;
          }
          *(undefined8 *)(lVar1 + 0x1dd8) = uVar5;
        }
        if (param_2[8] == 0x99) {
          FUN_7ff6b4b3ca40(*(longlong *)(param_1 + 0x30));
        }
      }
    }
  }
  return;
}



// ===== sub_1D7A0  FUN_7ff6b4b4d7a0  size=283 =====

undefined8 FUN_7ff6b4b4d7a0(longlong param_1,int param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong local_18;
  
  uVar3 = FUN_7ff6b4b49020(param_1,param_2,param_3,param_4);
  if ((param_2 != 1) || (param_3 == 0)) {
    return uVar3 & 0xffffffffffffff00;
  }
  uVar3 = (ulonglong)*(uint *)(param_3 + 0x10);
  if (*(uint *)(param_1 + 0x820) == *(uint *)(param_3 + 0x10)) {
    *(undefined8 *)(param_1 + 0x4f0) = 0;
    *(undefined4 *)(param_1 + 0x40c) = 0;
    *(undefined4 *)(param_1 + 0x820) = 0;
    *(undefined4 *)(param_1 + 0x808) = 0;
  }
  cVar1 = *(char *)(param_3 + 0x18);
  if (cVar1 == '\x01') {
    if (*(int *)(param_3 + 0x10) == 0x6660) {
      uVar3 = FUN_7ff6b4b4d930(param_1,0);
    }
LAB_7ff6b4b4d892:
    return CONCAT71((int7)(uVar3 >> 8),1);
  }
  if ((cVar1 != '\x02') && (cVar1 != '\b')) {
    if (cVar1 != '\t') goto LAB_7ff6b4b4d892;
    *(undefined1 *)(param_1 + 0x824) = 0;
  }
  uVar2 = *(uint *)(param_3 + 0x10);
  local_18 = (ulonglong)uVar2;
  uVar4 = FUN_7ff6b4b64670(param_1 + 0x388,local_18);
  if (*(uint *)(param_1 + 0x838) == uVar2) {
    *(undefined4 *)(param_1 + 0x838) = 0;
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  uVar4 = FUN_7ff6b4b4e380(param_1);
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_1D8C0  FUN_7ff6b4b4d8c0  size=46 =====

undefined8 FUN_7ff6b4b4d8c0(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = *(ulonglong *)(param_1 + 0x30);
  if ((uVar1 != 0) && (*(longlong **)(uVar1 + 0x10) != (longlong *)0x0)) {
    uVar1 = (**(code **)(**(longlong **)(uVar1 + 0x10) + 0x20))();
    if ((char)uVar1 != '\0') {
      return CONCAT71((int7)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_1D8F0  FUN_7ff6b4b4d8f0  size=64 =====

ulonglong FUN_7ff6b4b4d8f0(longlong param_1,int param_2)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  
  if (*(longlong **)(param_1 + 0x30) == (longlong *)0x0) {
    uVar1 = in_RAX & 0xffffffffffffff00;
  }
  else {
    uVar1 = FUN_7ff6b4b3e430(*(longlong **)(param_1 + 0x30),param_2);
    if ((char)uVar1 != '\0') {
      *(int *)(param_1 + 0x820) = param_2;
      return uVar1;
    }
  }
  return uVar1;
}



// ===== sub_1D930  FUN_7ff6b4b4d930  size=60 =====

void FUN_7ff6b4b4d930(longlong param_1,undefined4 param_2)

{
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x810));
  *(undefined4 *)(param_1 + 0x818) = param_2;
  FUN_7ff6b4b63a30(param_1 + 0x388);
  return;
}



// ===== sub_1D970  FUN_7ff6b4b4d970  size=529 =====

int FUN_7ff6b4b4d970(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0;
  }
  iVar3 = 0;
  plVar2 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
  fVar5 = 0.0;
  fVar4 = 0.0;
  fVar6 = 0.0;
  while ((lVar1 = *plVar2, lVar1 == 0 || (*(longlong *)(lVar1 + 0x18) != param_2))) {
    iVar3 = iVar3 + 1;
    plVar2 = plVar2 + 1;
    if (3 < iVar3) {
LAB_7ff6b4b4da38:
      fVar6 = fVar6 - (float)(int)*(short *)(param_1 + 0x2d0);
      fVar5 = fVar5 - (float)(int)*(short *)(param_1 + 0x2d2);
      if (((0.0001 <= ABS(fVar6)) || (0.0001 <= ABS(fVar5))) ||
         (0.0001 <= ABS(fVar4 - (float)(int)*(short *)(param_1 + 0x2d4)))) {
        fVar4 = fVar5 * fVar5 + fVar6 * fVar6;
        if (fVar4 != 1.0) {
          if (0.0001 <= fVar4) {
            fVar4 = sqrtf(fVar4);
            fVar5 = fVar5 * (1.0 / fVar4);
            fVar6 = (1.0 / fVar4) * fVar6;
          }
          else {
            fVar6 = 0.0;
            fVar5 = 0.0;
          }
        }
        fVar6 = acosf(fVar5 * 0.0 + fVar6 + 0.0);
        fVar6 = fVar6 * 0.31830987 * 180.0;
        if (fVar5 < 0.0) {
          fVar6 = (180.0 - fVar6) + 180.0;
        }
        iVar3 = (int)fVar6;
      }
      else {
        iVar3 = 0;
      }
      return iVar3;
    }
  }
  if (lVar1 != 0) {
    fVar6 = (float)(int)*(short *)(lVar1 + 0x2d0);
    fVar5 = (float)(int)*(short *)(lVar1 + 0x2d2);
    fVar4 = (float)(int)*(short *)(lVar1 + 0x2d4);
  }
  goto LAB_7ff6b4b4da38;
}



// ===== sub_1DB90  FUN_7ff6b4b4db90  size=2023 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff6b4b4db90(longlong param_1,longlong param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  longlong lVar5;
  short sVar6;
  uint uVar7;
  longlong *plVar8;
  short sVar9;
  longlong lVar10;
  int iVar11;
  short sVar12;
  short sVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float _X;
  float fVar20;
  float fVar21;
  undefined1 auStackY_1a8 [32];
  undefined4 local_178;
  float fStack_174;
  float local_170;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_148;
  float fStack_144;
  float local_140;
  float local_138 [18];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  ulonglong local_d8;
  
  if (param_2 == 0) {
    return;
  }
  local_d8 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_1a8;
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return;
  }
  iVar11 = 0;
  plVar8 = (longlong *)(lVar5 + 0x40);
  iVar2 = 0;
  while ((lVar10 = *plVar8, lVar10 == 0 || (*(longlong *)(lVar10 + 0x18) != param_2))) {
    iVar2 = iVar2 + 1;
    plVar8 = plVar8 + 1;
    if (3 < iVar2) {
      return;
    }
  }
  uVar1 = *(ushort *)(lVar10 + 0x2d6);
  sVar13 = *(short *)(param_1 + 0x2d6);
  local_178 = (float)(int)*(short *)(param_1 + 0x2d0) * 4.0;
  fStack_174 = (float)(int)*(short *)(param_1 + 0x2d2) * 4.0;
  local_170 = (float)(int)*(short *)(param_1 + 0x2d4) * 4.0;
  fVar21 = (float)(int)*(short *)(lVar10 + 0x2d0) * 4.0;
  fVar20 = (float)(int)*(short *)(lVar10 + 0x2d2) * 4.0;
  local_140 = (float)(int)*(short *)(lVar10 + 0x2d4) * 4.0;
  local_148 = fVar21;
  fStack_144 = fVar20;
  if (*(longlong *)(param_1 + 800) == param_2) {
    fVar14 = sqrtf((fVar21 - local_178) * (fVar21 - local_178) +
                   (fVar20 - fStack_174) * (fVar20 - fStack_174));
    fVar16 = DAT_7ff6b4befda4;
    if (DAT_7ff6b4befda4 <= fVar14) {
      iVar2 = (int)(short)((short)(int)((float)uVar1 * _DAT_7ff6b4bf5390 + 0.5) % 0x168);
      fVar14 = (float)(iVar2 + 0x2d) * 3.1415927 * 0.0055555557;
      local_168 = cosf(fVar14);
      local_164 = sinf(fVar14);
      local_160 = 0.0;
      pfVar4 = FUN_7ff6b4b3fb20(&local_168,&local_158,0.0001);
      local_f0 = *pfVar4;
      local_ec = pfVar4[1];
      local_e8 = pfVar4[2];
      local_138[0xc] = local_f0 * -1.0;
      local_138[0xd] = local_ec * -1.0;
      local_138[0xe] = local_e8 * -1.0;
      fVar14 = (float)(iVar2 + 0x87) * 3.1415927 * 0.0055555557;
      local_168 = cosf(fVar14);
      local_164 = sinf(fVar14);
      local_160 = 0.0;
      pfVar4 = FUN_7ff6b4b3fb20(&local_168,&local_158,0.0001);
      local_138[0xf] = *pfVar4;
      local_138[0x11] = pfVar4[2];
      local_138[0x10] = pfVar4[1];
      local_15c = -1.0;
      iVar2 = -1;
      lVar10 = 0;
      local_138[0] = 0.0;
      local_e4 = *pfVar4 * -1.0;
      local_e0 = pfVar4[1] * -1.0;
      local_dc = pfVar4[2] * -1.0;
      fVar15 = *(float *)(lVar5 + 100) - 27.5;
      local_138[1] = 0.0;
      local_138[2] = 0.0;
      local_138[3] = 0.0;
      local_138[4] = 0.0;
      local_138[5] = 0.0;
      local_138[6] = 0.0;
      local_138[7] = 0.0;
      local_138[8] = 0.0;
      local_138[9] = 0.0;
      local_138[10] = 0.0;
      local_138[0xb] = 0.0;
      fVar14 = -1.0;
      do {
        local_150 = fVar16 * *(float *)((longlong)local_138 + lVar10 + 0x38) + local_140;
        local_154 = fVar16 * *(float *)((longlong)local_138 + lVar10 + 0x34) + fVar20;
        local_158 = fVar16 * *(float *)((longlong)local_138 + lVar10 + 0x30) + fVar21;
        *(float *)((longlong)local_138 + lVar10) = local_158;
        *(float *)((longlong)local_138 + lVar10 + 4) = local_154;
        *(float *)((longlong)local_138 + lVar10 + 8) = local_150;
        fVar18 = *(float *)((longlong)local_138 + lVar10) - *(float *)(lVar5 + 0x68);
        fVar17 = *(float *)((longlong)local_138 + lVar10 + 4) - *(float *)(lVar5 + 0x6c);
        fVar19 = *(float *)((longlong)local_138 + lVar10 + 8) - *(float *)(lVar5 + 0x70);
        _X = fVar17 * fVar17 + fVar18 * fVar18;
        fVar16 = sqrtf(_X);
        if (fVar15 < fVar16) {
          if (_X == 1.0) {
            if (fVar19 != 0.0) goto LAB_7ff6b4b4e059;
          }
          else {
            if (0.0001 <= _X) {
              fVar16 = sqrtf(_X);
              fVar17 = fVar17 * (1.0 / fVar16);
              fVar18 = (1.0 / fVar16) * fVar18;
            }
            else {
              fVar18 = 0.0;
              fVar17 = 0.0;
            }
LAB_7ff6b4b4e059:
            fVar19 = 0.0;
          }
          local_164 = *(float *)(lVar5 + 0x6c) + fVar17 * fVar15;
          local_160 = *(float *)(lVar5 + 0x70) + fVar19 * fVar15;
          local_168 = *(float *)(lVar5 + 0x68) + fVar18 * fVar15;
          *(float *)((longlong)local_138 + lVar10) = local_168;
          *(float *)((longlong)local_138 + lVar10 + 4) = local_164;
          *(float *)((longlong)local_138 + lVar10 + 8) = local_160;
        }
        fVar16 = *(float *)((longlong)local_138 + lVar10 + 4) - fStack_174;
        fVar18 = *(float *)((longlong)local_138 + lVar10) - local_178;
        fVar18 = sqrtf(fVar16 * fVar16 + fVar18 * fVar18);
        if (fVar14 < 0.0) {
LAB_7ff6b4b4e0fb:
          iVar2 = iVar11;
          local_15c = fVar18;
        }
        else if (1.0 < local_15c - fVar18) goto LAB_7ff6b4b4e0fb;
        iVar11 = iVar11 + 1;
        lVar10 = lVar10 + 0xc;
        fVar16 = DAT_7ff6b4befda4;
        fVar14 = fVar18;
      } while (iVar11 < 4);
      if (iVar2 == -1) {
        local_178 = local_148;
        fStack_174 = fStack_144;
        local_170 = local_140;
      }
      else {
        lVar5 = (longlong)iVar2;
        local_178 = local_138[lVar5 * 3];
        fStack_174 = local_138[lVar5 * 3 + 1];
        local_170 = local_138[lVar5 * 3 + 2];
      }
      iVar2 = FUN_7ff6b4b4d970(param_1,param_2);
      sVar13 = (short)iVar2;
    }
  }
  else {
    fVar20 = sqrtf((fVar20 - fStack_174) * (fVar20 - fStack_174) +
                   (fVar21 - local_178) * (fVar21 - local_178));
    if (3.0 < fVar20 - 55.0) {
      iVar2 = FUN_7ff6b4b4d970(param_1,param_2);
      sVar13 = (short)iVar2;
      local_178 = local_148;
      fStack_174 = fStack_144;
      local_170 = local_140;
    }
  }
  iVar2 = (int)local_178;
  uVar7 = iVar2 >> 0x1f & 3;
  uVar3 = iVar2 + uVar7;
  sVar12 = (short)((int)uVar3 >> 2);
  if ((local_178 < 0.0) && (((uVar3 & 3) != uVar7 || (local_178 < (float)iVar2)))) {
    sVar12 = sVar12 + -1;
  }
  iVar2 = (int)fStack_174;
  uVar7 = iVar2 >> 0x1f & 3;
  uVar3 = iVar2 + uVar7;
  sVar6 = (short)((int)uVar3 >> 2);
  if ((fStack_174 < 0.0) && (((uVar3 & 3) != uVar7 || (fStack_174 < (float)iVar2)))) {
    sVar6 = sVar6 + -1;
  }
  iVar2 = (int)local_170;
  local_178 = (float)CONCAT22(sVar6,sVar12);
  uVar7 = iVar2 >> 0x1f & 3;
  uVar3 = iVar2 + uVar7;
  sVar9 = (short)((int)uVar3 >> 2);
  if ((local_170 < 0.0) && (((uVar3 & 3) != uVar7 || (local_170 < (float)iVar2)))) {
    sVar9 = sVar9 + -1;
  }
  if (((((sVar12 != *(short *)(param_1 + 0x840)) || (sVar6 != *(short *)(param_1 + 0x842))) ||
       (sVar9 != *(short *)(param_1 + 0x844))) || ((int)sVar13 != *(int *)(param_1 + 0x848))) &&
     (*(longlong *)(param_1 + 0x30) != 0)) {
    FUN_7ff6b4b3dab0(*(longlong *)(param_1 + 0x30),(int)sVar12,(int)sVar6,(int)sVar13,100);
  }
  *(float *)(param_1 + 0x840) = local_178;
  *(short *)(param_1 + 0x844) = sVar9;
  *(int *)(param_1 + 0x848) = (int)sVar13;
  return;
}



// ===== sub_1E380  FUN_7ff6b4b4e380  size=994 =====

void FUN_7ff6b4b4e380(longlong param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int local_res8 [2];
  int local_res10 [2];
  float local_res18 [2];
  ulonglong local_res20;
  
  if (*(char *)(param_1 + 0x83c) == '\x01') {
    *(undefined1 *)(param_1 + 0x83d) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x83d) = 0;
  plVar4 = (longlong *)FUN_7ff6b4b641b0(param_1 + 0x388);
  if (plVar4 != (longlong *)0x0) {
    iVar2 = (int)plVar4[1];
    if (iVar2 == 1) {
      lVar6 = FUN_7ff6b4b64710(param_1 + 0x388,(longlong)plVar4);
      *(longlong *)(param_1 + 0x3b0) = lVar6;
      if (lVar6 != 0) {
        if (*(int *)(lVar6 + 8) == 1) {
          *(undefined4 *)(lVar6 + 0xc) = 0x3e800000;
        }
        else {
          *(undefined4 *)(lVar6 + 0xc) = 0x4bf099c0;
        }
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b4e75b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        QueryPerformanceCounter((LARGE_INTEGER *)(*(longlong *)(param_1 + 0x3b0) + 0x10));
        return;
      }
    }
    else {
      if (iVar2 == 3) {
        uVar5 = FUN_7ff6b4b4d8c0(param_1);
        if ((char)uVar5 == '\0') {
          iVar2 = (**(code **)(*plVar4 + 8))(plVar4);
          iVar3 = (**(code **)(*plVar4 + 8))(plVar4);
          uVar8 = FUN_7ff6b4b4d8f0(param_1,iVar3);
          if ((char)uVar8 != '\0') {
            if ((iVar2 == 0x6658) || (iVar2 == 0x66bc)) {
              FUN_7ff6b4b4d930(param_1,0);
            }
            *(int *)(param_1 + 0x40c) = (int)plVar4[1];
            *(undefined8 *)(param_1 + 0x4f0) = 0;
            FUN_7ff6b4b649b0(param_1 + 0x388,(longlong)plVar4);
            lVar6 = (**(code **)(*plVar4 + 0x10))(plVar4);
            if (lVar6 == 0) {
              return;
            }
            FUN_7ff6b4b64530(param_1 + 0x388,lVar6);
            return;
          }
          lVar6 = (**(code **)(*plVar4 + 8))(plVar4);
          FUN_7ff6b4b64670(param_1 + 0x388,lVar6);
          if (*(int *)(param_1 + 0x838) == (int)lVar6) {
            *(undefined4 *)(param_1 + 0x838) = 0;
            return;
          }
          if (*(char *)(param_1 + 0x408) == '\0') {
            return;
          }
          FUN_7ff6b4b63970(param_1 + 0x388,0x3e800000);
          return;
        }
      }
      else {
        if (iVar2 != 4) {
          return;
        }
        uVar5 = FUN_7ff6b4b4d8c0(param_1);
        if ((char)uVar5 == '\0') {
          local_res18[0] = 0.0;
          uVar8 = 0;
          local_res20 = 0;
          local_res8[0] = 0;
          local_res10[0] = 0;
          if (plVar4[9] == 0) {
            cVar1 = '\0';
          }
          else {
            uVar5 = FUN_7ff6b4b62c70((longlong)plVar4,local_res10,local_res18,&local_res20,
                                     local_res8);
            uVar8 = local_res20;
            cVar1 = (char)uVar5;
            if (cVar1 != '\0') {
              iVar2 = (int)plVar4[4];
              if (iVar2 == 1) {
                *(ulonglong *)(param_1 + 0x708) = local_res20;
                *(int *)(param_1 + 0x718) = local_res8[0];
              }
              else if (iVar2 == 2) {
                *(ulonglong *)(param_1 + 0x760) = local_res20;
                *(int *)(param_1 + 0x770) = local_res8[0];
              }
              else if (iVar2 == 3) {
                *(ulonglong *)(param_1 + 0x7b8) = local_res20;
                *(int *)(param_1 + 0x7c8) = local_res8[0];
              }
              FUN_7ff6b4b64a00(param_1 + 0x388,(int)plVar4[4]);
            }
          }
          if ((int)plVar4[4] == 1) {
            *(undefined4 *)(param_1 + 0x770) = 0;
          }
          else if ((int)plVar4[4] == 2) {
            *(undefined4 *)(param_1 + 0x718) = 0;
          }
          if (local_res10[0] != 0) {
            if (local_res10[0] != 1) {
              return;
            }
            lVar6 = FUN_7ff6b4b64710(param_1 + 0x388,param_1 + 0x5f8);
            *(longlong *)(param_1 + 0x3b0) = lVar6;
            if (lVar6 != 0) {
              if (*(int *)(lVar6 + 8) == 1) {
                *(undefined4 *)(lVar6 + 0xc) = 0x3e800000;
              }
              else {
                *(undefined4 *)(lVar6 + 0xc) = 0x4bf099c0;
              }
              QueryPerformanceCounter((LARGE_INTEGER *)(*(longlong *)(param_1 + 0x3b0) + 0x10));
            }
            if (*(longlong *)(param_1 + 0x3b0) == 0) {
              return;
            }
            *(float *)(*(longlong *)(param_1 + 0x3b0) + 0xc) = local_res18[0];
            return;
          }
          uVar7 = FUN_7ff6b4b4d8f0(param_1,(int)uVar8);
          if (((char)uVar7 != '\0') && (cVar1 != '\0')) {
            *(int *)(param_1 + 0x40c) = (int)plVar4[1];
            *(undefined8 *)(param_1 + 0x4f0) = 0;
            FUN_7ff6b4b649b0(param_1 + 0x388,(longlong)plVar4);
            lVar6 = (**(code **)(*plVar4 + 0x10))(plVar4);
            if (lVar6 == 0) {
              return;
            }
            FUN_7ff6b4b64530(param_1 + 0x388,lVar6);
            return;
          }
          FUN_7ff6b4b64670(param_1 + 0x388,uVar8);
          if (*(int *)(param_1 + 0x838) == (int)uVar8) {
            *(undefined4 *)(param_1 + 0x838) = 0;
            return;
          }
          if (*(char *)(param_1 + 0x408) == '\0') {
            return;
          }
          FUN_7ff6b4b63970(param_1 + 0x388,0x3e800000);
          return;
        }
      }
      uVar8 = FUN_7ff6b4b4e770(param_1);
      if ((char)uVar8 != '\0') {
        *(undefined4 *)(param_1 + 0x40c) = 5;
      }
    }
  }
  return;
}



// ===== sub_1E770  FUN_7ff6b4b4e770  size=140 =====

ulonglong FUN_7ff6b4b4e770(longlong param_1)

{
  longlong lVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  char unaff_DIL;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (((lVar1 != 0) && (*(longlong *)(lVar1 + 0x10) == 0)) && (*(longlong *)(lVar1 + 0x1dd8) != 0))
  {
    uVar3 = FUN_7ff6b4b3a170((longlong *)(lVar1 + 0x1de8));
    if (0.5 < (float)uVar3) {
      *(undefined8 *)(lVar1 + 0x1dd8) = 0;
    }
    uVar2 = FUN_7ff6b4b3a630(*(longlong *)(param_1 + 0x30),'\x01','\x02');
    if ((char)uVar2 == '\x01') {
      return uVar2;
    }
    in_RAX = FUN_7ff6b4b65bd0(0,L"DuelBotNpcSummoned.cpp",0x4a6,
                              L"[summoned-brain] PlayerSummoned failed to send cancel skill packet",
                              unaff_DIL);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_1E800  FUN_7ff6b4b4e800  size=166 =====

void FUN_7ff6b4b4e800(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_7ff6b4b3a170((longlong *)(param_1 + 0x810));
  if (*(float *)(param_1 + 0x818) <= (float)uVar2 && (float)uVar2 != *(float *)(param_1 + 0x818)) {
    if (((DAT_7ff6b4bee4f1 != '\0') &&
        (((DAT_7ff6b4bee4f2 != '\0' || (param_3 != *(longlong *)(param_1 + 0x398))) &&
         (lVar1 = (**(code **)(*(longlong *)(param_1 + 0x6e0) + 0x10))(), lVar1 == 0)))) &&
       ((*(longlong *)(param_1 + 0x4f0) == 0 ||
        (lVar1 = (**(code **)(**(longlong **)(param_1 + 0x4f0) + 0x10))(), lVar1 == 0)))) {
      FUN_7ff6b4b64530(param_1 + 0x388,param_2);
    }
    FUN_7ff6b4b4e380(param_1);
    return;
  }
  return;
}



// ===== sub_1E8B0  FUN_7ff6b4b4e8b0  size=126 =====

void FUN_7ff6b4b4e8b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_7ff6b4b3a170((longlong *)(param_1 + 0x810));
  if (*(float *)(param_1 + 0x818) <= (float)uVar2 && (float)uVar2 != *(float *)(param_1 + 0x818)) {
    lVar1 = (**(code **)(*(longlong *)(param_1 + 0x6e0) + 0x10))();
    if ((lVar1 == 0) &&
       ((*(longlong *)(param_1 + 0x4f0) == 0 ||
        (lVar1 = (**(code **)(**(longlong **)(param_1 + 0x4f0) + 0x10))(), lVar1 == 0)))) {
      FUN_7ff6b4b64530(param_1 + 0x388,param_2);
    }
    FUN_7ff6b4b4e380(param_1);
    return;
  }
  return;
}



// ===== sub_1E930  FUN_7ff6b4b4e930  size=142 =====

void FUN_7ff6b4b4e930(longlong param_1,int param_2)

{
  longlong *plVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x838) != param_2) {
    plVar1 = *(longlong **)(param_1 + 0x3b0);
    if ((plVar1 != (longlong *)0x0) && (((int)plVar1[1] == 3 || ((int)plVar1[1] == 4)))) {
      iVar2 = (**(code **)(*plVar1 + 8))();
      if (iVar2 == param_2) {
        uVar4 = 0;
        piVar3 = (int *)(param_1 + 0x3b8);
        while (*piVar3 != 0) {
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 1;
          if (0x13 < uVar4) {
            FUN_7ff6b4b4e380(param_1);
            return;
          }
        }
        *(int *)(param_1 + 0x3b8 + (longlong)(int)uVar4 * 4) = iVar2;
        *(undefined8 *)(param_1 + 0x3b0) = 0;
      }
    }
    FUN_7ff6b4b4e380(param_1);
  }
  return;
}



// ===== sub_1E9C0  FUN_7ff6b4b4e9c0  size=266 =====

void FUN_7ff6b4b4e9c0(longlong *param_1,short param_2)

{
  char cVar1;
  
  FUN_7ff6b4b49d00(param_1,param_2);
  switch(param_2) {
  case 0xa8:
    cVar1 = (char)param_1[0x65];
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x81) = 1;
      FUN_7ff6b4b4e380((longlong)param_1);
      return;
    }
    if (cVar1 == '\x01') {
      *(undefined1 *)(param_1 + 0x81) = 0;
      FUN_7ff6b4b63a30((longlong)(param_1 + 0x71));
      FUN_7ff6b4b63a30((longlong)(param_1 + 0x71));
      FUN_7ff6b4b4e380((longlong)param_1);
      return;
    }
    if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
      *(undefined1 *)(param_1 + 0x81) = 0;
      FUN_7ff6b4b63a30((longlong)(param_1 + 0x71));
      FUN_7ff6b4b4e380((longlong)param_1);
      return;
    }
    break;
  case 0x134:
    if (((*(char *)((longlong)param_1 + 0x351) != '\0') && (param_1[0x76] != 0)) &&
       (*(int *)(param_1[0x76] + 8) == 1)) {
      param_1[0x76] = 0;
    }
  case 0x7a:
  case 0x87:
  case 0x135:
  case 0x136:
  case 0x137:
    FUN_7ff6b4b4e380((longlong)param_1);
  }
  return;
}



// ===== sub_1EBA0  FUN_7ff6b4b4eba0  size=85 =====

void FUN_7ff6b4b4eba0(longlong param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  
  if (*(longlong *)(param_1 + 0x30) != 0) {
    uVar1 = FUN_7ff6b4b3e2e0(*(longlong *)(param_1 + 0x30),(int)param_2);
    if ((int)uVar1 < 6) {
      FUN_7ff6b4b645e0(param_1 + 0x388,param_3,param_2);
      FUN_7ff6b4b4e380(param_1);
    }
  }
  return;
}



// ===== sub_1EC00  FUN_7ff6b4b4ec00  size=334 =====

void FUN_7ff6b4b4ec00(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  undefined8 local_res8;
  
  if (((*(longlong *)(param_1 + 8) != 0) && (cVar2 = FUN_7ff6b4b49bd0(param_1), cVar2 == '\x01')) &&
     (*(longlong *)(param_1 + 800) != 0)) {
    iVar7 = 0;
    plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    while ((plVar1 = (longlong *)*plVar3, plVar1 == (longlong *)0x0 ||
           (plVar1[3] != *(longlong *)(param_1 + 800)))) {
      iVar7 = iVar7 + 1;
      plVar3 = plVar3 + 1;
      if (3 < iVar7) {
        return;
      }
    }
    if ((plVar1 != (longlong *)0x0) &&
       (plVar3 = (longlong *)(**(code **)(*plVar1 + 0x28))(), plVar3 != (longlong *)0x0)) {
      local_res8 = (ulonglong)
                   CONCAT11(*(undefined1 *)(param_1 + 0x2ba),*(undefined1 *)(param_1 + 0x2b8));
      if ((*(longlong *)(param_1 + 0x800) == 0) ||
         (*(ulonglong *)(*(longlong *)(param_1 + 0x800) + 8) != local_res8)) {
        uVar4 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x9e0) + 0x70))();
        *(undefined8 *)(param_1 + 0x800) = uVar4;
      }
      lVar6 = *(longlong *)(param_1 + 0x800);
      if ((lVar6 != 0) && (*(int *)(lVar6 + 0x50) != 0)) {
        QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x828));
        uVar5 = FUN_7ff6b4b61450(plVar3 + 0x71,*(int *)(lVar6 + 0x50));
        lVar6 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))
                          (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),uVar5);
        if (lVar6 != 0) {
          lVar6 = (**(code **)(*plVar3 + 0x80))(plVar3,1);
          FUN_7ff6b4b4eba0(param_1,uVar5,lVar6);
        }
      }
    }
  }
  return;
}


