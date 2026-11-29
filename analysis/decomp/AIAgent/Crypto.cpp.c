// #### module: Crypto.cpp   (58 functions) ####

// ===== sub_3DD50  FUN_18003dd50  size=246 =====

void FUN_18003dd50(longlong param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  longlong *plVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined4 local_res8;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    lVar6 = 0;
    puVar5 = &DAT_1800b7ff0;
    do {
      piVar1 = (int *)*puVar5;
      if ((piVar1 != (int *)0x0) && (*piVar1 == param_2)) {
        lVar6 = (**(code **)(piVar1 + 2))();
        break;
      }
      puVar5 = puVar5 + 1;
    } while ((longlong)puVar5 < 0x1800b80f0);
    *(longlong *)(param_1 + 8) = lVar6;
    *(undefined8 *)(lVar6 + 0x38) = *(undefined8 *)(param_1 + 0x50);
    if (*(longlong *)(param_1 + 8) != 0) {
      uVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))
                        (*(longlong **)(param_1 + 0x30),0x19);
      uVar4 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))
                        (*(longlong **)(param_1 + 0x30),0x1a);
      local_res8 = CONCAT22(uVar4,uVar3);
      uVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))
                        (*(longlong **)(param_1 + 0x30),0x1b);
      plVar2 = *(longlong **)(param_1 + 8);
      *(undefined4 *)(plVar2 + 1) = local_res8;
      *(undefined2 *)((longlong)plVar2 + 0xc) = uVar3;
      plVar2[3] = *(longlong *)(param_1 + 0x10);
      plVar2[4] = *(longlong *)(param_1 + 0x18);
      plVar2[5] = *(longlong *)(param_1 + 0x20);
      plVar2[6] = *(longlong *)(param_1 + 0x28);
      (**(code **)(*plVar2 + 0x28))();
      (**(code **)(**(longlong **)(param_1 + 8) + 0x30))(*(longlong **)(param_1 + 8),param_3);
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
  }
  return;
}



// ===== sub_3DE50  FUN_18003de50  size=119 =====

void FUN_18003de50(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  
  plVar1 = (longlong *)(param_1 + 8);
  if ((longlong *)*plVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*plVar1 + 0x40))();
    if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
      lVar2 = **(longlong **)(param_1 + 0x38);
      uVar4 = (**(code **)(*(longlong *)*plVar1 + 0x18))();
      (**(code **)(lVar2 + 8))(*(undefined8 *)(param_1 + 0x38),uVar4);
    }
    *(undefined4 *)(param_1 + 0x40) = 3;
    if ((plVar1 != (longlong *)0x0) && (puVar3 = (undefined8 *)*plVar1, puVar3 != (undefined8 *)0x0)
       ) {
      (**(code **)*puVar3)(puVar3,1);
      *plVar1 = 0;
    }
  }
  return;
}



// ===== sub_3DED0  FUN_18003ded0  size=119 =====

void FUN_18003ded0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  
  plVar1 = (longlong *)(param_1 + 8);
  if ((longlong *)*plVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*plVar1 + 0x48))();
    if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
      lVar2 = **(longlong **)(param_1 + 0x38);
      uVar4 = (**(code **)(*(longlong *)*plVar1 + 0x18))();
      (**(code **)(lVar2 + 0x10))(*(undefined8 *)(param_1 + 0x38),uVar4);
    }
    *(undefined4 *)(param_1 + 0x40) = 4;
    if ((plVar1 != (longlong *)0x0) && (puVar3 = (undefined8 *)*plVar1, puVar3 != (undefined8 *)0x0)
       ) {
      (**(code **)*puVar3)(puVar3,1);
      *plVar1 = 0;
    }
  }
  return;
}



// ===== sub_3DF50  FUN_18003df50  size=517 =====

void FUN_18003df50(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  
  plVar1 = (longlong *)(param_1 + 8);
  if ((*(longlong *)(param_1 + 8) != 0) &&
     ((*(int *)(param_1 + 0x40) == 1 || (*(int *)(param_1 + 0x40) == 2)))) {
    bVar4 = false;
    iVar11 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                       (*(longlong **)(param_1 + 0x10),0x26);
    iVar12 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                       (*(longlong **)(param_1 + 0x10),0x27);
    cVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                      (*(longlong **)(param_1 + 0x10),0x2d);
    cVar6 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                      (*(longlong **)(param_1 + 0x10),0x2b);
    cVar7 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                      (*(longlong **)(param_1 + 0x10),0x2c);
    cVar8 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                      (*(longlong **)(param_1 + 0x10),0x2f);
    cVar9 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                      (*(longlong **)(param_1 + 0x10),0x30);
    cVar10 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                       (*(longlong **)(param_1 + 0x10),0x31);
    if (((iVar11 == 2) && ((iVar12 == 4 || (iVar12 == 7)))) ||
       ((((cVar5 == '\x01' || (((iVar11 == 2 && (iVar12 == 1)) || (cVar6 == '\x01')))) ||
         (((cVar7 == '\x01' || (cVar8 == '\x01')) || (cVar9 == '\x01')))) || (cVar10 == '\x01')))) {
      bVar4 = true;
    }
    cVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                      (*(longlong **)(param_1 + 0x10),0x40);
    if (((cVar5 != '\0') ||
        (cVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                           (*(longlong **)(param_1 + 0x10),0xe), cVar5 != '\0')) ||
       ((bVar4 || (cVar5 = (**(code **)(*(longlong *)*plVar1 + 0x38))
                                     ((longlong *)*plVar1,param_2,param_3), cVar5 != '\0')))) {
      if (*(int *)(param_1 + 0x40) == 2) {
        FUN_18003de50(param_1);
      }
      else {
        if (((*plVar1 != 0) && (plVar1 != (longlong *)0x0)) &&
           (puVar3 = (undefined8 *)*plVar1, puVar3 != (undefined8 *)0x0)) {
          (**(code **)*puVar3)(puVar3,1);
          *plVar1 = 0;
        }
        *(undefined4 *)(param_1 + 0x40) = 0;
      }
    }
    else {
      if (*(undefined8 **)(param_1 + 0x38) != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)**(undefined8 **)(param_1 + 0x38);
        uVar13 = (**(code **)(*(longlong *)*plVar1 + 0x18))();
        (*(code *)*puVar3)(*(undefined8 *)(param_1 + 0x38),uVar13);
      }
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(*plVar1 + 0xe);
      uVar2 = *(undefined2 *)(*plVar1 + 0x12);
      *(undefined4 *)(param_1 + 0x40) = 2;
      *(undefined2 *)(param_1 + 0x48) = uVar2;
    }
  }
  return;
}



// ===== sub_3E190  FUN_18003e190  size=749 =====

char FUN_18003e190(longlong *param_1,undefined4 param_2,undefined8 *param_3,undefined8 param_4,
                  longlong param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_res18;
  
  cVar4 = (**(code **)(*param_1 + 0x28))(param_1,param_3,param_4,param_5);
  if (cVar4 == '\0') {
    switch(param_2) {
    case 1:
      cVar4 = (**(code **)(*param_1 + 0x38))(param_1,param_3,param_4,param_5);
      break;
    case 2:
      cVar4 = (**(code **)(*param_1 + 0x50))(param_1,param_3,param_4,param_5);
      break;
    case 3:
      cVar4 = (**(code **)(*param_1 + 0x40))(param_1,param_3,param_4,param_5);
      break;
    case 5:
      cVar4 = (**(code **)(*param_1 + 0x48))(param_1,param_3,param_4,param_5);
      break;
    case 6:
      cVar4 = (**(code **)(*param_1 + 0x58))(param_1,param_3,param_4,param_5);
      break;
    case 7:
      cVar4 = (**(code **)(*param_1 + 0x30))(param_1,param_3,param_4,param_5);
      break;
    case 8:
      cVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4,param_5);
      break;
    case 9:
      cVar4 = (**(code **)(*param_1 + 0x68))(param_1,param_3,param_4,param_5);
      break;
    case 10:
      cVar4 = (**(code **)(*param_1 + 0x70))(param_1,param_3,param_4,param_5);
    }
  }
  iVar5 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x1d);
  if (((iVar5 == 1) || (iVar5 == 8)) && (*(int *)(param_5 + 0xf8) != -1)) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
    local_res18 = 0;
    plVar1 = (longlong *)*param_3;
    (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x56);
    (**(code **)(*plVar1 + 0x38))(plVar1,4);
    FUN_18007f680();
    plVar1 = (longlong *)param_1[1];
    uVar6 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
    lVar2 = *(longlong *)(*(longlong *)(param_5 + 0xe8) + 0xe0);
    if ((lVar2 != 0) && (*(uint *)(param_5 + 0xf8) != 0xffffffff)) {
      local_res18 = *(undefined8 *)(lVar2 + (ulonglong)(*(uint *)(param_5 + 0xf8) & 0xffffff) * 8);
    }
    lVar2 = *plVar1;
    plVar3 = (longlong *)*param_3;
    uVar7 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x56);
    uVar8 = (**(code **)(*plVar3 + 0x38))(plVar3,4);
    (**(code **)(lVar2 + 0x28))(plVar1,&DAT_1800968c0,local_res18,uVar6,uVar8,uVar7);
  }
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*param_1 + 0x78))(param_1,param_3,param_4,param_5);
    return cVar4 != '\0';
  }
  return cVar4;
}



// ===== sub_3E4B0  FUN_18003e4b0  size=144 =====

longlong FUN_18003e4b0(longlong *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint7 uVar6;
  longlong lVar5;
  int iVar7;
  
  uVar3 = FUN_1800416e0(param_1);
  cVar1 = (**(code **)(*param_1 + 0x30))(param_1,0xb);
  iVar2 = (**(code **)(*param_1 + 0x38))(param_1,1);
  uVar4 = (**(code **)(*param_1 + 0x30))(param_1,0,0);
  iVar7 = (int)uVar3;
  uVar6 = (uint7)((ulonglong)uVar4 >> 8);
  if ((((iVar7 == 1) || (iVar7 == 2)) || (iVar7 == 3)) ||
     (((iVar7 == 4 || (cVar1 != '\0')) || ((iVar2 < 1 || ((char)uVar4 != '\0')))))) {
    lVar5 = (ulonglong)uVar6 << 8;
  }
  else {
    lVar5 = CONCAT71(uVar6,1);
  }
  return lVar5;
}



// ===== sub_3E540  FUN_18003e540  size=553 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_18003e540(longlong param_1,int param_2,undefined8 *param_3,longlong param_4,
                  longlong param_5,long param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStackY_98 [32];
  char local_68;
  char local_67;
  char local_66;
  long local_64;
  int local_60;
  longlong local_58;
  ulonglong local_50;
  
  local_50 = DAT_1800b4020 ^ (ulonglong)auStackY_98;
  if (param_6 < 1) {
    return false;
  }
  local_68 = '\0';
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x28))
              (*(longlong **)(param_1 + 0x10),0x40,&local_68);
  }
  uVar4 = FUN_18003f8e0(param_2,(longlong)param_3,param_4,param_5,param_6,local_68);
  iVar2 = (int)uVar4;
  if (iVar2 == 0) {
    return true;
  }
  (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0x1d);
  lVar5 = (longlong)(int)(uint)(param_2 == 0);
  local_58 = lVar5;
  cVar1 = (**(code **)(*(longlong *)param_3[lVar5] + 0x30))((longlong *)param_3[lVar5],0xeb,0);
  local_66 = (**(code **)(*(longlong *)param_3[lVar5] + 0x30))((longlong *)param_3[lVar5],0xee,0);
  local_67 = (**(code **)(*(longlong *)param_3[lVar5] + 0x30))((longlong *)param_3[lVar5],0xec,0);
  local_60 = (**(code **)(*(longlong *)param_3[lVar5] + 0x38))((longlong *)param_3[lVar5],0xf4,0);
  local_64 = (**(code **)(*(longlong *)param_3[lVar5] + 0x38))((longlong *)param_3[lVar5],0x53);
  uVar4 = FUN_1800416e0((longlong *)param_3[lVar5]);
  if ((((cVar1 != '\x01') || (iVar2 != 3)) && (local_66 != '\x01')) &&
     ((local_60 < 1000 && (local_67 != '\x01')))) {
    if (param_2 == 0) {
      FUN_180073480(param_5,param_6);
    }
    else {
      FUN_180073480(param_4,param_6);
      param_4 = param_5;
    }
    lVar5 = FUN_180073480(param_4,local_64);
    if (((lVar5 == 0) || (*(int *)(lVar5 + 0xc) != 0x500004c)) || (iVar2 != 3)) {
      iVar3 = (int)uVar4;
      if (iVar3 != 0) {
        if (iVar3 == 2) {
          iVar3 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x3a,0);
          if ((500 < iVar3) &&
             (cVar1 = (**(code **)(*(longlong *)param_3[local_58] + 0x30))
                                ((longlong *)param_3[local_58],0x58,0), cVar1 != '\x01')) {
            return false;
          }
          if ((iVar2 != 3) && (iVar2 != 4)) {
            return false;
          }
        }
        else if ((iVar3 == 3) || (iVar3 == 4)) {
          return iVar2 == 4;
        }
      }
      return true;
    }
  }
  return false;
}



// ===== sub_3E770  FUN_18003e770  size=2177 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18003e770(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5,
             void *param_6,uint *param_7)

{
  short sVar1;
  long lVar2;
  longlong *plVar3;
  float fVar4;
  bool bVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  short *psVar19;
  longlong lVar20;
  char *pcVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStackY_278 [32];
  long local_238 [2];
  int local_230;
  int local_22c;
  int local_228;
  longlong local_220;
  char *local_218;
  uint local_210;
  void *local_208;
  longlong local_200;
  longlong local_1f8;
  longlong local_1f0;
  uint *local_1e8;
  longlong local_1e0;
  uint local_1d8 [56];
  int local_f8 [12];
  char local_c8 [2];
  bool bStack_c6;
  undefined1 auStack_c5 [5];
  undefined2 local_c0;
  undefined1 local_be;
  undefined8 local_b8;
  ulonglong local_a8;
  
  local_a8 = DAT_1800b4020 ^ (ulonglong)auStackY_278;
  lVar18 = (longlong)param_2;
  local_1f0 = param_5;
  local_1e8 = param_7;
  local_208 = param_6;
  local_230 = param_2;
  local_220 = param_4;
  memset(local_f8 + 1,0,0x28);
  plVar3 = *(longlong **)(param_3 + lVar18 * 8);
  lVar16 = 0;
  local_1d8[0x2c] = 1000;
  local_1d8[0x2d] = 1000;
  local_1d8[0x2e] = 1000;
  local_1d8[0x2f] = 1000;
  local_1d8[0x30] = 1000;
  local_1d8[0x31] = 1000;
  local_1d8[0x32] = 1000;
  local_1d8[0x33] = 1000;
  local_1d8[0x34] = 1000;
  local_1d8[0x35] = 1000;
  local_1d8[0x36] = 1000;
  _local_c8 = 0;
  local_c0 = 0;
  local_be = 0;
  local_1f8 = lVar18;
  local_210 = (**(code **)(*plVar3 + 0x38))(plVar3,0x1d,0);
  plVar3 = *(longlong **)(param_3 + lVar18 * 8);
  local_f8[0] = (**(code **)(*plVar3 + 0x38))(plVar3,0x10f,0);
  plVar3 = *(longlong **)(param_3 + lVar18 * 8);
  local_f8[1] = (**(code **)(*plVar3 + 0x38))(plVar3,0x11b,0);
  plVar3 = *(longlong **)(param_3 + lVar18 * 8);
  uVar8 = (**(code **)(*plVar3 + 0x38))(plVar3,0x53,0);
  plVar3 = *(longlong **)(param_3 + lVar18 * 8);
  (**(code **)(*plVar3 + 0x30))(plVar3,0x59,0);
  plVar3 = *(longlong **)(param_3 + lVar18 * 8);
  iVar9 = (**(code **)(*plVar3 + 0x38))(plVar3,0x5a,0);
  plVar3 = *(longlong **)(param_3 + lVar18 * 8);
  iVar10 = (**(code **)(*plVar3 + 0x38))(plVar3,0x5b,0);
  if (-1 < iVar10) {
    _local_c8 = CONCAT12(iVar9 != 0,local_c8);
    local_1d8[0x2e] = iVar10;
  }
  iVar9 = 0x99;
  lVar15 = 0;
  lVar20 = 8;
  local_f8[2] = uVar8;
  while( true ) {
    plVar3 = *(longlong **)(param_3 + lVar18 * 8);
    uVar8 = (**(code **)(*plVar3 + 0x38))(plVar3,iVar9 + -0x36,0);
    plVar3 = *(longlong **)(param_3 + lVar18 * 8);
    uVar6 = (**(code **)(*plVar3 + 0x30))(plVar3,iVar9);
    plVar3 = *(longlong **)(param_3 + local_1f8 * 8);
    iVar10 = (**(code **)(*plVar3 + 0x38))(plVar3,iVar9 + 0x12);
    plVar3 = *(longlong **)(param_3 + local_1f8 * 8);
    iVar11 = (**(code **)(*plVar3 + 0x38))(plVar3,iVar9 + 9);
    if (-1 < iVar11) {
      *(undefined1 *)((longlong)&local_b8 + lVar16 + 3) = uVar6;
      *(int *)((longlong)local_1d8 + lVar15 + 0xbc) = iVar11;
      auStack_c5[lVar16] = iVar10 != 0;
    }
    *(undefined4 *)((longlong)local_f8 + lVar15 + 0xc) = uVar8;
    lVar15 = lVar15 + 4;
    lVar16 = lVar16 + 1;
    iVar9 = iVar9 + 1;
    if (lVar20 + -1 == 0) break;
    lVar20 = lVar20 + -1;
    lVar18 = local_1f8;
  }
  local_228 = 300;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    local_228 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                          (*(longlong **)(param_1 + 0x10),(int)lVar20 + 0x11);
  }
  fVar25 = 0.5;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    fVar25 = (float)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))
                              (*(longlong **)(param_1 + 0x10),0x13,0x3f000000);
  }
  fVar24 = 0.3;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    fVar24 = (float)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))
                              (*(longlong **)(param_1 + 0x10),0x14,0x3e99999a);
  }
  fVar23 = 0.2;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    fVar23 = (float)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))
                              (*(longlong **)(param_1 + 0x10),0x15,0x3e4ccccd);
  }
  lVar16 = 0;
  lVar18 = 0;
  while (local_f8[lVar18] < 1) {
    lVar18 = lVar18 + 1;
    if (10 < lVar18) {
      return 0xffffffff;
    }
  }
  local_218 = local_c8;
  local_22c = 0;
  local_200 = 0;
  do {
    pcVar21 = local_218;
    lVar18 = local_220;
    lVar2 = *(long *)((longlong)local_f8 + local_200);
    if (0 < lVar2) {
      if (local_230 == 0) {
        psVar12 = (short *)FUN_180075d60(local_1f0,lVar2);
        lVar18 = local_220;
      }
      else {
        psVar12 = (short *)FUN_180075d60(local_220,lVar2);
      }
      uVar13 = FUN_18003f8e0(local_230,param_3,lVar18,local_1f0,lVar2,'\0');
      iVar9 = (int)uVar13;
      if (0 < iVar9) {
        if (iVar9 < 5) {
          if ((local_208 != (void *)0x0) && (psVar12 != (short *)0x0)) {
            uVar14 = 0xffffffffffffffff;
            psVar19 = psVar12;
            do {
              if (uVar14 == 0) break;
              uVar14 = uVar14 - 1;
              sVar1 = *psVar19;
              psVar19 = psVar19 + 1;
            } while (sVar1 != 0);
            memcpy(local_208,psVar12,~uVar14 * 2);
          }
          uVar17 = 0xffffffff;
          local_238[0] = lVar2;
          FUN_180074d50(lVar18 + 8,&local_b8,local_238);
          if ((local_b8 != *(longlong *)(lVar18 + 0x10)) && (local_b8 != -0x18)) {
            uVar17 = *(uint *)(local_b8 + 0x24);
          }
          if ((local_1e8 != (uint *)0x0) && (uVar17 != 0)) {
            *local_1e8 = uVar17;
          }
          iVar10 = rand();
          iVar9 = *(int *)((longlong)local_1d8 + local_200 + 0xb0);
          (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
                    (*(longlong **)(param_1 + 8),&DAT_180096910,local_208,iVar9);
          fVar4 = fVar25;
          if ((iVar9 < local_228) || (fVar4 = fVar24, local_228 == iVar9)) {
            dVar22 = (double)fVar4;
            if (*local_218 == '\x01') {
              dVar22 = dVar22 + (double)fVar23;
            }
            if (0.0 <= dVar22) {
              if (1000.0 < dVar22) {
                dVar22 = 1000.0;
              }
            }
            else {
              dVar22 = 0.0;
            }
            pcVar21 = local_218;
            if (iVar10 % 1000 < (int)(dVar22 * 1000.0)) goto LAB_18003eda0;
          }
          bVar5 = false;
          if (local_210 == 6) {
            if (uVar17 == 0x6000042) {
              if (lVar2 == 0x6658) {
                bVar5 = true;
              }
            }
            else {
              bVar5 = false;
              if (uVar17 == 0x6000058) {
                bVar5 = true;
              }
            }
          }
          bVar7 = FUN_1800765c0(lVar18,uVar17);
          if (((bVar7 != 0) || (bVar5)) || (pcVar21 = local_218, lVar2 == 0x5e77)) {
            local_1d8[0] = 1;
            local_1d8[1] = 0x100004e;
            local_1d8[2] = 5;
            local_1d8[3] = 0x5000055;
            local_1d8[4] = 5;
            local_1d8[5] = 0x5000053;
            local_1d8[6] = 1;
            local_1d8[7] = 0x100005e;
            local_1d8[8] = 3;
            local_1d8[9] = 0x3000053;
            local_1d8[10] = 5;
            local_1d8[0xb] = 0x500005d;
            local_1d8[0xc] = 2;
            local_1d8[0xd] = 0x200005f;
            local_1d8[0xe] = 8;
            local_1d8[0xf] = 0x800005a;
            local_1d8[0x10] = 6;
            local_1d8[0x11] = 0x600005a;
            local_1d8[0x12] = 9;
            local_1d8[0x13] = 0x9000053;
            local_1d8[0x14] = 5;
            local_1d8[0x15] = 0x500005e;
            local_1d8[0x16] = 5;
            local_1d8[0x17] = 0x500004a;
            local_1d8[0x18] = 1;
            local_1d8[0x19] = 0x1000049;
            local_1d8[0x1a] = 1;
            local_1d8[0x1b] = 0x1000061;
            local_1d8[0x1c] = 6;
            local_1d8[0x1d] = 0x600005f;
            local_1d8[0x1e] = 1;
            local_1d8[0x1f] = 0x1000053;
            local_1d8[0x20] = 2;
            local_1d8[0x21] = 0x200003e;
            local_1d8[0x22] = 3;
            local_1d8[0x23] = 0x300005e;
            local_1d8[0x24] = 8;
            local_1d8[0x25] = 0x8000065;
            local_1d8[0x26] = 2;
            local_1d8[0x27] = 0x200004f;
            local_1d8[0x28] = 6;
            local_1d8[0x29] = 0x6000058;
            local_1d8[0x2a] = 7;
            local_1d8[0x2b] = 0x7000041;
            if (psVar12 != (short *)0x0) {
              for (; lVar16 < 0x16; lVar16 = lVar16 + 1) {
                if ((local_210 == local_1d8[lVar16 * 2]) && (uVar17 == local_1d8[lVar16 * 2 + 1])) {
                  return 2;
                }
              }
            }
            return 1;
          }
        }
        else if (iVar9 == 5) {
          if ((local_208 != (void *)0x0) && (psVar12 != (short *)0x0)) {
            uVar14 = 0xffffffffffffffff;
            psVar19 = psVar12;
            do {
              if (uVar14 == 0) break;
              uVar14 = uVar14 - 1;
              sVar1 = *psVar19;
              psVar19 = psVar19 + 1;
            } while (sVar1 != 0);
            memcpy(local_208,psVar12,~uVar14 * 2);
          }
          uVar17 = 0xffffffff;
          local_238[0] = lVar2;
          FUN_180074d50(lVar18 + 8,&local_1e0,local_238);
          if ((local_1e0 != *(longlong *)(lVar18 + 0x10)) && (local_1e0 != -0x18)) {
            uVar17 = *(uint *)(local_1e0 + 0x24);
          }
          if ((local_1e8 != (uint *)0x0) && (uVar17 != 0)) {
            *local_1e8 = uVar17;
          }
          iVar10 = rand();
          iVar9 = *(int *)((longlong)local_1d8 + local_200 + 0xb0);
          (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
                    (*(longlong **)(param_1 + 8),&DAT_180096950,local_208,iVar9);
          fVar4 = fVar25;
          if ((iVar9 < local_228) || (fVar4 = fVar24, local_228 == iVar9)) {
            dVar22 = (double)fVar4;
            if (*pcVar21 == '\x01') {
              dVar22 = dVar22 + (double)fVar23;
            }
            if (0.0 <= dVar22) {
              if (1000.0 < dVar22) {
                dVar22 = 1000.0;
              }
            }
            else {
              dVar22 = 0.0;
            }
            if (iVar10 % 1000 < (int)(dVar22 * 1000.0)) goto LAB_18003eda0;
          }
          bVar7 = FUN_1800765c0(lVar18,uVar17);
          if (bVar7 != 0) {
            return 2;
          }
          if (lVar2 == 0x5e77) {
            return 2;
          }
        }
      }
    }
LAB_18003eda0:
    local_22c = local_22c + 1;
    local_218 = pcVar21 + 1;
    local_200 = local_200 + 4;
  } while (local_22c < 0xb);
  if (local_230 == 0) {
    lVar18 = local_1f0;
  }
  local_220 = 0;
  uVar13 = FUN_180040350(param_1,*(longlong **)(param_3 + local_1f8 * 8),lVar18,&local_220);
  lVar18 = local_220;
  if ((char)uVar13 == '\x01') {
    if ((local_208 != (void *)0x0) && (local_220 != 0)) {
      psVar12 = (short *)(local_220 + 0x10);
      if (7 < *(ulonglong *)(local_220 + 0x28)) {
        psVar12 = *(short **)psVar12;
      }
      uVar14 = 0xffffffffffffffff;
      psVar19 = psVar12;
      do {
        if (uVar14 == 0) break;
        uVar14 = uVar14 - 1;
        sVar1 = *psVar19;
        psVar19 = psVar19 + 1;
      } while (sVar1 != 0);
      memcpy(local_208,psVar12,~uVar14 * 2);
    }
    if ((local_1e8 != (uint *)0x0) && (lVar18 != 0)) {
      *local_1e8 = *(uint *)(lVar18 + 0xc);
    }
    uVar13 = 3;
  }
  else {
    uVar13 = 0xffffffff;
  }
  return uVar13;
}



// ===== sub_3F000  FUN_18003f000  size=688 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18003f000(longlong param_1,longlong param_2,void *param_3,undefined4 *param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  uint *puVar11;
  undefined1 auStack_108 [32];
  int local_e8 [2];
  int local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  uint *local_c0;
  longlong local_b8;
  void *local_b0;
  longlong local_a8 [2];
  undefined4 local_98;
  uint local_94;
  undefined *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined *local_60;
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStack_108;
  local_90 = &DAT_180095470;
  local_80 = &DAT_180095460;
  local_70 = &DAT_18009532c;
  plVar5 = (longlong *)&DAT_18009538c;
  local_98 = 5;
  local_94 = 0x5000037;
  local_60 = &DAT_18009538c;
  local_88 = 5;
  local_84 = 0x5000039;
  local_78 = 5;
  local_74 = 0x5000057;
  local_68 = 5;
  local_64 = 0x500004d;
  local_e0 = 0;
  local_d8 = 0;
  puVar11 = &local_94;
  local_c0 = param_4;
  local_b0 = param_3;
  do {
    lVar7 = local_d8;
    uVar2 = *puVar11;
    if (uVar2 != 0xffffffff) {
      iVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x53);
      if (0 < iVar3) {
        uVar8 = 0xffffffff;
        local_e8[0] = iVar3;
        plVar5 = FUN_180074d50(param_2 + 8,local_a8,local_e8);
        if ((local_a8[0] != *(longlong *)(param_2 + 0x10)) && (local_a8[0] != -0x18)) {
          uVar8 = *(uint *)(local_a8[0] + 0x24);
        }
        if (uVar8 != uVar2) goto LAB_18003f105;
LAB_18003f25d:
        if (local_c0 != (uint *)0x0) {
          uVar2 = *(uint *)((longlong)local_a8 + (longlong)local_e0 * 0x10 + 0x14);
          plVar5 = (longlong *)(ulonglong)uVar2;
          *local_c0 = uVar2;
        }
        if (local_b0 == (void *)0x0) goto LAB_18003f2ac;
        uVar6 = 0xffffffffffffffff;
        psVar10 = (short *)(&local_90)[(longlong)local_e0 * 2];
        break;
      }
LAB_18003f105:
      iVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x62);
      iVar9 = 0;
      if (0 < iVar3) {
        do {
          iVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                            (*(longlong **)(param_1 + 8),iVar9 + 99);
          if (0 < iVar4) {
            uVar8 = 0xffffffff;
            local_e8[0] = iVar4;
            plVar5 = FUN_180074d50(param_2 + 8,&local_d0,local_e8);
            if ((local_d0 != *(longlong *)(param_2 + 0x10)) && (local_d0 != -0x18)) {
              uVar8 = *(uint *)(local_d0 + 0x24);
            }
            if (uVar8 == uVar2) goto LAB_18003f25d;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar3);
        lVar7 = local_d8;
      }
      plVar5 = (longlong *)
               (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x1d);
      if (((int)plVar5 == 6) || ((int)plVar5 == 9)) {
        iVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                          (*(longlong **)(param_1 + 8),0x10f);
        if (0 < iVar3) {
          uVar8 = 0xffffffff;
          local_e8[0] = iVar3;
          plVar5 = FUN_180074d50(param_2 + 8,&local_b8,local_e8);
          if ((local_b8 != *(longlong *)(param_2 + 0x10)) && (local_b8 != -0x18)) {
            uVar8 = *(uint *)(local_b8 + 0x24);
          }
          if (uVar8 == uVar2) goto LAB_18003f25d;
        }
        plVar5 = (longlong *)
                 (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                           (*(longlong **)(param_1 + 8),0x11b);
        if (0 < (int)plVar5) {
          uVar8 = 0xffffffff;
          local_e8[0] = (int)plVar5;
          plVar5 = FUN_180074d50(param_2 + 8,&local_c8,local_e8);
          if ((local_c8 != *(longlong *)(param_2 + 0x10)) && (local_c8 != -0x18)) {
            uVar8 = *(uint *)(local_c8 + 0x24);
          }
          if (uVar8 == uVar2) goto LAB_18003f25d;
        }
      }
    }
    local_e0 = local_e0 + 1;
    local_d8 = lVar7 + 1;
    puVar11 = puVar11 + 4;
    if (3 < local_d8) {
      return (ulonglong)plVar5 & 0xffffffffffffff00;
    }
  } while( true );
  while( true ) {
    uVar6 = uVar6 - 1;
    sVar1 = *psVar10;
    psVar10 = psVar10 + 1;
    if (sVar1 == 0) break;
    if (uVar6 == 0) break;
  }
  plVar5 = memcpy(local_b0,(&local_90)[(longlong)local_e0 * 2],~uVar6 * 2);
LAB_18003f2ac:
  return CONCAT71((int7)((ulonglong)plVar5 >> 8),1);
}



