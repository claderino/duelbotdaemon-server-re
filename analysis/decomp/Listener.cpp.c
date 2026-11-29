// #### module: Listener.cpp   (39 functions) ####

// ===== sub_49EC0  FUN_7ff6b4b79ec0  size=99 =====

longlong * FUN_7ff6b4b79ec0(longlong *param_1)

{
  SOCKET s;
  
  *param_1 = (longlong)&PTR_FUN_7ff6b4be0bb0;
  LOCK();
  s = param_1[4];
  param_1[4] = 0xffffffffffffffff;
  UNLOCK();
  if (s != 0xffffffffffffffff) {
    closesocket(s);
    param_1[3] = 0;
    FUN_7ff6b4b32060(param_1,L"source\\Listener.cpp",0x71);
  }
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_49F30  FUN_7ff6b4b79f30  size=664 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b79f30(longlong *param_1,longlong param_2,HANDLE param_3,u_short param_4)

{
  u_short uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  SOCKET s;
  ulonglong uVar5;
  undefined4 extraout_var;
  HANDLE pvVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  wchar_t *pwVar10;
  undefined1 auStackY_88 [32];
  char in_stack_ffffffffffffff98;
  char cVar11;
  char local_58 [8];
  sockaddr local_50;
  ulonglong local_40;
  
  local_40 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_88;
  if (param_1[4] != -1) {
    pwVar10 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Listener.cpp",0x22,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffff98);
    FUN_7ff6b4b64ff0(L"source\\Listener.cpp",0x22,L"== CRASH == ASSERT CRASH",pwVar10);
    FUN_7ff6b4b6ba10("source\\Listener.cpp",0x22,L"",pwVar10);
  }
  iVar4 = 0;
  cVar11 = '\0';
  s = WSASocketW(2,1,6,0);
  if (s == 0xffffffffffffffff) {
    DVar2 = WSAGetLastError();
    uVar5 = FUN_7ff6b4b65ca0(L"source\\Listener.cpp",0x29,DVar2,L"WSASocket()",cVar11);
    goto LAB_7ff6b4b7a111;
  }
  local_50.sa_family = 2;
  local_50.sa_data[0] = '\0';
  local_50.sa_data[1] = '\0';
  local_50.sa_data[2] = '\0';
  local_50.sa_data[3] = '\0';
  local_50.sa_data[4] = '\0';
  local_50.sa_data[5] = '\0';
  local_50.sa_data[6] = '\0';
  local_50.sa_data[7] = '\0';
  local_50.sa_data[8] = '\0';
  local_50.sa_data[9] = '\0';
  local_50.sa_data[10] = '\0';
  local_50.sa_data[0xb] = '\0';
  local_50.sa_data[0xc] = '\0';
  local_50.sa_data[0xd] = '\0';
  uVar1 = htons(param_4);
  local_50.sa_data[0] = (char)uVar1;
  local_50.sa_data[1] = (char)(uVar1 >> 8);
  iVar3 = bind(s,&local_50,0x10);
  if (iVar3 == -1) {
    DVar2 = WSAGetLastError();
    pwVar10 = L"bind()";
    uVar8 = 0x34;
LAB_7ff6b4b7a051:
    FUN_7ff6b4b65ca0(L"source\\Listener.cpp",uVar8,DVar2,pwVar10,cVar11);
    iVar4 = closesocket(s);
    uVar5 = CONCAT44(extraout_var,iVar4);
    goto LAB_7ff6b4b7a111;
  }
  if (*(char *)(param_2 + 0x12) == '\0') {
    local_58[0] = '\x01';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    cVar11 = '\x04';
    iVar3 = setsockopt(s,6,1,local_58,4);
    if (iVar3 == -1) {
      DVar2 = WSAGetLastError();
      pwVar10 = L"setsockopt(), TCP_NODELAY, TRUE";
      uVar8 = 0x3e;
      goto LAB_7ff6b4b7a051;
    }
  }
  param_1[4] = s;
  param_1[3] = param_2;
  FUN_7ff6b4b31f80((longlong)param_1,L"source\\Listener.cpp",0x47);
  pvVar6 = CreateIoCompletionPort((HANDLE)param_1[4],param_3,(ULONG_PTR)param_1,0);
  if (pvVar6 == (HANDLE)0x0) {
    DVar2 = GetLastError();
    pwVar10 = L"CreateIoCompletionPort()";
    uVar8 = 0x4b;
LAB_7ff6b4b7a0fd:
    FUN_7ff6b4b65ca0(L"source\\Listener.cpp",uVar8,DVar2,pwVar10,cVar11);
  }
  else {
    iVar3 = listen(param_1[4],0x80);
    if (iVar3 == -1) {
      DVar2 = WSAGetLastError();
      pwVar10 = L"bind()";
      uVar8 = 0x52;
      goto LAB_7ff6b4b7a0fd;
    }
    plVar9 = param_1 + 10;
    while( true ) {
      memset(param_1 + (longlong)iVar4 * 0x19 + 5,0,200);
      *(undefined4 *)(plVar9 + -1) = 2;
      *(int *)plVar9 = iVar4;
      plVar9[1] = -1;
      *(undefined4 *)((longlong)plVar9 + 0x94) = 0x20;
      *(undefined4 *)(plVar9 + 0x13) = 0x20;
      uVar7 = FUN_7ff6b4b7a350((longlong)param_1,iVar4);
      if ((char)uVar7 == '\0') break;
      iVar4 = iVar4 + 1;
      plVar9 = plVar9 + 0x19;
      if (0x7f < iVar4) {
        return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
      }
    }
  }
  uVar5 = FUN_7ff6b4b7a1d0(param_1);
LAB_7ff6b4b7a111:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_4A1D0  FUN_7ff6b4b7a1d0  size=64 =====

void FUN_7ff6b4b7a1d0(longlong *param_1)

{
  SOCKET s;
  
  LOCK();
  s = param_1[4];
  param_1[4] = 0xffffffffffffffff;
  UNLOCK();
  if (s != 0xffffffffffffffff) {
    closesocket(s);
    param_1[3] = 0;
    FUN_7ff6b4b32060(param_1,L"source\\Listener.cpp",0x71);
  }
  return;
}



// ===== sub_4A210  FUN_7ff6b4b7a210  size=173 =====

undefined8 FUN_7ff6b4b7a210(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  char unaff_DIL;
  wchar_t *pwVar3;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 0x20) != 2)) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Listener.cpp",0x77,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\Listener.cpp",0x77,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff6b4b6ba10("source\\Listener.cpp",0x77,L"",pwVar3);
  }
  uVar1 = FUN_7ff6b4b7a470(param_1,param_2);
  if (((char)uVar1 == '\0') && (*(SOCKET *)(param_2 + 0x30) != 0xffffffffffffffff)) {
    closesocket(*(SOCKET *)(param_2 + 0x30));
    *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
  }
  *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
  uVar2 = FUN_7ff6b4b7a350(param_1,*(int *)(param_2 + 0x28));
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_4A2C0  FUN_7ff6b4b7a2c0  size=135 =====

undefined8 FUN_7ff6b4b7a2c0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  uVar1 = **(undefined4 **)(param_1 + 0x18);
  DVar2 = WSAGetLastError();
  FUN_7ff6b4b65ca0(L"source\\Listener.cpp",0x90,DVar2,
                   L"[listener], handle failed event received, port:%d, id:%u, socket:%I64x, internal:%I64x"
                   ,(char)uVar1);
  closesocket(*(SOCKET *)(param_2 + 0x30));
  *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
  uVar3 = FUN_7ff6b4b7a350(param_1,*(int *)(param_2 + 0x28));
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_4A350  FUN_7ff6b4b7a350  size=281 =====

