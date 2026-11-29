// #### module: Thread.cpp   (5 functions) ####

// ===== sub_34AD0  FUN_7ff6b4b64ad0  size=222 =====

ulonglong FUN_7ff6b4b64ad0(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  int iVar4;
  ulonglong in_RAX;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  
  if (*(longlong *)(param_1 + 0x168) == 0) {
LAB_7ff6b4b64ae3:
    return in_RAX & 0xffffffffffffff00;
  }
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x168) + 0x10))();
  in_RAX = 0;
  if (uVar5 == 0) goto LAB_7ff6b4b64ae3;
  plVar2 = *(longlong **)(param_1 + 0x168);
  if (plVar2 == (longlong *)0x0) goto LAB_7ff6b4b64b79;
  plVar6 = FUN_7ff6b4b63d50(param_1);
  uVar5 = 0;
  if (plVar6 == (longlong *)0x0) goto LAB_7ff6b4b64b79;
  lVar7 = (**(code **)(*plVar6 + 0x18))(plVar6);
  uVar5 = 0;
  if (lVar7 == 0) goto LAB_7ff6b4b64b79;
  uVar5 = (**(code **)(*plVar2 + 8))(plVar2);
  if (*(longlong *)(lVar7 + 0x3d0) == 0) goto LAB_7ff6b4b64b79;
  iVar4 = (int)uVar5;
  if ((((iVar4 == 0) || (iVar4 < 0)) || (*(int *)(lVar7 + 0x3d8) <= iVar4)) ||
     ((puVar3 = *(ulonglong **)(*(longlong *)(lVar7 + 0x3d0) + (longlong)iVar4 * 8), uVar5 = 0,
      puVar3 == (ulonglong *)0x0 || (uVar5 = *puVar3, uVar5 == 0)))) goto LAB_7ff6b4b64b79;
  cVar1 = *(char *)(uVar5 + 0xb2);
  if ((cVar1 == '\x01') || (cVar1 == '\x03')) {
    if (cVar1 == '\x02') goto LAB_7ff6b4b64b8b;
  }
  else {
    if (cVar1 != '\x02') goto LAB_7ff6b4b64b79;
LAB_7ff6b4b64b8b:
    if (*(char *)(uVar5 + 0xdf) == '\0') goto LAB_7ff6b4b64b79;
  }
  if (cVar1 != '\x05') {
    return CONCAT71((int7)(uVar5 >> 8),*(char *)(uVar5 + 0x11d) == '\x03');
  }
LAB_7ff6b4b64b79:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_34BC0  FUN_7ff6b4b64bc0  size=188 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined ** FUN_7ff6b4b64bc0(void)

{
  PTR_PTR_7ff6b4c02760 = (undefined *)&PTR_FUN_7ff6b4bd9db8;
  _DAT_7ff6b4c02768 = 0;
  DAT_7ff6b4c02788 = 0;
  _DAT_7ff6b4c02778 = 0x3c;
  _DAT_7ff6b4c02770 = 0;
  _DAT_7ff6b4c02780 = 0;
  _DAT_7ff6b4c028f8 = 0;
  DAT_7ff6b4c02900 = 0;
  DAT_7ff6b4c02908 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c028d0);
  DAT_7ff6b4c02790 = 0xffffffffffffffff;
  _DAT_7ff6b4c027b6 = 0;
  _DAT_7ff6b4c027be = 0;
  _DAT_7ff6b4c02798 = 0;
  DAT_7ff6b4c027a0 = 0;
  _DAT_7ff6b4c027a8 = 0;
  DAT_7ff6b4c027b4 = 0;
  DAT_7ff6b4c027b0 = 1000;
  _DAT_7ff6b4c027c6 = 0;
  _DAT_7ff6b4c02848 = 0;
  DAT_7ff6b4c028cc = 0;
  return &PTR_PTR_7ff6b4c02760;
}



// ===== sub_34C80  FUN_7ff6b4b64c80  size=70 =====

