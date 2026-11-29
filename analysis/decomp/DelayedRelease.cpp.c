// #### module: DelayedRelease.cpp   (15 functions) ####

// ===== sub_34F60  FUN_7ff6b4b64f60  size=138 =====

bool FUN_7ff6b4b64f60(longlong param_1)

{
  int iVar1;
  SOCKET SVar2;
  longlong lVar3;
  
  if (*(SOCKET *)(param_1 + 0x30) != 0xffffffffffffffff) {
    closesocket(*(SOCKET *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    WSACloseEvent();
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  SVar2 = socket(2,1,6);
  *(SOCKET *)(param_1 + 0x30) = SVar2;
  lVar3 = WSACreateEvent();
  *(longlong *)(param_1 + 0x38) = lVar3;
  if ((*(longlong *)(param_1 + 0x30) == -1) || (lVar3 == 0)) {
    return false;
  }
  iVar1 = WSAEventSelect(*(longlong *)(param_1 + 0x30),lVar3,0x33);
  return iVar1 != -1;
}



// ===== sub_34FF0  FUN_7ff6b4b64ff0  size=29 =====

void FUN_7ff6b4b64ff0(wchar_t *param_1,uint param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  FUN_7ff6b4b65010(param_1,param_2,param_3,(wchar_t *)&local_res20);
  return;
}



// ===== sub_35010  FUN_7ff6b4b65010  size=878 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff6b4b65010(wchar_t *param_1,uint param_2,wchar_t *param_3,wchar_t *param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined8 *puVar5;
  short sVar6;
  wchar_t *pwVar7;
  undefined1 auStackY_16f8 [32];
  wchar_t local_16a8 [64];
  wchar_t local_1628 [264];
  wchar_t local_1418 [264];
  wchar_t local_1208 [264];
  wchar_t local_ff8 [2000];
  ulonglong local_58;
  
  local_58 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_16f8;
  if ((DAT_7ff6b4c027b4 != '\0') && (DAT_7ff6b4c02788 != '\0')) {
    if (param_1 == (wchar_t *)0x0) {
      local_1628[0] = L'\0';
      sVar2 = 0;
      pwVar7 = param_4;
    }
    else {
      _wsplitpath_s(param_1,(wchar_t *)0x0,0,(wchar_t *)0x0,0,local_1208,0x104,local_1418,0x104);
      pwVar7 = local_1418;
      sVar2 = FUN_7ff6b4b65790(local_1628,L"%s%s",local_1208,pwVar7);
      if (sVar2 < 0) {
        return;
      }
      sVar2 = sVar2 * 2;
    }
    sVar3 = FUN_7ff6b4b4af40(local_16a8,L"%d,",(ulonglong)param_2,pwVar7);
    if (-1 < sVar3) {
      iVar4 = vswprintf_s(local_ff8,2000,param_3,(va_list)param_4);
      sVar3 = (short)iVar4;
      if (-1 < sVar3) {
        sVar6 = DAT_7ff6b4c027c6 + DAT_7ff6b4c02848 + sVar3 * 2 + sVar2 + 0x14;
        puVar5 = (undefined8 *)
                 (**(code **)(*DAT_7ff6b4bfba38 + 0x20))
                           (DAT_7ff6b4bfba38,(longlong)sVar6 + 0x18,L"source\\AlertSender.cpp",399);
        if (puVar5 != (undefined8 *)0x0) {
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) = sVar6;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          *(undefined2 *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) = 2;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) =
               DAT_7ff6b4c027c6;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          sVar6 = DAT_7ff6b4c027c6;
          memmove((void *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5),
                  u_DUELBOTD_7ff6b4c027c8,(longlong)DAT_7ff6b4c027c6);
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + (int)sVar6;
          *(undefined4 *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) =
               DAT_7ff6b4c028cc;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 4;
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) =
               DAT_7ff6b4c02848;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          sVar6 = DAT_7ff6b4c02848;
          memmove((void *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5),
                  &DAT_7ff6b4c0284a,(longlong)DAT_7ff6b4c02848);
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + (int)sVar6;
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) = sVar2;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          memmove((void *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5),
                  local_1628,(longlong)sVar2);
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + (int)sVar2;
          *(uint *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) = param_2;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 4;
          *(short *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5) =
               sVar3 * 2;
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + 2;
          memmove((void *)((longlong)*(int *)((longlong)puVar5 + 0xc) + 0x10 + (longlong)puVar5),
                  local_ff8,(longlong)(sVar3 * 2));
          *(int *)((longlong)puVar5 + 0xc) = *(int *)((longlong)puVar5 + 0xc) + sVar3 * 2;
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c028d0);
          if (DAT_7ff6b4c02908 < DAT_7ff6b4c027b0) {
            if (DAT_7ff6b4c02900 == (undefined8 *)0x0) {
              DAT_7ff6b4c02908 = 1;
              _DAT_7ff6b4c028f8 = puVar5;
              DAT_7ff6b4c02900 = puVar5;
            }
            else {
              *DAT_7ff6b4c02900 = puVar5;
              DAT_7ff6b4c02900 = puVar5;
              *puVar5 = 0;
              DAT_7ff6b4c02908 = DAT_7ff6b4c02908 + 1;
            }
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c028d0);
          if (bVar1) {
            SetEvent(DAT_7ff6b4c027a0);
          }
          else {
            (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                      (DAT_7ff6b4bfba38,puVar5,L"source\\AlertSender.cpp",0x1ab);
          }
        }
      }
    }
  }
  return;
}



