// #### module: Packet.cpp   (18 functions) ####

// ===== sub_2C1A0  FUN_18002c1a0  size=221 =====

/* WARNING: Removing unreachable block (ram,0x00018002c231) */

void FUN_18002c1a0(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  undefined8 local_res8;
  
  uVar2 = *(ulonglong *)(param_1 + 0x48);
  fVar3 = (float)*(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x10) < 0) {
    fVar3 = fVar3 + 1.8446744e+19;
  }
  fVar4 = (float)(longlong)uVar2;
  if ((longlong)uVar2 < 0) {
    fVar4 = fVar4 + 1.8446744e+19;
  }
  if (*(float *)(param_1 + 0x50) <= fVar3 / fVar4 && fVar3 / fVar4 != *(float *)(param_1 + 0x50)) {
    iVar1 = 0;
    do {
      if (0xffffffffffffffe < uVar2) break;
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 * 2;
    } while (iVar1 < 3);
    local_res8 = *(undefined8 *)(param_1 + 8);
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    FUN_18002a890((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),uVar2 * 2,
                  &local_res8);
    *(ulonglong *)(param_1 + 0x40) = uVar2 - 1;
    *(ulonglong *)(param_1 + 0x48) = uVar2;
    FUN_18002c800(param_1,*(longlong *)(param_1 + 8));
  }
  return;
}



// ===== sub_2C280  FUN_18002c280  size=221 =====

/* WARNING: Removing unreachable block (ram,0x00018002c311) */

void FUN_18002c280(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  undefined8 local_res8;
  
  uVar2 = *(ulonglong *)(param_1 + 0x48);
  fVar3 = (float)*(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x10) < 0) {
    fVar3 = fVar3 + 1.8446744e+19;
  }
  fVar4 = (float)(longlong)uVar2;
  if ((longlong)uVar2 < 0) {
    fVar4 = fVar4 + 1.8446744e+19;
  }
  if (*(float *)(param_1 + 0x50) <= fVar3 / fVar4 && fVar3 / fVar4 != *(float *)(param_1 + 0x50)) {
    iVar1 = 0;
    do {
      if (0xffffffffffffffe < uVar2) break;
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 * 2;
    } while (iVar1 < 3);
    local_res8 = *(undefined8 *)(param_1 + 8);
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    FUN_18002a890((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),uVar2 * 2,
                  &local_res8);
    *(ulonglong *)(param_1 + 0x40) = uVar2 - 1;
    *(ulonglong *)(param_1 + 0x48) = uVar2;
    FUN_18002c870(param_1,*(longlong *)(param_1 + 8));
  }
  return;
}



// ===== sub_2C360  FUN_18002c360  size=221 =====

/* WARNING: Removing unreachable block (ram,0x00018002c3f1) */

void FUN_18002c360(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  undefined8 local_res8;
  
  uVar2 = *(ulonglong *)(param_1 + 0x48);
  fVar3 = (float)*(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x10) < 0) {
    fVar3 = fVar3 + 1.8446744e+19;
  }
  fVar4 = (float)(longlong)uVar2;
  if ((longlong)uVar2 < 0) {
    fVar4 = fVar4 + 1.8446744e+19;
  }
  if (*(float *)(param_1 + 0x50) <= fVar3 / fVar4 && fVar3 / fVar4 != *(float *)(param_1 + 0x50)) {
    iVar1 = 0;
    do {
      if (0xffffffffffffffe < uVar2) break;
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 * 2;
    } while (iVar1 < 3);
    local_res8 = *(undefined8 *)(param_1 + 8);
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    FUN_18002a890((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),uVar2 * 2,
                  &local_res8);
    *(ulonglong *)(param_1 + 0x40) = uVar2 - 1;
    *(ulonglong *)(param_1 + 0x48) = uVar2;
    FUN_18002c8e0(param_1,*(longlong *)(param_1 + 8));
  }
  return;
}



// ===== sub_2C440  FUN_18002c440  size=168 =====

