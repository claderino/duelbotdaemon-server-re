// #### module: ControlledPlayingActions.cpp   (55 functions) ####

// ===== sub_0AA30  FUN_7ff6b4b3aa30  size=625 =====

void FUN_7ff6b4b3aa30(longlong *param_1,longlong param_2,char param_3,undefined8 param_4,
                     uint param_5,undefined4 param_6,undefined1 param_7,longlong *param_8)

{
  undefined1 uVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined4 in_stack_ffffffffffffffb4;
  undefined7 in_stack_ffffffffffffffb9;
  
  if ((param_1[0x2c] == 0) && (param_1[1] != 0)) {
    iVar7 = 0;
    plVar6 = (longlong *)(param_1[1] + 0x40);
    do {
      lVar5 = *plVar6;
      if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x18) == param_1[0x2b])) goto LAB_7ff6b4b3aa8a;
      iVar7 = iVar7 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar7 < 4);
    lVar5 = 0;
LAB_7ff6b4b3aa8a:
    param_1[0x2c] = lVar5;
  }
  plVar6 = (longlong *)param_1[0x2c];
  if (plVar6 != (longlong *)0x0) {
    if (param_5 == 9) {
      *(undefined1 *)((longlong)param_1 + 0x1df9) = 0;
    }
    if (param_1[0x3bb] == param_2) {
      lVar5 = param_1[0x3bb];
      if ((char)param_1[0x3bc] != param_3) {
        lVar5 = 0;
      }
      param_1[0x3bb] = lVar5;
    }
    uVar9 = param_5;
    FUN_7ff6b4b5ed90(param_1,param_2,param_3,param_4,param_5,
                     CONCAT44(in_stack_ffffffffffffffb4,param_6),
                     CONCAT71(in_stack_ffffffffffffffb9,param_7),param_8);
    cVar8 = (char)uVar9;
    if (((param_5 == 2) || (param_5 == 8)) || (param_5 == 9)) {
      uVar1 = (char)param_1[0x3bc];
      if ((char)param_1[0x3bc] == param_3) {
        uVar1 = 0xff;
      }
      *(undefined1 *)(param_1 + 0x3bc) = uVar1;
    }
    lVar5 = param_1[2];
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0xb0) == param_3)) {
      if (param_5 == 1) {
        cVar2 = FUN_7ff6b4b49bd0((longlong)plVar6);
        if (((cVar2 == '\0') &&
            (plVar3 = (longlong *)FUN_7ff6b4b5f710((longlong)param_1), plVar3 != (longlong *)0x0))
           && ((lVar4 = (**(code **)(*plVar3 + 0x48))(plVar3), lVar4 != 0 &&
               (*(int *)(lVar5 + 0xc0) == 0)))) {
          if ((*(char *)(lVar4 + 0x2b8) == '\v') &&
             (lVar5 = (**(code **)(*plVar6 + 0x80))(plVar6,1), lVar5 != 0)) {
            FUN_7ff6b4b64530(lVar4 + 0x388,lVar5);
          }
          iVar7 = (int)param_2;
          if (((((iVar7 == 0x65fd) || (iVar7 == 0x660e)) || (iVar7 == 0x660f)) ||
              ((iVar7 == 0x6611 || (iVar7 == 0x6613)))) ||
             ((iVar7 == 0x6614 || ((iVar7 == 0x6729 || (iVar7 == 0x701c)))))) {
            FUN_7ff6b4b65bd0(1,L"ControlledPlayingActions.cpp",0x187,
                             L"[summoned-brain] ######Set Brain CleanUP",cVar8);
            FUN_7ff6b4b4d930(lVar4,0x40400000);
          }
        }
      }
      else if (9 < param_5) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b3ac7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(IMAGE_DOS_HEADER_7ff6b4b30000.e_magic +
                *(uint *)(&DAT_7ff6b4b3b004 + (longlong)(int)param_5 * 4)))
                (IMAGE_DOS_HEADER_7ff6b4b30000.e_magic +
                 *(uint *)(&DAT_7ff6b4b3b004 + (longlong)(int)param_5 * 4));
      return;
    }
  }
  return;
}



// ===== sub_0B030  FUN_7ff6b4b3b030  size=602 =====

void FUN_7ff6b4b3b030(longlong param_1,undefined8 param_2,byte param_3,longlong param_4,
                     longlong param_5,int param_6,undefined1 param_7)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  bool bVar11;
  longlong local_48 [2];
  
  plVar10 = (longlong *)(param_1 + 0xb8);
  lVar8 = 0;
  lVar9 = 0;
  plVar6 = plVar10;
  while (((lVar4 = *plVar6, lVar4 == 0 ||
          (*(longlong *)(lVar4 + 8) != *(longlong *)(param_1 + 0x158))) ||
         (*(byte *)(lVar4 + 0xb0) != param_3))) {
    lVar9 = lVar9 + 1;
    plVar6 = plVar6 + 1;
    if (0x13 < lVar9) {
      return;
    }
  }
  if (lVar4 == 0) {
    return;
  }
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar7 = 0;
    plVar6 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar9 = *plVar6;
      if ((lVar9 != 0) && (*(longlong *)(lVar9 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3b0ec;
      iVar7 = iVar7 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar7 < 4);
    lVar9 = 0;
LAB_7ff6b4b3b0ec:
    *(longlong *)(param_1 + 0x160) = lVar9;
  }
  lVar9 = *(longlong *)(param_1 + 0x160);
  if (lVar9 != 0) {
    lVar3 = *(longlong *)(lVar4 + 0x80);
    cVar1 = FUN_7ff6b4b49bd0(lVar9);
    if ((((cVar1 == '\0') && (*(longlong *)(param_1 + 0x158) == param_4)) && (lVar3 != 0)) &&
       (((*(char *)(lVar3 + 0x185) != '\0' &&
         (plVar6 = (longlong *)FUN_7ff6b4b49ca0(lVar9), plVar6 != (longlong *)0x0)) &&
        (lVar3 = (**(code **)(*plVar6 + 0x48))(plVar6), lVar3 != 0)))) {
      if (DAT_7ff6b4bf246d == '\0') {
        bVar11 = param_6 == 4;
      }
      else {
        if (param_6 != 4) goto LAB_7ff6b4b3b194;
        bVar11 = *(int *)(lVar4 + 0xc0) == 0;
      }
      if (bVar11) {
        lVar4 = (**(code **)(*plVar6 + 0x48))(plVar6);
        FUN_7ff6b4b4e8b0(lVar4,param_5);
      }
    }
  }
LAB_7ff6b4b3b194:
  FUN_7ff6b4b5e850(param_1,param_2,(ulonglong)param_3,param_4,param_5,param_6,param_7);
  uVar5 = FUN_7ff6b4b5e670(param_7);
  uVar2 = (uint)uVar5;
  if (((param_6 == 4) || (param_6 == 5)) && (lVar9 != 0)) {
    do {
      lVar9 = *plVar10;
      if (((lVar9 != 0) && (*(longlong *)(lVar9 + 8) == *(longlong *)(param_1 + 0x158))) &&
         (*(byte *)(lVar9 + 0xb0) == param_3)) {
        if (lVar9 == 0) {
          return;
        }
        local_48[0] = *(longlong *)(lVar9 + 0x80);
        FUN_7ff6b4b3a890(param_1,local_48,1,uVar2);
        if (uVar2 < 0x13) {
          lVar8 = ((longlong)(int)uVar2 + 0x13) * 0x38;
          *(undefined1 *)(lVar8 + 0x4d9 + param_1) = 1;
          QueryPerformanceCounter((LARGE_INTEGER *)(lVar8 + 0x4e0 + param_1));
          return;
        }
        return;
      }
      lVar8 = lVar8 + 1;
      plVar10 = plVar10 + 1;
    } while (lVar8 < 0x14);
  }
  return;
}



// ===== sub_0B290  FUN_7ff6b4b3b290  size=133 =====

ulonglong FUN_7ff6b4b3b290(longlong param_1,short param_2,uint param_3,int param_4,char param_5)

{
  bool bVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x168);
  if (lVar2 == 0) {
    lVar2 = FUN_7ff6b4b3a4c0(param_1);
    *(longlong *)(param_1 + 0x168) = lVar2;
    if (lVar2 == 0) {
      return 0;
    }
  }
  uVar3 = FUN_7ff6b4b628d0(lVar2,param_2,param_3,(short)param_4,param_5);
  if ((int)uVar3 == 0) {
    bVar1 = FUN_7ff6b4b3b320(param_1,param_3,param_4);
    uVar3 = (ulonglong)(-(uint)bVar1 & 3);
  }
  return uVar3;
}



// ===== sub_0B320  FUN_7ff6b4b3b320  size=139 =====

bool FUN_7ff6b4b3b320(longlong param_1,int param_2,int param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  
  iVar4 = 0;
  plVar3 = (longlong *)(param_1 + 0xb8);
  while (((plVar1 = (longlong *)*plVar3, plVar1 == (longlong *)0x0 ||
          (iVar2 = (**(code **)(*plVar1 + 0x90))(plVar1), param_2 != iVar2)) ||
         (iVar2 = (**(code **)(*plVar1 + 0x88))(plVar1), param_3 != iVar2))) {
    iVar4 = iVar4 + 1;
    plVar3 = plVar3 + 1;
    if (0x13 < iVar4) {
      return false;
    }
  }
  return *(int *)((longlong)plVar1 + 0xb4) == 0;
}



// ===== sub_0B3B0  FUN_7ff6b4b3b3b0  size=67 =====

undefined1 FUN_7ff6b4b3b3b0(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x1dd8) == 0) {
    return 1;
  }
  uVar1 = FUN_7ff6b4b3a170((longlong *)(param_1 + 0x1de8));
  if (0.5 < (float)uVar1) {
    *(undefined8 *)(param_1 + 0x1dd8) = 0;
  }
  return 0;
}



// ===== sub_0B400  FUN_7ff6b4b3b400  size=382 =====

undefined8 FUN_7ff6b4b3b400(longlong param_1,char param_2)

{
  longlong *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  if (*(char *)(param_1 + 0x1df9) != '\0') {
    uVar9 = FUN_7ff6b4b3a170((longlong *)(param_1 + 0x1dc8));
    if (0.5 < (float)uVar9) {
      *(undefined1 *)(param_1 + 0x1df9) = 0;
    }
    return 0;
  }
  plVar1 = *(longlong **)(param_1 + 0x10);
  if (plVar1 == (longlong *)0x0) {
    if (*(longlong *)(param_1 + 0x1dd8) == 0) {
      return 0;
    }
    lVar5 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))();
    if (lVar5 == 0) {
      return 1;
    }
    iVar8 = 0;
    if (*(short *)(lVar5 + 2) != 0) {
      return 1;
    }
    if ((*(int *)(lVar5 + 0x114) < 1) || (*(char *)(lVar5 + 0x98) == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    lVar5 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0),*(undefined8 *)(lVar5 + 0xa8));
    if (lVar5 == 0) {
      return 1;
    }
    iVar4 = (int)*(char *)(lVar5 + 0x79);
  }
  else {
    iVar8 = *(int *)((longlong)plVar1 + 0xb4);
    iVar4 = (**(code **)(*plVar1 + 0x80))(plVar1);
    lVar5 = plVar1[0x10];
    if (lVar5 == 0) {
      return 1;
    }
    if ((*(int *)(lVar5 + 0x114) < 1) || (*(char *)(lVar5 + 0x98) == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  iVar7 = (int)param_2;
  if (param_2 == '\0') {
    if (!bVar2) {
      return 1;
    }
  }
  else if ((iVar7 != 1) || (iVar7 = iVar4, iVar4 != 1)) {
    if (iVar7 != 2) {
      return 1;
    }
    goto LAB_7ff6b4b3b536;
  }
  if (0 < iVar8) {
    return 1;
  }
LAB_7ff6b4b3b536:
  lVar5 = FUN_7ff6b4b5f6b0(param_1);
  if (lVar5 != 0) {
    cVar3 = FUN_7ff6b4b49bd0(lVar5);
    uVar6 = FUN_7ff6b4b3a630(param_1,cVar3 != '\0',param_2);
    if ((char)uVar6 != '\0') {
      return 2;
    }
  }
  return 1;
}



// ===== sub_0B580  FUN_7ff6b4b3b580  size=368 =====

longlong FUN_7ff6b4b3b580(longlong param_1,longlong *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong local_res10 [3];
  longlong local_28 [2];
  
  if (*param_2 == 0) {
    return 0;
  }
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar5 = 0;
    plVar6 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar4 = *plVar6;
      if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3b5e3;
      iVar5 = iVar5 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar5 < 4);
    lVar4 = 0;
LAB_7ff6b4b3b5e3:
    *(longlong *)(param_1 + 0x160) = lVar4;
  }
  plVar6 = *(longlong **)(param_1 + 0x160);
  if (plVar6 == (longlong *)0x0) {
    return 0;
  }
  local_res10[2] = 0;
  local_res10[1] = 0;
  cVar1 = FUN_7ff6b4b49bd0((longlong)plVar6);
  if (cVar1 == '\0') {
    plVar3 = plVar6;
  }
  else if (((plVar6[1] == 0) || (cVar1 = FUN_7ff6b4b49bd0((longlong)plVar6), cVar1 != '\x01')) ||
          (plVar6[100] == 0)) {
    plVar3 = (longlong *)0x0;
  }
  else {
    iVar5 = 0;
    puVar2 = (undefined8 *)(plVar6[1] + 0x40);
    do {
      plVar3 = (longlong *)*puVar2;
      if ((plVar3 != (longlong *)0x0) && (plVar3[3] == plVar6[100])) goto LAB_7ff6b4b3b661;
      iVar5 = iVar5 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar5 < 4);
    plVar3 = (longlong *)0x0;
  }
LAB_7ff6b4b3b661:
  if (plVar3 != (longlong *)0x0) {
    local_res10[2] = (**(code **)(*plVar3 + 0x80))(plVar3,1);
    local_res10[1] = 0;
  }
  local_res10[0] = 0;
  cVar1 = FUN_7ff6b4b49bd0((longlong)plVar6);
  if (cVar1 != '\0') {
    plVar3 = (longlong *)(**(code **)(*plVar6 + 0x48))(plVar6);
    if (plVar3 == (longlong *)0x0) {
      return 0;
    }
    local_res10[0] = (**(code **)(*plVar3 + 0x80))(plVar3,1);
  }
  local_28[0] = *param_2;
  lVar4 = FUN_7ff6b4b3fe10(plVar6,local_res10 + 2,local_res10 + 1,local_res10,local_28);
  return lVar4;
}



// ===== sub_0B6F0  FUN_7ff6b4b3b6f0  size=3282 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c2c3) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c2c8) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c2d0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c2d9) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c2fe) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c308) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c30e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c31b) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c2e3) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c2f0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c2fc) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3c31e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be14) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be20) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be29) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be4e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be58) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be5e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be6b) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be33) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be40) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be4c) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3be6e) */

char FUN_7ff6b4b3b6f0(longlong *param_1,longlong *param_2,undefined2 param_3)

