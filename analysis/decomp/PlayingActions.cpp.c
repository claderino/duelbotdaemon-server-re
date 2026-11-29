// #### module: PlayingActions.cpp   (3 functions) ####

// ===== sub_2E9B0  FUN_7ff6b4b5e9b0  size=401 =====

void FUN_7ff6b4b5e9b0(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  cVar5 = '\0';
  plVar2 = (longlong *)(param_1 + 0xb8);
  lVar3 = 0x14;
  iVar4 = 0;
  iVar6 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  do {
    if ((longlong *)plVar2[-0x14] == (longlong *)0x0) {
      puVar1 = (undefined8 *)*plVar2;
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,*plVar2,L"PlayingActions.cpp",0xe9)
        ;
        iVar6 = iVar6 + 1;
      }
    }
    else {
      FUN_7ff6b4b5e4b0((longlong *)plVar2[-0x14]);
      if (0 < *(int *)(plVar2[-0x14] + 8)) {
        FUN_7ff6b4b65bd0(0,L"PlayingActions.cpp",0xdf,
                         L"== CRASH == ClearAllSkill. invalid ref count after dereference. creature:0x%I64x dereference:0x%I64x, 0x%I64x, refCount:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x158));
        FUN_7ff6b4b64ff0(L"PlayingActions.cpp",0xdf,
                         L"== CRASH == ClearAllSkill. invalid ref count after dereference. creature:0x%I64x dereference:0x%I64x, 0x%I64x, refCount:%d"
                         ,*(undefined8 *)(param_1 + 0x158));
      }
      plVar2[-0x14] = 0;
      iVar4 = iVar4 + 1;
    }
    *plVar2 = 0;
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  if ((0 < iVar4) || (0 < iVar6)) {
    if (*(longlong *)(param_1 + 8) != 0) {
      cVar5 = (char)*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x20);
    }
    FUN_7ff6b4b65bd0(1,L"PlayingActions.cpp",0xf9,
                     L"[skill] ClearedAllSkill. brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, dereferencedCount:%d, deletedCount:%d"
                     ,cVar5);
  }
  return;
}



// ===== sub_2F090  FUN_7ff6b4b5f090  size=966 =====