void FUN_18002c440(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 != param_3) {
    if (*(longlong *)(param_1 + 8) == 0x2aaaaaaaaaaaaa9) {
      std::_Xlength_error("list<T> too long");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + -1;
  }
  **(longlong **)(param_4 + 8) = param_5;
  **(longlong **)(param_5 + 8) = param_2;
  **(longlong **)(param_2 + 8) = param_4;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_5 + 8);
  *(undefined8 *)(param_5 + 8) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(param_4 + 8) = uVar1;
  return;
}



// ===== sub_2C4F0  FUN_18002c4f0  size=272 =====

/* WARNING: Removing unreachable block (ram,0x00018002c581) */

void FUN_18002c4f0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_res8;
  longlong local_18 [2];
  
  uVar4 = *(ulonglong *)(param_1 + 0x48);
  fVar5 = (float)*(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x10) < 0) {
    fVar5 = fVar5 + 1.8446744e+19;
  }
  fVar6 = (float)(longlong)uVar4;
  if ((longlong)uVar4 < 0) {
    fVar6 = fVar6 + 1.8446744e+19;
  }
  if (*(float *)(param_1 + 0x50) <= fVar5 / fVar6 && fVar5 / fVar6 != *(float *)(param_1 + 0x50)) {
    iVar3 = 0;
    do {
      if (0xffffffffffffffe < uVar4) break;
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 * 2;
    } while (iVar3 < 3);
    local_res8 = *(undefined8 *)(param_1 + 8);
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    FUN_18002ca40((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),uVar4 * 2,
                  &local_res8);
    plVar1 = *(longlong **)(param_1 + 8);
    *(ulonglong *)(param_1 + 0x40) = uVar4 - 1;
    *(ulonglong *)(param_1 + 0x48) = uVar4;
    if ((longlong *)*plVar1 != plVar1) {
      plVar1 = (longlong *)plVar1[1];
      do {
        plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
        FUN_18002baa0(param_1,local_18,(ushort *)(plVar2 + 2),plVar2);
      } while (plVar2 != plVar1);
    }
  }
  return;
}



// ===== sub_2C600  FUN_18002c600  size=172 =====

void FUN_18002c600(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,ulonglong param_6)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 != param_3) {
    if (0x38e38e38e38e38dU - *(longlong *)(param_1 + 8) < param_6) {
      std::_Xlength_error("list<T> too long");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    *(ulonglong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + param_6;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) - param_6;
  }
  **(longlong **)(param_4 + 8) = param_5;
  **(longlong **)(param_5 + 8) = param_2;
  **(longlong **)(param_2 + 8) = param_4;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_5 + 8);
  *(undefined8 *)(param_5 + 8) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(param_4 + 8) = uVar1;
  return;
}



// ===== sub_2C6B0  FUN_18002c6b0  size=221 =====

/* WARNING: Removing unreachable block (ram,0x00018002c741) */

void FUN_18002c6b0(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  undefined8 local_res8;
  
  uVar2 = *(ulonglong *)(param_1 + 0x48);
  fVar3 = (float)*(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x10) < 0) {
    fVar3 = fVar3 + 1.8446744e+19;
  }
  fVar4 = (float)(longlong)uVar2;
  if ((longlong)uVar2 < 0) {
    fVar4 = fVar4 + 1.8446744e+19;
  }
  if (*(float *)(param_1 + 0x50) <= fVar3 / fVar4 && fVar3 / fVar4 != *(float *)(param_1 + 0x50)) {
    iVar1 = 0;
    do {
      if (0xffffffffffffffe < uVar2) break;
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 * 2;
    } while (iVar1 < 3);
    local_res8 = *(undefined8 *)(param_1 + 8);
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    FUN_18002ca40((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),uVar2 * 2,
                  &local_res8);
    *(ulonglong *)(param_1 + 0x40) = uVar2 - 1;
    *(ulonglong *)(param_1 + 0x48) = uVar2;
    FUN_18002c9d0(param_1,*(longlong *)(param_1 + 8));
  }
  return;
}



// ===== sub_2C790  FUN_18002c790  size=100 =====

void FUN_18002c790(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_18 [2];
  
  if (**(longlong **)(param_1 + 8) != param_2) {
    plVar1 = *(longlong **)(param_2 + 8);
    do {
      plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
      FUN_18002b3b0(param_1,local_18,(long *)(plVar2 + 2),plVar2);
    } while (plVar2 != plVar1);
  }
  return;
}



