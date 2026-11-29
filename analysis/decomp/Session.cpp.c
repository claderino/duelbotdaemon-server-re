// #### module: Session.cpp   (21 functions) ####

// ===== sub_2D2F0  FUN_7ff6b4b5d2f0  size=50 =====

undefined8 * FUN_7ff6b4b5d2f0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *param_1 = &PTR_FUN_7ff6b4bd7c80;
  param_1[5] = 0;
  param_1[4] = 0;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_2D330  FUN_7ff6b4b5d330  size=390 =====

void FUN_7ff6b4b5d330(longlong param_1)

{
  undefined8 *puVar1;
  char in_stack_00000028;
  
  FUN_7ff6b4b692a0(1);
  if (*(char *)(*(longlong *)(param_1 + 0x728) + 0x58) != '\0') {
    FUN_7ff6b4b692a0(2);
  }
  FUN_7ff6b4b68c80();
  FUN_7ff6b4b64e40(0x7ff6b4c02760);
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x750) != (LPCRITICAL_SECTION)0x0) {
    FUN_7ff6b4b32da0(*(LPCRITICAL_SECTION *)(param_1 + 0x750));
    if (*(LPCRITICAL_SECTION *)(param_1 + 0x750) != (LPCRITICAL_SECTION)0x0) {
      FUN_7ff6b4b32640(*(LPCRITICAL_SECTION *)(param_1 + 0x750));
    }
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 0x750),L"DuelBotDaemon.cpp",0x459);
    *(undefined8 *)(param_1 + 0x750) = 0;
  }
  if (*(longlong **)(param_1 + 0x770) != (longlong *)0x0) {
    FUN_7ff6b4b5add0(*(longlong **)(param_1 + 0x770));
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 0x770),L"DuelBotDaemon.cpp",0x45f);
    *(undefined8 *)(param_1 + 0x770) = 0;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x738);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 0x738),L"DuelBotDaemon.cpp",0x464);
    *(undefined8 *)(param_1 + 0x738) = 0;
  }
  if (DAT_7ff6b4bfbfb6 != '\0') {
    if (DAT_7ff6b4c02990 != 0) {
      (*DAT_7ff6b4c029a8)();
      DAT_7ff6b4c02990 = 0;
    }
    if (DAT_7ff6b4c02998 != (HMODULE)0x0) {
      FreeLibrary(DAT_7ff6b4c02998);
      DAT_7ff6b4c02998 = (HMODULE)0x0;
    }
    DAT_7ff6b4bfbfb6 = '\0';
  }
  if (*(HMODULE *)(param_1 + 0x778) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x778));
    *(undefined8 *)(param_1 + 0x778) = 0;
  }
  FUN_7ff6b4b65bd0(1,L"DuelBotDaemon.cpp",0x473,L"[duelbot-daemon], shutdown",in_stack_00000028);
  return;
}



// ===== sub_2D660  FUN_7ff6b4b5d660  size=307 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b5d660(void)

{
  longlong *plVar1;
  undefined1 auStack_238 [32];
  wchar_t local_218 [255];
  undefined2 local_1a;
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_238;
  wprintf(L"lib aiagent %s\n");
  wprintf_s(L"packet duelbot-game %d.0\n");
  wprintf_s(L"packet duelbot-debug %d.0\n");
  wprintf(L"lib xmlreader %s.0\n");
  wprintf(L"lib datareader %s.0\n");
  plVar1 = &DAT_7ff6b4bee870;
  do {
    if ((undefined8 *)*plVar1 != (undefined8 *)0x0) {
      wcscpy_s(local_218,0x100,*(wchar_t **)*plVar1);
      _wcslwr_s(local_218,0x100);
      local_1a = 0;
      wprintf_s(L"data %s %d.%d\n");
    }
    plVar1 = plVar1 + 1;
  } while ((longlong)plVar1 < 0x7ff6b4bee950);
  wprintf(L"property creature %d.0\n");
  return;
}



// ===== sub_2D7A0  FUN_7ff6b4b5d7a0  size=43 =====

