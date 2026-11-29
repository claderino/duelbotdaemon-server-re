// #### module: SummonedBrain.cpp   (4 functions) ####

// ===== sub_33710  FUN_7ff6b4b63710  size=594 =====

ulonglong FUN_7ff6b4b63710(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                          longlong *param_5,int param_6)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  char unaff_BL;
  longlong lVar7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  
  if (param_2 == 0) {
    pwVar9 = L"[SummonedBrain] duel bot brain is NULL";
    uVar8 = 0x74;
  }
  else {
    param_1[0x8d] = param_2;
    if (param_6 == 0) {
      pwVar9 = L"[SummonedBrain] summoned brain type is NULL";
      uVar8 = 0x7b;
    }
    else {
      *(int *)(param_1 + 4) = param_6;
      if (*param_5 != 0) {
        param_1[2] = param_3;
        param_1[3] = param_4;
        lVar5 = DAT_7ff6b4bfbfb8;
        lVar4 = *param_5;
        lVar7 = 0;
        *param_1 = lVar4;
        if (lVar5 == 0) {
          lVar5 = 0;
        }
        else {
          lVar5 = lVar5 + 0x10f0;
        }
        uVar3 = *(ulonglong *)(lVar4 + 0x20);
        if (((*(longlong *)(lVar5 + 8) == 0) || (uVar3 == 0)) ||
           ((ulonglong)(longlong)*(int *)(lVar5 + 0x10) < uVar3)) {
          lVar4 = 0;
        }
        else {
          lVar4 = uVar3 * 0x60 + *(longlong *)(lVar5 + 8);
        }
        param_1[1] = lVar4;
        plVar6 = (longlong *)(param_2 + 0x40);
        iVar2 = 0;
        while ((plVar1 = (longlong *)*plVar6, plVar1 == (longlong *)0x0 || (plVar1[3] != param_3)))
        {
          iVar2 = iVar2 + 1;
          plVar6 = plVar6 + 1;
          if (3 < iVar2) {
LAB_7ff6b4b63805:
            param_1[0x56] = param_1[3];
            *(undefined4 *)(param_1 + 0x57) = 0x24;
            FUN_7ff6b4b649b0((longlong)param_1,0);
            param_1[0x2d] = 0;
            param_1[6] = 0;
            param_1[7] = 0;
            param_1[8] = 0;
            param_1[9] = 0;
            param_1[10] = 0;
            param_1[0xb] = 0;
            param_1[0xc] = 0;
            param_1[0xd] = 0;
            param_1[0xe] = 0;
            param_1[0xf] = 0;
            *(undefined1 *)(param_1 + 0x10) = 0;
            lVar5 = FUN_7ff6b4b63a30((longlong)param_1);
            lVar4 = param_1[1];
            if (lVar4 != 0) {
              param_1[0x73] = param_1[0x8e];
              *(undefined2 *)((longlong)param_1 + 0x394) = *(undefined2 *)(lVar4 + 0x1e);
              if (lVar4 == -0x18) {
                lVar4 = 0;
              }
              else {
                lVar4 = lVar4 + 0x20;
              }
              param_1[0x74] = lVar4;
              param_1[0x75] = *param_1;
              lVar5 = param_1[1];
              param_1[0x7e] = param_1[0x8e];
              *(undefined4 *)(param_1 + 0x6f) = 1;
              *(undefined2 *)((longlong)param_1 + 0x3ec) = *(undefined2 *)(lVar5 + 0x36);
              lVar4 = lVar5 + 0x38;
              if (lVar5 == -0x30) {
                lVar4 = 0;
              }
              param_1[0x7f] = lVar4;
              param_1[0x80] = *param_1;
              lVar4 = param_1[1];
              param_1[0x89] = param_1[0x8e];
              *(undefined4 *)(param_1 + 0x7a) = 2;
              *(undefined2 *)((longlong)param_1 + 0x444) = *(undefined2 *)(lVar4 + 0x4e);
              if (lVar4 != -0x48) {
                lVar7 = lVar4 + 0x50;
              }
              param_1[0x8a] = lVar7;
              param_1[0x8b] = *param_1;
              lVar5 = param_1[1];
              *(undefined4 *)(param_1 + 0x85) = 3;
              if (0 < *(short *)(lVar5 + 0x4e)) {
                *(undefined1 *)(param_1 + 0x8c) = 1;
              }
            }
            return CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
          }
        }
        if (plVar1 != (longlong *)0x0) {
          lVar4 = (**(code **)(*plVar1 + 0x38))();
          param_1[0x8e] = lVar4;
        }
        goto LAB_7ff6b4b63805;
      }
      pwVar9 = L"[SummonedBrain] summoned data is NULL";
      uVar8 = 0x82;
    }
  }
  uVar3 = FUN_7ff6b4b65bd0(0,L"SummonedBrain.cpp",uVar8,pwVar9,unaff_BL);
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_33970  FUN_7ff6b4b63970  size=190 =====

