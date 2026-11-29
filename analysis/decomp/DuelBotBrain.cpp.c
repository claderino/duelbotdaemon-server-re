// #### module: DuelBotBrain.cpp   (15 functions) ####

// ===== sub_28CC0  FUN_7ff6b4b58cc0  size=484 =====

ulonglong FUN_7ff6b4b58cc0(longlong param_1,short param_2,longlong *param_3)

{
  bool bVar1;
  uint uVar2;
  ulonglong in_RAX;
  ulonglong uVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  if (param_3 == (longlong *)0x0) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar2 = (uint)param_2;
  uVar3 = (ulonglong)uVar2;
  bVar1 = false;
  if (0 < (int)uVar2) {
    uVar8 = (ulonglong)uVar2;
    plVar7 = (longlong *)(param_1 + 0x40);
    do {
      iVar5 = 0;
      plVar4 = plVar7;
      do {
        lVar6 = *plVar4;
        if ((lVar6 != 0) && (*(longlong *)(lVar6 + 0x18) == *param_3)) {
          if (lVar6 != 0) {
            iVar5 = *(int *)(lVar6 + 0x10);
            if (iVar5 == 1) {
LAB_7ff6b4b58e59:
              bVar1 = true;
            }
            else if (iVar5 != 2) {
              if (iVar5 != 3) {
                if (iVar5 == 4) goto LAB_7ff6b4b58e5c;
                FUN_7ff6b4b65bd0(0,L"DuelBotCreature.cpp",0x8f6,
                                 L"== CRASH == unexpected creature type:%d",(char)iVar5);
                FUN_7ff6b4b64ff0(L"DuelBotCreature.cpp",0x8f6,
                                 L"== CRASH == unexpected creature type:%d",
                                 (ulonglong)*(uint *)(lVar6 + 0x10));
              }
              goto LAB_7ff6b4b58e59;
            }
LAB_7ff6b4b58e5c:
            FUN_7ff6b4b65bd0(1,L"DuelBotBrain.cpp",0x67,
                             L"[creature] brain:0x%I64x, zone:0x%I64x trying to remove creature:0x%I64x"
                             ,(char)*(undefined8 *)(param_1 + 0x20));
            uVar3 = FUN_7ff6b4b5a050(param_1,*(longlong *)(lVar6 + 0x18));
            goto LAB_7ff6b4b58d6a;
          }
          break;
        }
        iVar5 = iVar5 + 1;
        plVar4 = plVar4 + 1;
      } while (iVar5 < 4);
      uVar3 = FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x6c,
                               L"[creature] brain:0x%I64x, zone:0x%I64x failed to remove creature:0x%I64x because it does not exist"
                               ,(char)*(undefined8 *)(param_1 + 0x20));
LAB_7ff6b4b58d6a:
      param_3 = param_3 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    if ((((bVar1) && (iVar5 = *(int *)(param_1 + 0x34), iVar5 != 3)) && (iVar5 != 0)) &&
       ((iVar5 != 1 && (iVar5 == 2)))) {
      *(undefined4 *)(param_1 + 0x34) = 3;
      uVar3 = FUN_7ff6b4b65bd0(1,L"DuelBotBrain.cpp",0x330,
                               L"[round] round finish. brain:0x%I64x, zone:0x%I64x",
                               (char)*(undefined8 *)(param_1 + 0x20));
      lVar6 = 4;
      do {
        if (*plVar7 != 0) {
          uVar3 = (**(code **)(*(longlong *)*plVar7 + 0x78))();
        }
        plVar7 = plVar7 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}



// ===== sub_28EB0  FUN_7ff6b4b58eb0  size=370 =====

ulonglong FUN_7ff6b4b58eb0(longlong param_1,short param_2,longlong *param_3,short param_4,
                          longlong *param_5,longlong param_6)

{
  char cVar1;
  ulonglong in_RAX;
  undefined8 uVar2;
  undefined7 extraout_var;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  
  if (((param_3 == (longlong *)0x0) || (param_5 == (longlong *)0x0)) || (param_6 == 0))
  goto LAB_7ff6b4b59012;
  if ((param_2 < 1) || (param_4 < 1)) {
    pwVar7 = 
    L"[duelbot], RoundReady member count error!, cluster:%hd, brain:0x%I64x, zone:0x%I64x, alpha team count:%d, beta team count:%d"
    ;
    uVar6 = 0x7e;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x34);
    if ((iVar5 != 2) && (iVar5 != 0)) {
      if (iVar5 == 1) {
        iVar5 = 0;
        plVar3 = (longlong *)(param_1 + 0x40);
        lVar4 = 4;
        do {
          if (*plVar3 != 0) {
            cVar1 = FUN_7ff6b4b49bd0(*plVar3);
            if (cVar1 == '\0') {
              iVar5 = iVar5 + 1;
            }
          }
          plVar3 = plVar3 + 1;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
        if (1 < iVar5) goto LAB_7ff6b4b58f8e;
      }
      else if ((iVar5 != 2) && (iVar5 == 3)) {
LAB_7ff6b4b58f8e:
        uVar2 = FUN_7ff6b4b5a1e0(param_1,*param_3,*param_5);
        if ((char)uVar2 != '\0') {
          FUN_7ff6b4b5a5a0(param_1,2);
          return CONCAT71(extraout_var,1);
        }
        pwVar7 = 
        L"[duelbot], RoundReady error!, cluster:%hd, brain:0x%I64x, zone:0x%I64x, alpha team count:%d, beta team count:%d"
        ;
        uVar6 = 0x8a;
        goto LAB_7ff6b4b58fda;
      }
    }
    pwVar7 = 
    L"[duelbot], RoundReady state error!, cluster:%hd, brain:0x%I64x, zone:0x%I64x, alpha team count:%d, beta team count:%d"
    ;
    uVar6 = 0x84;
  }
LAB_7ff6b4b58fda:
  in_RAX = FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",uVar6,pwVar7,(char)*(undefined2 *)(param_1 + 0x28)
                           );
LAB_7ff6b4b59012:
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_29030  FUN_7ff6b4b59030  size=1261 =====

undefined8 FUN_7ff6b4b59030(longlong param_1,int param_2,longlong param_3,wchar_t *param_4)

{
  short *psVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ushort *puVar9;
  undefined7 extraout_var;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  int local_res18;
  undefined4 uStackX_1c;
  longlong local_res20;
  char in_stack_fffffffffffffe98;
  
  if (param_3 == 0) {
    uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x96,
                             L"[duelbot], DuelBotBrain::SyncInfo; invalid parameter, fpc is NULL",
                             in_stack_fffffffffffffe98);
    return uVar6 & 0xffffffffffffff00;
  }
  if (param_2 == 0) {
    iVar14 = 0;
    local_res18 = 0;
    uVar6 = FUN_7ff6b4b6a290(param_3 + 0x28,
                             (undefined2 *)
                             ((ulonglong)*(uint *)(param_3 + 0x40) + *(longlong *)(param_3 + 8)),
                             *(int *)(param_3 + 0x10) - *(uint *)(param_3 + 0x40));
    sVar4 = (short)uVar6;
    iVar10 = 0;
    if (0 < sVar4) {
      do {
        FUN_7ff6b4b6a5a0(param_3,2,&local_res20,&local_res18);
        uVar6 = FUN_7ff6b4b59dc0(param_1,local_res20,(longlong)local_res18);
        if ((char)uVar6 == '\0') {
          FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0xab,
                           L"== CRASH == [duelbot], DuelBotBrain::SyncInfo createCreature failed, brainId:0x%I64x, index:%d/%d, creatureId:0x%I64X, dataId:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x20));
          uVar6 = FUN_7ff6b4b64ff0(L"DuelBotBrain.cpp",0xab,
                                   L"== CRASH == [duelbot], DuelBotBrain::SyncInfo createCreature failed, brainId:0x%I64x, index:%d/%d, creatureId:0x%I64X, dataId:%d"
                                   ,*(undefined8 *)(param_1 + 0x20));
          break;
        }
        iVar11 = 0;
        plVar8 = (longlong *)(param_1 + 0x40);
        while( true ) {
          lVar13 = *plVar8;
          if ((lVar13 != 0) && (*(longlong *)(lVar13 + 0x18) == local_res20)) break;
          iVar11 = iVar11 + 1;
          plVar8 = plVar8 + 1;
          if (3 < iVar11) goto LAB_7ff6b4b59401;
        }
        if (lVar13 == 0) {
LAB_7ff6b4b59401:
          uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0xb6,
                                   L"[duelbot], SyncInfo PROP_SYNC creature not found, loopCount:%d, creatureId:0x%I64x"
                                   ,(char)iVar10);
          break;
        }
        puVar9 = (ushort *)((ulonglong)*(uint *)(param_3 + 0x40) + *(longlong *)(param_3 + 8));
        if (puVar9 == (ushort *)0x0) {
LAB_7ff6b4b593d8:
          uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0xbd,
                                   L"[duelbot], SyncInfo PROP_SYNC buffer zero, loopCount:%d, creatureId:0x%I64x"
                                   ,(char)iVar10);
          break;
        }
        uVar6 = FUN_7ff6b4b66010((longlong *)(lVar13 + 0x2a8),puVar9,
                                 (longlong)
                                 (int)(*(int *)(param_3 + 0x10) - *(uint *)(param_3 + 0x40)));
        if ((short)uVar6 == 0) goto LAB_7ff6b4b593d8;
        *(int *)(param_3 + 0x3c) = *(int *)(param_3 + 0x3c) + 0x28;
        *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + (int)(short)uVar6;
        *(int *)(param_3 + 0x3c) =
             *(int *)(param_3 + 0x50 + (longlong)*(int *)(param_3 + 0x5c) * 4) + 1;
        psVar1 = (short *)(param_3 + 0x48 + (longlong)*(int *)(param_3 + 0x5c) * 2);
        *psVar1 = *psVar1 + -1;
        uVar6 = FUN_7ff6b4b65bd0(1,L"DuelBotBrain.cpp",0xcb,
                                 L"[creature], SyncInfo, brain:0x%I64x, zone:0x%I64x, index:%d/%d, creatureId:0x%I64x, type:0x%x, job:%hhd, dataId:%d, name:%s"
                                 ,(char)*(undefined8 *)(param_1 + 0x20));
        iVar10 = iVar10 + 1;
      } while (iVar10 < sVar4);
    }
    iVar10 = *(int *)(param_1 + 0x34);
    if (iVar10 != 1) {
      if (iVar10 == 0) {
        plVar8 = (longlong *)(param_1 + 0x40);
        lVar13 = 4;
        do {
          if (*plVar8 != 0) {
            cVar3 = FUN_7ff6b4b49bd0(*plVar8);
            uVar6 = CONCAT71(extraout_var,cVar3);
            if (cVar3 == '\0') {
              iVar14 = iVar14 + 1;
            }
          }
          plVar8 = plVar8 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
        if (iVar14 != 2) goto LAB_7ff6b4b59500;
      }
      else if (((iVar10 == 1) || (iVar10 == 2)) || (iVar10 != 3)) goto LAB_7ff6b4b59500;
      *(undefined4 *)(param_1 + 0x34) = 1;
    }
  }
  else if (param_2 == 1) {
    uVar6 = FUN_7ff6b4b6a290(param_3 + 0x28,
                             (undefined2 *)
                             ((ulonglong)*(uint *)(param_3 + 0x40) + *(longlong *)(param_3 + 8)),
                             *(int *)(param_3 + 0x10) - *(uint *)(param_3 + 0x40));
    sVar4 = (short)uVar6;
    uVar12 = 0;
    if (0 < sVar4) {
      do {
        FUN_7ff6b4b6a5a0(param_3,1,&local_res18,param_4);
        sVar2 = *(short *)((ulonglong)*(uint *)(param_3 + 0x40) + *(longlong *)(param_3 + 8));
        iVar10 = 0;
        puVar7 = (undefined8 *)(param_1 + 0x40);
        do {
          param_4 = (wchar_t *)*puVar7;
          if ((param_4 != (wchar_t *)0x0) &&
             (*(longlong *)(param_4 + 0xc) == CONCAT44(uStackX_1c,local_res18))) {
            if (param_4 != (wchar_t *)0x0) {
              puVar9 = (ushort *)
                       ((ulonglong)*(uint *)(param_3 + 0x40) + 2 + *(longlong *)(param_3 + 8));
              if ((puVar9 == (ushort *)0x0) ||
                 (uVar6 = FUN_7ff6b4b661d0((undefined8 *)(param_4 + 0x154),puVar9,(longlong)sVar2,
                                           (longlong *)param_4), (short)uVar6 == 0)) {
                FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0xe5,
                                 L"== CRASH == [duelbot], SyncInfo PROP_PAIR buffer zero, loopCount:%d, creatureId:0x%I64x"
                                 ,(char)uVar12);
                param_4 = (wchar_t *)(ulonglong)uVar12;
                FUN_7ff6b4b64ff0(L"DuelBotBrain.cpp",0xe5,
                                 L"== CRASH == [duelbot], SyncInfo PROP_PAIR buffer zero, loopCount:%d, creatureId:0x%I64x"
                                 ,param_4);
              }
              goto LAB_7ff6b4b5920b;
            }
            break;
          }
          iVar10 = iVar10 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar10 < 4);
        param_4 = 
        L"[duelbot], SyncInfo PROP_PAIR creature not found, loopCount:%d, creatureId:0x%I64x";
        FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0xeb,
                         L"[duelbot], SyncInfo PROP_PAIR creature not found, loopCount:%d, creatureId:0x%I64x"
                         ,(char)uVar12);
LAB_7ff6b4b5920b:
        *(int *)(param_3 + 0x3c) = *(int *)(param_3 + 0x3c) + 1;
        *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + sVar2 + 2;
        uVar5 = *(int *)(param_3 + 0x50 + (longlong)*(int *)(param_3 + 0x5c) * 4) + 1;
        uVar6 = (ulonglong)uVar5;
        *(uint *)(param_3 + 0x3c) = uVar5;
        psVar1 = (short *)(param_3 + 0x48 + (longlong)*(int *)(param_3 + 0x5c) * 2);
        *psVar1 = *psVar1 + -1;
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < (int)sVar4);
    }
  }
  else {
    FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0xf6,
                     L"== CRASH == [duelbot], invalid propertyType, brainId:0x%I64x",
                     (char)*(undefined8 *)(param_1 + 0x20));
    uVar6 = FUN_7ff6b4b64ff0(L"DuelBotBrain.cpp",0xf6,
                             L"== CRASH == [duelbot], invalid propertyType, brainId:0x%I64x",
                             *(undefined8 *)(param_1 + 0x20));
  }