void FUN_7ff6b4b5d7a0(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x100,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_2D7D0  FUN_7ff6b4b5d7d0  size=118 =====

void FUN_7ff6b4b5d7d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = (**(code **)(*DAT_7ff6b4bfc160 + 0x10))();
  lVar2 = FUN_7ff6b4b72ce0(uVar1,param_2,param_3,param_4);
  if (lVar2 != 0) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(lVar2 + 0x60);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(lVar2 + 0x6c);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(lVar2 + 0x70);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(lVar2 + 0x74);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(lVar2 + 0x78);
    *(undefined1 *)(param_1 + 0x7c) = *(undefined1 *)(lVar2 + 0x7c);
    (**(code **)(*DAT_7ff6b4bfba30 + 0x38))(DAT_7ff6b4bfba30,lVar2,L"source\\DaemonConfig.cpp",0x73)
    ;
    FUN_7ff6b4b730d0(param_1);
  }
  return;
}



// ===== sub_2D850  FUN_7ff6b4b5d850  size=24 =====

undefined8 * FUN_7ff6b4b5d850(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  return param_1;
}



// ===== sub_2D870  FUN_7ff6b4b5d870  size=132 =====

void FUN_7ff6b4b5d870(longlong *param_1,ushort param_2)

{
  void *_Dst;
  undefined8 local_res8;
  
  FUN_7ff6b4b5e0e0(param_1,(ulonglong)param_2);
  _Dst = (void *)*param_1;
  local_res8 = 0;
  if (_Dst != (void *)param_1[1]) {
    memmove(_Dst,(void *)param_1[1],0);
    param_1[1] = (longlong)_Dst;
  }
  FUN_7ff6b4b5e1d0(param_1,(undefined8 *)*param_1,(ulonglong)param_2,&local_res8);
  return;
}



// ===== sub_2D900  FUN_7ff6b4b5d900  size=219 =====

void FUN_7ff6b4b5d900(longlong *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  void *_Dst;
  longlong *plVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_1[1];
  for (plVar3 = (longlong *)*param_1; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    puVar2 = (undefined8 *)*plVar3;
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar2)(puVar2,1);
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,*plVar3,L"EffectCatalog.cpp",0x24);
    }
  }
  _Dst = (void *)*param_1;
  if (_Dst != (void *)param_1[1]) {
    memmove(_Dst,(void *)param_1[1],0);
    param_1[1] = (longlong)_Dst;
  }
  *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  if (*param_1 != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*param_1,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40,uVar4);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_2D9E0  FUN_7ff6b4b5d9e0  size=238 =====

ulonglong FUN_7ff6b4b5d9e0(longlong *param_1,int param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  
  if (param_2 < 0) {
LAB_7ff6b4b5dabc:
    return in_RAX & 0xffffffffffffff00;
  }
  in_RAX = param_1[1] - *param_1 >> 3;
  if ((int)in_RAX <= param_2) goto LAB_7ff6b4b5dabc;
  uVar4 = (ulonglong)param_2;
  if (in_RAX <= uVar4) {
    std::_Xout_of_range("invalid vector<T> subscript");
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return uVar4;
  }
  puVar1 = *(undefined8 **)(*param_1 + uVar4 * 8);
  if (puVar1 == (undefined8 *)0x0) {
    if (param_3 == 0) goto LAB_7ff6b4b5da9e;
    *(int *)(param_1 + 4) = (int)param_1[4] + 1;
  }
  else {
    if (param_3 == 0) {
      *(int *)(param_1 + 4) = (int)param_1[4] + -1;
    }
    if ((puVar1[4] != 0) && (*(char *)(puVar1[4] + 0x29) == '\x01')) {
      *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
    }
    (**(code **)*puVar1)(puVar1,1);
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,puVar1,L"EffectCatalog.cpp",0x55);
  }
  if (((param_3 != 0) && (*(longlong *)(param_3 + 0x20) != 0)) &&
     (*(char *)(*(longlong *)(param_3 + 0x20) + 0x29) == '\x01')) {
    *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  }
LAB_7ff6b4b5da9e:
  lVar2 = *param_1;
  *(longlong *)(lVar2 + uVar4 * 8) = param_3;
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}