{
  char cVar1;
  float fVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  bool bVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  float *pfVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined1 uStack0000000000000000;
  undefined1 auStackY_278 [32];
  float local_1e0;
  float fStack_1dc;
  undefined1 local_1c8 [8];
  undefined8 *local_1c0;
  undefined8 local_1b8;
  longlong local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  longlong local_188;
  longlong local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 local_168;
  longlong local_158;
  longlong local_150;
  longlong *local_148;
  longlong local_140;
  longlong local_138;
  undefined8 local_130;
  float local_128 [3];
  float local_11c [3];
  float local_110 [3];
  float local_104 [3];
  undefined **local_f8;
  char *local_f0;
  undefined8 local_e8;
  undefined8 auStack_e0 [3];
  int aiStack_c8 [10];
  int aiStack_a0 [18];
  int local_58;
  ulonglong local_48;
  
  local_130 = 0xfffffffffffffffe;
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_278;
  if ((((param_1[1] == 0) || (param_2 == (longlong *)0x0)) || (*param_2 == 0)) ||
     (local_148 = param_1, plVar9 = (longlong *)FUN_7ff6b4b5f6b0((longlong)param_1),
     plVar9 == (longlong *)0x0)) {
    return '\0';
  }
  bVar8 = false;
  lVar10 = (**(code **)(*plVar9 + 0x28))(plVar9);
  if (lVar10 != 0) {
    uVar11 = FUN_7ff6b4b4c380(lVar10);
    bVar8 = false;
    if ((char)uVar11 == '\x01') {
      bVar8 = true;
    }
  }
  local_180 = *param_2;
  cVar7 = FUN_7ff6b4b3b3b0((longlong)param_1);
  if (cVar7 == '\0') {
    if (bVar8) {
      FUN_7ff6b4b65bd0(1,L"ControlledPlayingActions.cpp",0x3a9,
                       L"[skill] no answer for previous skill request. creature:0x%I64x, skill id:%d, level:%hhd, previous skill id:%d, level:%hhd"
                       ,(char)param_1[0x2b]);
      return '\0';
    }
    return '\0';
  }
  lVar10 = *param_2;
  lVar14 = param_2[4];
  if (lVar14 == 0) {
    if (bVar8) {
      FUN_7ff6b4b65bd0(0,L"ControlledPlayingActions.cpp",0x3b6,
                       L"[skill] null cast condition. creature:0x%I64x, skill id:%d, level:%hhd",
                       (char)param_1[0x2b]);
      return '\0';
    }
    return '\0';
  }
  uVar11 = FUN_7ff6b4b3d780((longlong)param_1,param_2);
  if (5 < (int)uVar11) {
    if (bVar8) {
      FUN_7ff6b4b65bd0(1,L"ControlledPlayingActions.cpp",0x4c6,
                       L"[skill] unavailable skill. creature:0x%I64x, skill id:%d, level:%hhd",
                       (char)param_1[0x2b]);
      return '\0';
    }
    return '\0';
  }
  if ((int)uVar11 == 0) {
    FUN_7ff6b4b3b400((longlong)param_1,'\x02');
  }
  if (*(char *)(lVar14 + 0x79) != '\0') {
    FUN_7ff6b4b3dd20((longlong)param_1,*(short *)((longlong)plVar9 + 0x2d6));
  }
  switch(*(undefined1 *)(lVar10 + 0xb2)) {
  case 0:
    goto switchD_7ff6b4b3b8bd_default;
  case 1:
  case 3:
    lVar14 = *param_1;
    plVar15 = &local_150;
    local_150 = lVar10;
    break;
  case 2:
    if (*(char *)(lVar10 + 0xdf) == '\0') {
      local_188 = lVar14;
      pfVar13 = FUN_7ff6b4b48670((longlong)plVar9,local_11c,&local_188);
      goto LAB_7ff6b4b3b989;
    }
    if (*(char *)(lVar10 + 0xdf) != '\x01') goto switchD_7ff6b4b3b8bd_default;
    lVar14 = *param_1;
    plVar15 = &local_140;
    local_140 = lVar10;
    break;
  case 4:
    local_138 = lVar10;
    lVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_138);
    if (lVar12 == 0) {
      local_188 = lVar14;
      pfVar13 = FUN_7ff6b4b48670((longlong)plVar9,local_104,&local_188);
    }
    else {
      local_188 = lVar14;
      local_158 = lVar10;
      bVar8 = FUN_7ff6b4b40fa0(param_1[1],(longlong)plVar9,&local_158,&local_188,lVar12);
      if (bVar8) goto switchD_7ff6b4b3b8bd_default;
      local_158 = lVar14;
      pfVar13 = FUN_7ff6b4b48670((longlong)plVar9,local_128,&local_158);
    }
    goto LAB_7ff6b4b3b989;
  case 5:
    pfVar13 = FUN_7ff6b4b48850((longlong)plVar9,local_110);
LAB_7ff6b4b3b989:
    uVar4 = *(undefined8 *)pfVar13;
    fVar2 = pfVar13[2];
    local_1b8 = 0;
    local_1c0 = (undefined8 *)
                (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                          (DAT_7ff6b4bfba38,0x20,
                           L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                          );
    lVar14 = local_180;
    *local_1c0 = local_1c0;
    local_1c0[1] = local_1c0;
    local_1c0[2] = local_1c0;
    *(undefined1 *)((longlong)local_1c0 + 0x1a) = 1;
    *(undefined1 *)((longlong)local_1c0 + 0x1b) = 1;
    local_178 = (undefined8 *)0x0;
    local_170 = (undefined8 *)0x0;
    local_168 = 0;
    (**(code **)(*plVar9 + 0xa0))(plVar9,local_1c8,*(undefined4 *)(local_180 + 8));
    (**(code **)(*plVar9 + 0xb8))(plVar9,&local_178,*(undefined4 *)(lVar14 + 8));
    FUN_7ff6b4b49bd0((longlong)plVar9);
    (**(code **)(*plVar9 + 0xa8))(plVar9,*(undefined4 *)(lVar14 + 8));
    local_150 = CONCAT44(local_150._4_4_,*(undefined4 *)(lVar10 + 8));
    local_1e0 = (float)uVar4;
    FUN_7ff6b4b3a1e0(local_1e0);
    fStack_1dc = (float)((ulonglong)uVar4 >> 0x20);
    FUN_7ff6b4b3a1e0(fStack_1dc);
    FUN_7ff6b4b3a1e0(fVar2);
    lVar10 = param_1[1];
    lVar14 = *(longlong *)(lVar10 + 0x38);
    if (30000 < lVar14) {
      lVar14 = 0;
    }
    *(longlong *)(lVar10 + 0x38) = lVar14;
    *(longlong *)(lVar10 + 0x38) = *(longlong *)(lVar10 + 0x38) + 1;
    local_1a0 = 0;
    local_1a8 = 0;
    local_198 = 0;
    local_190 = 0;
    local_f0 = "hqqqhcqicuuuhcCh;Cq;";
    local_e8 = 0x14;
    local_f8 = &PTR_LAB_7ff6b4bbc730;
    aiStack_c8[3] = -1;
    local_58 = -1;
    FUN_7ff6b4b66680(&local_1a8,(longlong *)&local_f8);
    FUN_7ff6b4b66740((longlong)&local_1a8,(longlong *)&local_f8,0xe,0x15);
    FUN_7ff6b4b69a60((longlong)&local_f8,(longlong)&local_1a8);
    puVar5 = local_1c0;
    puVar16 = (undefined8 *)*local_1c0;
    while (puVar16 != puVar5) {
      FUN_7ff6b4b66740((longlong)&local_1a8,(longlong *)&local_f8,1,
                       (ulonglong)(uint)(int)*(short *)(puVar16 + 3));
      if (local_58 < 0) {
        local_e8 = CONCAT44(aiStack_c8[aiStack_c8[3]] + 1,(undefined4)local_e8);
      }
      else {
        aiStack_a0[(longlong)local_58 * 8] = aiStack_c8[aiStack_c8[3]] + 1;
      }
      *(short *)auStack_e0[aiStack_c8[3]] = *(short *)auStack_e0[aiStack_c8[3]] + 1;
      if (*(char *)((longlong)puVar16 + 0x1b) == '\0') {
        puVar3 = (undefined8 *)puVar16[2];
        if (*(char *)((longlong)puVar3 + 0x1b) == '\0') {
          cVar7 = *(char *)((longlong)*puVar3 + 0x1b);
          puVar16 = puVar3;
          puVar3 = (undefined8 *)*puVar3;
          while (cVar7 == '\0') {
            cVar7 = *(char *)((longlong)*puVar3 + 0x1b);
            puVar16 = puVar3;
            puVar3 = (undefined8 *)*puVar3;
          }
        }
        else {
          cVar7 = *(char *)((longlong)puVar16[1] + 0x1b);
          puVar6 = (undefined8 *)puVar16[1];
          puVar3 = puVar16;
          while ((puVar16 = puVar6, cVar7 == '\0' && (puVar3 == (undefined8 *)puVar16[2]))) {
            cVar7 = *(char *)((longlong)puVar16[1] + 0x1b);
            puVar6 = (undefined8 *)puVar16[1];
            puVar3 = puVar16;
          }
        }
      }
    }
    FUN_7ff6b4b69d30((longlong *)&local_f8);
    FUN_7ff6b4b69a60((longlong)&local_f8,(longlong)&local_1a8);
    puVar5 = local_170;
    for (puVar16 = local_178; puVar16 != puVar5; puVar16 = puVar16 + 1) {
      FUN_7ff6b4b66740((longlong)&local_1a8,(longlong *)&local_f8,1,*puVar16);
      if (local_58 < 0) {
        local_e8 = CONCAT44(aiStack_c8[aiStack_c8[3]] + 1,(undefined4)local_e8);
      }
      else {
        aiStack_a0[(longlong)local_58 * 8] = aiStack_c8[aiStack_c8[3]] + 1;
      }
      *(short *)auStack_e0[aiStack_c8[3]] = *(short *)auStack_e0[aiStack_c8[3]] + 1;
    }
    FUN_7ff6b4b69d30((longlong *)&local_f8);
    plVar9 = local_148;
    if (&uStack0000000000000000 == (undefined1 *)0x1a8) {
      cVar7 = '\0';
    }
    else if (*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750) == (LPCRITICAL_SECTION)0x0) {
      cVar7 = '\0';
    }
    else {
      uVar11 = FUN_7ff6b4b33140(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),
                                *(short *)(local_148[1] + 0x28),(longlong)&local_1a8);
      cVar7 = (char)uVar11;
      if (cVar7 != '\0') {
        plVar9[0x3bb] = *(longlong *)(local_180 + 8);
        QueryPerformanceCounter((LARGE_INTEGER *)(plVar9 + 0x3bd));
      }
    }
    FUN_7ff6b4b66450(&local_1a8);
    if (local_178 != (undefined8 *)0x0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,local_178,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    local_178 = (undefined8 *)0x0;
    local_170 = (undefined8 *)0x0;
    local_168 = 0;
    cVar1 = *(char *)((longlong)local_1c0[1] + 0x1b);
    plVar9 = (longlong *)local_1c0[1];
    while (cVar1 == '\0') {
      FUN_7ff6b4b3f9c0(local_1c8,(longlong *)plVar9[2]);
      plVar15 = (longlong *)*plVar9;
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,plVar9,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
      plVar9 = plVar15;
      cVar1 = *(char *)((longlong)plVar15 + 0x1b);
    }
    local_1c0[1] = local_1c0;
    *local_1c0 = local_1c0;
    local_1c0[2] = local_1c0;
    local_1b8 = 0;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,local_1c0,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    return cVar7;
  default:
    goto switchD_7ff6b4b3b8bd_default;
  }
  (**(code **)(lVar14 + 0x30))(param_1,plVar15);
switchD_7ff6b4b3b8bd_default:
  local_1b8 = 0;
  local_1c0 = (undefined8 *)
              (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                        (DAT_7ff6b4bfba38,0x20,
                         L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        );
  lVar10 = local_180;
  *local_1c0 = local_1c0;
  local_1c0[1] = local_1c0;
  local_1c0[2] = local_1c0;
  *(undefined1 *)((longlong)local_1c0 + 0x1a) = 1;
  *(undefined1 *)((longlong)local_1c0 + 0x1b) = 1;
  local_178 = (undefined8 *)0x0;
  local_170 = (undefined8 *)0x0;
  local_168 = 0;
  (**(code **)(*plVar9 + 0xa0))(plVar9,local_1c8,*(undefined4 *)(local_180 + 8));
  (**(code **)(*plVar9 + 0xb8))(plVar9,&local_178,*(undefined4 *)(lVar10 + 8));
  (**(code **)(*plVar9 + 0xa8))(plVar9,*(undefined4 *)(lVar10 + 8));
  lVar10 = param_1[1];
  lVar14 = *(longlong *)(lVar10 + 0x38);
  if (30000 < lVar14) {
    lVar14 = 0;
  }
  *(longlong *)(lVar10 + 0x38) = lVar14;
  *(longlong *)(lVar10 + 0x38) = *(longlong *)(lVar10 + 0x38) + 1;
  local_1a0 = 0;
  local_1a8 = 0;
  local_198 = 0;
  local_190 = 0;
  local_f0 = "hqqqhcqicqhcCh;Cq;";
  local_e8 = 0x12;
  local_f8 = &PTR_LAB_7ff6b4bbc730;
  aiStack_c8[3] = -1;
  local_58 = -1;
  FUN_7ff6b4b66680(&local_1a8,(longlong *)&local_f8);
  FUN_7ff6b4b66740((longlong)&local_1a8,(longlong *)&local_f8,0xc,0x13);
  FUN_7ff6b4b69a60((longlong)&local_f8,(longlong)&local_1a8);
  puVar5 = local_1c0;
  puVar16 = (undefined8 *)*local_1c0;
  while (puVar16 != puVar5) {
    FUN_7ff6b4b66740((longlong)&local_1a8,(longlong *)&local_f8,1,
                     (ulonglong)(uint)(int)*(short *)(puVar16 + 3));
    if (local_58 < 0) {
      local_e8 = CONCAT44(aiStack_c8[aiStack_c8[3]] + 1,(undefined4)local_e8);
    }
    else {
      aiStack_a0[(longlong)local_58 * 8] = aiStack_c8[aiStack_c8[3]] + 1;
    }
    *(short *)auStack_e0[aiStack_c8[3]] = *(short *)auStack_e0[aiStack_c8[3]] + 1;
    if (*(char *)((longlong)puVar16 + 0x1b) == '\0') {
      puVar3 = (undefined8 *)puVar16[2];
      if (*(char *)((longlong)puVar3 + 0x1b) == '\0') {
        cVar7 = *(char *)((longlong)*puVar3 + 0x1b);
        puVar16 = puVar3;
        puVar3 = (undefined8 *)*puVar3;
        while (cVar7 == '\0') {
          cVar7 = *(char *)((longlong)*puVar3 + 0x1b);
          puVar16 = puVar3;
          puVar3 = (undefined8 *)*puVar3;
        }
      }
      else {
        cVar7 = *(char *)((longlong)puVar16[1] + 0x1b);
        puVar6 = (undefined8 *)puVar16[1];
        puVar3 = puVar16;
        while ((puVar16 = puVar6, cVar7 == '\0' && (puVar3 == (undefined8 *)puVar16[2]))) {
          cVar7 = *(char *)((longlong)puVar16[1] + 0x1b);
          puVar6 = (undefined8 *)puVar16[1];
          puVar3 = puVar16;
        }
      }
    }
  }
  FUN_7ff6b4b69d30((longlong *)&local_f8);
  FUN_7ff6b4b69a60((longlong)&local_f8,(longlong)&local_1a8);
  puVar5 = local_170;
  for (puVar16 = local_178; puVar16 != puVar5; puVar16 = puVar16 + 1) {
    FUN_7ff6b4b66740((longlong)&local_1a8,(longlong *)&local_f8,1,*puVar16);
    if (local_58 < 0) {
      local_e8 = CONCAT44(aiStack_c8[aiStack_c8[3]] + 1,(undefined4)local_e8);
    }
    else {
      aiStack_a0[(longlong)local_58 * 8] = aiStack_c8[aiStack_c8[3]] + 1;
    }
    *(short *)auStack_e0[aiStack_c8[3]] = *(short *)auStack_e0[aiStack_c8[3]] + 1;
  }
  FUN_7ff6b4b69d30((longlong *)&local_f8);
  if (((&uStack0000000000000000 != (undefined1 *)0x1a8) &&
      (*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750) != (LPCRITICAL_SECTION)0x0)) &&
     (uVar11 = FUN_7ff6b4b33140(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),
                                *(short *)(param_1[1] + 0x28),(longlong)&local_1a8),
     (char)uVar11 != '\0')) {
    param_1[0x3bb] = *(longlong *)(local_180 + 8);
    QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x3bd));
  }
  FUN_7ff6b4b66450(&local_1a8);
  if (local_178 != (undefined8 *)0x0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,local_178,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  local_178 = (undefined8 *)0x0;
  local_170 = (undefined8 *)0x0;
  local_168 = 0;
  cVar7 = *(char *)((longlong)local_1c0[1] + 0x1b);
  plVar9 = (longlong *)local_1c0[1];
  while (cVar7 == '\0') {
    FUN_7ff6b4b3f9c0(local_1c8,(longlong *)plVar9[2]);
    plVar15 = (longlong *)*plVar9;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,plVar9,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar9 = plVar15;
    cVar7 = *(char *)((longlong)plVar15 + 0x1b);
  }
  local_1c0[1] = local_1c0;
  *local_1c0 = local_1c0;
  local_1c0[2] = local_1c0;
  local_1b8 = 0;
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,local_1c0,
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return '\x01';
}



// ===== sub_0C3E0  FUN_7ff6b4b3c3e0  size=79 =====

void FUN_7ff6b4b3c3e0(longlong param_1)

