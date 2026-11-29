// #### module: Network.cpp   (7 functions) ####

// ===== sub_31070  FUN_180031070  size=772 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180031070(longlong *param_1,char param_2)

{
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  void *_Dst;
  wchar_t *pwVar2;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *this;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar3;
  longlong *plVar4;
  wchar_t *pwVar5;
  wchar_t *_OldFilename;
  wchar_t *pwVar6;
  undefined1 auStack_98 [32];
  longlong *local_78;
  undefined1 local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_48;
  void *local_40 [3];
  ulonglong local_28;
  ulonglong local_18;
  
  local_48 = 0xfffffffffffffffe;
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_98;
  if ((*(char *)((longlong)param_1 + 0x39) != '\0') && ((char)param_1[0x6b] != '\0')) {
    *(undefined1 *)((longlong)param_1 + 0x39) = 0;
    if (param_2 != '\0') {
      pwVar2 = (wchar_t *)(param_1 + 0x6c);
      if (7 < (ulonglong)param_1[0x6f]) {
        pwVar2 = *(wchar_t **)pwVar2;
      }
      pbVar1 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x29);
      FUN_1800315c0(pwVar2,(longlong *)pbVar1);
      local_78 = param_1 + 0x91;
      pwVar2 = (wchar_t *)
               (*(code *)**(undefined8 **)param_1[0x93])
                         ((undefined8 *)param_1[0x93],local_40,0,param_1 + 0x8f);
      this = FUN_180034a90(pbVar1,pwVar2);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(this,endl_exref);
      if (7 < local_28) {
        operator_delete(local_40[0]);
      }
      pbVar3 = FUN_180033bf0((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x2a)
                            );
      if (pbVar3 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
        std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
                  ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                   (pbVar1 + *(int *)(*(longlong *)pbVar1 + 4)),2,false);
      }
    }
    *(undefined1 *)(param_1 + 0x6b) = 0;
    pwVar2 = (wchar_t *)(param_1 + 0x71);
    if (7 < (ulonglong)param_1[0x74]) {
      pwVar2 = *(wchar_t **)pwVar2;
    }
    pwVar5 = (wchar_t *)(param_1 + 0x6c);
    if (7 < (ulonglong)param_1[0x6f]) {
      pwVar5 = *(wchar_t **)pwVar5;
    }
    _wrename(pwVar5,pwVar2);
    *(undefined1 *)((longlong)param_1 + 0x39) = 1;
  }
  if ((*(char *)((longlong)param_1 + 0x3a) != '\0') &&
     (*(char *)((longlong)param_1 + 0x359) != '\0')) {
    *(undefined1 *)((longlong)param_1 + 0x3a) = 0;
    if (param_2 != '\0') {
      local_78 = param_1 + 0x91;
      local_70 = 0;
      plVar4 = (longlong *)
               (**(code **)(*(longlong *)param_1[0x93] + 8))
                         ((longlong *)param_1[0x93],&local_68,0,param_1 + 0x8f);
      FUN_18007fc40((longlong *)local_40,param_1 + 0x95,plVar4);
      if (local_68 != (void *)0x0) {
        operator_delete(local_68);
      }
      local_68 = (void *)0x0;
      local_60 = 0;
      local_58 = 0;
      (**(code **)(*param_1 + 0x58))(param_1,0,0);
      if (param_1[0x80] != param_1[0x81]) {
        pwVar2 = (wchar_t *)(param_1 + 0x76);
        if (7 < (ulonglong)param_1[0x79]) {
          pwVar2 = *(wchar_t **)pwVar2;
        }
        FUN_180031700(pwVar2,param_1 + 0x4a);
        FUN_180031770((basic_ostream<char,std::char_traits<char>_> *)(param_1 + 0x4a),param_1[0x80],
                      (int)param_1[0x81] - (int)param_1[0x80]);
        FUN_180031850(param_1 + 0x4a);
        _Dst = (void *)param_1[0x80];
        if (_Dst != (void *)param_1[0x81]) {
          memmove(_Dst,(void *)param_1[0x81],0);
          param_1[0x81] = (longlong)_Dst;
        }
      }
      FUN_180033450(param_1 + 0x95);
      if (local_40[0] != (void *)0x0) {
        operator_delete(local_40[0]);
      }
    }
    *(undefined1 *)((longlong)param_1 + 0x359) = 0;
    DAT_1800b7fe4 = DAT_1800b7fe4 + -1;
    plVar4 = (longlong *)FUN_18002ee10();
    pwVar2 = (wchar_t *)(param_1 + 0x7b);
    if ((ulonglong)param_1[0x7e] < 8) {
      pwVar5 = pwVar2;
    }
    else {
      pwVar5 = *(wchar_t **)pwVar2;
    }
    _OldFilename = (wchar_t *)(param_1 + 0x76);
    if ((ulonglong)param_1[0x79] < 8) {
      pwVar6 = _OldFilename;
    }
    else {
      pwVar6 = *(wchar_t **)_OldFilename;
    }
    (**(code **)(*plVar4 + 0x30))(plVar4,&DAT_180095fc0,pwVar6,pwVar5);
    if (7 < (ulonglong)param_1[0x7e]) {
      pwVar2 = *(wchar_t **)pwVar2;
    }
    if (7 < (ulonglong)param_1[0x79]) {
      _OldFilename = *(wchar_t **)_OldFilename;
    }
    _wrename(_OldFilename,pwVar2);
    *(undefined1 *)((longlong)param_1 + 0x3a) = 1;
  }
  return;
}