// ===== sub_35380  FUN_7ff6b4b65380  size=667 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b65380(longlong *param_1)

{
  char cVar1;
  bool bVar2;
  DWORD DVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  undefined8 *local_70;
  int local_68;
  HANDLE local_60;
  longlong local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  ulonglong local_20;
  
  local_20 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_98;
  puVar6 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  iVar8 = 0;
  local_78 = (undefined8 *)0x0;
  local_68 = 0;
  cVar1 = (char)param_1[5];
  do {
    if (cVar1 == '\0') {
      while (puVar6 != (undefined8 *)0x0) {
        puVar7 = (undefined8 *)*puVar6;
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                  (DAT_7ff6b4bfba38,puVar6,L"source\\AlertSender.cpp",0x5f);
        puVar6 = puVar7;
      }
      return;
    }
    local_60 = (HANDLE)param_1[7];
    local_58 = param_1[8];
    bVar2 = false;
    DVar3 = WaitForMultipleObjects(2,&local_60,0,1000);
    if (DVar3 == 0xffffffff) {
LAB_7ff6b4b6559f:
      (**(code **)(*param_1 + 0x20))(param_1);
    }
    else {
      param_1[2] = *(longlong *)(param_1[4] + 0x18);
      DVar3 = WaitForSingleObject((HANDLE)param_1[8],0);
      if ((DVar3 == 0) || (DVar3 == 0x102)) {
        ResetEvent((HANDLE)param_1[8]);
        uVar5 = FUN_7ff6b4b65620((longlong)param_1,(longlong *)&local_78);
        bVar2 = (char)uVar5 == '\0';
        puVar6 = local_78;
        iVar8 = local_68;
      }
      else if (DVar3 == 0xffffffff) goto LAB_7ff6b4b6559f;
      DVar3 = WaitForSingleObject((HANDLE)param_1[7],0);
      if (DVar3 != 0) {
        if (DVar3 != 0xffffffff) goto LAB_7ff6b4b654f2;
        goto LAB_7ff6b4b6559f;
      }
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      iVar4 = WSAEnumNetworkEvents(param_1[6],param_1[7]);
      if (iVar4 == -1) {
LAB_7ff6b4b654fb:
        Sleep(3000);
        puVar7 = puVar6;
        if ((int)param_1[10] < iVar8) {
          do {
            puVar7 = puVar6;
            if (puVar6 != (undefined8 *)0x0) {
              if (puVar6 == local_70) {
                puVar7 = (undefined8 *)0x0;
                local_70 = (undefined8 *)0x0;
                local_68 = 0;
              }
              else {
                puVar7 = (undefined8 *)*puVar6;
                local_68 = iVar8 + -1;
              }
              iVar8 = local_68;
              local_78 = puVar7;
              (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                        (DAT_7ff6b4bfba38,puVar6,L"source\\AlertSender.cpp",0x55);
            }
            puVar6 = puVar7;
          } while ((int)param_1[10] < iVar8);
        }
        for (; puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)*puVar7) {
          *(undefined4 *)(puVar7 + 1) = 0;
        }
        bVar2 = FUN_7ff6b4b64f60((longlong)param_1);
        if (((!bVar2) ||
            (iVar4 = connect(param_1[6],(sockaddr *)((longlong)param_1 + 0x56),0x10), iVar4 == -1))
           && (iVar4 = WSAGetLastError(), iVar4 != 0x2733)) goto LAB_7ff6b4b6559f;
      }
      else {
        if ((local_50 & 0x10) != 0) {
          if (local_40._4_4_ == 0) {
            uVar5 = FUN_7ff6b4b65620((longlong)param_1,(longlong *)&local_78);
            bVar2 = (char)uVar5 == '\0';
            puVar6 = local_78;
            iVar8 = local_68;
            goto LAB_7ff6b4b654f2;
          }
          goto LAB_7ff6b4b654fb;
        }
        if ((local_50 & 2) == 0) {
          if ((local_50 & 0x20) == 0) goto LAB_7ff6b4b654f2;
          goto LAB_7ff6b4b654fb;
        }
        if ((int)local_48 != 0) goto LAB_7ff6b4b654fb;
        uVar5 = FUN_7ff6b4b65620((longlong)param_1,(longlong *)&local_78);
        bVar2 = (char)uVar5 == '\0';
        puVar6 = local_78;
        iVar8 = local_68;
LAB_7ff6b4b654f2:
        if (bVar2) goto LAB_7ff6b4b654fb;
      }
    }
    cVar1 = (char)param_1[5];
  } while( true );
}