LAB_7ff6b4b59500:
  return CONCAT71((int7)(uVar6 >> 8),1);
}



// ===== sub_29520  FUN_7ff6b4b59520  size=770 =====

undefined8 FUN_7ff6b4b59520(longlong param_1)

{
  short *psVar1;
  int iVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  longlong *in_RAX;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  int iVar9;
  longlong lVar10;
  wchar_t *pwVar11;
  undefined8 unaff_R12;
  longlong lVar12;
  
  if (*(int *)(param_1 + 0x34) != 2) {
LAB_7ff6b4b5981b:
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  if (*(char *)(param_1 + 0x61) == '\x01') {
    iVar5 = (int)(char)(*(char *)(param_1 + 0x62) + '\x01');
    in_RAX = (longlong *)((longlong)iVar5 / (longlong)DAT_7ff6b4bee660 & 0xffffffff);
    cVar4 = (char)(iVar5 % DAT_7ff6b4bee660);
    *(char *)(param_1 + 0x62) = cVar4;
    if (cVar4 != '\0') goto LAB_7ff6b4b5981b;
  }
  plVar8 = (longlong *)(param_1 + 0x40);
  iVar5 = 0;
  iVar9 = 0;
  plVar7 = plVar8;
  do {
    in_RAX = (longlong *)*plVar7;
    lVar12 = 4;
    if (((in_RAX != (longlong *)0x0) && ((int)in_RAX[2] == 3)) &&
       (in_RAX = (longlong *)(**(code **)(*in_RAX + 0x28))(in_RAX), in_RAX != (longlong *)0x0)) {
      iVar2 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x6c);
      if (((0 < iVar2) && ((ulonglong)in_RAX[0x150] <= (ulonglong)(longlong)iVar2)) &&
         ((iVar2 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x70), 0 < iVar2 &&
          (psVar1 = (short *)((longlong)in_RAX + 0xa5a),
          in_RAX = (longlong *)(ulonglong)(uint)(int)*psVar1, iVar2 <= *psVar1)))) {
        lVar10 = 4;
        plVar7 = plVar8;
        do {
          if ((longlong *)*plVar7 != (longlong *)0x0) {
            in_RAX = (longlong *)FUN_7ff6b4b4abf0((longlong *)*plVar7);
          }
          plVar7 = plVar7 + 1;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
LAB_7ff6b4b595fc:
        lVar10 = 4;
        plVar7 = plVar8;
        do {
          if (*plVar7 != 0) {
            (**(code **)(*(longlong *)*plVar7 + 0x50))();
            in_RAX = (longlong *)(**(code **)(*(longlong *)*plVar7 + 0x18))();
            if (in_RAX != (longlong *)0x0) {
              iVar5 = iVar5 + 1;
            }
          }
          plVar7 = plVar7 + 1;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        if (1 < iVar5) {
          lVar10 = 4;
          plVar7 = plVar8;
          do {
            plVar3 = (longlong *)*plVar7;
            if (plVar3 != (longlong *)0x0) {
              if ((int)plVar3[2] == 3) {
                lVar6 = (**(code **)(*plVar3 + 0x28))();
                if (lVar6 == 0) {
                  pwVar11 = L"== CRASH == ASSERT CRASH";
                  FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x174,L"== CRASH == ASSERT CRASH",
                                   (char)unaff_R12);
                  FUN_7ff6b4b64ff0(L"DuelBotBrain.cpp",0x174,L"== CRASH == ASSERT CRASH",pwVar11);
                  FUN_7ff6b4b6ba10("DuelBotBrain.cpp",0x174,L"",pwVar11);
                }
                if (((*(longlong *)(lVar6 + 0x28) != 0) && (0 < *(longlong *)(lVar6 + 0x2d8))) &&
                   (cVar4 = (**(code **)(**(longlong **)(lVar6 + 0x28) + 0x140))
                                      (*(longlong **)(lVar6 + 0x28),lVar6 + 0xa6c), cVar4 != '\0'))
                {
                  FUN_7ff6b4b4b650(lVar6);
                }
              }
              if ((int)((longlong *)*plVar7)[2] == 4) {
                lVar6 = (**(code **)(*(longlong *)*plVar7 + 0x48))();
                if (lVar6 == 0) {
                  pwVar11 = L"== CRASH == ASSERT CRASH";
                  FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x17b,L"== CRASH == ASSERT CRASH",
                                   (char)unaff_R12);
                  FUN_7ff6b4b64ff0(L"DuelBotBrain.cpp",0x17b,L"== CRASH == ASSERT CRASH",pwVar11);
                  FUN_7ff6b4b6ba10("DuelBotBrain.cpp",0x17b,L"",pwVar11);
                }
                FUN_7ff6b4b4cfb0(lVar6);
              }
            }
            plVar7 = plVar7 + 1;
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
          do {
            in_RAX = (longlong *)*plVar8;
            if ((in_RAX != (longlong *)0x0) && (((int)in_RAX[2] == 1 || ((int)in_RAX[2] == 3)))) {
              lVar10 = (**(code **)(*in_RAX + 0x18))();
              if (lVar10 == 0) {
                pwVar11 = L"== CRASH == ASSERT CRASH";
                FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x18b,L"== CRASH == ASSERT CRASH",
                                 (char)unaff_R12);
                FUN_7ff6b4b64ff0(L"DuelBotBrain.cpp",0x18b,L"== CRASH == ASSERT CRASH",pwVar11);
                FUN_7ff6b4b6ba10("DuelBotBrain.cpp",0x18b,L"",pwVar11);
              }
              plVar7 = (longlong *)(**(code **)(**(longlong **)(lVar10 + 0x28) + 0x168))();
              in_RAX = (longlong *)(**(code **)(*plVar7 + 0x58))(plVar7,1,1);
            }
            plVar8 = plVar8 + 1;
            lVar12 = lVar12 + -1;
          } while (lVar12 != 0);
        }
        goto LAB_7ff6b4b5981b;
      }
    }
    iVar9 = iVar9 + 1;
    plVar7 = plVar7 + 1;
    if (3 < iVar9) goto LAB_7ff6b4b595fc;
  } while( true );
}