void FUN_7ff6b4b63970(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(int *)(param_1 + 0x20) == 2) {
    lVar1 = param_1 + 0x250;
  }
  else {
    if (*(longlong *)(param_1 + 0x168) == 0) {
      lVar2 = (**(code **)(*(longlong *)(param_1 + 0x358) + 0x10))();
      lVar1 = param_1 + 0x2f0;
      if (lVar2 == 0) {
        lVar1 = param_1 + 0x290;
      }
      FUN_7ff6b4b649b0(param_1,lVar1);
      if (*(longlong *)(param_1 + 0x28) == 0) {
        return;
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc) = param_2;
      return;
    }
    lVar1 = param_1 + 0x2c0;
  }
  lVar1 = FUN_7ff6b4b64710(param_1,lVar1);
  *(longlong *)(param_1 + 0x28) = lVar1;
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 8) == 1) {
      *(undefined4 *)(lVar1 + 0xc) = 0x3e800000;
    }
    else {
      *(undefined4 *)(lVar1 + 0xc) = 0x4bf099c0;
    }
    QueryPerformanceCounter((LARGE_INTEGER *)(*(longlong *)(param_1 + 0x28) + 0x10));
  }
  if (*(longlong *)(param_1 + 0x28) == 0) {
    return;
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0xc) = param_2;
  return;
}



// ===== sub_33A30  FUN_7ff6b4b63a30  size=222 =====

void FUN_7ff6b4b63a30(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  short sVar3;
  undefined8 uVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x28);
  if ((plVar1 != (longlong *)0x0) && (((int)plVar1[1] == 3 || ((int)plVar1[1] == 4)))) {
    cVar2 = (**(code **)(*plVar1 + 8))();
    uVar4 = FUN_7ff6b4b3a170((longlong *)(*(longlong *)(param_1 + 0x28) + 0x10));
    if (15.0 < (float)uVar4) {
      FUN_7ff6b4b65bd0(0,L"SummonedBrain.cpp",0xf8,
                       L"[summoned-brain] Skill(%d) Action last too long (for %f sec)",cVar2);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  sVar3 = (**(code **)(*(longlong *)(param_1 + 0x358) + 0x18))();
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(int *)(param_1 + 0x318) = (int)sVar3;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  return;
}



// ===== sub_341B0  FUN_7ff6b4b641b0  size=884 =====

longlong FUN_7ff6b4b641b0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  char in_stack_ffffffffffffffe8;
  
  if (((*(longlong *)(param_1 + 0x468) == 0) || (*(char *)(param_1 + 0x80) == '\0')) ||
     (*(int *)(param_1 + 0x84) != 0)) {
    return param_1 + 0x250;
  }
  iVar9 = 0;
  if (((*(longlong *)(param_1 + 0x28) != 0) && (*(longlong *)(param_1 + 0x168) != 0)) &&
     (plVar1 = FUN_7ff6b4b63de0(param_1), plVar1 != (longlong *)0x0)) {
    lVar3 = 0;
    if (((plVar1[6] != 0) && (lVar2 = *(longlong *)(plVar1[6] + 0x10), lVar2 != 0)) &&
       (lVar2 = *(longlong *)(lVar2 + 0x80), lVar2 != 0)) {
      lVar3 = *(longlong *)(lVar2 + 8);
    }
    lVar2 = (**(code **)(**(longlong **)(param_1 + 0x168) + 8))();
    if (((lVar3 != 0) && (lVar2 != 0)) && (lVar3 != lVar2)) {
      lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))
                        (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),lVar3);
      lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))
                        (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),lVar2);
      if (((lVar3 != 0) && (lVar2 != 0)) &&
         (((*(short *)(lVar3 + 2) == 0 && (*(short *)(lVar2 + 2) == 0)) &&
          ((*(char *)(lVar3 + 0xdd) == '\x02' ||
           ((*(char *)(lVar3 + 0xdd) == '\x01' && (*(char *)(lVar2 + 0xde) != '\0'))))))))
      goto LAB_7ff6b4b64440;
    }
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
LAB_7ff6b4b6440e:
    return param_1 + 0x250;
  }
  if (*(longlong **)(param_1 + 0x168) != (longlong *)0x0) {
    uVar4 = FUN_7ff6b4b63ea0(param_1,*(longlong **)(param_1 + 0x168));
    iVar7 = (int)uVar4;
    if (iVar7 == 0) {
LAB_7ff6b4b64440:
      return *(longlong *)(param_1 + 0x168);
    }
    if (iVar7 == 1) {
      uVar5 = FUN_7ff6b4b63e70(param_1);
      if ((char)uVar5 == '\0') goto LAB_7ff6b4b6440e;
      lVar3 = (**(code **)(*(longlong *)(param_1 + 0x2c0) + 0x10))(param_1 + 0x2c0);
      if (lVar3 != 0) {
        return param_1 + 0x2c0;
      }
    }
    else if (iVar7 == 2) {
      FUN_7ff6b4b65bd0(1,L"SummonedBrain.cpp",0x2fd,L"[summoned-brain] Can not use reserved action",
                       in_stack_ffffffffffffffe8);
    }
  }
  lVar3 = (**(code **)(*(longlong *)(param_1 + 0x358) + 0x10))(param_1 + 0x358);
  if ((lVar3 != 0) || (lVar3 = (**(code **)(*(longlong *)(param_1 + 0x3b0) + 0x10))(), lVar3 != 0))
  {
    plVar1 = FUN_7ff6b4b63d50(param_1);
    lVar3 = (**(code **)(*(longlong *)(param_1 + 0x358) + 0x10))(param_1 + 0x358);
    plVar6 = (longlong *)(*(longlong *)(param_1 + 0x468) + 0x40);
    iVar7 = 0;
    do {
      lVar2 = *plVar6;
      if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x18) == lVar3)) goto LAB_7ff6b4b64393;
      iVar7 = iVar7 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar7 < 4);
    lVar2 = 0;
