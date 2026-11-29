// #### module: Connection.cpp   (12 functions) ####

// ===== sub_2E420  FUN_7ff6b4b5e420  size=46 =====

void FUN_7ff6b4b5e420(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = *param_3;
    }
    param_1 = param_1 + 1;
  }
  return;
}



// ===== sub_2E450  FUN_7ff6b4b5e450  size=87 =====

longlong FUN_7ff6b4b5e450(longlong *param_1)

{
  char unaff_BL;
  wchar_t *pwVar1;
  
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  if (*param_1 == 0) {
    pwVar1 = L"== CRASH == reference null skillobject";
    FUN_7ff6b4b65bd0(0,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                     ,0x128,L"== CRASH == reference null skillobject",unaff_BL);
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                     ,0x128,L"== CRASH == reference null skillobject",pwVar1);
    return *param_1;
  }
  return *param_1;
}



// ===== sub_2E4B0  FUN_7ff6b4b5e4b0  size=443 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff6b4b5e4b0(longlong *param_1)

{
  uint uVar1;
  wchar_t *pwVar2;
  char in_stack_ffffffffffffffc8;
  char cVar3;
  
  if ((int)param_1[1] < 1) {
    cVar3 = (char)param_1[1];
    if (*param_1 == 0) {
      FUN_7ff6b4b65bd0(0,
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                       ,0x143,
                       L"== CRASH == dereference. invalid reference Count:%d for skill object. null skill object, caster:0x%I64x, instance:%hhd"
                       ,cVar3);
      pwVar2 = 
      L"== CRASH == dereference. invalid reference Count:%d for skill object. null skill object, caster:0x%I64x, instance:%hhd"
      ;
      uVar1 = 0x143;
    }
    else {
      if (*(longlong *)(*param_1 + 0x80) != 0) {
        FUN_7ff6b4b65bd0(0,
                         L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                         ,0x138,
                         L"== CRASH == dereference. invalid reference Count:%d for skill object. skill id:%d, level:%hhd, caster:0x%I64x, instance:%hhd"
                         ,cVar3);
        in_stack_ffffffffffffffc8 = (char)*(undefined4 *)(*(longlong *)(*param_1 + 0x80) + 8);
        FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                         ,0x138,
                         L"== CRASH == dereference. invalid reference Count:%d for skill object. skill id:%d, level:%hhd, caster:0x%I64x, instance:%hhd"
                         ,(ulonglong)*(uint *)(param_1 + 1));
        goto LAB_7ff6b4b5e620;
      }
      FUN_7ff6b4b65bd0(0,
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                       ,0x13d,
                       L"== CRASH == dereference. invalid reference Count:%d for skill object. null skill data, caster:0x%I64x, instance:%hhd"
                       ,cVar3);
      pwVar2 = 
      L"== CRASH == dereference. invalid reference Count:%d for skill object. null skill data, caster:0x%I64x, instance:%hhd"
      ;
      uVar1 = 0x13d;
    }
    in_stack_ffffffffffffffc8 = (char)*(undefined8 *)(*param_1 + 8);
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                     ,uVar1,pwVar2,(ulonglong)*(uint *)(param_1 + 1));
  }
LAB_7ff6b4b5e620:
  if (*param_1 == 0) {
    pwVar2 = L"== CRASH == dereference null skill object";
    FUN_7ff6b4b65bd0(0,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                     ,0x149,L"== CRASH == dereference null skill object",in_stack_ffffffffffffffc8);
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                     ,0x149,L"== CRASH == dereference null skill object",pwVar2);
  }
  if (0 < (int)param_1[1]) {
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  }
  return;
}



// ===== sub_38860  FUN_7ff6b4b68860  size=202 =====