// ===== sub_31380  FUN_180031380  size=568 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180031380(longlong param_1,undefined4 param_2)

{
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *this;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar2;
  longlong *plVar3;
  wchar_t *pwVar4;
  void *_Dst;
  basic_ostream<char,std::char_traits<char>_> *pbVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_a8 [32];
  longlong local_88;
  undefined1 local_80;
  void *local_78;
  int local_70;
  undefined8 local_58;
  void *local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_28;
  
  local_58 = 0xfffffffffffffffe;
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_a8;
  if ((*(char *)(param_1 + 0x39) != '\0') && (*(char *)(param_1 + 0x358) != '\0')) {
    pwVar4 = (wchar_t *)(param_1 + 0x360);
    if (7 < *(ulonglong *)(param_1 + 0x378)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    pbVar1 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x148);
    FUN_1800315c0(pwVar4,(longlong *)pbVar1);
    local_88 = param_1 + 0x488;
    pwVar4 = (wchar_t *)
             (**(code **)**(undefined8 **)(param_1 + 0x498))
                       (*(undefined8 **)(param_1 + 0x498),&local_50,param_2,param_1 + 0x478);
    this = FUN_180034a90(pbVar1,pwVar4);
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(this,endl_exref);
    if (7 < local_38) {
      operator_delete(local_50);
    }
    pbVar2 = FUN_180033bf0((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x150))
    ;
    if (pbVar2 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
      std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
                ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                 (pbVar1 + *(int *)(*(longlong *)pbVar1 + 4)),2,false);
    }
  }
  if ((*(char *)(param_1 + 0x3a) != '\0') && (*(char *)(param_1 + 0x359) != '\0')) {
    local_88 = param_1 + 0x488;
    local_80 = *(undefined1 *)(param_1 + 0x4a4);
    plVar3 = (longlong *)
             (**(code **)(**(longlong **)(param_1 + 0x498) + 8))
                       (*(longlong **)(param_1 + 0x498),&local_50,param_2,param_1 + 0x478);
    FUN_18007fc40((longlong *)&local_78,(longlong *)(param_1 + 0x4a8),plVar3);
    if (local_50 != (void *)0x0) {
      operator_delete(local_50);
    }
    local_50 = (void *)0x0;
    local_48 = 0;
    local_40 = 0;
    *(undefined1 *)(param_1 + 0x4a4) = 0;
    plVar3 = (longlong *)(param_1 + 0x400);
    iVar6 = *(int *)(param_1 + 0x408) - *(int *)plVar3;
    uVar7 = local_70 - (int)local_78 & 0xfffffffc;
    if ((int)uVar7 < 0xffff - iVar6) {
      FUN_1800333d0(plVar3,(longlong)(int)(uVar7 + iVar6));
      _Dst = (void *)((longlong)iVar6 + *plVar3);
    }
    else {
      pwVar4 = (wchar_t *)(param_1 + 0x3b0);
      if (7 < *(ulonglong *)(param_1 + 0x3c8)) {
        pwVar4 = *(wchar_t **)pwVar4;
      }
      pbVar5 = (basic_ostream<char,std::char_traits<char>_> *)(param_1 + 0x250);
      FUN_180031700(pwVar4,(longlong *)pbVar5);
      FUN_180031770(pbVar5,*plVar3,iVar6);
      FUN_180031850((longlong *)pbVar5);
      FUN_1800333d0(plVar3,(longlong)(int)uVar7);
      _Dst = (void *)*plVar3;
    }
    memcpy(_Dst,local_78,(longlong)(int)uVar7);
    if (local_78 != (void *)0x0) {
      operator_delete(local_78);
    }
  }
  return;
}



// ===== sub_315C0  FUN_1800315c0  size=310 =====

bool FUN_1800315c0(wchar_t *param_1,longlong *param_2)

