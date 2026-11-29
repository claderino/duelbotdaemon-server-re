// #### module: FragmentPacket.cpp   (1 functions) ####

// ===== sub_02460  FUN_180002460  size=308 =====

ulonglong FUN_180002460(longlong *param_1,ulonglong param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  
  puVar1 = (undefined8 *)param_1[1];
  uVar7 = param_1[2] - (longlong)puVar1;
  if (puVar1 < (undefined8 *)*param_1) {
    _wassert(L"op >= base_",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x4af);
  }
  uVar2 = param_2 - 1;
  if (uVar2 < (ulonglong)((longlong)puVar1 - *param_1)) {
    if (((param_3 < 0x11) && (7 < param_2)) && (0xf < uVar7)) {
      *puVar1 = *(undefined8 *)((longlong)puVar1 - param_2);
      puVar1[1] = ((undefined8 *)((longlong)puVar1 - param_2))[1];
    }
    else {
      uVar2 = param_3 + 10;
      uVar8 = (uint)param_3;
      if (uVar7 < uVar2) {
        if (uVar7 < param_3) goto LAB_1800024bd;
        FUN_1800016d0((longlong)puVar1 - param_2,(undefined1 *)puVar1,uVar8);
      }
      else {
        uVar7 = param_3 & 0xffffffff;
        puVar6 = (undefined8 *)((longlong)puVar1 - param_2);
        lVar3 = (longlong)puVar1 - (longlong)puVar6;
        puVar4 = puVar1;
        while (lVar3 < 8) {
          *puVar4 = *puVar6;
          uVar8 = (int)uVar7 + ((int)puVar6 - (int)puVar4);
          uVar7 = (ulonglong)uVar8;
          puVar4 = (undefined8 *)((longlong)puVar4 * 2 - (longlong)puVar6);
          lVar3 = (longlong)puVar4 - (longlong)puVar6;
        }
        if (0 < (int)uVar8) {
          uVar7 = (ulonglong)((uVar8 - 1 >> 3) + 1);
          puVar5 = puVar4;
          do {
            uVar7 = uVar7 - 1;
            *puVar5 = *(undefined8 *)(((longlong)puVar6 - (longlong)puVar4) + (longlong)puVar5);
            puVar5 = puVar5 + 1;
          } while (uVar7 != 0);
        }
      }
    }
    param_1[1] = (longlong)((longlong)puVar1 + param_3);
    uVar2 = CONCAT71((int7)((ulonglong)((longlong)puVar1 + param_3) >> 8),1);
  }
  else {
LAB_1800024bd:
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  return uVar2;
}