{
  undefined8 local_res10 [3];
  
  FUN_7ff6b4b3f4e0(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b3c42b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_0C430  FUN_7ff6b4b3c430  size=222 =====

void FUN_7ff6b4b3c430(longlong param_1)

{
  bool bVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  LARGE_INTEGER local_res10;
  LARGE_INTEGER local_res18;
  
  bVar1 = false;
  plVar2 = (longlong *)(param_1 + 0x1158);
  lVar3 = 3;
  do {
    lVar4 = 0x13;
    do {
      if (*(char *)((longlong)plVar2 + -7) != '\0') {
        if ((char)plVar2[-1] != '\x01') {
          QueryPerformanceFrequency(&local_res18);
          QueryPerformanceCounter(&local_res10);
          if (0.0 <= (float)(local_res10.QuadPart - *plVar2)) {
            fVar5 = (float)(local_res10.QuadPart - *plVar2) / (float)local_res18.QuadPart;
          }
          else if (DAT_7ff6b4bfbfb0 == '\0') {
            fVar5 = 86400.0;
          }
          else {
            fVar5 = 0.0;
          }
          if (*(float *)(plVar2 + 1) <= fVar5 && fVar5 != *(float *)(plVar2 + 1)) {
            *(undefined1 *)((longlong)plVar2 + -7) = 0;
            goto LAB_7ff6b4b3c4d3;
          }
        }
        bVar1 = true;
      }
LAB_7ff6b4b3c4d3:
      plVar2 = plVar2 + 7;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    lVar3 = lVar3 + -1;
    if (lVar3 == 0) {
      if (!bVar1) {
        *(undefined4 *)(param_1 + 0x4d0) = 0;
      }
      return;
    }
  } while( true );
}



// ===== sub_0C510  FUN_7ff6b4b3c510  size=180 =====

void FUN_7ff6b4b3c510(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  LARGE_INTEGER local_res10;
  LARGE_INTEGER local_res18;
  
  plVar1 = (longlong *)(param_1 + 0x4e0);
  lVar2 = 3;
  do {
    lVar3 = 0x13;
    do {
      if ((*(char *)((longlong)plVar1 + -7) != '\0') && ((char)plVar1[-1] != '\x01')) {
        QueryPerformanceFrequency(&local_res18);
        QueryPerformanceCounter(&local_res10);
        if (0.0 <= (float)(local_res10.QuadPart - *plVar1)) {
          fVar4 = (float)(local_res10.QuadPart - *plVar1) / (float)local_res18.QuadPart;
        }
        else if (DAT_7ff6b4bfbfb0 == '\0') {
          fVar4 = 86400.0;
        }
        else {
          fVar4 = 0.0;
        }
        if (*(float *)(plVar1 + 1) <= fVar4 && fVar4 != *(float *)(plVar1 + 1)) {
          *(undefined1 *)((longlong)plVar1 + -7) = 0;
        }
      }
      plVar1 = plVar1 + 7;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}



// ===== sub_0C5D0  FUN_7ff6b4b3c5d0  size=151 =====

void FUN_7ff6b4b3c5d0(longlong param_1,int param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar3 = 0;
    plVar4 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar2 = *plVar4;
      if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3c624;
      iVar3 = iVar3 + 1;
      plVar4 = plVar4 + 1;
    } while (iVar3 < 4);
    lVar2 = 0;
LAB_7ff6b4b3c624:
    *(longlong *)(param_1 + 0x160) = lVar2;
  }
  plVar4 = *(longlong **)(param_1 + 0x160);
  if (plVar4 != (longlong *)0x0) {
    cVar1 = FUN_7ff6b4b49bd0((longlong)plVar4);
    if (cVar1 != '\0') {
      lVar2 = (**(code **)(*plVar4 + 0x48))(plVar4);
      if (lVar2 != 0) {
        FUN_7ff6b4b4e930(lVar2,param_2);
      }
    }
  }
  return;
}



// ===== sub_0C670  FUN_7ff6b4b3c670  size=133 =====

void FUN_7ff6b4b3c670(longlong param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (DAT_7ff6b4bf246c == '\0') {
    puVar1 = (undefined1 *)(param_1 + 0x1151);
    lVar3 = 3;
    do {
      lVar2 = 0x13;
      do {
        *puVar1 = 0;
        puVar1 = puVar1 + 0x38;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  if ((param_2 < 3) && (param_3 < 0x13)) {
    lVar3 = ((longlong)(int)param_2 * 0x13 + (longlong)(int)param_3) * 0x38;
    *(undefined1 *)(lVar3 + 0x1151 + param_1) = 1;
    *(undefined4 *)(lVar3 + 0x1160 + param_1) = 0x42c80000;
    QueryPerformanceCounter((LARGE_INTEGER *)(lVar3 + 0x1158 + param_1));
  }
  return;
}



// ===== sub_0C700  FUN_7ff6b4b3c700  size=59 =====

void FUN_7ff6b4b3c700(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  
  if ((param_2 < 3) && (param_3 < 0x13)) {
    lVar1 = ((longlong)(int)param_2 * 0x13 + (longlong)(int)param_3) * 0x38;
    *(undefined1 *)(lVar1 + 0x4d9 + param_1) = 1;
    QueryPerformanceCounter((LARGE_INTEGER *)(lVar1 + 0x4e0 + param_1));
  }
  return;
}



// ===== sub_0C740  FUN_7ff6b4b3c740  size=439 =====

void FUN_7ff6b4b3c740(longlong param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong *puVar9;
  undefined4 local_res18 [2];
  
  lVar8 = 0;
  puVar9 = (ulonglong *)(param_1 + 0x4f8);
  do {
    lVar7 = 0;
    puVar6 = puVar9;
    do {
      if (*(char *)((longlong)puVar6 + -0x1f) != '\0') {
        puVar1 = (undefined4 *)*puVar6;
        local_res18[0] = param_2;
        if ((local_res18 < puVar1) && (puVar2 = (undefined4 *)puVar6[-1], puVar2 <= local_res18)) {
          if (puVar1 == (undefined4 *)puVar6[1]) {
            uVar4 = (longlong)puVar1 - (longlong)puVar2 >> 2;
            if (0x3ffffffffffffffe < uVar4) {
              std::_Xlength_error("vector<T> too long");
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            uVar4 = uVar4 + 1;
            uVar5 = (longlong)puVar6[1] - (longlong)puVar2 >> 2;
            if (uVar5 < uVar4) {
              if (0x3fffffffffffffff - (uVar5 >> 1) < uVar5) {
                uVar5 = 0;
              }
              else {
                uVar5 = uVar5 + (uVar5 >> 1);
              }
              if (uVar5 < uVar4) {
                uVar5 = uVar4;
              }
              FUN_7ff6b4b3a040((longlong *)(puVar6 + -1),uVar5);
            }
          }
          if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
            *(undefined4 *)*puVar6 =
                 *(undefined4 *)(puVar6[-1] + ((longlong)local_res18 - (longlong)puVar2 >> 2) * 4);
          }
        }
        else {
          if (puVar1 == (undefined4 *)puVar6[1]) {
            uVar4 = (longlong)((longlong)puVar1 - puVar6[-1]) >> 2;
            if (0x3ffffffffffffffe < uVar4) {
              std::_Xlength_error("vector<T> too long");
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            uVar4 = uVar4 + 1;
            uVar5 = (longlong)((longlong)puVar6[1] - puVar6[-1]) >> 2;
            if (uVar5 < uVar4) {
              if (0x3fffffffffffffff - (uVar5 >> 1) < uVar5) {
                uVar5 = 0;
              }
              else {
                uVar5 = uVar5 + (uVar5 >> 1);
              }
              if (uVar5 < uVar4) {
                uVar5 = uVar4;
              }
              FUN_7ff6b4b3a040((longlong *)(puVar6 + -1),uVar5);
            }
          }
          if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
            *(undefined4 *)*puVar6 = param_2;
          }
        }
        *puVar6 = *puVar6 + 4;
      }
      lVar7 = lVar7 + 1;
      puVar6 = puVar6 + 7;
    } while (lVar7 < 0x13);
    lVar8 = lVar8 + 1;
    puVar9 = puVar9 + 0x85;
  } while (lVar8 < 3);
  return;
}



// ===== sub_0C900  FUN_7ff6b4b3c900  size=46 =====

void FUN_7ff6b4b3c900(longlong param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  longlong lVar3;
  
  puVar2 = (undefined1 *)(param_1 + 0x1150);
  lVar3 = 3;
  do {
    lVar1 = 0x13;
    do {
      if (puVar2[1] != '\0') {
        *puVar2 = 0;
      }
      puVar2 = puVar2 + 0x38;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}



// ===== sub_0C930  FUN_7ff6b4b3c930  size=67 =====

void FUN_7ff6b4b3c930(longlong param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  longlong lVar3;
  
  *(undefined4 *)(param_1 + 0x4d0) = 0;
  puVar2 = (undefined1 *)(param_1 + 0x1151);
  lVar3 = 3;
  do {
    lVar1 = 0x13;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0x38;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}



// ===== sub_0C980  FUN_7ff6b4b3c980  size=181 =====

void FUN_7ff6b4b3c980(longlong param_1,undefined4 param_2)

{
  char *pcVar1;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  
  lVar6 = 0;
  lVar5 = 0;
  pcVar3 = (char *)(param_1 + 0x1151);
  lVar4 = 3;
  do {
    iVar7 = 0;
    lVar2 = 0;
    pcVar1 = pcVar3;
    do {
      if (*pcVar1 != '\0') {
        *(undefined4 *)((lVar6 + lVar2) * 0x38 + 0x1160 + param_1) = param_2;
        QueryPerformanceCounter((LARGE_INTEGER *)((iVar7 + lVar5) * 0x38 + 0x1158 + param_1));
        break;
      }
      lVar2 = lVar2 + 1;
      iVar7 = iVar7 + 1;
      pcVar1 = pcVar1 + 0x38;
    } while (lVar2 < 0x13);
    lVar5 = lVar5 + 0x13;
    pcVar3 = pcVar3 + 0x428;
    lVar6 = lVar6 + 0x13;
    lVar4 = lVar4 + -1;
    if (lVar4 == 0) {
      return;
    }
  } while( true );
}



// ===== sub_0CA40  FUN_7ff6b4b3ca40  size=149 =====

int FUN_7ff6b4b3ca40(longlong param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  if (*(int *)(param_1 + 0x4d0) != 0) {
    bVar1 = false;
    uVar6 = 0;
    do {
      uVar3 = 0;
      do {
        if (((uVar6 < 0x27) && (uVar3 < 0x13)) &&
           (*(char *)((uVar6 + uVar3) * 0x38 + 0x1151 + param_1) != '\0')) {
          bVar1 = true;
          break;
        }
        uVar3 = uVar3 + 1;
      } while ((longlong)uVar3 < 0x13);
      uVar6 = uVar6 + 0x13;
    } while ((longlong)uVar6 < 0x39);
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x4d0) = 0;
      puVar2 = (undefined1 *)(param_1 + 0x1151);
      lVar7 = 3;
      do {
        lVar5 = 0x13;
        do {
          lVar4 = lVar5;
          *puVar2 = 0;
          puVar2 = puVar2 + 0x38;
          lVar5 = lVar4 + -1;
        } while (lVar5 != 0);
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      return (int)lVar4 + 1;
    }
  }
  return 0;
}



// ===== sub_0CAE0  FUN_7ff6b4b3cae0  size=562 =====

ulonglong FUN_7ff6b4b3cae0(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong local_res10;
  
  if (param_2 == (longlong *)0x0) {
    return 6;
  }
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar6 = 0;
    plVar8 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar5 = *plVar8;
      if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3cb43;
      iVar6 = iVar6 + 1;
      plVar8 = plVar8 + 1;
    } while (iVar6 < 4);
    lVar5 = 0;
LAB_7ff6b4b3cb43:
    *(longlong *)(param_1 + 0x160) = lVar5;
  }
  lVar5 = *(longlong *)(param_1 + 0x160);
  if (lVar5 == 0) {
    return 6;
  }
  lVar2 = *param_2;
  if (param_2[4] == 0) {
    return 6;
  }
  cVar1 = *(char *)(param_2[4] + 0x21);
  if ((lVar5 == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar6 = 0;
    plVar8 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar7 = *plVar8;
      if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3cbc8;
      iVar6 = iVar6 + 1;
      plVar8 = plVar8 + 1;
    } while (iVar6 < 4);
    lVar7 = 0;
LAB_7ff6b4b3cbc8:
    *(longlong *)(param_1 + 0x160) = lVar7;
  }
  if ((*(longlong *)(param_1 + 0x160) == 0) || ((cVar1 != '\0' && (cVar1 != '\x01')))) {
    return 0x11;
  }
  lVar7 = *(longlong *)(param_1 + 0x10);
  if ((lVar7 != 0) && (lVar3 = *(longlong *)(lVar7 + 0x80), lVar3 != 0)) {
    if (*(int *)(lVar3 + 8) == *(int *)(lVar2 + 8)) {
      return 0x1b;
    }
    if (((*(char *)(lVar3 + 0xdd) != '\x02') &&
        ((*(char *)(lVar3 + 0xdd) != '\x01' || (*(char *)(lVar2 + 0xde) == '\0')))) &&
       ((iVar6 = *(int *)(lVar7 + 0xb4), iVar6 == 0 ||
        ((((iVar6 == 1 || (iVar6 == 4)) || (iVar6 == 5)) || (iVar6 == 7)))))) {
      return 10;
    }
  }
  if (lVar2 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = lVar2;
  }
  uVar4 = FUN_7ff6b4b3b290(param_1,(short)*(char *)(lVar7 + 0x100),(int)*(char *)(lVar7 + 0x108),
                           (int)*(char *)(lVar7 + 0x109),*(int *)(lVar5 + 0x10) == 1);
  if ((int)uVar4 == 0) {
    local_res10 = lVar2;
    uVar4 = FUN_7ff6b4b3cd20(param_1,&local_res10);
    return uVar4;
  }
  return (ulonglong)(((int)uVar4 != 1) + 8);
}



// ===== sub_0CD20  FUN_7ff6b4b3cd20  size=203 =====

undefined8 FUN_7ff6b4b3cd20(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar2 = 0;
    plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar1 = *plVar3;
      if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3cd6c;
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar2 < 4);
    lVar1 = 0;
LAB_7ff6b4b3cd6c:
    *(longlong *)(param_1 + 0x160) = lVar1;
  }
  if ((*(longlong *)(param_1 + 0x160) == 0) || (*param_2 == 0)) {
    return 6;
  }
  lVar1 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x80);
  }
  if (*(char *)(*(longlong *)(param_1 + 0x160) + 0x328) == '\x01') {
    return 0xf;
  }
  if ((lVar1 == 0) ||
     ((*(char *)(lVar1 + 0xdd) != '\x02' &&
      ((*(char *)(lVar1 + 0xdd) != '\x01' || (*(char *)(*param_2 + 0xde) == '\0')))))) {
    uVar4 = 5;
  }
  return uVar4;
}



// ===== sub_0CDF0  FUN_7ff6b4b3cdf0  size=405 =====

undefined4 FUN_7ff6b4b3cdf0(longlong param_1,undefined4 param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong local_res18;
  
  if (*param_3 == 0) {
    return 6;
  }
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar5 = 0;
    plVar7 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar4 = *plVar7;
      if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3ce59;
      iVar5 = iVar5 + 1;
      plVar7 = plVar7 + 1;
    } while (iVar5 < 4);
    lVar4 = 0;
LAB_7ff6b4b3ce59:
    *(longlong *)(param_1 + 0x160) = lVar4;
  }
  plVar7 = *(longlong **)(param_1 + 0x160);
  if (plVar7 == (longlong *)0x0) {
    return 6;
  }
  cVar1 = FUN_7ff6b4b49bd0((longlong)plVar7);
  plVar6 = plVar7;
  if (cVar1 == '\x01') {
    if (plVar7[1] == 0) {
      return 6;
    }
    cVar1 = FUN_7ff6b4b49bd0((longlong)plVar7);
    if (cVar1 != '\x01') {
      return 6;
    }
    if (plVar7[100] == 0) {
      return 6;
    }
    iVar5 = 0;
    plVar2 = (longlong *)(plVar7[1] + 0x40);
    do {
      plVar6 = (longlong *)*plVar2;
      if ((plVar6 != (longlong *)0x0) && (plVar6[3] == plVar7[100])) goto LAB_7ff6b4b3cedb;
      iVar5 = iVar5 + 1;
      plVar2 = plVar2 + 1;
    } while (iVar5 < 4);
    plVar6 = (longlong *)0x0;
  }
LAB_7ff6b4b3cedb:
  if (plVar6 == (longlong *)0x0) {
    return 6;
  }
  (**(code **)(*plVar7 + 0x90))(plVar7,param_2);
  local_res18 = *param_3;
  uVar3 = FUN_7ff6b4b40070(&local_res18,plVar6[0x66],(int)plVar6[0x67],plVar6[0x5b],
                           (int)*(short *)((longlong)plVar6 + 0x33c),(int)(short)plVar6[0x5c],6);
  iVar5 = (int)uVar3;
  if (iVar5 == 1) {
    return 5;
  }
  if (iVar5 == 2) {
    return 0x17;
  }
  if (iVar5 == 3) {
    return 0x18;
  }
  if (iVar5 == 4) {
    return 0x2a;
  }
  return 7;
}



// ===== sub_0CF90  FUN_7ff6b4b3cf90  size=111 =====

int FUN_7ff6b4b3cf90(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  if (*param_2 != 0) {
    if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
      iVar2 = 0;
      plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
      do {
        lVar1 = *plVar3;
        if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == *(longlong *)(param_1 + 0x158)))
        goto LAB_7ff6b4b3cfe2;
        iVar2 = iVar2 + 1;
        plVar3 = plVar3 + 1;
      } while (iVar2 < 4);
      lVar1 = 0;
LAB_7ff6b4b3cfe2:
      *(longlong *)(param_1 + 0x160) = lVar1;
    }
    if (*(longlong *)(param_1 + 0x160) != 0) {
      return 6 - (uint)(*param_2 != 0);
    }
  }
  return 6;
}



// ===== sub_0D000  FUN_7ff6b4b3d000  size=586 =====

ulonglong FUN_7ff6b4b3d000(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                          longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 extraout_var;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 extraout_var_00;
  longlong *plVar6;
  int iVar7;
  longlong local_res10;
  longlong *local_res18;
  
  lVar1 = *param_2;
  if (lVar1 == 0) {
    return 6;
  }
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar7 = 0;
    plVar6 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar3 = *plVar6;
      if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3d074;
      iVar7 = iVar7 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar7 < 4);
    lVar3 = 0;
LAB_7ff6b4b3d074:
    *(longlong *)(param_1 + 0x160) = lVar3;
  }
  plVar6 = *(longlong **)(param_1 + 0x160);
  if (plVar6 == (longlong *)0x0) {
    return 6;
  }
  lVar3 = *(longlong *)(param_1 + 0x168);
  local_res18 = param_3;
  if (lVar3 == 0) {
    lVar3 = FUN_7ff6b4b3a4c0(param_1);
    *(longlong *)(param_1 + 0x168) = lVar3;
    if (lVar3 == 0) {
      return 6;
    }
  }
  lVar2 = param_2[4];
  if (lVar2 == 0) {
    uVar5 = 6;
  }
  else {
    local_res10 = lVar2;
    iVar7 = FUN_7ff6b4b3cdf0(param_1,(int)*(undefined8 *)(lVar1 + 8),&local_res10);
    uVar5 = CONCAT44(extraout_var,iVar7);
    if (iVar7 == 5) {
      uVar4 = FUN_7ff6b4b62a90(lVar3,4,(byte *)(lVar2 + 0xd2),lVar2 + 0xd6,*(char *)(lVar2 + 0xda),2
                              );
      if ((char)uVar4 == '\0') {
        uVar5 = 0x33;
      }
      else {
        uVar4 = FUN_7ff6b4b62a90(lVar3,4,(byte *)(lVar2 + 0xdb),lVar2 + 0xdf,*(char *)(lVar2 + 0xe3)
                                 ,0);
        if ((char)uVar4 == '\0') {
          uVar5 = 0x34;
        }
        else {
          local_res10 = lVar2;
          iVar7 = FUN_7ff6b4b3cf90(param_1,&local_res10);
          uVar5 = CONCAT44(extraout_var_00,iVar7);
          if (iVar7 == 5) {
            if ((*(char *)(lVar2 + 0x1e) == '\0') &&
               (((*(char *)((longlong)plVar6 + 0x352) == '\x01' ||
                 ((*(char *)((longlong)plVar6 + 0x353) == '\x01' &&
                  ((*(char *)(lVar1 + 0xb0) == '\0' || (*(char *)(lVar1 + 0xb0) == '\x01')))))) ||
                ((*(char *)((longlong)plVar6 + 0x354) == '\x01' &&
                 (*(char *)(lVar1 + 0xb0) == '\x02')))))) {
              uVar5 = 0x12;
            }
            else {
              uVar5 = FUN_7ff6b4b404f0(param_1,plVar6,local_res18,param_4,param_5,param_2);
            }
          }
        }
      }
    }
  }
  return uVar5;
}



// ===== sub_0D250  FUN_7ff6b4b3d250  size=354 =====

undefined4 FUN_7ff6b4b3d250(longlong param_1,longlong param_2)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  byte bVar4;
  int *piVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  
  if (((param_2 == 0) || (lVar10 = *(longlong *)(param_2 + 0x20), lVar10 == 0)) ||
     (lVar3 = FUN_7ff6b4b5f6b0(param_1), lVar3 == 0)) {
    return 6;
  }
  if (*(char *)(lVar3 + 0x328) == '\x01') {
    return 0xf;
  }
  iVar7 = 0;
  uVar2 = 0;
  uVar9 = 0xffffffff;
  piVar5 = (int *)(lVar10 + 0x7c);
  do {
    if (*piVar5 == 0) {
      iVar7 = iVar7 + 1;
    }
    else if (*piVar5 == *(int *)(param_1 + 0x4d0)) {
      uVar9 = uVar2;
      break;
    }
    uVar2 = uVar2 + 1;
    piVar5 = piVar5 + 1;
  } while (uVar2 < 4);
  if (iVar7 == 4) {
    return 1;
  }
  if (((int)uVar9 < 0) || (3 < uVar9)) {
    return 0x19;
  }
  lVar3 = (longlong)(int)uVar9;
  iVar7 = 0;
  uVar8 = 0;
  do {
    if (*(char *)(lVar3 + 0x8c + lVar10) == iVar7) {
      uVar6 = 0;
      bVar4 = 0xff;
      do {
        if (*(char *)(lVar3 + 0x90 + lVar10) == '\x02') {
          return 3;
        }
        if (((uVar8 < 0x27) && (uVar6 < 0x13)) &&
           (*(char *)((uVar8 + uVar6) * 0x38 + 0x1151 + param_1) != '\0')) {
          if (uVar6 == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = 1 << (bVar4 & 0x1f);
          }
          if ((*(ushort *)(lVar10 + 0x94 + lVar3 * 2) & uVar1) != 0) {
            return 3;
          }
        }
        uVar6 = uVar6 + 1;
        bVar4 = bVar4 + 1;
      } while ((longlong)uVar6 < 0x13);
    }
    uVar8 = uVar8 + 0x13;
    iVar7 = iVar7 + 1;
    if (0x38 < (longlong)uVar8) {
      return 0x19;
    }
  } while( true );
}



