// #### module: MemoryManager.cpp   (6 functions) ####

// ===== sub_3ABB0  FUN_7ff6b4b6abb0  size=373 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b6abb0(wchar_t *param_1)

{
  wchar_t wVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  undefined1 auStackY_8b8 [32];
  wchar_t local_868 [8];
  wchar_t local_858 [263];
  wchar_t awStack_64a [265];
  wchar_t local_438 [264];
  wchar_t local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_8b8;
  _wsplitpath_s(param_1,local_868,3,awStack_64a + 1,0x104,local_228,0x104,local_438,0x104);
  lVar3 = -1;
  pwVar5 = local_868;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    wVar1 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
  if (lVar3 == -2) {
    GetCurrentDirectoryW(0x104,local_858);
    uVar4 = 0xffffffffffffffff;
    pwVar5 = local_858;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    wcsncat(local_858,L"\\",0x104 - (~uVar4 - 1));
    uVar4 = 0xffffffffffffffff;
    pwVar5 = local_858;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    wcsncat(local_858,u_D__log_DuelBotDaemon_fatal__7ff6b4bfba40,0x104 - (~uVar4 - 1));
    FUN_7ff6b4b6abb0(local_858);
  }
  else {
    lVar3 = -1;
    pwVar5 = awStack_64a;
    do {
      pwVar5 = pwVar5 + 1;
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
    } while (*pwVar5 != L'\0');
    iVar2 = ~(uint)lVar3 - 1;
    if (1 < iVar2) {
      awStack_64a[iVar2] = L'\0';
      FUN_7ff6b4b657c0(local_858,0x104,L"%s%s",local_868);
      FUN_7ff6b4b6abb0(local_858);
      CreateDirectoryW(local_858,(LPSECURITY_ATTRIBUTES)0x0);
    }
  }
  return;
}



// ===== sub_3AD30  FUN_7ff6b4b6ad30  size=301 =====

char * FUN_7ff6b4b6ad30(uint param_1)

{
  if (param_1 < 0xc0000006) {
    if (param_1 == 0xc0000005) {
      return "ACCESS_VIOLATION";
    }
    if (param_1 == 0x80000001) {
      return "GUARD_PAGE";
    }
    if (param_1 == 0x80000002) {
      return "DATATYPE_MISALIGNMENT";
    }
    if (param_1 == 0x80000003) {
      return "BREAKPOINT";
    }
    if (param_1 == 0x80000004) {
      return "SINGLE_STEP";
    }
  }
  else if (param_1 < 0xc0010000) {
    if (param_1 == 0xc000ffff) {
      return "USER_ASSERT_FAILED";
    }
    switch(param_1) {
    case 0xc0000006:
      return "IN_PAGE_ERROR";
    case 0xc0000008:
      return "INVALID_HANDLE";
    case 0xc000001d:
      return "ILLEGAL_INSTRUCTION";
    case 0xc0000025:
      return "NONCONTINUABLE_EXCEPTION";
    case 0xc0000026:
      return "INVALID_DISPOSITION";
    case 0xc000008c:
      return "ARRAY_BOUNDS_EXCEEDED";
    case 0xc000008d:
      return "FLT_DENORMAL_OPERAND";
    case 0xc000008e:
      return "FLT_DIVIDE_BY_ZERO";
    case 0xc000008f:
      return "FLT_INEXACT_RESULT";
    case 0xc0000090:
      return "FLT_INVALID_OPERATION";
    case 0xc0000091:
      return "FLT_OVERFLOW";
    case 0xc0000092:
      return "FLT_STACK_CHECK";
    case 0xc0000093:
      return "FLT_UNDERFLOW";
    case 0xc0000094:
      return "INT_DIVIDE_BY_ZERO";
    case 0xc0000095:
      return "INT_OVERFLOW";
    case 0xc0000096:
      return "PRIV_INSTRUCTION";
    case 0xc00000fd:
      return "STACK_OVERFLOW";
    }
  }
  return "?";
}



// ===== sub_45000  FUN_7ff6b4b75000  size=237 =====