// ===== sub_3F2B0  FUN_18003f2b0  size=745 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18003f2b0(longlong param_1,longlong param_2,void *param_3,int *param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  longlong lVar10;
  uint *puVar11;
  undefined1 auStack_128 [32];
  uint local_108 [2];
  int local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  uint *local_d8;
  longlong local_d0;
  void *local_c8;
  longlong local_c0;
  undefined4 local_b8;
  uint local_b4 [3];
  undefined *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined *local_60;
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStack_128;
  plVar5 = (longlong *)&DAT_180096998;
  local_a8 = &DAT_180096998;
  local_90 = &DAT_180096998;
  local_78 = &DAT_180096998;
  local_60 = &DAT_180096998;
  local_f8 = 0;
  local_b8 = 7;
  local_b4[0] = 0x7000058;
  local_b4[1] = 0x631a;
  local_a0 = 7;
  local_9c = 0x7000058;
  local_98 = 0x631b;
  local_88 = 7;
  local_84 = 0x7000058;
  local_80 = 0x631c;
  local_70 = 7;
  local_6c = 0x7000058;
  local_68 = 0x631d;
  local_100 = 0;
  puVar11 = local_b4 + 1;
  local_f0 = param_1;
  local_d8 = (uint *)param_4;
  local_c8 = param_3;
  do {
    lVar10 = local_f8;
    uVar2 = puVar11[-1];
    if (uVar2 != 0xffffffff) {
      uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x53);
      if ((int)uVar3 < 1) {
LAB_18003f3ca:
        iVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x62)
        ;
        iVar8 = 0;
        if (0 < iVar4) {
          do {
            uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                              (*(longlong **)(param_1 + 8),iVar8 + 99);
            if (0 < (int)uVar3) {
              uVar7 = 0xffffffff;
              local_108[0] = uVar3;
              plVar5 = FUN_180074d50(param_2 + 8,&local_e8,(long *)local_108);
              if ((local_e8 != *(longlong *)(param_2 + 0x10)) && (local_e8 != -0x18)) {
                uVar7 = *(uint *)(local_e8 + 0x24);
              }
              param_1 = local_f0;
              if (uVar7 == uVar2) goto LAB_18003f4fc;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
        plVar5 = (longlong *)
                 (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                           (*(longlong **)(param_1 + 8),0x1d);
        if (((int)plVar5 == 6) || ((int)plVar5 == 9)) {
          uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                            (*(longlong **)(param_1 + 8),0x10f);
          if (0 < (int)uVar3) {
            uVar7 = 0xffffffff;
            local_108[0] = uVar3;
            plVar5 = FUN_180074d50(param_2 + 8,&local_d0,(long *)local_108);
            if ((local_d0 != *(longlong *)(param_2 + 0x10)) && (local_d0 != -0x18)) {
              uVar7 = *(uint *)(local_d0 + 0x24);
            }
            if (uVar7 != uVar2) goto LAB_18003f4b1;
LAB_18003f4fc:
            lVar10 = local_f8;
            goto LAB_18003f501;
          }
LAB_18003f4b1:
          plVar5 = (longlong *)
                   (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                             (*(longlong **)(param_1 + 8),0x11b);
          uVar3 = (uint)plVar5;
          if (0 < (int)uVar3) {
            uVar7 = 0xffffffff;
            local_108[0] = uVar3;
            plVar5 = FUN_180074d50(param_2 + 8,&local_e0,(long *)local_108);
            if ((local_e0 != *(longlong *)(param_2 + 0x10)) && (local_e0 != -0x18)) {
              uVar7 = *(uint *)(local_e0 + 0x24);
            }
            if (uVar7 == uVar2) goto LAB_18003f4fc;
          }
        }
        lVar10 = local_f8;
      }
      else {
        uVar7 = 0xffffffff;
        local_108[0] = uVar3;
        plVar5 = FUN_180074d50(param_2 + 8,&local_c0,(long *)local_108);
        if ((local_c0 != *(longlong *)(param_2 + 0x10)) && (local_c0 != -0x18)) {
          uVar7 = *(uint *)(local_c0 + 0x24);
        }
        if (uVar7 != uVar2) goto LAB_18003f3ca;
LAB_18003f501:
        if (uVar3 == *puVar11) {
          if (local_d8 != (uint *)0x0) {
            plVar5 = (longlong *)(ulonglong)local_b4[(longlong)local_100 * 6];
            *local_d8 = local_b4[(longlong)local_100 * 6];
          }
          if (local_c8 == (void *)0x0) goto LAB_18003f595;
          uVar6 = 0xffffffffffffffff;
          psVar9 = *(short **)(local_b4 + (longlong)local_100 * 6 + 3);
          break;
        }
      }
    }
    local_100 = local_100 + 1;
    local_f8 = lVar10 + 1;
    puVar11 = puVar11 + 6;
    if (3 < local_f8) {
      return (ulonglong)plVar5 & 0xffffffffffffff00;
    }
  } while( true );
  while( true ) {
    uVar6 = uVar6 - 1;
    sVar1 = *psVar9;
    psVar9 = psVar9 + 1;
    if (sVar1 == 0) break;
    if (uVar6 == 0) break;
  }
  plVar5 = memcpy(local_c8,*(short **)(local_b4 + (longlong)local_100 * 6 + 3),~uVar6 * 2);
LAB_18003f595:
  return CONCAT71((int7)((ulonglong)plVar5 >> 8),1);
}



// ===== sub_3F5A0  FUN_18003f5a0  size=825 =====

undefined8 FUN_18003f5a0(longlong param_1,longlong param_2,undefined4 *param_3,undefined4 *param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  ulonglong uVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  short *psVar11;
  int *piVar12;
  longlong lVar13;
  int local_res8;
  int local_78 [2];
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined4 local_50;
  int local_4c;
  undefined4 *local_48 [2];
  
  local_50 = 5;
  local_4c = 0x500005f;
  local_48[0] = &DAT_1800952dc;
  local_res8 = 0;
  lVar13 = 0;
  piVar12 = &local_4c;
  do {
    iVar4 = *piVar12;
    if (iVar4 != -1) {
      iVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x53);
      if (0 < iVar2) {
        iVar10 = -1;
        local_78[0] = iVar2;
        FUN_180074d50(param_2 + 8,&local_70,local_78);
        if ((local_70 != *(longlong *)(param_2 + 0x10)) && (local_70 != -0x18)) {
          iVar10 = *(int *)(local_70 + 0x24);
        }
        if (iVar10 != iVar4) goto LAB_18003f64a;
LAB_18003f846:
        uVar9 = 1;
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = *(undefined4 *)((longlong)local_48 + (longlong)local_res8 * 0x10 + -4);
        }
        if (param_3 == (undefined4 *)0x0) goto LAB_18003f7b0;
        uVar7 = 0xffffffffffffffff;
        psVar11 = (short *)local_48[(longlong)local_res8 * 2];
        goto code_r0x00018003f897;
      }
LAB_18003f64a:
      iVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x62);
      iVar10 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                            (*(longlong **)(param_1 + 8),iVar10 + 99);
          if (0 < iVar3) {
            iVar8 = -1;
            local_78[0] = iVar3;
            FUN_180074d50(param_2 + 8,&local_68,local_78);
            if ((local_68 != *(longlong *)(param_2 + 0x10)) && (local_68 != -0x18)) {
              iVar8 = *(int *)(local_68 + 0x24);
            }
            if (iVar8 == iVar4) goto LAB_18003f846;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar2);
      }
      iVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x1d);
      if ((iVar2 == 6) || (iVar2 == 9)) {
        iVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                          (*(longlong **)(param_1 + 8),0x10f);
        if (0 < iVar2) {
          iVar10 = -1;
          local_78[0] = iVar2;
          FUN_180074d50(param_2 + 8,&local_60,local_78);
          if ((local_60 != *(longlong *)(param_2 + 0x10)) && (local_60 != -0x18)) {
            iVar10 = *(int *)(local_60 + 0x24);
          }
          if (iVar10 == iVar4) goto LAB_18003f846;
        }
        iVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                          (*(longlong **)(param_1 + 8),0x11b);
        if (0 < iVar2) {
          iVar10 = -1;
          local_78[0] = iVar2;
          FUN_180074d50(param_2 + 8,&local_58,local_78);
          if ((local_58 != *(longlong *)(param_2 + 0x10)) && (local_58 != -0x18)) {
            iVar10 = *(int *)(local_58 + 0x24);
          }
          if (iVar10 == iVar4) goto LAB_18003f846;
        }
      }
    }
    local_res8 = local_res8 + 1;
    lVar13 = lVar13 + 1;
    piVar12 = piVar12 + 4;
  } while (lVar13 < 1);
  uVar9 = 0;
  goto LAB_18003f7b0;
  while( true ) {
    uVar7 = uVar7 - 1;
    sVar1 = *psVar11;
    psVar11 = psVar11 + 1;
    if (sVar1 == 0) break;
code_r0x00018003f897:
    if (uVar7 == 0) break;
  }
  memcpy(param_3,local_48[(longlong)local_res8 * 2],~uVar7 * 2);
LAB_18003f7b0:
  iVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x1d);
  if (iVar4 == 5) {
    puVar5 = (undefined8 *)(*(longlong *)(param_2 + 0x60) + 0xbe0);
    if (puVar5 != (undefined8 *)0x0) {
      for (plVar6 = (longlong *)*puVar5;
          plVar6 != *(longlong **)(*(longlong *)(param_2 + 0x60) + 0xbe8); plVar6 = plVar6 + 1) {
        lVar13 = *plVar6;
        iVar4 = *(int *)(lVar13 + 8);
        if (((iVar4 - 20000U < 50000) &&
            (((iVar4 == 0x5dcd || (iVar4 == 0x5dce)) || (iVar4 == 0x5dcf)))) &&
           ((*(char *)(*(longlong *)(lVar13 + 0x48) + 0xc) != '\0' &&
            (*(char *)(lVar13 + 0x38) == '\x01')))) {
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = 0x500005f;
          }
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = 0xd48dd0dc;
            plVar6 = (longlong *)0x0;
            *(undefined2 *)(param_3 + 1) = 0;
          }
          return CONCAT71((int7)((ulonglong)plVar6 >> 8),1);
        }
      }
    }
  }
  return uVar9;
}



// ===== sub_3F8E0  FUN_18003f8e0  size=2368 =====

undefined8
FUN_18003f8e0(int param_1,longlong param_2,longlong param_3,longlong param_4,long param_5,
             char param_6)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iVar11;
  longlong lVar12;
  bool bVar13;
  int local_res10;
  undefined8 *local_30;
  
  if (((param_2 == 0) || (param_4 == 0)) || (param_3 == 0)) {
    return 0;
  }
  if (param_1 == 0) {
    local_res10 = 1;
  }
  else if (param_1 == 1) {
    local_res10 = 0;
  }
  plVar1 = *(longlong **)(param_2 + (longlong)param_1 * 8);
  uVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,0x1d);
  lVar12 = (longlong)local_res10;
  plVar1 = *(longlong **)(param_2 + lVar12 * 8);
  (**(code **)(*plVar1 + 0x38))(plVar1,0x1d);
  plVar1 = *(longlong **)(param_2 + lVar12 * 8);
  uVar10 = 0x53;
  if (param_6 != '\0') {
    uVar10 = 0x10f;
  }
  lVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,uVar10);
  iVar11 = -1;
  local_res10 = -1;
  if (param_1 == 0) {
    FUN_180075d60(param_4,param_5);
    local_30 = FUN_180075d60(param_3,lVar7);
    lVar9 = FUN_180073480(param_4,param_5);
    if (lVar9 != 0) {
      iVar11 = *(int *)(lVar9 + 0xc);
    }
  }
  else {
    FUN_180075d60(param_3,param_5);
    local_30 = FUN_180075d60(param_4,lVar7);
    lVar9 = FUN_180073480(param_3,param_5);
    if (lVar9 != 0) {
      iVar11 = *(int *)(lVar9 + 0xc);
    }
    param_3 = param_4;
  }
  lVar9 = FUN_180073480(param_3,lVar7);
  if (lVar9 != 0) {
    local_res10 = *(int *)(lVar9 + 0xc);
  }
  plVar1 = *(longlong **)(param_2 + lVar12 * 8);
  if (param_6 == '\0') {
    cVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,0x2d);
    plVar1 = *(longlong **)(param_2 + lVar12 * 8);
    cVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,0x2b);
    plVar1 = *(longlong **)(param_2 + lVar12 * 8);
    cVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,0x2c);
    plVar1 = *(longlong **)(param_2 + lVar12 * 8);
    bVar13 = false;
    cVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,0x2f);
    if (((cVar5 == '\x01') ||
        (plVar1 = *(longlong **)(param_2 + lVar12 * 8),
        cVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,0x30), cVar5 == '\x01')) ||
       (plVar1 = *(longlong **)(param_2 + lVar12 * 8),
       cVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,0x31), cVar5 == '\x01')) {
      bVar13 = true;
    }
    plVar1 = *(longlong **)(param_2 + lVar12 * 8);
    cVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,0x2a);
    uVar10 = 0x56;
  }
  else {
    cVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,0x103);
    plVar1 = *(longlong **)(param_2 + lVar12 * 8);
    cVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,0x106,0);
    plVar1 = *(longlong **)(param_2 + lVar12 * 8);
    cVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,0x107,0);
    plVar1 = *(longlong **)(param_2 + lVar12 * 8);
    bVar13 = false;
    cVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,0x108,0);
    if (((cVar5 == '\x01') ||
        (plVar1 = *(longlong **)(param_2 + lVar12 * 8),
        cVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,0x109,0), cVar5 == '\x01')) ||
       (plVar1 = *(longlong **)(param_2 + lVar12 * 8),
       cVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,0x10a,0), cVar5 == '\x01')) {
      bVar13 = true;
    }
    plVar1 = *(longlong **)(param_2 + lVar12 * 8);
    cVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,0x10c,0);
    uVar10 = 0x112;
  }
  plVar1 = *(longlong **)(param_2 + lVar12 * 8);
  iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,uVar10,0);
  switch(uVar6) {
  case 1:
    if ((iVar11 == 0x100003c) || (iVar11 == 0x1000049)) {
      return 3;
    }
    if (iVar11 == 0x100005e) {
      return 5;
    }
    if (param_5 == 0x4ee9) {
      return 3;
    }
    if (iVar11 == 0x100003f) {
      if ((param_5 == 0x4eef) || (param_5 == 0x4eaa)) {
        return 3;
      }
      return 0;
    }
    if (iVar11 == 0x1000053) {
      return 3;
    }
    if (iVar11 == 0x1000061) {
      return 2;
    }
    if (iVar11 == 0x100005c) {
LAB_18003ff85:
      if (!bVar13) {
        return 0;
      }
      return 2;
    }
    if ((iVar11 != 0x1000056) && (iVar11 != 0x1000057)) {
      if (iVar11 == 0x1000048) {
        return 4;
      }
      if (iVar11 == 0x100004c) {
        return 4;
      }
      if (iVar11 == 0x100005b) {
        return 4;
      }
      if (iVar11 == 0x100004d) {
        return 5;
      }
      if (iVar11 == 0x100004e) {
        if (local_30 == (undefined8 *)0x0) {
          return 2;
        }
        if ((local_res10 == 0x100003e) || (iVar8 == 1)) {
          return 3;
        }
        return 0;
      }
      if (iVar11 != 0x100004b) {
        return 0;
      }
      if (cVar3 == '\x01') {
        return 3;
      }
      if (cVar4 == '\x01') {
        return 3;
      }
      if (cVar2 == '\x01') {
        return 2;
      }
      return 0;
    }
    break;
  case 2:
    if (iVar11 == 0x2000039) {
      return 1;
    }
    if (iVar11 == 0x2000050) {
      return 3;
    }
    if (iVar11 == 0x200004c) {
      return 3;
    }
    if (iVar11 == 0x200003c) {
      return 3;
    }
    if (iVar11 == 0x200005e) {
      return 3;
    }
    if (iVar11 == 0x2000046) {
      return 3;
    }
    if (iVar11 == 0x200003e) {
      return 2;
    }
    if (iVar11 == 0x200003d) {
      return 5;
    }
    if (iVar11 == 0x200005d) {
      return 2;
    }
    if (iVar11 == 0x2000037) {
      return 2;
    }
    if (iVar11 == 0x200004e) {
      return 5;
    }
    if (iVar11 == 0x2000041) {
      return 5;
    }
    if ((iVar11 != 0x2000038) && (iVar11 != 0x2000056)) {
      if (iVar11 == 0x200003b) {
        return 4;
      }
      if (iVar11 == 0x200004f) {
        return 3;
      }
      bVar13 = iVar11 == 0x2000052;
      goto LAB_18003fefe;
    }
    break;
  case 3:
    if (iVar11 == 0x300005e) {
      return 1;
    }
    if (iVar11 == 0x3000051) {
      if (cVar5 == '\x01') {
        return 3;
      }
      return 0;
    }
    if (iVar11 == 0x300003e) {
      return 3;
    }
    if (iVar11 == 0x3000053) {
      return 5;
    }
    if (iVar11 == 0x3000059) {
      return 2;
    }
    if (iVar11 == 0x3000039) {
      return 2;
    }
    if ((iVar11 == 0x300005d) || (iVar11 == 0x300003c)) break;
    bVar13 = iVar11 == 0x3000037;
    goto LAB_1800401d2;
  default:
    goto LAB_18003ff09;
  case 5:
    if (iVar11 == 0x5000053) {
      return 1;
    }
    if (iVar11 == 0x500005e) {
      return 5;
    }
    if (iVar11 == 0x5000038) {
      return 3;
    }
    if (iVar11 == 0x500005a) {
      return 3;
    }
    if (iVar11 == 0x500005f) {
      return 3;
    }
    if (iVar11 == 0x5000046) {
      return 3;
    }
    if (iVar11 == 0x500004a) {
      return 3;
    }
    if (iVar11 == 0x5000055) {
      return 2;
    }
    if (iVar11 == 0x5000040) {
      return 2;
    }
    if (iVar11 == 0x5000043) {
      return 2;
    }
    if (iVar11 != 0x5000056) {
      return 0;
    }
    if (param_5 == 0x5e77) {
      return 5;
    }
    return 3;
  case 6:
    if (iVar11 == 0x6000042) {
      if (param_5 == 0x6658) {
        return 3;
      }
      return 0;
    }
    if (iVar11 == 0x6000036) {
      return 2;
    }
    if (iVar11 == 0x6000048) {
      return 3;
    }
    if (iVar11 == 0x6000058) {
      return 3;
    }
    if (iVar11 == 0x600005f) {
      return 2;
    }
    if (iVar11 == 0x6000051) {
      return 4;
    }
    if (iVar11 == 0x600005d) {
      return 4;
    }
    if (iVar11 == 0x6000062) {
      return 3;
    }
    return 0;
  case 7:
    if (iVar11 == 0x7000068) {
      return 5;
    }
    if (iVar11 == 0x7000037) {
      return 3;
    }
    if (iVar11 == 0x7000050) {
      return 3;
    }
    if (iVar11 == 0x7000047) {
      return 3;
    }
    if (iVar11 == 0x7000065) {
      return 3;
    }
    if (iVar11 == 0x700005d) {
      return 3;
    }
    if (iVar11 == 0x700005f) {
      return 3;
    }
    if (iVar11 == 0x7000041) {
      return 3;
    }
    if (iVar11 == 0x700003f) {
      return 3;
    }
    if (iVar11 == 0x7000057) {
      return 3;
    }
    if (iVar11 == 0x7000038) {
      return 3;
    }
    if (iVar11 == 0x7000060) {
      return 3;
    }
    if (iVar11 == 0x7000039) {
      return 5;
    }
    if ((iVar11 == 0x7000067) || (iVar11 == 0x700006a)) {
      if (cVar3 == '\x01') {
        return 4;
      }
      if (cVar4 == '\x01') {
        return 4;
      }
      return 2;
    }
    if (iVar11 == 0x7000061) {
      return 2;
    }
    if (iVar11 == 0x7000069) {
      return 4;
    }
    if (iVar11 == 0x700005a) {
      return 4;
    }
    if (iVar11 != 0x7000040) {
      if (iVar11 == 0x700003e) {
        return 5;
      }
      if (iVar11 != 0x7000051) {
        return 0;
      }
      if (cVar2 == '\x01') {
        return 2;
      }
LAB_1800401e6:
      if (!bVar13) {
        return 0;
      }
      return 4;
    }
    cVar3 = cVar2;
    break;
  case 8:
    if (iVar11 == 0x8000065) {
      return 1;
    }
    if (iVar11 == 0x800003f) {
      return 3;
    }
    if (iVar11 == 0x800005a) {
      return 5;
    }
    if (iVar11 == 0x8000039) {
      return 3;
    }
    if (iVar11 == 0x800005e) {
      return 5;
    }
    if (iVar11 == 0x800004b) {
      return 2;
    }
    if (iVar11 == 0x8000060) {
      return 2;
    }
    if (iVar11 == 0x8000045) {
      return 2;
    }
    if (iVar11 == 0x8000058) goto LAB_18003ff85;
    if (iVar11 == 0x8000038) {
      return 2;
    }
    if (iVar11 == 0x800003d) {
      return 2;
    }
    if (iVar11 == 0x8000043) {
      return 2;
    }
    if (iVar11 == 0x800004e) {
      return 2;
    }
    if (iVar11 == 0x8000054) {
      return 4;
    }
    if (iVar11 != 0x8000055) {
      if (iVar11 == 0x800004a) {
        return 4;
      }
      if (iVar11 == 0x8000057) {
        return 4;
      }
      if (iVar11 == 0x800004d) {
        return 5;
      }
      if (iVar11 == 0x800005c) {
        return 5;
      }
      if (iVar11 == 0x800004f) {
        return 5;
      }
      if (iVar11 == 0x8000048) {
        return 5;
      }
      bVar13 = iVar11 == 0x800003a;
      goto LAB_18003fefe;
    }
    break;
  case 9:
    if (iVar11 == 0x900004f) {
      return 2;
    }
    if (iVar11 == 0x900004e) {
      return 2;
    }
    bVar13 = iVar11 == 0x9000042;
LAB_18003fefe:
    if (!bVar13) {
      return 0;
    }
    return 5;
  case 10:
    if (iVar11 == 0xa000044) {
      return 3;
    }
    if (iVar11 == 0xa000037) {
      return 3;
    }
    if (iVar11 == 0xa00003b) {
      return 3;
    }
    if (iVar11 == 0xa000060) {
      return 3;
    }
    if (iVar11 == 0xa00003a) {
      return 2;
    }
    if (iVar11 == 0xa000061) {
      return 2;
    }
    if ((iVar11 != 0xa000055) && (iVar11 != 0xa000049)) {
      if (iVar11 == 0xa00004a) goto LAB_1800401e6;
      if (iVar11 == 0xa000047) {
        return 5;
      }
      bVar13 = iVar11 == 0xa000059;
      goto LAB_18003fefe;
    }
  }
  if (cVar3 != '\x01') {
    bVar13 = cVar4 == '\x01';
LAB_1800401d2:
    if (!bVar13) {
LAB_18003ff09:
      return 0;
    }
  }
  return 4;
}



// ===== sub_40250  FUN_180040250  size=245 =====

bool FUN_180040250(longlong param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = (**(code **)(*param_2 + 0x38))(param_2,8);
  iVar2 = (**(code **)(*param_2 + 0x38))(param_2,9);
  iVar3 = (**(code **)(*param_2 + 0x38))(param_2,10);
  iVar6 = 0;
  iVar4 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    iVar4 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                      (*(longlong **)(param_1 + 0x10),0x1b,0);
  }
  iVar5 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    iVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                      (*(longlong **)(param_1 + 0x10),0x1a);
    if (*(longlong *)(param_1 + 0x10) != 0) {
      iVar6 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0x19);
    }
  }
  return 90000 < (iVar3 - iVar4) * (iVar3 - iVar4) + (iVar2 - iVar5) * (iVar2 - iVar5) +
                 (iVar1 - iVar6) * (iVar1 - iVar6);
}



