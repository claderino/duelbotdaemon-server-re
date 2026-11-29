// #### module: DuelBotThread.cpp   (5 functions) ####

// ===== sub_2B510  FUN_7ff6b4b5b510  size=289 =====

void FUN_7ff6b4b5b510(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x9c)) {
    lVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(lVar3 + *(longlong *)(param_1 + 0x90));
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,puVar1,L"DuelBotThread.cpp",0x6d);
        *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 0x90)) = 0;
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (iVar2 < *(int *)(param_1 + 0x9c));
  }
  iVar2 = 0;
  if (-1 < *(int *)(param_1 + 0x98)) {
    lVar3 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 0x88)) = 0;
      lVar3 = lVar3 + 8;
    } while (iVar2 <= *(int *)(param_1 + 0x98));
  }
  *(undefined8 *)(param_1 + 0x9c) = 0;
  FUN_7ff6b4b65bd0(1,L"DuelBotThread.cpp",0x7b,
                   L"[duelbot-thread], unload all duelbot brain, tid:%d, brain-count:%d, total-unloaded:%d"
                   ,(char)*(undefined4 *)(param_1 + 0x30));
  return;
}



// ===== sub_2B640  FUN_7ff6b4b5b640  size=292 =====

void FUN_7ff6b4b5b640(longlong param_1,short param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x9c)) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x90));
      if ((lVar1 == 0) || (*(short *)(lVar1 + 0x28) != param_2)) {
LAB_7ff6b4b5b704:
        iVar3 = iVar3 + 1;
        lVar4 = lVar4 + 8;
      }
      else {
        uVar2 = FUN_7ff6b4b5bc90(param_1,*(longlong *)(lVar1 + 0x20),*(short *)(lVar1 + 0x28),
                                 *(longlong *)(lVar1 + 0x18));
        cVar5 = (char)*(undefined4 *)(param_1 + 0x30);
        if ((char)uVar2 == '\0') {
          FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x96,
                           L"[duelbot-thread], unload duelbot brain failed, tid:%d, cluster-id:%d, brain-id:0x%I64x, zone-id:0x%I64x"
                           ,cVar5);
          goto LAB_7ff6b4b5b704;
        }
        FUN_7ff6b4b65bd0(1,L"DuelBotThread.cpp",0x8e,
                         L"[duelbot-thread], unload duelbot brain success, tid:%d, cluster-id:%d, brain-id:0x%I64x, zone-id:0x%I64x"
                         ,cVar5);
      }
    } while (iVar3 < *(int *)(param_1 + 0x9c));
  }
  FUN_7ff6b4b65bd0(1,L"DuelBotThread.cpp",0xa2,
                   L"[duelbot-thread], unload duelbot brain, tid:%d, cluster-id:%d, total-unloaded:%d"
                   ,(char)*(undefined4 *)(param_1 + 0x30));
  return;
}



// ===== sub_2BA50  FUN_7ff6b4b5ba50  size=572 =====

