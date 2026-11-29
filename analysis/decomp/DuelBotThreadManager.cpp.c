// #### module: DuelBotThreadManager.cpp   (4 functions) ####

// ===== sub_2AB60  FUN_7ff6b4b5ab60  size=609 =====

ulonglong FUN_7ff6b4b5ab60(longlong *param_1,longlong param_2,uint param_3,int param_4)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  wchar_t *pwVar7;
  char cVar8;
  char in_stack_ffffffffffffffb8;
  
  if (param_2 == 0) {
    pwVar7 = L"== CRASH == [duelbot-thread-mgr], mgr is NULL";
    FUN_7ff6b4b65bd0(0,L"DuelBotThreadManager.cpp",0x1f,
                     L"== CRASH == [duelbot-thread-mgr], mgr is NULL",in_stack_ffffffffffffffb8);
    uVar2 = FUN_7ff6b4b64ff0(L"DuelBotThreadManager.cpp",0x1f,
                             L"== CRASH == [duelbot-thread-mgr], mgr is NULL",pwVar7);
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    param_1[2] = param_2;
    if ((int)param_3 < 1) {
      param_3 = DAT_7ff6b4bfbe58 * 2;
    }
    if (0x40 < (int)param_3) {
      param_3 = 0x40;
      FUN_7ff6b4b65bd0(1,L"DuelBotThreadManager.cpp",0x31,
                       L"[duelbot-thread], suppress duelbot thread count, suppressed:%d, requested:%d"
                       ,'@');
    }
    lVar3 = (**(code **)(*DAT_7ff6b4bfba38 + 0x20))
                      (DAT_7ff6b4bfba38,(longlong)(int)param_3 * 8,L"DuelBotThreadManager.cpp",0x35)
    ;
    *param_1 = lVar3;
    if (lVar3 == 0) {
      FUN_7ff6b4b65bd0(0,L"DuelBotThreadManager.cpp",0x38,
                       L"== CRASH == [duelbot-thread-mgr], cannot allocate duelbot thread, count:%d"
                       ,(char)param_3);
      uVar2 = FUN_7ff6b4b64ff0(L"DuelBotThreadManager.cpp",0x38,
                               L"== CRASH == [duelbot-thread-mgr], cannot allocate duelbot thread, count:%d"
                               ,(ulonglong)param_3);
      uVar2 = uVar2 & 0xffffffffffffff00;
    }
    else {
      cVar8 = '\0';
      iVar6 = 0;
      lVar3 = 0;
      cVar1 = '\0';
      if (0 < (int)param_3) {
        do {
          cVar8 = cVar1;
          puVar4 = (undefined8 *)(**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0xa8);
          if (puVar4 == (undefined8 *)0x0) {
            puVar4 = (undefined8 *)0x0;
          }
          else {
            puVar4 = FUN_7ff6b4b5b1f0(puVar4,iVar6);
          }
          if (puVar4 == (undefined8 *)0x0) {
            FUN_7ff6b4b65bd0(0,L"DuelBotThreadManager.cpp",0x52,
                             L"[duelbot-thread], duelbot thread create failed, tid:%d",(char)iVar6);
          }
          else {
            uVar5 = FUN_7ff6b4b5b3e0((longlong)puVar4,param_4);
            if ((char)uVar5 == '\0') {
              FUN_7ff6b4b65bd0(0,L"DuelBotThreadManager.cpp",0x4c,
                               L"[duelbot-thread], duelbot thread initialize failed, tid:%d",
                               (char)iVar6);
              (**(code **)*puVar4)(puVar4,1);
              (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                        (DAT_7ff6b4bfba38,puVar4,L"DuelBotThreadManager.cpp",0x4d);
            }
            else {
              *(undefined8 **)(*param_1 + lVar3 * 8) = puVar4;
              uVar2 = FUN_7ff6b4b6ec10((uint *)param_1[2],puVar4,(ulonglong *)0x0);
              if ((char)uVar2 != '\0') {
                cVar8 = cVar8 + '\x01';
              }
            }
          }
          iVar6 = iVar6 + 1;
          lVar3 = lVar3 + 1;
          cVar1 = cVar8;
        } while (lVar3 < (int)param_3);
      }
      uVar5 = FUN_7ff6b4b65bd0(1,L"DuelBotThreadManager.cpp",0x56,
                               L"[duelbot-thread], %d duelbot threads started",cVar8);
      *(uint *)(param_1 + 1) = param_3;
      uVar2 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
  }
  return uVar2;
}



// ===== sub_2ADD0  FUN_7ff6b4b5add0  size=455 =====

void FUN_7ff6b4b5add0(longlong *param_1)

{
  undefined8 *puVar1;
  uint *puVar2;
  longlong *plVar3;
  DWORD DVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  char cVar10;
  
  cVar10 = '\0';
  if ((param_1[2] != 0) && (*param_1 != 0)) {
    iVar7 = 0;
    if (0 < (int)param_1[1]) {
      lVar9 = 0;
      do {
        if (*(longlong *)(lVar9 + *param_1) != 0) {
          FUN_7ff6b4b6ed20((uint *)param_1[2],*(longlong *)(*(longlong *)(lVar9 + *param_1) + 8),0,
                           '\0','\0');
        }
        iVar7 = iVar7 + 1;
        lVar9 = lVar9 + 8;
      } while (iVar7 < (int)param_1[1]);
    }
    iVar7 = 0;
    cVar10 = '\0';
    if (0 < (int)param_1[1]) {
      lVar9 = 0;
      do {
        puVar1 = *(undefined8 **)(lVar9 + *param_1);
        if (puVar1 != (undefined8 *)0x0) {
          puVar2 = (uint *)param_1[2];
          uVar6 = 0;
          lVar8 = 0;
          if (*puVar2 != 0) {
            plVar3 = *(longlong **)(puVar2 + 2);
            plVar5 = plVar3;
            do {
              if ((*plVar5 != 0) && (*(longlong *)(*plVar5 + 8) == puVar1[1])) {
                if ((-1 < lVar8) &&
                   ((plVar3[lVar8] != 0 &&
                    (*(longlong *)(*(longlong *)(puVar2 + 4) + lVar8 * 8) != 0)))) {
                  (**(code **)(*(longlong *)plVar3[lVar8] + 0x20))();
                  DVar4 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(puVar2 + 4) + lVar8 * 8),
                                              3000);
                  if (DVar4 == 0) {
                    *(undefined8 *)(*(longlong *)(puVar2 + 2) + lVar8 * 8) = 0;
                    LOCK();
                    puVar2[1] = puVar2[1] - 1;
                    UNLOCK();
                    cVar10 = cVar10 + '\x01';
                    (**(code **)*puVar1)(puVar1,1);
                    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                              (DAT_7ff6b4bfba38,puVar1,L"DuelBotThreadManager.cpp",0x74);
                  }
                }
                break;
              }
              uVar6 = uVar6 + 1;
              lVar8 = lVar8 + 1;
              plVar5 = plVar5 + 1;
            } while (uVar6 < *puVar2);
          }
        }
        iVar7 = iVar7 + 1;
        lVar9 = lVar9 + 8;
      } while (iVar7 < (int)param_1[1]);
    }
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*param_1,L"DuelBotThreadManager.cpp",0x79);
    *param_1 = 0;
    param_1[2] = 0;
  }
  FUN_7ff6b4b65bd0(1,L"DuelBotThreadManager.cpp",0x7d,
                   L"[duelbot-thread], %d duelbot threads stopped",cVar10);
  return;
}



