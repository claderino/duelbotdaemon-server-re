// #### module: CrashHandler.cpp   (12 functions) ####

// ===== sub_2F8C0  FUN_18002f8c0  size=48 =====

longlong * FUN_18002f8c0(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18002f9f0(param_1,param_2,param_3,param_4);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_2F8F0  FUN_18002f8f0  size=117 =====

void FUN_18002f8f0(longlong *param_1)

{
  basic_ios<wchar_t,std::char_traits<wchar_t>_> *this;
  
  this = (basic_ios<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x15);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0xa8) =
       std::basic_ofstream<wchar_t,std::char_traits<wchar_t>_>::vftable;
  FUN_180031a60((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 1));
  *(code **)(this + (longlong)*(int *)(*param_1 + 4) + -0xa8) = _vftable__exref;
                    /* WARNING: Could not recover jumptable at 0x00018002f95e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::~basic_ios<wchar_t,std::char_traits<wchar_t>_>
            (this);
  return;
}



// ===== sub_2F970  FUN_18002f970  size=117 =====

void FUN_18002f970(longlong *param_1)

{
  basic_ios<char,std::char_traits<char>_> *this;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x15);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0xa8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  FUN_180032700((basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 1));
  *(code **)(this + (longlong)*(int *)(*param_1 + 4) + -0xa8) = _vftable__exref;
                    /* WARNING: Could not recover jumptable at 0x00018002f9de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}



// ===== sub_2F9F0  FUN_18002f9f0  size=587 =====

void FUN_18002f9f0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  
  *param_1 = (longlong)CAILogger::vftable;
  FUN_180031070(param_1,'\0');
  (**(code **)(*param_1 + 0x30))(param_1,L"Close Devel Log %s \n");
  if (param_1[0x1c] != 0) {
    pbVar1 = FUN_180033bf0((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 9));
    if (pbVar1 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 ((longlong)*(int *)(param_1[8] + 4) + (longlong)(param_1 + 8)),2,false);
    }
  }
  if ((void *)param_1[0x95] != (void *)0x0) {
    operator_delete((void *)param_1[0x95]);
  }
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  if (7 < (ulonglong)param_1[0x8d]) {
    operator_delete((void *)param_1[0x8a]);
  }
  param_1[0x8d] = 7;
  param_1[0x8c] = 0;
  *(undefined2 *)(param_1 + 0x8a) = 0;
  if (7 < (ulonglong)param_1[0x88]) {
    operator_delete((void *)param_1[0x85]);
  }
  param_1[0x88] = 7;
  param_1[0x87] = 0;
  *(undefined2 *)(param_1 + 0x85) = 0;
  if ((void *)param_1[0x80] != (void *)0x0) {
    operator_delete((void *)param_1[0x80]);
  }
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  if (7 < (ulonglong)param_1[0x7e]) {
    operator_delete((void *)param_1[0x7b]);
  }
  param_1[0x7e] = 7;
  param_1[0x7d] = 0;
  *(undefined2 *)(param_1 + 0x7b) = 0;
  if (7 < (ulonglong)param_1[0x79]) {
    operator_delete((void *)param_1[0x76]);
  }
  param_1[0x79] = 7;
  param_1[0x78] = 0;
  *(undefined2 *)(param_1 + 0x76) = 0;
  if (7 < (ulonglong)param_1[0x74]) {
    operator_delete((void *)param_1[0x71]);
  }
  param_1[0x74] = 7;
  param_1[0x73] = 0;
  *(undefined2 *)(param_1 + 0x71) = 0;
  if (7 < (ulonglong)param_1[0x6f]) {
    operator_delete((void *)param_1[0x6c]);
  }
  param_1[0x6f] = 7;
  param_1[0x6e] = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  FUN_18002f970(param_1 + 0x4a);
  FUN_18002f8f0(param_1 + 0x29);
  FUN_18002f8f0(param_1 + 8);
  if (7 < (ulonglong)param_1[5]) {
    operator_delete((void *)param_1[2]);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}



// ===== sub_2FC40  FUN_18002fc40  size=816 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18002fc40(longlong *param_1,short *param_2,short *param_3)

{
  longlong *plVar1;
  short sVar2;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar3;
  codecvt<wchar_t,char,int> *pcVar4;
  undefined8 *puVar5;
  facet *pfVar6;
  short *psVar7;
  ulonglong uVar8;
  wchar_t *pwVar9;
  ulonglong *puVar10;
  short *psVar11;
  undefined1 auStack_d8 [32];
  facet *local_b8;
  facet *local_b0;
  facet *local_a8;
  undefined8 local_a0;
  codecvt<wchar_t,char,int> *local_98;
  wchar_t local_90;
  undefined6 uStack_8e;
  undefined8 local_80;
  ulonglong local_78;
  void *local_68 [3];
  ulonglong local_50;
  ulonglong local_40;
  
  local_a0 = 0xfffffffffffffffe;
  local_40 = DAT_1800b4020 ^ (ulonglong)auStack_d8;
  uVar8 = 0xffffffffffffffff;
  psVar7 = param_2;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    sVar2 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar2 != 0);
  FUN_1800299f0((ulonglong *)(param_1 + 2),param_2,~uVar8 - 1);
  FUN_180031890((longlong)param_1,(ulonglong *)local_68,'\0');
  if (((char)param_1[7] != '\0') && (param_1[0x1c] == 0)) {
    if (param_3 == (short *)0x0) {
      psVar7 = (short *)FUN_18002eec0();
    }
    else {
      psVar7 = param_3;
    }
    local_78 = 7;
    local_80 = 0;
    local_90 = L'\0';
    uVar8 = 0xffffffffffffffff;
    psVar11 = psVar7;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      sVar2 = *psVar11;
      psVar11 = psVar11 + 1;
    } while (sVar2 != 0);
    FUN_1800299f0((ulonglong *)&local_90,psVar7,~uVar8 - 1);
    FUN_180028560((ulonglong *)&local_90,L"devel/",6);
    pwVar9 = &local_90;
    if (7 < local_78) {
      pwVar9 = (wchar_t *)CONCAT62(uStack_8e,local_90);
    }
    FUN_18007f350(pwVar9);
    FUN_1800297c0((undefined8 *)&local_90,local_68,0,0xffffffffffffffff);
    pwVar9 = &local_90;
    if (7 < local_78) {
      pwVar9 = (wchar_t *)CONCAT62(uStack_8e,local_90);
    }
    plVar1 = param_1 + 8;
    pbVar3 = FUN_180033af0((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 9),
                           pwVar9,2);
    if (pbVar3 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 ((longlong)*(int *)(*plVar1 + 4) + (longlong)plVar1),2,false);
    }
    else {
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::clear
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 ((longlong)*(int *)(*plVar1 + 4) + (longlong)plVar1),0,false);
    }
    pcVar4 = operator_new(0x18);
    local_98 = pcVar4;
    if (pcVar4 == (codecvt<wchar_t,char,int> *)0x0) {
      pcVar4 = (codecvt<wchar_t,char,int> *)0x0;
    }
    else {
      std::codecvt<wchar_t,char,int>::codecvt<wchar_t,char,int>(pcVar4,0);
      *(undefined ***)pcVar4 = std::codecvt_utf8<wchar_t,1114111,0>::vftable;
    }
    puVar5 = (undefined8 *)std::locale::empty();
    FUN_1800346c0((longlong *)&local_b8,puVar5,(facet *)pcVar4);
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::imbue
              ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
               ((longlong)*(int *)(*plVar1 + 4) + 0x40 + (longlong)param_1),(locale *)&local_b0);
    if (local_b0 != (facet *)0x0) {
      pfVar6 = std::locale::facet::_Decref(local_b0);
      if (pfVar6 != (facet *)0x0) {
        (*(code *)**(undefined8 **)pfVar6)(pfVar6,1);
      }
    }
    if (local_b8 != (facet *)0x0) {
      pfVar6 = std::locale::facet::_Decref(local_b8);
      if (pfVar6 != (facet *)0x0) {
        (*(code *)**(undefined8 **)pfVar6)(pfVar6,1);
      }
    }
    if (local_a8 != (facet *)0x0) {
      pfVar6 = std::locale::facet::_Decref(local_a8);
      if (pfVar6 != (facet *)0x0) {
        (*(code *)**(undefined8 **)pfVar6)(pfVar6,1);
      }
    }
    pwVar9 = &local_90;
    if (7 < local_78) {
      pwVar9 = (wchar_t *)CONCAT62(uStack_8e,local_90);
    }
    (**(code **)(*param_1 + 0x30))(param_1,L"Open Devel Log : %s => %s \n",param_2,pwVar9);
    if (7 < local_78) {
      operator_delete((void *)CONCAT62(uStack_8e,local_90));
    }
  }
  if (*(char *)((longlong)param_1 + 0x39) != '\0') {
    if (param_3 == (short *)0x0) {
      psVar7 = (short *)FUN_18002eec0();
    }
    else {
      psVar7 = param_3;
    }
    uVar8 = 0xffffffffffffffff;
    psVar11 = psVar7;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      sVar2 = *psVar11;
      psVar11 = psVar11 + 1;
    } while (sVar2 != 0);
    puVar10 = (ulonglong *)(param_1 + 0x85);
    FUN_1800299f0(puVar10,psVar7,~uVar8 - 1);
    FUN_180028560(puVar10,L"battle/",7);
    if (7 < (ulonglong)param_1[0x88]) {
      puVar10 = (ulonglong *)*puVar10;
    }
    FUN_18007f350((short *)puVar10);
  }
  if (*(char *)((longlong)param_1 + 0x3a) != '\0') {
    if (param_3 == (short *)0x0) {
      param_3 = (short *)FUN_18002eec0();
    }
    uVar8 = 0xffffffffffffffff;
    psVar7 = param_3;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      sVar2 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar2 != 0);
    puVar10 = (ulonglong *)(param_1 + 0x8a);
    FUN_1800299f0(puVar10,param_3,~uVar8 - 1);
    FUN_180028560(puVar10,L"qlearn/",7);
    if (7 < (ulonglong)param_1[0x8d]) {
      puVar10 = (ulonglong *)*puVar10;
    }
    FUN_18007f350((short *)puVar10);
  }
  if (7 < local_50) {
    operator_delete(local_68[0]);
  }
  return;
}



// ===== sub_2FF70  FUN_18002ff70  size=93 =====

void FUN_18002ff70(longlong *param_1)

{
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  
  (**(code **)(*param_1 + 0x30))(param_1,L"Close Devel Log %s \n");
  if (param_1[0x1c] != 0) {
    pbVar1 = FUN_180033bf0((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 9));
    if (pbVar1 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 ((longlong)*(int *)(param_1[8] + 4) + (longlong)(param_1 + 8)),2,false);
    }
  }
  return;
}



// ===== sub_30020  FUN_180030020  size=274 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180030020(longlong param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  longlong *plVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_848 [32];
  wchar_t local_828;
  undefined1 local_826 [1022];
  wchar_t local_428 [512];
  ulonglong local_28;
  
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_848;
  if (*(int *)(param_1 + 0x420) < 1) {
    local_828 = L'\0';
    local_res18 = param_3;
    local_res20 = param_4;
    memset(local_826,0,0x3fe);
    vswprintf_s(&local_828,0x200,param_2,(va_list)&local_res18);
    if ((*(char *)(param_1 + 0x38) != '\0') && (*(longlong *)(param_1 + 0xe0) != 0)) {
      pbVar1 = FUN_180034790((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40),
                             L"[V] ");
      pbVar1 = FUN_180034790(pbVar1,&local_828);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(pbVar1,endl_exref);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush
                ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40));
    }
    if (*(char *)(param_1 + 0x3b) != '\0') {
      plVar2 = (longlong *)(param_1 + 0x10);
      if (7 < *(ulonglong *)(param_1 + 0x28)) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_1800198a0(local_428,0x180095e48,plVar2,(va_list)&local_828);
      FUN_18007f680();
      OutputDebugStringW(local_428);
    }
  }
  return;
}



// ===== sub_30140  FUN_180030140  size=274 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180030140(longlong param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  longlong *plVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_848 [32];
  wchar_t local_828;
  undefined1 local_826 [1022];
  wchar_t local_428 [512];
  ulonglong local_28;
  
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_848;
  if (*(int *)(param_1 + 0x420) < 2) {
    local_828 = L'\0';
    local_res18 = param_3;
    local_res20 = param_4;
    memset(local_826,0,0x3fe);
    vswprintf_s(&local_828,0x200,param_2,(va_list)&local_res18);
    if ((*(char *)(param_1 + 0x38) != '\0') && (*(longlong *)(param_1 + 0xe0) != 0)) {
      pbVar1 = FUN_180034790((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40),
                             L"[D] ");
      pbVar1 = FUN_180034790(pbVar1,&local_828);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(pbVar1,endl_exref);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush
                ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40));
    }
    if (*(char *)(param_1 + 0x3b) != '\0') {
      plVar2 = (longlong *)(param_1 + 0x10);
      if (7 < *(ulonglong *)(param_1 + 0x28)) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_1800198a0(local_428,0x180095e78,plVar2,(va_list)&local_828);
      FUN_18007f680();
      OutputDebugStringW(local_428);
    }
  }
  return;
}



// ===== sub_30260  FUN_180030260  size=274 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180030260(longlong param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  longlong *plVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_848 [32];
  wchar_t local_828;
  undefined1 local_826 [1022];
  wchar_t local_428 [512];
  ulonglong local_28;
  
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_848;
  if (*(int *)(param_1 + 0x420) < 3) {
    local_828 = L'\0';
    local_res18 = param_3;
    local_res20 = param_4;
    memset(local_826,0,0x3fe);
    vswprintf_s(&local_828,0x200,param_2,(va_list)&local_res18);
    if ((*(char *)(param_1 + 0x38) != '\0') && (*(longlong *)(param_1 + 0xe0) != 0)) {
      pbVar1 = FUN_180034790((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40),
                             L"[I] ");
      pbVar1 = FUN_180034790(pbVar1,&local_828);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(pbVar1,endl_exref);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush
                ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40));
    }
    if (*(char *)(param_1 + 0x3b) != '\0') {
      plVar2 = (longlong *)(param_1 + 0x10);
      if (7 < *(ulonglong *)(param_1 + 0x28)) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_1800198a0(local_428,0x180095ea8,plVar2,(va_list)&local_828);
      FUN_18007f680();
      OutputDebugStringW(local_428);
    }
  }
  return;
}



// ===== sub_30380  FUN_180030380  size=304 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180030380(longlong param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  longlong *plVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_848 [32];
  wchar_t local_828;
  undefined1 local_826 [1022];
  wchar_t local_428 [512];
  ulonglong local_28;
  
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_848;
  if (*(int *)(param_1 + 0x420) < 4) {
    local_828 = L'\0';
    local_res18 = param_3;
    local_res20 = param_4;
    memset(local_826,0,0x3fe);
    vswprintf_s(&local_828,0x200,param_2,(va_list)&local_res18);
    if ((*(char *)(param_1 + 0x38) != '\0') && (*(longlong *)(param_1 + 0xe0) != 0)) {
      pbVar1 = FUN_180034790((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40),
                             L"[W] ");
      pbVar1 = FUN_180034790(pbVar1,&local_828);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(pbVar1,endl_exref);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush
                ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40));
    }
    if ((*(char *)(param_1 + 0x3b) != '\0') && (FUN_18007f680(), *(char *)(param_1 + 0x3b) != '\0'))
    {
      plVar2 = (longlong *)(param_1 + 0x10);
      if (7 < *(ulonglong *)(param_1 + 0x28)) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_1800198a0(local_428,0x180095ed8,plVar2,(va_list)&local_828);
      FUN_18007f680();
      OutputDebugStringW(local_428);
    }
  }
  return;
}



// ===== sub_304B0  FUN_1800304b0  size=304 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800304b0(longlong param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  longlong *plVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_848 [32];
  wchar_t local_828;
  undefined1 local_826 [1022];
  wchar_t local_428 [512];
  ulonglong local_28;
  
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_848;
  if (*(int *)(param_1 + 0x420) < 5) {
    local_828 = L'\0';
    local_res18 = param_3;
    local_res20 = param_4;
    memset(local_826,0,0x3fe);
    vswprintf_s(&local_828,0x200,param_2,(va_list)&local_res18);
    if ((*(char *)(param_1 + 0x38) != '\0') && (*(longlong *)(param_1 + 0xe0) != 0)) {
      pbVar1 = FUN_180034790((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40),
                             L"[E] ");
      pbVar1 = FUN_180034790(pbVar1,&local_828);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(pbVar1,endl_exref);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush
                ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x40));
    }
    if ((*(char *)(param_1 + 0x3b) != '\0') && (FUN_18007f680(), *(char *)(param_1 + 0x3b) != '\0'))
    {
      plVar2 = (longlong *)(param_1 + 0x10);
      if (7 < *(ulonglong *)(param_1 + 0x28)) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_1800198a0(local_428,0x180095f08,plVar2,(va_list)&local_828);
      FUN_18007f680();
      OutputDebugStringW(local_428);
    }
  }
  return;
}



// ===== sub_305E0  FUN_1800305e0  size=2704 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180030bea) */
/* WARNING: Removing unreachable block (ram,0x0001800306f7) */
/* WARNING: Removing unreachable block (ram,0x000180030777) */
/* WARNING: Removing unreachable block (ram,0x000180030c67) */

void FUN_1800305e0(longlong param_1,short *param_2,short *param_3)

{
  short sVar1;
  short ***pppsVar2;
  short ***pppsVar3;
  bool bVar4;
  ulonglong *puVar5;
  short *psVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  short ****ppppsVar10;
  short ****ppppsVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  short *psVar15;
  uint uVar16;
  int iVar17;
  longlong *plVar18;
  undefined1 auStack_118 [32];
  uint local_f8;
  undefined8 local_f0;
  short ****local_e8 [2];
  short ***local_d8;
  short ***local_d0;
  undefined2 local_c0;
  undefined6 uStack_be;
  undefined8 local_b0;
  ulonglong local_a8;
  undefined2 local_98;
  undefined6 uStack_96;
  undefined8 local_88;
  ulonglong local_80;
  void *local_70 [3];
  ulonglong local_58;
  ulonglong local_48;
  
  local_f0 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_118;
  uVar16 = 0;
  local_f8 = 0;
  if (param_2 != (short *)0x0) {
    uVar12 = 0xffffffffffffffff;
    psVar15 = param_2;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      sVar1 = *psVar15;
      psVar15 = psVar15 + 1;
    } while (sVar1 != 0);
    FUN_1800299f0((ulonglong *)(param_1 + 0x10),param_2,~uVar12 - 1);
  }
  if ((*(char *)(param_1 + 0x39) != '\0') && (*(char *)(param_1 + 0x358) == '\0')) {
    local_d0 = (short ***)0x7;
    local_d8 = (short ***)0x0;
    local_e8[0] = (short ****)((ulonglong)local_e8[0] & 0xffffffffffff0000);
    if (param_3 == (short *)0x0) {
      ppppsVar11 = (short ****)FUN_180031890(param_1,(ulonglong *)local_70,'\x01');
      if (local_e8 != (short *****)ppppsVar11) {
        if ((short ***)0x7 < local_d0) {
          operator_delete(local_e8[0]);
        }
        local_d0 = (short ***)0x7;
        local_d8 = (short ***)0x0;
        local_e8[0] = (short ****)((ulonglong)local_e8[0] & 0xffffffffffff0000);
        if (ppppsVar11[3] < (short ***)0x8) {
          memmove(local_e8,ppppsVar11,((longlong)ppppsVar11[2] + 1U) * 2);
        }
        else {
          local_e8[0] = (short ****)*ppppsVar11;
          *ppppsVar11 = (short ***)0x0;
        }
        local_d8 = ppppsVar11[2];
        local_d0 = ppppsVar11[3];
        ppppsVar11[3] = (short ***)0x7;
        ppppsVar11[2] = (short ***)0x0;
        *(undefined2 *)ppppsVar11 = 0;
      }
      if (7 < local_58) {
        operator_delete(local_70[0]);
      }
      *(undefined1 *)(param_1 + 0x358) = 1;
      plVar9 = FUN_180034980((longlong *)local_70,(undefined8 *)(param_1 + 0x428),local_e8);
      FUN_1800284c0((undefined8 *)(param_1 + 0x360),plVar9);
      if (7 < local_58) {
        operator_delete(local_70[0]);
      }
      puVar5 = FUN_180031890(param_1,(ulonglong *)local_70,'\0');
      puVar8 = FUN_180034a40((undefined8 *)&local_c0,(longlong *)(param_1 + 0x428),
                             (longlong *)puVar5);
      FUN_1800284c0((undefined8 *)(param_1 + 0x388),puVar8);
      if (7 < local_a8) {
        operator_delete((void *)CONCAT62(uStack_be,local_c0));
      }
      local_a8 = 7;
      local_b0 = 0;
      local_c0 = 0;
    }
    else {
      puVar5 = FUN_18007e9f0((ulonglong *)&local_c0,param_3);
      if (7 < puVar5[3]) {
        puVar5 = (ulonglong *)*puVar5;
      }
      FUN_18007f350((short *)puVar5);
      if (7 < local_a8) {
        operator_delete((void *)CONCAT62(uStack_be,local_c0));
      }
      uVar12 = 0xffffffffffffffff;
      psVar15 = param_3;
      do {
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        sVar1 = *psVar15;
        psVar15 = psVar15 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0((ulonglong *)local_e8,param_3,~uVar12 - 1);
      bVar4 = FUN_18007e6b0(param_3);
      pppsVar3 = local_d0;
      pppsVar2 = local_d8;
      ppppsVar11 = local_e8[0];
      if (bVar4) {
        if (local_d8 != (short ***)0x0) {
          ppppsVar10 = (short ****)local_e8;
          if ((short ***)0x7 < local_d0) {
            ppppsVar10 = local_e8[0];
          }
          psVar15 = (short *)((longlong)ppppsVar10 + ((longlong)local_d8 - 1U) * 2);
          while( true ) {
            lVar13 = 1;
            psVar6 = &DAT_18009389c;
            do {
              if (*psVar6 == *psVar15) {
                ppppsVar10 = (short ****)local_e8;
                if ((short ***)0x7 < pppsVar3) {
                  ppppsVar10 = ppppsVar11;
                }
                iVar14 = (int)((longlong)psVar15 - (longlong)ppppsVar10 >> 1);
                goto LAB_18003076c;
              }
              psVar6 = psVar6 + 1;
              lVar13 = lVar13 + -1;
            } while (lVar13 != 0);
            psVar6 = (short *)FUN_180028a80(local_e8);
            if (psVar15 == psVar6) break;
            psVar15 = psVar15 + -1;
          }
        }
        iVar14 = -1;
LAB_18003076c:
        if (pppsVar2 != (short ***)0x0) {
          ppppsVar10 = (short ****)local_e8;
          if ((short ***)0x7 < pppsVar3) {
            ppppsVar10 = ppppsVar11;
          }
          psVar15 = (short *)((longlong)ppppsVar10 + ((longlong)pppsVar2 - 1U) * 2);
          while( true ) {
            lVar13 = 1;
            psVar6 = &DAT_180095f24;
            do {
              if (*psVar6 == *psVar15) {
                ppppsVar10 = (short ****)local_e8;
                if ((short ***)0x7 < pppsVar3) {
                  ppppsVar10 = ppppsVar11;
                }
                iVar17 = (int)((longlong)psVar15 - (longlong)ppppsVar10 >> 1);
                goto LAB_1800307ec;
              }
              psVar6 = psVar6 + 1;
              lVar13 = lVar13 + -1;
            } while (lVar13 != 0);
            psVar6 = (short *)FUN_180028a80(local_e8);
            if (psVar15 == psVar6) break;
            psVar15 = psVar15 + -1;
          }
        }
        iVar17 = -1;
LAB_1800307ec:
        if (iVar14 < iVar17) {
          iVar14 = iVar17;
        }
        if (iVar14 < (int)local_d8 + -1) {
          local_a8 = 7;
          local_b0 = 0;
          local_c0 = 0;
          FUN_1800299f0((ulonglong *)&local_c0,&DAT_180095f24,1);
          puVar8 = (undefined8 *)&local_c0;
          uVar16 = 1;
        }
        else {
          local_80 = 7;
          local_88 = 0;
          local_98 = 0;
          FUN_1800299f0((ulonglong *)&local_98,&DAT_1800938a0,0);
          puVar8 = (undefined8 *)&local_98;
          uVar16 = 2;
        }
        local_f8 = uVar16;
        FUN_1800297c0(local_e8,puVar8,0,0xffffffffffffffff);
        if ((uVar16 & 2) != 0) {
          uVar16 = uVar16 & 0xfffffffd;
          local_f8 = uVar16;
          if (7 < local_80) {
            operator_delete((void *)CONCAT62(uStack_96,local_98));
          }
          local_80 = 7;
          local_88 = 0;
          local_98 = 0;
        }
        if (((uVar16 & 1) != 0) && (uVar16 = uVar16 & 0xfffffffe, local_f8 = uVar16, 7 < local_a8))
        {
          operator_delete((void *)CONCAT62(uStack_be,local_c0));
        }
        puVar5 = FUN_180031890(param_1,(ulonglong *)&local_c0,'\x01');
        FUN_1800297c0(local_e8,puVar5,0,0xffffffffffffffff);
        if (7 < local_a8) {
          operator_delete((void *)CONCAT62(uStack_be,local_c0));
        }
      }
      *(undefined1 *)(param_1 + 0x358) = 1;
      FUN_1800286c0((undefined8 *)(param_1 + 0x360),local_e8,0,0xffffffffffffffff);
      puVar5 = FUN_180031890(param_1,(ulonglong *)local_70,'\0');
      ppppsVar11 = (short ****)local_e8;
      if ((short ***)0x7 < local_d0) {
        ppppsVar11 = local_e8[0];
      }
      puVar7 = FUN_18007e9f0((ulonglong *)&local_98,(short *)ppppsVar11);
      puVar8 = FUN_18002b010((undefined8 *)&local_c0,(longlong *)puVar7,(longlong *)puVar5);
      FUN_1800284c0((undefined8 *)(param_1 + 0x388),puVar8);
      if (7 < local_a8) {
        operator_delete((void *)CONCAT62(uStack_be,local_c0));
      }
      local_a8 = 7;
      local_b0 = 0;
      local_c0 = 0;
      if (7 < local_80) {
        operator_delete((void *)CONCAT62(uStack_96,local_98));
      }
      local_80 = 7;
      local_88 = 0;
      local_98 = 0;
    }
    if (7 < local_58) {
      operator_delete(local_70[0]);
    }
    if ((short ***)0x7 < local_d0) {
      operator_delete(local_e8[0]);
    }
  }
  if ((*(char *)(param_1 + 0x3a) != '\0') && (*(char *)(param_1 + 0x359) == '\0')) {
    if ((*(int *)(param_1 + 0x4a0) == 0) || (DAT_1800b7fe4 < *(int *)(param_1 + 0x4a0))) {
      local_d0 = (short ***)0x7;
      local_d8 = (short ***)0x0;
      local_e8[0] = (short ****)((ulonglong)local_e8[0] & 0xffffffffffff0000);
      if (param_3 == (short *)0x0) {
        ppppsVar11 = (short ****)FUN_180031890(param_1,(ulonglong *)local_70,'\x01');
        if (local_e8 != (short *****)ppppsVar11) {
          if ((short ***)0x7 < local_d0) {
            operator_delete(local_e8[0]);
          }
          local_d0 = (short ***)0x7;
          local_d8 = (short ***)0x0;
          local_e8[0] = (short ****)((ulonglong)local_e8[0] & 0xffffffffffff0000);
          if (ppppsVar11[3] < (short ***)0x8) {
            memmove(local_e8,ppppsVar11,((longlong)ppppsVar11[2] + 1U) * 2);
          }
          else {
            local_e8[0] = (short ****)*ppppsVar11;
            *ppppsVar11 = (short ***)0x0;
          }
          local_d8 = ppppsVar11[2];
          local_d0 = ppppsVar11[3];
          ppppsVar11[3] = (short ***)0x7;
          ppppsVar11[2] = (short ***)0x0;
          *(undefined2 *)ppppsVar11 = 0;
        }
        if (7 < local_58) {
          operator_delete(local_70[0]);
        }
        *(undefined1 *)(param_1 + 0x359) = 1;
        *(undefined1 *)(param_1 + 0x4a4) = 1;
        DAT_1800b7fe4 = DAT_1800b7fe4 + 1;
        plVar9 = FUN_180034980((longlong *)local_70,(undefined8 *)(param_1 + 0x450),local_e8);
        FUN_1800284c0((undefined8 *)(param_1 + 0x3b0),plVar9);
        if (7 < local_58) {
          operator_delete(local_70[0]);
        }
        puVar5 = FUN_180031890(param_1,(ulonglong *)local_70,'\0');
        puVar8 = FUN_180034a40((undefined8 *)&local_c0,(longlong *)(param_1 + 0x450),
                               (longlong *)puVar5);
        FUN_1800284c0((undefined8 *)(param_1 + 0x3d8),puVar8);
        if (7 < local_a8) {
          operator_delete((void *)CONCAT62(uStack_be,local_c0));
        }
        local_a8 = 7;
        local_b0 = 0;
        local_c0 = 0;
      }
      else {
        puVar5 = FUN_18007e9f0((ulonglong *)local_70,param_3);
        if (7 < puVar5[3]) {
          puVar5 = (ulonglong *)*puVar5;
        }
        FUN_18007f350((short *)puVar5);
        if (7 < local_58) {
          operator_delete(local_70[0]);
        }
        uVar12 = 0xffffffffffffffff;
        psVar15 = param_3;
        do {
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          sVar1 = *psVar15;
          psVar15 = psVar15 + 1;
        } while (sVar1 != 0);
        FUN_1800299f0((ulonglong *)local_e8,param_3,~uVar12 - 1);
        bVar4 = FUN_18007e6b0(param_3);
        pppsVar3 = local_d0;
        pppsVar2 = local_d8;
        ppppsVar11 = local_e8[0];
        if (bVar4) {
          if (local_d8 != (short ***)0x0) {
            ppppsVar10 = (short ****)local_e8;
            if ((short ***)0x7 < local_d0) {
              ppppsVar10 = local_e8[0];
            }
            psVar15 = (short *)((longlong)ppppsVar10 + ((longlong)local_d8 - 1U) * 2);
            while( true ) {
              lVar13 = 1;
              psVar6 = &DAT_18009389c;
              do {
                if (*psVar6 == *psVar15) {
                  ppppsVar10 = (short ****)local_e8;
                  if ((short ***)0x7 < pppsVar3) {
                    ppppsVar10 = ppppsVar11;
                  }
                  iVar14 = (int)((longlong)psVar15 - (longlong)ppppsVar10 >> 1);
                  goto LAB_180030c5c;
                }
                psVar6 = psVar6 + 1;
                lVar13 = lVar13 + -1;
              } while (lVar13 != 0);
              psVar6 = (short *)FUN_180028a80(local_e8);
              if (psVar15 == psVar6) break;
              psVar15 = psVar15 + -1;
            }
          }
          iVar14 = -1;
LAB_180030c5c:
          if (pppsVar2 != (short ***)0x0) {
            ppppsVar10 = (short ****)local_e8;
            if ((short ***)0x7 < pppsVar3) {
              ppppsVar10 = ppppsVar11;
            }
            psVar15 = (short *)((longlong)ppppsVar10 + ((longlong)pppsVar2 - 1U) * 2);
            while( true ) {
              lVar13 = 1;
              psVar6 = &DAT_180095f24;
              do {
                if (*psVar6 == *psVar15) {
                  ppppsVar10 = (short ****)local_e8;
                  if ((short ***)0x7 < pppsVar3) {
                    ppppsVar10 = ppppsVar11;
                  }
                  iVar17 = (int)((longlong)psVar15 - (longlong)ppppsVar10 >> 1);
                  goto LAB_180030cdc;
                }
                psVar6 = psVar6 + 1;
                lVar13 = lVar13 + -1;
              } while (lVar13 != 0);
              psVar6 = (short *)FUN_180028a80(local_e8);
              if (psVar15 == psVar6) break;
              psVar15 = psVar15 + -1;
            }
          }
          iVar17 = -1;
LAB_180030cdc:
          if (iVar14 < iVar17) {
            iVar14 = iVar17;
          }
          if (iVar14 < (int)local_d8 + -1) {
            local_a8 = 7;
            local_b0 = 0;
            local_c0 = 0;
            FUN_1800299f0((ulonglong *)&local_c0,&DAT_180095f24,1);
            puVar8 = (undefined8 *)&local_c0;
            uVar16 = uVar16 | 4;
          }
          else {
            local_80 = 7;
            local_88 = 0;
            local_98 = 0;
            FUN_1800299f0((ulonglong *)&local_98,&DAT_1800938a0,0);
            puVar8 = (undefined8 *)&local_98;
            uVar16 = uVar16 | 8;
          }
          local_f8 = uVar16;
          FUN_1800297c0(local_e8,puVar8,0,0xffffffffffffffff);
          if ((uVar16 & 8) != 0) {
            uVar16 = uVar16 & 0xfffffff7;
            local_f8 = uVar16;
            if (7 < local_80) {
              operator_delete((void *)CONCAT62(uStack_96,local_98));
            }
            local_80 = 7;
            local_88 = 0;
            local_98 = 0;
          }
          if (((uVar16 & 4) != 0) && (7 < local_a8)) {
            operator_delete((void *)CONCAT62(uStack_be,local_c0));
          }
          puVar5 = FUN_180031890(param_1,(ulonglong *)local_70,'\x01');
          FUN_1800297c0(local_e8,puVar5,0,0xffffffffffffffff);
          if (7 < local_58) {
            operator_delete(local_70[0]);
          }
        }
        *(undefined1 *)(param_1 + 0x359) = 1;
        *(undefined1 *)(param_1 + 0x4a4) = 1;
        FUN_180033340((longlong *)(param_1 + 0x400));
        DAT_1800b7fe4 = DAT_1800b7fe4 + 1;
        FUN_1800286c0((undefined8 *)(param_1 + 0x3b0),local_e8,0,0xffffffffffffffff);
        puVar5 = FUN_180031890(param_1,(ulonglong *)local_70,'\0');
        ppppsVar11 = (short ****)local_e8;
        if ((short ***)0x7 < local_d0) {
          ppppsVar11 = local_e8[0];
        }
        puVar7 = FUN_18007e9f0((ulonglong *)&local_98,(short *)ppppsVar11);
        puVar8 = FUN_18002b010((undefined8 *)&local_c0,(longlong *)puVar7,(longlong *)puVar5);
        FUN_1800284c0((undefined8 *)(param_1 + 0x3d8),puVar8);
        if (7 < local_a8) {
          operator_delete((void *)CONCAT62(uStack_be,local_c0));
        }
        local_a8 = 7;
        local_b0 = 0;
        local_c0 = 0;
        if (7 < local_80) {
          operator_delete((void *)CONCAT62(uStack_96,local_98));
        }
        local_80 = 7;
        local_88 = 0;
        local_98 = 0;
      }
      if (7 < local_58) {
        operator_delete(local_70[0]);
      }
      plVar9 = (longlong *)FUN_18002ee10();
      ppppsVar11 = (short ****)local_e8;
      if ((short ***)0x7 < local_d0) {
        ppppsVar11 = local_e8[0];
      }
      plVar18 = (longlong *)(param_1 + 0x10);
      if (7 < *(ulonglong *)(param_1 + 0x28)) {
        plVar18 = (longlong *)*plVar18;
      }
      (**(code **)(*plVar9 + 0x20))(plVar9,&DAT_180095f28,plVar18,ppppsVar11);
      if ((short ***)0x7 < local_d0) {
        operator_delete(local_e8[0]);
      }
    }
    else {
      plVar9 = (longlong *)FUN_18002ee10();
      (**(code **)(*plVar9 + 0x40))(plVar9,&DAT_180095f60,*(undefined4 *)(param_1 + 0x4a0));
    }
  }
  return;
}