// ===== sub_40350  FUN_180040350  size=1256 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180040350(longlong param_1,longlong *param_2,longlong param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 uVar11;
  long lVar12;
  longlong lVar13;
  undefined1 auStack_d8 [32];
  int local_b8 [2];
  longlong *local_b0;
  undefined8 local_a8;
  long local_a0 [2];
  longlong local_98;
  int local_90 [2];
  longlong *local_88;
  uint local_80 [4];
  uint local_70 [6];
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStack_d8;
  local_70[0] = 3;
  local_70[1] = 0x3000036;
  local_70[2] = 3;
  local_70[3] = 0x3000044;
  local_70[4] = 5;
  local_70[5] = 0x500005f;
  local_80[0] = 0x50;
  local_80[1] = 0x50;
  local_80[2] = 200;
  local_b0 = param_4;
  local_98 = param_1;
  uVar5 = (**(code **)(*param_2 + 0x38))(param_2,0x1d);
  if ((uVar5 == 6) || (uVar5 == 9)) {
    iVar6 = (**(code **)(*param_2 + 0x38))(param_2,0x10f,0);
    cVar3 = (**(code **)(*param_2 + 0x30))(param_2,0x11a,0);
    uVar7 = (**(code **)(*param_2 + 0x38))(param_2,0x46);
    if (iVar6 - 20000U < 50000) {
      if (cVar3 != '\0') {
        lVar8 = (**(code **)(**(longlong **)(local_98 + 8) + 0x28))
                          (*(longlong **)(local_98 + 8),L"[IsDangerZone] Ground Skill = %d",iVar6);
        if ((param_4 != (longlong *)0x0) && (lVar8 = FUN_180073480(param_3,iVar6), lVar8 != 0)) {
          *param_4 = lVar8;
        }
        return CONCAT71((int7)((ulonglong)lVar8 >> 8),1);
      }
      lVar8 = 0;
      local_b8[0] = iVar6;
      do {
        FUN_180074d50(param_3 + 8,&local_a8,local_b8);
        lVar2 = CONCAT44(local_a8._4_4_,(int)local_a8);
        if ((((lVar2 != *(longlong *)(param_3 + 0x10)) && (lVar13 = lVar2 + 0x18, lVar13 != 0)) &&
            (uVar5 == local_70[lVar8 * 2])) &&
           ((local_70[lVar8 * 2 + 1] == *(uint *)(lVar2 + 0x24) && (uVar7 < local_80[lVar8]))))
        goto LAB_180040557;
        lVar8 = lVar8 + 1;
      } while (lVar8 < 3);
      param_4 = local_b0;
    }
    iVar6 = (**(code **)(*param_2 + 0x38))(param_2,0x11b,0);
    cVar3 = (**(code **)(*param_2 + 0x30))(param_2,0x13c,0);
    if (iVar6 - 20000U < 50000) {
      if (cVar3 != '\0') {
        plVar9 = (longlong *)
                 (**(code **)(**(longlong **)(local_98 + 8) + 0x28))
                           (*(longlong **)(local_98 + 8),L"[IsDangerZone] Ground Skill = %d",iVar6);
        if (param_4 != (longlong *)0x0) {
          local_b8[0] = iVar6;
          plVar9 = FUN_180074d50(param_3 + 8,(longlong *)&local_b0,local_b8);
          if ((local_b0 != *(longlong **)(param_3 + 0x10)) && (local_b0 + 3 != (longlong *)0x0)) {
            *param_4 = (longlong)(local_b0 + 3);
          }
        }
        return CONCAT71((int7)((ulonglong)plVar9 >> 8),1);
      }
      lVar8 = 0;
      local_b8[0] = iVar6;
      do {
        FUN_180074d50(param_3 + 8,&local_a8,local_b8);
        lVar2 = CONCAT44(local_a8._4_4_,(int)local_a8);
        if ((((lVar2 != *(longlong *)(param_3 + 0x10)) && (lVar13 = lVar2 + 0x18, lVar13 != 0)) &&
            (uVar5 == local_70[lVar8 * 2])) &&
           ((local_70[lVar8 * 2 + 1] == *(uint *)(lVar2 + 0x24) && (uVar7 < local_80[lVar8]))))
        goto LAB_180040557;
        lVar8 = lVar8 + 1;
      } while (lVar8 < 3);
    }
  }
  iVar6 = (**(code **)(*param_2 + 0x38))(param_2,0x53);
  local_90[0] = iVar6;
  cVar3 = (**(code **)(*param_2 + 0x30))(param_2,0x61);
  cVar4 = (**(code **)(*param_2 + 0x30))(param_2,0x59);
  local_b8[0] = (**(code **)(*param_2 + 0x38))(param_2,0x62);
  plVar9 = (longlong *)(**(code **)(*param_2 + 0x38))(param_2,0x44);
  uVar7 = (uint)plVar9;
  if (iVar6 - 20000U < 50000) {
    if (cVar3 != '\0') {
      if (cVar4 == '\0') {
        plVar9 = (longlong *)
                 (**(code **)(**(longlong **)(local_98 + 8) + 0x28))
                           (*(longlong **)(local_98 + 8),L"[IsDangerZone] Ground Skill = %d",iVar6);
        plVar10 = local_b0;
        if (local_b0 != (longlong *)0x0) {
          local_b8[0] = iVar6;
          plVar9 = FUN_180074d50(param_3 + 8,(longlong *)&local_b0,local_b8);
LAB_18004081a:
          if ((local_b0 != *(longlong **)(param_3 + 0x10)) && (local_b0 + 3 != (longlong *)0x0)) {
            *plVar10 = (longlong)(local_b0 + 3);
            return CONCAT71((int7)((ulonglong)plVar9 >> 8),1);
          }
        }
LAB_180040578:
        return CONCAT71((int7)((ulonglong)plVar9 >> 8),1);
      }
      goto LAB_180040795;
    }
    lVar8 = 0;
    local_a0[0] = iVar6;
    do {
      plVar9 = FUN_180074d50(param_3 + 8,&local_a8,local_a0);
      lVar2 = CONCAT44(local_a8._4_4_,(int)local_a8);
      if (((lVar2 != *(longlong *)(param_3 + 0x10)) && (lVar13 = lVar2 + 0x18, lVar13 != 0)) &&
         ((uVar5 == local_70[lVar8 * 2] &&
          ((plVar9 = (longlong *)(ulonglong)*(uint *)(lVar2 + 0x24),
           local_70[lVar8 * 2 + 1] == *(uint *)(lVar2 + 0x24) && (uVar7 < local_80[lVar8])))))) {
        iVar6 = local_90[0];
LAB_180040557:
        plVar9 = (longlong *)
                 (**(code **)(**(longlong **)(local_98 + 8) + 0x28))
                           (*(longlong **)(local_98 + 8),L"[IsDangerZone] Danger skill = %d",iVar6);
        if (local_b0 != (longlong *)0x0) {
          *local_b0 = lVar13;
        }
        goto LAB_180040578;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < 3);
  }
  local_a0[0] = 0;
  if (0 < local_b8[0]) {
    iVar6 = 0xe1;
    do {
      lVar12 = local_a0[0];
      plVar10 = (longlong *)(**(code **)(*param_2 + 0x38))(param_2,iVar6 + -0x7e,0);
      iVar1 = (int)plVar10;
      plVar9 = plVar10;
      if (iVar1 - 20000U < 50000) {
        cVar3 = (**(code **)(*param_2 + 0x30))(param_2,iVar6,0);
        if (cVar3 != '\0') {
          plVar9 = (longlong *)
                   (**(code **)(**(longlong **)(local_98 + 8) + 0x28))
                             (*(longlong **)(local_98 + 8),
                              L"[IsDangerZone] Ground Simultaenous Skill = %d",
                              (ulonglong)plVar10 & 0xffffffff);
          plVar10 = local_b0;
          if (local_b0 == (longlong *)0x0) goto LAB_180040578;
          local_a8._0_4_ = iVar1;
          plVar9 = FUN_180074d50(param_3 + 8,(longlong *)&local_88,(long *)&local_a8);
          local_b0 = local_88;
          goto LAB_18004081a;
        }
        lVar8 = 0;
        local_90[0] = iVar1;
        do {
          plVar9 = FUN_180074d50(param_3 + 8,(longlong *)&local_88,local_90);
          if ((((local_88 != *(longlong **)(param_3 + 0x10)) &&
               (local_88 != (longlong *)0xffffffffffffffe8)) && (uVar5 == local_70[lVar8 * 2])) &&
             ((plVar9 = (longlong *)(ulonglong)*(uint *)((longlong)local_88 + 0x24),
              local_70[lVar8 * 2 + 1] == *(uint *)((longlong)local_88 + 0x24) &&
              (uVar7 < local_80[lVar8])))) {
            uVar11 = (**(code **)(**(longlong **)(local_98 + 8) + 0x28))
                               (*(longlong **)(local_98 + 8),
                                L"[IsDangerZone] Danger simultaenous skill = %d",
                                (ulonglong)plVar10 & 0xffffffff);
            return CONCAT71((int7)((ulonglong)uVar11 >> 8),1);
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 < 3);
        lVar12 = local_a0[0];
      }
      local_a0[0] = lVar12 + 1;
      iVar6 = iVar6 + 1;
    } while (local_a0[0] < local_b8[0]);
  }
LAB_180040795:
  return (ulonglong)plVar9 & 0xffffffffffffff00;
}



// ===== sub_40840  FUN_180040840  size=1525 =====

bool FUN_180040840(longlong param_1,longlong param_2)

{
  longlong lVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  uint local_res8 [2];
  uint local_res18;
  undefined4 uStackX_1c;
  int local_res20 [2];
  uint local_68 [2];
  int local_60;
  uint local_58;
  undefined4 uStack_54;
  longlong local_50;
  longlong local_48 [2];
  
  local_res20[0] = -1;
  (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),8);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),9);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),10);
  iVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x1d);
  if ((iVar4 == 6) || (iVar4 == 9)) {
    uVar5 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x10f,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x113,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x30))(*(longlong **)(param_1 + 8),0x115,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x116,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x117,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x118,0);
    uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))(*(longlong **)(param_1 + 8),0x119,0);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,uVar3);
    iVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x46);
    if (uVar5 - 20000 < 50000) {
      bVar2 = false;
      lVar7 = 0;
      local_res18 = uVar5;
      do {
        FUN_180074d50(param_2 + 8,(longlong *)&local_58,(long *)&local_res18);
        lVar1 = CONCAT44(uStack_54,local_58);
        if (((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
           (local_res20[lVar7] == *(int *)(lVar1 + 0x24))) {
          bVar2 = true;
          break;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < 1);
      if (((char)local_res8[0] != '\0') && (bVar2)) {
        return true;
      }
      lVar7 = 0;
      local_res8[0] = uVar5;
      do {
        FUN_180074d50(param_2 + 8,(longlong *)&local_res18,(long *)local_res8);
        lVar1 = CONCAT44(uStackX_1c,local_res18);
        if (((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
           ((local_res20[lVar7] == *(int *)(lVar1 + 0x24) && (iVar4 < 0x50)))) {
          return true;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < 1);
    }
    uVar5 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x11b,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x127,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x30))(*(longlong **)(param_1 + 8),0x12d,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x130,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x133,0);
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x136,0);
    uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))(*(longlong **)(param_1 + 8),0x139,0);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,uVar3);
    if (uVar5 - 20000 < 50000) {
      bVar2 = false;
      lVar7 = 0;
      local_res18 = uVar5;
      do {
        FUN_180074d50(param_2 + 8,(longlong *)&local_58,(long *)&local_res18);
        lVar1 = CONCAT44(uStack_54,local_58);
        if (((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
           (local_res20[lVar7] == *(int *)(lVar1 + 0x24))) {
          bVar2 = true;
          break;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < 1);
      if (((char)local_res8[0] != '\0') && (bVar2)) {
        return true;
      }
      lVar7 = 0;
      local_res8[0] = uVar5;
      do {
        FUN_180074d50(param_2 + 8,(longlong *)&local_res18,(long *)local_res8);
        lVar1 = CONCAT44(uStackX_1c,local_res18);
        if (((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
           ((local_res20[lVar7] == *(int *)(lVar1 + 0x24) && (iVar4 < 0x50)))) {
          return true;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < 1);
    }
  }
  uVar5 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x53);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x57);
  uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))(*(longlong **)(param_1 + 8),0x60);
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,uVar3);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x30))(*(longlong **)(param_1 + 8),0x5c);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x5d);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x5e);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x5f);
  uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))(*(longlong **)(param_1 + 8),0x59);
  local_res18 = CONCAT31(local_res18._1_3_,uVar3);
  local_60 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x62);
  iVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),0x44);
  if (uVar5 - 20000 < 50000) {
    bVar2 = false;
    lVar7 = 0;
    local_68[0] = uVar5;
    do {
      FUN_180074d50(param_2 + 8,(longlong *)&local_58,(long *)local_68);
      lVar1 = CONCAT44(uStack_54,local_58);
      if (((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
         (local_res20[lVar7] == *(int *)(lVar1 + 0x24))) {
        bVar2 = true;
        break;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < 1);
    if (((char)local_res8[0] != '\0') && (bVar2)) {
      return (char)local_res18 == '\0';
    }
    lVar7 = 0;
    local_res8[0] = uVar5;
    do {
      FUN_180074d50(param_2 + 8,(longlong *)&local_res18,(long *)local_res8);
      lVar1 = CONCAT44(uStackX_1c,local_res18);
      if (((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
         ((local_res20[lVar7] == *(int *)(lVar1 + 0x24) && (iVar4 < 0x50)))) {
        return true;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < 1);
  }
  local_68[0] = 0;
  if (0 < local_60) {
    iVar8 = 0xd8;
    do {
      uVar5 = local_68[0];
      uVar6 = (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                        (*(longlong **)(param_1 + 8),iVar8 + -0x75,0);
      if (uVar6 - 20000 < 50000) {
        uVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))
                          (*(longlong **)(param_1 + 8),iVar8,0);
        local_res18 = CONCAT31(local_res18._1_3_,uVar3);
        (**(code **)(**(longlong **)(param_1 + 8) + 0x30))
                  (*(longlong **)(param_1 + 8),iVar8 + -0x24,0);
        (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                  (*(longlong **)(param_1 + 8),iVar8 + -0x51,0);
        (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                  (*(longlong **)(param_1 + 8),iVar8 + -0x1b,0);
        (**(code **)(**(longlong **)(param_1 + 8) + 0x38))
                  (*(longlong **)(param_1 + 8),iVar8 + -0x12,0);
        (**(code **)(**(longlong **)(param_1 + 8) + 0x38))(*(longlong **)(param_1 + 8),iVar8 + -9,0)
        ;
        local_res8[0] = local_res8[0] & 0xffffff00;
        lVar7 = 0;
        local_58 = uVar6;
        do {
          FUN_180074d50(param_2 + 8,&local_50,(long *)&local_58);
          if (((local_50 != *(longlong *)(param_2 + 0x10)) && (local_50 != -0x18)) &&
             (local_res20[lVar7] == *(int *)(local_50 + 0x24))) {
            local_res8[0]._0_1_ = '\x01';
            goto LAB_180040dae;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 < 1);
LAB_180040dae:
        if (((char)local_res18 != '\0') && ((char)local_res8[0] == '\x01')) {
          return true;
        }
        lVar7 = 0;
        local_res8[0] = uVar6;
        do {
          FUN_180074d50(param_2 + 8,local_48,(long *)local_res8);
          if (((local_48[0] != *(longlong *)(param_2 + 0x10)) && (local_48[0] != -0x18)) &&
             ((local_res20[lVar7] == *(int *)(local_48[0] + 0x24) && (iVar4 < 0x50)))) {
            return true;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 < 1);
        uVar5 = local_68[0];
      }
      local_68[0] = uVar5 + 1;
      iVar8 = iVar8 + 1;
    } while ((int)local_68[0] < local_60);
  }
  return false;
}



// ===== sub_40E40  FUN_180040e40  size=1389 =====

bool FUN_180040e40(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_res8 [2];
  char local_res18;
  undefined7 uStackX_19;
  undefined8 local_res20;
  longlong local_40;
  
  (**(code **)(*param_1 + 0x38))(param_1,8);
  (**(code **)(*param_1 + 0x38))(param_1,9);
  (**(code **)(*param_1 + 0x38))(param_1,10);
  iVar5 = (**(code **)(*param_1 + 0x38))(param_1,0x1d);
  if ((iVar5 == 6) || (iVar5 == 9)) {
    iVar5 = (**(code **)(*param_1 + 0x38))(param_1,0x10f,0);
    (**(code **)(*param_1 + 0x38))(param_1,0x113,0);
    (**(code **)(*param_1 + 0x30))(param_1,0x115,0);
    (**(code **)(*param_1 + 0x38))(param_1,0x116,0);
    (**(code **)(*param_1 + 0x38))(param_1,0x117,0);
    (**(code **)(*param_1 + 0x38))(param_1,0x118,0);
    cVar2 = (**(code **)(*param_1 + 0x30))(param_1,0x119,0);
    iVar6 = (**(code **)(*param_1 + 0x38))(param_1,0x46);
    if (iVar5 - 20000U < 50000) {
      bVar4 = false;
      local_res8[0] = iVar5;
      FUN_180074d50(param_2 + 8,(longlong *)&local_res18,local_res8);
      lVar1 = CONCAT71(uStackX_19,local_res18);
      if (((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
         (bVar4 = false, *(int *)(lVar1 + 0x24) == 0x9000058)) {
        bVar4 = true;
      }
      if ((cVar2 == '\0') || (!bVar4)) {
        local_res8[0] = iVar5;
        FUN_180074d50(param_2 + 8,(longlong *)&local_res18,local_res8);
        lVar1 = CONCAT71(uStackX_19,local_res18);
        if (((lVar1 == *(longlong *)(param_2 + 0x10)) ||
            ((lVar1 == -0x18 || (*(int *)(lVar1 + 0x24) != 0x9000058)))) || (0x4f < iVar6))
        goto LAB_180040fdd;
      }
    }
    else {
LAB_180040fdd:
      iVar5 = (**(code **)(*param_1 + 0x38))(param_1,0x11b,0);
      (**(code **)(*param_1 + 0x38))(param_1,0x127,0);
      (**(code **)(*param_1 + 0x30))(param_1,0x12d,0);
      (**(code **)(*param_1 + 0x38))(param_1,0x130,0);
      (**(code **)(*param_1 + 0x38))(param_1,0x133,0);
      (**(code **)(*param_1 + 0x38))(param_1,0x136,0);
      cVar2 = (**(code **)(*param_1 + 0x30))(param_1,0x139,0);
      if (49999 < iVar5 - 20000U) goto LAB_1800410fc;
      bVar4 = false;
      local_res8[0] = iVar5;
      FUN_180074d50(param_2 + 8,(longlong *)&local_res18,local_res8);
      lVar1 = CONCAT71(uStackX_19,local_res18);
      if (((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
         (bVar4 = false, *(int *)(lVar1 + 0x24) == 0x9000058)) {
        bVar4 = true;
      }
      if ((cVar2 == '\0') || (!bVar4)) {
        local_res8[0] = iVar5;
        FUN_180074d50(param_2 + 8,(longlong *)&local_res18,local_res8);
        lVar1 = CONCAT71(uStackX_19,local_res18);
        if (((lVar1 == *(longlong *)(param_2 + 0x10)) ||
            ((lVar1 == -0x18 || (*(int *)(lVar1 + 0x24) != 0x9000058)))) || (0x4f < iVar6))
        goto LAB_1800410fc;
      }
    }
LAB_180040fa1:
    bVar4 = true;
  }
  else {
LAB_1800410fc:
    iVar5 = (**(code **)(*param_1 + 0x38))(param_1,0x53);
    (**(code **)(*param_1 + 0x38))(param_1,0x57);
    uVar3 = (**(code **)(*param_1 + 0x30))(param_1,0x60);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,uVar3);
    (**(code **)(*param_1 + 0x30))(param_1,0x5c);
    (**(code **)(*param_1 + 0x38))(param_1,0x5d);
    (**(code **)(*param_1 + 0x38))(param_1,0x5e);
    (**(code **)(*param_1 + 0x38))(param_1,0x5f);
    local_res18 = (**(code **)(*param_1 + 0x30))(param_1,0x59);
    iVar6 = (**(code **)(*param_1 + 0x38))(param_1,0x62);
    iVar7 = (**(code **)(*param_1 + 0x38))(param_1,0x44);
    if (iVar5 - 20000U < 50000) {
      local_res20._0_4_ = iVar5;
      FUN_180074d50(param_2 + 8,&local_40,(long *)&local_res20);
      bVar4 = false;
      if ((local_40 != *(longlong *)(param_2 + 0x10)) && (local_40 != -0x18)) {
        bVar4 = false;
        if (*(int *)(local_40 + 0x24) == 0x9000058) {
          bVar4 = true;
        }
      }
      if (((char)local_res8[0] != '\0') && (bVar4)) {
        return local_res18 == '\0';
      }
      local_res8[0] = iVar5;
      FUN_180074d50(param_2 + 8,(longlong *)&local_res18,local_res8);
      lVar1 = CONCAT71(uStackX_19,local_res18);
      if ((((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
          (*(int *)(lVar1 + 0x24) == 0x9000058)) && (iVar7 < 0x50)) goto LAB_180040fa1;
    }
    if (0 < iVar6) {
      iVar5 = 0xd8;
      do {
        iVar8 = (**(code **)(*param_1 + 0x38))(param_1,iVar5 + -0x75,0);
        if (iVar8 - 20000U < 50000) {
          cVar2 = (**(code **)(*param_1 + 0x30))(param_1,iVar5,0);
          (**(code **)(*param_1 + 0x30))(param_1,iVar5 + -0x24,0);
          (**(code **)(*param_1 + 0x38))(param_1,iVar5 + -0x51,0);
          (**(code **)(*param_1 + 0x38))(param_1,iVar5 + -0x1b,0);
          (**(code **)(*param_1 + 0x38))(param_1,iVar5 + -0x12,0);
          (**(code **)(*param_1 + 0x38))(param_1,iVar5 + -9,0);
          bVar4 = false;
          local_res8[0] = iVar8;
          FUN_180074d50(param_2 + 8,(longlong *)&local_res18,local_res8);
          lVar1 = CONCAT71(uStackX_19,local_res18);
          if (((lVar1 != *(longlong *)(param_2 + 0x10)) && (lVar1 != -0x18)) &&
             (bVar4 = false, *(int *)(lVar1 + 0x24) == 0x9000058)) {
            bVar4 = true;
          }
          if ((cVar2 != '\0') && (bVar4)) goto LAB_180040fa1;
          local_res8[0] = iVar8;
          FUN_180074d50(param_2 + 8,&local_res20,local_res8);
          lVar1 = CONCAT44(local_res20._4_4_,(int)local_res20);
          if ((lVar1 != *(longlong *)(param_2 + 0x10)) &&
             (((lVar1 != -0x18 && (*(int *)(lVar1 + 0x24) == 0x9000058)) && (iVar7 < 0x50))))
          goto LAB_180040fa1;
        }
        iVar8 = iVar5 + -0xd7;
        iVar5 = iVar5 + 1;
      } while (iVar8 < iVar6);
    }
    bVar4 = false;
  }
  return bVar4;
}



// ===== sub_413B0  FUN_1800413b0  size=442 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800413b0(longlong *param_1,longlong param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 auStack_f8 [32];
  int local_d8 [2];
  longlong local_d0;
  undefined4 local_c8 [12];
  undefined4 local_98 [12];
  undefined4 local_68 [12];
  ulonglong local_38;
  
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_f8;
  local_c8[0] = 0x10f;
  local_c8[1] = 0x11b;
  local_c8[2] = 0x53;
  local_c8[3] = 99;
  local_c8[4] = 100;
  local_c8[5] = 0x65;
  local_c8[6] = 0x66;
  local_c8[7] = 0x67;
  local_c8[8] = 0x68;
  local_c8[9] = 0x69;
  local_c8[10] = 0x6a;
  local_68[0] = 0x119;
  local_68[1] = 0x139;
  local_68[2] = 0x60;
  local_68[3] = 0xd8;
  local_68[4] = 0xd9;
  local_68[5] = 0xda;
  local_68[6] = 0xdb;
  local_68[7] = 0xdc;
  local_68[8] = 0xdd;
  local_68[9] = 0xde;
  local_68[10] = 0xdf;
  local_98[0] = 0x11a;
  local_98[1] = 0x13c;
  local_98[2] = 0x61;
  local_98[3] = 0xe1;
  local_98[4] = 0xe2;
  local_98[5] = 0xe3;
  local_98[6] = 0xe4;
  local_98[7] = 0xe5;
  local_98[8] = 0xe6;
  local_98[9] = 0xe7;
  local_98[10] = 0xe8;
  lVar3 = 0;
  do {
    plVar2 = (longlong *)
             (**(code **)(*param_1 + 0x38))(param_1,*(undefined4 *)((longlong)local_c8 + lVar3),0);
    if (((int)plVar2 - 20000U < 50000) &&
       (((local_d8[0] = (int)plVar2, plVar2 = FUN_180074d50(param_2 + 8,&local_d0,local_d8),
         local_d0 == *(longlong *)(param_2 + 0x10) || (local_d0 == -0x18)) ||
        (*(int *)(local_d0 + 0x24) == param_3)))) {
      if (param_4 == '\0') {
        uVar1 = *(undefined4 *)((longlong)local_68 + lVar3);
      }
      else {
        uVar1 = *(undefined4 *)((longlong)local_98 + lVar3);
      }
      plVar2 = (longlong *)(**(code **)(*param_1 + 0x30))(param_1,uVar1);
      if ((char)plVar2 != '\0') {
        return CONCAT71((int7)((ulonglong)plVar2 >> 8),1);
      }
    }
    lVar3 = lVar3 + 4;
    if (0x2b < lVar3) {
      return (ulonglong)plVar2 & 0xffffffffffffff00;
    }
  } while( true );
}



// ===== sub_41570  FUN_180041570  size=355 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180041570(longlong *param_1,longlong param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  undefined1 auStack_c8 [32];
  int local_a8 [2];
  longlong local_a0;
  undefined4 local_98 [12];
  undefined4 local_68 [12];
  ulonglong local_38;
  
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_c8;
  iVar4 = 0;
  local_98[0] = 0x10f;
  local_98[1] = 0x11b;
  lVar3 = 0;
  local_98[2] = 0x53;
  local_98[3] = 99;
  local_98[4] = 100;
  local_98[5] = 0x65;
  local_98[6] = 0x66;
  local_98[7] = 0x67;
  local_98[8] = 0x68;
  local_98[9] = 0x69;
  local_98[10] = 0x6a;
  local_68[0] = 0x110;
  local_68[1] = 0x11e;
  local_68[2] = 0x54;
  local_68[3] = 0x6c;
  local_68[4] = 0x6d;
  local_68[5] = 0x6e;
  local_68[6] = 0x6f;
  local_68[7] = 0x70;
  local_68[8] = 0x71;
  local_68[9] = 0x72;
  local_68[10] = 0x73;
  while ((iVar1 = (**(code **)(*param_1 + 0x38))(param_1,local_98[lVar3],0), 49999 < iVar1 - 20000U
         || (((local_a8[0] = iVar1, FUN_180074d50(param_2 + 8,&local_a0,local_a8),
              local_a0 != *(longlong *)(param_2 + 0x10) && (local_a0 != -0x18)) &&
             (*(int *)(local_a0 + 0x24) != param_3))))) {
    lVar3 = lVar3 + 1;
    iVar4 = iVar4 + 1;
    if (10 < lVar3) {
      return 0xffffffff;
    }
  }
  uVar2 = (**(code **)(*param_1 + 0x38))(param_1,local_68[iVar4],0);
  return uVar2;
}



// ===== sub_416E0  FUN_1800416e0  size=306 =====

undefined8 FUN_1800416e0(longlong *param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar7 = (**(code **)(*param_1 + 0x38))(param_1,0x26);
  iVar8 = (**(code **)(*param_1 + 0x38))(param_1,0x27);
  cVar1 = (**(code **)(*param_1 + 0x30))(param_1,0x2d);
  cVar2 = (**(code **)(*param_1 + 0x30))(param_1,0x2b);
  cVar3 = (**(code **)(*param_1 + 0x30))(param_1,0x2c);
  cVar4 = (**(code **)(*param_1 + 0x30))(param_1,0x2f);
  cVar5 = (**(code **)(*param_1 + 0x30))(param_1,0x30);
  cVar6 = (**(code **)(*param_1 + 0x30))(param_1,0x31);
  if ((iVar7 == 2) && ((iVar8 == 4 || (iVar8 == 7)))) {
    uVar9 = 1;
  }
  else if ((cVar1 == '\x01') || ((iVar7 == 2 && (iVar8 == 1)))) {
    uVar9 = 2;
  }
  else if ((cVar2 == '\x01') || (cVar3 == '\x01')) {
    uVar9 = 3;
  }
  else if (((cVar4 == '\x01') || (cVar5 == '\x01')) || (cVar6 == '\x01')) {
    uVar9 = 4;
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}



// ===== sub_41820  FUN_180041820  size=500 =====

bool FUN_180041820(longlong *param_1,longlong *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  ushort uVar11;
  double dVar12;
  double dVar13;
  
  sVar7 = (**(code **)(*param_1 + 0x38))(param_1,8);
  sVar8 = (**(code **)(*param_1 + 0x38))(param_1,9);
  sVar9 = (**(code **)(*param_2 + 0x38))(param_2,8);
  sVar10 = (**(code **)(*param_2 + 0x38))(param_2,9);
  uVar11 = (**(code **)(*param_1 + 0x38))(param_1,7);
  if (uVar11 < 0x168) {
    dVar13 = ((double)(int)(short)((short)((short)uVar11 + 0xb4) +
                                  (short)(((short)uVar11 + 0xb4) / 0x168) * -0x168) * 6.28) / 360.0;
    dVar12 = cos(dVar13);
    dVar13 = sin(dVar13);
    sVar10 = sVar10 - sVar8;
    sVar9 = sVar9 - sVar7;
    sVar8 = (short)(int)(dVar13 * 10.0);
    sVar7 = (short)(int)(dVar12 * 10.0);
    iVar1 = (int)sVar10 * (int)sVar8 + (int)sVar9 * (int)sVar7;
    if ((-1 < iVar1) &&
       (((longlong)sVar10 * (longlong)sVar10 + (longlong)sVar9 * (longlong)sVar9) *
        ((longlong)sVar8 * (longlong)sVar8 + (longlong)sVar7 * (longlong)sVar7) <=
        (longlong)iVar1 * (longlong)iVar1 * 2)) {
      bVar2 = true;
      goto LAB_180041984;
    }
  }
  bVar2 = false;
LAB_180041984:
  cVar3 = (**(code **)(*param_1 + 0x30))(param_1,0xf);
  cVar4 = (**(code **)(*param_1 + 0x30))(param_1,0x10);
  cVar5 = (**(code **)(*param_1 + 0x30))(param_1,0x11);
  cVar6 = (**(code **)(*param_2 + 0x30))(param_2,0x19);
  if ((((cVar4 != '\0') || (bVar2)) && ((cVar3 != '\0' || (!bVar2)))) && (cVar5 == '\0')) {
    return cVar6 == '\0';
  }
  return false;
}



// ===== sub_41A20  FUN_180041a20  size=500 =====

bool FUN_180041a20(longlong *param_1,longlong *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  ushort uVar11;
  double dVar12;
  double dVar13;
  
  sVar7 = (**(code **)(*param_1 + 0x38))(param_1,8);
  sVar8 = (**(code **)(*param_1 + 0x38))(param_1,9);
  sVar9 = (**(code **)(*param_2 + 0x38))(param_2,8);
  sVar10 = (**(code **)(*param_2 + 0x38))(param_2,9);
  uVar11 = (**(code **)(*param_1 + 0x38))(param_1,7);
  if (uVar11 < 0x168) {
    dVar13 = ((double)(int)(short)((short)((short)uVar11 + 0xb4) +
                                  (short)(((short)uVar11 + 0xb4) / 0x168) * -0x168) * 6.28) / 360.0;
    dVar12 = cos(dVar13);
    dVar13 = sin(dVar13);
    sVar10 = sVar10 - sVar8;
    sVar9 = sVar9 - sVar7;
    sVar8 = (short)(int)(dVar13 * 10.0);
    sVar7 = (short)(int)(dVar12 * 10.0);
    iVar1 = (int)sVar10 * (int)sVar8 + (int)sVar9 * (int)sVar7;
    if ((-1 < iVar1) &&
       (((longlong)sVar10 * (longlong)sVar10 + (longlong)sVar9 * (longlong)sVar9) *
        ((longlong)sVar8 * (longlong)sVar8 + (longlong)sVar7 * (longlong)sVar7) <=
        (longlong)iVar1 * (longlong)iVar1 * 2)) {
      bVar2 = true;
      goto LAB_180041b84;
    }
  }
  bVar2 = false;
LAB_180041b84:
  cVar3 = (**(code **)(*param_1 + 0x30))(param_1,0x13);
  cVar4 = (**(code **)(*param_1 + 0x30))(param_1,0x12);
  cVar5 = (**(code **)(*param_1 + 0x30))(param_1,0x14);
  cVar6 = (**(code **)(*param_2 + 0x30))(param_2,0x18);
  if ((((cVar4 != '\0') || (bVar2)) && ((cVar3 != '\0' || (!bVar2)))) && (cVar5 == '\0')) {
    return cVar6 == '\0';
  }
  return false;
}



// ===== sub_41C20  FUN_180041c20  size=891 =====

ulonglong FUN_180041c20(int param_1,uint param_2,longlong param_3,longlong param_4,longlong param_5,
                       char param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong in_RAX;
  undefined7 uVar6;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  int local_res8 [2];
  uint local_res10;
  longlong local_res18;
  longlong local_res20;
  int local_68 [2];
  ulonglong local_60;
  longlong local_58;
  longlong local_50 [2];
  
  iVar15 = -1;
  uVar8 = (ulonglong)(int)param_2;
  if (param_1 == -1) {
    return in_RAX & 0xffffffffffffff00;
  }
  plVar4 = *(longlong **)(param_3 + uVar8 * 8);
  local_res8[0] = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  local_60 = uVar8;
  iVar2 = (**(code **)(*plVar4 + 0x38))(plVar4,0x53);
  lVar14 = 0;
  uVar6 = (undefined7)((ulonglong)param_7 >> 8);
  uVar9 = uVar8;
  if (iVar2 < 1) {
LAB_180041d3b:
    plVar4 = *(longlong **)(param_3 + uVar8 * 8);
    iVar2 = (**(code **)(*plVar4 + 0x38))(plVar4,0x62);
    iVar12 = 0;
    if (0 < iVar2) {
      while( true ) {
        plVar4 = *(longlong **)(param_3 + (longlong)(int)uVar9 * 8);
        iVar3 = (**(code **)(*plVar4 + 0x38))(plVar4,iVar12 + 99,0);
        if (0 < iVar3) {
          iVar11 = -1;
          lVar10 = 0;
          local_68[0] = iVar3;
          if ((int)uVar9 == 0) {
            FUN_180074d50(param_5 + 8,&local_58,local_68);
            lVar5 = param_5;
            lVar13 = local_58;
          }
          else {
            FUN_180074d50(local_res20 + 8,local_50,local_68);
            lVar5 = local_res20;
            lVar13 = local_50[0];
          }
          if (lVar13 != *(longlong *)(lVar5 + 0x10)) {
            lVar10 = lVar13 + 0x18;
          }
          if (lVar10 != 0) {
            iVar11 = *(int *)(lVar10 + 0xc);
          }
          if (iVar11 == local_res8[0]) {
            if (param_6 != '\x01') {
              if (param_7 != (int *)0x0) {
                *param_7 = iVar3;
              }
              return CONCAT71(uVar6,1);
            }
            plVar4 = *(longlong **)(local_res18 + local_60 * 8);
            plVar4 = (longlong *)(**(code **)(*plVar4 + 0x38))(plVar4,iVar12 + 0x7e,0);
            if (2 < (int)plVar4) goto LAB_180041f7e;
            if (param_7 != (int *)0x0) {
              *param_7 = iVar3;
              return CONCAT71(uVar6,1);
            }
            goto LAB_180041f7a;
          }
          param_3 = local_res18;
        }
        iVar12 = iVar12 + 1;
        if (iVar2 <= iVar12) break;
        uVar9 = (ulonglong)local_res10;
      }
      param_1 = local_res8[0];
    }
    uVar8 = local_60;
    plVar4 = *(longlong **)(param_3 + local_60 * 8);
    plVar4 = (longlong *)(**(code **)(*plVar4 + 0x38))(plVar4,0x1d);
    if (((int)plVar4 == 6) || ((int)plVar4 == 9)) {
      plVar4 = *(longlong **)(param_3 + uVar8 * 8);
      iVar2 = (**(code **)(*plVar4 + 0x38))(plVar4,0x10f,0);
      uVar1 = local_res10;
      if (0 < iVar2) {
        uVar8 = (ulonglong)(int)local_res10;
        iVar12 = -1;
        lVar10 = 0;
        local_res8[0] = iVar2;
        if (local_res10 == 0) {
          FUN_180074d50(param_5 + 8,local_50,local_res8);
          lVar5 = param_5;
        }
        else {
          FUN_180074d50(local_res20 + 8,local_50,local_res8);
          lVar5 = local_res20;
        }
        if (local_50[0] != *(longlong *)(lVar5 + 0x10)) {
          lVar10 = local_50[0] + 0x18;
        }
        if (lVar10 != 0) {
          iVar12 = *(int *)(lVar10 + 0xc);
        }
        if (iVar12 != param_1) {
          param_3 = local_res18;
          goto LAB_180041efd;
        }
        if (param_6 == '\x01') {
          uVar7 = 0x112;
          plVar4 = *(longlong **)(local_res18 + local_60 * 8);
LAB_180041f61:
          plVar4 = (longlong *)(**(code **)(*plVar4 + 0x38))(plVar4,uVar7,0);
          if (2 < (int)plVar4) goto LAB_180041f7e;
        }
LAB_180041f6f:
        if (param_7 != (int *)0x0) {
          *param_7 = iVar2;
        }
        goto LAB_180041f7a;
      }
LAB_180041efd:
      plVar4 = *(longlong **)(param_3 + uVar8 * 8);
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x38))(plVar4,0x11b,0);
      iVar2 = (int)plVar4;
      if (0 < iVar2) {
        if (uVar1 != 0) {
          param_5 = local_res20;
        }
        local_res8[0] = iVar2;
        plVar4 = FUN_180074d50(param_5 + 8,local_50,local_res8);
        if (local_50[0] != *(longlong *)(param_5 + 0x10)) {
          lVar14 = local_50[0] + 0x18;
        }
        if (lVar14 != 0) {
          iVar15 = *(int *)(lVar14 + 0xc);
        }
        if (iVar15 == param_1) {
          if (param_6 == '\x01') {
            plVar4 = *(longlong **)(param_3 + uVar8 * 8);
            uVar7 = 0x124;
            goto LAB_180041f61;
          }
          goto LAB_180041f6f;
        }
      }
    }
LAB_180041f7e:
    uVar8 = (ulonglong)plVar4 & 0xffffffffffffff00;
  }
  else {
    iVar12 = -1;
    lVar10 = 0;
    local_68[0] = iVar2;
    if (param_2 == 0) {
      FUN_180074d50(param_5 + 8,&local_58,local_68);
      lVar5 = param_5;
    }
    else {
      FUN_180074d50(local_res20 + 8,&local_58,local_68);
      lVar5 = local_res20;
    }
    if (local_58 != *(longlong *)(lVar5 + 0x10)) {
      lVar10 = local_58 + 0x18;
    }
    if (lVar10 != 0) {
      iVar12 = *(int *)(lVar10 + 0xc);
    }
    if (iVar12 != param_1) {
      uVar9 = (ulonglong)local_res10;
      param_3 = local_res18;
      goto LAB_180041d3b;
    }
    if (param_6 != '\x01') {
      if (param_7 != (int *)0x0) {
        *param_7 = iVar2;
      }
      return CONCAT71(uVar6,1);
    }
    plVar4 = *(longlong **)(local_res18 + uVar8 * 8);
    plVar4 = (longlong *)(**(code **)(*plVar4 + 0x38))(plVar4,0x56);
    if (2 < (int)plVar4) goto LAB_180041f7e;
    if (param_7 != (int *)0x0) {
      *param_7 = iVar2;
      return CONCAT71(uVar6,1);
    }
LAB_180041f7a:
    uVar8 = CONCAT71(uVar6,1);
  }
  return uVar8;
}



// ===== sub_41FA0  FUN_180041fa0  size=382 =====

int FUN_180041fa0(undefined8 *param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x1d,0);
  iVar4 = (**(code **)(*(longlong *)param_1[1] + 0x38))((longlong *)param_1[1],0x26,0);
  iVar5 = (**(code **)(*(longlong *)param_1[1] + 0x38))((longlong *)param_1[1],0x27,0);
  cVar1 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x2d,0);
  cVar2 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x2b,0);
  cVar3 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x2c,0);
  iVar6 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x3b,0);
  iVar7 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x38,0);
  iVar8 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x39,0);
  iVar9 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x3a,0);
  iVar10 = -1;
  if (cVar2 == '\x01') {
    *param_2 = 0;
    iVar10 = iVar7;
  }
  if ((cVar3 == '\x01') && (iVar10 < iVar8)) {
    *param_2 = 1;
    iVar10 = iVar8;
  }
  if ((cVar1 == '\x01') && (iVar10 < iVar9)) {
    *param_2 = 2;
    iVar10 = iVar9;
  }
  if (0 < iVar4) {
    if (iVar5 == 4) {
      if (iVar10 < iVar6) {
        *param_2 = 3;
        return iVar6;
      }
    }
    else if (iVar5 == 1) {
      if (iVar10 < iVar6) {
        *param_2 = 4;
        return iVar6;
      }
    }
    else if ((iVar5 == 7) && (iVar10 < iVar6)) {
      *param_2 = 5;
      return iVar6;
    }
  }
  return iVar10;
}



// ===== sub_42120  FUN_180042120  size=105 =====

ulonglong FUN_180042120(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  
  uVar3 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  if ((int)uVar3 == 6) {
    cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x104,0);
    uVar2 = FUN_180042190((longlong *)*param_2,(longlong *)param_2[1],200);
    uVar3 = CONCAT44(extraout_var,uVar2);
    if ((cVar1 == '\x01') && ((char)uVar2 == '\0')) {
      return CONCAT71((int7)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_42190  FUN_180042190  size=241 =====

undefined4 FUN_180042190(longlong *param_1,longlong *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,8);
  iVar2 = (**(code **)(*param_1 + 0x38))(param_1,9);
  iVar3 = (**(code **)(*param_2 + 0x38))(param_2,8);
  iVar4 = (**(code **)(*param_2 + 0x38))(param_2,9);
  iVar5 = (**(code **)(*param_2 + 0x38))(param_2,0x100,0);
  iVar3 = iVar3 - iVar1;
  iVar4 = iVar4 - iVar2;
  iVar5 = iVar5 - iVar1;
  iVar1 = (**(code **)(*param_2 + 0x38))(param_2,0x101,0);
  iVar1 = iVar1 - iVar2;
  iVar2 = iVar1 * iVar4 + iVar5 * iVar3;
  iVar1 = ((iVar1 * iVar1 + iVar5 * iVar5) - param_3) * (iVar4 * iVar4 + iVar3 * iVar3);
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar2 * iVar2 - iVar1 < 1);
}



// ===== sub_42290  FUN_180042290  size=183 =====

bool FUN_180042290(longlong *param_1,longlong *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = (**(code **)(*param_1 + 0x38))(param_1,8);
  iVar4 = (**(code **)(*param_1 + 0x38))(param_1,9);
  cVar1 = (**(code **)(*param_2 + 0x30))(param_2,0x10e,0);
  if (cVar1 == '\0') {
    bVar2 = false;
  }
  else {
    iVar5 = (**(code **)(*param_2 + 0x38))(param_2,0x100,0);
    iVar6 = (**(code **)(*param_2 + 0x38))(param_2,0x101,0);
    bVar2 = (iVar3 - iVar5) * (iVar3 - iVar5) + (iVar4 - iVar6) * (iVar4 - iVar6) <=
            param_3 * param_3;
  }
  return bVar2;
}



// ===== sub_42350  FUN_180042350  size=411 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180042350(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  uint local_38 [14];
  
  local_38[0] = 2;
  local_38[1] = 3;
  lVar8 = 0;
  local_38[2] = 4;
  local_38[3] = 0;
  local_38[4] = 1;
  local_38[5] = 5;
  local_38[6] = 6;
  local_38[7] = 7;
  local_38[8] = 8;
  local_38[9] = 9;
  do {
    uVar6 = (ulonglong)(local_38[lVar8] & 0xffffff);
    if ((uVar6 < (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
       (local_38[lVar8] != 0xffffffff)) {
      plVar7 = (longlong *)(uVar6 * 0x20 + *(longlong *)(param_1 + 0x60));
      plVar5 = (longlong *)*plVar7;
      if (plVar5 != (longlong *)plVar7[1]) {
        do {
          lVar2 = *plVar5;
          if ((((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
               (*(char *)(lVar2 + 0x38) != '\0')) && (*(char *)(lVar2 + 0x39) != '\0')) ||
             (*(char *)(lVar2 + 0x40) != '\0')) {
            *(undefined1 *)(lVar2 + 0x41) = 0;
            iVar1 = *(int *)(*plVar5 + 0xc);
            if ((iVar1 == -1) || (*(int *)(param_1 + 0xf8) != iVar1)) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            if ((iVar1 == -1) || (*(int *)(param_1 + 0xfc) != iVar1)) {
              bVar4 = false;
            }
            else {
              bVar4 = true;
            }
            if (bVar4 || bVar3) {
              iVar1 = *(int *)(*plVar5 + 8);
              if ((iVar1 - 20000U < 50000) || (iVar1 - 80000U < 10000)) {
                if (*(char *)(param_1 + 0x100) == '\0') {
                  *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
                }
                else {
LAB_1800424a0:
                  *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
                  *(undefined1 *)(param_1 + 0x100) = 0;
                }
              }
              else if (iVar1 - 90000U < 10000) {
                if (*(char *)(param_1 + 0x100) != '\0') goto LAB_1800424a0;
                *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
              }
            }
          }
          plVar5 = plVar5 + 1;
        } while (plVar5 != (longlong *)plVar7[1]);
      }
    }
    lVar8 = lVar8 + 1;
    if (9 < lVar8) {
      return;
    }
  } while( true );
}



// ===== sub_424F0  FUN_1800424f0  size=192 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800424f0(longlong param_1)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  uint local_38 [10];
  ulonglong local_10;
  
  local_10 = DAT_1800b4020 ^ (ulonglong)auStack_58;
  lVar1 = 0;
  local_38[0] = 2;
  local_38[1] = 3;
  local_38[2] = 4;
  local_38[3] = 0;
  local_38[4] = 1;
  local_38[5] = 5;
  local_38[6] = 6;
  local_38[7] = 7;
  local_38[8] = 8;
  local_38[9] = 9;
  if (*(int *)(param_1 + 0xfc) == -1) {
    do {
      FUN_180077320(param_1,local_38[lVar1],'\0');
      lVar1 = lVar1 + 1;
    } while (lVar1 < 10);
  }
  return;
}



// ===== sub_425B0  FUN_1800425b0  size=497 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800425b0(uint param_1,longlong param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  byte bVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStackY_108 [32];
  uint local_b8 [28];
  ulonglong local_48;
  
  local_48 = DAT_1800b4020 ^ (ulonglong)auStackY_108;
  lVar8 = param_3;
  if (param_1 == 0) {
    lVar8 = param_4;
  }
  local_b8[0] = 1;
  local_b8[1] = 0x100005e;
  local_b8[2] = 3;
  local_b8[3] = 0x3000053;
  local_b8[4] = 5;
  local_b8[5] = 0x500005d;
  local_b8[6] = 2;
  local_b8[7] = 0x200005f;
  local_b8[8] = 8;
  local_b8[9] = 0x800005a;
  local_b8[10] = 6;
  local_b8[0xb] = 0x600005a;
  local_b8[0xc] = 9;
  local_b8[0xd] = 0x9000053;
  local_b8[0xe] = 3;
  local_b8[0xf] = 0x300004d;
  local_b8[0x10] = 5;
  local_b8[0x11] = 0x500005e;
  local_b8[0x12] = 6;
  local_b8[0x13] = 0x6000037;
  local_b8[0x14] = 7;
  local_b8[0x15] = 0x7000062;
  local_b8[0x16] = 7;
  local_b8[0x17] = 0x700004b;
  local_b8[0x18] = 9;
  local_b8[0x19] = 0x9000052;
  plVar3 = (longlong *)(**(code **)(**(longlong **)(param_2 + (longlong)(int)param_1 * 8) + 0x38))()
  ;
  lVar7 = 0;
  plVar4 = plVar3;
  do {
    if ((uint)plVar3 == local_b8[lVar7 * 2]) {
      uVar1 = local_b8[lVar7 * 2 + 1];
      bVar6 = 0;
      plVar4 = (longlong *)(*(longlong *)(lVar8 + 0x68) - *(longlong *)(lVar8 + 0x60) >> 5);
      if (((longlong *)(ulonglong)(uVar1 & 0xffffff) < plVar4) && (uVar1 != 0xffffffff)) {
        plVar5 = (longlong *)
                 ((longlong)(ulonglong)(uVar1 & 0xffffff) * 0x20 + *(longlong *)(lVar8 + 0x60));
        plVar4 = (longlong *)*plVar5;
        plVar5 = (longlong *)plVar5[1];
        if (plVar4 != plVar5) {
          do {
            lVar2 = *plVar4;
            plVar4 = plVar4 + 1;
            bVar6 = bVar6 | *(byte *)(lVar2 + 0x39);
          } while (plVar4 != plVar5);
          if ((bVar6 == 1) &&
             (((plVar4 = (longlong *)
                         FUN_1800416e0(*(longlong **)(param_2 + (longlong)(int)param_1 * 8)),
               uVar1 != 0x700004b || ((int)plVar4 != 3)) ||
              (plVar4 = (longlong *)
                        FUN_180041c20(0x700004c,param_1,param_2,param_3,param_4,'\0',(int *)0x0),
              (char)plVar4 != '\0')))) {
            return CONCAT71((int7)((ulonglong)plVar4 >> 8),1);
          }
        }
      }
    }
    lVar7 = lVar7 + 1;
    if (0xc < lVar7) {
      return (ulonglong)plVar4 & 0xffffffffffffff00;
    }
  } while( true );
}



// ===== sub_427B0  FUN_1800427b0  size=627 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800427b0(uint param_1,longlong param_2,longlong param_3,longlong param_4)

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
  uint local_f8 [44];
  ulonglong local_48;
  
  local_48 = DAT_1800b4020 ^ (ulonglong)auStackY_148;
  lVar8 = param_3;
  if (param_1 == 0) {
    lVar8 = param_4;
  }
  local_f8[0] = 1;
  local_f8[1] = 0x100003d;
  local_f8[2] = 3;
  local_f8[3] = 0x3000038;
  local_f8[4] = 5;
  local_f8[5] = 0x5000045;
  local_f8[6] = 2;
  local_f8[7] = 0x2000040;
  local_f8[8] = 8;
  local_f8[9] = 0x8000040;
  local_f8[10] = 6;
  local_f8[0xb] = 0x6000044;
  local_f8[0xc] = 9;
  local_f8[0xd] = 0x900003f;
  local_f8[0xe] = 7;
  local_f8[0xf] = 0x700004d;
  local_f8[0x10] = 1;
  local_f8[0x11] = 0x100005e;
  local_f8[0x12] = 3;
  local_f8[0x13] = 0x3000053;
  local_f8[0x14] = 5;
  local_f8[0x15] = 0x500005d;
  local_f8[0x16] = 2;
  local_f8[0x17] = 0x200005f;
  local_f8[0x18] = 8;
  local_f8[0x19] = 0x800005a;
  local_f8[0x1a] = 6;
  local_f8[0x1b] = 0x600005a;
  local_f8[0x1c] = 9;
  local_f8[0x1d] = 0x9000053;
  local_f8[0x1e] = 3;
  local_f8[0x1f] = 0x300004d;
  local_f8[0x20] = 5;
  local_f8[0x21] = 0x500005e;
  local_f8[0x22] = 6;
  local_f8[0x23] = 0x6000037;
  local_f8[0x24] = 7;
  local_f8[0x25] = 0x7000062;
  local_f8[0x26] = 7;
  local_f8[0x27] = 0x700004b;
  local_f8[0x28] = 9;
  local_f8[0x29] = 0x9000052;
  plVar3 = (longlong *)(**(code **)(**(longlong **)(param_2 + (longlong)(int)param_1 * 8) + 0x38))()
  ;
  lVar7 = 0;
  plVar4 = plVar3;
  do {
    if ((uint)plVar3 == local_f8[lVar7 * 2]) {
      uVar1 = local_f8[lVar7 * 2 + 1];
      bVar6 = 0;
      plVar4 = (longlong *)(*(longlong *)(lVar8 + 0x68) - *(longlong *)(lVar8 + 0x60) >> 5);
      if (((longlong *)(ulonglong)(uVar1 & 0xffffff) < plVar4) && (uVar1 != 0xffffffff)) {
        plVar5 = (longlong *)
                 ((longlong)(ulonglong)(uVar1 & 0xffffff) * 0x20 + *(longlong *)(lVar8 + 0x60));
        plVar4 = (longlong *)*plVar5;
        plVar5 = (longlong *)plVar5[1];
        if (plVar4 != plVar5) {
          do {
            lVar2 = *plVar4;
            plVar4 = plVar4 + 1;
            bVar6 = bVar6 | *(byte *)(lVar2 + 0x39);
          } while (plVar4 != plVar5);
          if ((bVar6 == 1) &&
             (((plVar4 = (longlong *)
                         FUN_1800416e0(*(longlong **)(param_2 + (longlong)(int)param_1 * 8)),
               uVar1 != 0x700004b || ((int)plVar4 != 3)) ||
              (plVar4 = (longlong *)
                        FUN_180041c20(0x700004c,param_1,param_2,param_3,param_4,'\0',(int *)0x0),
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



// ===== sub_42A30  FUN_180042a30  size=2311 =====

/* WARNING: Removing unreachable block (ram,0x000180042b86) */

undefined4
FUN_180042a30(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5)

{
  longlong *plVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  undefined8 uVar20;
  longlong *plVar21;
  byte bVar22;
  undefined4 uVar23;
  ulonglong uVar24;
  longlong lVar25;
  uint uVar26;
  bool bVar27;
  double dVar28;
  double dVar29;
  
  lVar19 = (longlong)param_2;
  bVar27 = param_2 == 0;
  plVar21 = *(longlong **)(param_3 + lVar19 * 8);
  iVar17 = (**(code **)(*plVar21 + 0x38))(plVar21,0x1d);
  lVar25 = (longlong)(int)(uint)bVar27;
  plVar21 = *(longlong **)(param_3 + lVar25 * 8);
  cVar4 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2d);
  plVar21 = *(longlong **)(param_3 + lVar25 * 8);
  cVar5 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2b);
  plVar21 = *(longlong **)(param_3 + lVar25 * 8);
  cVar6 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2c);
  FUN_1800425b0((uint)bVar27,param_3,param_4,param_5);
  uVar26 = (uint)bVar27;
  FUN_1800427b0((uint)bVar27,param_3,param_4,param_5);
  FUN_1800427b0(uVar26,param_3,param_4,param_5);
  plVar21 = *(longlong **)(param_3 + lVar25 * 8);
  cVar7 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2f);
  plVar21 = *(longlong **)(param_3 + lVar25 * 8);
  cVar8 = (**(code **)(*plVar21 + 0x30))(plVar21,0x30);
  plVar21 = *(longlong **)(param_3 + lVar25 * 8);
  cVar9 = (**(code **)(*plVar21 + 0x30))(plVar21,0x31);
  uVar23 = 0x25;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x28))(*(longlong **)(param_1 + 0x10),1);
  }
  if (iVar17 == 3) {
    FUN_1800425b0(uVar26,param_3,param_4,param_5);
    uVar20 = FUN_1800427b0(uVar26,param_3,param_4,param_5);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar10 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2a,0);
    if ((((cVar5 == '\x01') || (cVar10 != '\0')) || ((cVar6 == '\x01' && ((char)uVar20 == '\0'))))
       || ((((cVar4 == '\x01' && ((char)uVar20 == '\0')) || (cVar7 == '\x01')) ||
           ((cVar8 == '\x01' || (cVar9 == '\x01')))))) {
      return 0x32;
    }
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar4 = (**(code **)(*plVar21 + 0x30))(plVar21,0x28);
    if ((cVar4 == '\0') &&
       (plVar21 = *(longlong **)(param_3 + lVar25 * 8),
       cVar4 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2a), cVar4 == '\0')) {
      return 200;
    }
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar4 = (**(code **)(*plVar21 + 0x30))(plVar21,0x28);
    if (cVar4 == '\x01') {
      return 0x7d;
    }
    uVar20 = FUN_1800416e0(*(longlong **)(param_3 + lVar25 * 8));
    uVar23 = 200;
    if ((int)uVar20 != 0) {
      uVar23 = 0x7d;
    }
    return uVar23;
  }
  if (iVar17 == 6) {
    plVar21 = *(longlong **)(param_3 + lVar19 * 8);
    iVar17 = (**(code **)(*plVar21 + 0x38))(plVar21,0xf1,0);
    if (iVar17 == 0) {
      return 200;
    }
    plVar21 = *(longlong **)(param_3 + lVar19 * 8);
    (**(code **)(*plVar21 + 0x38))(plVar21,0xf2,0);
    return 200;
  }
  if (iVar17 == 9) {
    plVar21 = *(longlong **)(param_3 + lVar19 * 8);
    cVar4 = (**(code **)(*plVar21 + 0x30))(plVar21,0x10e,0);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    iVar17 = (**(code **)(*plVar21 + 0x38))(plVar21,0x1d);
    if (((iVar17 == 3) || (iVar17 == 6)) || (iVar17 == 9)) {
      if (cVar4 == '\x01') {
        return 0x78;
      }
      return 0x96;
    }
    if (cVar4 == '\x01') {
      return 200;
    }
    return 0xf0;
  }
  if (iVar17 != 7) {
    if (iVar17 == 2) {
      return 0x23;
    }
    if (iVar17 != 10) {
      return 0x25;
    }
    plVar21 = *(longlong **)(param_3 + lVar19 * 8);
    iVar17 = (**(code **)(*plVar21 + 0x38))(plVar21,6);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    (**(code **)(*plVar21 + 0x30))(plVar21,0xeb);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar4 = (**(code **)(*plVar21 + 0x30))(plVar21,0xee);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar5 = (**(code **)(*plVar21 + 0x30))(plVar21,0xec);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    (**(code **)(*plVar21 + 0x38))(plVar21,0xf4);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    iVar18 = (**(code **)(*plVar21 + 0x38))(plVar21,0x26);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar6 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2d);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar7 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2b);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar8 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2c);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar9 = (**(code **)(*plVar21 + 0x30))(plVar21,0x2f);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar10 = (**(code **)(*plVar21 + 0x30))(plVar21,0x30);
    plVar21 = *(longlong **)(param_3 + lVar25 * 8);
    cVar11 = (**(code **)(*plVar21 + 0x30))(plVar21,0x31);
    bVar27 = false;
    if (((cVar9 != '\0') || (cVar10 != '\0')) || (cVar11 != '\0')) {
      bVar27 = true;
    }
    bVar2 = false;
    if (((cVar7 != '\0') || (cVar8 != '\0')) || ((cVar6 != '\0' || ((bVar27 || (iVar18 != 0)))))) {
      bVar2 = true;
    }
    cVar6 = (**(code **)(**(longlong **)(param_3 + lVar25 * 8) + 0x30))();
    if (iVar17 != 0x1e) {
      if (iVar17 != 0x1f) {
        return 0x22;
      }
      lVar19 = *(longlong *)(param_5 + 0x60);
      bVar3 = false;
      bVar27 = false;
      bVar22 = 0;
      uVar24 = *(longlong *)(param_5 + 0x68) - lVar19 >> 5;
      if (uVar24 < 0x45) {
LAB_1800431e6:
        bVar22 = 0;
        if (0x37 < uVar24) {
          plVar21 = *(longlong **)(lVar19 + 0x6e0);
          if (plVar21 != *(longlong **)(lVar19 + 0x6e8)) {
            do {
              lVar25 = *plVar21;
              plVar21 = plVar21 + 1;
              bVar22 = bVar22 | *(byte *)(lVar25 + 0x39);
            } while (plVar21 != *(longlong **)(lVar19 + 0x6e8));
            if (bVar22 == 1) goto LAB_180043226;
          }
        }
      }
      else {
        plVar21 = *(longlong **)(lVar19 + 0x880);
        if (plVar21 == *(longlong **)(lVar19 + 0x888)) goto LAB_1800431e6;
        do {
          lVar25 = *plVar21;
          plVar21 = plVar21 + 1;
          bVar22 = bVar22 | *(byte *)(lVar25 + 0x39);
        } while (plVar21 != *(longlong **)(lVar19 + 0x888));
        if (bVar22 != 1) goto LAB_1800431e6;
LAB_180043226:
        bVar3 = true;
      }
      bVar22 = 0;
      if (uVar24 < 0x55) {
LAB_18004326a:
        bVar22 = 0;
        if (0x4e < uVar24) {
          plVar21 = *(longlong **)(lVar19 + 0x9c0);
          if (plVar21 != *(longlong **)(lVar19 + 0x9c8)) {
            do {
              lVar25 = *plVar21;
              plVar21 = plVar21 + 1;
              bVar22 = bVar22 | *(byte *)(lVar25 + 0x39);
            } while (plVar21 != *(longlong **)(lVar19 + 0x9c8));
            if (bVar22 == 1) goto LAB_1800432e6;
          }
        }
        bVar22 = 0;
        if (uVar24 < 0x52) goto LAB_1800432e9;
        plVar21 = *(longlong **)(lVar19 + 0xa20);
        if (plVar21 == *(longlong **)(lVar19 + 0xa28)) goto LAB_1800432e9;
        do {
          lVar25 = *plVar21;
          plVar21 = plVar21 + 1;
          bVar22 = bVar22 | *(byte *)(lVar25 + 0x39);
        } while (plVar21 != *(longlong **)(lVar19 + 0xa28));
        if (bVar22 != 1) goto LAB_1800432e9;
      }
      else {
        plVar21 = *(longlong **)(lVar19 + 0xa80);
        if (plVar21 == *(longlong **)(lVar19 + 0xa88)) goto LAB_18004326a;
        do {
          lVar25 = *plVar21;
          plVar21 = plVar21 + 1;
          bVar22 = bVar22 | *(byte *)(lVar25 + 0x39);
        } while (plVar21 != *(longlong **)(lVar19 + 0xa88));
        if (bVar22 != 1) goto LAB_18004326a;
      }
LAB_1800432e6:
      bVar27 = true;
LAB_1800432e9:
      if ((!bVar2) &&
         ((((!bVar27 || (!bVar3)) || (cVar4 == '\x01' || cVar5 == '\x01')) || (cVar6 != '\0')))) {
        return 200;
      }
      return 0x8c;
    }
    lVar19 = *(longlong *)(param_5 + 0x60);
    bVar27 = false;
    uVar24 = *(longlong *)(param_5 + 0x68) - lVar19 >> 5;
    if (0x48 < uVar24) {
      for (lVar25 = *(longlong *)(lVar19 + 0x900); lVar25 != *(longlong *)(lVar19 + 0x908);
          lVar25 = lVar25 + 8) {
      }
    }
    bVar22 = 0;
    if (uVar24 < 99) {
LAB_180043104:
      bVar22 = 0;
      if (0x5b < uVar24) {
        plVar21 = *(longlong **)(lVar19 + 0xb60);
        if (plVar21 != *(longlong **)(lVar19 + 0xb68)) {
          do {
            lVar25 = *plVar21;
            plVar21 = plVar21 + 1;
            bVar22 = bVar22 | *(byte *)(lVar25 + 0x39);
          } while (plVar21 != *(longlong **)(lVar19 + 0xb68));
          if (bVar22 == 1) goto LAB_180043164;
        }
      }
      bVar22 = 0;
      if (uVar24 < 100) goto LAB_180043167;
      plVar21 = *(longlong **)(lVar19 + 0xc60);
      if (plVar21 == *(longlong **)(lVar19 + 0xc68)) goto LAB_180043167;
      do {
        lVar25 = *plVar21;
        plVar21 = plVar21 + 1;
        bVar22 = bVar22 | *(byte *)(lVar25 + 0x39);
      } while (plVar21 != *(longlong **)(lVar19 + 0xc68));
      if (bVar22 != 1) goto LAB_180043167;
    }
    else {
      plVar21 = *(longlong **)(lVar19 + 0xc40);
      if (plVar21 == *(longlong **)(lVar19 + 0xc48)) goto LAB_180043104;
      do {
        lVar25 = *plVar21;
        plVar21 = plVar21 + 1;
        bVar22 = bVar22 | *(byte *)(lVar25 + 0x39);
      } while (plVar21 != *(longlong **)(lVar19 + 0xc48));
      if (bVar22 != 1) goto LAB_180043104;
    }
LAB_180043164:
    bVar27 = true;
LAB_180043167:
    if ((!bVar2) && (((!bVar27 || (cVar4 == '\x01' || cVar5 == '\x01')) || (cVar6 != '\0')))) {
      return 200;
    }
    return 0x22;
  }
  plVar21 = *(longlong **)(param_3 + lVar19 * 8);
  iVar17 = (**(code **)(*plVar21 + 0x38))(plVar21,0xf1,0);
  if (iVar17 == 0) goto LAB_180042ed0;
  plVar21 = *(longlong **)(param_3 + lVar19 * 8);
  (**(code **)(*plVar21 + 0x38))(plVar21,0xf2,0);
  plVar21 = *(longlong **)(param_3 + lVar25 * 8);
  plVar1 = *(longlong **)(param_3 + lVar19 * 8);
  sVar12 = (**(code **)(*plVar21 + 0x38))(plVar21,8);
  sVar13 = (**(code **)(*plVar21 + 0x38))(plVar21,9);
  sVar14 = (**(code **)(*plVar1 + 0x38))(plVar1,8);
  sVar15 = (**(code **)(*plVar1 + 0x38))(plVar1,9);
  uVar16 = (**(code **)(*plVar21 + 0x38))(plVar21,7);
  if (uVar16 < 0x168) {
    dVar29 = ((double)(int)(short)((short)((short)uVar16 + 0xb4) +
                                  (short)(((short)uVar16 + 0xb4) / 0x168) * -0x168) * 6.28) / 360.0;
    dVar28 = cos(dVar29);
    dVar29 = sin(dVar29);
    sVar15 = sVar15 - sVar13;
    sVar14 = sVar14 - sVar12;
    sVar13 = (short)(int)(dVar29 * 10.0);
    sVar12 = (short)(int)(dVar28 * 10.0);
    iVar17 = (int)sVar15 * (int)sVar13 + (int)sVar14 * (int)sVar12;
    if ((iVar17 < 0) ||
       ((longlong)iVar17 * (longlong)iVar17 * 2 <
        ((longlong)sVar15 * (longlong)sVar15 + (longlong)sVar14 * (longlong)sVar14) *
        ((longlong)sVar13 * (longlong)sVar13 + (longlong)sVar12 * (longlong)sVar12)))
    goto LAB_180042eb4;
    bVar27 = true;
  }
  else {
LAB_180042eb4:
    bVar27 = false;
  }
  uVar20 = FUN_1800416e0(*(longlong **)(param_3 + lVar25 * 8));
  uVar23 = 0x22;
  if (((int)uVar20 == 0) && (uVar23 = 0x22, !bVar27)) {
    uVar23 = 200;
  }