ulonglong FUN_7ff6b4b7a350(longlong param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  longlong lVar6;
  undefined4 local_res10 [6];
  char cVar7;
  
  lVar6 = (longlong)param_2 * 200;
  if (*(longlong *)(lVar6 + 0x58 + param_1) == -1) {
    cVar7 = '\0';
    lVar3 = WSASocketW(2,1,6,0,0,1);
    *(longlong *)(lVar6 + 0x58 + param_1) = lVar3;
    if (lVar3 == -1) {
      DVar1 = WSAGetLastError();
      uVar4 = FUN_7ff6b4b65ca0(L"source\\Listener.cpp",0xa0,DVar1,L"WSASocket()",cVar7);
      return uVar4 & 0xffffffffffffff00;
    }
  }
  cVar7 = ' ';
  local_res10[0] = 0;
  uVar5 = (*DAT_7ff6b4bfc138)(*(undefined8 *)(param_1 + 0x20),
                              *(undefined8 *)(lVar6 + 0x58 + param_1),lVar6 + 0x60 + param_1,0,0x20,
                              0x20,local_res10,lVar6 + 0x28 + param_1);
  if ((int)uVar5 == 0) {
    DVar1 = WSAGetLastError();
    uVar5 = CONCAT44(extraout_var,DVar1);
    if (DVar1 != 0x3e5) {
      FUN_7ff6b4b65ca0(L"source\\Listener.cpp",0xae,DVar1,L"AcceptEx()",cVar7);
      iVar2 = closesocket(*(SOCKET *)(lVar6 + 0x58 + param_1));
      *(undefined8 *)(lVar6 + 0x58 + param_1) = 0xffffffffffffffff;
      return CONCAT44(extraout_var_00,iVar2) & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_4A470  FUN_7ff6b4b7a470  size=713 =====

ulonglong FUN_7ff6b4b7a470(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  u_short uVar2;
  int iVar3;
  DWORD DVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  uint7 extraout_var;
  undefined4 extraout_var_00;
  wchar_t *pwVar8;
  char local_res8 [8];
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  longlong local_res20;
  char in_stack_ffffffffffffffa8;
  char cVar9;
  undefined1 local_38 [24];
  
  if ((param_2 == 0) || (0x7f < *(uint *)(param_2 + 0x28))) {
    pwVar8 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Listener.cpp",0xba,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff6b4b64ff0(L"source\\Listener.cpp",0xba,L"== CRASH == ASSERT CRASH",pwVar8);
    FUN_7ff6b4b6ba10("source\\Listener.cpp",0xba,L"",pwVar8);
  }
  if (*(char *)(*(undefined4 **)(param_1 + 0x18) + 4) == '\0') {
    uVar5 = FUN_7ff6b4b65bd0(0,L"source\\Listener.cpp",0xbe,
                             L"[listener], port is not opened, id:%d, port:%d",
                             (char)**(undefined4 **)(param_1 + 0x18));
    return uVar5 & 0xffffffffffffff00;
  }
  cVar9 = '\b';
  iVar3 = setsockopt(*(SOCKET *)(param_2 + 0x30),0xffff,0x700b,(char *)(param_1 + 0x20),8);
  if (iVar3 == -1) {
    DVar4 = WSAGetLastError();
    uVar5 = FUN_7ff6b4b65ca0(L"source\\Listener.cpp",0xc5,DVar4,L"setsockopt()",cVar9);
    return uVar5 & 0xffffffffffffff00;
  }
  local_res8[0] = '\0';
  local_res8[1] = '\0';
  local_res8[2] = '\0';
  local_res8[3] = '\0';
  setsockopt(*(SOCKET *)(param_1 + 0x58),0xffff,0x1002,local_res8,4);
  setsockopt(*(SOCKET *)(param_1 + 0x58),0xffff,0x1001,local_res8,4);
  (*DAT_7ff6b4bfc140)(param_2 + 0x38,*(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc)
                      ,*(undefined4 *)(param_2 + 0xc0),local_38,local_res18,&local_res20,local_res10
                     );
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x14);
  uVar2 = htons(*(u_short *)(local_res20 + 2));
  plVar6 = FUN_7ff6b4b74600(*(undefined4 **)(param_1 + 0x18),(undefined8 *)(param_2 + 0x30),
                            (in_addr)((_union_1248 *)(local_res20 + 4))->S_un_b,uVar2,uVar1);
  if (plVar6 == (longlong *)0x0) {
    uVar1 = **(undefined4 **)(param_1 + 0x18);
    htons(*(u_short *)(local_res20 + 2));
    FUN_7ff6b4b69330((in_addr)((_union_1248 *)(local_res20 + 4))->S_un_b);
    uVar5 = FUN_7ff6b4b65bd0(0,L"source\\Listener.cpp",0xe0,
                             L"[listener], cannot make new session, port:%d, remote-address:(%s:%d)"
                             ,(char)uVar1);
    return uVar5 & 0xffffffffffffff00;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(plVar6 + 3));
  uVar7 = FUN_7ff6b4b67c30((longlong)plVar6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(plVar6 + 3));
  if ((char)uVar7 == '\0') {
    FUN_7ff6b4b32060(plVar6,L"source\\Listener.cpp",0xe6);
    FUN_7ff6b4b746d0(*(undefined4 **)(param_1 + 0x18),plVar6);
    return (ulonglong)extraout_var << 8;
  }
  iVar3 = FUN_7ff6b4b32060(plVar6,L"source\\Listener.cpp",0xeb);
  return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
}



// ===== sub_4A740  FUN_7ff6b4b7a740  size=126 =====

undefined8 FUN_7ff6b4b7a740(void)

{
  int iVar1;
  int iVar2;
  __time64_t _Var3;
  undefined8 uVar4;
  
  if (0 < DAT_7ff6b4bfc210) {
    return 4;
  }
  DAT_7ff6b4bfc210 = 4000;
  LOCK();
  iVar1 = DAT_7ff6b4bfc248 + 1;
  UNLOCK();
  iVar2 = DAT_7ff6b4bfc248 + 1;
  DAT_7ff6b4bfc248 = iVar1;
  if (iVar2 < 2) {
    _Var3 = _time64((__time64_t *)0x0);
    srand((uint)_Var3);
    FUN_7ff6b4b7a7c0();
    uVar4 = FUN_7ff6b4b7a970();
    if ((char)uVar4 != '\0') {
      uVar4 = FUN_7ff6b4b7a970();
      if ((char)uVar4 != '\0') {
        FUN_7ff6b4b7a9f0(*(undefined8 **)(*(longlong *)ThreadLocalStoragePointer + 8));
      }
    }
  }
  return 0;
}



// ===== sub_4A7C0  FUN_7ff6b4b7a7c0  size=166 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b7a7ef) */

void FUN_7ff6b4b7a7c0(void)

{
  longlong lVar1;
  code *pcVar2;
  
  lVar1 = cpuid_Version_info(1);
  if (PTR_FUN_7ff6b4bfbe88 == (undefined *)0x0) {
    if ((*(uint *)(lVar1 + 0xc) >> 0x19 & 1) == 0) {
      PTR_FUN_7ff6b4bfbe88 = FUN_7ff6b4b7df20;
      PTR_FUN_7ff6b4bfbe90 = FUN_7ff6b4b7df70;
      pcVar2 = FUN_7ff6b4b7e090;
    }
    else {
      PTR_FUN_7ff6b4bfbe88 = FUN_7ff6b4b7e150;
      PTR_FUN_7ff6b4bfbe90 = FUN_7ff6b4b7e2a0;
      pcVar2 = FUN_7ff6b4b7e3e0;
    }
    PTR_FUN_7ff6b4bfbe98 = pcVar2;
  }
  return;
}



// ===== sub_4A870  FUN_7ff6b4b7a870  size=181 =====

void FUN_7ff6b4b7a870(longlong *param_1)

{
  char cVar1;
  int iVar2;
  longlong *_Dst;
  size_t _Size;
  
  if (param_1 == (longlong *)0x0) {
    return;
  }
  cVar1 = *(char *)((longlong)param_1 + 0xc);
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 3) {
    *param_1 = (longlong)Aes128::vftable;
    memset(param_1 + 2,0,0xb0);
    _Dst = param_1 + 0x18;
    _Size = 0xb0;
  }
  else {
    if (iVar2 != 4) {
      if ((iVar2 != 0x41) && (iVar2 != 0x51)) {
        return;
      }
      (**(code **)(*param_1 + 0x40))(param_1,0);
      goto LAB_7ff6b4b7a90b;
    }
    *param_1 = (longlong)Blowfish::vftable;
    *(undefined4 *)(param_1 + 2) = 0xffffffff;
    memset((void *)((longlong)param_1 + 0x14),0,0x48);
    _Dst = (longlong *)((longlong)param_1 + 0x5c);
    _Size = 0x1000;
  }
  memset(_Dst,0,_Size);
LAB_7ff6b4b7a90b:
  if (cVar1 != '\0') {
    free(param_1);
  }
  return;
}



// ===== sub_4A930  FUN_7ff6b4b7a930  size=50 =====

undefined8 * FUN_7ff6b4b7a930(undefined8 *param_1)

{
  *param_1 = CryptoMode::vftable;
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    FUN_7ff6b4b7a870((longlong *)param_1[1]);
    param_1[1] = 0;
  }
  return param_1;
}



// ===== sub_4A970  FUN_7ff6b4b7a970  size=116 =====

undefined8 FUN_7ff6b4b7a970(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  puVar2 = ThreadLocalStoragePointer;
  if (*(longlong *)(lVar1 + 8) == 0) {
    puVar2 = malloc(0x1e0);
    puVar2[3] = Ctr::vftable;
    puVar2[4] = 0;
    puVar2[5] = 0xffffffffffffffff;
    *(undefined4 *)(puVar2 + 0xf) = 0;
    *(undefined1 *)((longlong)puVar2 + 0x7c) = 0;
    puVar2[0xe] = Aes128::vftable;
    *(undefined8 **)(lVar1 + 8) = puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
}



// ===== sub_4A9F0  FUN_7ff6b4b7a9f0  size=171 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b7a9f0(undefined8 *param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  undefined8 *local_b0;
  undefined4 local_a8;
  byte local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_d8;
  lVar4 = 0;
  do {
    iVar1 = rand();
    local_98[lVar4] = (byte)iVar1;
    lVar4 = lVar4 + 1;
  } while (lVar4 < 0x80);
  uVar2 = FUN_7ff6b4b7aaa0(param_1,local_98);
  if ((char)uVar2 != '\0') {
    local_a8 = 0x14;
    local_b8 = 0x14;
    local_b0 = param_1;
    uVar3 = (**(code **)(param_1[3] + 8))(param_1 + 3,param_1 + 0xe,0,param_1);
    uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),(char)uVar3 != '\0');
  }
  return uVar2;
}



// ===== sub_4AAA0  FUN_7ff6b4b7aaa0  size=173 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b7aaa0(undefined8 *param_1,void *param_2)

{
  ulonglong uVar1;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [140];
  int local_28 [2];
  undefined1 local_20 [16];
  ulonglong local_10;
  
  local_10 = DAT_7ff6b4bee1c0 ^ (ulonglong)local_28;
  local_28[0] = 0x14;
  local_c8 = *param_1;
  local_c0 = param_1[1];
  local_b8 = *(undefined4 *)(param_1 + 2);
  memmove(local_b4,param_2,0x80);
  uVar1 = FUN_7ff6b4b7cd40(local_20,(uint *)&local_c8,0x94,(longlong)param_1,local_28);
  memset(&local_c8,0,0x94);
  return uVar1 & 0xff;
}



// ===== sub_4AB60  FUN_7ff6b4b7ab60  size=51 =====

void FUN_7ff6b4b7ab60(longlong param_1)

{
  memset((void *)(param_1 + 0x10),0,0xb0);
  memset((void *)(param_1 + 0xc0),0,0xb0);
  return;
}



// ===== sub_4ABB0  FUN_7ff6b4b7abb0  size=25 =====

void FUN_7ff6b4b7abb0(void)

{
  (*(code *)PTR_FUN_7ff6b4bfbe90)();
  return;
}



// ===== sub_4ABD0  FUN_7ff6b4b7abd0  size=25 =====

void FUN_7ff6b4b7abd0(void)

{
  (*(code *)PTR_FUN_7ff6b4bfbe98)();
  return;
}



// ===== sub_4AC30  FUN_7ff6b4b7ac30  size=248 =====

void FUN_7ff6b4b7ac30(int param_1,longlong param_2,longlong param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar1 = *param_4;
  lVar2 = 0;
  uVar3 = *param_5;
  if (0 < param_1) {
    do {
      uVar1 = uVar1 ^ *(uint *)(param_2 + lVar2 * 4);
      lVar2 = lVar2 + 2;
      uVar3 = uVar3 ^ (*(int *)(param_3 + 0x400 + (ulonglong)(byte)(uVar1 >> 0x10) * 4) +
                       *(int *)(param_3 + (ulonglong)(uVar1 >> 0x18) * 4) ^
                      *(uint *)(param_3 + 0x800 + (ulonglong)(byte)(uVar1 >> 8) * 4)) +
                      *(int *)(param_3 + 0xc00 + (ulonglong)(uVar1 & 0xff) * 4) ^
                      *(uint *)(param_2 + -4 + lVar2 * 4);
      uVar1 = uVar1 ^ (*(int *)(param_3 + 0x400 + (ulonglong)(byte)(uVar3 >> 0x10) * 4) +
                       *(int *)(param_3 + (ulonglong)(uVar3 >> 0x18) * 4) ^
                      *(uint *)(param_3 + 0x800 + (ulonglong)(byte)(uVar3 >> 8) * 4)) +
                      *(int *)(param_3 + 0xc00 + (ulonglong)(uVar3 & 0xff) * 4);
    } while (lVar2 < param_1);
  }
  *param_5 = *(uint *)(param_2 + 0x40) ^ uVar1;
  *param_4 = *(uint *)(param_2 + 0x44) ^ uVar3;
  return;
}



// ===== sub_4AD30  FUN_7ff6b4b7ad30  size=234 =====

void FUN_7ff6b4b7ad30(int param_1,longlong param_2,longlong param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_2 + 0x40) ^ *param_5;
  uVar1 = *(uint *)(param_2 + 0x44) ^ *param_4;
  lVar2 = (longlong)(param_1 + -1);
  if (0 < param_1 + -1) {
    do {
      lVar2 = lVar2 + -2;
      uVar4 = uVar3 ^ (*(int *)(param_3 + 0x400 + (ulonglong)(byte)(uVar1 >> 0x10) * 4) +
                       *(int *)(param_3 + (ulonglong)(uVar1 >> 0x18) * 4) ^
                      *(uint *)(param_3 + 0x800 + (ulonglong)(byte)(uVar1 >> 8) * 4)) +
                      *(int *)(param_3 + 0xc00 + (ulonglong)(uVar1 & 0xff) * 4);
      uVar3 = uVar4 ^ *(uint *)(param_2 + 4 + lVar2 * 4);
      uVar1 = uVar1 ^ *(uint *)(param_2 + 8 + lVar2 * 4) ^
              (*(int *)(param_3 + 0x400 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) +
               *(int *)(param_3 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(param_3 + 0x800 + (ulonglong)(byte)(uVar4 >> 8) * 4)) +
              *(int *)(param_3 + 0xc00 + (ulonglong)(uVar4 & 0xff) * 4);
    } while (0 < lVar2);
  }
  *param_4 = uVar3;
  *param_5 = uVar1;
  return;
}



// ===== sub_4AE20  FUN_7ff6b4b7ae20  size=53 =====

void FUN_7ff6b4b7ae20(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  memset((void *)(param_1 + 0x14),0,0x48);
  memset((void *)(param_1 + 0x5c),0,0x1000);
  return;
}



// ===== sub_4AE60  FUN_7ff6b4b7ae60  size=1223 =====