undefined8 * FUN_7ff6b4b64c80(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd9db8;
  FUN_7ff6b4b64e40((longlong)param_1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2e));
  *param_1 = &PTR_LAB_7ff6b4bd6e18;
  return param_1;
}



// ===== sub_34CD0  FUN_7ff6b4b64cd0  size=367 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_7ff6b4b64cd0(undefined8 param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined7 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  short *psVar5;
  undefined1 uStack0000000000000000;
  undefined4 local_18 [2];
  undefined2 local_10 [4];
  
  wcsncpy(u_DUELBOTD_7ff6b4c027c8,L"DUELBOTD",8);
  u_DUELBOTD_7ff6b4c027c8[8] = L'\0';
  DAT_7ff6b4c027c6 = 0x10;
  if (&uStack0000000000000000 != (undefined1 *)0x10) {
    FUN_7ff6b4b6db00(local_10,&DAT_7ff6b4c0284a,0x40);
  }
  uVar4 = 0xffffffffffffffff;
  psVar5 = &DAT_7ff6b4c0284a;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  local_18[0] = 0x10;
  (&DAT_7ff6b4c0284a)[~uVar4 - 1] = 0;
  DAT_7ff6b4c02848 = (short)(~uVar4 - 1) * 2;
  _DAT_7ff6b4c027b6 = 0;
  _DAT_7ff6b4c027be = 0;
  DAT_7ff6b4c028cc = 0;
  DAT_7ff6b4c027b0 = 1000;
  uVar4 = WSAStringToAddressW(param_1,2,0,&DAT_7ff6b4c027b6,local_18);
  if ((int)uVar4 != -1) {
    DAT_7ff6b4c027a0 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    uVar4 = 0;
    if (DAT_7ff6b4c027a0 != (HANDLE)0x0) {
      bVar2 = FUN_7ff6b4b64f60(0x7ff6b4c02760);
      uVar4 = CONCAT71(extraout_var,bVar2);
      if (bVar2) {
        iVar3 = connect(DAT_7ff6b4c02790,(sockaddr *)&DAT_7ff6b4c027b6,0x10);
        if (iVar3 == -1) {
          iVar3 = WSAGetLastError();
          uVar4 = CONCAT44(extraout_var_00,iVar3);
          if (iVar3 != 0x2733) goto LAB_7ff6b4b64dac;
        }
        uVar4 = FUN_7ff6b4b6ec10(*(uint **)(DAT_7ff6b4bfc160 + 0x18),&PTR_PTR_7ff6b4c02760,
                                 (ulonglong *)&DAT_7ff6b4c027a8);
        if ((char)uVar4 != '\0') {
          DAT_7ff6b4c027b4 = 1;
          return CONCAT71((int7)(uVar4 >> 8),1);
        }
      }
    }
  }
LAB_7ff6b4b64dac:
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_34E40  FUN_7ff6b4b64e40  size=283 =====

void FUN_7ff6b4b64e40(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (((DAT_7ff6b4bfc160 != 0) && (*(uint **)(DAT_7ff6b4bfc160 + 0x18) != (uint *)0x0)) &&
     (*(char *)(param_1 + 0x28) != '\0')) {
    FUN_7ff6b4b6ed20(*(uint **)(DAT_7ff6b4bfc160 + 0x18),*(longlong *)(param_1 + 0x48),2000,'\x01',
                     '\x01');
  }
  if (*(SOCKET *)(param_1 + 0x30) != 0xffffffffffffffff) {
    closesocket(*(SOCKET *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    WSACloseEvent();
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  if (*(HANDLE *)(param_1 + 0x40) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined4 *)(param_1 + 0x66) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x170));
  puVar2 = *(undefined8 **)(param_1 + 0x198);
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,puVar2,L"source\\AlertSender.cpp",0x5f)
    ;
    puVar2 = puVar1;
  }
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b64f54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x170));
  return;
}