// ===== sub_29830  FUN_7ff6b4b59830  size=632 =====

undefined8 FUN_7ff6b4b59830(longlong param_1,int param_2,longlong *param_3)

{
  uint uVar1;
  longlong *in_RAX;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 uVar5;
  int iVar6;
  ulonglong *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong local_50;
  longlong local_48;
  undefined8 local_40;
  
  if (param_2 == 1) {
    if (param_3 != (longlong *)0x0) {
      lVar2 = param_3[1];
      in_RAX = (longlong *)0x0;
      puVar3 = (undefined8 *)(param_1 + 0x40);
LAB_7ff6b4b59970:
      plVar4 = (longlong *)*puVar3;
      if ((plVar4 == (longlong *)0x0) || (plVar4[3] != lVar2)) goto LAB_7ff6b4b5997e;
      if (plVar4 != (longlong *)0x0) {
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        puVar7 = (ulonglong *)0x0;
        if (plVar4[6] != 0) {
          puVar7 = &local_50;
          FUN_7ff6b4b5eba0(plVar4[6],(longlong)param_3,puVar7,'\0');
        }
        uVar9 = 0;
        lVar8 = (longlong)(local_48 - local_50) >> 0x3f;
        if ((longlong)(local_48 - local_50) / 0x28 + lVar8 != lVar8) {
          lVar8 = 0;
          do {
            puVar7 = (ulonglong *)CONCAT71((int7)((ulonglong)puVar7 >> 8),1);
            FUN_7ff6b4b59b50(param_1,lVar8 + local_50,(ulonglong)puVar7,lVar2,0,'\0','\x01');
            uVar9 = uVar9 + 1;
            lVar8 = lVar8 + 0x28;
          } while (uVar9 < (ulonglong)((longlong)(local_48 - local_50) / 0x28));
        }
        if (local_50 != 0) {
          (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                    (DAT_7ff6b4bfba38,local_50,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x40);
        }
        lVar2 = *plVar4;
        uVar5 = 1;
        goto LAB_7ff6b4b59a7c;
      }
    }
  }
  else if (param_2 == 2) {
    if (param_3 != (longlong *)0x0) {
      in_RAX = (longlong *)FUN_7ff6b4b59ab0(param_1,param_3,'\x02',param_3[1],param_3[2]);
    }
  }
  else if (param_2 == 3) {
    if (param_3 != (longlong *)0x0) {
      in_RAX = (longlong *)FUN_7ff6b4b59ab0(param_1,param_3,'\x03',param_3[1],param_3[2]);
    }
  }
  else if (param_2 == 4) {
    if (param_3 != (longlong *)0x0) {
      iVar6 = 0;
      in_RAX = (longlong *)(param_1 + 0x40);
      do {
        plVar4 = (longlong *)*in_RAX;
        if ((plVar4 != (longlong *)0x0) && (plVar4[3] == *param_3)) {
          if (plVar4 != (longlong *)0x0) {
            lVar2 = *plVar4;
            uVar5 = 4;
LAB_7ff6b4b59a7c:
            in_RAX = (longlong *)(**(code **)(lVar2 + 0x58))(plVar4,uVar5,param_3,0);
          }
          break;
        }
        iVar6 = iVar6 + 1;
        in_RAX = in_RAX + 1;
      } while (iVar6 < 4);
    }
  }
  else {
    in_RAX = (longlong *)
             FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x237,
                              L"DuelBotBrain::ProcessActionSubEvent cmd error. cluster:%hd, brain:0x%I64x, zone:0x%I64x, id:%d, cmd:%d"
                              ,(char)*(undefined2 *)(param_1 + 0x28));
  }
LAB_7ff6b4b59a85:
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
LAB_7ff6b4b5997e:
  uVar1 = (int)in_RAX + 1;
  in_RAX = (longlong *)(ulonglong)uVar1;
  puVar3 = puVar3 + 1;
  if (3 < (int)uVar1) goto LAB_7ff6b4b59a85;
  goto LAB_7ff6b4b59970;
}