LAB_180042ed0:
  plVar21 = *(longlong **)(param_3 + lVar25 * 8);
  iVar17 = (**(code **)(*plVar21 + 0x38))(plVar21,0xf1,0);
  if (iVar17 == 0) {
    return uVar23;
  }
  return 200;
}



// ===== sub_43340  FUN_180043340  size=412 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180043340(longlong param_1,char param_2,uint param_3,undefined8 param_4)

{
  uint *puVar1;
  longlong lVar2;
  char cVar3;
  uint *puVar4;
  longlong *plVar5;
  undefined7 extraout_var;
  uint *puVar6;
  int iVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint local_res18 [2];
  undefined8 local_res20;
  undefined1 auStack_a8 [32];
  uint local_88 [20];
  ulonglong local_38;
  
  local_res20 = param_4;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_a8;
  iVar7 = 0;
  local_88[1] = 1;
  local_88[0] = 0;
  local_88[2] = 2;
  local_88[3] = 3;
  local_88[4] = 4;
  local_88[5] = 5;
  local_88[6] = 6;
  local_88[7] = 7;
  local_88[8] = 8;
  local_88[9] = 9;
  if (0 < (int)param_3) {
    puVar6 = local_res18;
    uVar8 = (ulonglong)param_3;
    puVar4 = local_88 + 10;
    do {
      puVar1 = puVar6 + 2;
      puVar6 = puVar6 + 2;
      uVar8 = uVar8 - 1;
      *puVar4 = *puVar1;
      puVar4 = puVar4 + 1;
    } while (uVar8 != 0);
  }
  puVar4 = local_88;
  local_res18[0] = param_3;
  if (puVar4 != local_88 + (int)(param_3 - 1)) {
    puVar4 = (uint *)FUN_180044ec0((longlong)local_88,local_88 + (int)(param_3 - 1));
  }
  if (0 < (int)local_res18[0]) {
    puVar6 = local_88;
    do {
      if (param_2 != '\0') {
        uVar8 = (ulonglong)(local_88[(longlong)(int)*puVar6 + 10] & 0xffffff);
        if ((uVar8 < (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)
            ) && (local_88[(longlong)(int)*puVar6 + 10] != 0xffffffff)) {
          plVar9 = (longlong *)(uVar8 * 0x20 + *(longlong *)(param_1 + 0x60));
          plVar5 = (longlong *)*plVar9;
          if (plVar5 != (longlong *)plVar9[1]) {
            do {
              lVar2 = *plVar5;
              if ((((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
                   (*(char *)(lVar2 + 0x38) != '\0')) && (*(char *)(lVar2 + 0x39) != '\0')) ||
                 (*(char *)(lVar2 + 0x40) != '\0')) {
                *(undefined1 *)(lVar2 + 0x41) = 1;
              }
              plVar5 = plVar5 + 1;
            } while (plVar5 != (longlong *)plVar9[1]);
          }
        }
      }
      cVar3 = FUN_180077320(param_1,local_88[(longlong)(int)*puVar6 + 10],'\0');
      puVar4 = (uint *)CONCAT71(extraout_var,cVar3);
      if (cVar3 != '\0') {
        return CONCAT71(extraout_var,1);
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar7 < (int)local_res18[0]);
  }
  return (ulonglong)puVar4 & 0xffffffffffffff00;
}



// ===== sub_434E0  FUN_1800434e0  size=210 =====

ulonglong FUN_1800434e0(longlong param_1,char param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  ulonglong in_RAX;
  longlong *plVar4;
  undefined7 extraout_var;
  int iVar5;
  int *piVar6;
  longlong *plVar7;
  int local_res18 [2];
  undefined8 local_res20;
  
  local_res20 = param_4;
  iVar5 = 0;
  if (0 < param_3) {
    piVar6 = local_res18;
    local_res18[0] = param_3;
    do {
      uVar1 = piVar6[2];
      piVar6 = piVar6 + 2;
      if (((param_2 != '\0') &&
          ((ulonglong)(uVar1 & 0xffffff) <
           (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5))) &&
         (uVar1 != 0xffffffff)) {
        plVar7 = (longlong *)((ulonglong)(uVar1 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
        plVar4 = (longlong *)*plVar7;
        if (plVar4 != (longlong *)plVar7[1]) {
          do {
            lVar2 = *plVar4;
            if ((((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
                 (*(char *)(lVar2 + 0x38) != '\0')) && (*(char *)(lVar2 + 0x39) != '\0')) ||
               (*(char *)(lVar2 + 0x40) != '\0')) {
              *(undefined1 *)(lVar2 + 0x41) = 1;
            }
            plVar4 = plVar4 + 1;
          } while (plVar4 != (longlong *)plVar7[1]);
        }
      }
      cVar3 = FUN_180077320(param_1,uVar1,'\0');
      in_RAX = CONCAT71(extraout_var,cVar3);
      if (cVar3 != '\0') {
        return CONCAT71(extraout_var,1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_res18[0]);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_435C0  FUN_1800435c0  size=210 =====

ulonglong FUN_1800435c0(longlong param_1,char param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  ulonglong in_RAX;
  longlong *plVar4;
  undefined7 extraout_var;
  int iVar5;
  int *piVar6;
  longlong *plVar7;
  int local_res18 [2];
  undefined8 local_res20;
  
  local_res20 = param_4;
  iVar5 = 0;
  if (0 < param_3) {
    piVar6 = local_res18;
    local_res18[0] = param_3;
    do {
      uVar1 = piVar6[2];
      piVar6 = piVar6 + 2;
      if (((param_2 != '\0') &&
          ((ulonglong)(uVar1 & 0xffffff) <
           (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5))) &&
         (uVar1 != 0xffffffff)) {
        plVar7 = (longlong *)((ulonglong)(uVar1 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
        plVar4 = (longlong *)*plVar7;
        if (plVar4 != (longlong *)plVar7[1]) {
          do {
            lVar2 = *plVar4;
            if ((((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
                 (*(char *)(lVar2 + 0x38) != '\0')) && (*(char *)(lVar2 + 0x39) != '\0')) ||
               (*(char *)(lVar2 + 0x40) != '\0')) {
              *(undefined1 *)(lVar2 + 0x41) = 1;
            }
            plVar4 = plVar4 + 1;
          } while (plVar4 != (longlong *)plVar7[1]);
        }
      }
      cVar3 = FUN_180077320(param_1,uVar1,'\x01');
      in_RAX = CONCAT71(extraout_var,cVar3);
      if (cVar3 != '\0') {
        return CONCAT71(extraout_var,1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_res18[0]);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_436A0  FUN_1800436a0  size=121 =====

undefined1 FUN_1800436a0(longlong param_1,char param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int local_res18 [2];
  undefined8 local_res20;
  
  local_res20 = param_4;
  iVar3 = 0;
  if (0 < param_3) {
    piVar4 = local_res18;
    local_res18[0] = param_3;
    do {
      uVar1 = piVar4[2];
      piVar4 = piVar4 + 2;
      if (param_2 != '\0') {
        FUN_1800770e0(param_1,uVar1);
      }
      cVar2 = FUN_180077320(param_1,uVar1,'\x01');
      if (cVar2 != '\0') {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_res18[0]);
  }
  return 0;
}



// ===== sub_43720  FUN_180043720  size=152 =====

void FUN_180043720(longlong param_1,uint param_2)

{
  if (param_2 != 0) {
    FUN_1800771e0(param_1,0);
  }
  if (param_2 != 4) {
    FUN_1800771e0(param_1,4);
  }
  if (param_2 != 1) {
    FUN_1800771e0(param_1,1);
  }
  FUN_1800771e0(param_1,6);
  FUN_1800771e0(param_1,7);
  FUN_1800771e0(param_1,8);
  if (param_2 != 9) {
    FUN_1800771e0(param_1,9);
  }
  FUN_180077060(param_1,param_2);
  FUN_180077320(param_1,param_2,'\x01');
  return;
}



// ===== sub_437C0  FUN_1800437c0  size=417 =====

int FUN_1800437c0(undefined8 *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  
  iVar1 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,8);
  iVar2 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,9);
  iVar3 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],8);
  iVar4 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],9);
  iVar6 = iVar2 - iVar4;
  iVar7 = iVar1 - iVar3;
  if ((iVar7 != 0) && (iVar6 != 0)) {
    dVar9 = sqrt((double)(iVar2 * iVar2 + iVar1 * iVar1));
    dVar10 = sqrt((double)(iVar6 * iVar6 + iVar7 * iVar7));
    fVar11 = (300.0 - (float)dVar9) / (float)dVar10;
    iVar6 = (int)((float)iVar6 * fVar11);
    iVar7 = (int)((float)iVar7 * fVar11);
  }
  iVar5 = (int)((float)iVar2 * param_2);
  iVar8 = (int)((float)-iVar1 * param_2);
  if (0 < iVar8 * iVar4 + iVar5 * iVar3) {
    iVar5 = -iVar5;
    iVar8 = -iVar8;
  }
  dVar9 = atan2((double)(int)(short)((short)iVar8 + ((short)iVar6 - (short)iVar2)),
                (double)(int)(short)((short)iVar5 + ((short)iVar7 - (short)iVar1)));
  iVar1 = (int)((dVar9 * 180.0) / 3.14);
  if ((short)iVar1 < 0) {
    iVar1 = CONCAT22((short)((uint)iVar1 >> 0x10),(short)iVar1 + 0x168);
  }
  return iVar1;
}



// ===== sub_43970  FUN_180043970  size=491 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180043970(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  longlong *plVar5;
  longlong lVar6;
  uint local_58 [16];
  longlong *local_18;
  
  local_18 = (longlong *)(DAT_1800b4020 ^ (ulonglong)local_58);
  local_58[0] = 3;
  local_58[1] = 0x300003d;
  local_58[2] = 3;
  local_58[3] = 0x300003e;
  local_58[4] = 3;
  local_58[5] = 0x3000040;
  local_58[6] = 3;
  local_58[7] = 0x3000046;
  local_58[8] = 3;
  local_58[9] = 0x3000047;
  local_58[10] = 3;
  local_58[0xb] = 0x3000048;
  local_58[0xc] = 3;
  local_58[0xd] = 0x3000058;
  local_58[0xe] = 3;
  local_58[0xf] = 0x300005b;
  lVar6 = 0;
  do {
    if (local_58[lVar6 * 2] == 3) {
      local_18 = (longlong *)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5);
      plVar5 = (longlong *)(ulonglong)(local_58[lVar6 * 2 + 1] & 0xffffff);
      if ((plVar5 < local_18) && (local_58[lVar6 * 2 + 1] != 0xffffffff)) {
        plVar5 = (longlong *)((longlong)plVar5 * 0x20 + *(longlong *)(param_1 + 0x60));
        local_18 = (longlong *)*plVar5;
        if (local_18 != (longlong *)plVar5[1]) {
          do {
            lVar2 = *local_18;
            if ((((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
                 (*(char *)(lVar2 + 0x38) != '\0')) && (*(char *)(lVar2 + 0x39) != '\0')) ||
               (*(char *)(lVar2 + 0x40) != '\0')) {
              *(undefined1 *)(lVar2 + 0x41) = 0;
              iVar1 = *(int *)(*local_18 + 0xc);
              if ((iVar1 == -1) || (*(int *)(param_1 + 0xf8) != iVar1)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              if ((iVar1 == -1) || (*(int *)(param_1 + 0xfc) != iVar1)) {
                bVar4 = false;
              }
              else {
                bVar4 = true;
              }
              if (bVar4 || bVar3) {
                iVar1 = *(int *)(*local_18 + 8);
                if ((iVar1 - 20000U < 50000) || (iVar1 - 80000U < 10000)) {
                  if (*(char *)(param_1 + 0x100) == '\0') {
                    *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
                  }
                  else {
LAB_180043b0e:
                    *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
                    *(undefined1 *)(param_1 + 0x100) = 0;
                  }
                }
                else if (iVar1 - 90000U < 10000) {
                  if (*(char *)(param_1 + 0x100) != '\0') goto LAB_180043b0e;
                  *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
                }
              }
            }
            local_18 = local_18 + 1;
          } while (local_18 != (longlong *)plVar5[1]);
        }
      }
    }
    lVar6 = lVar6 + 1;
    if (7 < lVar6) {
      return CONCAT71((int7)((ulonglong)local_18 >> 8),1);
    }
  } while( true );
}



// ===== sub_43B60  FUN_180043b60  size=1532 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180043b60(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined7 extraout_var;
  uint7 extraout_var_00;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStackY_248 [32];
  int local_218 [2];
  uint local_210;
  longlong local_208;
  int local_200;
  longlong local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  longlong local_1e0;
  longlong local_1d8 [2];
  uint local_1c8 [92];
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStackY_248;
  local_1c8[0] = 1;
  local_1c8[1] = 0x1000041;
  local_1c8[2] = 1;
  local_1c8[3] = 0x1000038;
  local_1c8[4] = 1;
  local_1c8[5] = 0x1000059;
  local_1c8[6] = 1;
  local_1c8[7] = 0x1000062;
  local_1c8[8] = 1;
  local_1c8[9] = 0x1000060;
  local_1c8[10] = 3;
  local_1c8[0xb] = 0x3000049;
  local_1c8[0xc] = 3;
  local_1c8[0xd] = 0x3000057;
  local_1c8[0xe] = 3;
  local_1c8[0xf] = 0x3000048;
  local_1c8[0x10] = 3;
  local_1c8[0x11] = 0x3000047;
  local_1c8[0x12] = 3;
  local_1c8[0x13] = 0x3000058;
  local_1c8[0x14] = 5;
  local_1c8[0x15] = 0x5000037;
  local_1c8[0x16] = 5;
  local_1c8[0x17] = 0x5000039;
  local_1c8[0x18] = 5;
  local_1c8[0x19] = 0x5000057;
  local_1c8[0x1a] = 5;
  local_1c8[0x1b] = 0x500004f;
  local_1c8[0x1c] = 5;
  local_1c8[0x1d] = 0x5000060;
  local_1c8[0x1e] = 2;
  local_1c8[0x1f] = 0x2000067;
  local_1c8[0x20] = 2;
  local_1c8[0x21] = 0x2000047;
  local_1c8[0x22] = 2;
  local_1c8[0x23] = 0x200005a;
  local_1c8[0x24] = 2;
  local_1c8[0x25] = 0x2000063;
  local_1c8[0x26] = 2;
  local_1c8[0x27] = 0x2000036;
  local_1c8[0x28] = 7;
  local_1c8[0x29] = 0x7000058;
  local_1c8[0x2a] = 7;
  local_1c8[0x2b] = 0x7000059;
  local_1c8[0x2c] = 7;
  local_1c8[0x2d] = 0x7000046;
  local_1c8[0x2e] = 7;
  local_1c8[0x2f] = 0x700005b;
  local_1c8[0x30] = 7;
  local_1c8[0x31] = 0x7000063;
  local_1c8[0x32] = 7;
  local_1c8[0x33] = 0x7000048;
  local_1c8[0x34] = 8;
  local_1c8[0x35] = 0x800003b;
  local_1c8[0x36] = 8;
  local_1c8[0x37] = 0x8000044;
  local_1c8[0x38] = 8;
  local_1c8[0x39] = 0x8000059;
  local_1c8[0x3a] = 8;
  local_1c8[0x3b] = 0x8000036;
  local_1c8[0x3c] = 8;
  local_1c8[0x3d] = 0x8000056;
  local_1c8[0x3e] = 8;
  local_1c8[0x3f] = 0x8000061;
  local_1c8[0x40] = 8;
  local_1c8[0x41] = 0x800005d;
  local_1c8[0x42] = 6;
  local_1c8[0x43] = 0x6000045;
  local_1c8[0x44] = 6;
  local_1c8[0x45] = 0x6000059;
  local_1c8[0x46] = 9;
  local_1c8[0x47] = 0x900004a;
  local_1c8[0x48] = 9;
  local_1c8[0x49] = 0x9000056;
  local_1c8[0x4a] = 9;
  local_1c8[0x4b] = 0x9000050;
  local_1c8[0x4c] = 9;
  local_1c8[0x4d] = 0x9000051;
  local_1c8[0x4e] = 10;
  local_1c8[0x4f] = 0xa000052;
  local_1c8[0x50] = 10;
  local_1c8[0x51] = 0xa000036;
  local_1c8[0x52] = 10;
  local_1c8[0x53] = 0xa000046;
  local_1c8[0x54] = 10;
  local_1c8[0x55] = 0xa000056;
  local_1c8[0x56] = 10;
  local_1c8[0x57] = 0xa000057;
  local_1c8[0x58] = 10;
  local_1c8[0x59] = 0xa00005e;
  local_1c8[0x5a] = 10;
  local_1c8[0x5b] = 0xa000045;
  local_208 = param_4;
  local_1e0 = param_1;
  local_200 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  uVar6 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  local_210 = (uint)uVar6;
  if (*(int *)(param_4 + 0xf8) != -1) {
    return uVar6 & 0xffffffffffffff00;
  }
  lVar9 = 0;
  do {
    if ((local_1c8[lVar9 * 2] == (uint)uVar6) &&
       (uVar1 = local_1c8[lVar9 * 2 + 1], uVar1 != 0xffffffff)) {
      iVar4 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
      if (iVar4 < 1) {
LAB_180043f38:
        iVar4 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x62);
        iVar8 = 0;
        if (0 < iVar4) {
          do {
            iVar5 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],iVar8 + 99)
            ;
            if (0 < iVar5) {
              uVar7 = 0xffffffff;
              local_218[0] = iVar5;
              FUN_180074d50(param_3 + 8,&local_1e8,local_218);
              if ((local_1e8 != *(longlong *)(param_3 + 0x10)) && (local_1e8 != -0x18)) {
                uVar7 = *(uint *)(local_1e8 + 0x24);
              }
              if (uVar7 == uVar1) goto LAB_180044064;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar4);
        }
        iVar4 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
        if ((iVar4 == 6) || (iVar4 == 9)) {
          iVar4 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x10f);
          if (0 < iVar4) {
            uVar7 = 0xffffffff;
            local_218[0] = iVar4;
            FUN_180074d50(param_3 + 8,local_1d8,local_218);
            if ((local_1d8[0] != *(longlong *)(param_3 + 0x10)) && (local_1d8[0] != -0x18)) {
              uVar7 = *(uint *)(local_1d8[0] + 0x24);
            }
            if (uVar7 != uVar1) goto LAB_180044011;
LAB_180044064:
            param_4 = local_208;
            goto LAB_180044069;
          }
LAB_180044011:
          iVar4 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x11b);
          if (0 < iVar4) {
            uVar7 = 0xffffffff;
            local_218[0] = iVar4;
            FUN_180074d50(param_3 + 8,&local_1f0,local_218);
            if ((local_1f0 != *(longlong *)(param_3 + 0x10)) && (local_1f0 != -0x18)) {
              uVar7 = *(uint *)(local_1f0 + 0x24);
            }
            if (uVar7 == uVar1) goto LAB_180044064;
          }
        }
      }
      else {
        uVar7 = 0xffffffff;
        local_218[0] = iVar4;
        FUN_180074d50(param_3 + 8,&local_1f8,local_218);
        if ((local_1f8 != *(longlong *)(param_3 + 0x10)) && (local_1f8 != -0x18)) {
          uVar7 = *(uint *)(local_1f8 + 0x24);
        }
        if (uVar7 != uVar1) goto LAB_180043f38;
LAB_180044069:
        bVar3 = FUN_1800765c0(param_3,uVar1);
        lVar2 = local_1e0;
        if (bVar3 == 1) {
          (**(code **)(**(longlong **)(local_1e0 + 8) + 0x28))
                    (*(longlong **)(local_1e0 + 8),&DAT_180096b20);
          if (local_200 == 7) {
            bVar3 = FUN_180077060(param_4,0x700003c);
            if (bVar3 == 1) {
              FUN_180077320(param_4,0x700003c,'\0');
              return CONCAT71(extraout_var,1);
            }
          }
          else if (local_200 == 10) {
            bVar3 = FUN_180077060(param_4,0xa000050);
            if (bVar3 == 1) {
              FUN_180077320(param_4,0xa000050,'\0');
              uVar6 = (ulonglong)extraout_var_00 << 8;
LAB_1800440e5:
              return CONCAT71((int7)(uVar6 >> 8),1);
            }
          }
          else {
            uVar6 = FUN_180044160(lVar2,local_200,param_2,param_4,5);
            if ((char)uVar6 == '\x01') goto LAB_1800440e5;
          }
        }
      }
      uVar6 = (ulonglong)local_210;
    }
    lVar9 = lVar9 + 1;
    if (0x2d < lVar9) {
      return uVar6 & 0xffffffffffffff00;
    }
    param_4 = local_208;
  } while( true );
}



// ===== sub_44160  FUN_180044160  size=1019 =====

ulonglong FUN_180044160(longlong param_1,int param_2,undefined8 *param_3,longlong param_4,
                       int param_5)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined7 extraout_var;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int local_78 [2];
  ulonglong local_70;
  int local_68;
  int local_64;
  uint *local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40 [3];
  
  iVar3 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,1);
  local_64 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,2);
  local_68 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,3);
  uVar6 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d);
  local_70 = (ulonglong)(int)uVar6;
  uVar7 = 0x180000000;
  switch(param_5) {
  case 0:
    lVar1 = *(longlong *)(param_1 + 0x10);
    break;
  case 1:
    lVar1 = *(longlong *)(param_1 + 0x10);
    break;
  case 2:
    lVar1 = *(longlong *)(param_1 + 0x10);
    break;
  case 3:
    lVar1 = *(longlong *)(param_1 + 0x10);
    break;
  case 4:
    lVar1 = *(longlong *)(param_1 + 0x10);
    break;
  case 5:
    lVar1 = *(longlong *)(param_1 + 0x10);
    break;
  default:
    goto switchD_18004420a_default;
  }
  uVar8 = 0;
  if (lVar1 != 0) {
    uVar7 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))();
    uVar8 = uVar7;
  }
  uVar6 = uVar7;
  if (uVar8 != 0) {
    uVar14 = 0;
    if ((*(char *)(uVar8 + 0x30) != '\0') &&
       (param_2 < (int)(*(longlong *)(uVar8 + 0x40) - *(longlong *)(uVar8 + 0x38) >> 5))) {
      lVar1 = *(longlong *)(uVar8 + 0x38);
      lVar9 = (longlong)param_2 * 0x20;
      lVar10 = *(longlong *)(lVar9 + 8 + lVar1);
      if (*(longlong *)(lVar9 + lVar1) != lVar10) {
        uVar14 = (uint)(lVar10 - *(longlong *)(lVar9 + lVar1) >> 2);
      }
    }
    local_60 = (uint *)0x0;
    if ((*(char *)(uVar8 + 0x30) != '\0') &&
       (param_2 < (int)(*(longlong *)(uVar8 + 0x40) - *(longlong *)(uVar8 + 0x38) >> 5))) {
      lVar1 = *(longlong *)(uVar8 + 0x38);
      lVar10 = (longlong)param_2 * 0x20;
      if (*(longlong *)(lVar10 + lVar1) != *(longlong *)(lVar10 + 8 + lVar1)) {
        local_60 = *(uint **)(lVar10 + lVar1);
      }
    }
    uVar13 = 0;
    uVar6 = local_70;
    if (uVar14 != 0) {
      puVar12 = local_60;
      do {
        if (param_5 == 3) {
          if (param_2 == 3) {
            if (((*puVar12 != 0x3000036) && (*puVar12 != 0x3000044)) ||
               ((double)iVar3 / (double)(local_64 + local_68) < 0.8)) goto LAB_180044379;
            goto LAB_180044507;
          }
          if (((param_2 != 2) || (*puVar12 != 0x2000065)) || (uVar6 != 9)) goto LAB_180044379;
        }
        else {
LAB_180044379:
          if (*puVar12 == 0x700004b) {
            iVar4 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x53);
            if (0 < iVar4) {
              local_78[0] = iVar4;
              FUN_180074d50(param_4 + 8,&local_48,local_78);
              if (((local_48 != *(longlong *)(param_4 + 0x10)) && (local_48 != -0x18)) &&
                 (*(int *)(local_48 + 0x24) == 0x700004c)) goto LAB_1800444f0;
            }
            iVar4 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x62);
            iVar11 = 0;
            if (0 < iVar4) {
              do {
                iVar5 = (**(code **)(*(longlong *)*param_3 + 0x38))
                                  ((longlong *)*param_3,iVar11 + 99);
                if (0 < iVar5) {
                  local_78[0] = iVar5;
                  FUN_180074d50(param_4 + 8,&local_58,local_78);
                  if (((local_58 != *(longlong *)(param_4 + 0x10)) && (local_58 != -0x18)) &&
                     (*(int *)(local_58 + 0x24) == 0x700004c)) goto LAB_1800444f0;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < iVar4);
            }
            iVar4 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x1d);
            if ((iVar4 == 6) || (iVar4 == 9)) {
              iVar4 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x10f);
              if (0 < iVar4) {
                local_78[0] = iVar4;
                FUN_180074d50(param_4 + 8,&local_50,local_78);
                if (((local_50 != *(longlong *)(param_4 + 0x10)) && (local_50 != -0x18)) &&
                   (*(int *)(local_50 + 0x24) == 0x700004c)) goto LAB_1800444f0;
              }
              iVar4 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x11b);
              if (0 < iVar4) {
                local_78[0] = iVar4;
                FUN_180074d50(param_4 + 8,local_40,local_78);
                if (((local_40[0] != *(longlong *)(param_4 + 0x10)) && (local_40[0] != -0x18)) &&
                   (*(int *)(local_40[0] + 0x24) == 0x700004c)) goto LAB_1800444f0;
              }
            }
          }
          else {
LAB_1800444f0:
            bVar2 = FUN_180077060(param_4,*puVar12);
            if (bVar2 == 1) {
              FUN_180077320(param_4,local_60[(int)uVar13],'\0');
              return CONCAT71(extraout_var,1);
            }
          }