ulonglong FUN_7ff6b4b7ae60(longlong param_1,longlong param_2,int param_3,int param_4)

{
  uint uVar1;
  ulonglong in_RAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if (((param_4 != 0) && (param_4 != 8)) && (param_4 != 0x10)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return in_RAX & 0xffffffffffffff00;
  }
  if (0x34 < param_3 - 4U) {
    *(undefined4 *)(param_1 + 8) = 5;
    return (ulonglong)(uint3)(param_3 - 4U >> 8) << 8;
  }
  if (param_4 == 0) {
    param_4 = 0x10;
  }
  *(int *)(param_1 + 0x10) = param_4;
  *(undefined8 *)(param_1 + 0x14) = 0x85a308d3243f6a88;
  *(undefined8 *)(param_1 + 0x1c) = 0x370734413198a2e;
  *(undefined8 *)(param_1 + 0x24) = 0x299f31d0a4093822;
  *(undefined8 *)(param_1 + 0x2c) = 0xec4e6c89082efa98;
  *(undefined8 *)(param_1 + 0x34) = 0x38d01377452821e6;
  *(undefined8 *)(param_1 + 0x3c) = 0x34e90c6cbe5466cf;
  *(undefined8 *)(param_1 + 0x44) = 0xc97c50ddc0ac29b7;
  *(undefined8 *)(param_1 + 0x4c) = 0xb54709173f84d5b5;
  *(undefined8 *)(param_1 + 0x54) = 0x8979fb1b9216d5d9;
  memmove((void *)(param_1 + 0x5c),&DAT_7ff6b4b9ed90,0x1000);
  iVar3 = 0;
  lVar7 = 3;
  puVar5 = (uint *)(param_1 + 0x18);
  do {
    lVar8 = lVar7;
    puVar5[-1] = puVar5[-1] ^
                 CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                            *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                   *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                          *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    *puVar5 = *puVar5 ^ CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                                   *(undefined1 *)((iVar3 + 1) % param_3 + param_2))
                                          ,*(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                                 *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5[1] = puVar5[1] ^
                CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                           *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                  *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                         *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5[2] = puVar5[2] ^
                CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                           *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                  *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                         *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5[3] = puVar5[3] ^
                CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                           *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                  *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                         *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5[4] = puVar5[4] ^
                CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                           *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                  *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                         *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5 = puVar5 + 6;
    lVar7 = lVar8 + -1;
  } while (lVar7 != 0);
  uVar4 = 0;
  uVar1 = 0;
  puVar5 = (uint *)(param_1 + 0x18);
  uVar10 = (ulonglong)((int)lVar8 + 8);
  do {
    uVar9 = uVar10;
    lVar7 = 0;
    uVar2 = uVar4;
    if (0 < (longlong)*(int *)(param_1 + 0x10)) {
      do {
        uVar1 = uVar1 ^ *(uint *)(param_1 + 0x14 + lVar7 * 4);
        lVar7 = lVar7 + 2;
        uVar2 = uVar4 ^ (*(int *)(param_1 + 0x45c + (ulonglong)(byte)(uVar1 >> 0x10) * 4) +
                         *(int *)(param_1 + 0x5c + (ulonglong)(uVar1 >> 0x18) * 4) ^
                        *(uint *)(param_1 + 0x85c + (ulonglong)(byte)(uVar1 >> 8) * 4)) +
                        *(int *)(param_1 + 0xc5c + (ulonglong)(uVar1 & 0xff) * 4) ^
                        *(uint *)(param_1 + 0x10 + lVar7 * 4);
        uVar1 = uVar1 ^ (*(int *)(param_1 + 0x45c + (ulonglong)(byte)(uVar2 >> 0x10) * 4) +
                         *(int *)(param_1 + 0x5c + (ulonglong)(uVar2 >> 0x18) * 4) ^
                        *(uint *)(param_1 + 0x85c + (ulonglong)(byte)(uVar2 >> 8) * 4)) +
                        *(int *)(param_1 + 0xc5c + (ulonglong)(uVar2 & 0xff) * 4);
        uVar4 = uVar2;
      } while (lVar7 < *(int *)(param_1 + 0x10));
    }
    uVar4 = *(uint *)(param_1 + 0x54) ^ uVar1;
    uVar1 = *(uint *)(param_1 + 0x58) ^ uVar2;
    uVar10 = uVar9 - 1;
    *puVar5 = uVar4;
    puVar5[-1] = uVar1;
    puVar5 = puVar5 + 2;
  } while (uVar10 != 0);
  puVar5 = (uint *)(param_1 + 0x60);
  uVar10 = (ulonglong)((int)uVar9 + 3);
  do {
    lVar7 = 0x80;
    puVar6 = puVar5;
    do {
      lVar8 = 0;
      uVar2 = uVar4;
      if (0 < (longlong)*(int *)(param_1 + 0x10)) {
        do {
          uVar1 = uVar1 ^ *(uint *)(param_1 + 0x14 + lVar8 * 4);
          lVar8 = lVar8 + 2;
          uVar2 = uVar4 ^ (*(int *)(param_1 + 0x45c + (ulonglong)(byte)(uVar1 >> 0x10) * 4) +
                           *(int *)(param_1 + 0x5c + (ulonglong)(uVar1 >> 0x18) * 4) ^
                          *(uint *)(param_1 + 0x85c + (ulonglong)(byte)(uVar1 >> 8) * 4)) +
                          *(int *)(param_1 + 0xc5c + (ulonglong)(uVar1 & 0xff) * 4) ^
                          *(uint *)(param_1 + 0x10 + lVar8 * 4);
          uVar1 = uVar1 ^ (*(int *)(param_1 + 0x45c + (ulonglong)(byte)(uVar2 >> 0x10) * 4) +
                           *(int *)(param_1 + 0x5c + (ulonglong)(uVar2 >> 0x18) * 4) ^
                          *(uint *)(param_1 + 0x85c + (ulonglong)(byte)(uVar2 >> 8) * 4)) +
                          *(int *)(param_1 + 0xc5c + (ulonglong)(uVar2 & 0xff) * 4);
          uVar4 = uVar2;
        } while (lVar8 < *(int *)(param_1 + 0x10));
      }
      puVar5 = puVar6 + 2;
      uVar4 = *(uint *)(param_1 + 0x54) ^ uVar1;
      uVar1 = *(uint *)(param_1 + 0x58) ^ uVar2;
      lVar7 = lVar7 + -1;
      *puVar6 = uVar4;
      puVar6[-1] = uVar1;
      puVar6 = puVar5;
    } while (lVar7 != 0);
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
  *(undefined4 *)(param_1 + 8) = 0;
  return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
}



// ===== sub_4B330  FUN_7ff6b4b7b330  size=307 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b7b330(longlong param_1,uint *param_2,int param_3,uint *param_4,int *param_5)

{
  ulonglong uVar1;
  ulonglong _Size;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined1 auStackY_98 [32];
  undefined8 local_60;
  ulonglong local_58;
  
  uVar1 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_98;
  local_58 = uVar1;
  if (*(int *)(param_1 + 0x10) < 0) {
    *(undefined4 *)(param_1 + 8) = 8;
  }
  else {
    if ((((param_2 != (uint *)0x0) && (param_4 != (uint *)0x0)) && (param_5 != (int *)0x0)) &&
       (param_3 <= *param_5)) {
      puVar2 = (uint *)((longlong)param_3 + (longlong)param_2);
      puVar4 = param_4;
      for (; param_2 < puVar2; param_2 = (uint *)((longlong)param_2 + _Size)) {
        _Size = (longlong)puVar2 - (longlong)param_2;
        if (_Size < 8) {
          local_60 = 0;
          memmove(&local_60,param_2,_Size);
          puVar3 = (uint *)&local_60;
        }
        else {
          _Size = 8;
          puVar3 = param_2;
        }
        *puVar4 = *puVar3;
        puVar4[1] = puVar3[1];
        uVar1 = FUN_7ff6b4b7ac30(*(int *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x5c,puVar4,
                                 puVar4 + 1);
        puVar4 = puVar4 + 2;
      }
      *param_5 = (int)puVar4 - (int)param_4;
      *(undefined4 *)(param_1 + 8) = 0;
      return CONCAT71((int7)(uVar1 >> 8),1);
    }
    *(undefined4 *)(param_1 + 8) = 3;
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_4B470  FUN_7ff6b4b7b470  size=246 =====

longlong FUN_7ff6b4b7b470(longlong param_1,ulonglong param_2,int param_3,uint *param_4,int *param_5)

{
  ulonglong in_RAX;
  uint7 uVar1;
  longlong lVar2;
  uint *puVar3;
  
  uVar1 = (uint7)(in_RAX >> 8);
  if (*(int *)(param_1 + 0x10) < 0) {
    *(undefined4 *)(param_1 + 8) = 8;
    return (ulonglong)uVar1 << 8;
  }
  if ((((param_2 == 0) || (param_4 == (uint *)0x0)) || (param_5 == (int *)0x0)) ||
     (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return (ulonglong)uVar1 << 8;
  }
  puVar3 = param_4;
  if (param_2 < (longlong)param_3 + param_2) {
    lVar2 = param_2 - (longlong)param_4;
    do {
      *puVar3 = *(uint *)(lVar2 + (longlong)puVar3);
      puVar3[1] = *(uint *)(lVar2 + 4 + (longlong)puVar3);
      FUN_7ff6b4b7ad30(*(int *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x5c,puVar3,puVar3 + 1);
      puVar3 = puVar3 + 2;
      in_RAX = lVar2 + (longlong)puVar3;
    } while (in_RAX < (longlong)param_3 + param_2);
  }
  *param_5 = (int)puVar3 - (int)param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  return CONCAT71((int7)(in_RAX >> 8),1);
}



// ===== sub_4B570  FUN_7ff6b4b7b570  size=290 =====

bool FUN_7ff6b4b7b570(longlong param_1,longlong *param_2,undefined4 param_3,undefined8 param_4,
                     undefined4 param_5,longlong param_6,int param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined4 local_res10 [2];
  
  if (param_2 != (longlong *)0x0) {
    iVar2 = (**(code **)(*param_2 + 0x18))(param_2);
    if (iVar2 != 0) {
      iVar2 = 0;
      if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
        FUN_7ff6b4b7a870(*(longlong **)(param_1 + 8));
        *(undefined8 *)(param_1 + 8) = 0;
      }
      *(longlong **)(param_1 + 8) = param_2;
      uVar3 = (**(code **)(*param_2 + 0x18))(param_2);
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      *(undefined4 *)(param_1 + 0x14) = 0;
      cVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),param_4,param_5,param_3);
      bVar6 = false;
      if (cVar1 != '\0') {
        *(undefined8 *)(param_1 + 0x18) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x28) = 0;
        *(undefined8 *)(param_1 + 0x30) = 0;
        *(undefined8 *)(param_1 + 0x38) = 0;
        *(undefined8 *)(param_1 + 0x40) = 0;
        *(undefined8 *)(param_1 + 0x48) = 0;
        *(undefined8 *)(param_1 + 0x50) = 0;
        puVar5 = (undefined1 *)(param_1 + 0x18);
        while( true ) {
          iVar4 = param_7;
          if (*(int *)(param_1 + 0x10) < param_7) {
            iVar4 = *(int *)(param_1 + 0x10);
          }
          if (iVar4 <= iVar2) break;
          iVar2 = iVar2 + 1;
          *puVar5 = puVar5[(param_6 - param_1) + -0x18];
          puVar5 = puVar5 + 1;
        }
        local_res10[0] = 0x20;
        cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))
                          (*(longlong **)(param_1 + 8),param_1 + 0x18,
                           *(undefined4 *)(param_1 + 0x10),param_1 + 0x38,local_res10);
        bVar6 = cVar1 != '\0';
      }
      return bVar6;
    }
  }
  return false;
}