// ===== sub_29AB0  FUN_7ff6b4b59ab0  size=153 =====

ulonglong FUN_7ff6b4b59ab0(longlong param_1,undefined8 param_2,char param_3,longlong param_4,
                          longlong param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  lVar4 = 0;
  if (0 < param_5) {
    iVar6 = 0;
    plVar2 = (longlong *)(param_1 + 0x40);
    do {
      lVar4 = *plVar2;
      if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x18) == param_5)) goto LAB_7ff6b4b59afe;
      iVar6 = iVar6 + 1;
      plVar2 = plVar2 + 1;
    } while (iVar6 < 4);
    lVar4 = 0;
  }
LAB_7ff6b4b59afe:
  plVar2 = (longlong *)(param_1 + 0x40);
  while ((plVar1 = (longlong *)*plVar2, plVar1 == (longlong *)0x0 || (plVar1[3] != param_4))) {
    iVar5 = iVar5 + 1;
    plVar2 = plVar2 + 1;
    if (3 < iVar5) {
LAB_7ff6b4b59b1d:
      return (ulonglong)plVar2 & 0xffffffffffffff00;
    }
  }
  if (plVar1 != (longlong *)0x0) {
    uVar3 = (**(code **)(*plVar1 + 0x58))(plVar1,(int)param_3,param_2,lVar4);
    return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  goto LAB_7ff6b4b59b1d;
}