// ===== sub_0D3C0  FUN_7ff6b4b3d3c0  size=386 =====

undefined4 FUN_7ff6b4b3d3c0(longlong param_1,longlong param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  ushort *puVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  int iVar11;
  char *pcVar12;
  
  if (param_2 == 0) {
    return 6;
  }
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar5 = 0;
    plVar9 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar4 = *plVar9;
      if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3d41a;
      iVar5 = iVar5 + 1;
      plVar9 = plVar9 + 1;
    } while (iVar5 < 4);
    lVar4 = 0;
LAB_7ff6b4b3d41a:
    *(longlong *)(param_1 + 0x160) = lVar4;
  }
  if (*(longlong *)(param_1 + 0x160) != 0) {
    if (*(char *)(*(longlong *)(param_1 + 0x160) + 0x328) == '\x01') {
      return 0xf;
    }
    lVar4 = *(longlong *)(param_2 + 0x20);
    if (lVar4 != 0) {
      iVar5 = 0;
      pcVar12 = (char *)(lVar4 + 0xbc);
      uVar8 = 0;
      puVar7 = (ushort *)(lVar4 + 0xbe);
      do {
        if (*puVar7 == 0) {
          iVar5 = iVar5 + 1;
        }
        else {
          iVar11 = 0;
          uVar10 = 0;
          do {
            uVar6 = 0;
            bVar3 = 0xff;
            do {
              if (((uVar10 < 0x27) && (uVar6 < 0x13)) &&
                 (*(char *)((uVar10 + uVar6) * 0x38 + 0x4d9 + param_1) != '\0')) {
                if (uVar6 == 0) {
                  uVar1 = 0;
                }
                else {
                  uVar1 = 1 << (bVar3 & 0x1f);
                }
                if (((uVar1 & *puVar7) != 0) && (*pcVar12 == iVar11)) {
                  return 4;
                }
              }
              uVar6 = uVar6 + 1;
              bVar3 = bVar3 + 1;
            } while ((longlong)uVar6 < 0x13);
            uVar10 = uVar10 + 0x13;
            iVar11 = iVar11 + 1;
          } while ((longlong)uVar10 < 0x39);
        }
        uVar8 = uVar8 + 1;
        puVar7 = puVar7 + 1;
        pcVar12 = pcVar12 + 1;
        if (1 < uVar8) {
          uVar2 = 0x1a;
          if (iVar5 == 2) {
            uVar2 = 2;
          }
          return uVar2;
        }
      } while( true );
    }
  }
  return 6;
}



// ===== sub_0D550  FUN_7ff6b4b3d550  size=546 =====

ulonglong FUN_7ff6b4b3d550(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                          longlong *param_5)

{
  longlong lVar1;
  undefined4 extraout_var;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined4 extraout_var_00;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  longlong local_res10;
  longlong *local_res18;
  
  lVar4 = param_2[4];
  lVar1 = *param_2;
  if (lVar4 == 0) {
    return 6;
  }
  iVar8 = 0;
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar9 = 0;
    plVar6 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar5 = *plVar6;
      if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3d5d5;
      iVar9 = iVar9 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar9 < 4);
    lVar5 = 0;
LAB_7ff6b4b3d5d5:
    *(longlong *)(param_1 + 0x160) = lVar5;
  }
  plVar6 = *(longlong **)(param_1 + 0x160);
  if (plVar6 == (longlong *)0x0) {
    uVar3 = 6;
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x168);
    local_res18 = param_3;
    if (lVar5 == 0) {
      lVar5 = FUN_7ff6b4b3a4c0(param_1);
      *(longlong *)(param_1 + 0x168) = lVar5;
      if (lVar5 == 0) {
        return 6;
      }
    }
    local_res10 = lVar4;
    iVar9 = FUN_7ff6b4b3cdf0(param_1,(int)*(undefined8 *)(lVar1 + 8),&local_res10);
    uVar3 = CONCAT44(extraout_var,iVar9);
    if ((iVar9 == 5) || (iVar9 != 0x18)) {
      uVar2 = FUN_7ff6b4b62a90(lVar5,4,(byte *)(lVar4 + 0xd2),lVar4 + 0xd6,*(char *)(lVar4 + 0xda),2
                              );
      if ((char)uVar2 == '\0') {
        uVar3 = 0x33;
      }
      else {
        uVar2 = FUN_7ff6b4b62a90(lVar5,4,(byte *)(lVar4 + 0xdb),lVar4 + 0xdf,*(char *)(lVar4 + 0xe3)
                                 ,0);
        if ((char)uVar2 == '\0') {
          uVar3 = 0x34;
        }
        else {
          local_res10 = lVar4;
          iVar9 = FUN_7ff6b4b3cf90(param_1,&local_res10);
          uVar3 = CONCAT44(extraout_var_00,iVar9);
          if (iVar9 == 5) {
            if (*(char *)(lVar4 + 0x79) == '\0') {
              pcVar7 = (char *)(lVar4 + 0x67);
              lVar4 = 9;
              do {
                if (*pcVar7 == '\0') {
                  iVar8 = iVar8 + 1;
                }
                pcVar7 = pcVar7 + 1;
                lVar4 = lVar4 + -1;
              } while (lVar4 != 0);
              if (iVar8 != 9) {
                return 0x22;
              }
            }
            uVar3 = FUN_7ff6b4b404f0(param_1,plVar6,local_res18,param_4,param_5,param_2);
          }
        }
      }
    }
  }
  return uVar3;
}



// ===== sub_0D780  FUN_7ff6b4b3d780  size=407 =====

ulonglong FUN_7ff6b4b3d780(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 extraout_var;
  longlong lVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong local_res10;
  longlong local_res18 [2];
  
  if (param_2 == (longlong *)0x0) {
    return 6;
  }
  iVar8 = 0;
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar7 = 0;
    plVar10 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar6 = *plVar10;
      if ((lVar6 != 0) && (*(longlong *)(lVar6 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3d7e3;
      iVar7 = iVar7 + 1;
      plVar10 = plVar10 + 1;
    } while (iVar7 < 4);
    lVar6 = 0;
LAB_7ff6b4b3d7e3:
    *(longlong *)(param_1 + 0x160) = lVar6;
  }
  plVar10 = *(longlong **)(param_1 + 0x160);
  if (plVar10 == (longlong *)0x0) {
    return 6;
  }
  local_res10 = 0;
  local_res18[1] = 0;
  local_res18[0] = 0;
  cVar2 = FUN_7ff6b4b49bd0((longlong)plVar10);
  if (cVar2 == '\x01') {
    if (((plVar10[1] != 0) && (cVar2 = FUN_7ff6b4b49bd0((longlong)plVar10), cVar2 == '\x01')) &&
       (lVar6 = plVar10[100], lVar6 != 0)) {
      plVar4 = (longlong *)(plVar10[1] + 0x40);
      do {
        plVar1 = (longlong *)*plVar4;
        if ((plVar1 != (longlong *)0x0) && (plVar1[3] == lVar6)) {
          if (plVar1 != (longlong *)0x0) {
            local_res10 = (**(code **)(*plVar1 + 0x80))
                                    (plVar1,CONCAT71((int7)((ulonglong)lVar6 >> 8),1));
          }
          break;
        }
        iVar8 = iVar8 + 1;
        plVar4 = plVar4 + 1;
      } while (iVar8 < 4);
    }
    local_res18[0] = (**(code **)(*plVar10 + 0x80))(plVar10,1);
  }
  else {
    local_res10 = (**(code **)(*plVar10 + 0x80))(plVar10,1);
  }
  uVar5 = FUN_7ff6b4b3cae0(param_1,param_2);
  uVar9 = uVar5 & 0xffffffff;
  if (((int)uVar5 < 6) &&
     (uVar5 = FUN_7ff6b4b3d000(param_1,param_2,&local_res10,local_res18 + 1,local_res18),
     (int)uVar5 < 6)) {
    iVar8 = FUN_7ff6b4b3d250(param_1,(longlong)param_2);
    uVar5 = CONCAT44(extraout_var,iVar8);
    if (iVar8 < 6) {
      uVar3 = FUN_7ff6b4b3d3c0(param_1,(longlong)param_2);
      uVar5 = uVar9;
      if (5 < (int)uVar3) {
        uVar5 = (ulonglong)uVar3;
      }
    }
  }
  return uVar5;
}



// ===== sub_0D920  FUN_7ff6b4b3d920  size=394 =====

undefined8 FUN_7ff6b4b3d920(longlong param_1,longlong param_2,byte param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  
  lVar3 = FUN_7ff6b4b5f600(param_1,param_2,param_3,param_4);
  *(longlong *)(param_1 + 0x10) = lVar3;
  if (lVar3 == 0) {
    return 0;
  }
  *(byte *)(param_1 + 0x1de0) = param_3;
  lVar3 = *(longlong *)(lVar3 + 0x80);
  if (lVar3 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0),*(undefined8 *)(lVar3 + 0xa8));
    lVar10 = 3;
    if (lVar4 != 0) {
      uVar7 = 0;
      piVar5 = (int *)(lVar4 + 0x7c);
LAB_7ff6b4b3d990:
      if (*(int *)(param_1 + 0x4d0) != *piVar5) goto code_r0x7ff6b4b3d994;
      puVar6 = (undefined1 *)(param_1 + 0x1150);
      lVar4 = 3;
      do {
        lVar8 = 0x13;
        do {
          if (puVar6[1] != '\0') {
            *puVar6 = 1;
          }
          puVar6 = puVar6 + 0x38;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
LAB_7ff6b4b3d9cc:
    iVar2 = *(int *)(lVar3 + 8);
    plVar9 = (longlong *)(param_1 + 0x4f0);
    do {
      lVar4 = 0x13;
      do {
        if (*plVar9 != plVar9[1]) {
          for (piVar5 = (int *)*plVar9; piVar5 != (int *)plVar9[1]; piVar5 = piVar5 + 1) {
            if (*piVar5 == iVar2) {
              *(undefined1 *)((longlong)plVar9 + -0x17) = 0;
              break;
            }
          }
        }
        plVar9 = plVar9 + 7;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    lVar4 = lVar3;
  }
  iVar2 = *(int *)(lVar4 + 0x104);
  cVar1 = *(char *)(lVar3 + 0x100);
  if (*(longlong *)(param_1 + 0x168) == 0) {
    lVar3 = FUN_7ff6b4b3a4c0(param_1);
    *(longlong *)(param_1 + 0x168) = lVar3;
    if (lVar3 == 0) goto LAB_7ff6b4b3da8b;
  }
  piVar5 = *(int **)(param_1 + 0x168);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_7ff6b4b3a4c0(param_1);
    *(int **)(param_1 + 0x168) = piVar5;
  }
  FUN_7ff6b4b62a00(piVar5,(short)cVar1,(float)iVar2 / 1000.0);
LAB_7ff6b4b3da8b:
  return *(undefined8 *)(param_1 + 0x10);
code_r0x7ff6b4b3d994:
  uVar7 = uVar7 + 1;
  piVar5 = piVar5 + 1;
  if (3 < uVar7) goto LAB_7ff6b4b3d9cc;
  goto LAB_7ff6b4b3d990;
}



// ===== sub_0DAB0  FUN_7ff6b4b3dab0  size=619 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b3dab0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                          ,short param_5)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  short sVar9;
  int iVar10;
  undefined1 uStack0000000000000000;
  undefined1 auStack_198 [32];
  undefined8 local_178;
  undefined8 local_170;
  int local_168;
  int local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 local_140;
  int local_138;
  undefined4 local_130;
  undefined8 *local_128;
  short *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 local_100;
  undefined **local_f8;
  char *local_f0;
  undefined8 local_e8;
  undefined4 local_bc;
  undefined4 local_58;
  ulonglong local_48;
  
  local_100 = 0xfffffffffffffffe;
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_198;
  uVar6 = local_48;
  if (*(longlong *)(param_1 + 8) != 0) {
    if (*(longlong *)(param_1 + 0x160) == 0) {
      iVar10 = 0;
      plVar8 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
      do {
        lVar7 = *plVar8;
        if ((lVar7 != 0) &&
           (uVar6 = *(ulonglong *)(lVar7 + 0x18), uVar6 == *(ulonglong *)(param_1 + 0x158)))
        goto LAB_7ff6b4b3db37;
        iVar10 = iVar10 + 1;
        plVar8 = plVar8 + 1;
      } while (iVar10 < 4);
      lVar7 = 0;
LAB_7ff6b4b3db37:
      *(longlong *)(param_1 + 0x160) = lVar7;
    }
    lVar7 = *(longlong *)(param_1 + 0x160);
    if (lVar7 != 0) {
      FUN_7ff6b4b3b400(param_1,'\x01');
      cVar2 = FUN_7ff6b4b49bd0(lVar7);
      uVar1 = *(undefined8 *)(lVar7 + 0x18);
      local_120 = (short *)0x0;
      local_128 = (undefined8 *)0x0;
      local_118 = (undefined8 *)0x0;
      local_110 = (undefined8 *)0x0;
      local_f0 = "hqqhcqcuuhh";
      local_e8 = 0xb;
      local_f8 = &PTR_LAB_7ff6b4bbc730;
      local_bc = 0xffffffff;
      local_58 = 0xffffffff;
      puVar5 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
      if (local_118 == (undefined8 *)0x0) {
        local_118 = puVar5;
      }
      else {
        *(undefined8 **)((longlong)local_110 + 0xfd0) = puVar5;
      }
      local_120 = (short *)(puVar5 + 4);
      *local_120 = 2;
      local_110 = puVar5;
      if (((local_128 == (undefined8 *)0x0) ||
          (cVar3 = (**(code **)*local_128)(local_128,0,local_120), cVar3 != '\0')) &&
         ((longlong)*local_120 + (longlong)local_120 != 0)) {
        (*(code *)local_f8[4])(&local_f8,&local_128,0);
      }
      sVar9 = 1;
      if ((0 < param_5) && (sVar9 = 100, param_5 < 100)) {
        sVar9 = param_5;
      }
      lVar7 = *(longlong *)(param_1 + 8);
      local_168 = (int)*(short *)(lVar7 + 0x28);
      local_170 = *(undefined8 *)(lVar7 + 0x18);
      local_178 = *(undefined8 *)(lVar7 + 0x20);
      local_138 = (int)sVar9;
      local_160 = (int)(cVar2 == '\x01');
      local_150 = 0;
      local_158 = uVar1;
      local_148 = param_2;
      local_140 = param_3;
      local_130 = param_4;
      FUN_7ff6b4b66740((longlong)&local_128,(longlong *)&local_f8,0xb,0x11);
      if ((&uStack0000000000000000 == (undefined1 *)0x128) ||
         (*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750) == (LPCRITICAL_SECTION)0x0)) {
        bVar4 = 0;
      }
      else {
        uVar6 = FUN_7ff6b4b33140(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),
                                 *(short *)(*(longlong *)(param_1 + 8) + 0x28),(longlong)&local_128)
        ;
        bVar4 = (byte)uVar6;
      }
      FUN_7ff6b4b66450((longlong *)&local_128);
      return (ulonglong)bVar4;
    }
  }
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_0DD20  FUN_7ff6b4b3dd20  size=601 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b3dd20(longlong param_1,short param_2)

{
  short sVar1;
  short sVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  longlong *plVar11;
  undefined1 uStack0000000000000000;
  undefined1 auStack_198 [32];
  undefined8 local_178;
  undefined8 local_170;
  int local_168;
  int local_160;
  undefined8 local_158;
  undefined4 local_150;
  int local_148;
  int local_140;
  undefined4 local_138;
  int local_130;
  undefined8 *local_128;
  short *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 local_100;
  undefined **local_f8;
  char *local_f0;
  undefined8 local_e8;
  undefined4 local_bc;
  undefined4 local_58;
  ulonglong local_48;
  
  local_100 = 0xfffffffffffffffe;
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_198;
  uVar8 = local_48;
  if (*(longlong *)(param_1 + 8) != 0) {
    if (*(longlong *)(param_1 + 0x160) == 0) {
      iVar10 = 0;
      plVar11 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
      do {
        lVar9 = *plVar11;
        if ((lVar9 != 0) &&
           (uVar8 = *(ulonglong *)(lVar9 + 0x18), uVar8 == *(ulonglong *)(param_1 + 0x158)))
        goto LAB_7ff6b4b3dda2;
        iVar10 = iVar10 + 1;
        plVar11 = plVar11 + 1;
      } while (iVar10 < 4);
      lVar9 = 0;
LAB_7ff6b4b3dda2:
      *(longlong *)(param_1 + 0x160) = lVar9;
    }
    lVar9 = *(longlong *)(param_1 + 0x160);
    if (lVar9 != 0) {
      cVar4 = FUN_7ff6b4b49bd0(lVar9);
      sVar1 = *(short *)(lVar9 + 0x2d0);
      sVar2 = *(short *)(lVar9 + 0x2d2);
      uVar3 = *(undefined8 *)(lVar9 + 0x18);
      local_120 = (short *)0x0;
      local_128 = (undefined8 *)0x0;
      local_118 = (undefined8 *)0x0;
      local_110 = (undefined8 *)0x0;
      local_f0 = "hqqhcqcuuhh";
      local_e8 = 0xb;
      local_f8 = &PTR_LAB_7ff6b4bbc730;
      local_bc = 0xffffffff;
      local_58 = 0xffffffff;
      puVar7 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
      if (local_118 == (undefined8 *)0x0) {
        local_118 = puVar7;
      }
      else {
        *(undefined8 **)((longlong)local_110 + 0xfd0) = puVar7;
      }
      local_120 = (short *)(puVar7 + 4);
      *local_120 = 2;
      local_110 = puVar7;
      if (((local_128 == (undefined8 *)0x0) ||
          (cVar5 = (**(code **)*local_128)(local_128,0,local_120), cVar5 != '\0')) &&
         ((longlong)*local_120 + (longlong)local_120 != 0)) {
        (*(code *)local_f8[4])(&local_f8,&local_128,0);
      }
      lVar9 = *(longlong *)(param_1 + 8);
      local_168 = (int)*(short *)(lVar9 + 0x28);
      local_170 = *(undefined8 *)(lVar9 + 0x18);
      local_178 = *(undefined8 *)(lVar9 + 0x20);
      local_130 = (int)param_2;
      local_140 = (int)sVar2;
      local_148 = (int)sVar1;
      local_160 = (int)(cVar4 == '\x01');
      local_138 = 100;
      local_150 = 1;
      local_158 = uVar3;
      FUN_7ff6b4b66740((longlong)&local_128,(longlong *)&local_f8,0xb,0x11);
      if ((&uStack0000000000000000 == (undefined1 *)0x128) ||
         (*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750) == (LPCRITICAL_SECTION)0x0)) {
        bVar6 = 0;
      }
      else {
        uVar8 = FUN_7ff6b4b33140(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),
                                 *(short *)(*(longlong *)(param_1 + 8) + 0x28),(longlong)&local_128)
        ;
        bVar6 = (byte)uVar8;
      }
      FUN_7ff6b4b66450((longlong *)&local_128);
      return (ulonglong)bVar6;
    }
  }
  return uVar8 & 0xffffffffffffff00;
}