// ===== sub_4B6A0  FUN_7ff6b4b7b6a0  size=180 =====

undefined8 FUN_7ff6b4b7b6a0(longlong param_1,longlong param_2,int param_3,byte *param_4)

{
  longlong in_RAX;
  char *pcVar1;
  ulonglong uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 local_res18 [4];
  
  if (param_3 != 0) {
    pbVar4 = param_4;
    do {
      if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
        iVar3 = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          pcVar1 = (char *)(param_1 + 0x18);
          do {
            *pcVar1 = *pcVar1 + '\x01';
            if (*pcVar1 != '\0') break;
            iVar3 = iVar3 + 1;
            pcVar1 = pcVar1 + 1;
          } while (iVar3 < *(int *)(param_1 + 0x10));
        }
        local_res18[0] = 0x20;
        uVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))
                          (*(longlong **)(param_1 + 8),param_1 + 0x18,
                           *(undefined4 *)(param_1 + 0x10),param_1 + 0x38,local_res18);
        if ((char)uVar2 == '\0') {
          return uVar2 & 0xffffffffffffff00;
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      in_RAX = (longlong)*(int *)(param_1 + 0x14);
      *pbVar4 = *(byte *)(in_RAX + 0x38 + param_1) ^ pbVar4[param_2 - (longlong)param_4];
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      param_3 = param_3 + -1;
      pbVar4 = pbVar4 + 1;
    } while (param_3 != 0);
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_4B760  FUN_7ff6b4b7b760  size=26 =====

void FUN_7ff6b4b7b760(longlong *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  return;
}



// ===== sub_4B780  FUN_7ff6b4b7b780  size=5553 =====