// ===== sub_29B50  FUN_7ff6b4b59b50  size=609 =====

ulonglong FUN_7ff6b4b59b50(longlong param_1,longlong param_2,ulonglong param_3,longlong param_4,
                          longlong param_5,char param_6,char param_7)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  longlong *plVar8;
  longlong *local_68;
  ulonglong local_50;
  longlong local_48;
  undefined8 local_40;
  
  uVar4 = 0;
  iVar7 = 0;
  plVar8 = (longlong *)(param_1 + 0x40);
  plVar3 = plVar8;
  do {
    plVar1 = (longlong *)*plVar3;
    if ((plVar1 != (longlong *)0x0) && (plVar1[3] == param_4)) {
      if (plVar1 != (longlong *)0x0) {
        local_68 = (longlong *)0x0;
        if (param_5 < 1) goto LAB_7ff6b4b59c06;
        iVar7 = 0;
        goto LAB_7ff6b4b59be0;
      }
      break;
    }
    iVar7 = iVar7 + 1;
    plVar3 = plVar3 + 1;
  } while (iVar7 < 4);
  goto LAB_7ff6b4b59da3;
  while( true ) {
    iVar7 = iVar7 + 1;
    plVar8 = plVar8 + 1;
    if (3 < iVar7) break;
LAB_7ff6b4b59be0:
    local_68 = (longlong *)*plVar8;
    if ((local_68 != (longlong *)0x0) && (local_68[3] == param_5)) goto LAB_7ff6b4b59c06;
  }
  local_68 = (longlong *)0x0;
LAB_7ff6b4b59c06:
  plVar3 = (longlong *)0x0;
  if (param_2 != 0) {
    if (param_7 == '\0') {
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      uVar6 = param_3;
      if (plVar1[6] != 0) {
        FUN_7ff6b4b5eba0(plVar1[6],param_2,&local_50,'\0');
        uVar6 = param_3 & 0xff;
      }
      lVar5 = (longlong)(local_48 - local_50) >> 0x3f;
      if ((longlong)(local_48 - local_50) / 0x28 + lVar5 != lVar5) {
        lVar5 = 0;
        do {
          FUN_7ff6b4b59b50(param_1,lVar5 + local_50,uVar6,param_4,param_5,param_6,'\x01');
          uVar4 = uVar4 + 1;
          lVar5 = lVar5 + 0x28;
          uVar6 = param_3 & 0xff;
        } while (uVar4 < (ulonglong)((longlong)(local_48 - local_50) / 0x28));
      }
      if (local_50 != 0) {
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                  (DAT_7ff6b4bfba38,local_50,
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                   ,0x40);
      }
      param_3 = param_3 & 0xff;
    }
    uVar2 = (**(code **)(*plVar1 + 0x58))(plVar1,(int)(char)param_3,param_2,local_68);
    if ((param_6 != '\0') && (0 < param_5)) {
      if (local_68 == (longlong *)0x0) {
        plVar3 = (longlong *)
                 FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x284,
                                  L"processSkillActionToOwner Action target:%I64X를 찾을 수 없습니다."
                                  ,(char)param_5);
        goto LAB_7ff6b4b59da3;
      }
      uVar2 = (**(code **)(*local_68 + 0x58))(local_68,(int)(char)param_3,param_2,0);
    }
    return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
  }
