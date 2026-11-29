// #### module: Thread.cpp   (5 functions) ####

// ===== sub_34A90  FUN_180034a90  size=451 =====

basic_ostream<wchar_t,std::char_traits<wchar_t>_> *
FUN_180034a90(basic_ostream<wchar_t,std::char_traits<wchar_t>_> *param_1,wchar_t *param_2)

{
  ulonglong uVar1;
  bool bVar2;
  ushort uVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = 0;
  uVar1 = *(ulonglong *)(param_2 + 8);
  uVar4 = *(ulonglong *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28);
  if (((longlong)uVar4 < 1) || (uVar4 <= uVar1)) {
    lVar6 = 0;
  }
  else {
    lVar6 = uVar4 - uVar1;
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) + 8)
    )();
  }
  if ((*(int *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10) == 0) &&
     (*(basic_ostream<wchar_t,std::char_traits<wchar_t>_> **)
       (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50) !=
      (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x0)) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush
              (*(basic_ostream<wchar_t,std::char_traits<wchar_t>_> **)
                (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50));
  }
  if (*(int *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10) != 0) {
    iVar5 = 4;
    goto LAB_180034c02;
  }
  if ((*(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x18) & 0x1c0) == 0x40) {
LAB_180034b84:
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      param_2 = *(wchar_t **)param_2;
    }
    uVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputn
                      (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                        (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),param_2,
                       uVar1);
    if (uVar4 == uVar1) goto LAB_180034bb2;
LAB_180034bde:
    iVar5 = 4;
  }
  else {
    for (; lVar6 != 0; lVar6 = lVar6 + -1) {
      uVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                        (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         *(wchar_t *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58)
                        );
      if (uVar3 == 0xffff) {
        iVar5 = 4;
        break;
      }
    }
    if (iVar5 == 0) goto LAB_180034b84;
LAB_180034bb2:
    for (; lVar6 != 0; lVar6 = lVar6 + -1) {
      uVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                        (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         *(wchar_t *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58)
                        );
      if (uVar3 == 0xffff) goto LAB_180034bde;
    }
  }
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
LAB_180034c02:
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),iVar5,false);
  bVar2 = std::uncaught_exception();
  if (!bVar2) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
}



// ===== sub_34C70  FUN_180034c70  size=256 =====

facet * FUN_180034c70(locale *param_1)

{
  longlong lVar1;
  __uint64 _Var2;
  _Locimp *p_Var3;
  facet *pfVar4;
  _Lockit local_res8 [8];
  facet *local_res10;
  bad_cast local_20 [24];
  
  std::_Lockit::_Lockit(local_res8,0);
  local_res10 = DAT_1800b8158;
  _Var2 = std::locale::id::operator_unsigned___int64((id *)id_exref);
  lVar1 = *(longlong *)param_1;
  if (_Var2 < *(ulonglong *)(lVar1 + 0x18)) {
    pfVar4 = *(facet **)(*(longlong *)(lVar1 + 0x10) + _Var2 * 8);
    if (pfVar4 != (facet *)0x0) goto LAB_180034d53;
  }
  else {
    pfVar4 = (facet *)0x0;
  }
  if (*(char *)(lVar1 + 0x24) == '\0') {
LAB_180034cee:
    if (pfVar4 != (facet *)0x0) goto LAB_180034d53;
  }
  else {
    p_Var3 = std::locale::_Getgloballocale();
    if (_Var2 < *(ulonglong *)(p_Var3 + 0x18)) {
      pfVar4 = *(facet **)(*(longlong *)(p_Var3 + 0x10) + _Var2 * 8);
      goto LAB_180034cee;
    }
  }
  pfVar4 = local_res10;
  if (local_res10 == (facet *)0x0) {
    _Var2 = std::codecvt<wchar_t,char,int>::_Getcat(&local_res10,param_1);
    pfVar4 = local_res10;
    if (_Var2 == 0xffffffffffffffff) {
      std::bad_cast::bad_cast(local_20,"bad cast");
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b1010);
    }
    DAT_1800b8158 = local_res10;
    std::locale::facet::_Incref(local_res10);
    Facet_Register(pfVar4);
  }
LAB_180034d53:
  std::_Lockit::~_Lockit(local_res8);
  return pfVar4;
}



// ===== sub_34D80  FUN_180034d80  size=256 =====

facet * FUN_180034d80(locale *param_1)

{
  longlong lVar1;
  __uint64 _Var2;
  _Locimp *p_Var3;
  facet *pfVar4;
  _Lockit local_res8 [8];
  facet *local_res10;
  bad_cast local_20 [24];
  
  std::_Lockit::_Lockit(local_res8,0);
  local_res10 = DAT_1800b8160;
  _Var2 = std::locale::id::operator_unsigned___int64((id *)id_exref);
  lVar1 = *(longlong *)param_1;
  if (_Var2 < *(ulonglong *)(lVar1 + 0x18)) {
    pfVar4 = *(facet **)(*(longlong *)(lVar1 + 0x10) + _Var2 * 8);
    if (pfVar4 != (facet *)0x0) goto LAB_180034e63;
  }
  else {
    pfVar4 = (facet *)0x0;
  }
  if (*(char *)(lVar1 + 0x24) == '\0') {
LAB_180034dfe:
    if (pfVar4 != (facet *)0x0) goto LAB_180034e63;
  }
  else {
    p_Var3 = std::locale::_Getgloballocale();
    if (_Var2 < *(ulonglong *)(p_Var3 + 0x18)) {
      pfVar4 = *(facet **)(*(longlong *)(p_Var3 + 0x10) + _Var2 * 8);
      goto LAB_180034dfe;
    }
  }
  pfVar4 = local_res10;
  if (local_res10 == (facet *)0x0) {
    _Var2 = std::codecvt<char,char,int>::_Getcat(&local_res10,param_1);
    pfVar4 = local_res10;
    if (_Var2 == 0xffffffffffffffff) {
      std::bad_cast::bad_cast(local_20,"bad cast");
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b1010);
    }
    DAT_1800b8160 = local_res10;
    std::locale::facet::_Incref(local_res10);
    Facet_Register(pfVar4);
  }
LAB_180034e63:
  std::_Lockit::~_Lockit(local_res8);
  return pfVar4;
}



// ===== sub_34EA0  FUN_180034ea0  size=25 =====

void FUN_180034ea0(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x10))(param_1,1);
  }
  return;
}



// ===== sub_34EC0  FUN_180034ec0  size=39 =====

undefined8 * FUN_180034ec0(undefined8 *param_1,byte param_2)

{
  *param_1 = std::tr1::_Ref_count_base::vftable;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}