// ===== sub_2C800  FUN_18002c800  size=100 =====

void FUN_18002c800(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_18 [2];
  
  if (**(longlong **)(param_1 + 8) != param_2) {
    plVar1 = *(longlong **)(param_2 + 8);
    do {
      plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
      FUN_18002b530(param_1,local_18,plVar2 + 2,plVar2);
    } while (plVar2 != plVar1);
  }
  return;
}



// ===== sub_2C870  FUN_18002c870  size=100 =====

void FUN_18002c870(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_18 [2];
  
  if (**(longlong **)(param_1 + 8) != param_2) {
    plVar1 = *(longlong **)(param_2 + 8);
    do {
      plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
      FUN_18002b690(param_1,local_18,(ushort *)(plVar2 + 2),plVar2);
    } while (plVar2 != plVar1);
  }
  return;
}



// ===== sub_2C8E0  FUN_18002c8e0  size=100 =====

void FUN_18002c8e0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_18 [2];
  
  if (**(longlong **)(param_1 + 8) != param_2) {
    plVar1 = *(longlong **)(param_2 + 8);
    do {
      plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
      FUN_18002b8c0(param_1,local_18,(long *)(plVar2 + 2),plVar2);
    } while (plVar2 != plVar1);
  }
  return;
}



// ===== sub_2C950  FUN_18002c950  size=128 =====

/* WARNING: Removing unreachable block (ram,0x00018002c982) */
/* WARNING: Removing unreachable block (ram,0x00018002c990) */

void FUN_18002c950(longlong param_1,longlong param_2)

{
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 8);
  if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
  }
  FUN_18002ca40((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),param_2 * 2,
                &local_res8);
  *(longlong *)(param_1 + 0x48) = param_2;
  *(longlong *)(param_1 + 0x40) = param_2 + -1;
  return;
}



// ===== sub_2DEB0  FUN_18002deb0  size=134 =====

undefined8 FUN_18002deb0(longlong param_1,uint param_2,undefined1 param_3)

{
  longlong *plVar1;
  undefined1 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  plVar1 = (longlong *)(param_1 + 8);
  uVar5 = (ulonglong)param_2;
  if ((uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x10) - *plVar1 >> 3)) && (param_2 != 0xffffffff)
     ) {
    lVar4 = *plVar1;
    lVar3 = *(longlong *)(lVar4 + uVar5 * 8);
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 8) == 1) {
        puVar2 = *(undefined1 **)(lVar3 + 0x10);
        *puVar2 = param_3;
        return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      }
      goto LAB_18002df24;
    }
  }
  else {
    FUN_18002e520(plVar1,(ulonglong)(param_2 + 0x32));
    lVar4 = *plVar1;
  }
  lVar3 = FUN_18002d760(param_3);
  *(longlong *)(lVar4 + uVar5 * 8) = lVar3;
LAB_18002df24:
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}



// ===== sub_2DF40  FUN_18002df40  size=136 =====

undefined8 FUN_18002df40(longlong param_1,uint param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  plVar1 = (longlong *)(param_1 + 8);
  uVar5 = (ulonglong)param_2;
  if ((uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x10) - *plVar1 >> 3)) && (param_2 != 0xffffffff)
     ) {
    lVar4 = *plVar1;
    lVar3 = *(longlong *)(lVar4 + uVar5 * 8);
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 8) == 2) {
        puVar2 = *(undefined4 **)(lVar3 + 0x10);
        *puVar2 = param_3;
        return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      }
      goto LAB_18002dfb6;
    }
  }
  else {
    FUN_18002e520(plVar1,(ulonglong)(param_2 + 0x32));
    lVar4 = *plVar1;
  }
  lVar3 = FUN_18002d7d0(param_3);
  *(longlong *)(lVar4 + uVar5 * 8) = lVar3;
LAB_18002dfb6:
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}



// ===== sub_2DFD0  FUN_18002dfd0  size=137 =====