// ===== sub_0DF80  FUN_7ff6b4b3df80  size=101 =====

bool FUN_7ff6b4b3df80(longlong param_1,int *param_2,longlong *param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (param_3 != (longlong *)0x0) {
    if (*(longlong *)(param_1 + 0x1dd8) == 0) {
      uVar1 = FUN_7ff6b4b3d780(param_1,param_3);
      *param_2 = (int)uVar1;
      return (int)uVar1 < 6;
    }
    uVar2 = FUN_7ff6b4b3a170((longlong *)(param_1 + 0x1de8));
    if (0.5 < (float)uVar2) {
      *(undefined8 *)(param_1 + 0x1dd8) = 0;
    }
  }
  return false;
}



// ===== sub_0DFF0  FUN_7ff6b4b3dff0  size=324 =====

bool FUN_7ff6b4b3dff0(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  char cVar5;
  
  if ((*param_2 == 0) || (*param_3 == 0)) {
    return false;
  }
  lVar2 = FUN_7ff6b4b5f6b0(param_1);
  cVar5 = '\0';
  if (lVar2 != 0) {
    cVar5 = '\0';
    if (*(int *)(lVar2 + 0x10) == 1) {
      cVar5 = '\x01';
    }
  }
  lVar2 = *param_2;
  uVar3 = FUN_7ff6b4b3b290(param_1,(short)*(char *)(lVar2 + 0x100),(int)*(char *)(lVar2 + 0x108),
                           (int)*(char *)(lVar2 + 0x109),cVar5);
  if ((int)uVar3 != 0) {
    return false;
  }
  lVar2 = *(longlong *)(param_1 + 0x168);
  if (lVar2 == 0) {
    lVar2 = FUN_7ff6b4b3a4c0(param_1);
    *(longlong *)(param_1 + 0x168) = lVar2;
    if (lVar2 == 0) {
      return false;
    }
  }
  lVar1 = *param_3;
  uVar4 = FUN_7ff6b4b62a90(lVar2,4,(byte *)(lVar1 + 0xd2),lVar1 + 0xd6,*(char *)(lVar1 + 0xda),2);
  if ((char)uVar4 == '\0') {
    return false;
  }
  lVar1 = *param_3;
  uVar4 = FUN_7ff6b4b62a90(lVar2,4,(byte *)(lVar1 + 0xdb),lVar1 + 0xdf,*(char *)(lVar1 + 0xe3),0);
  return (char)uVar4 != '\0';
}



// ===== sub_0E140  FUN_7ff6b4b3e140  size=407 =====

bool FUN_7ff6b4b3e140(longlong param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar7 = 0;
    plVar6 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar4 = *plVar6;
      if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3e1a8;
      iVar7 = iVar7 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar7 < 4);
    lVar4 = 0;
LAB_7ff6b4b3e1a8:
    *(longlong *)(param_1 + 0x160) = lVar4;
  }
  if (((*(longlong **)(param_1 + 0x160) != (longlong *)0x0) &&
      (lVar4 = (**(code **)(**(longlong **)(param_1 + 0x160) + 0x48))(), lVar4 != 0)) &&
     (lVar4 = *(longlong *)(param_1 + 8), lVar4 != 0)) {
    if (*(longlong *)(param_1 + 0x160) == 0) {
      iVar7 = 0;
      plVar6 = (longlong *)(lVar4 + 0x40);
      do {
        lVar5 = *plVar6;
        if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x18) == *(longlong *)(param_1 + 0x158)))
        goto LAB_7ff6b4b3e20c;
        iVar7 = iVar7 + 1;
        plVar6 = plVar6 + 1;
      } while (iVar7 < 4);
      lVar5 = 0;
LAB_7ff6b4b3e20c:
      *(longlong *)(param_1 + 0x160) = lVar5;
    }
    if ((*(longlong *)(param_1 + 0x160) != 0) &&
       (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x160) + 800), lVar5 != 0)) {
      iVar7 = 0;
      plVar6 = (longlong *)(lVar4 + 0x40);
      do {
        plVar2 = (longlong *)*plVar6;
        if ((plVar2 != (longlong *)0x0) && (plVar2[3] == lVar5)) {
          if (plVar2 == (longlong *)0x0) {
            return false;
          }
          lVar4 = (**(code **)(*plVar2 + 0x28))();
          if (lVar4 == 0) {
            return false;
          }
          uVar3 = FUN_7ff6b4b61450((longlong *)(lVar4 + 0x388),param_2);
          if (uVar3 == 0) {
            return false;
          }
          lVar4 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))
                            (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),uVar3);
          if (lVar4 == 0) {
            return false;
          }
          cVar1 = *(char *)(lVar4 + 0x118);
          if (cVar1 == '\0') {
            return true;
          }
          if (cVar1 == '\x01') {
            return param_3 == '\x01';
          }
          if (cVar1 == '\x02') {
            return param_4 == '\x01';
          }
          return false;
        }
        iVar7 = iVar7 + 1;
        plVar6 = plVar6 + 1;
      } while (iVar7 < 4);
    }
  }
  return false;
}



// ===== sub_0E2E0  FUN_7ff6b4b3e2e0  size=334 =====

ulonglong FUN_7ff6b4b3e2e0(longlong param_1,int param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  
  iVar5 = 0;
  if ((*(longlong *)(param_1 + 0x160) == 0) && (*(longlong *)(param_1 + 8) != 0)) {
    iVar6 = 0;
    plVar7 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    do {
      lVar3 = *plVar7;
      if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x18) == *(longlong *)(param_1 + 0x158)))
      goto LAB_7ff6b4b3e335;
      iVar6 = iVar6 + 1;
      plVar7 = plVar7 + 1;
    } while (iVar6 < 4);
    lVar3 = 0;
LAB_7ff6b4b3e335:
    *(longlong *)(param_1 + 0x160) = lVar3;
  }
  if (((*(longlong **)(param_1 + 0x160) != (longlong *)0x0) &&
      (lVar3 = (**(code **)(**(longlong **)(param_1 + 0x160) + 0x48))(), lVar3 != 0)) &&
     (lVar3 = *(longlong *)(param_1 + 8), lVar3 != 0)) {
    if (*(longlong *)(param_1 + 0x160) == 0) {
      iVar6 = 0;
      plVar7 = (longlong *)(lVar3 + 0x40);
      do {
        lVar4 = *plVar7;
        if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) == *(longlong *)(param_1 + 0x158)))
        goto LAB_7ff6b4b3e393;
        iVar6 = iVar6 + 1;
        plVar7 = plVar7 + 1;
      } while (iVar6 < 4);
      lVar4 = 0;
LAB_7ff6b4b3e393:
      *(longlong *)(param_1 + 0x160) = lVar4;
    }
    if ((*(longlong *)(param_1 + 0x160) != 0) &&
       (lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x160) + 800), lVar4 != 0)) {
      plVar7 = (longlong *)(lVar3 + 0x40);
      do {
        plVar1 = (longlong *)*plVar7;
        if ((plVar1 != (longlong *)0x0) && (plVar1[3] == lVar4)) {
          if (plVar1 == (longlong *)0x0) {
            return 6;
          }
          lVar3 = (**(code **)(*plVar1 + 0x28))();
          if (lVar3 == 0) {
            return 6;
          }
          if (*(longlong *)(lVar3 + 0x3d0) == 0) {
            return 6;
          }
          if (param_2 == 0) {
            return 6;
          }
          if (param_2 < 0) {
            return 6;
          }
          if (*(int *)(lVar3 + 0x3d8) <= param_2) {
            return 6;
          }
          plVar7 = *(longlong **)(*(longlong *)(lVar3 + 0x3d0) + (longlong)param_2 * 8);
          if (plVar7 == (longlong *)0x0) {
            return 6;
          }
          uVar2 = FUN_7ff6b4b3d780(param_1,plVar7);
          return uVar2;
        }
        iVar5 = iVar5 + 1;
        plVar7 = plVar7 + 1;
      } while (iVar5 < 4);
    }
  }
  return 6;
}



// ===== sub_0E430  FUN_7ff6b4b3e430  size=646 =====

ulonglong FUN_7ff6b4b3e430(longlong *param_1,int param_2)

{
  ulonglong *puVar1;
  char cVar2;
  ulonglong in_RAX;
  longlong *plVar3;
  ulonglong uVar4;
  undefined7 extraout_var;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong local_res8 [2];
  longlong local_res18;
  ulonglong local_res20;
  ulonglong local_48;
  float local_40 [6];
  
  uVar8 = (ulonglong)param_2;
  if (param_1[1] != 0) {
    if (param_1[0x2c] == 0) {
      iVar7 = 0;
      plVar9 = (longlong *)(param_1[1] + 0x40);
      do {
        lVar5 = *plVar9;
        if ((lVar5 != 0) && (in_RAX = param_1[0x2b], *(ulonglong *)(lVar5 + 0x18) == in_RAX))
        goto LAB_7ff6b4b3e482;
        iVar7 = iVar7 + 1;
        plVar9 = plVar9 + 1;
      } while (iVar7 < 4);
      lVar5 = 0;
LAB_7ff6b4b3e482:
      param_1[0x2c] = lVar5;
    }
    if ((longlong *)param_1[0x2c] != (longlong *)0x0) {
      plVar9 = (longlong *)(**(code **)(*(longlong *)param_1[0x2c] + 0x48))();
      if (plVar9 == (longlong *)0x0) {
        return 0;
      }
      plVar3 = (longlong *)FUN_7ff6b4b5f710((longlong)param_1);
      if (plVar3 == (longlong *)0x0) {
        return 0;
      }
      uVar4 = (**(code **)(*plVar3 + 0x28))(plVar3);
      if (uVar4 == 0) {
        return 0;
      }
      uVar6 = uVar4;
      if (((((*(longlong *)(uVar4 + 0x3d0) != 0) && (param_2 != 0)) && (-1 < param_2)) &&
          ((param_2 < *(int *)(uVar4 + 0x3d8) &&
           (puVar1 = *(ulonglong **)(*(longlong *)(uVar4 + 0x3d0) + uVar8 * 8), uVar6 = uVar8,
           puVar1 != (ulonglong *)0x0)))) && (*puVar1 != 0)) {
        cVar2 = FUN_7ff6b4b3b3b0((longlong)param_1);
        uVar6 = CONCAT71(extraout_var,cVar2);
        if (((cVar2 != '\0') && (puVar1[4] != 0)) &&
           ((param_1[2] == 0 ||
            ((uVar6 = *(ulonglong *)(param_1[2] + 0x80), uVar6 == 0 ||
             (*(int *)(uVar6 + 8) != param_2)))))) {
          lVar5 = (**(code **)(*plVar9 + 0x80))(plVar9,1);
          iVar7 = FUN_7ff6b4b4d970((longlong)plVar9,lVar5);
          uVar6 = FUN_7ff6b4b3d780((longlong)param_1,(longlong *)puVar1);
          if ((int)uVar6 < 6) {
            FUN_7ff6b4b3dd20((longlong)param_1,(short)iVar7);
            local_res20 = puVar1[4];
            local_40[0] = 0.0;
            local_40[1] = 0.0;
            local_40[2] = 0.0;
            uVar6 = *puVar1;
            local_res8[0] = local_res8[0] & 0xffffffffffffff00;
            local_res18 = 0;
            if ((param_1[1] != 0) &&
               (local_48 = uVar6,
               uVar6 = FUN_7ff6b4b3e6c0(param_1,&local_res18,(undefined1 *)local_res8,local_40,uVar4
                                        ,(longlong)plVar9,(longlong *)&local_48,
                                        (longlong *)&local_res20), (char)uVar6 != '\0')) {
              local_res8[0] = *puVar1;
              if ((char)local_res8[0] == '\0') {
                cVar2 = FUN_7ff6b4b49bd0((longlong)plVar9);
                uVar8 = FUN_7ff6b4b3ef50((longlong)param_1,cVar2 == '\x01',local_res18,(short)iVar7,
                                         (longlong *)local_res8);
                return uVar8;
              }
              cVar2 = FUN_7ff6b4b49bd0((longlong)plVar9);
              uVar8 = FUN_7ff6b4b3e900((longlong)param_1,cVar2 == '\x01',local_40,iVar7,
                                       (longlong *)local_res8);
              return uVar8;
            }
          }
        }
      }
      return uVar6 & 0xffffffffffffff00;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_0E6C0  FUN_7ff6b4b3e6c0  size=546 =====

undefined8
FUN_7ff6b4b3e6c0(longlong *param_1,longlong *param_2,undefined1 *param_3,float *param_4,
                longlong param_5,longlong param_6,longlong *param_7,longlong *param_8)

{
  float fVar1;
  longlong *plVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  float *pfVar10;
  longlong local_res10;
  longlong local_res18;
  longlong local_res20;
  longlong local_78;
  undefined4 local_70;
  float local_68 [3];
  float local_5c [3];
  float local_50 [3];
  float local_44 [3];
  
  plVar2 = param_7;
  lVar8 = param_6;
  local_78 = 0;
  *param_4 = 0.0;
  local_70 = 0;
  param_4[1] = 0.0;
  *param_3 = 0;
  *param_2 = 0;
  param_4[2] = 0.0;
  if (((param_5 == 0) || (param_6 == 0)) || (*param_7 == 0)) {
    return 0;
  }
  lVar9 = param_5;
  lVar6 = FUN_7ff6b4b5f6b0((longlong)param_1);
  uVar7 = 0;
  if (lVar6 == 0) {
LAB_7ff6b4b3e88f:
    return uVar7 & 0xffffffffffffff00;
  }
  local_res10 = *plVar2;
  uVar7 = (ulonglong)*(char *)(local_res10 + 0xb2);
  switch(*(char *)(local_res10 + 0xb2)) {
  case '\0':
    lVar9 = *(longlong *)(lVar9 + 0x18);
    *param_2 = lVar9;
LAB_7ff6b4b3e780:
    *param_3 = 0;
    return CONCAT71((int7)((ulonglong)lVar9 >> 8),1);
  case '\x01':
  case '\x03':
    param_5 = local_res10;
    lVar8 = (**(code **)(*param_1 + 0x30))(param_1,&param_5);
    *param_3 = 0;
    *param_2 = lVar8;
    return CONCAT71((int7)((ulonglong)lVar8 >> 8),1);
  case '\x02':
    if (*(char *)(local_res10 + 0xdf) != '\0') {
      if (*(char *)(local_res10 + 0xdf) == '\x01') {
        lVar8 = (**(code **)(*param_1 + 0x30))(param_1,&local_res10);
        *param_3 = 0;
        *param_2 = lVar8;
        return CONCAT71((int7)((ulonglong)lVar8 >> 8),1);
      }
      goto switchD_7ff6b4b3e776_default;
    }
    local_res18 = *param_8;
    pfVar10 = FUN_7ff6b4b48670(lVar8,local_68,&local_res18);
    break;
  case '\x04':
    local_res20 = local_res10;
    lVar9 = (**(code **)(*param_1 + 0x30))(param_1,&local_res20);
    plVar3 = param_8;
    *param_2 = lVar9;
    if (lVar9 == 0) {
      local_res18 = *param_8;
      pfVar10 = FUN_7ff6b4b48670(lVar8,local_5c,&local_res18);
    }
    else {
      local_res18 = *param_8;
      local_78 = *plVar2;
      bVar4 = FUN_7ff6b4b40fa0(param_1[1],lVar6,&local_78,&local_res18,lVar9);
      lVar9 = CONCAT71(extraout_var,bVar4);
      if (bVar4) goto LAB_7ff6b4b3e780;
      local_res18 = *plVar3;
      pfVar10 = FUN_7ff6b4b48670(lVar8,local_50,&local_res18);
    }
    break;
  case '\x05':
    cVar5 = FUN_7ff6b4b49bd0(lVar8);
    uVar7 = CONCAT71(extraout_var_00,cVar5);
    if (cVar5 == '\x01') goto LAB_7ff6b4b3e88f;
    pfVar10 = FUN_7ff6b4b48850(lVar8,local_44);
    break;
  default:
    goto switchD_7ff6b4b3e776_default;
  }
  fVar1 = *pfVar10;
  *param_3 = 1;
  *param_4 = fVar1;
  param_4[1] = pfVar10[1];
  uVar7 = (ulonglong)(uint)pfVar10[2];
  param_4[2] = pfVar10[2];
switchD_7ff6b4b3e776_default:
  return CONCAT71((int7)(uVar7 >> 8),1);
}



// ===== sub_0E900  FUN_7ff6b4b3e900  size=1608 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3ee93) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3ee98) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eea0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eea9) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eece) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eed8) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eede) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eeeb) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eeb3) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eec0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eecc) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3eeee) */

ulonglong FUN_7ff6b4b3e900(longlong param_1,char param_2,float *param_3,undefined4 param_4,
                          longlong *param_5)

{
  float fVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 *puVar13;
  int iVar14;
  uint uVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  undefined1 uStack0000000000000000;
  undefined1 auStack_228 [32];
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  int local_1f0;
  int local_1e8;
  longlong local_1e0;
  undefined4 local_1d8;
  int local_1d0;
  int local_1c8;
  int local_1c0;
  int local_1b8;
  int local_1b0;
  int local_1a8;
  char local_198;
  char local_197;
  char local_196;
  undefined8 *local_190;
  short *local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined1 local_170 [8];
  undefined8 *local_168;
  undefined8 local_160;
  undefined4 local_150;
  undefined4 local_14c;
  undefined8 *local_148;
  undefined8 *local_140;
  undefined8 local_138;
  longlong *local_128;
  undefined8 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined8 local_f8;
  undefined8 auStack_f0 [3];
  int aiStack_d8 [10];
  int aiStack_b0 [18];
  int local_68;
  ulonglong local_58;
  
  local_110 = 0xfffffffffffffffe;
  uVar10 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_228;
  local_128 = param_5;
  if ((*param_5 != 0) && (*(longlong *)(param_1 + 8) != 0)) {
    local_198 = param_2;
    local_150 = param_4;
    local_58 = uVar10;
    plVar11 = (longlong *)FUN_7ff6b4b5f6b0(param_1);
    uVar10 = 0;
    if (plVar11 != (longlong *)0x0) {
      local_160 = 0;
      local_168 = (undefined8 *)
                  (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                            (DAT_7ff6b4bfba38,0x20,
                             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                             ,0x3c);
      *local_168 = local_168;
      local_168[1] = local_168;
      local_168[2] = local_168;
      *(undefined1 *)((longlong)local_168 + 0x1a) = 1;
      *(undefined1 *)((longlong)local_168 + 0x1b) = 1;
      (**(code **)(*plVar11 + 0xa0))(plVar11,local_170,*(undefined4 *)(*param_5 + 8));
      local_148 = (undefined8 *)0x0;
      local_140 = (undefined8 *)0x0;
      local_138 = 0;
      (**(code **)(*plVar11 + 0xb8))(plVar11,&local_148,*(undefined4 *)(*param_5 + 8));
      local_196 = (**(code **)(*plVar11 + 0xa8))(plVar11,*(undefined4 *)(*param_5 + 8));
      local_14c = *(undefined4 *)(*param_5 + 8);
      local_197 = *(char *)(*param_5 + 0xc);
      fVar1 = *param_3;
      iVar14 = (int)fVar1;
      uVar15 = iVar14 >> 0x1f & 3;
      uVar9 = iVar14 + uVar15;
      sVar18 = (short)((int)uVar9 >> 2);
      if ((fVar1 < 0.0) && (((uVar9 & 3) != uVar15 || (fVar1 < (float)iVar14)))) {
        sVar18 = sVar18 + -1;
      }
      fVar1 = param_3[1];
      iVar14 = (int)fVar1;
      uVar15 = iVar14 >> 0x1f & 3;
      uVar9 = iVar14 + uVar15;
      sVar17 = (short)((int)uVar9 >> 2);
      if ((fVar1 < 0.0) && (((uVar9 & 3) != uVar15 || (fVar1 < (float)iVar14)))) {
        sVar17 = sVar17 + -1;
      }
      fVar1 = param_3[2];
      iVar14 = (int)fVar1;
      uVar15 = iVar14 >> 0x1f & 3;
      uVar9 = iVar14 + uVar15;
      sVar16 = (short)((int)uVar9 >> 2);
      if ((fVar1 < 0.0) && (((uVar9 & 3) != uVar15 || (fVar1 < (float)iVar14)))) {
        sVar16 = sVar16 + -1;
      }
      lVar2 = *(longlong *)(param_1 + 8);
      lVar12 = *(longlong *)(lVar2 + 0x38);
      if (30000 < lVar12) {
        lVar12 = 0;
      }
      *(longlong *)(lVar2 + 0x38) = lVar12;
      *(longlong *)(lVar2 + 0x38) = *(longlong *)(lVar2 + 0x38) + 1;
      local_118 = *(undefined8 *)(lVar2 + 0x38);
      local_188 = (short *)0x0;
      local_190 = (undefined8 *)0x0;
      local_180 = (undefined8 *)0x0;
      local_178 = (undefined8 *)0x0;
      local_100 = "hqqqhcqicuuuhcCh;Cq;";
      local_f8 = 0x14;
      local_108 = &PTR_LAB_7ff6b4bbc730;
      aiStack_d8[3] = -1;
      local_68 = -1;
      puVar13 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
      if (local_180 == (undefined8 *)0x0) {
        local_180 = puVar13;
      }
      else {
        *(undefined8 **)((longlong)local_178 + 0xfd0) = puVar13;
      }
      local_188 = (short *)(puVar13 + 4);
      *local_188 = 2;
      local_178 = puVar13;
      if (((local_190 == (undefined8 *)0x0) ||
          (cVar7 = (**(code **)*local_190)(local_190,0,local_188), cVar7 != '\0')) &&
         ((longlong)*local_188 + (longlong)local_188 != 0)) {
        (*(code *)local_108[4])(&local_108,&local_190,0);
      }
      local_1e0 = plVar11[3];
      lVar2 = *(longlong *)(param_1 + 8);
      local_1f0 = (int)*(short *)(lVar2 + 0x28);
      local_1f8 = *(undefined8 *)(lVar2 + 0x18);
      local_200 = *(undefined8 *)(lVar2 + 0x20);
      local_1a8 = (int)local_196;
      local_1b0 = (int)(short)local_150;
      local_1b8 = (int)sVar16;
      local_1c0 = (int)sVar17;
      local_1c8 = (int)sVar18;
      local_1d0 = (int)local_197;
      local_1e8 = (int)local_198;
      local_1d8 = local_14c;
      local_208 = local_118;
      FUN_7ff6b4b66740((longlong)&local_190,(longlong *)&local_108,0xe,0x15);
      FUN_7ff6b4b69a60((longlong)&local_108,(longlong)&local_190);
      puVar5 = local_168;
      puVar13 = (undefined8 *)*local_168;
      while (puVar13 != puVar5) {
        FUN_7ff6b4b66740((longlong)&local_190,(longlong *)&local_108,1,
                         (ulonglong)(uint)(int)*(short *)(puVar13 + 3));
        if (local_68 < 0) {
          local_f8 = CONCAT44(aiStack_d8[aiStack_d8[3]] + 1,(undefined4)local_f8);
        }
        else {
          aiStack_b0[(longlong)local_68 * 8] = aiStack_d8[aiStack_d8[3]] + 1;
        }
        *(short *)auStack_f0[aiStack_d8[3]] = *(short *)auStack_f0[aiStack_d8[3]] + 1;
        if (*(char *)((longlong)puVar13 + 0x1b) == '\0') {
          puVar3 = (undefined8 *)puVar13[2];
          if (*(char *)((longlong)puVar3 + 0x1b) == '\0') {
            cVar7 = *(char *)((longlong)*puVar3 + 0x1b);
            puVar13 = puVar3;
            puVar3 = (undefined8 *)*puVar3;
            while (cVar7 == '\0') {
              cVar7 = *(char *)((longlong)*puVar3 + 0x1b);
              puVar13 = puVar3;
              puVar3 = (undefined8 *)*puVar3;
            }
          }
          else {
            cVar7 = *(char *)((longlong)puVar13[1] + 0x1b);
            puVar6 = (undefined8 *)puVar13[1];
            puVar3 = puVar13;
            while ((puVar13 = puVar6, cVar7 == '\0' && (puVar3 == (undefined8 *)puVar13[2]))) {
              cVar7 = *(char *)((longlong)puVar13[1] + 0x1b);
              puVar6 = (undefined8 *)puVar13[1];
              puVar3 = puVar13;
            }
          }
        }
      }
      FUN_7ff6b4b69d30((longlong *)&local_108);
      FUN_7ff6b4b69a60((longlong)&local_108,(longlong)&local_190);
      puVar5 = local_140;
      for (puVar13 = local_148; puVar13 != puVar5; puVar13 = puVar13 + 1) {
        FUN_7ff6b4b66740((longlong)&local_190,(longlong *)&local_108,1,*puVar13);
        if (local_68 < 0) {
          local_f8 = CONCAT44(aiStack_d8[aiStack_d8[3]] + 1,(undefined4)local_f8);
        }
        else {
          aiStack_b0[(longlong)local_68 * 8] = aiStack_d8[aiStack_d8[3]] + 1;
        }
        *(short *)auStack_f0[aiStack_d8[3]] = *(short *)auStack_f0[aiStack_d8[3]] + 1;
      }
      FUN_7ff6b4b69d30((longlong *)&local_108);
      if (&uStack0000000000000000 == (undefined1 *)0x190) {
        bVar8 = 0;
      }
      else if (*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750) == (LPCRITICAL_SECTION)0x0) {
        bVar8 = 0;
      }
      else {
        uVar10 = FUN_7ff6b4b33140(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),
                                  *(short *)(*(longlong *)(param_1 + 8) + 0x28),(longlong)&local_190
                                 );
        bVar8 = (byte)uVar10;
        if (bVar8 != 0) {
          *(undefined8 *)(param_1 + 0x1dd8) = *(undefined8 *)(*local_128 + 8);
          QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x1de8));
        }
      }
      FUN_7ff6b4b66450((longlong *)&local_190);
      if (local_148 != (undefined8 *)0x0) {
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                  (DAT_7ff6b4bfba38,local_148,
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                   ,0x40);
      }
      local_148 = (undefined8 *)0x0;
      local_140 = (undefined8 *)0x0;
      local_138 = 0;
      cVar7 = *(char *)((longlong)local_168[1] + 0x1b);
      plVar11 = (longlong *)local_168[1];
      while (cVar7 == '\0') {
        FUN_7ff6b4b3f9c0(local_170,(longlong *)plVar11[2]);
        plVar4 = (longlong *)*plVar11;
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                  (DAT_7ff6b4bfba38,plVar11,
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                   ,0x40);
        plVar11 = plVar4;
        cVar7 = *(char *)((longlong)plVar4 + 0x1b);
      }
      local_168[1] = local_168;
      *local_168 = local_168;
      local_168[2] = local_168;
      local_160 = 0;
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,local_168,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
      return (ulonglong)bVar8;
    }
  }
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_0EF50  FUN_7ff6b4b3ef50  size=1414 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f423) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f428) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f430) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f439) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f45e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f468) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f46e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f47b) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f443) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f450) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f45c) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b3f47e) */