LAB_7ff6b4b59da3:
  return (ulonglong)plVar3 & 0xffffffffffffff00;
}



// ===== sub_29DC0  FUN_7ff6b4b59dc0  size=641 =====

ulonglong FUN_7ff6b4b59dc0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  short sVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  wchar_t *pwVar10;
  undefined8 uVar11;
  
  puVar5 = (undefined8 *)0x0;
  iVar7 = 0;
  lVar9 = 0;
  plVar3 = (longlong *)(param_1 + 0x40);
  do {
    sVar1 = (short)((ulonglong)param_2 >> 0x30);
    if (*plVar3 == 0) {
      if (sVar1 == 1) {
        uVar11 = 0x2b1;
        pwVar10 = L"DuelBotBrain.cpp";
        puVar4 = (undefined8 *)(**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0xa40);
        if (puVar4 != (undefined8 *)0x0) {
          puVar5 = FUN_7ff6b4b4eed0(puVar4,param_2,pwVar10,uVar11);
        }
LAB_7ff6b4b59f9a:
        *(undefined8 **)(param_1 + 0x40 + (longlong)iVar7 * 8) = puVar5;
      }
      else {
        if (sVar1 != 2) {
          if (sVar1 == 0xf0) {
            uVar11 = 0x2b3;
            puVar4 = (undefined8 *)
                     (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                               (DAT_7ff6b4bfba38,0xa90,L"DuelBotBrain.cpp");
            if (puVar4 != (undefined8 *)0x0) {
              puVar5 = FUN_7ff6b4b4af80(puVar4,param_2,param_3,uVar11);
            }
          }
          else {
            if (sVar1 != 0xf1) goto LAB_7ff6b4b59fa2;
            puVar4 = (undefined8 *)
                     (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                               (DAT_7ff6b4bfba38,0x850,L"DuelBotBrain.cpp",0x2b4);
            if (puVar4 != (undefined8 *)0x0) {
              puVar5 = FUN_7ff6b4b4ce50(puVar4,param_2);
            }
          }
          goto LAB_7ff6b4b59f9a;
        }
        puVar5 = (undefined8 *)
                 (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                           (DAT_7ff6b4bfba38,0x388,L"DuelBotBrain.cpp",0x2b2);
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)0x0;
        }
        else {
          FUN_7ff6b4b43c40(puVar5,param_2);
          *puVar5 = &PTR_FUN_7ff6b4bcf770;
          LOCK();
          DAT_7ff6b4c020c0 = DAT_7ff6b4c020c0 + 1;
          UNLOCK();
          *(undefined4 *)(puVar5 + 2) = 2;
        }
        *(undefined8 **)(param_1 + 0x40 + (longlong)iVar7 * 8) = puVar5;
      }
LAB_7ff6b4b59fa2:
      cVar2 = (char)*(undefined8 *)(param_1 + 0x20);
      if (*(longlong *)(param_1 + 0x40 + (longlong)iVar7 * 8) != 0) {
        FUN_7ff6b4b65bd0(1,L"DuelBotBrain.cpp",0x2ba,
                         L"[creature] brain creates creature. brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, type:0x%x, duelbotData:%I64d"
                         ,cVar2);
        lVar9 = *(longlong *)(param_1 + 0x40 + (longlong)iVar7 * 8);
        *(longlong *)(lVar9 + 8) = param_1;
        lVar9 = *(longlong *)(lVar9 + 0x30);
        if (lVar9 != 0) {
          *(longlong *)(lVar9 + 8) = param_1;
        }
        return CONCAT71((int7)((ulonglong)lVar9 >> 8),1);
      }
      pwVar10 = 
      L"[creature] brain failed to create creature. brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, type:0x%x, duelbotData:%I64d"
      ;
      uVar8 = 0x2c1;
      goto LAB_7ff6b4b5a013;
    }
    iVar7 = iVar7 + 1;
    lVar9 = lVar9 + 1;
    plVar3 = plVar3 + 1;
  } while (lVar9 < 4);
  cVar2 = (char)*(undefined8 *)(param_1 + 0x20);
  pwVar10 = 
  L"[creature] brain failed to create creature because there is no empty slot. brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, type:0x%x, duelbotData:%I64d"
  ;
  uVar8 = 0x2c7;
LAB_7ff6b4b5a013:
  uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",uVar8,pwVar10,cVar2);
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_2A050  FUN_7ff6b4b5a050  size=201 =====

void FUN_7ff6b4b5a050(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  plVar2 = (longlong *)(param_1 + 0x40);
  lVar3 = 4;
  do {
    if ((*plVar2 != 0) && (*(longlong *)(*plVar2 + 0x18) == param_2)) {
      uVar5 = *(undefined8 *)(param_1 + 0x18);
      uVar4 = *(undefined8 *)(param_1 + 0x20);
      lVar6 = param_2;
      FUN_7ff6b4b65bd0(1,L"DuelBotBrain.cpp",0x2d3,
                       L"[creature] brain:0x%I64x, zone:0x%I64x removes creature:0x%I64x",
                       (char)uVar4);
      puVar1 = (undefined8 *)*plVar2;
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,*plVar2,L"DuelBotBrain.cpp",0x2d4,uVar4,uVar5,lVar6);
      *plVar2 = 0;
    }
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}



// ===== sub_2A120  FUN_7ff6b4b5a120  size=179 =====

void FUN_7ff6b4b5a120(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  plVar2 = (longlong *)(param_1 + 0x40);
  lVar3 = 4;
  do {
    if (*plVar2 != 0) {
      uVar6 = *(undefined8 *)(*plVar2 + 0x18);
      uVar5 = *(undefined8 *)(param_1 + 0x18);
      uVar4 = *(undefined8 *)(param_1 + 0x20);
      FUN_7ff6b4b65bd0(1,L"DuelBotBrain.cpp",0x2e1,
                       L"[creature] brain:0x%I64x, zone:0x%I64x removes all creature:0x%I64x",
                       (char)uVar4);
      puVar1 = (undefined8 *)*plVar2;
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,*plVar2,L"DuelBotBrain.cpp",0x2e2,uVar4,uVar5,uVar6);
      *plVar2 = 0;
    }
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}



// ===== sub_2A1E0  FUN_7ff6b4b5a1e0  size=679 =====

undefined8 FUN_7ff6b4b5a1e0(longlong param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  wchar_t *pwVar6;
  longlong *plVar7;
  longlong lVar8;
  bool bVar9;
  char cVar10;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_38;
  float local_34;
  float local_30;
  longlong local_28 [2];
  
  plVar7 = (longlong *)(param_1 + 0x40);
  lVar8 = 0;
  iVar2 = 0;
  plVar5 = plVar7;
  do {
    plVar4 = (longlong *)*plVar5;
    if ((plVar4 != (longlong *)0x0) && (plVar4[3] == param_2)) goto LAB_7ff6b4b5a22c;
    iVar2 = iVar2 + 1;
    plVar5 = plVar5 + 1;
  } while (iVar2 < 4);
  plVar4 = (longlong *)0x0;
LAB_7ff6b4b5a22c:
  iVar2 = 0;
  do {
    plVar5 = (longlong *)*plVar7;
    if ((plVar5 != (longlong *)0x0) && (plVar5[3] == param_3)) goto LAB_7ff6b4b5a24c;
    iVar2 = iVar2 + 1;
    plVar7 = plVar7 + 1;
  } while (iVar2 < 4);
  plVar5 = (longlong *)0x0;
LAB_7ff6b4b5a24c:
  if (plVar4 == (longlong *)0x0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x2f0,
                     L"== CRASH == [duelbot], DuelBotBrain::roundReady() member null failed, brainId:0x%I64x, alpha creature:0x%I64x"
                     ,(char)*(undefined8 *)(param_1 + 0x20));
    uVar3 = FUN_7ff6b4b64ff0(L"DuelBotBrain.cpp",0x2f0,
                             L"== CRASH == [duelbot], DuelBotBrain::roundReady() member null failed, brainId:0x%I64x, alpha creature:0x%I64x"
                             ,*(undefined8 *)(param_1 + 0x20));
    return uVar3 & 0xffffffffffffff00;
  }
  if (plVar5 == (longlong *)0x0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x2f6,
                     L"== CRASH == [duelbot], DuelBotBrain::roundReady() member null failed, brainId:0x%I64x, beta creature:0x%I64x"
                     ,(char)*(undefined8 *)(param_1 + 0x20));
    uVar3 = FUN_7ff6b4b64ff0(L"DuelBotBrain.cpp",0x2f6,
                             L"== CRASH == [duelbot], DuelBotBrain::roundReady() member null failed, brainId:0x%I64x, beta creature:0x%I64x"
                             ,*(undefined8 *)(param_1 + 0x20));
    return uVar3 & 0xffffffffffffff00;
  }
  bVar9 = *(char *)(param_1 + 8) == '\x02';
  FUN_7ff6b4b5a490(param_1,bVar9);
  local_28[0] = plVar4[5];
  local_28[1] = plVar5[5];
  do {
    plVar7 = (longlong *)local_28[lVar8];
    (**(code **)(*plVar7 + 0x60))(plVar7,bVar9 + '\x01');
    local_48 = *(float *)(param_1 + 0x68);
    local_44 = *(undefined4 *)(param_1 + 0x6c);
    local_40 = *(undefined4 *)(param_1 + 0x70);
    FUN_7ff6b4b3fd20(&local_38,&local_48);
    (**(code **)(*plVar7 + 0x70))(plVar7,(int)local_38,(int)local_34,(int)local_30,300);
    lVar8 = lVar8 + 1;
  } while (lVar8 < 2);
  (**(code **)(*plVar4 + 0x68))
            (plVar4,plVar5[3],*(undefined1 *)((longlong)plVar5 + 0x2ba),1,plVar5[5]);
  cVar10 = (char)plVar4[5];
  (**(code **)(*plVar5 + 0x68))(plVar5,plVar4[3],*(undefined1 *)((longlong)plVar4 + 0x2ba),0);
  if ((int)plVar4[2] == 3) {
    lVar8 = *plVar4;
LAB_7ff6b4b5a3ff:
    lVar8 = (**(code **)(lVar8 + 0x28))();
    if (lVar8 != 0) {
      sVar1 = *(short *)(lVar8 + 0xa5a);
      *(undefined1 *)(param_1 + 0x62) = 0;
      bVar9 = sVar1 <= DAT_7ff6b4befdec;
      uVar3 = (ulonglong)CONCAT31((int3)(char)((ushort)sVar1 >> 8),bVar9);
      *(bool *)(param_1 + 0x61) = bVar9;
      goto LAB_7ff6b4b5a46b;
    }
  }
  else if ((int)plVar5[2] == 3) {
    lVar8 = *plVar5;
    goto LAB_7ff6b4b5a3ff;
  }
  pwVar6 = L"== CRASH == ASSERT CRASH";
  FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",0x318,L"== CRASH == ASSERT CRASH",cVar10);
  FUN_7ff6b4b64ff0(L"DuelBotBrain.cpp",0x318,L"== CRASH == ASSERT CRASH",pwVar6);
  uVar3 = FUN_7ff6b4b6ba10("DuelBotBrain.cpp",0x318,L"",pwVar6);