void FUN_7ff6b4b7b780(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  
  uVar21 = param_2[3];
  uVar18 = param_2[1];
  uVar17 = param_2[2];
  iVar1 = *param_1;
  iVar2 = param_1[1];
  uVar19 = (uVar21 ^ uVar17 ^ uVar18) + *param_2 + iVar1;
  uVar19 = (uVar19 * 0x800 | uVar19 >> 0x15) + param_2[4];
  uVar17 = uVar17 << 10 | uVar17 >> 0x16;
  uVar20 = (uVar17 ^ uVar18 ^ uVar19) + iVar2 + param_2[4];
  iVar3 = param_1[2];
  uVar20 = (uVar20 * 0x4000 | uVar20 >> 0x12) + uVar21;
  uVar18 = uVar18 << 10 | uVar18 >> 0x16;
  uVar21 = (uVar20 ^ uVar18 ^ uVar19) + iVar3 + uVar21;
  iVar4 = param_1[3];
  uVar22 = (uVar21 * 0x8000 | uVar21 >> 0x11) + uVar17;
  uVar19 = uVar19 * 0x400 | uVar19 >> 0x16;
  iVar5 = param_1[4];
  uVar17 = (uVar20 ^ uVar22 ^ uVar19) + iVar4 + uVar17;
  uVar23 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar18;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  iVar6 = param_1[5];
  uVar18 = (uVar17 ^ uVar22 ^ uVar23) + iVar5 + uVar18;
  uVar21 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar19;
  uVar20 = uVar22 * 0x400 | uVar22 >> 0x16;
  iVar7 = param_1[6];
  uVar19 = (uVar20 ^ uVar23 ^ uVar21) + iVar6 + uVar19;
  uVar18 = (uVar19 * 0x100 | uVar19 >> 0x18) + uVar17;
  uVar22 = uVar23 * 0x400 | uVar23 >> 0x16;
  iVar8 = param_1[7];
  uVar17 = (uVar22 ^ uVar21 ^ uVar18) + iVar7 + uVar17;
  uVar17 = (uVar17 * 0x80 | uVar17 >> 0x19) + uVar20;
  uVar21 = uVar21 * 0x400 | uVar21 >> 0x16;
  iVar9 = param_1[10];
  iVar10 = param_1[0xc];
  iVar11 = param_1[0xe];
  iVar12 = param_1[0xf];
  iVar13 = param_1[8];
  uVar20 = (uVar17 ^ uVar21 ^ uVar18) + iVar8 + uVar20;
  uVar19 = (uVar20 * 0x200 | uVar20 >> 0x17) + uVar22;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  iVar14 = param_1[9];
  uVar22 = (uVar17 ^ uVar19 ^ uVar18) + iVar13 + uVar22;
  uVar20 = (uVar22 * 0x800 | uVar22 >> 0x15) + uVar21;
  uVar17 = uVar17 * 0x400 | uVar17 >> 0x16;
  uVar21 = (uVar17 ^ uVar19 ^ uVar20) + iVar14 + uVar21;
  uVar23 = (uVar21 * 0x2000 | uVar21 >> 0x13) + uVar18;
  uVar19 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = (uVar19 ^ uVar20 ^ uVar23) + iVar9 + uVar18;
  iVar15 = param_1[0xb];
  uVar21 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar22 = uVar20 * 0x400 | uVar20 >> 0x16;
  iVar16 = param_1[0xd];
  uVar17 = (uVar22 ^ uVar23 ^ uVar21) + iVar15 + uVar17;
  uVar25 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar20 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar19 = (uVar25 ^ uVar20 ^ uVar21) + iVar10 + uVar19;
  uVar18 = (uVar19 * 0x40 | uVar19 >> 0x1a) + uVar22;
  uVar17 = uVar21 * 0x400 | uVar21 >> 0x16;
  uVar22 = (uVar25 ^ uVar18 ^ uVar17) + iVar16 + uVar22;
  uVar19 = (uVar22 * 0x80 | uVar22 >> 0x19) + uVar20;
  uVar21 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar20 = (uVar21 ^ uVar18 ^ uVar19) + iVar11 + uVar20;
  uVar22 = (uVar20 * 0x200 | uVar20 >> 0x17) + uVar17;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  uVar17 = (uVar18 ^ uVar19 ^ uVar22) + iVar12 + uVar17;
  uVar20 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = (~uVar20 & uVar17 | uVar22 & uVar20) + iVar8 + 0x5a827999 + uVar21;
  uVar19 = (uVar21 * 0x80 | uVar21 >> 0x19) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar19 & uVar21 | uVar19 & uVar20) + iVar5 + 0x5a827999 + uVar18;
  uVar22 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar22 & uVar18 | uVar19 & uVar22) + iVar16 + 0x5a827999 + uVar17;
  uVar20 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = (~uVar20 & uVar17 | uVar22 & uVar20) + iVar2 + 0x5a827999 + uVar21;
  uVar23 = (uVar21 * 0x2000 | uVar21 >> 0x13) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar23 & uVar21 | uVar20 & uVar23) + iVar9 + 0x5a827999 + uVar18;
  uVar22 = (uVar18 * 0x800 | uVar18 >> 0x15) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar22 & uVar18 | uVar23 & uVar22) + iVar7 + 0x5a827999 + uVar17;
  uVar19 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar21;
  uVar17 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar21 = (~uVar19 & uVar17 | uVar19 & uVar22) + iVar12 + 0x5a827999 + uVar21;
  uVar20 = (uVar21 * 0x80 | uVar21 >> 0x19) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar20 & uVar21 | uVar19 & uVar20) + iVar4 + 0x5a827999 + uVar18;
  uVar23 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar23 & uVar18 | uVar20 & uVar23) + iVar10 + 0x5a827999 + uVar17;
  uVar19 = (uVar17 * 0x80 | uVar17 >> 0x19) + uVar21;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar21 = (~uVar19 & uVar17 | uVar23 & uVar19) + iVar1 + 0x5a827999 + uVar21;
  uVar22 = (uVar21 * 0x1000 | uVar21 >> 0x14) + uVar18;
  uVar21 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar18 = (~uVar22 & uVar21 | uVar19 & uVar22) + iVar14 + 0x5a827999 + uVar18;
  uVar20 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar20 & uVar18 | uVar20 & uVar22) + iVar6 + 0x5a827999 + uVar17;
  uVar19 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = (~uVar19 & uVar17 | uVar20 & uVar19) + iVar3 + 0x5a827999 + uVar21;
  uVar22 = (uVar21 * 0x800 | uVar21 >> 0x15) + uVar18;
  uVar21 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (~uVar22 & uVar21 | uVar19 & uVar22) + iVar11 + 0x5a827999 + uVar18;
  uVar20 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar20 & uVar18 | uVar22 & uVar20) + iVar15 + 0x5a827999 + uVar17;
  uVar23 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = (~uVar23 & uVar17 | uVar20 & uVar23) + iVar13 + 0x5a827999 + uVar21;
  uVar22 = (uVar21 * 0x1000 | uVar21 >> 0x14) + uVar18;
  uVar21 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar23 | uVar22) ^ uVar21) + iVar4 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x800 | uVar18 >> 0x15) + uVar17;
  uVar18 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar17 = ((~uVar22 | uVar19) ^ uVar18) + iVar9 + 0x6ed9eba1 + uVar17;
  uVar20 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar19 | uVar20) ^ uVar17) + iVar11 + 0x6ed9eba1 + uVar21;
  uVar22 = (uVar21 * 0x40 | uVar21 >> 0x1a) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar20 | uVar22) ^ uVar21) + iVar5 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar22 | uVar19) ^ uVar18) + iVar14 + 0x6ed9eba1 + uVar17;
  uVar20 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar19 | uVar20) ^ uVar17) + iVar12 + 0x6ed9eba1 + uVar21;
  uVar22 = (uVar21 * 0x200 | uVar21 >> 0x17) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar20 | uVar22) ^ uVar21) + iVar13 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x2000 | uVar18 >> 0x13) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar22 | uVar19) ^ uVar18) + iVar2 + 0x6ed9eba1 + uVar17;
  uVar20 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar19 | uVar20) ^ uVar17) + iVar3 + 0x6ed9eba1 + uVar21;
  uVar22 = (uVar21 * 0x4000 | uVar21 >> 0x12) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar20 | uVar22) ^ uVar21) + iVar8 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x100 | uVar18 >> 0x18) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar22 | uVar19) ^ uVar18) + iVar1 + 0x6ed9eba1 + uVar17;
  uVar23 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar19 | uVar23) ^ uVar17) + iVar7 + 0x6ed9eba1 + uVar21;
  uVar20 = (uVar21 * 0x40 | uVar21 >> 0x1a) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar23 | uVar20) ^ uVar21) + iVar16 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar17 = ((~uVar20 | uVar19) ^ uVar18) + iVar15 + 0x6ed9eba1 + uVar17;
  uVar22 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar21;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar21 = ((~uVar19 | uVar22) ^ uVar17) + iVar6 + 0x6ed9eba1 + uVar21;
  uVar23 = (uVar21 * 0x80 | uVar21 >> 0x19) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar22 | uVar23) ^ uVar21) + iVar10 + 0x6ed9eba1 + uVar18;
  uVar25 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = (~uVar18 & uVar23 | uVar25 & uVar18) + iVar2 + -0x70e44324 + uVar17;
  uVar20 = (uVar17 * 0x800 | uVar17 >> 0x15) + uVar21;
  uVar17 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar21 = (~uVar17 & uVar25 | uVar17 & uVar20) + iVar14 + -0x70e44324 + uVar21;
  uVar19 = (uVar21 * 0x1000 | uVar21 >> 0x14) + uVar18;
  uVar21 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar18 = (~uVar21 & uVar20 | uVar21 & uVar19) + iVar15 + -0x70e44324 + uVar18;
  uVar22 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar18 & uVar19 | uVar18 & uVar22) + iVar9 + -0x70e44324 + uVar17;
  uVar23 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = (~uVar17 & uVar22 | uVar23 & uVar17) + iVar1 + -0x70e44324 + uVar21;
  uVar25 = (uVar21 * 0x4000 | uVar21 >> 0x12) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar21 & uVar23 | uVar25 & uVar21) + iVar13 + -0x70e44324 + uVar18;
  uVar20 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar17 = (~uVar18 & uVar25 | uVar18 & uVar20) + iVar10 + -0x70e44324 + uVar17;
  uVar19 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar21;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar21 = (~uVar17 & uVar20 | uVar17 & uVar19) + iVar5 + -0x70e44324 + uVar21;
  uVar22 = (uVar21 * 0x100 | uVar21 >> 0x18) + uVar18;
  uVar21 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (~uVar21 & uVar19 | uVar21 & uVar22) + iVar16 + -0x70e44324 + uVar18;
  uVar23 = (uVar18 * 0x200 | uVar18 >> 0x17) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar18 & uVar22 | uVar23 & uVar18) + iVar4 + -0x70e44324 + uVar17;
  uVar19 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = (~uVar17 & uVar23 | uVar19 & uVar17) + iVar8 + -0x70e44324 + uVar21;
  uVar20 = (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar18;
  uVar21 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar18 = (~uVar21 & uVar19 | uVar21 & uVar20) + iVar12 + -0x70e44324 + uVar18;
  uVar23 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar18 & uVar20 | uVar18 & uVar23) + iVar11 + -0x70e44324 + uVar17;
  uVar19 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar21;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar21 = (~uVar17 & uVar23 | uVar17 & uVar19) + iVar6 + -0x70e44324 + uVar21;
  uVar22 = (uVar21 * 0x40 | uVar21 >> 0x1a) + uVar18;
  uVar21 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar18 = (~uVar21 & uVar19 | uVar22 & uVar21) + iVar7 + -0x70e44324 + uVar18;
  uVar23 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar18 & uVar22 | uVar23 & uVar18) + iVar3 + -0x70e44324 + uVar17;
  uVar20 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar17 | uVar23) ^ uVar20) + iVar5 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x200 | uVar21 >> 0x17) + uVar18;
  uVar21 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar1 + -0x56ac02b2 + uVar18;
  uVar22 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar19) ^ uVar22) + iVar6 + -0x56ac02b2 + uVar17;
  uVar20 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar17 | uVar22) ^ uVar20) + iVar14 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x800 | uVar21 >> 0x15) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar8 + -0x56ac02b2 + uVar18;
  uVar22 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar19) ^ uVar22) + iVar10 + -0x56ac02b2 + uVar17;
  uVar20 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar17 | uVar22) ^ uVar20) + iVar3 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x2000 | uVar21 >> 0x13) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar9 + -0x56ac02b2 + uVar18;
  uVar22 = (uVar18 * 0x1000 | uVar18 >> 0x14) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar19) ^ uVar22) + iVar11 + -0x56ac02b2 + uVar17;
  uVar20 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar17 | uVar22) ^ uVar20) + iVar2 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x1000 | uVar21 >> 0x14) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar4 + -0x56ac02b2 + uVar18;
  uVar22 = (uVar18 * 0x2000 | uVar18 >> 0x13) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar19) ^ uVar22) + iVar13 + -0x56ac02b2 + uVar17;
  uVar20 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar17 | uVar22) ^ uVar20) + iVar15 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x800 | uVar21 >> 0x15) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar7 + -0x56ac02b2 + uVar18;
  uVar27 = (uVar18 * 0x100 | uVar18 >> 0x18) + uVar17;
  uVar29 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar29 | uVar19) ^ uVar27) + iVar12 + -0x56ac02b2 + uVar17;
  uVar23 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar21;
  uVar28 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar28 | uVar27) ^ uVar23) + iVar16 + -0x56ac02b2 + uVar21;
  uVar17 = param_2[3];
  uVar19 = param_2[2];
  uVar20 = param_2[1];
  uVar18 = ((~uVar17 | uVar19) ^ uVar20) + iVar6 + 0x50a28be6 + *param_2;
  uVar22 = (uVar18 * 0x100 | uVar18 >> 0x18) + param_2[4];
  uVar19 = uVar19 << 10 | uVar19 >> 0x16;
  uVar18 = ((~uVar19 | uVar20) ^ uVar22) + iVar11 + 0x50a28be6 + param_2[4];
  uVar25 = (uVar18 * 0x200 | uVar18 >> 0x17) + uVar17;
  uVar18 = uVar20 << 10 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar22) ^ uVar25) + iVar8 + 0x50a28be6 + uVar17;
  uVar24 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar19;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = ((~uVar17 | uVar25) ^ uVar24) + iVar1 + 0x50a28be6 + uVar19;
  uVar26 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar18;
  uVar19 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar18 = ((~uVar19 | uVar24) ^ uVar26) + iVar14 + 0x50a28be6 + uVar18;
  uVar20 = (uVar18 * 0x2000 | uVar18 >> 0x13) + uVar17;
  uVar18 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar17 = ((~uVar18 | uVar26) ^ uVar20) + iVar3 + 0x50a28be6 + uVar17;
  uVar22 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar17 = uVar26 * 0x400 | uVar26 >> 0x16;
  uVar19 = ((~uVar17 | uVar20) ^ uVar22) + iVar15 + 0x50a28be6 + uVar19;
  uVar25 = (uVar19 * 0x8000 | uVar19 >> 0x11) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar19 | uVar22) ^ uVar25) + iVar5 + 0x50a28be6 + uVar18;
  uVar20 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = ((~uVar18 | uVar25) ^ uVar20) + iVar16 + 0x50a28be6 + uVar17;
  uVar22 = (uVar17 * 0x80 | uVar17 >> 0x19) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar17 | uVar20) ^ uVar22) + iVar7 + 0x50a28be6 + uVar19;
  uVar25 = (uVar19 * 0x80 | uVar19 >> 0x19) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar19 | uVar22) ^ uVar25) + iVar12 + 0x50a28be6 + uVar18;
  uVar20 = (uVar18 * 0x100 | uVar18 >> 0x18) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = ((~uVar18 | uVar25) ^ uVar20) + iVar13 + 0x50a28be6 + uVar17;
  uVar22 = (uVar17 * 0x800 | uVar17 >> 0x15) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar17 | uVar20) ^ uVar22) + iVar2 + 0x50a28be6 + uVar19;
  uVar25 = (uVar19 * 0x4000 | uVar19 >> 0x12) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar19 | uVar22) ^ uVar25) + iVar9 + 0x50a28be6 + uVar18;
  uVar20 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = ((~uVar18 | uVar25) ^ uVar20) + iVar4 + 0x50a28be6 + uVar17;
  uVar22 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar17 | uVar20) ^ uVar22) + iVar10 + 0x50a28be6 + uVar19;
  uVar25 = (uVar19 * 0x40 | uVar19 >> 0x1a) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (~uVar19 & uVar22 | uVar19 & uVar25) + iVar7 + 0x5c4dd124 + uVar18;
  uVar20 = (uVar18 * 0x200 | uVar18 >> 0x17) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = (~uVar18 & uVar25 | uVar20 & uVar18) + iVar15 + 0x5c4dd124 + uVar17;
  uVar22 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = (~uVar17 & uVar20 | uVar22 & uVar17) + iVar4 + 0x5c4dd124 + uVar19;
  uVar25 = (uVar19 * 0x8000 | uVar19 >> 0x11) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (~uVar19 & uVar22 | uVar19 & uVar25) + iVar8 + 0x5c4dd124 + uVar18;
  uVar24 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = (~uVar18 & uVar25 | uVar18 & uVar24) + iVar1 + 0x5c4dd124 + uVar17;
  uVar26 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = (~uVar17 & uVar24 | uVar17 & uVar26) + iVar16 + 0x5c4dd124 + uVar19;
  uVar20 = (uVar19 * 0x100 | uVar19 >> 0x18) + uVar18;
  uVar19 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar18 = (~uVar19 & uVar26 | uVar20 & uVar19) + iVar6 + 0x5c4dd124 + uVar18;
  uVar22 = (uVar18 * 0x200 | uVar18 >> 0x17) + uVar17;
  uVar18 = uVar26 * 0x400 | uVar26 >> 0x16;
  uVar17 = (~uVar18 & uVar20 | uVar22 & uVar18) + iVar9 + 0x5c4dd124 + uVar17;
  uVar25 = (uVar17 * 0x800 | uVar17 >> 0x15) + uVar19;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar19 = (~uVar17 & uVar22 | uVar17 & uVar25) + iVar11 + 0x5c4dd124 + uVar19;
  uVar24 = (uVar19 * 0x80 | uVar19 >> 0x19) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar19 & uVar25 | uVar19 & uVar24) + iVar12 + 0x5c4dd124 + uVar18;
  uVar22 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar17 = (~uVar18 & uVar24 | uVar18 & uVar22) + iVar13 + 0x5c4dd124 + uVar17;
  uVar20 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar19;
  uVar17 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar19 = (~uVar17 & uVar22 | uVar20 & uVar17) + iVar10 + 0x5c4dd124 + uVar19;
  uVar25 = (uVar19 * 0x80 | uVar19 >> 0x19) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar19 & uVar20 | uVar25 & uVar19) + iVar5 + 0x5c4dd124 + uVar18;
  uVar22 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar18 & uVar25 | uVar18 & uVar22) + iVar14 + 0x5c4dd124 + uVar17;
  uVar20 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = (~uVar17 & uVar22 | uVar17 & uVar20) + iVar2 + 0x5c4dd124 + uVar19;
  uVar25 = (uVar19 * 0x2000 | uVar19 >> 0x13) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar19 & uVar20 | uVar19 & uVar25) + iVar3 + 0x5c4dd124 + uVar18;
  uVar22 = (uVar18 * 0x800 | uVar18 >> 0x15) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar25 | uVar22) ^ uVar18) + iVar12 + 0x6d703ef3 + uVar17;
  uVar20 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar22 | uVar20) ^ uVar17) + iVar6 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x80 | uVar19 >> 0x19) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar20 | uVar25) ^ uVar19) + iVar2 + 0x6d703ef3 + uVar18;
  uVar22 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar25 | uVar22) ^ uVar18) + iVar4 + 0x6d703ef3 + uVar17;
  uVar20 = (uVar17 * 0x800 | uVar17 >> 0x15) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar22 | uVar20) ^ uVar17) + iVar8 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x100 | uVar19 >> 0x18) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar20 | uVar25) ^ uVar19) + iVar11 + 0x6d703ef3 + uVar18;
  uVar22 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar25 | uVar22) ^ uVar18) + iVar7 + 0x6d703ef3 + uVar17;
  uVar20 = (uVar17 * 0x40 | uVar17 >> 0x1a) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar22 | uVar20) ^ uVar17) + iVar14 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x4000 | uVar19 >> 0x12) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar20 | uVar25) ^ uVar19) + iVar15 + 0x6d703ef3 + uVar18;
  uVar22 = (uVar18 * 0x1000 | uVar18 >> 0x14) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar25 | uVar22) ^ uVar18) + iVar13 + 0x6d703ef3 + uVar17;
  uVar24 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar22 | uVar24) ^ uVar17) + iVar10 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x20 | uVar19 >> 0x1b) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar24 | uVar25) ^ uVar19) + iVar3 + 0x6d703ef3 + uVar18;
  uVar20 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar17 = ((~uVar25 | uVar20) ^ uVar18) + iVar9 + 0x6d703ef3 + uVar17;
  uVar22 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar20 | uVar22) ^ uVar17) + iVar1 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x2000 | uVar19 >> 0x13) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar22 | uVar25) ^ uVar19) + iVar5 + 0x6d703ef3 + uVar18;
  uVar24 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = ((~uVar25 | uVar24) ^ uVar18) + iVar16 + 0x6d703ef3 + uVar17;
  uVar26 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = (~uVar26 & uVar17 | uVar24 & uVar26) + iVar13 + 0x7a6d76e9 + uVar19;
  uVar20 = (uVar19 * 0x8000 | uVar19 >> 0x11) + uVar18;
  uVar19 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar18 = (~uVar20 & uVar19 | uVar26 & uVar20) + iVar7 + 0x7a6d76e9 + uVar18;
  uVar22 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar26 * 0x400 | uVar26 >> 0x16;
  uVar17 = (~uVar22 & uVar18 | uVar20 & uVar22) + iVar5 + 0x7a6d76e9 + uVar17;
  uVar25 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar19;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar19 = (~uVar25 & uVar17 | uVar22 & uVar25) + iVar2 + 0x7a6d76e9 + uVar19;
  uVar24 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar24 & uVar19 | uVar24 & uVar25) + iVar4 + 0x7a6d76e9 + uVar18;
  uVar26 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar17 = (~uVar26 & uVar18 | uVar24 & uVar26) + iVar15 + 0x7a6d76e9 + uVar17;
  uVar20 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar19;
  uVar17 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar19 = (~uVar20 & uVar17 | uVar26 & uVar20) + iVar12 + 0x7a6d76e9 + uVar19;
  uVar22 = (uVar19 * 0x40 | uVar19 >> 0x1a) + uVar18;
  uVar19 = uVar26 * 0x400 | uVar26 >> 0x16;
  uVar18 = (~uVar22 & uVar19 | uVar20 & uVar22) + iVar1 + 0x7a6d76e9 + uVar18;
  uVar25 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar25 & uVar18 | uVar22 & uVar25) + iVar6 + 0x7a6d76e9 + uVar17;
  uVar20 = (uVar17 * 0x40 | uVar17 >> 0x1a) + uVar19;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = (~uVar20 & uVar17 | uVar20 & uVar25) + iVar10 + 0x7a6d76e9 + uVar19;
  uVar24 = (uVar19 * 0x200 | uVar19 >> 0x17) + uVar18;
  uVar19 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar18 = (~uVar24 & uVar19 | uVar20 & uVar24) + iVar3 + 0x7a6d76e9 + uVar18;
  uVar22 = (uVar18 * 0x1000 | uVar18 >> 0x14) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar22 & uVar18 | uVar24 & uVar22) + iVar16 + 0x7a6d76e9 + uVar17;
  uVar20 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar19;
  uVar17 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar19 = (~uVar20 & uVar17 | uVar22 & uVar20) + iVar14 + 0x7a6d76e9 + uVar19;
  uVar24 = (uVar19 * 0x1000 | uVar19 >> 0x14) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar24 & uVar19 | uVar20 & uVar24) + iVar8 + 0x7a6d76e9 + uVar18;
  uVar25 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar20 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar25 & uVar20 | uVar25 & uVar24) + iVar9 + 0x7a6d76e9 + uVar17;
  uVar22 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar24 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar19 = (~uVar22 & uVar24 | uVar25 & uVar22) + iVar11 + 0x7a6d76e9 + uVar19;
  uVar18 = (uVar19 * 0x100 | uVar19 >> 0x18) + uVar20;
  uVar25 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar20 = (uVar25 ^ uVar22 ^ uVar18) + iVar10 + uVar20;
  uVar17 = (uVar20 * 0x100 | uVar20 >> 0x18) + uVar24;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar24 = (uVar19 ^ uVar18 ^ uVar17) + iVar12 + uVar24;
  uVar20 = (uVar24 * 0x20 | uVar24 >> 0x1b) + uVar25;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  uVar25 = (uVar18 ^ uVar17 ^ uVar20) + iVar9 + uVar25;
  uVar25 = (uVar25 * 0x1000 | uVar25 >> 0x14) + uVar19;
  uVar17 = uVar17 * 0x400 | uVar17 >> 0x16;
  uVar19 = (uVar25 ^ uVar17 ^ uVar20) + iVar5 + uVar19;
  uVar22 = (uVar19 * 0x200 | uVar19 >> 0x17) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (uVar25 ^ uVar22 ^ uVar19) + iVar2 + uVar18;
  uVar20 = (uVar18 * 0x1000 | uVar18 >> 0x14) + uVar17;
  uVar25 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar17 = (uVar25 ^ uVar22 ^ uVar20) + iVar6 + uVar17;
  uVar18 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar19;
  uVar22 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = (uVar22 ^ uVar20 ^ uVar18) + iVar13 + uVar19;
  uVar17 = (uVar19 * 0x4000 | uVar19 >> 0x12) + uVar25;
  uVar20 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar25 = (uVar20 ^ uVar18 ^ uVar17) + iVar8 + uVar25;
  uVar25 = (uVar25 * 0x40 | uVar25 >> 0x1a) + uVar22;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  uVar22 = (uVar25 ^ uVar18 ^ uVar17) + iVar7 + uVar22;
  uVar22 = (uVar22 * 0x100 | uVar22 >> 0x18) + uVar20;
  uVar19 = uVar17 * 0x400 | uVar17 >> 0x16;
  uVar20 = (uVar25 ^ uVar22 ^ uVar19) + iVar3 + uVar20;
  uVar24 = (uVar20 * 0x2000 | uVar20 >> 0x13) + uVar18;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar18 = (uVar17 ^ uVar22 ^ uVar24) + iVar16 + uVar18;
  uVar20 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar19;
  uVar25 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = (uVar25 ^ uVar24 ^ uVar20) + iVar11 + uVar19;
  uVar22 = (uVar19 * 0x20 | uVar19 >> 0x1b) + uVar17;
  uVar19 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar17 = (uVar19 ^ uVar20 ^ uVar22) + iVar1 + uVar17;
  uVar18 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar25;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar25 = (uVar18 ^ uVar17 ^ uVar22) + iVar4 + uVar25;
  uVar25 = (uVar25 * 0x2000 | uVar25 >> 0x13) + uVar19;
  uVar20 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = (uVar18 ^ uVar25 ^ uVar20) + iVar14 + uVar19;
  uVar19 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar17;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  uVar17 = (uVar18 ^ uVar25 ^ uVar19) + iVar15 + uVar17;
  iVar1 = param_2[1];
  param_2[1] = (uVar27 * 0x400 | uVar27 >> 0x16) + param_2[2] + uVar18;
  param_2[2] = param_2[3] + uVar20 + uVar28;
  param_2[3] = param_2[4] + (uVar17 * 0x800 | uVar17 >> 0x15) + uVar20 + uVar29;
  iVar2 = *param_2;
  *param_2 = (uVar25 * 0x400 | uVar25 >> 0x16) + iVar1 + uVar23;
  param_2[4] = iVar2 + uVar19 + (uVar21 * 0x40 | uVar21 >> 0x1a) + uVar29;
  return;
}