// ===== sub_2E020  FUN_7ff6b4b5e020  size=188 =====

ulonglong FUN_7ff6b4b5e020(longlong *param_1,int param_2)

{
  float fVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  float fVar9;
  
  iVar6 = 0;
  uVar5 = 0;
  if (0 < (int)param_1[5]) {
    plVar7 = (longlong *)*param_1;
    lVar4 = param_1[1] - (longlong)plVar7;
    do {
      if ((ulonglong)(lVar4 >> 3) <= uVar5) {
        std::_Xout_of_range("invalid vector<T> subscript");
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return uVar5;
      }
      lVar2 = *plVar7;
      if (((lVar2 != 0) && (*(longlong *)(lVar2 + 0x20) != 0)) &&
         (*(short *)(*(longlong *)(lVar2 + 0x20) + 2) == param_2)) {
        fVar1 = *(float *)(lVar2 + 0x30);
        uVar8 = FUN_7ff6b4b3a170((longlong *)(lVar2 + 0x28));
        fVar9 = 0.0;
        if (0.0 <= fVar1 - (float)uVar8) {
          uVar8 = FUN_7ff6b4b3a170((longlong *)(lVar2 + 0x28));
          fVar9 = *(float *)(lVar2 + 0x30) - (float)uVar8;
        }
        if ((int)(fVar9 * 1000.0) < 0) {
          return 0;
        }
        return (ulonglong)(uint)(int)(fVar9 * 1000.0);
      }
      iVar6 = iVar6 + 1;
      uVar5 = uVar5 + 1;
      plVar7 = plVar7 + 1;
    } while (iVar6 < (int)param_1[5]);
  }
  return 0;
}



// ===== sub_2E0E0  FUN_7ff6b4b5e0e0  size=225 =====

void FUN_7ff6b4b5e0e0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (0x1fffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 3) < param_2) {
    puVar4 = (undefined8 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,param_2 * 8,
                        L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        ,0x3c,0xfffffffffffffffe);
    FUN_7ff6b4b74d80((undefined8 *)*param_1,(undefined8 *)param_1[1],puVar4);
    lVar1 = *param_1;
    lVar2 = param_1[1];
    if (lVar1 != 0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,lVar1,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    param_1[2] = (longlong)(puVar4 + param_2);
    param_1[1] = (longlong)(puVar4 + (lVar2 - lVar1 >> 3));
    *param_1 = (longlong)puVar4;
  }
  return;
}



// ===== sub_373D0  FUN_7ff6b4b673d0  size=577 =====

undefined8
FUN_7ff6b4b673d0(ULONG_PTR param_1,undefined4 *param_2,ulonglong param_3,undefined8 *param_4,
                in_addr param_5,short param_6,undefined4 param_7)

