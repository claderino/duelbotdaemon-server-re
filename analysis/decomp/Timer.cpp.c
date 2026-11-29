// #### module: Timer.cpp   (8 functions) ####

// ===== sub_384C0  FUN_7ff6b4b684c0  size=69 =====

undefined8 FUN_7ff6b4b684c0(longlong param_1)

{
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    return 0;
  }
  FUN_7ff6b4b31f80(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
  return *(undefined8 *)(param_1 + 0xc0);
}



// ===== sub_38510  FUN_7ff6b4b68510  size=34 =====

void FUN_7ff6b4b68510(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_7ff6b4b68540(param_1,param_2,(longlong)&local_res18);
  return;
}



// ===== sub_38820  FUN_7ff6b4b68820  size=55 =====

void FUN_7ff6b4b68820(undefined8 *param_1)

{
  longlong lVar1;
  
  if ((*(int *)(param_1 + 0xe) - 1U < 0x18) &&
     (lVar1 = *(longlong *)(DAT_7ff6b4bfc120 + 0x10 + (ulonglong)(*(int *)(param_1 + 0xe) - 1) * 8),
     lVar1 != 0)) {
    FUN_7ff6b4b74170(*(longlong **)(lVar1 + 0x58),param_1);
  }
  return;
}



// ===== sub_38A40  FUN_7ff6b4b68a40  size=23 =====

undefined8 * FUN_7ff6b4b68a40(undefined8 *param_1)

{
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_48250  FUN_7ff6b4b78250  size=217 =====

undefined8 FUN_7ff6b4b78250(longlong param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  char unaff_DIL;
  wchar_t *pwVar4;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Timer.cpp",0x29,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\Timer.cpp",0x29,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("source\\Timer.cpp",0x29,L"",pwVar4);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  *(uint *)(param_1 + 0x38) = param_3;
  lVar1 = (**(code **)(*DAT_7ff6b4bfba38 + 0x20))
                    (DAT_7ff6b4bfba38,(ulonglong)param_3 * 0x18,L"source\\Timer.cpp",0x2e);
  uVar2 = 0;
  *(longlong *)(param_1 + 0x40) = lVar1;
  if (*(int *)(param_1 + 0x38) != 0) {
    lVar3 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x40);
      *(uint *)(lVar3 + lVar1) = uVar2;
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_48330  FUN_7ff6b4b78330  size=406 =====

void FUN_7ff6b4b78330(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  uVar6 = (ulonglong)(*(int *)(param_1 + 0x48) + 1) % (ulonglong)*(uint *)(param_1 + 0x38);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  if (param_2 == 0) {
    FUN_7ff6b4b78750(*(longlong *)(param_1 + 0x40) + uVar6 * 0x18);
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0x40);
    uVar3 = *(undefined8 *)(lVar2 + 0x10 + uVar6 * 0x18);
    lVar4 = *(longlong *)(lVar2 + 8 + uVar6 * 0x18);
    *(undefined8 *)(lVar2 + 0x10 + uVar6 * 0x18) = 0;
    *(undefined8 *)(param_2 + 0x10) = uVar3;
    uVar1 = *(uint *)(param_1 + 0x48);
    *(longlong *)(param_2 + 8) = lVar4;
    *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 8 + (ulonglong)uVar1 * 0x18) = 0;
    for (; lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x20)) {
      *(undefined4 *)(lVar4 + 0x30) = 0xffffffff;
    }
  }
  if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
    do {
      plVar5 = (longlong *)**(undefined8 **)(param_1 + 0x50);
      if (*(int *)(DAT_7ff6b4bfc160 + 0x40) + *(int *)(param_1 + 0x38) <= (int)plVar5[6]) break;
      if (8 < (longlong)
              (*(longlong *)(param_1 + 0x58) - (longlong)*(undefined8 **)(param_1 + 0x50) &
              0xfffffffffffffff8U)) {
        FUN_7ff6b4b78a00(*(undefined8 **)(param_1 + 0x50),*(longlong *)(param_1 + 0x58));
      }
      if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
        *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + -8;
      }
      if (*(char *)((longlong)plVar5 + 0x34) != '\0') {
        lVar7 = plVar5[3];
        *(undefined1 *)((longlong)plVar5 + 0x34) = 0;
        uVar6 = (ulonglong)((*(uint *)(param_1 + 0x38) - 1) + *(int *)(param_1 + 0x48)) %
                (ulonglong)*(uint *)(param_1 + 0x38);
        lVar2 = *(longlong *)(param_1 + 0x40);
        lVar4 = *(longlong *)(lVar2 + 0x10 + uVar6 * 0x18);
        if (lVar4 == 0) {
          *(longlong **)(lVar2 + 8 + uVar6 * 0x18) = plVar5;
        }
        else {
          *(longlong **)(lVar4 + 0x20) = plVar5;
          plVar5[5] = *(longlong *)(lVar2 + 0x10 + uVar6 * 0x18);
        }
        *(longlong **)(lVar2 + 0x10 + uVar6 * 0x18) = plVar5;
        *(int *)(plVar5 + 3) = (int)lVar7;
        *(undefined4 *)(plVar5 + 6) = *(undefined4 *)(lVar2 + uVar6 * 0x18);
        FUN_7ff6b4b31f80((longlong)plVar5,L"source\\Timer.cpp",0x120);
      }
      FUN_7ff6b4b32060(plVar5,L"source\\Timer.cpp",0x72);
    } while (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58));
  }
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b784bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}