undefined8 *
FUN_7ff6b4b5ba50(longlong param_1,undefined2 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x98);
  if (iVar8 <= *(int *)(param_1 + 0x9c)) {
    FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x108,
                     L"[duelbot-thread], CreateDuelBotBrain, exceeded capacity, _brainCapacity:%d, _brainCount:%d, clusterId:%d, zoneId:0x%I64x"
                     ,(char)iVar8);
    return (undefined8 *)0x0;
  }
  iVar4 = 0;
  if (0 < iVar8) {
    do {
      iVar1 = *(int *)(param_1 + 0xa0);
      if ((iVar1 < 1) || (iVar8 <= iVar1)) {
        *(undefined4 *)(param_1 + 0xa0) = 1;
      }
      else {
        *(int *)(param_1 + 0xa0) = iVar1 + 1;
      }
      if (*(longlong *)(*(longlong *)(param_1 + 0x88) + (longlong)*(int *)(param_1 + 0xa0) * 8) == 0
         ) {
        uVar2 = *(uint *)(param_1 + 0xa0);
        uVar5 = (longlong)*(int *)(param_1 + 0x30) << 0x30 | (ulonglong)uVar2;
        if (uVar5 != 0) {
          puVar3 = (undefined8 *)
                   (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                             (DAT_7ff6b4bfba38,0x78,L"DuelBotThread.cpp",0x113);
          if (puVar3 != (undefined8 *)0x0) {
            *(undefined8 *)((longlong)puVar3 + 100) = 0;
            *(undefined1 *)(puVar3 + 1) = 0;
            puVar3[3] = param_3;
            puVar3[4] = uVar5;
            *(undefined2 *)(puVar3 + 5) = param_2;
            *(undefined4 *)((longlong)puVar3 + 0x2c) = param_4;
            puVar3[6] = 0;
            puVar3[7] = 0;
            *(undefined2 *)(puVar3 + 0xc) = 0;
            *(undefined1 *)((longlong)puVar3 + 0x62) = 0;
            *puVar3 = &PTR_FUN_7ff6b4bd56d8;
            *(undefined8 *)((longlong)puVar3 + 0x6c) = 0;
            puVar3[8] = 0;
            puVar3[9] = 0;
            puVar3[10] = 0;
            puVar3[0xb] = 0;
            *(undefined4 *)(puVar3 + 0xd) = 0;
            *(undefined4 *)((longlong)puVar3 + 0x6c) = 0;
            *(undefined4 *)(puVar3 + 0xe) = 0;
            LOCK();
            DAT_7ff6b4c02000 = DAT_7ff6b4c02000 + 1;
            UNLOCK();
            LOCK();
            DAT_7ff6b4c02040 = DAT_7ff6b4c02040 + 1;
            UNLOCK();
            iVar8 = *(int *)(param_1 + 0x9c);
            *(undefined8 **)(*(longlong *)(param_1 + 0x88) + (longlong)(int)uVar2 * 8) = puVar3;
            *(undefined8 **)(*(longlong *)(param_1 + 0x90) + (longlong)iVar8 * 8) = puVar3;
            *(int *)(puVar3 + 6) = iVar8;
            *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
            return puVar3;
          }
          pwVar7 = 
          L"[duelbot-thread], CreateDuelBotBrain, cannot allocate brain id, _brainCapacity:%d, _brainCount:%d, clusterId:%d, zoneId:0x%I64x"
          ;
          uVar6 = 0x116;
          iVar8 = *(int *)(param_1 + 0x98);
          goto LAB_7ff6b4b5bb3a;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar8);
  }
  pwVar7 = 
  L"[duelbot-thread], CreateDuelBotBrain, cannot create brain id, _brainCapacity:%d, _brainCount:%d, clusterId:%d, zoneId:0x%I64x"
  ;
  uVar6 = 0x10f;
LAB_7ff6b4b5bb3a:
  FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",uVar6,pwVar7,(char)iVar8);
  return (undefined8 *)0x0;
}



// ===== sub_2BC90  FUN_7ff6b4b5bc90  size=696 =====

ulonglong FUN_7ff6b4b5bc90(longlong param_1,longlong param_2,short param_3,longlong param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong in_RAX;
  ulonglong uVar6;
  undefined8 uVar7;
  int iVar8;
  char cVar9;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 < 1) {
    return in_RAX & 0xffffffffffffff00;
  }
  iVar8 = (int)param_2;
  if ((iVar8 < 1) || (*(int *)(param_1 + 0x98) < iVar8)) {
    uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x130,
                             L"[duelbot-thread], RemoveDuelBotBrain, cannot find spaceIndex, _brainCapacity:%d, _brainCount:%d, sparseIndex:%d, brainId:0x%I64x, clusterId:%d, zoneId:0x%I64x"
                             ,(char)*(undefined4 *)(param_1 + 0x98));
    return uVar6 & 0xffffffffffffff00;
  }
  puVar3 = *(undefined8 **)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8);
  cVar9 = (char)*(int *)(param_1 + 0x98);
  if (puVar3 == (undefined8 *)0x0) {
    uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x137,
                             L"[duelbot-thread], RemoveDuelBotBrain, brain is NULL, _brainCapacity:%d, _brainCount:%d, sparseIndex:%d, brainId:0x%I64x, clusterId:%d, zoneId:0x%I64x"
                             ,cVar9);
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else if (((puVar3[4] == param_2) && (*(short *)(puVar3 + 5) == param_3)) && (puVar3[3] == param_4)
          ) {
    iVar2 = *(int *)(puVar3 + 6);
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x147,
                               L"[duelbot-thread], RemoveDuelBotBrain, exceed density index, _brainCapacity:%d, _brainCount:%d, sparseIndex:%d, brainId:0x%I64x, clusterId:%d, zoneId:0x%I64x, densityIndex:%d"
                               ,cVar9);
      uVar6 = uVar6 & 0xffffffffffffff00;
    }
    else {
      lVar4 = *(longlong *)(param_1 + 0x90);
      if (puVar3 == *(undefined8 **)(lVar4 + (longlong)iVar2 * 8)) {
        lVar5 = *(longlong *)(lVar4 + -8 + (longlong)iVar1 * 8);
        *(longlong *)(lVar4 + (longlong)iVar2 * 8) = lVar5;
        *(int *)(lVar5 + 0x30) = iVar2;
        *(undefined8 *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x90) + -8 + (longlong)*(int *)(param_1 + 0x9c) * 8)
             = 0;
        (**(code **)*puVar3)(puVar3,1);
        uVar7 = (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                          (DAT_7ff6b4bfba38,puVar3,L"DuelBotThread.cpp",0x15a);
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
        uVar6 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
      }
      else {
        uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x14e,
                                 L"[duelbot-thread], RemoveDuelBotBrain, densityBrain is not matched, _brainCapacity:%d, _brainCount:%d, sparseIndex:%d, brainId:0x%I64x, clusterId:%d, zoneId:0x%I64x, densityIndex:%d"
                                 ,cVar9);
        uVar6 = uVar6 & 0xffffffffffffff00;
      }
    }
  }
  else {
    uVar6 = FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x13f,
                             L"[duelbot-thread], RemoveDuelBotBrain, no match brain info, _brainCapacity:%d, _brainCount:%d, sparseIndex:%d, brainId:0x%I64x, clusterId:%d, zoneId:0x%I64x, brain_brainId:0x%I64x, brain_clusterId:%d, brain_zoneId:0x%I64x"
                             ,cVar9);
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  return uVar6;
}