LAB_180044507:
          uVar6 = local_70;
        }
        uVar13 = uVar13 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar13 < uVar14);
    }
  }
switchD_18004420a_default:
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_44580  FUN_180044580  size=412 =====

ulonglong FUN_180044580(longlong param_1,undefined8 *param_2,longlong param_3)

{
  longlong lVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined7 extraout_var;
  longlong lVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  
  plVar5 = (longlong *)(**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  iVar4 = (int)plVar5;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (plVar5 = (longlong *)
               (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                         (*(longlong **)(param_1 + 0x10),0x24), plVar5 != (longlong *)0x0)) {
    uVar10 = 0;
    uVar9 = 0;
    plVar6 = plVar5;
    if (((char)plVar5[6] != '\0') && (iVar4 < (int)(plVar5[8] - plVar5[7] >> 5))) {
      lVar1 = plVar5[7];
      lVar7 = (longlong)iVar4 * 0x20;
      plVar6 = *(longlong **)(lVar7 + 8 + lVar1);
      if (*(longlong **)(lVar7 + lVar1) != plVar6) {
        uVar9 = (uint)((longlong)plVar6 - *(longlong *)(lVar7 + lVar1) >> 2);
      }
    }
    puVar8 = (uint *)0x0;
    if (((char)plVar5[6] != '\0') &&
       (plVar6 = (longlong *)(plVar5[8] - plVar5[7] >> 5), iVar4 < (int)plVar6)) {
      lVar1 = plVar5[7];
      lVar7 = (longlong)iVar4 * 0x20;
      plVar6 = *(longlong **)(lVar7 + 8 + lVar1);
      if (*(longlong **)(lVar7 + lVar1) != plVar6) {
        puVar8 = *(uint **)(lVar7 + lVar1);
      }
    }
    plVar5 = plVar6;
    if (uVar9 != 0) {
      puVar11 = puVar8;
      do {
        bVar2 = false;
        plVar5 = (longlong *)(*(longlong *)(param_3 + 0x68) - *(longlong *)(param_3 + 0x60) >> 5);
        plVar6 = (longlong *)(ulonglong)(*puVar11 & 0xffffff);
        if ((plVar6 < plVar5) && (*puVar11 != 0xffffffff)) {
          plVar6 = (longlong *)((longlong)plVar6 * 0x20 + *(longlong *)(param_3 + 0x60));
          plVar5 = (longlong *)*plVar6;
          if (plVar5 != (longlong *)plVar6[1]) {
            do {
              lVar1 = *plVar5;
              bVar3 = 0;
              if ((((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
                   (*(char *)(lVar1 + 0x38) != '\0')) && (*(char *)(lVar1 + 0x39) != '\0')) ||
                 (*(char *)(lVar1 + 0x40) != '\0')) {
                *(undefined1 *)(lVar1 + 0x41) = 1;
                bVar3 = 1;
              }
              plVar5 = plVar5 + 1;
              bVar2 = (bool)(bVar2 | bVar3);
            } while (plVar5 != (longlong *)plVar6[1]);
            if (bVar2) {
              FUN_180077320(param_3,puVar8[(int)uVar10],'\0');
              return CONCAT71(extraout_var,1);
            }
          }
        }
        uVar10 = uVar10 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar10 < uVar9);
    }
  }
  return (ulonglong)plVar5 & 0xffffffffffffff00;
}



// ===== sub_44720  FUN_180044720  size=1947 =====

ulonglong FUN_180044720(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined7 extraout_var;
  longlong *plVar7;
  
  bVar3 = 0;
  uVar4 = FUN_180041c20(0x1000067,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((((((char)uVar4 == '\x01') ||
        (uVar4 = FUN_180041c20(0x200006a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar4 == '\x01')) ||
       (uVar4 = FUN_180041c20(0x5000062,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar4 == '\x01')) ||
      ((uVar4 = FUN_180041c20(0x3000060,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar4 == '\x01' ||
       (uVar4 = FUN_180041c20(0x6000064,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar4 == '\x01')))) ||
     (((uVar4 = FUN_180041c20(0x700006d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar4 == '\x01' ||
       ((uVar4 = FUN_180041c20(0x8000068,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar4 == '\x01' ||
        (uVar4 = FUN_180041c20(0x900005a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar4 == '\x01')))) ||
      (uVar4 = FUN_180041c20(0xa000064,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
      (char)uVar4 == '\x01')))) {
    uVar5 = FUN_180044580(param_1,param_2,param_4);
    plVar6 = *(longlong **)(param_4 + 0x60);
    bVar3 = (byte)uVar5;
    if ((*(longlong *)(param_4 + 0x68) - (longlong)plVar6 >> 5 != 0) &&
       (plVar7 = (longlong *)*plVar6, plVar7 != (longlong *)plVar6[1])) {
      do {
        lVar1 = *plVar7;
        if (((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar1 + 0x38) != '\0' && (*(char *)(lVar1 + 0x39) != '\0')))) ||
           (*(char *)(lVar1 + 0x40) != '\0')) {
          *(undefined1 *)(lVar1 + 0x41) = 1;
        }
        plVar7 = plVar7 + 1;
      } while (plVar7 != (longlong *)plVar6[1]);
    }
    FUN_180077320(param_4,0,'\x01');
  }
  uVar4 = FUN_180041c20(0x1000068,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((((((char)uVar4 == '\x01') ||
        (uVar4 = FUN_180041c20(0x200006b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar4 == '\x01')) ||
       (uVar4 = FUN_180041c20(0x5000063,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar4 == '\x01')) ||
      (((uVar4 = FUN_180041c20(0x3000061,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar4 == '\x01' ||
        (uVar4 = FUN_180041c20(0x6000065,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar4 == '\x01')) ||
       ((uVar4 = FUN_180041c20(0x700006e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar4 == '\x01' ||
        ((uVar4 = FUN_180041c20(0x8000069,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar4 == '\x01' ||
         (uVar4 = FUN_180041c20(0x900005b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar4 == '\x01')))))))) ||
     (uVar4 = FUN_180041c20(0xa000065,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
     (char)uVar4 == '\x01')) {
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((0x66 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar6 = *(longlong **)(lVar1 + 0xcc0), plVar6 != *(longlong **)(lVar1 + 0xcc8))) {
      do {
        lVar2 = *plVar6;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != *(longlong **)(lVar1 + 0xcc8));
    }
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((0x69 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar6 = *(longlong **)(lVar1 + 0xd20), plVar6 != *(longlong **)(lVar1 + 0xd28))) {
      do {
        lVar2 = *plVar6;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != *(longlong **)(lVar1 + 0xd28));
    }
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((0x61 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar6 = *(longlong **)(lVar1 + 0xc20), plVar6 != *(longlong **)(lVar1 + 0xc28))) {
      do {
        lVar2 = *plVar6;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != *(longlong **)(lVar1 + 0xc28));
    }
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((0x4e < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar6 = *(longlong **)(lVar1 + 0x9c0), plVar6 != *(longlong **)(lVar1 + 0x9c8))) {
      do {
        lVar2 = *plVar6;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != *(longlong **)(lVar1 + 0x9c8));
    }
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((0x60 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar6 = *(longlong **)(lVar1 + 0xc00), plVar6 != *(longlong **)(lVar1 + 0xc08))) {
      do {
        lVar2 = *plVar6;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != *(longlong **)(lVar1 + 0xc08));
    }
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((0x6c < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar6 = *(longlong **)(lVar1 + 0xd80), plVar6 != *(longlong **)(lVar1 + 0xd88))) {
      do {
        lVar2 = *plVar6;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != *(longlong **)(lVar1 + 0xd88));
    }
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((100 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar6 = *(longlong **)(lVar1 + 0xc80), plVar6 != *(longlong **)(lVar1 + 0xc88))) {
      do {
        lVar2 = *plVar6;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != *(longlong **)(lVar1 + 0xc88));
    }
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((99 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar6 = *(longlong **)(lVar1 + 0xc60), plVar6 != *(longlong **)(lVar1 + 0xc68))) {
      do {
        lVar2 = *plVar6;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != *(longlong **)(lVar1 + 0xc68));
    }
    FUN_180077320(param_4,0x1000066,'\x01');
    FUN_180077320(param_4,0x2000069,'\x01');
    FUN_180077320(param_4,0x5000061,'\x01');
    FUN_180077320(param_4,0x300004e,'\x01');
    FUN_180077320(param_4,0x6000060,'\x01');
    FUN_180077320(param_4,0x700006c,'\x01');
    FUN_180077320(param_4,0x8000064,'\x01');
    FUN_180077320(param_4,0xa000063,'\x01');
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((10 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar6 = *(longlong **)(lVar1 + 0x140), plVar6 != *(longlong **)(lVar1 + 0x148))) {
      do {
        lVar2 = *plVar6;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != *(longlong **)(lVar1 + 0x148));
    }
    FUN_180077320(param_4,10,'\x01');
    uVar5 = CONCAT71(extraout_var,1);
  }
  else {
    uVar5 = (ulonglong)bVar3;
  }
  return uVar5;
}



// ===== sub_44EC0  FUN_180044ec0  size=161 =====

void FUN_180044ec0(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 2;
  puVar3 = (undefined4 *)(param_1 + 4);
  do {
    if (puVar3 == param_2) {
      return;
    }
    uVar6 = 0x7fff;
    uVar4 = rand();
    uVar4 = uVar4 & 0x7fff;
    if (0x7fff < uVar7) {
      do {
        if (uVar6 == 0xffffffff) break;
        uVar5 = rand();
        uVar6 = uVar6 << 0xf | 0x7fff;
        uVar4 = uVar5 & 0x7fff | uVar4 << 0xf;
      } while (uVar6 < uVar7);
    }
    uVar1 = *puVar3;
    uVar2 = (ulonglong)uVar7;
    uVar7 = uVar7 + 1;
    *puVar3 = *(undefined4 *)(param_1 + ((ulonglong)uVar4 % uVar2) * 4);
    *(undefined4 *)(param_1 + ((ulonglong)uVar4 % uVar2) * 4) = uVar1;
    puVar3 = puVar3 + 1;
  } while( true );
}



// ===== sub_44F70  FUN_180044f70  size=462 =====

undefined8 * FUN_180044f70(undefined4 param_1)

{
  undefined8 *puVar1;
  
  switch(param_1) {
  case 1:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooserBladeMaster::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 2:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooserKungFuFighter::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 3:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooserForceMaster::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  default:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooser::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 5:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooserDestroyer::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 6:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooserSummoner::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 7:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooserAssassin::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 8:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooserSwordMaster::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 9:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooserWarlock::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 10:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionChooserSoulFighter::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
  }
  return (undefined8 *)0x0;
}



// ===== sub_45170  FUN_180045170  size=4609 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_180045170(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined8 uVar20;
  longlong lVar21;
  undefined1 auStack_258 [32];
  longlong local_238;
  undefined4 local_230;
  char local_228;
  char local_227;
  char local_226;
  uint local_224;
  char local_220;
  char local_21f;
  int local_21c;
  longlong *local_218;
  int local_210;
  undefined8 *local_208;
  int local_200;
  longlong local_1f8;
  longlong local_1f0;
  uint local_1e8 [64];
  uint local_e8 [36];
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStack_258;
  local_218 = param_1;
  local_208 = param_2;
  local_1f8 = param_3;
  local_1f0 = param_4;
  local_210 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  local_21c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  local_226 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x104,0);
  cVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x52);
  if (cVar5 == '\x01') {
    (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180096bd0);
LAB_180045218:
    FUN_1800424f0(param_4);
    return '\x01';
  }
  if ((param_1[2] != 0) &&
     (cVar5 = (**(code **)(*(longlong *)param_1[2] + 0x30))((longlong *)param_1[2],2), cVar5 != '\0'
     )) goto LAB_180045218;
  local_224 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  uVar10 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
  uVar11 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
  cVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x4b);
  iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  cVar6 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  cVar7 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  local_228 = (**(code **)(*(longlong *)*local_208 + 0x30))((longlong *)*local_208,0x2c);
  plVar16 = (longlong *)local_218[1];
  local_230 = (**(code **)(*(longlong *)local_218[2] + 0x38))((longlong *)local_218[2],0xe);
  puVar18 = &DAT_180096c28;
  if (cVar5 != '\0') {
    puVar18 = &DAT_180096c18;
  }
  local_238._0_4_ = uVar11;
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Character Status] %s <%i, %i> <TIME TICK:%i>",puVar18,uVar10);
  plVar2 = local_218;
  plVar16 = (longlong *)local_218[1];
  uVar10 = (**(code **)(*(longlong *)local_218[2] + 0x38))((longlong *)local_218[2],0xe);
  puVar18 = &DAT_180096b18;
  if (0 < iVar12) {
    puVar18 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Character Status] LINK: %s <TIME TICK:%i>",puVar18,uVar10);
  plVar16 = (longlong *)plVar2[1];
  uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
  puVar18 = &DAT_180096b18;
  if (cVar6 != '\0') {
    puVar18 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Character Status] DOWN: %s <TIME TICK:%i>",puVar18,uVar10);
  plVar16 = (longlong *)plVar2[1];
  uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
  puVar18 = &DAT_180096b18;
  if (cVar7 != '\0') {
    puVar18 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Character Status] STUN: %s <TIME TICK:%i>",puVar18,uVar10);
  plVar16 = (longlong *)plVar2[1];
  uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
  puVar18 = &DAT_180096b18;
  if (local_228 != '\0') {
    puVar18 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Character Status] KNEEL: %s <TIME TICK:%i>",puVar18,uVar10);
  puVar3 = local_208;
  uVar10 = (**(code **)(*(longlong *)local_208[1] + 0x38))((longlong *)local_208[1],8);
  uVar11 = (**(code **)(*(longlong *)puVar3[1] + 0x38))((longlong *)puVar3[1],9);
  cVar5 = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x4b);
  iVar12 = (**(code **)(*(longlong *)puVar3[1] + 0x38))((longlong *)puVar3[1],0x26);
  cVar6 = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x2d);
  cVar7 = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x2b);
  local_228 = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x2c);
  local_21f = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x2f);
  local_220 = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x30);
  local_227 = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x31);
  plVar16 = (longlong *)local_218[1];
  local_230 = (**(code **)(*(longlong *)local_218[2] + 0x38))((longlong *)local_218[2],0xe);
  puVar18 = &DAT_180096c28;
  if (cVar5 != '\0') {
    puVar18 = &DAT_180096c18;
  }
  local_238._0_4_ = uVar11;
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Target Status] %s <%i, %i> <TIME TICK:%i>",puVar18,uVar10);
  plVar2 = local_218;
  plVar16 = (longlong *)local_218[1];
  uVar10 = (**(code **)(*(longlong *)local_218[2] + 0x38))((longlong *)local_218[2],0xe);
  puVar18 = &DAT_180096b18;
  puVar19 = &DAT_180096b18;
  if (0 < iVar12) {
    puVar19 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Target Status] LINK: %s <TIME TICK:%i>",puVar19,uVar10);
  plVar16 = (longlong *)plVar2[1];
  uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
  puVar19 = &DAT_180096b18;
  if (cVar6 != '\0') {
    puVar19 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Target Status] DOWN: %s <TIME TICK:%i>",puVar19,uVar10);
  plVar16 = (longlong *)plVar2[1];
  uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
  puVar19 = &DAT_180096b18;
  if (cVar7 != '\0') {
    puVar19 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Target Status] STUN: %s <TIME TICK:%i>",puVar19,uVar10);
  plVar16 = (longlong *)plVar2[1];
  uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
  puVar19 = &DAT_180096b18;
  if (local_228 != '\0') {
    puVar19 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Target Status] KNEEL: %s <TIME TICK:%i>",puVar19,uVar10);
  plVar16 = (longlong *)plVar2[1];
  uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
  puVar19 = &DAT_180096b18;
  if (local_21f != '\0') {
    puVar19 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Target Status] AIR01: %s <TIME TICK:%i>",puVar19,uVar10);
  plVar16 = (longlong *)plVar2[1];
  uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
  puVar19 = &DAT_180096b18;
  if (local_220 != '\0') {
    puVar19 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Target Status] AIR02: %s <TIME TICK:%i>",puVar19,uVar10);
  plVar16 = (longlong *)plVar2[1];
  uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
  if (local_227 != '\0') {
    puVar18 = &DAT_180096b10;
  }
  (**(code **)(*plVar16 + 0x28))
            (plVar16,L"[CURRENT Target Status] AIR03: %s <TIME TICK:%i>",puVar18,uVar10);
  lVar4 = local_1f0;
  lVar21 = local_1f8;
  puVar3 = local_208;
  uVar13 = FUN_180044720((longlong)plVar2,local_208,local_1f8,local_1f0);
  if ((char)uVar13 != '\0') {
    plVar16 = (longlong *)plVar2[1];
    uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
    lVar21 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    uVar14 = 0;
    if ((lVar21 == 0) || (*(uint *)(lVar4 + 0xfc) == 0xffffffff)) {
      uVar20 = 0;
    }
    else {
      uVar20 = *(undefined8 *)(lVar21 + (ulonglong)(*(uint *)(lVar4 + 0xfc) & 0xffffff) * 8);
    }
    lVar21 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar21 != 0) && (*(uint *)(lVar4 + 0xf8) != 0xffffffff)) {
      uVar14 = *(undefined8 *)(lVar21 + (ulonglong)(*(uint *)(lVar4 + 0xf8) & 0xffffff) * 8);
    }
    local_238 = CONCAT44(local_238._4_4_,uVar10);
    (**(code **)(*plVar16 + 0x28))
              (plVar16,L"[DefendDeadlyAttackRule] Selected Skill: %s, Move: %s <TIME TICK:%i>",
               uVar14,uVar20);
    return '\x01';
  }
  uVar14 = FUN_180048290((longlong)plVar2,puVar3,lVar21,lVar4);
  if ((char)uVar14 != '\0') {
    plVar16 = (longlong *)plVar2[1];
    uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
    lVar21 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    uVar14 = 0;
    if ((lVar21 == 0) || (*(uint *)(lVar4 + 0xfc) == 0xffffffff)) {
      uVar20 = 0;
    }
    else {
      uVar20 = *(undefined8 *)(lVar21 + (ulonglong)(*(uint *)(lVar4 + 0xfc) & 0xffffff) * 8);
    }
    lVar21 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar21 != 0) && (*(uint *)(lVar4 + 0xf8) != 0xffffffff)) {
      uVar14 = *(undefined8 *)(lVar21 + (ulonglong)(*(uint *)(lVar4 + 0xf8) & 0xffffff) * 8);
    }
    local_238 = CONCAT44(local_238._4_4_,uVar10);
    (**(code **)(*plVar16 + 0x28))
              (plVar16,L"[RunCatchingSkill] Selected Skill: %s, Move: %s <TIME TICK:%i>",uVar14,
               uVar20);
LAB_180045833:
    FUN_1800424f0(lVar4);
    return '\x01';
  }
  local_238 = lVar4;
  cVar5 = (**(code **)(*plVar2 + 0x88))(plVar2,0,puVar3,lVar21);
  lVar17 = 0;
  if (cVar5 != '\0') {
    plVar16 = (longlong *)plVar2[1];
    uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe,0xffffffff);
    lVar15 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar15 == 0) || (*(uint *)(lVar4 + 0xfc) == 0xffffffff)) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined8 *)(lVar15 + (ulonglong)(*(uint *)(lVar4 + 0xfc) & 0xffffff) * 8);
    }
    lVar15 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar15 == 0) || (*(uint *)(lVar4 + 0xf8) == 0xffffffff)) {
      uVar20 = 0;
    }
    else {
      uVar20 = *(undefined8 *)(lVar15 + (ulonglong)(*(uint *)(lVar4 + 0xf8) & 0xffffff) * 8);
    }
    local_238 = CONCAT44(local_238._4_4_,uVar10);
    (**(code **)(*plVar16 + 0x28))
              (plVar16,L"[EscapeManagementRule] Selected Skill: %s, Move: %s <TIME TICK:%i>",uVar20,
               uVar14);
  }
  cVar5 = (**(code **)(*plVar2 + 200))(plVar2,puVar3,lVar21,lVar4);
  if (cVar5 == '\x01') {
    plVar16 = (longlong *)plVar2[1];
    uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
    lVar21 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar21 == 0) || (*(uint *)(lVar4 + 0xfc) == 0xffffffff)) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined8 *)(lVar21 + (ulonglong)(*(uint *)(lVar4 + 0xfc) & 0xffffff) * 8);
    }
    lVar21 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar21 != 0) && (*(uint *)(lVar4 + 0xf8) != 0xffffffff)) {
      lVar17 = *(longlong *)(lVar21 + (ulonglong)(*(uint *)(lVar4 + 0xf8) & 0xffffff) * 8);
    }
    local_238 = CONCAT44(local_238._4_4_,uVar10);
    (**(code **)(*plVar16 + 0x28))
              (plVar16,L"[RunActionFlash] Selected Skill: %s, Move: %s <TIME TICK:%i>",lVar17,uVar14
              );
    return '\x01';
  }
  cVar5 = (**(code **)(*plVar2 + 0xd0))(plVar2,puVar3,lVar21,lVar4);
  if (cVar5 == '\x01') {
    plVar16 = (longlong *)plVar2[1];
    uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
    lVar21 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar21 == 0) || (*(uint *)(lVar4 + 0xfc) == 0xffffffff)) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined8 *)(lVar21 + (ulonglong)(*(uint *)(lVar4 + 0xfc) & 0xffffff) * 8);
    }
    lVar21 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar21 != 0) && (*(uint *)(lVar4 + 0xf8) != 0xffffffff)) {
      lVar17 = *(longlong *)(lVar21 + (ulonglong)(*(uint *)(lVar4 + 0xf8) & 0xffffff) * 8);
    }
    local_238 = CONCAT44(local_238._4_4_,uVar10);
    (**(code **)(*plVar16 + 0x28))
              (plVar16,L"[RunActionHide] Selected Skill: %s, Move: %s <TIME TICK:%i>",lVar17,uVar14)
    ;
    return '\x01';
  }
  local_238 = lVar4;
  cVar5 = (**(code **)(*plVar2 + 0x90))(plVar2,0,puVar3,lVar21);
  uVar1 = local_224;
  if (cVar5 == '\0') {
    if (((local_224 == 1) || (local_224 == 8)) &&
       (cVar5 = (**(code **)(*plVar2 + 0xc0))(plVar2,puVar3,lVar21,lVar4), cVar5 != '\0')) {
      return '\x01';
    }
  }
  else {
    if (((local_224 == 1) || (local_224 == 8)) &&
       (cVar5 = (**(code **)(*plVar2 + 0xc0))(plVar2,puVar3,lVar21,lVar4), cVar5 != '\0')) {
      return '\x01';
    }
    plVar16 = (longlong *)plVar2[1];
    uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
    lVar15 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar15 == 0) || (*(uint *)(lVar4 + 0xfc) == 0xffffffff)) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined8 *)(lVar15 + (ulonglong)(*(uint *)(lVar4 + 0xfc) & 0xffffff) * 8);
    }
    lVar15 = *(longlong *)(*(longlong *)(lVar4 + 0xe8) + 0xe0);
    if ((lVar15 == 0) || (*(uint *)(lVar4 + 0xf8) == 0xffffffff)) {
      uVar20 = 0;
    }
    else {
      uVar20 = *(undefined8 *)(lVar15 + (ulonglong)(*(uint *)(lVar4 + 0xf8) & 0xffffff) * 8);
    }
    local_238 = CONCAT44(local_238._4_4_,uVar10);
    (**(code **)(*plVar16 + 0x28))
              (plVar16,L"[DefensiveRule] Selected Skill: %s, Move: %s <TIME TICK:%i>",uVar20,uVar14)
    ;
    if (uVar1 == 9) {
      return '\x01';
    }
  }
  if ((plVar2[2] != 0) &&
     (cVar5 = (**(code **)(*(longlong *)plVar2[2] + 0x30))((longlong *)plVar2[2],0x16),
     cVar5 == '\x01')) {
    return '\x01';
  }
  local_200 = 0;
  if ((plVar2[2] != 0) &&
     ((**(code **)(*(longlong *)plVar2[2] + 0x20))((longlong *)plVar2[2],0), local_200 == 4))
  goto LAB_180045833;
  cVar5 = '\0';
  uVar10 = (**(code **)(*(longlong *)puVar3[1] + 0x38))((longlong *)puVar3[1],0xf4);
  local_208 = (undefined8 *)CONCAT44(local_208._4_4_,uVar10);
  uVar10 = (**(code **)(*(longlong *)puVar3[1] + 0x38))((longlong *)puVar3[1],0xf5);
  local_218 = (longlong *)CONCAT44(local_218._4_4_,uVar10);
  if (((uVar1 == 6) && (local_226 == '\x01')) && (bVar8 = FUN_180077060(lVar4,6), bVar8 != 0)) {
    FUN_180077320(lVar4,6,'\0');
  }
  FUN_1800424f0(lVar4);
  iVar12 = (**(code **)(*(longlong *)*puVar3 + 0x38))((longlong *)*puVar3,0x1d);
  if ((iVar12 == 1) ||
     (iVar12 = (**(code **)(*(longlong *)*puVar3 + 0x38))((longlong *)*puVar3,0x1d), iVar12 == 8)) {
    return '\0';
  }
  iVar12 = (**(code **)(*(longlong *)*puVar3 + 0x38))((longlong *)*puVar3,0x53);
  local_224 = -1;
  if ((0 < iVar12) && (lVar15 = FUN_180073480(lVar4,iVar12), lVar15 != 0)) {
    local_224 = *(int *)(lVar15 + 0xc);
  }
  (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x43);
  local_1e8[0] = 3;
  local_1e8[0x3a] = 0;
  local_1e8[0x3b] = 0;
  local_1e8[0x3c] = 0;
  local_1e8[0x3d] = 0;
  local_1e8[1] = 0x300005e;
  local_1e8[2] = 3;
  local_1e8[3] = 0x3000054;
  local_1e8[4] = 3;
  local_1e8[5] = 0x3000055;
  local_1e8[6] = 3;
  local_1e8[7] = 0x300005c;
  local_1e8[8] = 3;
  local_1e8[9] = 0x300003c;
  local_1e8[10] = 5;
  local_1e8[0xb] = 0x5000053;
  local_1e8[0xc] = 5;
  local_1e8[0xd] = 0x500005f;
  local_1e8[0xe] = 2;
  local_1e8[0xf] = 0x2000041;
  local_1e8[0x10] = 2;
  local_1e8[0x11] = 0x2000050;
  local_1e8[0x12] = 2;
  local_1e8[0x13] = 0x200004f;
  local_1e8[0x14] = 6;
  local_1e8[0x15] = 0x6000041;
  local_1e8[0x16] = 6;
  local_1e8[0x17] = 0x6000062;
  local_1e8[0x18] = 6;
  local_1e8[0x19] = 0x6000043;
  local_1e8[0x1a] = 7;
  local_1e8[0x1b] = 0x7000037;
  local_1e8[0x1c] = 7;
  local_1e8[0x1d] = 0x7000068;
  local_1e8[0x1e] = 7;
  local_1e8[0x1f] = 0x7000057;
  local_1e8[0x20] = 7;
  local_1e8[0x21] = 0x7000067;
  local_1e8[0x22] = 7;
  local_1e8[0x23] = 0x700006a;
  local_1e8[0x24] = 10;
  local_1e8[0x25] = 0xa000060;
  local_1e8[0x26] = 10;
  local_1e8[0x27] = 0xa000037;
  local_1e8[0x28] = 10;
  local_1e8[0x29] = 0xa00003b;
  local_1e8[0x2a] = 10;
  local_1e8[0x2b] = 0xa000047;
  local_1e8[0x2c] = 10;
  local_1e8[0x2d] = 0xa00005c;
  local_1e8[0x2e] = 9;
  local_1e8[0x2f] = 0x9000055;
  local_1e8[0x30] = 9;
  local_1e8[0x31] = 0x9000039;
  local_1e8[0x32] = 9;
  local_1e8[0x33] = 0x9000037;
  local_1e8[0x34] = 9;
  local_1e8[0x35] = 0x9000057;
  local_1e8[0x36] = 9;
  local_1e8[0x37] = 0x9000047;
  local_1e8[0x38] = 9;
  local_1e8[0x39] = 0x9000059;
  local_e8[0] = 3;
  local_e8[1] = 0x3000048;
  local_e8[2] = 3;
  local_e8[3] = 0x3000058;
  local_e8[4] = 3;
  local_e8[5] = 0x3000046;
  local_e8[6] = 3;
  local_e8[7] = 0x3000040;
  local_e8[8] = 5;
  local_e8[9] = 0x500004a;
  local_e8[10] = 2;
  local_e8[0xb] = 0x200003e;
  local_e8[0xc] = 6;
  local_e8[0xd] = 0x6000041;
  local_e8[0xe] = 6;
  local_e8[0xf] = 0x6000043;
  local_e8[0x10] = 6;
  local_e8[0x11] = 0x6000056;
  local_e8[0x12] = 7;
  local_e8[0x13] = 0x700004a;
  local_e8[0x14] = 7;
  local_e8[0x15] = 0x700003e;
  local_e8[0x16] = 10;
  local_e8[0x17] = 0xa00003a;
  local_e8[0x18] = 10;
  local_e8[0x19] = 0xa000055;
  local_e8[0x1a] = 10;
  local_e8[0x1b] = 0xa000056;
  local_e8[0x1c] = 10;
  local_e8[0x1d] = 0xa00005e;
  local_e8[0x1e] = 9;
  local_e8[0x1f] = 0x9000050;
  local_e8[0x20] = 9;
  local_e8[0x21] = 0x900003a;
  local_e8[0x22] = 0;
  local_e8[0x23] = 0;
  bVar9 = FUN_180041a20((longlong *)puVar3[1],(longlong *)*puVar3);
  if (bVar9) {
    if (local_210 == 7) {
      if (0x29 < local_21c) goto LAB_180045fb9;
      lVar21 = 0;
      do {
        if (uVar1 == local_1e8[lVar21 * 2]) {
          cVar5 = FUN_180077320(lVar4,local_1e8[lVar21 * 2 + 1],'\0');
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 < 0x1f);
    }
    else {
      lVar21 = 0;
      do {
        if (uVar1 == local_1e8[lVar21 * 2]) {
          cVar5 = FUN_180077320(lVar4,local_1e8[lVar21 * 2 + 1],'\0');
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 < 0x1f);
    }
    lVar21 = local_1f8;
  }
LAB_180045fb9:
  bVar9 = FUN_180041820((longlong *)puVar3[1],(longlong *)*puVar3);
  if (bVar9) {
    lVar21 = 0;
    do {
      if (uVar1 == local_1e8[lVar21 * 2]) {
        cVar5 = FUN_180077320(lVar4,local_1e8[lVar21 * 2 + 1],'\0');
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 < 0x1f);
    do {
      if (uVar1 == local_e8[lVar17 * 2]) {
        cVar5 = FUN_180077320(lVar4,local_e8[lVar17 * 2 + 1],'\0');
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 < 0x12);
  }
  else {
    cVar6 = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x58);
    if (cVar6 != '\x01') {
LAB_1800460c5:
      bVar9 = false;
      if (uVar1 == 9) {
        cVar5 = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x4e,0);
        local_21c = (**(code **)(*(longlong *)puVar3[1] + 0x38))((longlong *)puVar3[1],0x4f);
        if (cVar5 == '\x01') {
          (**(code **)(*(longlong *)plVar2[1] + 0x28))
                    ((longlong *)plVar2[1],&DAT_1800974d8,local_21c);
          if (local_21c < 0xc9) {
            bVar9 = true;
          }
        }
      }
      local_238 = lVar4;
      cVar5 = (**(code **)(*plVar2 + 0x98))(plVar2,0);
      if (cVar5 != '\0') {
        plVar16 = (longlong *)plVar2[1];
        uVar10 = (**(code **)(*(longlong *)plVar2[2] + 0x38))((longlong *)plVar2[2],0xe);
        local_238 = CONCAT44(local_238._4_4_,uVar10);
        (**(code **)(*plVar16 + 0x28))
                  (plVar16,L"[EscapeManagementRule] Selected Skill: %s, Move: %s <TIME TICK:%i>");
      }
      cVar5 = (**(code **)(*(longlong *)puVar3[1] + 0x30))((longlong *)puVar3[1],0x40);
      if ((((cVar5 != '\x01') && ((int)local_208 < 1000)) && ((int)local_218 < 1000)) || (bVar9)) {
        cVar5 = (**(code **)(*plVar2 + 0xc0))(plVar2,puVar3,lVar21,lVar4);
        if (cVar5 == '\0') {
          cVar5 = (**(code **)(*plVar2 + 0xa0))(plVar2,puVar3,lVar21,lVar4);
          if (cVar5 == '\x01') {
            return '\x01';
          }
          return cVar5;
        }
      }
      else {
        iVar12 = (**(code **)(*(longlong *)puVar3[1] + 0x38))((longlong *)puVar3[1],0x1d);
        if (iVar12 == 8) {
          lVar21 = *(longlong *)(lVar4 + 0x60);
          bVar9 = false;
          if ((9 < (ulonglong)(*(longlong *)(lVar4 + 0x68) - lVar21 >> 5)) &&
             (plVar16 = *(longlong **)(lVar21 + 0x120), plVar16 != *(longlong **)(lVar21 + 0x128)))
          {
            do {
              lVar17 = *plVar16;
              bVar8 = 0;
              if (((*(char *)(*(longlong *)(lVar17 + 0x48) + 0xc) != '\0') &&
                  ((*(char *)(lVar17 + 0x38) != '\0' && (*(char *)(lVar17 + 0x39) != '\0')))) ||
                 (*(char *)(lVar17 + 0x40) != '\0')) {
                *(undefined1 *)(lVar17 + 0x41) = 1;
                bVar8 = 1;
              }
              plVar16 = plVar16 + 1;
              bVar9 = (bool)(bVar9 | bVar8);
            } while (plVar16 != *(longlong **)(lVar21 + 0x128));
            if (bVar9) {
              FUN_180077320(lVar4,9,'\x01');
            }
          }
        }
        iVar12 = (**(code **)(*(longlong *)*puVar3 + 0x38))((longlong *)*puVar3,0x1d);
        if (((iVar12 == 10) &&
            (iVar12 = (**(code **)(*(longlong *)puVar3[1] + 0x38))((longlong *)puVar3[1],0x1d),
            iVar12 == 6)) && (bVar8 = FUN_180077060(lVar4,9), bVar8 == 1)) {
          FUN_180077320(lVar4,9,'\x01');
        }
      }
      return '\x01';
    }
    if (local_210 == 7) {
      if (0x29 < local_21c) goto LAB_1800460c5;
      do {
        if (uVar1 == local_1e8[lVar17 * 2]) {
          cVar5 = FUN_180077320(lVar4,local_1e8[lVar17 * 2 + 1],'\0');
        }
        lVar17 = lVar17 + 1;
      } while (lVar17 < 0x1f);
    }
    else {
      do {
        if (uVar1 == local_1e8[lVar17 * 2]) {
          cVar5 = FUN_180077320(lVar4,local_1e8[lVar17 * 2 + 1],'\0');
        }
        lVar17 = lVar17 + 1;
      } while (lVar17 < 0x1f);
    }
  }
  if ((cVar5 == '\0') &&
     ((((local_224 == 0x500003c || (local_224 == 0x500004f)) || (local_224 == 0x5000052)) ||
      (local_224 == 0x5000058)))) {
    FUN_180077320(lVar4,0xb,'\0');
  }
  return '\x01';
}



// ===== sub_46380  FUN_180046380  size=1601 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180046380(longlong param_1,int param_2,undefined8 *param_3,longlong param_4,
                       longlong param_5)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint *puVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  double dVar20;
  undefined1 auStackY_148 [32];
  int iVar21;
  uint local_110 [2];
  char local_108;
  int local_104;
  uint local_100;
  int local_fc;
  uint local_f8;
  longlong local_f0;
  longlong local_e8;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  longlong local_c8;
  longlong local_c0;
  uint local_b8 [12];
  uint local_88;
  undefined1 local_84 [44];
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStackY_148;
  local_e8 = param_5;
  local_f0 = param_1;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (uVar10 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                         (*(longlong **)(param_1 + 0x10),6,1), (char)uVar10 == '\0')) {
    return uVar10;
  }
  uVar17 = (uint)(param_2 == 0);
  local_f8 = uVar17;
  uVar10 = FUN_1800416e0((longlong *)param_3[param_2]);
  if ((int)uVar10 == 0) {
    return uVar10;
  }
  local_fc = (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0x1d);
  local_104 = (**(code **)(*(longlong *)param_3[(int)uVar17] + 0x38))
                        ((longlong *)param_3[(int)uVar17],0x1d);
  local_d0 = (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0x44);
  local_d4 = (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0x26);
  cVar4 = (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0x2d);
  cVar5 = (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0x2b);
  cVar6 = (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0x2c);
  local_108 = (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0x42)
  ;
  local_e0 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,1,0);
  local_d8 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,2,0);
  local_dc = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,3,0);
  iVar8 = (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0x26,0);
  uVar9 = (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0x27,0);
  local_100 = uVar9 & 0xffffff00;
  if (iVar8 == 2) {
    local_100 = (uint)(uVar9 == 1);
  }
  memset(local_b8 + 1,0,0x28);
  local_b8[0] = (**(code **)(*(longlong *)param_3[(int)uVar17] + 0x38))
                          ((longlong *)param_3[(int)uVar17],0x10f,0);
  local_b8[1] = (**(code **)(*(longlong *)param_3[(int)uVar17] + 0x38))
                          ((longlong *)param_3[(int)uVar17],0x11b,0);
  local_b8[2] = (**(code **)(*(longlong *)param_3[(int)uVar17] + 0x38))
                          ((longlong *)param_3[(int)uVar17],0x53);
  iVar8 = 0;
  puVar14 = local_b8 + 3;
  do {
    uVar9 = (**(code **)(*(longlong *)param_3[(int)uVar17] + 0x38))
                      ((longlong *)param_3[(int)uVar17],iVar8 + 99,0);
    iVar8 = iVar8 + 1;
    *puVar14 = uVar9;
    puVar14 = puVar14 + 1;
  } while (iVar8 < 8);
  local_88 = 0;
  memset(local_84,0,0x28);
  lVar19 = 0xb;
  lVar13 = 0;
  lVar18 = 0xb;
  do {
    uVar17 = *(uint *)((longlong)local_b8 + lVar13);
    uVar10 = (ulonglong)uVar17;
    if (0 < (int)uVar17) {
      local_110[0] = uVar17;
      FUN_180074d50(param_4 + 8,&local_c8,(long *)local_110);
      if ((local_c8 != *(longlong *)(param_4 + 0x10)) && (local_c8 != -0x18)) {
        uVar10 = 0;
        local_110[0] = uVar17;
        FUN_180074d50(param_4 + 8,&local_c0,(long *)local_110);
        if (local_c0 != *(longlong *)(param_4 + 0x10)) {
          uVar10 = local_c0 + 0x18;
        }
        *(undefined4 *)((longlong)local_b8 + lVar13 + 0x30) = *(undefined4 *)(uVar10 + 0xc);
      }
    }
    lVar13 = lVar13 + 4;
    lVar18 = lVar18 + -1;
  } while (lVar18 != 0);
  local_f8 = (**(code **)(*(longlong *)param_3[(int)local_f8] + 0x38))();
  lVar13 = 0;
  do {
    if (0 < (int)local_b8[lVar13]) break;
    lVar13 = lVar13 + 1;
  } while (lVar13 < 0xb);
  lVar13 = 0;
  if (*(longlong *)(local_f0 + 0x10) != 0) {
    lVar13 = (**(code **)(**(longlong **)(local_f0 + 0x10) + 0x40))();
  }
  lVar18 = 0;
  iVar8 = 0;
  if (lVar13 != 0) {
    iVar8 = 0;
    if (*(char *)(lVar13 + 0x30) != '\0') {
      iVar8 = 0;
      if (local_104 < (int)(*(longlong *)(lVar13 + 0x40) - *(longlong *)(lVar13 + 0x38) >> 5)) {
        lVar1 = *(longlong *)(lVar13 + 0x38);
        lVar15 = (longlong)local_104 * 0x20;
        lVar16 = *(longlong *)(lVar15 + 8 + lVar1);
        iVar8 = 0;
        if (*(longlong *)(lVar15 + lVar1) != lVar16) {
          iVar8 = (int)(lVar16 - *(longlong *)(lVar15 + lVar1) >> 2);
        }
      }
    }
    if ((*(char *)(lVar13 + 0x30) != '\0') &&
       (local_104 < (int)(*(longlong *)(lVar13 + 0x40) - *(longlong *)(lVar13 + 0x38) >> 5))) {
      lVar1 = *(longlong *)(lVar13 + 0x38);
      lVar16 = (longlong)local_104 * 0x20;
      if (*(longlong *)(lVar16 + lVar1) != *(longlong *)(lVar16 + 8 + lVar1)) {
        lVar18 = *(longlong *)(lVar16 + lVar1);
      }
    }
  }
  uVar12 = (ulonglong)(uint)(local_d8 + local_dc);
  uVar10 = uVar10 & 0xffffffffffffff00;
  local_110[0] = (uint)uVar10;
  dVar20 = (double)local_e0 / (double)(local_d8 + local_dc);
  if (((dVar20 < 0.6) || (((char)local_100 == '\x01' && (local_104 == 6)))) ||
     ((iVar8 < 1 && (dVar20 < 0.5)))) {
    lVar13 = 0;
    do {
      if (0 < *(int *)((longlong)local_b8 + lVar13)) {
        bVar7 = FUN_1800765c0(param_4,*(uint *)((longlong)local_b8 + lVar13 + 0x30));
        uVar10 = uVar10 & 0xff;
        if (bVar7 == 1) {
          uVar10 = 1;
        }
      }
      lVar13 = lVar13 + 4;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    local_110[0] = (uint)uVar10;
    bVar3 = true;
LAB_18004685c:
    bVar2 = bVar3;
    uVar12 = (ulonglong)local_110[0];
LAB_180046860:
    lVar18 = local_e8;
    lVar13 = local_f0;
    iVar8 = local_fc;
    uVar17 = local_d0;
    if (local_104 == 6) {
      uVar17 = local_f8;
    }
    if (bVar2) {
      if ((char)uVar12 == '\x01') {
        if (local_d4 < 1) {
          if (cVar5 != '\x01') {
            if ((cVar6 == '\x01') || (cVar4 == '\x01')) {
              uVar12 = FUN_180044160(local_f0,local_fc,param_3,local_e8,0);
              if ((char)uVar12 == '\x01') goto LAB_1800467f8;
              uVar12 = FUN_180044160(lVar13,iVar8,param_3,lVar18,2);
              if ((char)uVar12 == '\x01') {
                return uVar12;
              }
            }
            goto LAB_180046986;
          }
          iVar21 = 2;
        }
        else {
          uVar12 = FUN_180044160(local_f0,local_fc,param_3,local_e8,1);
          if ((char)uVar12 == '\x01') goto LAB_1800467f8;
          iVar21 = 2;
        }
LAB_180046976:
        uVar12 = FUN_180044160(lVar13,iVar8,param_3,lVar18,iVar21);
        if ((char)uVar12 == '\x01') goto LAB_1800467f8;
      }
    }
    else if ((((!bVar2) && ((int)uVar17 < 100)) && (cVar5 != '\x01')) &&
            ((cVar6 == '\x01' || (cVar4 == '\x01')))) {
      iVar21 = 0;
      goto LAB_180046976;
    }
LAB_180046986:
    uVar12 = uVar12 & 0xffffffffffffff00;
  }
  else {
    if (((lVar13 != 0) && (iVar8 != 0)) && (lVar18 != 0)) {
      uVar12 = 0;
      lVar13 = 0;
      local_100 = 0;
      do {
        uVar17 = (uint)uVar12;
        if ((0 < (int)local_b8[lVar13]) && (lVar19 = 0, 0 < (longlong)iVar8)) {
          uVar17 = local_b8[lVar13 + 0xc];
          do {
            if ((uVar17 == *(uint *)(lVar18 + lVar19 * 4)) &&
               ((uVar17 != 0x7000058 ||
                (uVar11 = FUN_18003f2b0((longlong)param_3,param_4,(void *)0x0,(int *)0x0),
                (char)uVar11 != '\0')))) {
              bVar2 = true;
              bVar7 = FUN_1800765c0(param_4,uVar17);
              bVar3 = true;
              if (bVar7 != 1) goto LAB_18004685c;
              uVar12 = 1;
              goto LAB_180046860;
            }
            lVar19 = lVar19 + 1;
          } while (lVar19 < iVar8);
          uVar17 = local_100;
        }
        local_100 = uVar17 + 1;
        uVar12 = (ulonglong)local_100;
        lVar13 = lVar13 + 1;
      } while ((int)local_100 < 0xb);
    }
    if (local_108 != '\x01') {
      bVar3 = false;
      goto LAB_18004685c;
    }
LAB_1800467f8:
    uVar12 = CONCAT71((int7)(uVar12 >> 8),1);
  }
  return uVar12;
}