LAB_7ff6b4b5a46b:
  return CONCAT71((int7)(uVar3 >> 8),1);
}



// ===== sub_2A490  FUN_7ff6b4b5a490  size=265 =====

void FUN_7ff6b4b5a490(longlong param_1,char param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  if (param_2 == '\0') {
    lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0xe0) + 0x70))();
    if (lVar2 != 0) {
LAB_7ff6b4b5a558:
      uVar3 = *(undefined4 *)(lVar2 + 0x14);
      uVar1 = *(undefined4 *)(lVar2 + 0x18);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(lVar2 + 0x10);
      *(undefined4 *)(param_1 + 0x6c) = uVar3;
      *(undefined4 *)(param_1 + 0x70) = uVar1;
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(lVar2 + 0x1c);
      return;
    }
    pwVar4 = 
    L"[DuelBotChallengeRecord] no challenge record. cluster:%hd, brain:0x%I64x, zone:0x%I64x, id:%d"
    ;
    uVar3 = 0x341;
  }
  else {
    lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x260) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x260),(longlong)*(int *)(param_1 + 0x2c));
    if (lVar2 != 0) goto LAB_7ff6b4b5a558;
    pwVar4 = 
    L"[DuelBotTrainingRoomRecord] no challenge record. cluster:%hd, brain:0x%I64x, zone:0x%I64x, id:%d"
    ;
    uVar3 = 0x34f;
  }
  FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",uVar3,pwVar4,(char)*(undefined2 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}