ulonglong FUN_7ff6b4b68860(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  DWORD DVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  undefined4 local_res8 [8];
  char cVar6;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  uVar4 = (ulonglong)uVar1;
  if (((uVar1 == 5) || (uVar1 == 1)) &&
     (uVar4 = *(ulonglong *)(param_1 + 0x40), *(longlong *)(uVar4 + 8) != -1)) {
    uVar4 = FUN_7ff6b4b73590(*(longlong *)(param_1 + 0x48));
    if (uVar4 == 0) {
      if (*(int *)(param_1 + 0x50) != 1) {
        *(undefined1 *)(param_1 + 0x59) = 0;
        return 1;
      }
    }
    else {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x40) + 8);
      if (lVar2 != -1) {
        local_res8[0] = 0;
        cVar6 = '\0';
        uVar5 = WSASend(lVar2,*(undefined8 *)(*(longlong *)(uVar4 + 0x30) + 0x10),
                        *(undefined4 *)(*(longlong *)(uVar4 + 0x30) + 8),local_res8,0,uVar4,0);
        if ((int)uVar5 == -1) {
          DVar3 = WSAGetLastError();
          uVar5 = CONCAT44(extraout_var,DVar3);
          if (DVar3 != 0x3e5) {
            uVar4 = FUN_7ff6b4b65ca0(L"source\\Connection.cpp",0xe1,DVar3,L"WSASend()",cVar6);
            return uVar4 & 0xffffffffffffff00;
          }
        }
        *(undefined1 *)(param_1 + 0x59) = 1;
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_3CCB0  FUN_7ff6b4b6ccb0  size=62 =====

undefined8 * FUN_7ff6b4b6ccb0(undefined8 *param_1)

{
  DAT_7ff6b4bfc160 = 0;
  *param_1 = &PTR_FUN_7ff6b4bdd590;
  if ((HANDLE)param_1[5] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[5]);
    param_1[5] = 0;
  }
  return param_1;
}



// ===== sub_3CCF0  FUN_7ff6b4b6ccf0  size=59 =====

void FUN_7ff6b4b6ccf0(undefined8 *param_1)

{
  DAT_7ff6b4bfc160 = 0;
  *param_1 = &PTR_FUN_7ff6b4bdd590;
  if ((HANDLE)param_1[5] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[5]);
    param_1[5] = 0;
  }
  return;
}



// ===== sub_45330  FUN_7ff6b4b75330  size=338 =====

ulonglong FUN_7ff6b4b75330(longlong param_1,ULONG_PTR param_2,HANDLE param_3,int param_4,
                          short param_5)