// ===== sub_469D0  FUN_1800469d0  size=1888 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined1
FUN_1800469d0(longlong param_1,int param_2,undefined8 *param_3,longlong param_4,longlong param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStackY_4a8 [32];
  uint local_468;
  int local_464;
  int local_460;
  int local_45c;
  undefined4 local_458;
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStackY_4a8;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (cVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
                        (*(longlong **)(param_1 + 0x10),7,1), cVar2 == '\0')) {
    return 0;
  }
  uVar13 = 0;
  iVar4 = 0;
  local_464 = (**(code **)(*(longlong *)param_3[param_2] + 0x38))
                        ((longlong *)param_3[param_2],0x1d,0);
  uVar11 = (uint)(param_2 == 0);
  local_45c = (**(code **)(*(longlong *)param_3[(int)uVar11] + 0x38))
                        ((longlong *)param_3[(int)uVar11],0x1d,0);
  (**(code **)(*(longlong *)param_3[(int)uVar11] + 0x38))((longlong *)param_3[(int)uVar11],0x5b,0);
  (**(code **)(*(longlong *)param_3[(int)uVar11] + 0x30))((longlong *)param_3[(int)uVar11],0x59,0);
  (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0x44,0);
  local_460 = (**(code **)(*(longlong *)param_3[param_2] + 0x38))
                        ((longlong *)param_3[param_2],0xf4,0);
  (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0x104,0);
  FUN_1800416e0((longlong *)param_3[param_2]);
  (**(code **)(*(longlong *)param_3[(int)uVar11] + 0x30))((longlong *)param_3[(int)uVar11],0xf1,0);
  local_458._0_2_ = 0;
  memset((undefined1 *)((longlong)&local_458 + 2),0,0x3fe);
  local_468 = 0xffffffff;
  uVar6 = FUN_18003e770(param_1,uVar11,(longlong)param_3,param_4,param_5,&local_458,&local_468);
  iVar5 = (int)uVar6;
  if (iVar5 == -1) {
    uVar6 = FUN_18003f000((longlong)param_3,param_4,&local_458,&local_468);
    if (((char)uVar6 == '\0') &&
       (uVar6 = FUN_18003f2b0((longlong)param_3,param_4,&local_458,(int *)&local_468),
       (char)uVar6 == '\0')) {
      return 0;
    }
  }
  else {
    if ((iVar5 != 3) ||
       (uVar6 = FUN_18003f000((longlong)param_3,param_4,&local_458,&local_468), (char)uVar6 == '\0')
       ) goto LAB_180046cae;
    bVar3 = FUN_180077060(param_5,2);
    if (bVar3 == 1) {
      lVar10 = *(longlong *)(param_5 + 0x60);
      bVar3 = 0;
      if (2 < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar10 >> 5)) {
        plVar9 = *(longlong **)(lVar10 + 0x40);
        if (plVar9 != *(longlong **)(lVar10 + 0x48)) {
          do {
            lVar8 = *plVar9;
            plVar9 = plVar9 + 1;
            bVar3 = bVar3 | *(byte *)(lVar8 + 0x41);
          } while (plVar9 != *(longlong **)(lVar10 + 0x48));
          if (bVar3 == 1) {
            FUN_180077320(param_5,2,'\0');
            plVar9 = *(longlong **)(param_1 + 8);
            (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                      (*(longlong **)(param_1 + 0x10),0xe);
            lVar10 = *(longlong *)(*(longlong *)(param_5 + 0xe8) + 0xe0);
            if ((lVar10 == 0) || (*(uint *)(param_5 + 0xfc) == 0xffffffff)) {
              uVar6 = 0;
            }
            else {
              uVar6 = *(undefined8 *)
                       (lVar10 + (ulonglong)(*(uint *)(param_5 + 0xfc) & 0xffffff) * 8);
            }
            lVar10 = *(longlong *)(*(longlong *)(param_5 + 0xe8) + 0xe0);
            if ((lVar10 == 0) || (*(uint *)(param_5 + 0xf8) == 0xffffffff)) {
              uVar12 = 0;
            }
            else {
              uVar12 = *(undefined8 *)
                        (lVar10 + (ulonglong)(*(uint *)(param_5 + 0xf8) & 0xffffff) * 8);
            }
            (**(code **)(*plVar9 + 0x28))
                      (plVar9,L"[DefensiveRule] Selected Skill: %s, Move: %s <TIME TICK:%i>",uVar12,
                       uVar6);
          }
        }
      }
    }
  }
  iVar5 = 1;