longlong FUN_7ff6b4b5f090(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  wchar_t *pwVar9;
  longlong local_res20;
  char in_stack_ffffffffffffffb8;
  
  if ((param_4 != 0) && (*(longlong *)(param_1 + 0x160) != 0)) {
    cVar2 = FUN_7ff6b4b49bd0(*(longlong *)(param_1 + 0x160));
    if (cVar2 == '\x01') {
      plVar3 = (longlong *)FUN_7ff6b4b49c40((longlong)*(longlong **)(param_1 + 0x160));
      if (plVar3 == (longlong *)0x0) {
        return 0;
      }
      lVar4 = *plVar3;
    }
    else {
      lVar4 = **(longlong **)(param_1 + 0x160);
    }
    lVar4 = (**(code **)(lVar4 + 0x18))();
    if (lVar4 != 0) {
      if (*(longlong *)(lVar4 + 0x3d0) != 0) {
        iVar8 = (int)param_4;
        if ((((iVar8 != 0) && (-1 < iVar8)) && (iVar8 < *(int *)(lVar4 + 0x3d8))) &&
           (plVar3 = *(longlong **)(*(longlong *)(lVar4 + 0x3d0) + (longlong)iVar8 * 8),
           plVar3 != (longlong *)0x0)) {
          if (plVar3[0xf] == 0) {
            pwVar9 = L"== CRASH == ASSERT CRASH";
            FUN_7ff6b4b65bd0(0,L"PlayingActions.cpp",0x2a1,L"== CRASH == ASSERT CRASH",
                             in_stack_ffffffffffffffb8);
            FUN_7ff6b4b64ff0(L"PlayingActions.cpp",0x2a1,L"== CRASH == ASSERT CRASH",pwVar9);
            FUN_7ff6b4b6ba10("PlayingActions.cpp",0x2a1,L"",pwVar9);
          }
          iVar8 = 0;
          plVar5 = (longlong *)(param_1 + 0xb8);
          lVar4 = 0;
          do {
            if (*plVar5 == 0) {
              lVar4 = (longlong)iVar8;
              if (*(longlong *)(param_1 + 0x18 + lVar4 * 8) != 0) {
                pwVar9 = L"== CRASH == ASSERT CRASH";
                FUN_7ff6b4b65bd0(0,L"PlayingActions.cpp",0x2a7,L"== CRASH == ASSERT CRASH",
                                 in_stack_ffffffffffffffb8);
                FUN_7ff6b4b64ff0(L"PlayingActions.cpp",0x2a7,L"== CRASH == ASSERT CRASH",pwVar9);
                FUN_7ff6b4b6ba10("PlayingActions.cpp",0x2a7,L"",pwVar9);
              }
              if (0 < *(int *)(plVar3[0xf] + 8)) {
                puVar6 = (undefined8 *)
                         (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                                   (DAT_7ff6b4bfba38,0xd8,L"PlayingActions.cpp",0x2ab);
                if (puVar6 == (undefined8 *)0x0) {
                  puVar6 = (undefined8 *)0x0;
                }
                else {
                  FUN_7ff6b4b603a0(puVar6,param_3);
                  *puVar6 = &PTR_FUN_7ff6b4bcf5d0;
                }
                *(undefined8 **)(param_1 + 0xb8 + lVar4 * 8) = puVar6;
                if (puVar6 == (undefined8 *)0x0) {
                  pwVar9 = L"== CRASH == ASSERT CRASH";
                  FUN_7ff6b4b65bd0(0,L"PlayingActions.cpp",0x2ac,L"== CRASH == ASSERT CRASH",
                                   in_stack_ffffffffffffffb8);
                  FUN_7ff6b4b64ff0(L"PlayingActions.cpp",0x2ac,L"== CRASH == ASSERT CRASH",pwVar9);
                  FUN_7ff6b4b6ba10("PlayingActions.cpp",0x2ac,L"",pwVar9);
                }
                local_res20 = *plVar3;
                FUN_7ff6b4b60470(*(longlong *)(param_1 + 0xb8 + lVar4 * 8),&local_res20);
                return *(longlong *)(param_1 + 0xb8 + lVar4 * 8);
              }
              *(longlong *)(param_1 + 0x18 + lVar4 * 8) = plVar3[0xf];
              lVar7 = FUN_7ff6b4b5e450((longlong *)plVar3[0xf]);
              lVar1 = DAT_7ff6b4bfc160;
              if (lVar7 != 0) {
                *(undefined8 *)(lVar7 + 8) = param_3;
                *(undefined1 *)(lVar7 + 0xb0) = 0;
                *(undefined8 *)(lVar7 + 0xb4) = 8;
                *(undefined1 *)(lVar7 + 0xbc) = 1;
                *(undefined8 *)(lVar7 + 0xc0) = 0xffffffffffffffff;
                *(undefined1 *)(lVar7 + 200) = 0;
                *(undefined4 *)(lVar7 + 0xd0) = *(undefined4 *)(lVar1 + 0x40);
                *(longlong *)(param_1 + 0xb8 + lVar4 * 8) = lVar7;
                return lVar7;
              }
              if (*plVar3 == 0) {
                FUN_7ff6b4b65bd0(0,L"PlayingActions.cpp",0x2c4,
                                 L"== CRASH == null skill object. creature:0x%I64x, caster:0x%I64x, instance:%hhd"
                                 ,(char)*(undefined8 *)(param_1 + 0x158));
                FUN_7ff6b4b64ff0(L"PlayingActions.cpp",0x2c4,
                                 L"== CRASH == null skill object. creature:0x%I64x, caster:0x%I64x, instance:%hhd"
                                 ,*(undefined8 *)(param_1 + 0x158));
                return *(longlong *)(param_1 + 0xb8 + lVar4 * 8);
              }
              FUN_7ff6b4b65bd0(0,L"PlayingActions.cpp",0x2bf,
                               L"== CRASH == null skill object. creature:0x%I64x, caster:0x%I64x, instance:%hhd, skill id:%d, level:%hhd"
                               ,(char)*(undefined8 *)(param_1 + 0x158));
              FUN_7ff6b4b64ff0(L"PlayingActions.cpp",0x2bf,
                               L"== CRASH == null skill object. creature:0x%I64x, caster:0x%I64x, instance:%hhd, skill id:%d, level:%hhd"
                               ,*(undefined8 *)(param_1 + 0x158));
              return *(longlong *)(param_1 + 0xb8 + lVar4 * 8);
            }
            lVar4 = lVar4 + 1;
            iVar8 = iVar8 + 1;
            plVar5 = plVar5 + 1;
          } while (lVar4 < 0x14);
        }
      }
      return 0;
    }
  }
  return 0;
}



// ===== sub_2F460  FUN_7ff6b4b5f460  size=414 =====

ulonglong FUN_7ff6b4b5f460(longlong param_1,char param_2,longlong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  int iVar7;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0xb0) == param_2)) {
    if (*(longlong *)(lVar4 + 8) == param_3) {
      lVar4 = 0;
    }
    *(longlong *)(param_1 + 0x10) = lVar4;
  }
  iVar7 = 0;
  lVar4 = 0;
  puVar6 = (ulonglong *)(param_1 + 0xb8);
  while( true ) {
    uVar5 = *puVar6;
    if (((uVar5 != 0) && (*(longlong *)(uVar5 + 8) == param_3)) &&
       (*(char *)(uVar5 + 0xb0) == param_2)) break;
    lVar4 = lVar4 + 1;
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 1;
    if (0x13 < lVar4) {
LAB_7ff6b4b5f4ca:
      return uVar5 & 0xffffffffffffff00;
    }
  }
  if ((-1 < iVar7) && (iVar7 < 0x14)) {
    lVar4 = (longlong)iVar7;
    puVar2 = *(undefined8 **)(param_1 + 0xb8 + lVar4 * 8);
    if (puVar2 != (undefined8 *)0x0) {
      plVar3 = *(longlong **)(param_1 + 0x18 + lVar4 * 8);
      if (plVar3 != (longlong *)0x0) {
        FUN_7ff6b4b5e4b0(plVar3);
        uVar1 = *(uint *)(*(longlong *)(param_1 + 0x18 + lVar4 * 8) + 8);
        uVar5 = (ulonglong)uVar1;
        if (0 < (int)uVar1) {
          FUN_7ff6b4b65bd0(0,L"PlayingActions.cpp",0x2f6,
                           L"== CRASH == ClearAllSkill. invalid ref count after dereference. creature:0x%I64x dereference:0x%I64x, 0x%I64x, refCount:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x158));
          uVar5 = FUN_7ff6b4b64ff0(L"PlayingActions.cpp",0x2f6,
                                   L"== CRASH == ClearAllSkill. invalid ref count after dereference. creature:0x%I64x dereference:0x%I64x, 0x%I64x, refCount:%d"
                                   ,*(undefined8 *)(param_1 + 0x158));
        }
        *(undefined8 *)(param_1 + 0x18 + lVar4 * 8) = 0;
        *(undefined8 *)(param_1 + 0xb8 + lVar4 * 8) = 0;
        return CONCAT71((int7)(uVar5 >> 8),1);
      }
      (**(code **)*puVar2)(puVar2,1);
      uVar5 = (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                        (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 0xb8 + lVar4 * 8),
                         L"PlayingActions.cpp",0x2fd);
      *(undefined8 *)(param_1 + 0xb8 + lVar4 * 8) = 0;
    }
    return CONCAT71((int7)(uVar5 >> 8),1);
  }
  goto LAB_7ff6b4b5f4ca;
}