{
  byte *pbVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong lVar4;
  SOCKET s;
  char cVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ULONGLONG UVar8;
  ushort uVar9;
  
  uVar6 = FUN_7ff6b4b67220(param_1,param_2,param_3,param_7);
  if ((char)uVar6 == '\0') {
    return uVar6;
  }
  plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
  (**(code **)(*plVar3 + 8))(plVar3,param_1);
  uVar6 = FUN_7ff6b4b75330(*(longlong *)(param_1 + 0x40),param_1,(HANDLE)*param_4,(int)param_5.S_un,
                           param_6);
  if ((char)uVar6 == '\0') {
    uVar6 = *(undefined8 *)(param_1 + 0x68);
    WSAGetLastError();
    uVar7 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x1c0,
                             L"[session], Connection::Accept failed, id:%I64x, this:%p, error:%d",
                             (char)uVar6);
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  else {
    *param_4 = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x50) = 5;
    cVar5 = (**(code **)(**(longlong **)(param_2 + 0x1c) + 0x18))
                      (*(longlong **)(param_2 + 0x1c),param_1);
    if (cVar5 == '\0') {
      lVar4 = *(longlong *)(param_1 + 0x40);
      s = *(SOCKET *)(lVar4 + 8);
      if (s != 0xffffffffffffffff) {
        closesocket(s);
        *(undefined8 *)(lVar4 + 8) = 0xffffffffffffffff;
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
      uVar7 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x1cc,
                               L"[session], OnAccept failed, id:%I64x, this:%p",
                               (char)*(undefined8 *)(param_1 + 0x68));
      uVar7 = uVar7 & 0xffffffffffffff00;
    }
    else {
      if (*(longlong *)(param_2 + 0x1a) != 0) {
        UVar8 = GetTickCount64();
        *(ULONGLONG *)(param_1 + 0x80) = UVar8 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
        lVar4 = *(longlong *)(param_2 + 0x1a);
        uVar9 = (ushort)param_3 & 3;
        uVar7 = param_3 >> 2 & 0x3fffffff;
        pbVar1 = (byte *)(uVar7 + *(longlong *)(lVar4 + 0x18));
        *pbVar1 = *pbVar1 & ~(&DAT_7ff6b4b9ed88)[(short)uVar9];
        pbVar1 = (byte *)(uVar7 + *(longlong *)(lVar4 + 0x18));
        *pbVar1 = *pbVar1 | '\x01' << (('\x03' - (char)uVar9) * '\x02' & 0x1fU);
        *(ulonglong *)(param_1 + 0x88) =
             CONCAT44((int)uVar7,CONCAT22((ushort)param_3,(short)(param_3 >> 0x20))) &
             0xffffffff0003ffff;
      }
      uVar2 = *param_2;
      FUN_7ff6b4b69330(param_5);
      uVar6 = FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x1d7,
                               L"[session], accepted from, port id: %u, session id:%I64x, this:%p, ip:%s, port:%d, socket:%p"
                               ,(char)uVar2);
      uVar7 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
    }
  }
  return uVar7;
}



// ===== sub_37620  FUN_7ff6b4b67620  size=510 =====

ulonglong FUN_7ff6b4b67620(longlong param_1)