// ===== sub_4CD40  FUN_7ff6b4b7cd40  size=694 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b7cd40(undefined8 param_1,uint *param_2,uint param_3,longlong param_4,
                          int *param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  longlong lVar5;
  uint *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 auStack_b8 [32];
  uint local_98 [8];
  uint local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_b8;
  if ((((param_2 == (uint *)0x0) || (param_4 == 0)) || (param_5 == (int *)0x0)) || (*param_5 < 0x14)
     ) {
    local_38 = local_38 & 0xffffffffffffff00;
  }
  else {
    memset(local_98 + 8,0,0x40);
    local_98[0] = 0x67452301;
    local_98[1] = 0xefcdab89;
    local_98[2] = 0x98badcfe;
    local_98[3] = 0x10325476;
    local_98[4] = 0xc3d2e1f0;
    if (0x3f < (int)param_3) {
      uVar7 = (ulonglong)((param_3 - 0x40 >> 6) + 1);
      do {
        lVar8 = 0;
        puVar6 = param_2;
        do {
          lVar5 = lVar8 + 4;
          param_2 = puVar6 + 4;
          bVar4 = *(byte *)((longlong)puVar6 + 6);
          local_98[lVar8 + 8] = *puVar6;
          bVar1 = *(byte *)((longlong)puVar6 + 10);
          local_98[lVar8 + 9] =
               CONCAT31(CONCAT21(CONCAT11(*(byte *)((longlong)puVar6 + 7),bVar4),
                                 *(byte *)((longlong)puVar6 + 5)),(byte)puVar6[1]);
          bVar4 = *(byte *)((longlong)puVar6 + 0xe);
          local_98[lVar8 + 10] =
               CONCAT31(CONCAT21(CONCAT11(*(byte *)((longlong)puVar6 + 0xb),bVar1),
                                 *(byte *)((longlong)puVar6 + 9)),(byte)puVar6[2]);
          local_98[lVar8 + 0xb] =
               CONCAT31(CONCAT21(CONCAT11(*(byte *)((longlong)puVar6 + 0xf),bVar4),
                                 *(byte *)((longlong)puVar6 + 0xd)),(byte)puVar6[3]);
          lVar8 = lVar5;
          puVar6 = param_2;
        } while (lVar5 < 0x10);
        FUN_7ff6b4b7b780((int *)(local_98 + 8),(int *)local_98);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    memset(local_98 + 8,0,0x40);
    uVar10 = 0;
    if ((param_3 & 0x3f) != 0) {
      lVar8 = 0;
      do {
        uVar2 = *param_2;
        uVar3 = uVar10 & 3;
        lVar5 = lVar8 >> 2;
        uVar10 = uVar10 + 1;
        param_2 = (uint *)((longlong)param_2 + 1);
        lVar8 = lVar8 + 1;
        local_98[lVar5 + 8] = (uint)(byte)uVar2 << (sbyte)(uVar3 << 3);
      } while ((int)uVar10 < (int)(param_3 & 0x3f));
    }
    local_98[(ulonglong)((uint)((longlong)(ulonglong)param_3 >> 2) & 0xf) + 8] =
         local_98[(ulonglong)((uint)((longlong)(ulonglong)param_3 >> 2) & 0xf) + 8] ^
         1 << ((byte)param_3 & 3) * '\b' + 7;
    if (0x37 < (param_3 & 0x3f)) {
      FUN_7ff6b4b7b780((int *)(local_98 + 8),(int *)local_98);
      memset(local_98 + 8,0,0x40);
    }
    local_78[0xe] = param_3 * 8;
    local_78[0xf] = (int)param_3 >> 0x1d;
    FUN_7ff6b4b7b780((int *)(local_98 + 8),(int *)local_98);
    *param_5 = 0x14;
    lVar5 = 5;
    lVar8 = 0;
    puVar9 = (undefined1 *)(param_4 + 1);
    do {
      uVar10 = local_98[lVar8 >> 2];
      puVar9[-1] = (char)local_98[lVar8 >> 2];
      *puVar9 = (char)(uVar10 >> 8);
      lVar5 = lVar5 + -1;
      bVar4 = (byte)(uVar10 >> 0x18);
      puVar9[2] = bVar4;
      puVar9[1] = (char)(uVar10 >> 0x10);
      lVar8 = lVar8 + 4;
      puVar9 = puVar9 + 4;
    } while (lVar5 != 0);
    local_38 = CONCAT71((uint7)bVar4,1);
  }
  return local_38;
}



// ===== sub_4D000  FUN_7ff6b4b7d000  size=589 =====

void FUN_7ff6b4b7d000(void *param_1,void *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  memmove(param_1,param_2,(longlong)param_3);
  puVar2 = &DAT_7ff6b4b9ecf8;
  pbVar4 = (byte *)((longlong)param_1 + 0xd);
  do {
    uVar7 = *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)(*(uint *)(pbVar4 + -1) & 0xff) * 8) &
            0xff000000 ^ *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[2] * 8) & 0xff0000 ^
            *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[1] * 8) & 0xff00 ^
            (uint)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)*pbVar4 * 8] ^ *(uint *)(pbVar4 + -0xd) ^
            puVar2[-2];
    *(uint *)(pbVar4 + 3) = uVar7;
    uVar5 = *(uint *)(pbVar4 + -9) ^ uVar7;
    *(uint *)(pbVar4 + 7) = uVar5;
    uVar6 = *(uint *)(pbVar4 + -5) ^ uVar5;
    *(uint *)(pbVar4 + 0xb) = uVar6;
    uVar1 = uVar6 ^ *(uint *)(pbVar4 + -1);
    *(uint *)(pbVar4 + 0xf) = uVar1;
    uVar7 = *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)(uVar1 & 0xff) * 8) & 0xff000000 ^
            *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[0x12] * 8) & 0xff0000 ^
            (uint)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x10] * 8] ^
            *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[0x11] * 8) & 0xff00 ^ *puVar2 ^ uVar7;
    *(uint *)(pbVar4 + 0x13) = uVar7;
    uVar5 = uVar7 ^ uVar5;
    *(uint *)(pbVar4 + 0x17) = uVar5;
    uVar6 = uVar5 ^ uVar6;
    *(uint *)(pbVar4 + 0x1b) = uVar6;
    uVar1 = uVar6 ^ uVar1;
    *(uint *)(pbVar4 + 0x1f) = uVar1;
    uVar7 = *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)(uVar1 & 0xff) * 8) & 0xff000000 ^
            *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[0x22] * 8) & 0xff0000 ^
            (uint)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x20] * 8] ^
            *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[0x21] * 8) & 0xff00 ^ puVar2[2] ^ uVar7;
    *(uint *)(pbVar4 + 0x23) = uVar7;
    uVar5 = uVar7 ^ uVar5;
    *(uint *)(pbVar4 + 0x27) = uVar5;
    uVar6 = uVar5 ^ uVar6;
    *(uint *)(pbVar4 + 0x2b) = uVar6;
    uVar1 = uVar6 ^ uVar1;
    *(uint *)(pbVar4 + 0x2f) = uVar1;
    puVar3 = puVar2 + 10;
    uVar7 = *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)(uVar1 & 0xff) * 8) & 0xff000000 ^
            *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[0x32] * 8) & 0xff0000 ^
            (uint)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x30] * 8] ^
            *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[0x31] * 8) & 0xff00 ^ puVar2[4] ^ uVar7;
    *(uint *)(pbVar4 + 0x33) = uVar7;
    uVar5 = uVar7 ^ uVar5;
    *(uint *)(pbVar4 + 0x37) = uVar5;
    uVar6 = uVar5 ^ uVar6;
    *(uint *)(pbVar4 + 0x3b) = uVar6;
    uVar1 = uVar6 ^ uVar1;
    *(uint *)(pbVar4 + 0x3f) = uVar1;
    uVar7 = *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)(uVar1 & 0xff) * 8) & 0xff000000 ^
            *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[0x42] * 8) & 0xff0000 ^
            (uint)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x40] * 8] ^
            *(uint *)(&DAT_7ff6b4b9bcf0 + (ulonglong)pbVar4[0x41] * 8) & 0xff00 ^ puVar2[6] ^ uVar7;
    uVar5 = uVar5 ^ uVar7;
    *(uint *)(pbVar4 + 0x43) = uVar7;
    uVar6 = uVar6 ^ uVar5;
    *(uint *)(pbVar4 + 0x47) = uVar5;
    *(uint *)(pbVar4 + 0x4b) = uVar6;
    *(uint *)(pbVar4 + 0x4f) = uVar1 ^ uVar6;
    puVar2 = puVar3;
    pbVar4 = pbVar4 + 0x50;
  } while ((longlong)puVar3 < 0x7ff6b4b9ed48);
  return;
}



