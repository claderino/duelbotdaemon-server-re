// #### module: Memory.cpp   (1 functions) ####

// ===== sub_2BAA0  FUN_18002baa0  size=623 =====

longlong * FUN_18002baa0(longlong param_1,longlong *param_2,ushort *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ushort *puVar8;
  undefined8 *puVar9;
  ushort *puVar10;
  uint uVar11;
  
  uVar7 = *(ulonglong *)(param_1 + 0x40);
  uVar6 = FUN_18002a5e0((undefined8 *)param_3);
  uVar6 = uVar6 & uVar7;
  if (*(ulonglong *)(param_1 + 0x48) <= uVar6) {
    uVar6 = uVar6 + (-1 - (uVar7 >> 1));
  }
  puVar9 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x20) + uVar6 * 0x10);
  if ((puVar9 != puVar1) &&
     (puVar9 = (undefined8 *)**(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10),
     puVar9 != puVar1)) {
    uVar7 = *(ulonglong *)(param_3 + 8);
    do {
      puVar9 = (undefined8 *)puVar9[1];
      puVar8 = (ushort *)(puVar9 + 2);
      uVar2 = puVar9[4];
      if (7 < (ulonglong)puVar9[5]) {
        puVar8 = *(ushort **)puVar8;
      }
      if (*(ulonglong *)(param_3 + 0xc) < 8) {
        puVar10 = param_3;
      }
      else {
        puVar10 = *(ushort **)param_3;
      }
      uVar5 = uVar2;
      if (uVar7 < uVar2) {
        uVar5 = uVar7;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (*puVar10 != *puVar8) {
          uVar11 = 1;
          if (*puVar10 < *puVar8) {
            uVar11 = 0xffffffff;
          }
          goto LAB_18002bba0;
        }
        puVar10 = puVar10 + 1;
        puVar8 = puVar8 + 1;
      }
      uVar11 = 0;
LAB_18002bba0:
      if (uVar11 == 0) {
        if (uVar7 < uVar2) {
          uVar11 = 0xffffffff;
        }
        else {
          uVar11 = (uint)(uVar7 != uVar2);
        }
      }
      if (uVar11 == 0) {
        uVar7 = FUN_18002b320((ushort *)(puVar9 + 2),param_3);
        if ((int)uVar7 == 0) {
          if (param_4 != *(longlong **)(param_1 + 8)) {
            *(longlong *)param_4[1] = *param_4;
            *(longlong *)(*param_4 + 8) = param_4[1];
            FUN_1800295e0(param_4 + 7);
            if (7 < (ulonglong)param_4[5]) {
              operator_delete((void *)param_4[2]);
            }
            param_4[5] = 7;
            param_4[4] = 0;
            *(undefined2 *)(param_4 + 2) = 0;
            operator_delete(param_4);
            *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
          }
          *param_2 = (longlong)puVar9;
          *(undefined1 *)(param_2 + 1) = 0;
          return param_2;
        }
        puVar9 = (undefined8 *)*puVar9;
        break;
      }
    } while (puVar9 != puVar1);
  }
  if (puVar9 != (undefined8 *)*param_4) {
    FUN_18002c600(param_1 + 8,(longlong)puVar9,param_1 + 8,(longlong)param_4,*param_4,1);
  }
  lVar3 = *(longlong *)(param_1 + 0x20);
  puVar1 = *(undefined8 **)(lVar3 + uVar6 * 0x10);
  if (puVar1 == *(undefined8 **)(param_1 + 8)) {
    *(longlong **)(lVar3 + uVar6 * 0x10) = param_4;
    *(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10) = param_4;
  }
  else if (puVar1 == puVar9) {
    *(longlong **)(lVar3 + uVar6 * 0x10) = param_4;
  }
  else {
    plVar4 = (longlong *)**(longlong **)(lVar3 + 8 + uVar6 * 0x10);
    *(longlong **)(lVar3 + 8 + uVar6 * 0x10) = plVar4;
    if (plVar4 != param_4) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10) + 8);
    }
  }
  FUN_18002c4f0(param_1);
  *param_2 = (longlong)param_4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}