{
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar1;
  codecvt<wchar_t,char,int> *this;
  undefined8 *puVar2;
  facet *pfVar3;
  facet *local_res10;
  facet *local_res18;
  facet *local_res20;
  
  pbVar1 = FUN_180033af0((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_2 + 1),
                         param_1,10);
  if (pbVar1 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
              ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
               ((longlong)*(int *)(*param_2 + 4) + (longlong)param_2),2,false);
  }
  else {
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::clear
              ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
               ((longlong)*(int *)(*param_2 + 4) + (longlong)param_2),0,false);
  }
  this = operator_new(0x18);
  if (this == (codecvt<wchar_t,char,int> *)0x0) {
    this = (codecvt<wchar_t,char,int> *)0x0;
  }
  else {
    std::codecvt<wchar_t,char,int>::codecvt<wchar_t,char,int>(this,0);
    *(undefined ***)this = std::codecvt_utf8<wchar_t,1114111,0>::vftable;
  }
  puVar2 = (undefined8 *)std::locale::empty();
  FUN_1800346c0((longlong *)&local_res18,puVar2,(facet *)this);
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::imbue
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             ((longlong)*(int *)(*param_2 + 4) + (longlong)param_2),(locale *)&local_res10);
  if (local_res10 != (facet *)0x0) {
    pfVar3 = std::locale::facet::_Decref(local_res10);
    if (pfVar3 != (facet *)0x0) {
      (*(code *)**(undefined8 **)pfVar3)(pfVar3,1);
    }
  }
  if (local_res18 != (facet *)0x0) {
    pfVar3 = std::locale::facet::_Decref(local_res18);
    if (pfVar3 != (facet *)0x0) {
      (*(code *)**(undefined8 **)pfVar3)(pfVar3,1);
    }
  }
  if (local_res20 != (facet *)0x0) {
    pfVar3 = std::locale::facet::_Decref(local_res20);
    if (pfVar3 != (facet *)0x0) {
      (*(code *)**(undefined8 **)pfVar3)(pfVar3,1);
    }
  }
  return param_2[0x14] != 0;
}



// ===== sub_31700  FUN_180031700  size=102 =====

bool FUN_180031700(wchar_t *param_1,longlong *param_2)

{
  basic_streambuf<char,std::char_traits<char>_> *pbVar1;
  
  pbVar1 = FUN_180033f80((basic_streambuf<char,std::char_traits<char>_> *)(param_2 + 1),param_1,0x2a
                        );
  if (pbVar1 == (basic_streambuf<char,std::char_traits<char>_> *)0x0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(*param_2 + 4) + (longlong)param_2),2,false);
    return param_2[0x14] != 0;
  }
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(*param_2 + 4) + (longlong)param_2),0,false);
  return param_2[0x14] != 0;
}



// ===== sub_31770  FUN_180031770  size=215 =====

void FUN_180031770(basic_ostream<char,std::char_traits<char>_> *param_1,longlong param_2,
                  undefined4 param_3)

{
  char *_Dst;
  ulonglong uVar1;
  uint uVar2;
  undefined2 local_res18 [8];
  longlong local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  uint local_5c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar2 = 0x100fe;
  _Dst = operator_new(0x100fe);
  memset(_Dst,0,0x100fe);
  local_60 = 0x100fe;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_78 = param_2;
  local_70 = param_3;
  local_68 = _Dst;
  uVar1 = FUN_180015940((longlong)&local_78);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_180015ca0(&local_78);
    if ((int)uVar1 == 1) {
      uVar2 = local_5c;
    }
    FUN_180016560((longlong)&local_78);
  }
  local_res18[0] = (undefined2)uVar2;
  std::basic_ostream<char,std::char_traits<char>_>::write(param_1,(char *)local_res18,2);
  std::basic_ostream<char,std::char_traits<char>_>::write(param_1,_Dst,(ulonglong)uVar2);
  operator_delete(_Dst);
  return;
}



// ===== sub_31850  FUN_180031850  size=64 =====

bool FUN_180031850(longlong *param_1)

{
  basic_streambuf<char,std::char_traits<char>_> *pbVar1;
  
  pbVar1 = FUN_1800340a0((basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 1));
  if (pbVar1 == (basic_streambuf<char,std::char_traits<char>_> *)0x0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),2,false);
  }
  return param_1[0x14] == 0;
}



// ===== sub_31890  FUN_180031890  size=317 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong * FUN_180031890(longlong param_1,ulonglong *param_2,char param_3)

{
  wchar_t wVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  undefined1 auStack_4a8 [32];
  int local_488;
  int local_480;
  int local_478;
  int local_470;
  undefined8 *local_468;
  wchar_t *local_460;
  ulonglong local_458;
  tm local_450;
  wchar_t local_428;
  undefined1 local_426 [1022];
  ulonglong local_28;
  
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_4a8;
  local_458 = local_458 & 0xffffffff00000000;
  local_458 = _time64((__time64_t *)0x0);
  _localtime64_s(&local_450,(__time64_t *)&local_458);
  local_428 = L'\0';
  memset(local_426,0,0x3fe);
  local_468 = (undefined8 *)(param_1 + 0x10);
  if (7 < *(ulonglong *)(param_1 + 0x28)) {
    local_468 = (undefined8 *)*local_468;
  }
  local_460 = L".log";
  if (param_3 != '\0') {
    local_460 = L".tmp";
  }
  local_470 = local_450.tm_sec;
  local_478 = local_450.tm_min;
  local_480 = local_450.tm_hour;
  local_488 = local_450.tm_mday;
  FUN_18002b280(&local_428,L"[%04d%02d%02d.%02d%02d%02d]%s%s",(ulonglong)(local_450.tm_year + 0x76c)
                ,(ulonglong)(local_450.tm_mon + 1));
  uVar2 = 0xffffffffffffffff;
  param_2[3] = 7;
  param_2[2] = 0;
  *(undefined2 *)param_2 = 0;
  pwVar3 = &local_428;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  FUN_1800299f0(param_2,&local_428,~uVar2 - 1);
  return param_2;
}