ulonglong FUN_7ff6b4b3ef50(longlong param_1,char param_2,undefined8 param_3,short param_4,
                          longlong *param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  char cVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined1 uStack0000000000000000;
  undefined1 auStack_218 [32];
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  int local_1e0;
  int local_1d8;
  longlong local_1d0;
  undefined4 local_1c8;
  int local_1c0;
  undefined8 local_1b8;
  int local_1b0;
  int local_1a8;
  char local_198;
  undefined8 *local_190;
  short *local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined1 local_170 [8];
  undefined8 *local_168;
  undefined8 local_160;
  undefined4 local_150;
  undefined8 *local_148;
  undefined8 *local_140;
  undefined8 local_138;
  longlong *local_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined8 local_f8;
  undefined8 auStack_f0 [3];
  int aiStack_d8 [10];
  int aiStack_b0 [18];
  int local_68;
  ulonglong local_58;
  
  local_110 = 0xfffffffffffffffe;
  uVar8 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_218;
  local_128 = param_5;
  if ((*param_5 != 0) && (*(longlong *)(param_1 + 8) != 0)) {
    local_58 = uVar8;
    plVar9 = (longlong *)FUN_7ff6b4b5f6b0(param_1);
    uVar8 = 0;
    if (plVar9 != (longlong *)0x0) {
      local_160 = 0;
      local_168 = (undefined8 *)
                  (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                            (DAT_7ff6b4bfba38,0x20,
                             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                             ,0x3c);
      *local_168 = local_168;
      local_168[1] = local_168;
      local_168[2] = local_168;
      *(undefined1 *)((longlong)local_168 + 0x1a) = 1;
      *(undefined1 *)((longlong)local_168 + 0x1b) = 1;
      (**(code **)(*plVar9 + 0xa0))(plVar9,local_170,*(undefined4 *)(*param_5 + 8));
      local_148 = (undefined8 *)0x0;
      local_140 = (undefined8 *)0x0;
      local_138 = 0;
      (**(code **)(*plVar9 + 0xb8))(plVar9,&local_148,*(undefined4 *)(*param_5 + 8));
      cVar6 = (**(code **)(*plVar9 + 0xa8))(plVar9,*(undefined4 *)(*param_5 + 8));
      local_150 = *(undefined4 *)(*param_5 + 8);
      local_198 = *(char *)(*param_5 + 0xc);
      lVar1 = *(longlong *)(param_1 + 8);
      lVar12 = *(longlong *)(lVar1 + 0x38);
      if (30000 < lVar12) {
        lVar12 = 0;
      }
      *(longlong *)(lVar1 + 0x38) = lVar12;
      *(longlong *)(lVar1 + 0x38) = *(longlong *)(lVar1 + 0x38) + 1;
      local_120 = *(undefined8 *)(lVar1 + 0x38);
      local_188 = (short *)0x0;
      local_190 = (undefined8 *)0x0;
      local_180 = (undefined8 *)0x0;
      local_178 = (undefined8 *)0x0;
      local_100 = "hqqqhcqicqhcCh;Cq;";
      local_f8 = 0x12;
      local_108 = &PTR_LAB_7ff6b4bbc730;
      aiStack_d8[3] = -1;
      local_68 = -1;
      puVar10 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
      if (local_180 == (undefined8 *)0x0) {
        local_180 = puVar10;
      }
      else {
        *(undefined8 **)((longlong)local_178 + 0xfd0) = puVar10;
      }
      local_188 = (short *)(puVar10 + 4);
      *local_188 = 2;
      local_178 = puVar10;
      if (((local_190 == (undefined8 *)0x0) ||
          (cVar7 = (**(code **)*local_190)(local_190,0,local_188), cVar7 != '\0')) &&
         ((longlong)*local_188 + (longlong)local_188 != 0)) {
        (*(code *)local_108[4])(&local_108,&local_190,0);
      }
      local_1d0 = plVar9[3];
      lVar1 = *(longlong *)(param_1 + 8);
      local_1e0 = (int)*(short *)(lVar1 + 0x28);
      local_1e8 = *(undefined8 *)(lVar1 + 0x18);
      local_1f0 = *(undefined8 *)(lVar1 + 0x20);
      local_1a8 = (int)cVar6;
      local_1b0 = (int)param_4;
      local_1c0 = (int)local_198;
      local_1d8 = (int)param_2;
      local_1c8 = local_150;
      local_1f8 = local_120;
      local_1b8 = param_3;
      FUN_7ff6b4b66740((longlong)&local_190,(longlong *)&local_108,0xc,0x13);
      FUN_7ff6b4b69a60((longlong)&local_108,(longlong)&local_190);
      puVar4 = local_168;
      puVar10 = (undefined8 *)*local_168;
      while (puVar10 != puVar4) {
        FUN_7ff6b4b66740((longlong)&local_190,(longlong *)&local_108,1,
                         (ulonglong)(uint)(int)*(short *)(puVar10 + 3));
        if (local_68 < 0) {
          local_f8 = CONCAT44(aiStack_d8[aiStack_d8[3]] + 1,(undefined4)local_f8);
        }
        else {
          aiStack_b0[(longlong)local_68 * 8] = aiStack_d8[aiStack_d8[3]] + 1;
        }
        *(short *)auStack_f0[aiStack_d8[3]] = *(short *)auStack_f0[aiStack_d8[3]] + 1;
        if (*(char *)((longlong)puVar10 + 0x1b) == '\0') {
          puVar2 = (undefined8 *)puVar10[2];
          if (*(char *)((longlong)puVar2 + 0x1b) == '\0') {
            cVar6 = *(char *)((longlong)*puVar2 + 0x1b);
            puVar10 = puVar2;
            puVar2 = (undefined8 *)*puVar2;
            while (cVar6 == '\0') {
              cVar6 = *(char *)((longlong)*puVar2 + 0x1b);
              puVar10 = puVar2;
              puVar2 = (undefined8 *)*puVar2;
            }
          }
          else {
            cVar6 = *(char *)((longlong)puVar10[1] + 0x1b);
            puVar5 = (undefined8 *)puVar10[1];
            puVar2 = puVar10;
            while ((puVar10 = puVar5, cVar6 == '\0' && (puVar2 == (undefined8 *)puVar10[2]))) {
              cVar6 = *(char *)((longlong)puVar10[1] + 0x1b);
              puVar5 = (undefined8 *)puVar10[1];
              puVar2 = puVar10;
            }
          }
        }
      }
      FUN_7ff6b4b69d30((longlong *)&local_108);
      FUN_7ff6b4b69a60((longlong)&local_108,(longlong)&local_190);
      puVar4 = local_140;
      for (puVar10 = local_148; puVar10 != puVar4; puVar10 = puVar10 + 1) {
        FUN_7ff6b4b66740((longlong)&local_190,(longlong *)&local_108,1,*puVar10);
        if (local_68 < 0) {
          local_f8 = CONCAT44(aiStack_d8[aiStack_d8[3]] + 1,(undefined4)local_f8);
        }
        else {
          aiStack_b0[(longlong)local_68 * 8] = aiStack_d8[aiStack_d8[3]] + 1;
        }
        *(short *)auStack_f0[aiStack_d8[3]] = *(short *)auStack_f0[aiStack_d8[3]] + 1;
      }
      FUN_7ff6b4b69d30((longlong *)&local_108);
      if (((&uStack0000000000000000 != (undefined1 *)0x190) &&
          (*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750) != (LPCRITICAL_SECTION)0x0)) &&
         (uVar8 = FUN_7ff6b4b33140(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),
                                   *(short *)(*(longlong *)(param_1 + 8) + 0x28),
                                   (longlong)&local_190), (char)uVar8 != '\0')) {
        *(undefined8 *)(param_1 + 0x1dd8) = *(undefined8 *)(*local_128 + 8);
        QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x1de8));
      }
      FUN_7ff6b4b66450((longlong *)&local_190);
      if (local_148 != (undefined8 *)0x0) {
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                  (DAT_7ff6b4bfba38,local_148,
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                   ,0x40);
      }
      local_148 = (undefined8 *)0x0;
      local_140 = (undefined8 *)0x0;
      local_138 = 0;
      cVar6 = *(char *)((longlong)local_168[1] + 0x1b);
      plVar9 = (longlong *)local_168[1];
      while (cVar6 == '\0') {
        FUN_7ff6b4b3f9c0(local_170,(longlong *)plVar9[2]);
        plVar3 = (longlong *)*plVar9;
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                  (DAT_7ff6b4bfba38,plVar9,
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                   ,0x40);
        plVar9 = plVar3;
        cVar6 = *(char *)((longlong)plVar3 + 0x1b);
      }
      local_168[1] = local_168;
      *local_168 = local_168;
      local_168[2] = local_168;
      local_160 = 0;
      uVar11 = (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                         (DAT_7ff6b4bfba38,local_168,
                          L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                          ,0x40);
      return CONCAT71((int7)((ulonglong)uVar11 >> 8),1);
    }
  }
  return uVar8 & 0xffffffffffffff00;
}



// ===== sub_0F4E0  FUN_7ff6b4b3f4e0  size=218 =====