undefined8 FUN_18002dfd0(longlong param_1,uint param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  plVar1 = (longlong *)(param_1 + 8);
  uVar5 = (ulonglong)param_2;
  if ((uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x10) - *plVar1 >> 3)) && (param_2 != 0xffffffff)
     ) {
    lVar4 = *plVar1;
    lVar3 = *(longlong *)(lVar4 + uVar5 * 8);
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 8) == 3) {
        puVar2 = *(undefined8 **)(lVar3 + 0x10);
        *puVar2 = param_3;
        return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      }
      goto LAB_18002e047;
    }
  }
  else {
    FUN_18002e520(plVar1,(ulonglong)(param_2 + 0x32));
    lVar4 = *plVar1;
  }
  lVar3 = FUN_18002d840(param_3);
  *(longlong *)(lVar4 + uVar5 * 8) = lVar3;
LAB_18002e047:
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}



// ===== sub_2E060  FUN_18002e060  size=138 =====

undefined8 FUN_18002e060(longlong param_1,uint param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  plVar1 = (longlong *)(param_1 + 8);
  uVar5 = (ulonglong)param_2;
  if ((uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x10) - *plVar1 >> 3)) && (param_2 != 0xffffffff)
     ) {
    lVar4 = *plVar1;
    lVar3 = *(longlong *)(lVar4 + uVar5 * 8);
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 8) == 4) {
        puVar2 = *(undefined4 **)(lVar3 + 0x10);
        *puVar2 = param_3;
        return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      }
      goto LAB_18002e0d8;
    }
  }
  else {
    FUN_18002e520(plVar1,(ulonglong)(param_2 + 0x32));
    lVar4 = *plVar1;
  }
  lVar3 = FUN_18002d8b0(param_3);
  *(longlong *)(lVar4 + uVar5 * 8) = lVar3;
LAB_18002e0d8:
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}



// ===== sub_2E0F0  FUN_18002e0f0  size=141 =====

undefined8 FUN_18002e0f0(longlong param_1,uint param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  plVar1 = (longlong *)(param_1 + 8);
  uVar5 = (ulonglong)param_2;
  if ((uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x10) - *plVar1 >> 3)) && (param_2 != 0xffffffff)
     ) {
    lVar4 = *plVar1;
    lVar3 = *(longlong *)(lVar4 + uVar5 * 8);
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 8) == 5) {
        puVar2 = *(undefined8 **)(lVar3 + 0x10);
        *puVar2 = param_3;
        return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
      }
      goto LAB_18002e16b;
    }
  }
  else {
    FUN_18002e520(plVar1,(ulonglong)(param_2 + 0x32));
    lVar4 = *plVar1;
  }
  lVar3 = FUN_18002d920(param_3);
  *(longlong *)(lVar4 + uVar5 * 8) = lVar3;
LAB_18002e16b:
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}



// ===== sub_2E180  FUN_18002e180  size=157 =====

undefined8 FUN_18002e180(longlong param_1,uint param_2,short *param_3)

{
  longlong *plVar1;
  short sVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  short *psVar7;
  longlong lVar8;
  
  plVar1 = (longlong *)(param_1 + 8);
  uVar6 = (ulonglong)param_2;
  uVar4 = *(longlong *)(param_1 + 0x10) - *plVar1 >> 3;
  if ((uVar6 < uVar4) && (param_2 != 0xffffffff)) {
    lVar8 = *plVar1;
    lVar3 = *(longlong *)(lVar8 + uVar6 * 8);
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 8) == 6) {
        uVar4 = 0xffffffffffffffff;
        psVar7 = param_3;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          sVar2 = *psVar7;
          psVar7 = psVar7 + 1;
        } while (sVar2 != 0);
        puVar5 = FUN_1800299f0(*(ulonglong **)(lVar3 + 0x10),param_3,~uVar4 - 1);
        return CONCAT71((int7)((ulonglong)puVar5 >> 8),1);
      }
      goto LAB_18002e20b;
    }
  }
  else {
    FUN_18002e520(plVar1,(ulonglong)(param_2 + 0x32));
    lVar8 = *plVar1;
  }
  uVar4 = FUN_18002d990(param_3);
  *(ulonglong *)(lVar8 + uVar6 * 8) = uVar4;
LAB_18002e20b:
  return CONCAT71((int7)(uVar4 >> 8),1);
}