// ===== sub_4D250  FUN_7ff6b4b7d250  size=462 =====

void FUN_7ff6b4b7d250(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  byte *pbVar4;
  
  lVar3 = 0xb;
  puVar1 = (undefined4 *)(param_2 + 0xa8);
  puVar2 = (undefined4 *)(param_1 + 8);
  do {
    lVar3 = lVar3 + -1;
    puVar2[-2] = puVar1[-2];
    puVar2[-1] = puVar1[-1];
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar1 = puVar1 + -4;
    puVar2 = puVar2 + 4;
  } while (lVar3 != 0);
  lVar3 = 9;
  pbVar4 = (byte *)(param_1 + 2);
  do {
    *(uint *)(pbVar4 + 0xe) =
         *(uint *)(&DAT_7ff6b4b9c4f0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0xe] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9dcf0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x11] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9ccf0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0xf] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9d4f0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x10] * 8] * 8);
    *(uint *)(pbVar4 + 0x12) =
         *(uint *)(&DAT_7ff6b4b9c4f0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x12] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9dcf0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x15] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9d4f0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x14] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9ccf0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x13] * 8] * 8);
    *(uint *)(pbVar4 + 0x16) =
         *(uint *)(&DAT_7ff6b4b9c4f0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x16] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9dcf0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x19] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9d4f0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x18] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9ccf0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x17] * 8] * 8);
    lVar3 = lVar3 + -1;
    *(uint *)(pbVar4 + 0x1a) =
         *(uint *)(&DAT_7ff6b4b9c4f0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x1a] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9dcf0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x1d] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9d4f0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x1c] * 8] * 8) ^
         *(uint *)(&DAT_7ff6b4b9ccf0 +
                  (ulonglong)(byte)(&DAT_7ff6b4b9bcf0)[(ulonglong)pbVar4[0x1b] * 8] * 8);
    pbVar4 = pbVar4 + 0x10;
  } while (lVar3 != 0);
  return;
}



// ===== sub_4D420  FUN_7ff6b4b7d420  size=1396 =====

void FUN_7ff6b4b7d420(uint *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint *puVar25;
  
  uVar19 = (ulonglong)(*param_2 ^ *param_3);
  uVar18 = (ulonglong)(param_2[1] ^ param_3[1]);
  lVar17 = 4;
  uVar23 = (ulonglong)(param_2[2] ^ param_3[2]);
  uVar24 = (ulonglong)(param_2[3] ^ param_3[3]);
  puVar16 = param_3 + 4;
  do {
    puVar25 = puVar16;
    uVar22 = *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar24 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar23 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar18 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar19 & 0xff) * 8) ^ (ulonglong)*puVar25;
    uVar21 = *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar24 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar23 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar19 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar18 & 0xff) * 8) ^ (ulonglong)puVar25[1];
    uVar20 = *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar24 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar18 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar19 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar23 & 0xff) * 8) ^ (ulonglong)puVar25[2];
    uVar24 = *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar23 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar18 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar19 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[3];
    uVar19 = *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar24 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar20 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar21 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar22 & 0xff) * 8) ^ (ulonglong)puVar25[4];
    uVar18 = *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar24 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar20 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar22 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar21 & 0xff) * 8) ^ (ulonglong)puVar25[5];
    uVar23 = *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar24 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar21 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar22 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar20 & 0xff) * 8) ^ (ulonglong)puVar25[6];
    uVar24 = *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar20 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar21 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar22 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[7];
    lVar17 = lVar17 + -1;
    puVar16 = puVar25 + 8;
  } while (lVar17 != 0);
  uVar22 = *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar24 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar23 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar18 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar19 & 0xff) * 8) ^ (ulonglong)puVar25[8];
  uVar21 = *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar24 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar23 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar19 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar18 & 0xff) * 8) ^ (ulonglong)puVar25[9];
  uVar20 = *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar24 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar18 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar19 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar23 & 0xff) * 8) ^ (ulonglong)puVar25[10];
  uVar18 = *(ulonglong *)(&DAT_7ff6b4b9b4f0 + (uVar23 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9acf0 + (uVar18 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9a4f0 + (uVar19 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b99cf0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[0xb];
  uVar4 = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar22 >> 0x10 & 0xff) * 8);
  uVar5 = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar18 >> 8 & 0xff) * 8);
  uVar6 = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar21 >> 0x18 & 0xff) * 8);
  bVar1 = (&DAT_7ff6b4b9bcf0)[(uVar20 & 0xff) * 8];
  uVar7 = puVar25[0xe];
  uVar8 = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar21 >> 0x10 & 0xff) * 8);
  uVar9 = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar20 >> 0x18 & 0xff) * 8);
  uVar10 = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar22 >> 8 & 0xff) * 8);
  bVar2 = (&DAT_7ff6b4b9bcf0)[(uVar18 & 0xff) * 8];
  uVar11 = puVar25[0xf];
  uVar12 = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar20 >> 0x10 & 0xff) * 8);
  uVar13 = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar18 >> 0x18 & 0xff) * 8);
  uVar14 = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar21 >> 8 & 0xff) * 8);
  bVar3 = (&DAT_7ff6b4b9bcf0)[(uVar22 & 0xff) * 8];
  uVar15 = puVar25[0xc];
  param_1[1] = *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar18 >> 0x10 & 0xff) * 8) & 0xff0000 ^
               *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar20 >> 8 & 0xff) * 8) & 0xff00 ^
               *(uint *)(&DAT_7ff6b4b9bcf0 + (uVar22 >> 0x18 & 0xff) * 8) & 0xff000000 ^
               (uint)(byte)(&DAT_7ff6b4b9bcf0)[(uVar21 & 0xff) * 8] ^ puVar25[0xd];
  param_1[2] = uVar4 & 0xff0000 ^ uVar5 & 0xff00 ^ uVar6 & 0xff000000 ^ (uint)bVar1 ^ uVar7;
  *param_1 = uVar12 & 0xff0000 ^ uVar13 & 0xff000000 ^ uVar14 & 0xff00 ^ (uint)bVar3 ^ uVar15;
  param_1[3] = uVar8 & 0xff0000 ^ uVar9 & 0xff000000 ^ uVar10 & 0xff00 ^ (uint)bVar2 ^ uVar11;
  return;
}



// ===== sub_4D9A0  FUN_7ff6b4b7d9a0  size=1396 =====