LAB_180046cae:
  uVar6 = FUN_18003f5a0((longlong)param_3,param_4,&local_458,&local_468);
  if ((char)uVar6 == '\x01') {
    bVar3 = FUN_1800765c0(param_4,local_468);
    if (bVar3 == 1) {
      lVar10 = *(longlong *)(param_5 + 0x60);
      bVar1 = false;
      if ((10 < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar10 >> 5)) &&
         (plVar9 = *(longlong **)(lVar10 + 0x140), plVar9 != *(longlong **)(lVar10 + 0x148))) {
        do {
          lVar8 = *plVar9;
          bVar3 = 0;
          if (((*(char *)(*(longlong *)(lVar8 + 0x48) + 0xc) != '\0') &&
              ((*(char *)(lVar8 + 0x38) != '\0' && (*(char *)(lVar8 + 0x39) != '\0')))) ||
             (*(char *)(lVar8 + 0x40) != '\0')) {
            *(undefined1 *)(lVar8 + 0x41) = 1;
            bVar3 = 1;
          }
          plVar9 = plVar9 + 1;
          bVar1 = (bool)(bVar1 | bVar3);
        } while (plVar9 != *(longlong **)(lVar10 + 0x148));
        if (bVar1) {
          lVar10 = *(longlong *)(param_5 + 0x60);
          bVar3 = 0;
          if (10 < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar10 >> 5)) {
            plVar9 = *(longlong **)(lVar10 + 0x140);
            if (plVar9 != *(longlong **)(lVar10 + 0x148)) {
              do {
                lVar8 = *plVar9;
                plVar9 = plVar9 + 1;
                bVar3 = bVar3 | *(byte *)(lVar8 + 0x41);
              } while (plVar9 != *(longlong **)(lVar10 + 0x148));
              if (bVar3 == 1) {
                FUN_180077320(param_5,10,'\0');
              }
            }
          }
        }
      }
      uVar7 = FUN_180044160(param_1,local_464,param_3,param_5,4);
      if ((char)uVar7 != '\x01') {
        return 0;
      }
      if (*(longlong *)(param_1 + 0x10) != 0) {
        iVar4 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                          (*(longlong **)(param_1 + 0x10),9);
      }
      iVar5 = FUN_1800437c0(param_3,0.5);
      lVar10 = *(longlong *)(param_1 + 0x10);
      iVar5 = ((short)iVar5 - iVar4) + 0xb4;
      if (lVar10 != 0) {
        if ((ulonglong)(*(longlong *)(lVar10 + 0x10) - *(longlong *)(lVar10 + 8) >> 3) < 0xb) {
          FUN_18002e520((longlong *)(lVar10 + 8),0x3c);
          lVar10 = *(longlong *)(lVar10 + 8);
        }
        else {
          lVar10 = *(longlong *)(lVar10 + 8);
          lVar8 = *(longlong *)(lVar10 + 0x50);
          if (lVar8 != 0) {
            if (*(int *)(lVar8 + 8) == 2) {
              **(int **)(lVar8 + 0x10) = iVar5;
              return 1;
            }
            return 1;
          }
        }
        lVar8 = FUN_18002d7d0(iVar5);
        *(longlong *)(lVar10 + 0x50) = lVar8;
      }
      return 1;
    }
    bVar3 = FUN_180077060(param_5,10);
    if (bVar3 == 1) {
      lVar10 = *(longlong *)(param_5 + 0x60);
      bVar3 = 0;
      if (10 < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar10 >> 5)) {
        plVar9 = *(longlong **)(lVar10 + 0x140);
        if (plVar9 != *(longlong **)(lVar10 + 0x148)) {
          do {
            lVar8 = *plVar9;
            plVar9 = plVar9 + 1;
            bVar3 = bVar3 | *(byte *)(lVar8 + 0x41);
          } while (plVar9 != *(longlong **)(lVar10 + 0x148));
          if (bVar3 == 1) {
            FUN_180077320(param_5,10,'\0');
          }
        }
      }
    }
  }
  iVar4 = local_464;
  if (local_460 < 1000) {
    if ((local_464 == 1) || (local_464 == 8)) {
      if ((iVar5 == 3) && (local_45c != 9)) {
        FUN_180077060(param_5,2);
        FUN_180077320(param_5,2,'\0');
      }
    }
    else {
      (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
                (*(longlong **)(param_1 + 8),L"[DefensiveRule] Target Powerful Skill : %s");
      if (iVar5 == 1) {
        uVar7 = FUN_180044160(param_1,iVar4,param_3,param_5,5);
        if ((char)uVar7 == '\x01') {
          return 1;
        }
      }
      else if (iVar5 == 2) {
        uVar7 = FUN_180044160(param_1,iVar4,param_3,param_5,4);
        if ((char)uVar7 == '\x01') {
          return 1;
        }
        uVar7 = FUN_180044160(param_1,iVar4,param_3,param_5,3);
        if ((char)uVar7 == '\x01') {
          return 1;
        }
        lVar10 = *(longlong *)(param_5 + 0x60);
        bVar3 = 0;
        if (1 < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar10 >> 5)) {
          plVar9 = *(longlong **)(lVar10 + 0x20);
          if (plVar9 != *(longlong **)(lVar10 + 0x28)) {
            do {
              lVar8 = *plVar9;
              plVar9 = plVar9 + 1;
              bVar3 = bVar3 | *(byte *)(lVar8 + 0x41);
            } while (plVar9 != *(longlong **)(lVar10 + 0x28));
            if (bVar3 == 1) {
              FUN_180077320(param_5,1,'\0');
              return 1;
            }
          }
        }
      }
      else if ((iVar5 == 3) && (bVar3 = FUN_180077060(param_5,2), bVar3 == 1)) {
        lVar10 = *(longlong *)(param_5 + 0x60);
        bVar3 = 0;
        if (2 < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar10 >> 5)) {
          plVar9 = *(longlong **)(lVar10 + 0x40);
          if (plVar9 != *(longlong **)(lVar10 + 0x48)) {
            do {
              lVar8 = *plVar9;
              plVar9 = plVar9 + 1;
              bVar3 = bVar3 | *(byte *)(lVar8 + 0x41);
            } while (plVar9 != *(longlong **)(lVar10 + 0x48));
            if (bVar3 == 1) {
              FUN_180077320(param_5,2,'\0');
              plVar9 = *(longlong **)(param_1 + 8);
              (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0xe);
              lVar10 = *(longlong *)(*(longlong *)(param_5 + 0xe8) + 0xe0);
              if ((lVar10 == 0) || (*(uint *)(param_5 + 0xfc) == 0xffffffff)) {
                uVar6 = 0;
              }
              else {
                uVar6 = *(undefined8 *)
                         (lVar10 + (ulonglong)(*(uint *)(param_5 + 0xfc) & 0xffffff) * 8);
              }
              lVar10 = *(longlong *)(*(longlong *)(param_5 + 0xe8) + 0xe0);
              if ((lVar10 != 0) && (*(uint *)(param_5 + 0xf8) != 0xffffffff)) {
                uVar13 = *(undefined8 *)
                          (lVar10 + (ulonglong)(*(uint *)(param_5 + 0xf8) & 0xffffff) * 8);
              }
              (**(code **)(*plVar9 + 0x28))
                        (plVar9,L"[DefensiveRule] Selected Skill: %s, Move: %s <TIME TICK:%i>",
                         uVar13,uVar6);
            }
          }
        }
      }
    }
  }
  else {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
              (*(longlong **)(param_1 + 8),
               L"[DefensiveRule] Target Powerful Skill : %s, Defend Immune State",&local_458);
  }
  return 0;
}



// ===== sub_47130  FUN_180047130  size=1855 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180047130(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  int *piVar13;
  int *extraout_RAX;
  int iVar14;
  longlong lVar15;
  int iVar16;
  short sVar17;
  double dVar18;
  undefined1 auStackY_4b8 [32];
  uint local_488;
  int local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined2 local_478;
  undefined1 local_476 [1022];
  ulonglong local_78;
  
  local_78 = DAT_1800b4020 ^ (ulonglong)auStackY_4b8;
  iVar16 = 0;
  local_478 = 0;
  memset(local_476,0,0x3fe);
  local_488 = 0xffffffff;
  uVar11 = FUN_18003f5a0((longlong)param_2,param_3,(undefined4 *)&local_478,&local_488);
  if ((char)uVar11 == '\0') {
    return uVar11;
  }
  iVar9 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  (**(code **)(**(longlong **)(param_1 + 8) + 0x28))(*(longlong **)(param_1 + 8),&DAT_1800975f0);
  lVar15 = *(longlong *)(param_4 + 0x60);
  bVar2 = false;
  if ((10 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar15 >> 5)) &&
     (plVar12 = *(longlong **)(lVar15 + 0x140), plVar12 != *(longlong **)(lVar15 + 0x148))) {
    do {
      lVar1 = *plVar12;
      bVar3 = 0;
      if (((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
          ((*(char *)(lVar1 + 0x38) != '\0' && (*(char *)(lVar1 + 0x39) != '\0')))) ||
         (*(char *)(lVar1 + 0x40) != '\0')) {
        *(undefined1 *)(lVar1 + 0x41) = 1;
        bVar3 = 1;
      }
      plVar12 = plVar12 + 1;
      bVar2 = (bool)(bVar2 | bVar3);
    } while (plVar12 != *(longlong **)(lVar15 + 0x148));
    if (bVar2) {
      FUN_180077320(param_4,10,'\x01');
    }
  }
  bVar3 = FUN_1800765c0(param_3,local_488);
  if (bVar3 == 1) {
    if (iVar9 == 6) {
      FUN_180077060(param_4,0x6000054);
      cVar4 = FUN_180077320(param_4,0x6000054,'\0');
      piVar13 = (int *)CONCAT71(extraout_var,cVar4);
joined_r0x0001800472fc:
      if (cVar4 == '\x01') goto LAB_180047826;
    }
    else if (iVar9 == 3) {
      FUN_180077060(param_4,0x3000036);
      cVar4 = FUN_180077320(param_4,0x3000036,'\0');
      piVar13 = (int *)CONCAT71(extraout_var_00,cVar4);
      if (cVar4 == '\x01') goto LAB_180047826;
      FUN_1800771e0(param_4,0x3000041);
    }
    else if (iVar9 == 5) {
      FUN_180077060(param_4,0x500003c);
      cVar4 = FUN_180077320(param_4,0x500003c,'\0');
      piVar13 = (int *)CONCAT71(extraout_var_01,cVar4);
      goto joined_r0x0001800472fc;
    }
    piVar13 = (int *)FUN_180044160(param_1,iVar9,param_2,param_4,4);
    if (((char)piVar13 != '\x01') || (iVar9 != 3)) goto LAB_180047826;
    local_488 = 0;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      local_488 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                            (*(longlong **)(param_1 + 0x10),0x19,0);
    }
    sVar5 = 0;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      sVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0x1a);
    }
    sVar6 = 0;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      sVar6 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0x1b);
    }
    sVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
    sVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
    local_480 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,10);
    uVar10 = (**(code **)(*(longlong *)param_2[2] + 0x38))((longlong *)param_2[2],8);
    local_47c = uVar10;
    local_484 = (**(code **)(*(longlong *)param_2[2] + 0x38))((longlong *)param_2[2],9);
    (**(code **)(*(longlong *)param_2[2] + 0x38))((longlong *)param_2[2],10);
    dVar18 = atan2((double)(int)(short)((short)local_484 - sVar8),
                   (double)(int)(short)((short)uVar10 - sVar7));
    sVar17 = (short)(int)((dVar18 * 180.0) / 3.14);
    if (sVar17 < 0) {
      sVar17 = sVar17 + 0x168;
    }
    iVar9 = (int)(short)local_488;
    local_488 = (uint)sVar8;
    dVar18 = sqrt((double)((longlong)((int)(short)local_480 - (int)sVar6) *
                           (longlong)((int)(short)local_480 - (int)sVar6) +
                           (longlong)(int)(local_488 - (int)sVar5) *
                           (longlong)(int)(local_488 - (int)sVar5) +
                          (longlong)(sVar7 - iVar9) * (longlong)(sVar7 - iVar9)));
    piVar13 = (int *)(longlong)dVar18;
    if (14.0 <= (float)(longlong)piVar13 * 0.08) {
      sVar5 = -sVar7;
      iVar14 = (int)sVar5 * (int)(short)local_484;
      iVar9 = (int)(short)local_47c * local_488;
LAB_180047517:
      if (iVar14 + iVar9 < 0) {
        sVar6 = sVar8 - sVar7;
        sVar5 = sVar5 - sVar8;
      }
      else {
        sVar6 = -sVar7 - sVar8;
        sVar5 = sVar7 - sVar8;
      }
      dVar18 = atan2((double)(int)sVar5,(double)(int)sVar6);
      sVar5 = (short)(int)((dVar18 * 180.0) / 3.14);
      if (sVar5 < 0) {
        sVar5 = sVar5 + 0x168;
      }
      piVar13 = extraout_RAX;
      if (*(longlong *)(param_1 + 0x10) != 0) {
        piVar13 = (int *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                                   (*(longlong **)(param_1 + 0x10),9);
        iVar16 = (int)piVar13;
      }
      iVar16 = sVar5 - iVar16;
    }
    else {
      if (*(longlong *)(param_1 + 0x10) != 0) {
        piVar13 = (int *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                                   (*(longlong **)(param_1 + 0x10),9);
        iVar16 = (int)piVar13;
      }
LAB_1800474e3:
      iVar16 = (sVar17 - iVar16) + 0xb4;
    }
  }
  else {
    piVar13 = (int *)(**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
    if (((99 < (int)piVar13) ||
        (piVar13 = (int *)FUN_180044160(param_1,iVar9,param_2,param_4,4), (char)piVar13 != '\x01'))
       || (iVar9 != 3)) goto LAB_180047826;
    local_484 = 0;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      local_484 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                            (*(longlong **)(param_1 + 0x10),0x19,0);
    }
    sVar5 = 0;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      sVar5 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0x1a);
    }
    sVar6 = 0;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      sVar6 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0x1b);
    }
    sVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
    sVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
    local_47c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,10);
    uVar10 = (**(code **)(*(longlong *)param_2[2] + 0x38))((longlong *)param_2[2],8);
    local_480 = uVar10;
    local_488 = (**(code **)(*(longlong *)param_2[2] + 0x38))((longlong *)param_2[2],9);
    (**(code **)(*(longlong *)param_2[2] + 0x38))((longlong *)param_2[2],10);
    dVar18 = atan2((double)(int)(short)((short)local_488 - sVar8),
                   (double)(int)(short)((short)uVar10 - sVar7));
    sVar17 = (short)(int)((dVar18 * 180.0) / 3.14);
    if (sVar17 < 0) {
      sVar17 = sVar17 + 0x168;
    }
    iVar9 = (int)(short)local_484;
    local_484 = (int)sVar8;
    dVar18 = sqrt((double)((longlong)((int)(short)local_47c - (int)sVar6) *
                           (longlong)((int)(short)local_47c - (int)sVar6) +
                           (longlong)(local_484 - sVar5) * (longlong)(local_484 - sVar5) +
                          (longlong)(sVar7 - iVar9) * (longlong)(sVar7 - iVar9)));
    piVar13 = (int *)(longlong)dVar18;
    if (14.0 <= (float)(longlong)piVar13 * 0.08) {
      sVar5 = -sVar7;
      iVar14 = (int)sVar5 * (int)(short)local_488;
      iVar9 = (short)local_480 * local_484;
      goto LAB_180047517;
    }
    if (*(longlong *)(param_1 + 0x10) == 0) goto LAB_1800474e3;
    piVar13 = (int *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                               (*(longlong **)(param_1 + 0x10),9);
    iVar16 = ((int)sVar17 - (int)piVar13) + 0xb4;
  }
  lVar15 = *(longlong *)(param_1 + 0x10);
  if (lVar15 != 0) {
    if ((ulonglong)(*(longlong *)(lVar15 + 0x10) - *(longlong *)(lVar15 + 8) >> 3) < 0xb) {
      FUN_18002e520((longlong *)(lVar15 + 8),0x3c);
      lVar15 = *(longlong *)(lVar15 + 8);
    }
    else {
      lVar15 = *(longlong *)(lVar15 + 8);
      piVar13 = *(int **)(lVar15 + 0x50);
      if (piVar13 != (int *)0x0) {
        if (piVar13[2] == 2) {
          piVar13 = *(int **)(piVar13 + 4);
          *piVar13 = iVar16;
        }
        goto LAB_180047826;
      }
    }
    piVar13 = (int *)FUN_18002d7d0(iVar16);
    *(int **)(lVar15 + 0x50) = piVar13;
  }
LAB_180047826:
  return CONCAT71((int7)((ulonglong)piVar13 >> 8),1);
}



// ===== sub_47870  FUN_180047870  size=317 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180047870(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  uint *puVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  int local_58 [2];
  uint local_50 [8];
  ulonglong local_30;
  
  local_30 = DAT_1800b4020 ^ (ulonglong)auStack_78;
  uVar1 = (**(code **)(*(longlong *)*param_2 + 0x38))();
  local_50[0] = 5;
  puVar4 = (undefined8 *)0x0;
  local_50[1] = 0x500003c;
  local_50[2] = 4;
  local_50[3] = 0;
  local_50[4] = 3;
  local_50[5] = 0x300005e;
  local_50[6] = 2;
  local_50[7] = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    puVar4 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  iVar7 = 0;
  lVar6 = 0;
  if ((uint)puVar4 != 0xffffffff) {
    puVar5 = local_50 + 1;
    for (; lVar6 < 2; lVar6 = lVar6 + 1) {
      if ((uVar1 == puVar5[-1]) && (*puVar5 == (uint)puVar4)) {
        iVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                          (*(longlong **)(param_1 + 0x10),0xe);
        lVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
        puVar4 = FUN_180075d60(param_4,lVar3);
        local_58[0] = 0;
        if ((*(longlong *)(param_1 + 0x10) != 0) &&
           (puVar4 = (undefined8 *)
                     (**(code **)(**(longlong **)(param_1 + 0x10) + 0x20))
                               (*(longlong **)(param_1 + 0x10),0x42,local_58), 0 < local_58[0])) {
          uVar1 = local_50[(longlong)iVar7 * 4 + 2];
          puVar4 = (undefined8 *)(ulonglong)uVar1;
          if (iVar2 < (int)(local_58[0] + uVar1)) {
            return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
          }
        }
        break;
      }
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 4;
    }
  }
  return (ulonglong)puVar4 & 0xffffffffffffff00;
}



// ===== sub_479B0  FUN_1800479b0  size=726 =====