// ===== sub_2BF50  FUN_7ff6b4b5bf50  size=345 =====

longlong FUN_7ff6b4b5bf50(longlong param_1,longlong param_2,short param_3,longlong param_4)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = (int)param_2;
  if ((iVar2 < 1) || (*(int *)(param_1 + 0x98) < iVar2)) {
    FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x171,
                     L"[duelbot-thread], GetDuelBotBrain, cannot find spaceIndex, _brainCapacity:%d, _brainCount:%d, sparseIndex:%d, brainId:0x%I64x, clusterId:%d, zoneId:0x%I64x"
                     ,(char)*(undefined4 *)(param_1 + 0x98));
    lVar1 = 0;
  }
  else {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar2 * 8);
    cVar3 = (char)*(int *)(param_1 + 0x98);
    if (lVar1 == 0) {
      FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x178,
                       L"[duelbot-thread], GetDuelBotBrain, cannot find brain, _brainCapacity:%d, _brainCount:%d, sparseIndex:%d, brainId:0x%I64x, clusterId:%d, zoneId:0x%I64x"
                       ,cVar3);
      return 0;
    }
    if (((*(longlong *)(lVar1 + 0x20) != param_2) || (*(short *)(lVar1 + 0x28) != param_3)) ||
       (*(longlong *)(lVar1 + 0x18) != param_4)) {
      FUN_7ff6b4b65bd0(0,L"DuelBotThread.cpp",0x181,
                       L"[duelbot-thread], GetDuelBotBrain, no match brain info, _brainCapacity:%d, _brainCount:%d, sparseIndex:%d, brainId:0x%I64x, clusterId:%d, zoneId:0x%I64x, brain_brainId:0x%I64x, brain_clusterId:%d, brain_zoneId:0x%I64x"
                       ,cVar3);
      return 0;
    }
  }
  return lVar1;
}