// ===== sub_484D0  FUN_7ff6b4b784d0  size=283 =====

undefined8 FUN_7ff6b4b784d0(longlong param_1,int param_2,longlong param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined8 extraout_RAX;
  char unaff_DIL;
  wchar_t *pwVar6;
  
  if ((param_3 == 0) || (-1 < *(int *)(param_3 + 0x30))) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Timer.cpp",0x9b,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\Timer.cpp",0x9b,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff6b4b6ba10("source\\Timer.cpp",0x9b,L"",pwVar6);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  uVar5 = param_2 / *(int *)(param_1 + 8);
  if (uVar5 < *(uint *)(param_1 + 0x38)) {
    uVar1 = *(undefined4 *)(DAT_7ff6b4bfc160 + 0x40);
    lVar2 = *(longlong *)(param_1 + 0x40);
    uVar4 = (ulonglong)(*(int *)(param_1 + 0x48) + uVar5) % (ulonglong)*(uint *)(param_1 + 0x38);
    lVar3 = *(longlong *)(lVar2 + 0x10 + uVar4 * 0x18);
    if (lVar3 == 0) {
      *(longlong *)(lVar2 + 8 + uVar4 * 0x18) = param_3;
    }
    else {
      *(longlong *)(lVar3 + 0x20) = param_3;
      *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(lVar2 + 0x10 + uVar4 * 0x18);
    }
    *(longlong *)(lVar2 + 0x10 + uVar4 * 0x18) = param_3;
    *(undefined4 *)(param_3 + 0x18) = uVar1;
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(lVar2 + uVar4 * 0x18);
    FUN_7ff6b4b31f80(param_3,L"source\\Timer.cpp",0x120);
  }
  else {
    FUN_7ff6b4b787c0(param_1,uVar5,param_3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}



// ===== sub_485F0  FUN_7ff6b4b785f0  size=236 =====

ulonglong FUN_7ff6b4b785f0(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 extraout_RAX;
  wchar_t *pwVar4;
  char in_stack_ffffffffffffffe8;
  
  if (param_2 == (longlong *)0x0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Timer.cpp",0xb7,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff6b4b64ff0(L"source\\Timer.cpp",0xb7,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("source\\Timer.cpp",0xb7,L"",pwVar4);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  lVar2 = param_2[6];
  iVar1 = (int)lVar2;
  if (iVar1 < 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
    uVar3 = FUN_7ff6b4b65bd0(1,L"source\\Timer.cpp",0xc4,
                             L"TimerQueue::Remove() Error, timer index = %d",(char)lVar2);
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    if (iVar1 < *(int *)(param_1 + 0x38)) {
      FUN_7ff6b4b786e0(*(longlong *)(param_1 + 0x40) + (longlong)iVar1 * 0x18,param_2);
    }
    else {
      *(undefined1 *)((longlong)param_2 + 0x34) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
    uVar3 = CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
  }
  return uVar3;
}