// ===== sub_2A5A0  FUN_7ff6b4b5a5a0  size=246 =====

bool FUN_7ff6b4b5a5a0(longlong param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  longlong *plVar4;
  
  bVar2 = FUN_7ff6b4b5a6a0(param_1,param_2);
  if (!bVar2) {
    return false;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  *(int *)(param_1 + 0x34) = param_2;
  if ((iVar1 != 2) && (param_2 == 2)) {
    FUN_7ff6b4b65bd0(1,L"DuelBotBrain.cpp",0x324,L"[round] round start. brain:0x%I64x, zone:0x%I64x"
                     ,(char)*(undefined8 *)(param_1 + 0x20));
    plVar4 = (longlong *)(param_1 + 0x40);
    lVar3 = 4;
    do {
      if (*plVar4 != 0) {
        (**(code **)(*(longlong *)*plVar4 + 0x70))();
      }
      plVar4 = plVar4 + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    return true;
  }
  if (param_2 == 3) {
    FUN_7ff6b4b65bd0(1,L"DuelBotBrain.cpp",0x330,
                     L"[round] round finish. brain:0x%I64x, zone:0x%I64x",
                     (char)*(undefined8 *)(param_1 + 0x20));
    plVar4 = (longlong *)(param_1 + 0x40);
    lVar3 = 4;
    do {
      if (*plVar4 != 0) {
        (**(code **)(*(longlong *)*plVar4 + 0x78))();
      }
      plVar4 = plVar4 + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return true;
}



// ===== sub_2A6A0  FUN_7ff6b4b5a6a0  size=292 =====

bool FUN_7ff6b4b5a6a0(longlong param_1,int param_2)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == param_2) {
    return false;
  }
  if (iVar2 == 0) {
    if (param_2 == 1) {
      iVar2 = 0;
      plVar3 = (longlong *)(param_1 + 0x40);
      lVar4 = 4;
      do {
        if (*plVar3 != 0) {
          cVar1 = FUN_7ff6b4b49bd0(*plVar3);
          if (cVar1 == '\0') {
            iVar2 = iVar2 + 1;
          }
        }
        plVar3 = plVar3 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      return iVar2 == 2;
    }
  }
  else if (iVar2 == 1) {
    if (param_2 == 2) {
      iVar2 = 0;
      plVar3 = (longlong *)(param_1 + 0x40);
      lVar4 = 4;
      do {
        if (*plVar3 != 0) {
          cVar1 = FUN_7ff6b4b49bd0(*plVar3);
          if (cVar1 == '\0') {
            iVar2 = iVar2 + 1;
          }
        }
        plVar3 = plVar3 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      return 1 < iVar2;
    }
  }
  else if (iVar2 == 2) {
    if (param_2 == 3) {
      return true;
    }
  }
  else if ((iVar2 == 3) && ((param_2 == 2 || (param_2 == 1)))) {
    return true;
  }
  return false;
}



// ===== sub_2A7D0  FUN_7ff6b4b5a7d0  size=191 =====

void FUN_7ff6b4b5a7d0(longlong param_1,longlong param_2,undefined4 param_3,undefined1 param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  longlong *plVar6;
  undefined8 local_18;
  
  iVar2 = 0;
  plVar6 = (longlong *)(param_1 + 0x40);
  while ((plVar1 = (longlong *)*plVar6, plVar1 == (longlong *)0x0 || (plVar1[3] != param_2))) {
    iVar2 = iVar2 + 1;
    plVar6 = plVar6 + 1;
    if (3 < iVar2) {
LAB_7ff6b4b5a809:
      pwVar5 = L"[duelbot], DuelBotBrain AddSkillTrain creature not found, creatureId:0x%I64x";
      uVar4 = 0x3b3;
LAB_7ff6b4b5a81b:
      FUN_7ff6b4b65bd0(0,L"DuelBotBrain.cpp",uVar4,pwVar5,(char)param_2);
      return;
    }
  }
  if (plVar1 != (longlong *)0x0) {
    lVar3 = (**(code **)(*plVar1 + 0x18))();
    if (lVar3 != 0) {
      local_18 = (ulonglong)CONCAT14(param_4,param_3);
      FUN_7ff6b4b61740(lVar3 + 0x388,local_18);
      return;
    }
    pwVar5 = L"[duelbot], DuelBotBrain AddSkillTrain not pc, creatureId:0x%I64x";
    uVar4 = 0x3ba;
    goto LAB_7ff6b4b5a81b;
  }
  goto LAB_7ff6b4b5a809;
}