// ===== sub_35620  FUN_7ff6b4b65620  size=362 =====

undefined8 FUN_7ff6b4b65620(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong extraout_RAX;
  ulonglong uVar4;
  undefined4 extraout_var;
  int local_res8 [2];
  int local_18 [2];
  longlong local_10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x170));
  lVar1 = *(longlong *)(param_1 + 0x198);
  if (lVar1 != 0) {
    if ((longlong *)param_2[1] == (longlong *)0x0) {
      *param_2 = lVar1;
      param_2[1] = *(longlong *)(param_1 + 0x1a0);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x1a8);
    }
    else {
      *(longlong *)param_2[1] = lVar1;
      param_2[1] = *(longlong *)(param_1 + 0x1a0);
      *(int *)(param_2 + 2) = (int)param_2[2] + *(int *)(param_1 + 0x1a8);
    }
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x170));
  lVar1 = *param_2;
  uVar4 = extraout_RAX;
  do {
    if (lVar1 == 0) {
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
    lVar1 = *param_2;
    local_18[0] = *(int *)(lVar1 + 0xc) - *(int *)(lVar1 + 8);
    local_res8[0] = 0;
    local_10 = (longlong)*(int *)(lVar1 + 8) + 0x10 + lVar1;
    iVar3 = WSASend(*(undefined8 *)(param_1 + 0x30),local_18,1,local_res8,0,0,0);
    if (iVar3 == 0) {
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + local_res8[0];
      uVar4 = (ulonglong)*(uint *)(lVar1 + 8);
      if ((*(int *)(lVar1 + 0xc) <= (int)*(uint *)(lVar1 + 8)) &&
         (plVar2 = (longlong *)*param_2, plVar2 != (longlong *)0x0)) {
        if (plVar2 == (longlong *)param_2[1]) {
          *param_2 = 0;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
        }
        else {
          lVar1 = *plVar2;
          *(int *)(param_2 + 2) = (int)param_2[2] + -1;
          *param_2 = lVar1;
        }
        uVar4 = (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                          (DAT_7ff6b4bfba38,plVar2,L"source\\AlertSender.cpp",0x55);
      }
    }
    else {
      iVar3 = WSAGetLastError();
      uVar4 = CONCAT44(extraout_var,iVar3);
      if (iVar3 != 0x2733) {
        return uVar4 & 0xffffffffffffff00;
      }
    }
    lVar1 = *param_2;
  } while( true );
}



// ===== sub_35790  FUN_7ff6b4b65790  size=43 =====

void FUN_7ff6b4b65790(wchar_t *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  vswprintf_s(param_1,0x104,param_2,(va_list)&local_res18);
  return;
}



// ===== sub_357C0  FUN_7ff6b4b657c0  size=38 =====

void FUN_7ff6b4b657c0(wchar_t *param_1,size_t param_2,wchar_t *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  _vswprintf_c_l(param_1,param_2,param_3,(_locale_t)0x0,(va_list)&local_res20);
  return;
}



// ===== sub_35800  FUN_7ff6b4b65800  size=266 =====

ulonglong FUN_7ff6b4b65800(void)

{
  undefined8 in_RAX;
  undefined8 *puVar1;
  ulonglong uVar2;
  
  if (DAT_7ff6b4bfbfc8 != (undefined8 *)0x0) {
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  puVar1 = (undefined8 *)
           (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                     (&PTR_PTR_7ff6b4bf5a50,0x120,L"source\\Log.cpp",0x2e);
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[3] = 0x3c;
    *puVar1 = &PTR_FUN_7ff6b4bd9f00;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    *(undefined2 *)(puVar1 + 6) = 0;
    *(undefined4 *)(puVar1 + 0x11) = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    memset(puVar1 + 0x12,0,0x60);
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
  }
  DAT_7ff6b4bfbfc8 = puVar1;
  uVar2 = FUN_7ff6b4b6ec10(*(uint **)(DAT_7ff6b4bfc160 + 0x18),puVar1,(ulonglong *)0x0);
  return uVar2;
}



// ===== sub_35910  FUN_7ff6b4b65910  size=208 =====

undefined8 FUN_7ff6b4b65910(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong in_RAX;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  
  if ((DAT_7ff6b4bfbfc8 == 0) || (param_1 == (longlong *)0x0)) {
LAB_7ff6b4b659d8:
    return in_RAX & 0xffffffffffffff00;
  }
  lVar4 = (**(code **)(*param_1 + 8))();
  lVar3 = DAT_7ff6b4bfbfc8;
  if ((char)lVar4 != '\0') {
    in_RAX = (ulonglong)(int)*(uint *)(DAT_7ff6b4bfbfc8 + 0x88);
    if (8 < *(uint *)(DAT_7ff6b4bfbfc8 + 0x88)) goto LAB_7ff6b4b659d8;
    *(longlong **)(DAT_7ff6b4bfbfc8 + 0x40 + in_RAX * 8) = param_1;
    piVar5 = (int *)(lVar3 + 0xf0);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(lVar3 + 0x88);
    *(int *)(lVar3 + 0x88) = *(int *)(lVar3 + 0x88) + 1;
    lVar6 = 0;
    lVar4 = 0x10;
    do {
      if (*(char *)((longlong)param_1 + lVar6 + 0x70) != '\0') {
        lVar1 = *(longlong *)(lVar3 + 0x80 + lVar4);
        if (lVar1 == 0) {
          *(longlong **)(lVar3 + 0x80 + lVar4) = param_1;
        }
        else {
          lVar2 = *(longlong *)(lVar4 + lVar1);
          while (lVar2 != 0) {
            lVar1 = *(longlong *)(lVar4 + lVar1);
            lVar2 = *(longlong *)(lVar4 + lVar1);
          }
          *(longlong **)(lVar4 + lVar1) = param_1;
        }
        *piVar5 = *piVar5 + 1;
      }
      lVar4 = lVar4 + 8;
      lVar6 = lVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (lVar4 < 0x70);
  }
  return CONCAT71((int7)((ulonglong)lVar4 >> 8),1);
}



// ===== sub_359E0  FUN_7ff6b4b659e0  size=57 =====

void FUN_7ff6b4b659e0(void)

{
  longlong lVar1;
  
  lVar1 = DAT_7ff6b4bfbfc8;
  if (DAT_7ff6b4bfbfc8 != 0) {
    if (*(char *)(DAT_7ff6b4bfbfc8 + 0x30) != '\0') {
      *(undefined1 *)(DAT_7ff6b4bfbfc8 + 0x31) = 1;
      if (*(HANDLE *)(lVar1 + 0x38) != (HANDLE)0x0) {
        SetEvent(*(HANDLE *)(lVar1 + 0x38));
        lVar1 = DAT_7ff6b4bfbfc8;
      }
    }
    *(undefined1 *)(lVar1 + 0x30) = 0;
  }
  return;
}



// ===== sub_35A20  FUN_7ff6b4b65a20  size=46 =====

void FUN_7ff6b4b65a20(void)

{
  longlong lVar1;
  
  lVar1 = DAT_7ff6b4bfbfc8;
  if ((DAT_7ff6b4bfbfc8 != 0) && (*(char *)(DAT_7ff6b4bfbfc8 + 0x30) != '\0')) {
    *(undefined1 *)(DAT_7ff6b4bfbfc8 + 0x31) = 1;
    if (*(HANDLE *)(lVar1 + 0x38) != (HANDLE)0x0) {
      SetEvent(*(HANDLE *)(lVar1 + 0x38));
    }
  }
  return;
}



// ===== sub_35A50  FUN_7ff6b4b65a50  size=375 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b65a50(undefined8 param_1,undefined4 param_2,DWORD param_3,undefined8 param_4,
                     va_list param_5)

{
  WCHAR WVar1;
  longlong *plVar2;
  ulonglong uVar3;
  WCHAR *pWVar4;
  undefined1 auStackY_878 [32];
  WCHAR aWStack_83e [514];
  undefined2 local_43a;
  wchar_t local_438 [512];
  ulonglong local_38;
  
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_878;
  if (((DAT_7ff6b4bfbfc8 != 0) && (*(char *)(DAT_7ff6b4bfbfc8 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff6b4bfbfc8 + 0xf0))) {
    FormatMessageW(0x1000,(LPCVOID)0x0,param_3,0x400,aWStack_83e + 3,0x200,(va_list *)0x0);
    uVar3 = 0xffffffffffffffff;
    local_43a = 0;
    pWVar4 = aWStack_83e + 3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      WVar1 = *pWVar4;
      pWVar4 = pWVar4 + 1;
    } while (WVar1 != L'\0');
    aWStack_83e[~uVar3] = L'\0';
    FUN_7ff6b4b657c0(local_438,0x200,L"%s, error: %d, msg: %s",param_4);
    plVar2 = FUN_7ff6b4b70a10(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x18));
    FUN_7ff6b4b70860((longlong)plVar2,0,param_1,param_2);
    _vswprintf_c_l((wchar_t *)((longlong)plVar2 + 0x8e),0x7b8,local_438,(_locale_t)0x0,param_5);
    FUN_7ff6b4b65d20((longlong)plVar2);
    FUN_7ff6b4b32060(plVar2,L"source\\Log.cpp",0xb9);
  }
  return;
}



// ===== sub_35BD0  FUN_7ff6b4b65bd0  size=196 =====

void FUN_7ff6b4b65bd0(int param_1,undefined8 param_2,undefined4 param_3,wchar_t *param_4,
                     char param_5)

{
  longlong *plVar1;
  
  if (((DAT_7ff6b4bfbfc8 != 0) && (*(char *)(DAT_7ff6b4bfbfc8 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff6b4bfbfc8 + 0xf0 + (longlong)param_1 * 4))) {
    plVar1 = FUN_7ff6b4b70a10(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x18));
    FUN_7ff6b4b70860((longlong)plVar1,param_1,param_2,param_3);
    _vswprintf_c_l((wchar_t *)((longlong)plVar1 + 0x8e),0x7b8,param_4,(_locale_t)0x0,&param_5);
    FUN_7ff6b4b65d20((longlong)plVar1);
    FUN_7ff6b4b32060(plVar1,L"source\\Log.cpp",0xd2);
  }
  return;
}



// ===== sub_35CA0  FUN_7ff6b4b65ca0  size=56 =====

void FUN_7ff6b4b65ca0(undefined8 param_1,undefined4 param_2,DWORD param_3,undefined8 param_4,
                     char param_5)

{
  if (((DAT_7ff6b4bfbfc8 != 0) && (*(char *)(DAT_7ff6b4bfbfc8 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff6b4bfbfc8 + 0xf0))) {
    FUN_7ff6b4b65a50(param_1,param_2,param_3,param_4,&param_5);
  }
  return;
}



// ===== sub_45E70  FUN_7ff6b4b75e70  size=295 =====

ulonglong FUN_7ff6b4b75e70(LPCRITICAL_SECTION param_1,_RTL_CRITICAL_SECTION *param_2,
                          _LIST_ENTRY *param_3,longlong param_4)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  ulonglong uVar2;
  undefined8 extraout_RAX;
  
  p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,0x30,L"source\\DelayedRelease.cpp");
  if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    uVar2 = FUN_7ff6b4b65bd0(0,L"source\\DelayedRelease.cpp",0x29,
                             L"[delayed release], allocation failed, callback:%p, ref1:%p, ref2:%p, ref3:%p"
                             ,'\0');
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    p_Var1->CriticalSection = param_2;
    (p_Var1->ProcessLocksList).Blink = param_3;
    p_Var1->EntryCount = (int)param_4;
    p_Var1->ContentionCount = (int)((ulonglong)param_4 >> 0x20);
    (p_Var1->ProcessLocksList).Flink = (_LIST_ENTRY *)FUN_7ff6b4b6e900;
    p_Var1->Flags = 0;
    p_Var1->CreatorBackTraceIndexHigh = 0;
    p_Var1->SpareWORD = 0;
    if (param_3 != (_LIST_ENTRY *)0x0) {
      FUN_7ff6b4b31f80((longlong)param_3,L"source\\DelayedRelease.cpp",0x33);
    }
    if (param_4 != 0) {
      FUN_7ff6b4b31f80(param_4,L"source\\DelayedRelease.cpp",0x34);
    }
    p_Var1->Type = 0;
    p_Var1->CreatorBackTraceIndex = 0;
    *(undefined4 *)&p_Var1->field_0x4 = 0;
    EnterCriticalSection(param_1);
    if (param_1[1].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      param_1[1].DebugInfo = p_Var1;
    }
    if (*(undefined8 **)&param_1[1].LockCount != (undefined8 *)0x0) {
      **(undefined8 **)&param_1[1].LockCount = p_Var1;
    }
    *(int *)&param_1[1].OwningThread = *(int *)&param_1[1].OwningThread + 1;
    *(PRTL_CRITICAL_SECTION_DEBUG *)&param_1[1].LockCount = p_Var1;
    LeaveCriticalSection(param_1);
    uVar2 = CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
  }
  return uVar2;
}