undefined8 *
FUN_7ff6b4b3f4e0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_7ff6b4b3f930(param_1);
    *param_2 = **(undefined8 **)(param_1 + 8);
    return param_2;
  }
  while (param_3 != param_4) {
    local_res18 = param_3;
    if (*(char *)((longlong)param_3 + 0x1b) == '\0') {
      local_res18 = (longlong *)param_3[2];
      if (*(char *)((longlong)local_res18 + 0x1b) == '\0') {
        cVar1 = *(char *)(*local_res18 + 0x1b);
        plVar2 = (longlong *)*local_res18;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x1b);
          local_res18 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x1b);
        plVar3 = (longlong *)param_3[1];
        plVar2 = param_3;
        while ((local_res18 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)local_res18[2]))) {
          cVar1 = *(char *)(local_res18[1] + 0x1b);
          plVar3 = (longlong *)local_res18[1];
          plVar2 = local_res18;
        }
      }
    }
    FUN_7ff6b4b3f5c0(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_0F5C0  FUN_7ff6b4b3f5c0  size=879 =====

undefined8 * FUN_7ff6b4b3f5c0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  undefined1 uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  
  if (*(char *)((longlong)param_3 + 0x1b) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
    pcVar4 = (code *)swi(3);
    puVar6 = (undefined8 *)(*pcVar4)();
    return puVar6;
  }
  plVar9 = (longlong *)param_3[2];
  plVar10 = param_3 + 2;
  if (*(char *)((longlong)plVar9 + 0x1b) == '\0') {
    cVar1 = *(char *)(*plVar9 + 0x1b);
    plVar8 = (longlong *)*plVar9;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar8 + 0x1b);
      plVar9 = plVar8;
      plVar8 = (longlong *)*plVar8;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x1b);
    plVar11 = (longlong *)param_3[1];
    plVar8 = param_3;
    while ((plVar9 = plVar11, cVar1 == '\0' && (plVar8 == (longlong *)plVar9[2]))) {
      cVar1 = *(char *)(plVar9[1] + 0x1b);
      plVar11 = (longlong *)plVar9[1];
      plVar8 = plVar9;
    }
  }
  plVar8 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar8 + 0x1b) == '\0') {
    if (*(char *)(*plVar10 + 0x1b) == '\0') {
      plVar11 = (longlong *)plVar9[2];
      if (plVar9 != param_3) {
        plVar8[1] = (longlong)plVar9;
        *plVar9 = *param_3;
        if (plVar9 == (longlong *)*plVar10) {
          plVar8 = plVar9;
        }
        else {
          plVar8 = (longlong *)plVar9[1];
          if (*(char *)((longlong)plVar11 + 0x1b) == '\0') {
            plVar11[1] = (longlong)plVar8;
          }
          *plVar8 = (longlong)plVar11;
          plVar9[2] = *plVar10;
          *(longlong **)(*plVar10 + 8) = plVar9;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar9;
        }
        else {
          plVar10 = (longlong *)param_3[1];
          if ((longlong *)*plVar10 == param_3) {
            *plVar10 = (longlong)plVar9;
          }
          else {
            plVar10[2] = (longlong)plVar9;
          }
        }
        plVar9[1] = param_3[1];
        uVar2 = *(undefined1 *)((longlong)plVar9 + 0x1a);
        *(undefined1 *)((longlong)plVar9 + 0x1a) = *(undefined1 *)((longlong)param_3 + 0x1a);
        *(undefined1 *)((longlong)param_3 + 0x1a) = uVar2;
        goto LAB_7ff6b4b3f78f;
      }
    }
    else {
      plVar11 = plVar8;
    }
  }
  else {
    plVar11 = (longlong *)*plVar10;
  }
  plVar8 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar11 + 0x1b) == '\0') {
    plVar11[1] = (longlong)plVar8;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar11;
  }
  else if ((longlong *)*plVar8 == param_3) {
    *plVar8 = (longlong)plVar11;
  }
  else {
    plVar8[2] = (longlong)plVar11;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar11 + 0x1b) == '\0') {
      cVar1 = *(char *)(*plVar11 + 0x1b);
      plVar10 = (longlong *)*plVar11;
      plVar7 = plVar11;
      while (plVar5 = plVar10, cVar1 == '\0') {
        plVar10 = (longlong *)*plVar5;
        cVar1 = *(char *)((longlong)plVar10 + 0x1b);
        plVar7 = plVar5;
      }
    }
    else {
      plVar7 = plVar8;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar7;
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar3 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar11 + 0x1b) == '\0') {
      cVar1 = *(char *)(plVar11[2] + 0x1b);
      plVar10 = (longlong *)plVar11[2];
      plVar7 = plVar11;
      while (plVar5 = plVar10, cVar1 == '\0') {
        plVar10 = (longlong *)plVar5[2];
        cVar1 = *(char *)((longlong)plVar10 + 0x1b);
        plVar7 = plVar5;
      }
      *(longlong **)(lVar3 + 0x10) = plVar7;
    }
    else {
      *(longlong **)(lVar3 + 0x10) = plVar8;
    }
  }
LAB_7ff6b4b3f78f:
  if (*(char *)((longlong)param_3 + 0x1a) == '\x01') {
    if (plVar11 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar10 = plVar8;
        if (*(char *)((longlong)plVar11 + 0x1a) != '\x01') break;
        plVar8 = (longlong *)*plVar10;
        if (plVar11 == plVar8) {
          plVar8 = (longlong *)plVar10[2];
          if (*(char *)((longlong)plVar8 + 0x1a) == '\0') {
            *(undefined1 *)((longlong)plVar8 + 0x1a) = 1;
            *(undefined1 *)((longlong)plVar10 + 0x1a) = 0;
            FUN_7ff6b4b3fa30(param_1,(longlong)plVar10);
            plVar8 = (longlong *)plVar10[2];
          }
          if (*(char *)((longlong)plVar8 + 0x1b) == '\0') {
            if ((*(char *)(*plVar8 + 0x1a) != '\x01') || (*(char *)(plVar8[2] + 0x1a) != '\x01')) {
              if (*(char *)(plVar8[2] + 0x1a) == '\x01') {
                *(undefined1 *)(*plVar8 + 0x1a) = 1;
                *(undefined1 *)((longlong)plVar8 + 0x1a) = 0;
                FUN_7ff6b4b3fa90(param_1,plVar8);
                plVar8 = (longlong *)plVar10[2];
              }
              *(undefined1 *)((longlong)plVar8 + 0x1a) = *(undefined1 *)((longlong)plVar10 + 0x1a);
              *(undefined1 *)((longlong)plVar10 + 0x1a) = 1;
              *(undefined1 *)(plVar8[2] + 0x1a) = 1;
              FUN_7ff6b4b3fa30(param_1,(longlong)plVar10);
              break;
            }
LAB_7ff6b4b3f880:
            *(undefined1 *)((longlong)plVar8 + 0x1a) = 0;
          }
        }
        else {
          if (*(char *)((longlong)plVar8 + 0x1a) == '\0') {
            *(undefined1 *)((longlong)plVar8 + 0x1a) = 1;
            *(undefined1 *)((longlong)plVar10 + 0x1a) = 0;
            FUN_7ff6b4b3fa90(param_1,plVar10);
            plVar8 = (longlong *)*plVar10;
          }
          if (*(char *)((longlong)plVar8 + 0x1b) == '\0') {
            if ((*(char *)(plVar8[2] + 0x1a) == '\x01') && (*(char *)(*plVar8 + 0x1a) == '\x01'))
            goto LAB_7ff6b4b3f880;
            if (*(char *)(*plVar8 + 0x1a) == '\x01') {
              *(undefined1 *)(plVar8[2] + 0x1a) = 1;
              *(undefined1 *)((longlong)plVar8 + 0x1a) = 0;
              FUN_7ff6b4b3fa30(param_1,(longlong)plVar8);
              plVar8 = (longlong *)*plVar10;
            }
            *(undefined1 *)((longlong)plVar8 + 0x1a) = *(undefined1 *)((longlong)plVar10 + 0x1a);
            *(undefined1 *)((longlong)plVar10 + 0x1a) = 1;
            *(undefined1 *)(*plVar8 + 0x1a) = 1;
            FUN_7ff6b4b3fa90(param_1,plVar10);
            break;
          }
        }
        plVar8 = (longlong *)plVar10[1];
        plVar11 = plVar10;
      } while (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)((longlong)plVar11 + 0x1a) = 1;
  }
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,param_3,
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar9;
  return param_2;
}



// ===== sub_0F930  FUN_7ff6b4b3f930  size=135 =====

void FUN_7ff6b4b3f930(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar2 + 0x1b);
  while (cVar1 == '\0') {
    FUN_7ff6b4b3f9c0(param_1,(longlong *)plVar2[2]);
    plVar3 = (longlong *)*plVar2;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,plVar2,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar2 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x1b);
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_0F9C0  FUN_7ff6b4b3f9c0  size=101 =====

void FUN_7ff6b4b3f9c0(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x1b);
  while (cVar1 == '\0') {
    FUN_7ff6b4b3f9c0(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_2,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x1b);
  }
  return;
}



// ===== sub_0FA30  FUN_7ff6b4b3fa30  size=86 =====

void FUN_7ff6b4b3fa30(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x1b) == '\0') {
    *(longlong *)(*plVar1 + 8) = param_2;
  }
  plVar1[1] = *(longlong *)(param_2 + 8);
  if (param_2 == *(longlong *)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2 = *(longlong **)(param_2 + 8);
  if (param_2 == *plVar2) {
    *plVar2 = (longlong)plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2[2] = (longlong)plVar1;
  *plVar1 = param_2;
  *(longlong **)(param_2 + 8) = plVar1;
  return;
}



// ===== sub_0FA90  FUN_7ff6b4b3fa90  size=90 =====

void FUN_7ff6b4b3fa90(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x1b) == '\0') {
    *(longlong **)(*(longlong *)(lVar1 + 0x10) + 8) = param_2;
  }
  *(longlong *)(lVar1 + 8) = param_2[1];
  if (param_2 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  plVar2 = (longlong *)param_2[1];
  if (param_2 == (longlong *)plVar2[2]) {
    plVar2[2] = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 0x10) = param_2;
  param_2[1] = lVar1;
  return;
}



// ===== sub_0FAF0  FUN_7ff6b4b3faf0  size=33 =====

undefined8 * FUN_7ff6b4b3faf0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bbcfd0;
  FUN_7ff6b4b5e9b0((longlong)param_1);
  return param_1;
}



// ===== sub_0FB20  FUN_7ff6b4b3fb20  size=189 =====

float * FUN_7ff6b4b3fb20(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_1;
  fVar3 = fVar1 * fVar1 + param_1[1] * param_1[1];
  if (fVar3 == 1.0) {
    fVar3 = param_1[2];
    if (fVar3 == 0.0) {
      fVar2 = param_1[1];
      *param_2 = fVar1;
      param_2[2] = fVar3;
      param_2[1] = fVar2;
    }
    else {
      fVar3 = param_1[1];
      *param_2 = fVar1;
      param_2[1] = fVar3;
      param_2[2] = 0.0;
    }
  }
  else if (param_3 <= fVar3) {
    fVar2 = sqrtf(fVar3);
    param_2[2] = 0.0;
    fVar3 = param_1[1];
    *param_2 = fVar1 * (1.0 / fVar2);
    param_2[1] = (1.0 / fVar2) * fVar3;
  }
  else {
    param_2[0] = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
  }
  return param_2;
}



// ===== sub_0FBE0  FUN_7ff6b4b3fbe0  size=317 =====

void FUN_7ff6b4b3fbe0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *param_1;
  if (((ABS(fVar4) < 0.0001) && (ABS(param_1[1]) < 0.0001)) && (ABS(param_1[2]) < 0.0001)) {
    return;
  }
  fVar3 = param_1[1];
  fVar1 = param_1[2];
  fVar2 = (fVar3 * (param_3[1] - param_2[1]) + fVar4 * (*param_3 - *param_2) +
          fVar1 * (param_3[2] - param_2[2])) / (fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1);
  fVar5 = (param_3[1] - param_2[1]) - fVar3 * fVar2;
  fVar3 = (param_3[2] - param_2[2]) - fVar1 * fVar2;
  fVar4 = (*param_3 - *param_2) - fVar4 * fVar2;
  sqrtf(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
  return;
}



// ===== sub_0FD20  FUN_7ff6b4b3fd20  size=213 =====

float * FUN_7ff6b4b3fd20(float *param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  fVar1 = param_2[2];
  iVar3 = (int)fVar1;
  uVar4 = iVar3 >> 0x1f & 3;
  uVar2 = iVar3 + uVar4;
  iVar6 = (int)uVar2 >> 2;
  if ((fVar1 < 0.0) && (((uVar2 & 3) != uVar4 || (fVar1 < (float)iVar3)))) {
    iVar6 = iVar6 + -1;
  }
  fVar1 = param_2[1];
  iVar3 = (int)fVar1;
  uVar4 = iVar3 >> 0x1f & 3;
  uVar2 = iVar3 + uVar4;
  iVar5 = (int)uVar2 >> 2;
  if ((fVar1 < 0.0) && (((uVar2 & 3) != uVar4 || (fVar1 < (float)iVar3)))) {
    iVar5 = iVar5 + -1;
  }
  fVar1 = *param_2;
  iVar7 = (int)fVar1;
  uVar4 = iVar7 >> 0x1f & 3;
  uVar2 = iVar7 + uVar4;
  iVar3 = (int)uVar2 >> 2;
  if ((fVar1 < 0.0) && (((uVar2 & 3) != uVar4 || (fVar1 < (float)iVar7)))) {
    iVar3 = iVar3 + -1;
  }
  *param_1 = (float)iVar3;
  param_1[1] = (float)iVar5;
  param_1[2] = (float)iVar6;
  return param_1;
}



// ===== sub_0FE10  FUN_7ff6b4b3fe10  size=580 =====

longlong FUN_7ff6b4b3fe10(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                         longlong *param_5)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  lVar2 = *param_5;
  if ((lVar2 != 0) && (param_1 != (longlong *)0x0)) {
    if (*(char *)(lVar2 + 0xb2) == '\0') {
      return param_1[3];
    }
    if ((((*(char *)(lVar2 + 0xb2) != '\x02') || (*(char *)(lVar2 + 0xdf) != '\0')) &&
        (*(char *)(lVar2 + 0xb2) != '\x05')) &&
       (((*(char *)(lVar2 + 0xb2) != '\n' && (*(char *)(lVar2 + 0xb2) != '\v')) &&
        (*(char *)(lVar2 + 0xb2) != '\f')))) {
      switch(*(undefined1 *)(lVar2 + 0x11d)) {
      case 0:
      case 1:
        if ((*(char *)(lVar2 + 0x118) == '\x02') ||
           ((iVar3 = *(int *)(lVar2 + 8), iVar3 != 0 &&
            (((iVar3 == 500 || (iVar3 == DAT_7ff6b4befdfc)) ||
             ((iVar3 != 0 && (iVar3 == DAT_7ff6b4befe28)))))))) {
          cVar1 = FUN_7ff6b4b49bd0((longlong)param_1);
          if (cVar1 != '\0') {
            lVar2 = FUN_7ff6b4b49c40((longlong)param_1);
            if (lVar2 == 0) {
              return 0;
            }
            if (((*(int *)(*param_5 + 8) != 0) && (*(int *)(*param_5 + 8) == DAT_7ff6b4befe28)) ||
               (*(char *)(lVar2 + 0x328) == '\x01')) goto LAB_7ff6b4b3ff91;
          }
          return *param_3;
        }
        if (*param_2 != 0) {
          return *param_2;
        }
        cVar1 = FUN_7ff6b4b49bd0((longlong)param_1);
        if ((cVar1 == '\x01') && (*param_4 != 0)) {
          return *param_4;
        }
        break;
      case 2:
        cVar1 = FUN_7ff6b4b49bd0((longlong)param_1);
        if (cVar1 != '\0') {
          return param_1[3];
        }
        lVar2 = FUN_7ff6b4b49ca0((longlong)param_1);
LAB_7ff6b4b3ff88:
        if (lVar2 != 0) {
LAB_7ff6b4b3ff91:
          return *(longlong *)(lVar2 + 0x18);
        }
        break;
      case 3:
        cVar1 = FUN_7ff6b4b49bd0((longlong)param_1);
        if (cVar1 != '\0') {
          lVar2 = (**(code **)(*param_1 + 0x80))(param_1,1);
          return lVar2;
        }
        plVar4 = (longlong *)FUN_7ff6b4b49ca0((longlong)param_1);
        if (plVar4 != (longlong *)0x0) {
          lVar2 = (**(code **)(*plVar4 + 0x80))(plVar4,1);
          return lVar2;
        }
        break;
      case 4:
        if ('\0' < *(char *)((longlong)param_1 + 0x2f2)) {
          return param_1[0x5d];
        }
        break;
      case 5:
        cVar1 = FUN_7ff6b4b49bd0((longlong)param_1);
        if (((cVar1 != '\0') && (param_1[1] != 0)) &&
           ((cVar1 = FUN_7ff6b4b49bd0((longlong)param_1), cVar1 == '\x01' && (param_1[100] != 0))))
        {
          iVar3 = 0;
          plVar4 = (longlong *)(param_1[1] + 0x40);
          do {
            lVar2 = *plVar4;
            if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x18) == param_1[100]))
            goto LAB_7ff6b4b3ff88;
            iVar3 = iVar3 + 1;
            plVar4 = plVar4 + 1;
          } while (iVar3 < 4);
        }
      }
    }
  }
  return 0;
}



// ===== sub_10070  FUN_7ff6b4b40070  size=387 =====

undefined8
FUN_7ff6b4b40070(longlong *param_1,longlong param_2,int param_3,longlong param_4,int param_5,
                int param_6,int param_7)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return 0;
  }
  lVar6 = -1;
  if (0 < *(short *)(lVar2 + 0x60)) {
    cVar1 = *(char *)(lVar2 + 0x62);
    lVar4 = (longlong)*(short *)(lVar2 + 0x60);
    lVar5 = -1;
    if (cVar1 == '\0') {
      lVar5 = param_4 - lVar4;
    }
    else if (cVar1 == '\x01') {
      lVar4 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(lVar4 * param_2),8) + lVar4 * param_2;
      lVar5 = param_4 - ((lVar4 >> 6) - (lVar4 >> 0x3f));
    }
    else if (cVar1 == '\x02') {
      lVar4 = (param_2 + param_3) * lVar4;
      lVar4 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(lVar4),8) + lVar4;
      lVar5 = param_4 - ((lVar4 >> 6) - (lVar4 >> 0x3f));
    }
    else if (cVar1 == '\x03') {
      return 3;
    }
    if (lVar5 < 0) {
      return 3;
    }
  }
  if (*(short *)(lVar2 + 100) < 1) {
LAB_7ff6b4b401a1:
    if (((*(char *)(lVar2 + 0x18) == '\x03') && (0 < *(short *)(lVar2 + 100))) &&
       ((param_7 < *(short *)(lVar2 + 100) || (param_6 < *(short *)(lVar2 + 100))))) {
      uVar3 = 4;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    cVar1 = *(char *)(lVar2 + 0x66);
    lVar4 = (longlong)*(short *)(lVar2 + 100);
    if (cVar1 == '\0') {
LAB_7ff6b4b40188:
      lVar6 = param_6 - lVar4;
LAB_7ff6b4b4018e:
      if (-1 < lVar6) goto LAB_7ff6b4b401a1;
    }
    else {
      if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
        lVar6 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(param_5 * lVar4),8) + param_5 * lVar4;
        lVar4 = (lVar6 >> 6) - (lVar6 >> 0x3f);
        goto LAB_7ff6b4b40188;
      }
      if (cVar1 != '\x03') goto LAB_7ff6b4b4018e;
    }
    uVar3 = 2;
  }
  return uVar3;
}