// ===== sub_2AFA0  FUN_7ff6b4b5afa0  size=208 =====

ulonglong FUN_7ff6b4b5afa0(longlong *param_1,ulonglong param_2,longlong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  
  if (*param_1 == 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotThreadManager.cpp",0xac,
                     L"== CRASH == [duelbot-thread-mgr], PostToBrain, brainId:0x%I64x, task:%p",
                     (char)param_2);
    uVar2 = FUN_7ff6b4b64ff0(L"DuelBotThreadManager.cpp",0xac,
                             L"== CRASH == [duelbot-thread-mgr], PostToBrain, brainId:0x%I64x, task:%p"
                             ,param_2);
    return uVar2 & 0xffffffffffffff00;
  }
  if (param_3 == 0) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"DuelBotThreadManager.cpp",0xb2,
                             L"[duelbot-thread-mgr], PostToBrain, brainId:0x%I64x, task:%p",
                             (char)param_2);
    return uVar2 & 0xffffffffffffff00;
  }
  bVar1 = 0;
  if ((int)(uint)(ushort)(param_2 >> 0x30) < (int)param_1[1]) {
    bVar1 = FUN_7ff6b4b5b4a0(*(longlong *)(*param_1 + (param_2 >> 0x30) * 8),param_3);
  }
  return (ulonglong)bVar1;
}



// ===== sub_2B070  FUN_7ff6b4b5b070  size=261 =====

ulonglong FUN_7ff6b4b5b070(longlong *param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  byte bVar3;
  ulonglong uVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  int iVar8;
  
  plVar2 = (longlong *)*param_1;
  iVar5 = 0;
  if (plVar2 == (longlong *)0x0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotThreadManager.cpp",0xc9,
                     L"== CRASH == [duelbot-thread-mgr], PostToMinDuelBotThread, task:%p",
                     (char)param_2);
    uVar4 = FUN_7ff6b4b64ff0(L"DuelBotThreadManager.cpp",0xc9,
                             L"== CRASH == [duelbot-thread-mgr], PostToMinDuelBotThread, task:%p",
                             param_2);
    return uVar4 & 0xffffffffffffff00;
  }
  if (param_2 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"DuelBotThreadManager.cpp",0xcf,
                             L"[duelbot-thread-mgr], PostToMinDuelBotThread, task is null, task:%p",
                             '\0');
    return uVar4 & 0xffffffffffffff00;
  }
  iVar1 = (int)param_1[1];
  iVar7 = -1;
  bVar3 = 0;
  iVar8 = 0x7fffffff;
  if (0 < iVar1) {
    plVar6 = plVar2;
    do {
      if (*(int *)(*plVar6 + 0x9c) < iVar8) {
        iVar8 = *(int *)(*plVar6 + 0x9c);
        iVar7 = iVar5;
      }
      iVar5 = iVar5 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar5 < iVar1);
    if (((-1 < iVar7) && (iVar7 < iVar1)) && (plVar2[iVar7] != 0)) {
      bVar3 = FUN_7ff6b4b5b4a0(plVar2[iVar7],param_2);
    }
  }
  return (ulonglong)bVar3;
}