{
  DWORD DVar1;
  HANDLE pvVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  char in_stack_ffffffffffffffd8;
  
  if (*(longlong *)(param_1 + 8) != -1) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Connection.cpp",0x2e,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff6b4b64ff0(L"source\\Connection.cpp",0x2e,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("source\\Connection.cpp",0x2e,L"",pwVar4);
  }
  if (((param_3 == (HANDLE)0xffffffffffffffff) || (param_4 == 0)) ||
     (pvVar2 = (HANDLE)0x0, param_5 == 0)) {
    FUN_7ff6b4b64ff0(L"source\\Connection.cpp",0x32,
                     L"[connection], Accept failed, invalid parameter SOCKET:0x%I64x, ipaddress:%d, port:%d"
                     ,param_3);
    uVar3 = FUN_7ff6b4b65bd0(0,L"source\\Connection.cpp",0x32,
                             L"[connection], Accept failed, invalid parameter SOCKET:0x%I64x, ipaddress:%d, port:%d"
                             ,(char)param_3);
  }
  else {
    if (DAT_7ff6b4bfc120 != 0) {
      pvVar2 = *(HANDLE *)(DAT_7ff6b4bfc120 + 0xd8);
    }
    pvVar2 = CreateIoCompletionPort(param_3,pvVar2,param_2,0);
    if (pvVar2 != (HANDLE)0x0) {
      *(HANDLE *)(param_1 + 8) = param_3;
      *(int *)(param_1 + 0x10) = param_4;
      *(short *)(param_1 + 0x14) = param_5;
      return CONCAT71((int7)((ulonglong)pvVar2 >> 8),1);
    }
    DVar1 = GetLastError();
    uVar3 = FUN_7ff6b4b65ca0(L"source\\Connection.cpp",0x39,DVar1,L"CreateIoCompletionPort",
                             in_stack_ffffffffffffffd8);
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_45490  FUN_7ff6b4b75490  size=481 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b75490(longlong param_1,longlong param_2,char param_3)

{
  DWORD DVar1;
  int iVar2;
  HANDLE FileHandle;
  HANDLE pvVar3;
  undefined4 extraout_var;
  ulonglong uVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 uVar5;
  wchar_t *pwVar6;
  undefined1 auStack_78 [32];
  char in_stack_ffffffffffffffa8;
  char cVar7;
  int local_38 [2];
  undefined1 local_30 [8];
  char local_28 [8];
  ulonglong local_20;
  
  local_20 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_78;
  if (*(longlong *)(param_1 + 8) != -1) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Connection.cpp",0x67,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff6b4b64ff0(L"source\\Connection.cpp",0x67,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff6b4b6ba10("source\\Connection.cpp",0x67,L"",pwVar6);
  }
  if (*(longlong *)(param_2 + 0x30) == -1) {
    FileHandle = (HANDLE)FUN_7ff6b4b75840(param_3);
    if (FileHandle != (HANDLE)0xffffffffffffffff) {
      if (DAT_7ff6b4bfc120 == 0) {
        pvVar3 = (HANDLE)0x0;
      }
      else {
        pvVar3 = *(HANDLE *)(DAT_7ff6b4bfc120 + 0xd8);
      }
      pvVar3 = CreateIoCompletionPort(FileHandle,pvVar3,*(ULONG_PTR *)(param_2 + 0x28),0);
      if (pvVar3 != (HANDLE)0x0) {
        *(HANDLE *)(param_2 + 0x30) = FileHandle;
        goto LAB_7ff6b4b7557d;
      }
      DVar1 = GetLastError();
      FUN_7ff6b4b65ca0(L"source\\Connection.cpp",0x7a,DVar1,L"CreateIoCompletionPort",
                       in_stack_ffffffffffffffa8);
      iVar2 = closesocket((SOCKET)FileHandle);
      FileHandle = (HANDLE)CONCAT44(extraout_var,iVar2);
    }
    uVar4 = (ulonglong)FileHandle & 0xffffffffffffff00;
  }
  else {
LAB_7ff6b4b7557d:
    cVar7 = '\0';
    iVar2 = (*DAT_7ff6b4bfc148)(*(undefined8 *)(param_2 + 0x30),param_2 + 0x38,0x10);
    if ((iVar2 == 0) && (DVar1 = WSAGetLastError(), DVar1 != 0x3e5)) {
      FUN_7ff6b4b65ca0(L"source\\Connection.cpp",0x8a,DVar1,L"ConnectEx()",cVar7);
      iVar2 = closesocket(*(SOCKET *)(param_2 + 0x30));
      *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
      return CONCAT44(extraout_var_00,iVar2) & 0xffffffffffffff00;
    }
    local_38[0] = 0x10;
    local_30._0_2_ = 0;
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = '\0';
    local_30[5] = '\0';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28[0] = '\0';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    local_28[4] = '\0';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    iVar2 = getsockname(*(SOCKET *)(param_2 + 0x30),(sockaddr *)local_30,local_38);
    uVar5 = CONCAT44(extraout_var_01,iVar2);
    if (iVar2 != -1) {
      htons(local_30._2_2_);
      FUN_7ff6b4b69330((in_addr)local_30._4_4_);
      uVar5 = FUN_7ff6b4b65bd0(1,L"source\\Connection.cpp",0x97,
                               L"[session], test, reconnect, this:%p, addr:(%s:%d)",(char)param_1);
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar4;
}



// ===== sub_45680  FUN_7ff6b4b75680  size=178 =====

ulonglong FUN_7ff6b4b75680(longlong param_1,longlong param_2)

{
  u_short uVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 extraout_var_00;
  undefined6 extraout_var;
  char cVar4;
  
  cVar4 = '\0';
  iVar2 = setsockopt(*(SOCKET *)(param_2 + 0x30),0xffff,0x7010,(char *)0x0,0);
  if (iVar2 == -1) {
    DVar3 = WSAGetLastError();
    FUN_7ff6b4b65ca0(L"source\\Connection.cpp",0xa1,DVar3,L"setsocketopt()",cVar4);
    iVar2 = closesocket(*(SOCKET *)(param_2 + 0x30));
    *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
    return CONCAT44(extraout_var_00,iVar2) & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x3c);
  uVar1 = htons(*(u_short *)(param_2 + 0x3a));
  *(u_short *)(param_1 + 0x14) = uVar1;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined1 *)(param_2 + 0x48) = 1;
  *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
  return CONCAT71((int7)(CONCAT62(extraout_var,uVar1) >> 8),1);
}



// ===== sub_45740  FUN_7ff6b4b75740  size=126 =====

ulonglong FUN_7ff6b4b75740(longlong param_1,longlong param_2)

{
  DWORD DVar1;
  undefined8 uVar2;
  undefined4 extraout_var;
  undefined4 local_res8 [4];
  undefined4 local_res18 [4];
  char cVar3;
  undefined4 *puVar4;
  
  if (*(longlong *)(param_1 + 8) == -1) {
LAB_7ff6b4b757b0:
    return param_2 & 0xffffffffffffff00;
  }
  puVar4 = local_res8;
  local_res18[0] = 0;
  local_res8[0] = 0;
  uVar2 = WSARecv(*(longlong *)(param_1 + 8),param_2 + 0x30,1,local_res18,puVar4,param_2,0);
  cVar3 = (char)puVar4;
  if ((int)uVar2 == -1) {
    DVar1 = WSAGetLastError();
    uVar2 = CONCAT44(extraout_var,DVar1);
    if (DVar1 != 0x3e5) {
      param_2 = FUN_7ff6b4b65ca0(L"source\\Connection.cpp",0xbe,DVar1,L"WSARecv()",cVar3);
      goto LAB_7ff6b4b757b0;
    }
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_457C0  FUN_7ff6b4b757c0  size=122 =====

ulonglong FUN_7ff6b4b757c0(longlong param_1,longlong param_2)

{
  DWORD DVar1;
  undefined8 uVar2;
  undefined4 extraout_var;
  undefined4 local_res8 [8];
  char cVar3;
  
  if (*(longlong *)(param_1 + 8) == -1) {
LAB_7ff6b4b7582c:
    return param_2 & 0xffffffffffffff00;
  }
  local_res8[0] = 0;
  cVar3 = '\0';
  uVar2 = WSASend(*(longlong *)(param_1 + 8),*(undefined8 *)(*(longlong *)(param_2 + 0x30) + 0x10),
                  *(undefined4 *)(*(longlong *)(param_2 + 0x30) + 8),local_res8,0,param_2,0);
  if ((int)uVar2 == -1) {
    DVar1 = WSAGetLastError();
    uVar2 = CONCAT44(extraout_var,DVar1);
    if (DVar1 != 0x3e5) {
      param_2 = FUN_7ff6b4b65ca0(L"source\\Connection.cpp",0xe1,DVar1,L"WSASend()",cVar3);
      goto LAB_7ff6b4b7582c;
    }
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_45840  FUN_7ff6b4b75840  size=386 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

SOCKET FUN_7ff6b4b75840(char param_1)

{
  DWORD DVar1;
  int iVar2;
  SOCKET s;
  undefined4 uVar3;
  wchar_t *pwVar4;
  undefined1 auStackY_58 [32];
  char cVar5;
  char local_28 [8];
  sockaddr local_20;
  ulonglong local_10;
  
  local_10 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_58;
  cVar5 = '\0';
  s = WSASocketW(2,1,6);
  if (s == 0xffffffffffffffff) {
    DVar1 = WSAGetLastError();
    FUN_7ff6b4b65ca0(L"source\\Connection.cpp",0xfb,DVar1,L"WSASocket()",cVar5);
    return 0xffffffffffffffff;
  }
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  setsockopt(s,0xffff,0x1002,local_28,4);
  cVar5 = '\x04';
  setsockopt(s,0xffff,0x1001,local_28,4);
  if (param_1 == '\0') {
    local_28[4] = '\0';
    local_28[5] = '\0';
    local_28[6] = '\0';
    local_28[7] = '\0';
    cVar5 = '\x04';
    iVar2 = setsockopt(s,6,1,local_28 + 4,4);
    if (iVar2 == -1) {
      DVar1 = WSAGetLastError();
      pwVar4 = L"setsockopt(), setup TCP_NODELAY opt failed";
      uVar3 = 0x108;
      goto LAB_7ff6b4b75948;
    }
  }
  local_20.sa_data[6] = '\0';
  local_20.sa_data[7] = '\0';
  local_20.sa_data[8] = '\0';
  local_20.sa_data[9] = '\0';
  local_20.sa_data[10] = '\0';
  local_20.sa_data[0xb] = '\0';
  local_20.sa_data[0xc] = '\0';
  local_20.sa_data[0xd] = '\0';
  local_20.sa_family = 2;
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  iVar2 = bind(s,&local_20,0x10);
  if (iVar2 != -1) {
    return s;
  }
  DVar1 = WSAGetLastError();
  pwVar4 = L"bind()";
  uVar3 = 0x114;
LAB_7ff6b4b75948:
  FUN_7ff6b4b65ca0(L"source\\Connection.cpp",uVar3,DVar1,pwVar4,cVar5);
  closesocket(s);
  return 0xffffffffffffffff;
}