// ===== sub_10200  FUN_7ff6b4b40200  size=7 =====

ulonglong FUN_7ff6b4b40200(longlong *param_1,char param_2)

{
  char cVar1;
  ulonglong uVar2;
  uint7 uVar3;
  bool bVar4;
  
  uVar2 = 0;
  if (*param_1 == 0) goto LAB_7ff6b4b4022f;
  cVar1 = *(char *)(*param_1 + 0x36);
  uVar2 = (ulonglong)cVar1;
  uVar3 = (uint7)(uVar2 >> 8);
  switch(cVar1) {
  case '\x01':
    if (param_2 == '\0') break;
  case '\x05':
    if (param_2 != '\x03') {
LAB_7ff6b4b4022f:
      return uVar2 & 0xffffffffffffff00;
    }
    break;
  case '\x02':
    if (param_2 != '\0') {
      return (ulonglong)uVar3 << 8;
    }
    break;
  case '\x03':
    if (param_2 != '\x01') {
      return (ulonglong)uVar3 << 8;
    }
    break;
  case '\x04':
    goto switchD_7ff6b4b40224_caseD_4;
  case '\x06':
    bVar4 = param_2 == '\x01';
    goto LAB_7ff6b4b40244;
  case '\a':
    if (param_2 == '\0') break;
    bVar4 = param_2 == '\x03';
LAB_7ff6b4b40244:
    if (!bVar4) {
switchD_7ff6b4b40224_caseD_4:
      if (param_2 != '\x02') {
        return (ulonglong)uVar3 << 8;
      }
    }
  }
  return CONCAT71(uVar3,1);
}



// ===== sub_10208  FUN_7ff6b4b40208  size=78 =====

longlong FUN_7ff6b4b40208(undefined8 param_1,char param_2)

{
  longlong in_RAX;
  uint7 uVar1;
  bool bVar2;
  
  uVar1 = (uint7)((ulonglong)(longlong)*(char *)(in_RAX + 0x36) >> 8);
  switch(*(char *)(in_RAX + 0x36)) {
  case '\x01':
    if (param_2 == '\0') break;
  case '\x05':
    if (param_2 != '\x03') {
      return (ulonglong)uVar1 << 8;
    }
    break;
  case '\x02':
    if (param_2 != '\0') {
      return (ulonglong)uVar1 << 8;
    }
    break;
  case '\x03':
    if (param_2 != '\x01') {
      return (ulonglong)uVar1 << 8;
    }
    break;
  case '\x04':
    goto switchD_7ff6b4b40224_caseD_4;
  case '\x06':
    bVar2 = param_2 == '\x01';
    goto LAB_7ff6b4b40244;
  case '\a':
    if (param_2 == '\0') break;
    bVar2 = param_2 == '\x03';
LAB_7ff6b4b40244:
    if (!bVar2) {
switchD_7ff6b4b40224_caseD_4:
      if (param_2 != '\x02') {
        return (ulonglong)uVar1 << 8;
      }
    }
  }
  return CONCAT71(uVar1,1);
}



// ===== sub_10280  FUN_7ff6b4b40280  size=622 =====

undefined8
FUN_7ff6b4b40280(float *param_1,float *param_2,float *param_3,float param_4,longlong *param_5,
                longlong *param_6)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  
  if ((*param_5 == 0) || (*param_6 == 0)) {
    uVar4 = 6;
  }
  else {
    local_a4 = param_3[1];
    local_a0 = param_3[2];
    local_a8 = *param_3;
    fVar6 = local_a4 - param_1[1];
    fVar10 = local_a0 - param_1[2];
    fVar9 = local_a8 - *param_1;
    lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x740) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x740),*(undefined8 *)(*param_6 + 0x58));
    if (lVar3 == 0) {
      uVar4 = 6;
    }
    else {
      sVar1 = *(short *)(lVar3 + 0x1e);
      if (fVar10 < 0.0) {
        sVar1 = *(short *)(lVar3 + 0x20);
      }
      fVar8 = 0.0;
      sVar2 = *(short *)(lVar3 + 0x22);
      fVar5 = (float)(int)*(short *)(lVar3 + 0x1a);
      fVar7 = (float)(int)*(short *)(lVar3 + 0x1c);
      if (0 < sVar2) {
        fVar8 = (float)(int)sVar2 + param_4;
      }
      lVar3 = *param_5;
      if ((lVar3 == 0) ||
         (((*(char *)(lVar3 + 0xb2) != '\x02' || (*(char *)(lVar3 + 0xdf) != '\0')) &&
          (*(char *)(lVar3 + 0xb2) != '\x05')))) {
        fVar7 = fVar7 + param_4;
        if (fVar5 <= 0.0) {
          fVar5 = 0.0;
        }
        else {
          fVar5 = fVar5 + param_4;
        }
      }
      fVar6 = sqrtf(fVar6 * fVar6 + fVar9 * fVar9);
      if (fVar5 <= fVar6) {
        if (fVar6 <= fVar7) {
          if (0 < sVar2) {
            local_98 = *param_2;
            local_94 = param_2[1];
            local_90 = param_2[2];
            fVar6 = (float)FUN_7ff6b4b3fbe0(&local_98,param_1,&local_a8);
            if (fVar8 < fVar6) {
              return 0xd;
            }
          }
          if (ABS(fVar10) <= (float)(int)sVar1) {
            uVar4 = 5;
          }
          else {
            uVar4 = 0x1e;
          }
        }
        else {
          uVar4 = 0xb;
        }
      }
      else {
        uVar4 = 0xc;
      }
    }
  }
  return uVar4;
}



// ===== sub_104F0  FUN_7ff6b4b404f0  size=2035 =====

/* WARNING: Removing unreachable block (ram,0x7ff6b4b4083c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_7ff6b4b404f0(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                          longlong *param_5,longlong *param_6)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  bool bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  float *pfVar10;
  undefined8 uVar11;
  undefined4 extraout_var;
  longlong lVar12;
  ulonglong *puVar13;
  int iVar14;
  longlong *plVar15;
  char *pcVar16;
  uint uVar17;
  float fVar18;
  undefined8 local_res8;
  longlong local_d8;
  undefined4 local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98 [4];
  float local_88 [4];
  float local_78 [20];
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return 7;
  }
  if (param_2 == (longlong *)0x0) {
    return 6;
  }
  if (param_6 == (longlong *)0x0) {
    return 6;
  }
  lVar9 = *param_6;
  if (lVar9 == 0) {
    return 6;
  }
  lVar3 = param_6[4];
  if (lVar3 == 0) {
    return 6;
  }
  if ((char)param_2[0x65] == '\x01') {
    return 0xf;
  }
  if (*(char *)(lVar3 + 0x19) == '\0') {
    cVar5 = FUN_7ff6b4b49bd0((longlong)param_2);
    if (cVar5 == '\x01') {
      return 0x2c;
    }
  }
  else {
    cVar5 = FUN_7ff6b4b49bd0((longlong)param_2);
    if (cVar5 == '\0') {
      return 0x2c;
    }
  }
  if ((*(char *)(lVar3 + 0x18) != '\0') &&
     (*(char *)(lVar3 + 0x18) != *(char *)((longlong)param_2 + 0x2e2))) {
    return 0x24;
  }
  if ((*(longlong *)(lVar3 + 0xe8) != 0) &&
     (*(longlong *)(lVar3 + 0xe8) != (longlong)(char)param_2[99])) {
    return 0x35;
  }
  if (*(int *)(lVar9 + 0x174) != 0) {
    lVar12 = 0;
    plVar15 = (longlong *)(param_1 + 0xb8);
    while ((((lVar4 = *plVar15, lVar4 == 0 ||
             (*(longlong *)(lVar4 + 8) != *(longlong *)(param_1 + 0x158))) ||
            (*(longlong *)(lVar4 + 0x80) == 0)) ||
           (*(int *)(*(longlong *)(lVar4 + 0x80) + 8) != *(int *)(lVar9 + 0x174)))) {
      lVar12 = lVar12 + 1;
      plVar15 = plVar15 + 1;
      if (0x13 < lVar12) {
        return 0x25;
      }
    }
    if ((lVar4 == 0) || (*(int *)(lVar4 + 0xb4) < 4)) {
      return 0x25;
    }
  }
  if (*(longlong *)(lVar9 + 0x178) != 0) {
    lVar12 = 0;
    plVar15 = (longlong *)(param_1 + 0xb8);
    while (((lVar4 = *plVar15, lVar4 == 0 ||
            (*(longlong *)(lVar4 + 8) != *(longlong *)(param_1 + 0x158))) ||
           ((*(longlong *)(lVar4 + 0x80) == 0 ||
            (*(longlong *)(*(longlong *)(lVar4 + 0x80) + 8) != *(longlong *)(lVar9 + 0x178)))))) {
      lVar12 = lVar12 + 1;
      plVar15 = plVar15 + 1;
      if (0x13 < lVar12) {
        return 0x26;
      }
    }
    if ((lVar4 == 0) || (*(int *)(lVar4 + 0xb4) < 4)) {
      return 0x26;
    }
  }
  uVar8 = (ulonglong)*(byte *)(param_6 + 10);
  cVar5 = '\0';
  if ('\0' < (char)*(byte *)(param_6 + 10)) {
    do {
      if (param_6[(longlong)cVar5 + 6] != 0) {
        uVar17 = 0;
        pcVar16 = (char *)(param_6[(longlong)cVar5 + 6] + 0x10);
        do {
          if ((*pcVar16 != '\0') &&
             (uVar7 = FUN_7ff6b4b48440((ulonglong)param_2,(int)*pcVar16), (char)uVar7 != '\0')) {
            return 0x27;
          }
          uVar17 = uVar17 + 1;
          pcVar16 = pcVar16 + 1;
        } while (uVar17 < 4);
      }
      cVar5 = cVar5 + '\x01';
    } while (cVar5 < (char)uVar8);
  }
  if (((*(char *)(lVar3 + 0x1b) != (char)param_2[0x5e]) ||
      (*(char *)(lVar3 + 0x1c) != *(char *)((longlong)param_2 + 0x2f1))) ||
     (*(char *)(lVar3 + 0x1d) != *(char *)((longlong)param_2 + 0x2f2))) {
    return 0x13;
  }
  uVar8 = FUN_7ff6b4b496f0((ulonglong)param_2,*(char *)(lVar3 + 0x26),(char *)(lVar3 + 0x22),
                           *(char *)(lVar3 + 0x2b),(char *)(lVar3 + 0x27));
  if ((char)uVar8 == '\0') {
    return 0x20;
  }
  local_res8 = (ulonglong)local_res8._4_4_ << 0x20;
  cVar5 = FUN_7ff6b4b48f30((longlong)param_2,(char *)(lVar3 + 0x2c),*(char *)(lVar3 + 0x30),
                           (int *)&local_res8);
  if (cVar5 == '\0') {
    return 0x21;
  }
  cVar5 = FUN_7ff6b4b48f30((longlong)param_2,(char *)(lVar3 + 0x31),*(char *)(lVar3 + 0x35),
                           (int *)&local_res8);
  if ((0 < (int)local_res8) && (cVar5 == '\x01')) {
    return 0x21;
  }
  cVar5 = *(char *)(lVar9 + 0xb2);
  if (cVar5 < '\x01') {
    return 5;
  }
  if ('\x03' < cVar5) {
    if (cVar5 == '\x04') {
      local_res8 = lVar9;
      lVar12 = FUN_7ff6b4b3fe10(param_2,param_3,param_4,param_5,&local_res8);
      if ((lVar12 != 0) &&
         (local_res8 = lVar3, local_d8 = lVar9,
         bVar6 = FUN_7ff6b4b40fa0(*(longlong *)(param_1 + 8),(longlong)param_2,&local_d8,&local_res8
                                  ,lVar12), bVar6)) {
        return 5;
      }
      local_a8 = (float)(int)(short)param_2[0x5a];
      local_a4 = (float)(int)*(short *)((longlong)param_2 + 0x2d2);
      local_a0 = (float)(int)*(short *)((longlong)param_2 + 0x2d4);
      local_res8 = lVar3;
      pfVar10 = FUN_7ff6b4b48670((longlong)param_2,local_88,&local_res8);
      FUN_7ff6b4b3fd20(local_98,pfVar10);
      lVar9 = *(longlong *)(param_1 + 8);
      local_b8 = *(float *)(lVar9 + 0x68);
      local_b4 = *(float *)(lVar9 + 0x6c);
      local_b0 = *(undefined4 *)(lVar9 + 0x70);
      uVar11 = FUN_7ff6b4b489c0(&local_b8,*(float *)(lVar9 + 100),local_98,&local_a8,0.0);
      if ((char)uVar11 == '\0') {
        return 5;
      }
      return 0x2b;
    }
    if (cVar5 != '\x05') {
      return 5;
    }
    cVar5 = FUN_7ff6b4b49bd0((longlong)param_2);
    if (cVar5 == '\x01') {
      return 0x2d;
    }
    lVar9 = FUN_7ff6b4b49ca0((longlong)param_2);
    if (*(char *)((longlong)param_2 + 0x2ba) != '\t') {
      if (lVar9 == 0) {
        return 0x2e;
      }
      if (*(char *)(lVar9 + 0x328) == '\x01') {
        return 5;
      }
      return 0x2f;
    }
    if (lVar9 == 0) {
      return 5;
    }
    if (*(char *)(lVar9 + 0x328) == '\x01') {
      return 5;
    }
    if (*(longlong *)(lVar9 + 0x2d8) < 1) {
      return 5;
    }
    return 0x2f;
  }
  lVar12 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x740) + 0x70))
                     (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x740),*(undefined8 *)(lVar3 + 0x58));
  if (lVar12 == 0) {
    return 5;
  }
  lVar12 = param_2[0x5a];
  sVar1 = *(short *)((longlong)param_2 + 0x2d2);
  sVar2 = *(short *)((longlong)param_2 + 0x2d4);
  fVar18 = (float)(int)(short)((short)(int)((float)*(ushort *)((longlong)param_2 + 0x2d6) *
                                            _DAT_7ff6b4bf5390 + 0.5) % 0x168) * 3.1415927 *
           0.0055555557;
  local_a8 = (float)(int)(short)lVar12;
  local_a4 = (float)(int)sVar1;
  local_a0 = (float)(int)sVar2;
  local_b8 = cosf(fVar18);
  local_b4 = sinf(fVar18);
  fVar18 = 0.0;
  local_b0 = 0;
  if ((*(char *)(lVar9 + 0xb2) != '\x02') || (*(char *)(lVar9 + 0xdf) != '\0')) {
    if (*(char *)(lVar9 + 0xb2) != '\x05') {
      local_res8 = lVar9;
      lVar12 = FUN_7ff6b4b3fe10(param_2,param_3,param_4,param_5,&local_res8);
      iVar14 = 0;
      puVar13 = (ulonglong *)(*(longlong *)(param_1 + 8) + 0x40);
      do {
        uVar8 = *puVar13;
        if ((uVar8 != 0) && (*(longlong *)(uVar8 + 0x18) == lVar12)) goto LAB_7ff6b4b40bc3;
        iVar14 = iVar14 + 1;
        puVar13 = puVar13 + 1;
      } while (iVar14 < 4);
      uVar8 = 0;
LAB_7ff6b4b40bc3:
      if (uVar8 == 0) {
        return 0xe;
      }
      if (((*(char *)(lVar9 + 0xb2) != '\x02') || (*(char *)(lVar9 + 0xdf) != '\0')) &&
         (*(char *)(lVar9 + 0xb2) != '\x05')) {
        fVar18 = 8.0;
      }
      local_c8 = (float)(int)*(short *)(uVar8 + 0x2d0);
      local_c4 = (float)(int)*(short *)(uVar8 + 0x2d2);
      local_c0 = (float)(int)*(short *)(uVar8 + 0x2d4);
      cVar5 = '\0';
      if (*(char *)(lVar9 + 0x11d) == '\x04') {
        cVar5 = '\0';
        if ('\0' < *(char *)((longlong)param_2 + 0x2f2)) {
          cVar5 = '\x01';
        }
      }
      local_res8 = lVar3;
      local_d8 = lVar9;
      iVar14 = FUN_7ff6b4b40cf0(param_1,(longlong)param_2,cVar5,&local_d8,uVar8,&local_res8);
      if (iVar14 != 5) {
        return CONCAT44(extraout_var,iVar14);
      }
      if (cVar5 != '\0') {
        return 5;
      }
      pfVar10 = &local_c8;
      goto LAB_7ff6b4b40c95;
    }
    if (*(char *)(lVar9 + 0xdf) != '\0') {
      return 5;
    }
  }
  local_res8 = lVar3;
  local_c8 = (float)(int)(short)lVar12;
  local_c4 = (float)(int)sVar1;
  local_c0 = (float)(int)sVar2;
  pfVar10 = FUN_7ff6b4b48670((longlong)param_2,local_78,&local_res8);
  FUN_7ff6b4b3fd20(local_98,pfVar10);
  lVar12 = *(longlong *)(param_1 + 8);
  local_d8 = *(longlong *)(lVar12 + 0x68);
  local_d0 = *(undefined4 *)(lVar12 + 0x70);
  uVar11 = FUN_7ff6b4b489c0((float *)&local_d8,*(float *)(lVar12 + 100),local_98,&local_c8,0.0);
  if ((char)uVar11 != '\0') {
    return 0x2b;
  }
  pfVar10 = local_98;
LAB_7ff6b4b40c95:
  local_res8 = lVar3;
  local_d8 = lVar9;
  uVar8 = FUN_7ff6b4b40280(&local_a8,&local_b8,pfVar10,fVar18,&local_d8,&local_res8);
  if ((int)uVar8 == 5) {
    return 5;
  }
  return uVar8;
}