{
  longlong lVar1;
  ULONGLONG UVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  
  htons(*(u_short *)(*(longlong *)(param_1 + 0xd8) + 0x3a));
  FUN_7ff6b4b69330((in_addr)((_union_1248 *)(*(longlong *)(param_1 + 0xd8) + 0x3c))->S_un_b);
  FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x203,
                   L"[session], trying to reconnect after %d msec, id:%I64x, this:%p, addr:(%s:%d)",
                   -0x78);
  if (DAT_7ff6b4bfbfb5 == '\0') {
    pwVar6 = L"[session], network module is terminated; cancel reconnect, id:%I64x, this:%p";
    uVar5 = 0x207;
  }
  else if ((*(int *)(param_1 + 0x54) == 2) && (*(longlong *)(param_1 + 0xf8) != 0)) {
    if (*(int *)(param_1 + 0x50) != 0) {
      uVar4 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x213,
                               L"[session], connect is alive; cannot reconnect, id:%I64x, this:%p, state:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      return uVar4 & 0xffffffffffffff00;
    }
    if ((0 < *(longlong *)(*(longlong *)(param_1 + 0xd8) + 0x50)) &&
       (UVar2 = GetTickCount64(),
       (longlong)
       (*(longlong *)(*(longlong *)(param_1 + 0xd8) + 0x50) -
       (UVar2 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38))) < 1)) {
      uVar4 = FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x219,
                               L"[session], connect timeout, id:%I64x, this:%p",
                               (char)*(undefined8 *)(param_1 + 0x68));
      return uVar4 & 0xffffffffffffff00;
    }
    lVar1 = DAT_7ff6b4bfc160;
    *(undefined4 *)(param_1 + 0x50) = 4;
    if (*(int *)(param_1 + 0x74) == 0) {
      uVar3 = FUN_7ff6b4b67820(param_1);
      return uVar3;
    }
    uVar3 = FUN_7ff6b4b784d0(*(longlong *)(lVar1 + 0x718),5000,*(longlong *)(param_1 + 0xf8));
    if ((char)uVar3 != '\0') {
      return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
    pwVar6 = L"[session], reconnect failed; add to global timer error, id:%I64x, this:%p";
    uVar5 = 0x224;
  }
  else {
    pwVar6 = 
    L"[session], cannot reconnect session; option is not set or no timer, id:%I64x, this:%p";
    uVar5 = 0x20d;
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",uVar5,pwVar6,
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_37820  FUN_7ff6b4b67820  size=490 =====

ulonglong FUN_7ff6b4b67820(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  if (DAT_7ff6b4bfbfb5 == '\0') {
    uVar3 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x23a,
                             L"[session], network module is terminated; cancel reconnect, id:%I64x, this:%p"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  if (*(int *)(param_1 + 0x50) != 4) {
    uVar3 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x240,
                             L"[session], invalid state; cancel reconnect, id:%I64x, this:%p, state:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  piVar1 = (int *)(*(longlong *)(param_1 + 0xd8) + 0x58);
  *piVar1 = *piVar1 + 1;
  if (5 < *(int *)(*(longlong *)(param_1 + 0xd8) + 0x58)) {
    closesocket(*(SOCKET *)(*(longlong *)(param_1 + 0xd8) + 0x30));
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x30) = 0xffffffffffffffff;
    *(undefined4 *)(*(longlong *)(param_1 + 0xd8) + 0x58) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = 3;
  *(undefined1 *)(param_1 + 0x5a) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0xd8) + 0x48) = 0;
  uVar4 = FUN_7ff6b4b75490(*(longlong *)(param_1 + 0x40),*(longlong *)(param_1 + 0xd8),
                           *(char *)(*(longlong *)(param_1 + 0xb8) + 0x12));
  if ((char)uVar4 != '\0') {
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  htons(*(u_short *)(*(longlong *)(param_1 + 0xd8) + 0x3a));
  FUN_7ff6b4b69330((in_addr)((_union_1248 *)(*(longlong *)(param_1 + 0xd8) + 0x3c))->S_un_b);
  FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x254,
                   L"[session], trying to reconnect after %d msec, id:%I64x, this:%p, addr:(%s:%d)",
                   -0x78);
  lVar2 = DAT_7ff6b4bfc160;
  *(undefined4 *)(param_1 + 0x50) = 4;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  uVar4 = FUN_7ff6b4b784d0(*(longlong *)(lVar2 + 0x718),5000,*(longlong *)(param_1 + 0xf8));
  if ((char)uVar4 == '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x68);
    WSAGetLastError();
    uVar3 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x25a,
                             L"[session], reconnect failed; add to global timer error, id:%I64x, this:%p, error:%d"
                             ,(char)uVar4);
    return uVar3 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_37A10  FUN_7ff6b4b67a10  size=469 =====

ulonglong FUN_7ff6b4b67a10(longlong param_1,char param_2)

{
  longlong lVar1;
  SOCKET s;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if ((*(int *)(param_1 + 0x50) == 2) || (param_2 != '\0')) {
    *(undefined4 *)(param_1 + 0x50) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 1;
    if (*(char *)(param_1 + 0x59) != '\0') {
      FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x281,
                       L"[session], something remain to send, id:%I64x, this:%p",
                       (char)*(undefined8 *)(param_1 + 0x68));
      goto LAB_7ff6b4b67a84;
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x40);
  s = *(SOCKET *)(lVar1 + 8);
  if (s != 0xffffffffffffffff) {
    closesocket(s);
    *(undefined8 *)(lVar1 + 8) = 0xffffffffffffffff;
  }
LAB_7ff6b4b67a84:
  if (*(int *)(param_1 + 0x50) == 4) {
    if (*(longlong **)(param_1 + 0xf8) != (longlong *)0x0) {
      uVar2 = FUN_7ff6b4b785f0(*(longlong *)(DAT_7ff6b4bfc160 + 0x718),
                               *(longlong **)(param_1 + 0xf8));
      FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x292,
                       L"[session], close called; stop reconnect, id:%I64x, this:%p, state:%d, result:%s"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
      return uVar2 & 0xff;
    }
  }
  else if ((((*(int *)(param_1 + 0x50) != 0) && (*(char *)(param_1 + 0x58) == '\0')) &&
           (*(char *)(param_1 + 0x59) == '\0')) &&
          ((*(char *)(param_1 + 0x5a) == '\0' &&
           (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) == -1)))) {
    *(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x48) = 0;
    FUN_7ff6b4b737f0(*(longlong *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x50) = 0;
    if ((*(int *)(param_1 + 0x54) != 2) || (uVar3 = FUN_7ff6b4b67620(param_1), (char)uVar3 == '\0'))
    {
      uVar3 = FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x2b1,
                               L"[session], close called; remove session, id:%I64x, this:%p, state:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
  }
  uVar2 = FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x2b6,
                           L"[session], close called; don\'t remove session, id:%I64x, this:%p, state:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_37BF0  FUN_7ff6b4b67bf0  size=60 =====

ulonglong FUN_7ff6b4b67bf0(longlong param_1)

{
  ulonglong uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  uVar1 = FUN_7ff6b4b67c30(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  return uVar1 & 0xff;
}



// ===== sub_37C30  FUN_7ff6b4b67c30  size=237 =====

ulonglong FUN_7ff6b4b67c30(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if (((*(int *)(param_1 + 0x50) != 5) || (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) == -1))
     || (lVar1 = *(longlong *)(param_1 + 0xe0), lVar1 == 0)) {
    uVar3 = FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x2c8,
                             L"[session], recv error, not connected, id:%I64x, this:%p, state:%d",
                             (char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  *(int *)(lVar1 + 0x38) = 0xfa8 - *(int *)(lVar1 + 0x48);
  *(ulonglong *)(lVar1 + 0x40) =
       (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xe0) + 0x48) + 0x4c +
       *(longlong *)(param_1 + 0xe0);
  uVar2 = FUN_7ff6b4b75740(*(longlong *)(param_1 + 0x40),lVar1 + 8);
  if ((char)uVar2 == '\0') {
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    WSAGetLastError();
    uVar3 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x2d3,
                             L"[session], recv error; Connection::AsyncRecv failed, id:%I64x, this:%p, error:%d"
                             ,(char)uVar2);
    return uVar3 & 0xffffffffffffff00;
  }
  *(undefined1 *)(param_1 + 0x58) = 1;
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_37D20  FUN_7ff6b4b67d20  size=1025 =====

undefined8 FUN_7ff6b4b67d20(longlong param_1,longlong param_2,int param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong extraout_RAX;
  ulonglong uVar8;
  ULONGLONG UVar9;
  longlong extraout_RAX_00;
  uint uVar10;
  undefined4 uVar11;
  wchar_t *pwVar12;
  longlong lVar13;
  
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 3) {
    uVar2 = *(undefined1 *)(*(longlong *)(param_1 + 0xd8) + 0x48);
    uVar8 = FUN_7ff6b4b75680(*(longlong *)(param_1 + 0x40),*(longlong *)(param_1 + 0xd8));
    if ((char)uVar8 == '\0') {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      WSAGetLastError();
      pwVar12 = L"[session], CompleteAsyncConnect failed, id:%I64x, this:%p, error:%d";
      uVar11 = 0x324;
LAB_7ff6b4b67fae:
      uVar8 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",uVar11,pwVar12,cVar5);
      return uVar8 & 0xffffffffffffff00;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x50) = 5;
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x50) = 0;
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
    cVar5 = (**(code **)(*plVar4 + 0x20))(plVar4,param_1,uVar2);
    if (cVar5 == '\0') {
      plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
      (**(code **)(*plVar4 + 0x28))(plVar4,param_1,*(int *)(param_1 + 0x54) == 2);
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      pwVar12 = L"[session], OnConnect failed, id:%I64x, this:%p";
      uVar11 = 0x332;
      goto LAB_7ff6b4b67e16;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    uVar7 = FUN_7ff6b4b67c30(param_1);
    if ((char)uVar7 != '\0') {
      *(undefined1 *)(param_1 + 0x5a) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    lVar6 = extraout_RAX_00;
    if ((char)uVar7 == '\0') {
      WSAGetLastError();
      plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
      (**(code **)(*plVar4 + 0x28))(plVar4,param_1,*(int *)(param_1 + 0x54) == 2);
      uVar8 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x342,
                               L"[session], first recv error, id:%I64x, this:%p, error:%d",
                               (char)*(undefined8 *)(param_1 + 0x68));
      return uVar8 & 0xffffffffffffff00;
    }
  }
  else if (iVar3 == 0x10) {
    if (param_3 == 0) {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      pwVar12 = L"[session], recv zero; socket has closed, id:%I64x, this:%p";
      uVar11 = 0x2f8;
LAB_7ff6b4b67e16:
      uVar8 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",uVar11,pwVar12,cVar5);
      return uVar8 & 0xffffffffffffff00;
    }
    uVar10 = param_3 + *(int *)(*(longlong *)(param_1 + 0xe0) + 0x48);
    if ((0xfa8 < uVar10) || (*(uint *)(*(longlong *)(param_1 + 0xe0) + 0x48) = uVar10, uVar10 == 0))
    {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      pwVar12 = L"[session], invalid received size, id:%I64x, this:%p, bytes:%d";
      uVar11 = 0x2fd;
      goto LAB_7ff6b4b67fae;
    }
    uVar7 = FUN_7ff6b4b682b0(param_1);
    if ((char)uVar7 == '\0') {
      uVar8 = FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",0x303,
                               L"[session], handle packet failed, id:%I64x, this:%p",
                               (char)*(undefined8 *)(param_1 + 0x68));
      return uVar8 & 0xffffffffffffff00;
    }
    uVar8 = FUN_7ff6b4b67bf0(param_1);
    if ((char)uVar8 == '\0') {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      WSAGetLastError();
      pwVar12 = L"[session], next recv error, id:%I64x, this:%p, error:%d";
      uVar11 = 0x308;
      goto LAB_7ff6b4b67ecf;
    }
    lVar6 = *(longlong *)(param_1 + 0xb8);
    if (*(longlong *)(lVar6 + 0x68) != 0) {
      UVar9 = GetTickCount64();
      *(ULONGLONG *)(param_1 + 0x80) = UVar9 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x68);
      uVar7 = *(undefined8 *)(param_1 + 0x88);
      lVar13 = (longlong)(int)((ulonglong)uVar7 >> 0x20);
      pbVar1 = (byte *)(lVar13 + *(longlong *)(lVar6 + 0x18));
      *pbVar1 = *pbVar1 & ~(&DAT_7ff6b4b9ed88)[(short)((ulonglong)uVar7 >> 0x10)];
      pbVar1 = (byte *)(lVar13 + *(longlong *)(lVar6 + 0x18));
      *pbVar1 = *pbVar1 | '\x01' << (('\x03' - (char)((ulonglong)uVar7 >> 0x10)) * '\x02' & 0x1fU);
      return 1;
    }
  }
  else if (iVar3 == 0x12) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    uVar7 = FUN_7ff6b4b68860(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    lVar6 = extraout_RAX;
    if ((char)uVar7 == '\0') {
      cVar5 = (char)*(undefined8 *)(param_1 + 0x68);
      WSAGetLastError();
      pwVar12 = L"[session], next send error, id:%I64x, this:%p, error:%d";
      uVar11 = 0x31a;
LAB_7ff6b4b67ecf:
      uVar8 = FUN_7ff6b4b65bd0(1,L"source\\Session.cpp",uVar11,pwVar12,cVar5);
      return uVar8 & 0xffffffffffffff00;
    }
  }
  else {
    FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x34a,
                     L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                     (char)*(undefined8 *)(param_1 + 0x68));
    lVar6 = FUN_7ff6b4b64ff0(L"source\\Session.cpp",0x34a,
                             L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                             *(undefined8 *)(param_1 + 0x68));
  }
  return CONCAT71((int7)((ulonglong)lVar6 >> 8),1);
}



// ===== sub_38130  FUN_7ff6b4b68130  size=377 =====

void FUN_7ff6b4b68130(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  iVar2 = *(int *)(param_2 + 0x20);
  if (iVar2 == 3) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
    *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
  }
  else if (iVar2 == 0x10) {
    lVar3 = *(longlong *)(param_1[0x17] + 0x68);
    if (lVar3 != 0) {
      uVar4 = param_1[0xd] & 0xffffffffffff0003;
      uVar5 = (ulonglong)param_1[0xd] >> 2 & 0x3fffffff;
      pbVar1 = (byte *)(uVar5 + *(longlong *)(lVar3 + 0x18));
      *pbVar1 = *pbVar1 & ~(&DAT_7ff6b4b9ed88)[(short)uVar4];
      pbVar1 = (byte *)(uVar5 + *(longlong *)(lVar3 + 0x18));
      *pbVar1 = *pbVar1 | '\0' << (('\x03' - (char)uVar4) * '\x02' & 0x1fU);
    }
    (**(code **)(**(longlong **)(param_1[0x17] + 0x70) + 0x28))
              (*(longlong **)(param_1[0x17] + 0x70),param_1,*(int *)((longlong)param_1 + 0x54) == 2)
    ;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  else {
    if (iVar2 != 0x12) {
      FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x38c,
                       L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                       (char)param_1[0xd]);
      FUN_7ff6b4b64ff0(L"source\\Session.cpp",0x38c,
                       L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                       param_1[0xd]);
      return;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
    *(undefined1 *)((longlong)param_1 + 0x59) = 0;
    FUN_7ff6b4b737f0(param_1[9]);
  }
  uVar4 = FUN_7ff6b4b67a10((longlong)param_1,'\0');
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 3));
  if ((char)uVar4 != '\0') {
    FUN_7ff6b4b746d0((undefined4 *)param_1[0x17],param_1);
  }
  return;
}