LAB_7ff6b4b64393:
    lVar3 = (**(code **)(*(longlong *)(param_1 + 0x3b0) + 0x10))(param_1 + 0x3b0);
    iVar7 = 0;
    plVar6 = (longlong *)(*(longlong *)(param_1 + 0x468) + 0x40);
    do {
      lVar8 = *plVar6;
      if ((lVar8 != 0) && (*(longlong *)(lVar8 + 0x18) == lVar3)) goto LAB_7ff6b4b643cd;
      iVar7 = iVar7 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar7 < 4);
    lVar8 = 0;
LAB_7ff6b4b643cd:
    uVar4 = FUN_7ff6b4b63ea0(param_1,(longlong *)(param_1 + 0x358));
    if (((int)uVar4 == 0) &&
       (uVar4 = FUN_7ff6b4b49340(*(longlong *)(param_1 + 0x468),(longlong)plVar1,lVar2),
       (char)uVar4 == '\x01')) {
      return param_1 + 0x358;
    }
    uVar4 = FUN_7ff6b4b63ea0(param_1,(longlong *)(param_1 + 0x3b0));
    if (((int)uVar4 == 0) &&
       (uVar4 = FUN_7ff6b4b49340(*(longlong *)(param_1 + 0x468),(longlong)plVar1,lVar8),
       (char)uVar4 == '\x01')) {
      return param_1 + 0x3b0;
    }
    uVar5 = FUN_7ff6b4b63e70(param_1);
    if ((char)uVar5 == '\0') {
      return param_1 + 0x250;
    }
    lVar3 = (**(code **)(*(longlong *)(param_1 + 0x2f0) + 0x10))(param_1 + 0x2f0);
    plVar6 = (longlong *)(*(longlong *)(param_1 + 0x468) + 0x40);
    do {
      lVar2 = *plVar6;
      if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x18) == lVar3)) {
        if ((lVar2 != 0) &&
           (uVar4 = FUN_7ff6b4b49340(*(longlong *)(param_1 + 0x468),(longlong)plVar1,lVar2),
           (char)uVar4 == '\x01')) {
          return param_1 + 0x2f0;
        }
        break;
      }
      iVar9 = iVar9 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar9 < 4);
  }
  uVar5 = FUN_7ff6b4b63e70(param_1);
  lVar3 = param_1 + 0x250;
  if ((char)uVar5 != '\0') {
    lVar3 = param_1 + 0x290;
  }
  return lVar3;
}