char FUN_1800479b0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int local_res10 [2];
  
  iVar2 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))
                    (*(longlong **)(param_2 + 8),0x1d,0,param_4,0xfffffffffffffffe);
  uVar3 = (**(code **)(**(longlong **)(param_2 + 8) + 0x40))(*(longlong **)(param_2 + 8),0xfb,0);
  cVar1 = '\0';
  if ((iVar2 != 6) && (iVar2 != 9)) {
    return '\0';
  }
  local_res10[0] = 0;
  if ((param_1[2] == 0) ||
     ((**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0,local_res10),
     local_res10[0] == 0)) {
    lVar6 = param_1[2];
    if (lVar6 != 0) {
      if ((ulonglong)(*(longlong *)(lVar6 + 0x10) - *(longlong *)(lVar6 + 8) >> 3) < 0x42) {
        FUN_18002e520((longlong *)(lVar6 + 8),0x73);
        puVar5 = operator_new(0x18);
        if (puVar5 == (undefined8 *)0x0) {
          lVar4 = 0;
        }
        else {
          *puVar5 = CFeatureObject::vftable;
          *(undefined4 *)(puVar5 + 1) = 2;
          puVar5[2] = 0;
          lVar4 = FUN_18002da30(puVar5,1);
        }
        if (*(int *)(lVar4 + 8) == 2) {
          **(undefined4 **)(lVar4 + 0x10) = 0;
        }
        else {
          lVar4 = 0;
        }
        *(longlong *)(*(longlong *)(lVar6 + 8) + 0x208) = lVar4;
      }
      else {
        lVar6 = *(longlong *)(lVar6 + 8);
        lVar4 = *(longlong *)(lVar6 + 0x208);
        if (lVar4 == 0) {
          lVar4 = FUN_18002d7d0(0);
          *(longlong *)(lVar6 + 0x208) = lVar4;
        }
        else if (*(int *)(lVar4 + 8) == 2) {
          **(undefined4 **)(lVar4 + 0x10) = 0;
        }
      }
    }
  }
  else {
    if (local_res10[0] == 2) {
      cVar1 = (**(code **)(*param_1 + 0xb0))(param_1,param_2,param_3,param_4);
    }
    else {
      if (local_res10[0] != 3) goto LAB_180047bb5;
      cVar1 = (**(code **)(*param_1 + 0xb8))(param_1,param_2,param_3,param_4);
    }
    if (cVar1 == '\x01') {
      lVar6 = param_1[2];
      if (lVar6 == 0) {
        return '\x01';
      }
      if ((ulonglong)(*(longlong *)(lVar6 + 0x10) - *(longlong *)(lVar6 + 8) >> 3) < 0x42) {
        FUN_18002e520((longlong *)(lVar6 + 8),0x73);
        lVar6 = *(longlong *)(lVar6 + 8);
      }
      else {
        lVar6 = *(longlong *)(lVar6 + 8);
        lVar4 = *(longlong *)(lVar6 + 0x208);
        if (lVar4 != 0) {
          if (*(int *)(lVar4 + 8) == 3) {
            **(undefined8 **)(lVar4 + 0x10) = uVar3;
            return '\x01';
          }
          return '\x01';
        }
      }
      lVar4 = FUN_18002d840(uVar3);
      *(longlong *)(lVar6 + 0x208) = lVar4;
      return '\x01';
    }
  }
LAB_180047bb5:
  lVar6 = param_1[2];
  if (lVar6 != 0) {
    if ((ulonglong)(*(longlong *)(lVar6 + 0x10) - *(longlong *)(lVar6 + 8) >> 3) < 0x42) {
      FUN_18002e520((longlong *)(lVar6 + 8),0x73);
      puVar5 = operator_new(0x18);
      if (puVar5 == (undefined8 *)0x0) {
        lVar4 = 0;
      }
      else {
        *puVar5 = CFeatureObject::vftable;
        *(undefined4 *)(puVar5 + 1) = 2;
        puVar5[2] = 0;
        lVar4 = FUN_18002da30(puVar5,1);
      }
      if (*(int *)(lVar4 + 8) == 2) {
        **(undefined4 **)(lVar4 + 0x10) = 0;
      }
      else {
        lVar4 = 0;
      }
      *(longlong *)(*(longlong *)(lVar6 + 8) + 0x208) = lVar4;
    }
    else {
      lVar6 = *(longlong *)(lVar6 + 8);
      lVar4 = *(longlong *)(lVar6 + 0x208);
      if (lVar4 == 0) {
        lVar4 = FUN_18002d7d0(0);
        *(longlong *)(lVar6 + 0x208) = lVar4;
      }
      else if (*(int *)(lVar4 + 8) == 2) {
        **(undefined4 **)(lVar4 + 0x10) = 0;
      }
    }
  }
  return cVar1;
}



// ===== sub_47C90  FUN_180047c90  size=165 =====

ulonglong FUN_180047c90(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1,0);
  uVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x33);
  if (((cVar1 == '\x01') && ((char)uVar3 == '\x01')) &&
     (uVar3 = FUN_180044160(param_1,iVar2,param_2,param_4,5), (char)uVar3 == '\x01')) {
    return 1;
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_47D40  FUN_180047d40  size=256 =====

ulonglong FUN_180047d40(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  
  iVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  cVar1 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xf1);
  iVar4 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xf2);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf2);
  uVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))();
  if ((char)uVar5 != '\x01') {
    if (cVar2 == '\x01') {
      FUN_1800771e0(param_4,0);
      uVar5 = FUN_1800424f0(param_4);
    }
    else if ((((cVar1 == '\x01') && (uVar5 = FUN_1800416e0((longlong *)param_2[1]), 1999 < iVar4))
             && ((int)uVar5 == 0)) && ((iVar3 != 7 && (iVar3 != 6)))) {
      FUN_1800424f0(param_4);
      return 1;
    }
  }
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_47E40  FUN_180047e40  size=1092 =====

ulonglong FUN_180047e40(longlong param_1,int param_2,undefined8 *param_3,longlong param_4,
                       longlong param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  uint uVar14;
  longlong lVar15;
  uint local_48 [4];
  
  lVar15 = 0;
  uVar14 = (uint)(param_2 == 0);
  iVar10 = (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0x1d,0);
  iVar11 = (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x38))
                     ((longlong *)param_3[(int)uVar14],0x1d,0);
  (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x38))((longlong *)param_3[(int)uVar14],0x5b,0);
  (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x30))((longlong *)param_3[(int)uVar14],0x59,0);
  (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0x44,0);
  (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0xf4,0);
  (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0x104,0);
  iVar12 = (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x38))
                     ((longlong *)param_3[(int)uVar14],0x26,0);
  cVar3 = (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x30))
                    ((longlong *)param_3[(int)uVar14],0x2d,0);
  cVar4 = (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x30))
                    ((longlong *)param_3[(int)uVar14],0x2b,0);
  cVar5 = (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x30))
                    ((longlong *)param_3[(int)uVar14],0x2c,0);
  cVar6 = (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x30))
                    ((longlong *)param_3[(int)uVar14],0x2f,0);
  cVar7 = (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x30))
                    ((longlong *)param_3[(int)uVar14],0x30,0);
  cVar8 = (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x30))
                    ((longlong *)param_3[(int)uVar14],0x31,0);
  bVar1 = false;
  if (((cVar6 != '\0') || (cVar7 != '\0')) || (cVar8 != '\0')) {
    bVar1 = true;
  }
  FUN_1800416e0((longlong *)param_3[param_2]);
  (**(code **)(*(longlong *)param_3[(int)uVar14] + 0x30))((longlong *)param_3[(int)uVar14],0xf1,0);
  bVar2 = false;
  if (((cVar4 != '\0') || (cVar5 != '\0')) || ((cVar3 != '\0' || ((bVar1 || (iVar12 != 0)))))) {
    bVar2 = true;
  }
  cVar3 = (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0x2a);
  cVar4 = (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0xe);
  cVar5 = (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0x4b);
  cVar6 = (**(code **)(*(longlong *)param_3[param_2] + 0x30))((longlong *)param_3[param_2],0x35);
  iVar12 = (**(code **)(*(longlong *)param_3[param_2] + 0x38))((longlong *)param_3[param_2],0xf4,0);
  uVar13 = FUN_180040350(param_1,(longlong *)param_3[1],param_4,(longlong *)0x0);
  cVar7 = (char)uVar13;
  if (iVar10 != 10) goto LAB_18004826a;
  cVar8 = '\0';
  local_48[0] = 10;
  local_48[1] = 0xa000048;
  local_48[2] = 10;
  local_48[3] = 0xa000044;
  if (((((iVar11 != 3) && (iVar11 != 10)) || (cVar3 == '\0')) || ((cVar4 == '\0' || (bVar2)))) ||
     ((uVar13 = FUN_180044160(param_1,10,param_3,param_5,4), (char)uVar13 != '\x01' &&
      (uVar13 = FUN_180044160(param_1,10,param_3,param_5,3), (char)uVar13 != '\x01')))) {
    if (iVar11 == 6) {
      if (((cVar6 == '\0') || (cVar4 == '\0')) || (bVar2)) goto LAB_18004826a;
      do {
        if (local_48[lVar15 * 2] == 10) {
          uVar14 = local_48[lVar15 * 2 + 1];
          bVar9 = FUN_180077060(param_5,uVar14);
          uVar13 = CONCAT71(extraout_var,bVar9);
          if (bVar9 == 1) {
            cVar8 = FUN_180077320(param_5,uVar14,'\0');
            uVar13 = CONCAT71(extraout_var_00,cVar8);
          }
          if (cVar8 != '\0') goto LAB_1800481c3;
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 < 2);
      uVar13 = FUN_180044160(param_1,10,param_3,param_5,4);
      if ((char)uVar13 == '\x01') goto LAB_1800481c3;
      iVar10 = 3;
    }
    else {
      if (iVar11 != 9) goto LAB_18004826a;
      if (((cVar5 != '\0') && (iVar12 < 1000)) &&
         ((uVar13 = FUN_180044160(param_1,10,param_3,param_5,4), (char)uVar13 == '\x01' ||
          (uVar13 = FUN_180044160(param_1,10,param_3,param_5,3), (char)uVar13 == '\x01'))))
      goto LAB_1800481c3;
      uVar13 = FUN_180041c20(0x9000039,uVar14,(longlong)param_3,param_4,param_5,'\0',(int *)0x0);
      if ((((char)uVar13 != '\x01') || (999 < iVar12)) || (cVar7 != '\x01')) goto LAB_18004826a;
      iVar10 = 4;
    }
    uVar13 = FUN_180044160(param_1,10,param_3,param_5,iVar10);
    if ((char)uVar13 != '\x01') {
LAB_18004826a:
      return uVar13 & 0xffffffffffffff00;
    }
  }
LAB_1800481c3:
  return CONCAT71((int7)(uVar13 >> 8),1);
}



// ===== sub_48290  FUN_180048290  size=1220 =====

undefined8 FUN_180048290(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  uint *puVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  undefined *puVar15;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  longlong *extraout_RAX;
  longlong *extraout_RAX_00;
  undefined *puVar16;
  int *piVar17;
  uint *puVar18;
  undefined *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  ulonglong uVar22;
  bool bVar23;
  uint local_res8 [2];
  char local_res10;
  uint local_a0 [2];
  ulonglong local_98;
  uint *local_90;
  uint *local_88;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  uint *local_60;
  uint *local_58;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  iVar9 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  local_res8[0] = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x4e);
  iVar10 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x4f);
  uVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar11 = (int)uVar12;
  local_98 = 0;
  uVar13 = uVar12;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar13 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                       (*(longlong **)(param_1 + 0x10),iVar9 + 0x25,0);
    local_98 = uVar13;
  }
  uVar5 = local_98;
  uVar22 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar13 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                       (*(longlong **)(param_1 + 0x10),local_res8[0] + 0x25,0);
    uVar22 = uVar13;
  }
  if (cVar7 != '\0') {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
              (*(longlong **)(param_1 + 8),&DAT_180097640,iVar10,uVar12 & 0xffffffff);
    piVar1 = *(int **)(uVar5 + 0x1b0);
    for (piVar17 = *(int **)(uVar5 + 0x1a8); piVar17 != piVar1; piVar17 = piVar17 + 7) {
      iVar9 = *piVar17;
      local_7c = piVar17[1];
      local_78 = piVar17[2];
      local_74 = piVar17[3];
      local_70 = piVar17[4];
      local_6c = piVar17[5];
      local_68 = piVar17[6];
      (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
                (*(longlong **)(param_1 + 8),&DAT_180097680,iVar9);
      uVar13 = FUN_180041c20(iVar9,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar13 == '\x01') goto LAB_180048737;
    }
    uVar13 = (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
                       (*(longlong **)(param_1 + 8),&DAT_1800976d0,iVar10,uVar12 & 0xffffffff);
    piVar1 = *(int **)(uVar22 + 0xf0);
    for (piVar17 = *(int **)(uVar22 + 0xe8); piVar17 != piVar1; piVar17 = piVar17 + 1) {
      iVar9 = *piVar17;
      (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
                (*(longlong **)(param_1 + 8),&DAT_180097740,iVar10,iVar11,iVar9);
      uVar13 = FUN_180041c20(iVar9,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar13 == '\x01') {
        (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
                  (*(longlong **)(param_1 + 8),&DAT_1800977d0,iVar10,iVar11);
        local_res10 = '\0';
        plVar14 = FUN_18007cd90(local_98,(longlong *)&local_60,iVar10,iVar11);
        local_88 = local_58;
        local_90 = local_60;
        puVar18 = local_58;
        if (local_60 != local_58) {
          do {
            uVar20 = *local_90;
            local_98 = CONCAT44(local_98._4_4_,uVar20);
            plVar14 = (longlong *)
                      ((ulonglong)(uVar20 & 0xffffff) * 0x20 + *(longlong *)(param_4 + 0x60));
            if (plVar14 != (longlong *)0x0) {
              plVar2 = (longlong *)plVar14[1];
              plVar14 = (longlong *)*plVar14;
              if (plVar14 != plVar2) {
                do {
                  lVar3 = *plVar14;
                  plVar4 = *(longlong **)(param_1 + 8);
                  local_a0[0] = 1;
                  local_res8[0] = local_res8[0] & 0xffffff00;
                  if (*(longlong *)(lVar3 + 0x50) == 0) {
LAB_1800485c1:
                    bVar23 = (*(uint *)(lVar3 + 0x3c) & local_a0[0]) == local_a0[0];
                  }
                  else {
                    (**(code **)(**(longlong **)(lVar3 + 0x50) + 8))
                              (*(longlong **)(lVar3 + 0x50),local_a0,local_res8);
                    if ((char)local_res8[0] == '\0') goto LAB_1800485c1;
                    bVar23 = *(uint *)(lVar3 + 0x3c) == local_a0[0];
                  }
                  cVar7 = '\0';
                  if (*(char *)(*(longlong *)(lVar3 + 0x48) + 0xc) != '\0') {
                    cVar7 = *(char *)(lVar3 + 0x38);
                  }
                  puVar21 = (undefined8 *)(lVar3 + 0x10);
                  if (7 < *(ulonglong *)(lVar3 + 0x28)) {
                    puVar21 = (undefined8 *)*puVar21;
                  }
                  puVar19 = &DAT_180096b18;
                  if (bVar23) {
                    puVar19 = &DAT_180096b10;
                  }
                  puVar16 = &DAT_180096b18;
                  if (*(char *)(lVar3 + 0x39) != '\0') {
                    puVar16 = &DAT_180096b10;
                  }
                  puVar15 = &DAT_180096b18;
                  if (cVar7 != '\0') {
                    puVar15 = &DAT_180096b10;
                  }
                  (**(code **)(*plVar4 + 0x28))
                            (plVar4,&DAT_180097840,iVar10,iVar11,puVar21,puVar15,puVar16,puVar19);
                  plVar14 = plVar14 + 1;
                } while (plVar14 != plVar2);
                puVar18 = local_88;
                uVar20 = (uint)local_98;
              }
            }
            puVar6 = local_90;
            bVar8 = FUN_1800770e0(param_4,uVar20);
            plVar14 = (longlong *)CONCAT71(extraout_var,bVar8);
            if (bVar8 == 1) {
              cVar7 = FUN_180077320(param_4,uVar20,'\0');
              plVar14 = (longlong *)CONCAT71(extraout_var_00,cVar7);
              local_res10 = cVar7;
              if (cVar7 != '\0') {
                plVar14 = (longlong *)
                          (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
                                    (*(longlong **)(param_1 + 8),&DAT_180097910,iVar10,iVar11);
              }
            }
            else {
              cVar7 = local_res10;
            }
            if (cVar7 == '\x01') {
              if (local_60 != (uint *)0x0) {
                operator_delete(local_60);
                plVar14 = extraout_RAX;
              }
              return CONCAT71((int7)((ulonglong)plVar14 >> 8),1);
            }
            local_90 = puVar6 + 1;
          } while (local_90 != puVar18);
        }
        if (*(char *)(param_4 + 0x100) == '\0') {
          *(undefined4 *)(param_4 + 0xf8) = 0xffffffff;
        }
        else {
          *(undefined8 *)(param_4 + 0xf8) = 0xffffffffffffffff;
          *(undefined1 *)(param_4 + 0x100) = 0;
        }
        if (local_60 != (uint *)0x0) {
          operator_delete(local_60);
          plVar14 = extraout_RAX_00;
        }
        return CONCAT71((int7)((ulonglong)plVar14 >> 8),1);
      }
    }
  }
LAB_180048737:
  return uVar13 & 0xffffffffffffff00;
}



// ===== sub_48760  FUN_180048760  size=462 =====

undefined8 * FUN_180048760(undefined4 param_1)

{
  undefined8 *puVar1;
  
  switch(param_1) {
  case 1:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilterBladeMaster::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 2:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilterKungFuFighter::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 3:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilterForceMaster::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  default:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilter::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 5:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilterDestroyer::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 6:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilterSummoner::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 7:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilterAssassin::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 8:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilterSwordMaster::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 9:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilterWarlock::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
    break;
  case 10:
    puVar1 = operator_new(0x18);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = CActionFilterSoulFighter::vftable;
      puVar1[2] = 0;
      return puVar1;
    }
  }
  return (undefined8 *)0x0;
}



// ===== sub_48960  FUN_180048960  size=80 =====

/* WARNING: Switch with 1 destination removed at 0x000180048994 : 10 cases all go to same
   destination */

void FUN_180048960(longlong *param_1)

{
  longlong *plVar1;
  
  if ((param_1 != (longlong *)0x0) && ((undefined8 *)*param_1 != (undefined8 *)0x0)) {
    (*(code *)**(undefined8 **)*param_1)();
    plVar1 = (longlong *)*param_1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,1);
    }
  }
  return;
}



// ===== sub_489E0  FUN_1800489e0  size=256 =====

ulonglong FUN_1800489e0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    if ((ulonglong)(*(longlong *)(lVar3 + 0x10) - *(longlong *)(lVar3 + 8) >> 3) < 0x41) {
      FUN_18002e520((longlong *)(lVar3 + 8),0x72);
      lVar3 = *(longlong *)(lVar3 + 8);
    }
    else {
      lVar3 = *(longlong *)(lVar3 + 8);
      lVar1 = *(longlong *)(lVar3 + 0x200);
      if (lVar1 != 0) {
        if (*(int *)(lVar1 + 8) == 1) {
          **(undefined1 **)(lVar1 + 0x10) = 0;
        }
        goto LAB_180048a60;
      }
    }
    lVar1 = FUN_18002d760(0);
    *(longlong *)(lVar3 + 0x200) = lVar1;
  }
LAB_180048a60:
  (**(code **)(*param_1 + 0x90))(param_1,0,param_2,param_3,param_4);
  (**(code **)(*param_1 + 0x98))(param_1,0,param_2,param_3,param_4);
  (**(code **)(*param_1 + 0x88))(param_1,0,param_2,param_3,param_4);
  uVar2 = (**(code **)(*param_1 + 0xa0))(param_1,param_2,param_3,param_4);
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_48AE0  FUN_180048ae0  size=2948 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180048ae0(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  byte bVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  longlong *plVar24;
  uint7 extraout_var;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  longlong lVar25;
  uint uVar26;
  int iVar27;
  longlong lVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  ulonglong uVar32;
  longlong lVar33;
  double dVar34;
  double dVar35;
  undefined1 auStackY_158 [32];
  long local_108 [2];
  int local_100;
  longlong local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  int local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined8 *local_a0;
  int local_98 [8];
  ulonglong local_78;
  
  local_78 = DAT_1800b4020 ^ (ulonglong)auStackY_158;
  local_b0 = param_3;
  local_a8 = param_1;
  local_a0 = param_2;
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
  local_100 = (**(code **)(*(longlong *)*param_2 + 0x38))();
  iVar15 = FUN_180042a30(param_1,0,(longlong)param_2,param_3,param_4);
  cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe);
  uVar23 = FUN_1800416e0((longlong *)*param_2);
  plVar24 = (longlong *)param_2[1];
  plVar1 = (longlong *)*param_2;
  local_e4 = (int)uVar23;
  sVar9 = (**(code **)(*plVar24 + 0x38))(plVar24,8);
  sVar10 = (**(code **)(*plVar24 + 0x38))(plVar24,9);
  sVar11 = (**(code **)(*plVar1 + 0x38))(plVar1,8);
  sVar12 = (**(code **)(*plVar1 + 0x38))(plVar1,9);
  uVar13 = (**(code **)(*plVar24 + 0x38))(plVar24,7);
  if (uVar13 < 0x168) {
    dVar35 = ((double)(int)(short)((short)((short)uVar13 + 0xb4) +
                                  (short)(((short)uVar13 + 0xb4) / 0x168) * -0x168) * 6.28) / 360.0;
    dVar34 = cos(dVar35);
    dVar35 = sin(dVar35);
    sVar12 = sVar12 - sVar10;
    sVar11 = sVar11 - sVar9;
    sVar10 = (short)(int)(dVar35 * 10.0);
    sVar9 = (short)(int)(dVar34 * 10.0);
    iVar27 = (int)sVar12 * (int)sVar10 + (int)sVar11 * (int)sVar9;
    if ((iVar27 < 0) ||
       (bVar2 = true,
       (longlong)iVar27 * (longlong)iVar27 * 2 <
       ((longlong)sVar12 * (longlong)sVar12 + (longlong)sVar11 * (longlong)sVar11) *
       ((longlong)sVar10 * (longlong)sVar10 + (longlong)sVar9 * (longlong)sVar9)))
    goto LAB_180048cec;
  }
  else {
LAB_180048cec:
    bVar2 = false;
  }
  iVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  iVar17 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],6);
  iVar18 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  lVar25 = local_b0;
  iVar19 = FUN_180042a30(param_1,1,(longlong)param_2,local_b0,param_4);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xe);
  uVar23 = FUN_1800416e0((longlong *)param_2[1]);
  iVar20 = (int)uVar23;
  local_d0 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xfc,0);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x10e,0);
  cVar6 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x10e,0);
  local_b8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
  local_dc = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,10);
  local_cc = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],8);
  local_ec = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],9);
  local_e0 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],10);
  local_f0 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x100,0);
  local_bc = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x101,0);
  local_e8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x102,0);
  local_d4 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x100,0);
  local_c8 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x101,0);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x102,0);
  local_c0 = FUN_180042a30(param_1,0,(longlong)param_2,lVar25,param_4);
  local_c4 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  lVar21 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar27 = -1;
  local_108[0] = lVar21;
  FUN_180074d50(lVar25 + 8,&local_f8,local_108);
  lVar33 = 0;
  if ((local_f8 != *(longlong *)(lVar25 + 0x10)) && (local_f8 != -0x18)) {
    lVar28 = 0;
    local_108[0] = lVar21;
    FUN_180074d50(lVar25 + 8,&local_f8,local_108);
    if (local_f8 != *(longlong *)(lVar25 + 0x10)) {
      lVar28 = local_f8 + 0x18;
    }
    iVar27 = *(int *)(lVar28 + 0xc);
  }
  if (((0 < local_e4) && (local_e4 < 5)) || (cVar3 == '\x01')) {
    plVar24 = (longlong *)FUN_180042350(param_4);
    goto LAB_18004963e;
  }
  if (iVar18 != 9) {
    FUN_1800771e0(param_4,5);
  }
  if (iVar14 != 9) {
    if (iVar14 != 6) {
      FUN_1800771e0(param_4,6);
    }
    FUN_1800771e0(param_4,7);
  }
  FUN_1800771e0(param_4,9);
  FUN_1800771e0(param_4,8);
  if (iVar18 != 9) {
    FUN_1800771e0(param_4,8);
  }
  lVar25 = local_a8;
  bVar7 = FUN_180040250(local_a8,(longlong *)*param_2);
  uVar23 = FUN_180040350(lVar25,(longlong *)param_2[1],local_b0,(longlong *)0x0);
  local_98[0] = 1;
  local_98[1] = 0x100004f;
  local_98[2] = 5;
  local_98[3] = 0x5000049;
  local_98[4] = 10;
  local_98[5] = 0xa00005c;
  local_98[6] = 10;
  local_98[7] = 0xa000047;
  if ((iVar20 != 0) && (FUN_1800771e0(param_4,1), local_c4 <= local_c0)) {
    FUN_180077320(param_4,0xc,'\0');
  }
  if ((char)uVar23 == '\x01') {
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,1);
    if (bVar7) {
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      FUN_1800771e0(param_4,9);
      if (iVar27 != -1) {
        for (; lVar33 < 4; lVar33 = lVar33 + 1) {
          if ((local_98[lVar33 * 2 + 1] == iVar27) && (local_98[lVar33 * 2] == iVar18))
          goto LAB_180049140;
        }
      }
      uVar26 = 2;
    }
    else {
      FUN_1800771e0(param_4,3);
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      uVar26 = 9;
    }
  }
  else if (bVar7) {
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,2);
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_1800771e0(param_4,9);
    if ((iVar20 - 2U < 3) || ((iVar18 == 3 && ((bool)cVar4 == bVar7)))) {
LAB_180049140:
      uVar26 = 3;
    }
    else {
      uVar26 = 0;
    }
  }
  else {
    FUN_1800771e0(param_4,3);
    FUN_1800771e0(param_4,2);
    iVar27 = (int)(short)local_b8;
    iVar29 = (int)(short)local_f0;
    iVar31 = (int)(short)local_dc;
    iVar30 = (int)(short)local_bc;
    lVar33 = (longlong)(iVar27 - iVar29);
    lVar25 = (longlong)(iVar31 - iVar30);
    dVar34 = sqrt((double)(lVar33 * lVar33 + lVar25 * lVar25));
    local_f8 = (longlong)dVar34;
    lVar33 = (longlong)(iVar27 - (short)local_d4);
    lVar25 = (longlong)(iVar31 - (short)local_c8);
    dVar34 = sqrt((double)(lVar25 * lVar25 + lVar33 * lVar33));
    lVar33 = (longlong)((short)local_cc - iVar29);
    lVar25 = (longlong)((short)local_ec - iVar30);
    dVar35 = sqrt((double)((longlong)((int)(short)local_e0 - (int)(short)local_e8) *
                           (longlong)((int)(short)local_e0 - (int)(short)local_e8) + lVar25 * lVar25
                          + lVar33 * lVar33));
    local_d8 = 0;
    if (*(longlong *)(local_a8 + 0x10) != 0) {
      (**(code **)(**(longlong **)(local_a8 + 0x10) + 0x20))
                (*(longlong **)(local_a8 + 0x10),0,&local_d8);
    }
    if (((iVar18 == 9) && (0 < local_d0)) && (cVar5 == '\x01')) {
      if (iVar14 == 3) {
        if (((int)(longlong)dVar34 < 0x4b) && (local_100 <= iVar15)) {
          FUN_1800771e0(param_4,0);
          FUN_180077060(param_4,5);
        }
        else {
          FUN_1800771e0(param_4,5);
        }
      }
      else if ((int)(longlong)dVar34 < 0x4b) {
        FUN_1800771e0(param_4,0);
        FUN_180077060(param_4,5);
      }
      else {
        FUN_1800771e0(param_4,5);
      }
    }
    iVar27 = local_100;
    if (iVar15 < local_100) {
      FUN_1800771e0(param_4,4);
      FUN_1800771e0(param_4,1);
      plVar24 = (longlong *)((ulonglong)extraout_var << 8);
      if ((iVar14 != 9) || (cVar6 != '\x01')) goto LAB_18004963e;
      lVar25 = *(longlong *)(param_4 + 0x60);
      bVar8 = 0;
      uVar32 = *(longlong *)(param_4 + 0x68) - lVar25 >> 5;
      if (0x59 < uVar32) {
        plVar24 = *(longlong **)(lVar25 + 0xb20);
        if (plVar24 != *(longlong **)(lVar25 + 0xb28)) {
          do {
            lVar33 = *plVar24;
            plVar24 = plVar24 + 1;
            bVar8 = bVar8 | *(byte *)(lVar33 + 0x39);
          } while (plVar24 != *(longlong **)(lVar25 + 0xb28));
          if (bVar8 != 0) goto LAB_18004963e;
        }
      }
      bVar8 = 0;
      if (0x42 < uVar32) {
        plVar24 = *(longlong **)(lVar25 + 0x840);
        if (plVar24 != *(longlong **)(lVar25 + 0x848)) {
          do {
            lVar33 = *plVar24;
            plVar24 = plVar24 + 1;
            bVar8 = bVar8 | *(byte *)(lVar33 + 0x39);
          } while (plVar24 != *(longlong **)(lVar25 + 0x848));
          if (bVar8 != 0) goto LAB_18004963e;
        }
      }
      FUN_1800771e0(param_4,0);
LAB_1800494c5:
      if ((((iVar18 == 3) || (iVar18 == 6)) || (iVar18 == 9)) ||
         (((iVar18 == 10 && (iVar17 == 0x1f)) || (iVar19 * 2 < iVar27)))) {
        FUN_1800771e0(param_4,4);
      }
    }
    else {
      FUN_1800771e0(param_4,0);
      if (((((iVar14 != 1) && (iVar14 != 2)) && (iVar14 != 5)) && ((iVar14 != 8 && (iVar14 != 7))))
         && ((iVar14 != 10 || (iVar16 != 0x1e)))) goto LAB_1800494c5;
      FUN_1800771e0(param_4,4);
    }
    if ((bVar2) || (iVar20 - 1U < 4)) {
LAB_180049562:
      FUN_1800771e0(param_4,1);
LAB_18004956f:
      if (((iVar14 == 9) && (cVar6 == '\x01')) && (iVar27 <= iVar15)) {
        bVar8 = 0;
        if ((int)local_f8 < 6) {
          uVar22 = FUN_180042190((longlong *)local_a0[1],(longlong *)*local_a0,0x32);
          if (((char)uVar22 == '\x01') || (iVar27 < (int)(longlong)dVar35 + 0x14)) {
            FUN_1800771e0(param_4,6);
            bVar8 = FUN_180077060(param_4,7);
          }
        }
        else {
          bVar8 = FUN_180077060(param_4,6);
          FUN_1800771e0(param_4,7);
        }
        FUN_1800771e0(param_4,1);
        plVar24 = (longlong *)((ulonglong)extraout_var_00 << 8);
        if (bVar8 != 1) goto LAB_18004963e;
        FUN_1800771e0(param_4,0);
        FUN_1800771e0(param_4,5);
        uVar26 = 4;
        goto LAB_180049636;
      }
    }
    else {
      if ((iVar14 == 3) || (iVar14 == 6)) {
LAB_180049531:
        if (((((iVar18 == 1) || (iVar18 == 2)) ||
             ((iVar18 == 5 || ((iVar18 == 8 || (iVar18 == 7)))))) ||
            ((iVar18 == 10 && (iVar17 == 0x1e)))) && (iVar27 <= iVar19 * 2)) goto LAB_180049562;
        goto LAB_18004956f;
      }
      if (iVar14 != 10) goto LAB_18004956f;
      if (iVar16 == 0x1f) goto LAB_180049531;
    }
    FUN_1800771e0(param_4,6);
    uVar26 = 7;
  }
LAB_180049636:
  FUN_1800771e0(param_4,uVar26);
  plVar24 = (longlong *)((ulonglong)extraout_var_01 << 8);
LAB_18004963e:
  return (ulonglong)plVar24 & 0xffffffffffffff00;
}