void FUN_7ff6b4b7d9a0(uint *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint *puVar25;
  
  uVar19 = (ulonglong)(*param_2 ^ *param_3);
  uVar18 = (ulonglong)(param_2[1] ^ param_3[1]);
  lVar17 = 4;
  uVar23 = (ulonglong)(param_2[2] ^ param_3[2]);
  uVar24 = (ulonglong)(param_2[3] ^ param_3[3]);
  puVar16 = param_3 + 4;
  do {
    puVar25 = puVar16;
    uVar22 = *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar24 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar23 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar18 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar19 & 0xff) * 8) ^ (ulonglong)*puVar25;
    uVar21 = *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar24 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar23 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar19 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar18 & 0xff) * 8) ^ (ulonglong)puVar25[1];
    uVar20 = *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar24 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar18 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar19 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar23 & 0xff) * 8) ^ (ulonglong)puVar25[2];
    uVar24 = *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar23 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar18 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar19 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[3];
    uVar19 = *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar24 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar20 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar21 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar22 & 0xff) * 8) ^ (ulonglong)puVar25[4];
    uVar18 = *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar24 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar20 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar22 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar21 & 0xff) * 8) ^ (ulonglong)puVar25[5];
    uVar23 = *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar24 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar21 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar22 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar20 & 0xff) * 8) ^ (ulonglong)puVar25[6];
    uVar24 = *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar20 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar21 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar22 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[7];
    lVar17 = lVar17 + -1;
    puVar16 = puVar25 + 8;
  } while (lVar17 != 0);
  uVar22 = *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar24 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar23 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar18 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar19 & 0xff) * 8) ^ (ulonglong)puVar25[8];
  uVar21 = *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar24 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar23 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar19 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar18 & 0xff) * 8) ^ (ulonglong)puVar25[9];
  uVar20 = *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar24 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar18 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar19 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar23 & 0xff) * 8) ^ (ulonglong)puVar25[10];
  uVar18 = *(ulonglong *)(&DAT_7ff6b4b9ccf0 + (uVar23 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9d4f0 + (uVar18 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9dcf0 + (uVar19 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff6b4b9c4f0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[0xb];
  uVar4 = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar22 >> 0x10 & 0xff) * 8);
  uVar5 = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar18 >> 0x18 & 0xff) * 8);
  uVar6 = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar21 >> 8 & 0xff) * 8);
  bVar1 = (&DAT_7ff6b4b9e4f0)[(uVar20 & 0xff) * 8];
  uVar7 = puVar25[0xe];
  uVar8 = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar21 >> 0x10 & 0xff) * 8);
  uVar9 = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar20 >> 8 & 0xff) * 8);
  uVar10 = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar22 >> 0x18 & 0xff) * 8);
  bVar2 = (&DAT_7ff6b4b9e4f0)[(uVar18 & 0xff) * 8];
  uVar11 = puVar25[0xf];
  uVar12 = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar20 >> 0x10 & 0xff) * 8);
  uVar13 = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar18 >> 8 & 0xff) * 8);
  uVar14 = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar21 >> 0x18 & 0xff) * 8);
  bVar3 = (&DAT_7ff6b4b9e4f0)[(uVar22 & 0xff) * 8];
  uVar15 = puVar25[0xc];
  param_1[1] = *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar18 >> 0x10 & 0xff) * 8) & 0xff0000 ^
               *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar20 >> 0x18 & 0xff) * 8) & 0xff000000 ^
               *(uint *)(&DAT_7ff6b4b9e4f0 + (uVar22 >> 8 & 0xff) * 8) & 0xff00 ^
               (uint)(byte)(&DAT_7ff6b4b9e4f0)[(uVar21 & 0xff) * 8] ^ puVar25[0xd];
  param_1[2] = uVar4 & 0xff0000 ^ uVar5 & 0xff000000 ^ uVar6 & 0xff00 ^ (uint)bVar1 ^ uVar7;
  *param_1 = uVar12 & 0xff0000 ^ uVar13 & 0xff00 ^ uVar14 & 0xff000000 ^ (uint)bVar3 ^ uVar15;
  param_1[3] = uVar8 & 0xff0000 ^ uVar9 & 0xff00 ^ uVar10 & 0xff000000 ^ (uint)bVar2 ^ uVar11;
  return;
}



// ===== sub_4DF20  FUN_7ff6b4b7df20  size=73 =====

undefined1 FUN_7ff6b4b7df20(longlong param_1,void *param_2,int param_3)

{
  if (param_3 < 0x10) {
    *(undefined4 *)(param_1 + 8) = 5;
    return 0;
  }
  FUN_7ff6b4b7d000((void *)(param_1 + 0x10),param_2,param_3);
  FUN_7ff6b4b7d250(param_1 + 0xc0,param_1 + 0x10);
  return 1;
}



// ===== sub_4DF70  FUN_7ff6b4b7df70  size=279 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b7df70(longlong param_1,uint *param_2,int param_3,uint *param_4,int *param_5)

{
  ulonglong uVar1;
  uint *puVar2;
  ulonglong _Size;
  uint *puVar3;
  uint *puVar4;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  uVar1 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_88;
  if ((((param_2 == (uint *)0x0) || (param_4 == (uint *)0x0)) || (param_5 == (int *)0x0)) ||
     (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    puVar3 = (uint *)((longlong)param_3 + (longlong)param_2);
    local_58 = uVar1;
    puVar4 = param_4;
    for (; param_2 < puVar3; param_2 = (uint *)((longlong)param_2 + _Size)) {
      _Size = (longlong)puVar3 - (longlong)param_2;
      if (_Size < 0x10) {
        local_68 = 0;
        local_60 = 0;
        memmove(&local_68,param_2,_Size);
        puVar2 = (uint *)&local_68;
      }
      else {
        _Size = 0x10;
        puVar2 = param_2;
      }
      uVar1 = FUN_7ff6b4b7d420(puVar4,puVar2,(uint *)(param_1 + 0x10));
      puVar4 = puVar4 + 4;
    }
    uVar1 = CONCAT71((int7)(uVar1 >> 8),1);
    *param_5 = (int)puVar4 - (int)param_4;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return uVar1;
}



// ===== sub_4E090  FUN_7ff6b4b7e090  size=183 =====

undefined1 FUN_7ff6b4b7e090(longlong param_1,uint *param_2,int param_3,uint *param_4,int *param_5)

{
  uint *puVar1;
  uint *puVar2;
  
  if ((((param_2 == (uint *)0x0) || (param_4 == (uint *)0x0)) || (param_5 == (int *)0x0)) ||
     (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return 0;
  }
  puVar2 = (uint *)((longlong)param_3 + (longlong)param_2);
  puVar1 = param_4;
  for (; param_2 < puVar2; param_2 = param_2 + 4) {
    FUN_7ff6b4b7d9a0(puVar1,param_2,(uint *)(param_1 + 0xc0));
    puVar1 = puVar1 + 4;
  }
  *param_5 = (int)puVar1 - (int)param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  return 1;
}



// ===== sub_4E150  FUN_7ff6b4b7e150  size=213 =====

/* WARNING: Removing unreachable block (ram,0x7ff6b4b7e1f8) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b7e201) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b7e20a) */

ulonglong FUN_7ff6b4b7e150(longlong param_1,undefined1 (*param_2) [16],int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulonglong in_RAX;
  longlong lVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  ulonglong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 uVar11;
  
  if (param_3 < 0x10) {
    *(undefined4 *)(param_1 + 8) = 5;
    return in_RAX & 0xffffffffffffff00;
  }
  auVar9 = *param_2;
  pauVar1 = (undefined1 (*) [16])(param_1 + 0x10);
  iVar6 = 0;
  *pauVar1 = auVar9;
  do {
    switch(iVar6) {
    case 0:
      auVar10 = aeskeygenassist(auVar9,1);
      break;
    case 1:
      auVar10 = aeskeygenassist(auVar9,2);
      break;
    case 2:
      auVar10 = aeskeygenassist(auVar9,4);
      break;
    case 3:
      auVar10 = aeskeygenassist(auVar9,8);
      break;
    case 4:
      auVar10 = aeskeygenassist(auVar9,0x10);
      break;
    case 5:
      auVar10 = aeskeygenassist(auVar9,0x20);
      break;
    case 6:
      auVar10 = aeskeygenassist(auVar9,0x40);
      break;
    case 7:
      auVar10 = aeskeygenassist(auVar9,0x80);
      break;
    case 8:
      auVar10 = aeskeygenassist(auVar9,0x1b);
      break;
    case 9:
      auVar10 = aeskeygenassist(auVar9,0x36);
      break;
    default:
      auVar10 = auVar9;
    }
    lVar4 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    uVar7 = auVar9._0_8_;
    auVar8._0_8_ = uVar7 << 0x20;
    auVar8._8_8_ = auVar9._8_8_ << 0x20 | uVar7 >> 0x20;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (uVar7 >> 0x20) << 0x20 | uVar7 & 0xffffffff;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar7 << 0x20;
    uVar11 = auVar10._12_4_;
    auVar10._4_4_ = uVar11;
    auVar10._0_4_ = uVar11;
    auVar10._8_4_ = uVar11;
    auVar10._12_4_ = uVar11;
    auVar9 = auVar9 ^ auVar8 ^ auVar2 << 0x40 ^ auVar3 << 0x40 ^ auVar10;
    pauVar1[lVar4 + 1] = auVar9;
  } while (iVar6 < 10);
  pauVar5 = (undefined1 (*) [16])(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)*pauVar1;
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0x18);
  lVar4 = 9;
  do {
    auVar9 = aesimc(*pauVar5);
    pauVar5 = pauVar5 + 1;
    lVar4 = lVar4 + -1;
    *(undefined1 (*) [16])(param_1 + 0xc0 + (-0x10 - (longlong)pauVar1) + (longlong)pauVar5) =
         auVar9;
  } while (lVar4 != 0);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0xb8);
  return CONCAT71((int7)((ulonglong)pauVar5 >> 8),1);
}



// ===== sub_4E2A0  FUN_7ff6b4b7e2a0  size=311 =====

undefined8
FUN_7ff6b4b7e2a0(longlong param_1,undefined1 (*param_2) [16],int param_3,undefined1 (*param_4) [16],
                int *param_5)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*in_RAX) [16];
  longlong lVar3;
  ulonglong _Size;
  undefined1 auVar4 [16];
  undefined1 local_38 [16];
  
  if ((((param_2 == (undefined1 (*) [16])0x0) || (param_4 == (undefined1 (*) [16])0x0)) ||
      (param_5 == (int *)0x0)) || (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  puVar1 = *param_2;
  pauVar2 = param_4;
  for (; param_2 < (undefined1 (*) [16])(puVar1 + param_3);
      param_2 = (undefined1 (*) [16])(*param_2 + _Size)) {
    _Size = (longlong)(puVar1 + param_3) - (longlong)param_2;
    if (_Size < 0x10) {
      local_38 = ZEXT816(0);
      memmove(local_38,param_2,_Size);
    }
    else {
      local_38 = *param_2;
      _Size = 0x10;
    }
    local_38 = local_38 ^ *(undefined1 (*) [16])(param_1 + 0x10);
    in_RAX = (undefined1 (*) [16])(param_1 + 0x20);
    lVar3 = 9;
    do {
      local_38 = aesenc(local_38,*in_RAX);
      in_RAX = in_RAX + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    auVar4 = aesenclast(local_38,*(undefined1 (*) [16])(param_1 + 0xb0));
    *pauVar2 = auVar4;
    pauVar2 = pauVar2 + 1;
  }
  *param_5 = (int)pauVar2 - (int)param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_4E3E0  FUN_7ff6b4b7e3e0  size=199 =====

undefined8
FUN_7ff6b4b7e3e0(longlong param_1,undefined1 (*param_2) [16],int param_3,undefined1 (*param_4) [16],
                int *param_5)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined1 (*in_RAX) [16];
  undefined1 (*pauVar4) [16];
  undefined1 auVar5 [16];
  
  if ((((param_2 == (undefined1 (*) [16])0x0) || (param_4 == (undefined1 (*) [16])0x0)) ||
      (param_5 == (int *)0x0)) || (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  puVar1 = *param_2;
  pauVar2 = param_4;
  while (param_2 < (undefined1 (*) [16])(puVar1 + param_3)) {
    iVar3 = 9;
    pauVar4 = (undefined1 (*) [16])(param_1 + 0x150);
    auVar5 = *param_2 ^ *(undefined1 (*) [16])(param_1 + 0x160);
    do {
      auVar5 = aesdec(auVar5,*pauVar4);
      iVar3 = iVar3 + -1;
      pauVar4 = pauVar4 + -1;
    } while (0 < iVar3);
    param_2 = param_2 + 1;
    in_RAX = (undefined1 (*) [16])((longlong)iVar3 * 0x10 + param_1 + 0xc0);
    auVar5 = aesdeclast(auVar5,*in_RAX);
    *pauVar2 = auVar5;
    pauVar2 = pauVar2 + 1;
  }
  *param_5 = (int)pauVar2 - (int)param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_4E4B0  FUN_7ff6b4b7e4b0  size=8 =====

undefined * FUN_7ff6b4b7e4b0(void)

{
  return &DAT_7ff6b4bd1678;
}