// ===== sub_386E0  FUN_7ff6b4b686e0  size=317 =====

undefined8 FUN_7ff6b4b686e0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x495,
                     L"== CRASH == [session], packet concatenater parameter is NULL, id:%I64x, this:%p"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    FUN_7ff6b4b64ff0(L"source\\Session.cpp",0x495,
                     L"== CRASH == [session], packet concatenater parameter is NULL, id:%I64x, this:%p"
                     ,*(undefined8 *)(param_1 + 0x68));
    return 0;
  }
  if (*(longlong *)(param_1 + 0xf0) != 0) {
    FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x49b,
                     L"== CRASH == [session], packet concatenater is already set, id:%I64x, this:%p"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    FUN_7ff6b4b64ff0(L"source\\Session.cpp",0x49b,
                     L"== CRASH == [session], packet concatenater is already set, id:%I64x, this:%p"
                     ,*(undefined8 *)(param_1 + 0x68));
    return 0;
  }
  uVar2 = 0;
  lVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (lVar1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x90);
    uVar2 = (**(code **)(*param_2 + 8))(param_2);
    uVar2 = (**(code **)(lVar1 + 0x18))(param_1 + 0x90,uVar2,L"source\\Session.cpp",0x4a2);
  }
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2,uVar2);
  *(undefined8 *)(param_1 + 0xf0) = uVar2;
  return uVar2;
}



// ===== sub_38930  FUN_7ff6b4b68930  size=243 =====

ulonglong FUN_7ff6b4b68930(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if ((*(int *)(param_1 + 0x50) != 5) || (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) == -1)) {
    uVar3 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x4e6,
                             L"[session], cannot send packet; not connected, id:%I64x, this:%p, state:%d, socket:%I32x"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  lVar1 = FUN_7ff6b4b733f0(*(longlong *)(param_1 + 0x48),param_2);
  uVar2 = 0;
  if (lVar1 != 0) {
    uVar2 = FUN_7ff6b4b757c0(*(longlong *)(param_1 + 0x40),lVar1);
    if ((char)uVar2 == '\0') {
      uVar2 = *(undefined8 *)(param_1 + 0x68);
      WSAGetLastError();
      uVar3 = FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x4f0,
                               L"[session], cannot send packet; async send failed, id:%I64x, this:%p, state:%d, socket:%I32x, error:%d"
                               ,(char)uVar2);
      return uVar3 & 0xffffffffffffff00;
    }
    *(undefined1 *)(param_1 + 0x59) = 1;
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