ulonglong FUN_7ff6b4b75000(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  wchar_t *pwVar4;
  char in_stack_ffffffffffffffe8;
  
  if (*param_1 != 0) {
    pwVar4 = L"== CRASH == [memory], Page Pool Memory Manager already initialized";
    FUN_7ff6b4b65bd0(0,L"source\\MemoryManager.cpp",0x10a,
                     L"== CRASH == [memory], Page Pool Memory Manager already initialized",
                     in_stack_ffffffffffffffe8);
    uVar2 = FUN_7ff6b4b64ff0(L"source\\MemoryManager.cpp",0x10a,
                             L"== CRASH == [memory], Page Pool Memory Manager already initialized",
                             pwVar4);
    return uVar2 & 0xffffffffffffff00;
  }
  uVar2 = 0x400;
  if ((param_2 < 0x400) || (uVar1 = param_1[1], uVar1 < param_2)) {
    FUN_7ff6b4b65bd0(0,L"source\\MemoryManager.cpp",0x10f,
                     L"== CRASH == [memory], Page Pool Memory Manager initialization failed, size: %d"
                     ,(char)param_2);
    pwVar4 = L"== CRASH == [memory], Page Pool Memory Manager initialization failed, size: %d";
    uVar3 = 0x10f;
LAB_7ff6b4b750d6:
    uVar2 = FUN_7ff6b4b64ff0(L"source\\MemoryManager.cpp",uVar3,pwVar4,param_2);
    return uVar2 & 0xffffffffffffff00;
  }
  if (0x400 < uVar1) {
    do {
      if (uVar2 == param_2) break;
      if (param_2 < uVar2) {
        FUN_7ff6b4b65bd0(0,L"source\\MemoryManager.cpp",0x117,
                         L"== CRASH == [memory], Page Pool Memory Manager allocation size is invalid, size: %d"
                         ,(char)param_2);
        pwVar4 = 
        L"== CRASH == [memory], Page Pool Memory Manager allocation size is invalid, size: %d";
        uVar3 = 0x117;
        goto LAB_7ff6b4b750d6;
      }
      uVar2 = uVar2 * 2;
    } while (uVar2 < uVar1);
  }
  *param_1 = param_2;
  return CONCAT71((int7)(uVar2 >> 8),1);
}



// ===== sub_450F0  FUN_7ff6b4b750f0  size=118 =====

longlong FUN_7ff6b4b750f0(longlong *param_1)

{
  longlong lVar1;
  LPVOID pvVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  if ((ulonglong)param_1[3] <= (ulonglong)param_1[2]) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,param_1[1],0x3000,4);
    param_1[2] = (longlong)pvVar2;
    param_1[3] = (longlong)pvVar2 + param_1[1];
  }
  lVar1 = param_1[2];
  param_1[2] = lVar1 + *param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  return lVar1;
}



// ===== sub_45180  FUN_7ff6b4b75180  size=152 =====

ulonglong FUN_7ff6b4b75180(longlong param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  if (param_2 == 0) {
    FUN_7ff6b4b65bd0(0,L"source\\MemoryManager.cpp",0x14e,
                     L"== CRASH == [memory], static page memory manager initialization failed, page: %p, size: %d, allocated: %d"
                     ,'\0');
    uVar1 = FUN_7ff6b4b64ff0(L"source\\MemoryManager.cpp",0x14e,
                             L"== CRASH == [memory], static page memory manager initialization failed, page: %p, size: %d, allocated: %d"
                             ,0);
    return uVar1 & 0xffffffffffffff00;
  }
  *(longlong *)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x20) = param_3;
  *(longlong *)(param_1 + 0x10) = param_2 + 0x800;
  *(longlong *)(param_1 + 0x18) = param_2 + 0x250;
  return CONCAT71((int7)((ulonglong)(param_2 + 0x250) >> 8),1);
}



// ===== sub_45220  FUN_7ff6b4b75220  size=154 =====

longlong FUN_7ff6b4b75220(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char in_stack_ffffffffffffffe8;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    FUN_7ff6b4b65bd0(0,L"source\\MemoryManager.cpp",0x160,
                     L"[memory], static page memory not initialized",in_stack_ffffffffffffffe8);
    return 0;
  }
  uVar4 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 0x18);
  uVar3 = param_2 + 0xfU & 0xfffffffffffffff0;
  if (uVar3 <= uVar4) {
    lVar2 = *(longlong *)(param_1 + 0x18) + uVar3;
    *(longlong *)(param_1 + 0x18) = lVar2;
    return lVar2 - uVar3;
  }
  plVar1 = *(longlong **)(param_1 + 0x20);
  if (plVar1 == (longlong *)0x0) {
    FUN_7ff6b4b65bd0(0,L"source\\MemoryManager.cpp",0x16a,
                     L"[memory], static page memory full, free size: %d, size: %d",(char)uVar4);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b7527b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,uVar3,param_3);
  return lVar2;
}


