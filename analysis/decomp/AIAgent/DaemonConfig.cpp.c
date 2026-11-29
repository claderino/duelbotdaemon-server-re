// #### module: DaemonConfig.cpp   (3 functions) ####

// ===== sub_32350  FUN_180032350  size=224 =====

undefined8 * FUN_180032350(longlong *param_1,undefined8 *param_2,longlong param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  fpos_t local_res8;
  
  if (((*(longlong **)param_1[8] == param_1 + 0x11) && (param_4 == 1)) && (param_1[0x10] == 0)) {
    param_3 = param_3 + -2;
  }
  if ((((param_1[0x13] == 0) || (uVar3 = FUN_180033c80(param_1), (char)uVar3 == '\0')) ||
      (((param_3 != 0 || (param_4 != 1)) &&
       (iVar2 = _fseeki64((FILE *)param_1[0x13],param_3,param_4), iVar2 != 0)))) ||
     (iVar2 = fgetpos((FILE *)param_1[0x13],&local_res8), iVar2 != 0)) {
    uVar3 = *(undefined8 *)_BADOFF_exref;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = uVar3;
    return param_2;
  }
  FUN_180033ee0((longlong)param_1);
  param_2[1] = local_res8;
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x8c);
  *param_2 = 0;
  *(undefined4 *)(param_2 + 2) = uVar1;
  return param_2;
}



// ===== sub_32430  FUN_180032430  size=233 =====

undefined8 * FUN_180032430(longlong *param_1,undefined8 *param_2,longlong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong _Offset;
  longlong local_res8;
  
  local_res8 = param_3[1];
  _Offset = ((longlong)(int)local_res8 - (longlong)(int)local_res8) + *param_3;
  if ((((param_1[0x13] == 0) || (uVar2 = FUN_180033c80(param_1), (char)uVar2 == '\0')) ||
      (iVar1 = fsetpos((FILE *)param_1[0x13],&local_res8), iVar1 != 0)) ||
     (((_Offset != 0 && (iVar1 = _fseeki64((FILE *)param_1[0x13],_Offset,1), iVar1 != 0)) ||
      (iVar1 = fgetpos((FILE *)param_1[0x13],&local_res8), iVar1 != 0)))) {
    uVar2 = *(undefined8 *)_BADOFF_exref;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = uVar2;
    return param_2;
  }
  *(int *)((longlong)param_1 + 0x8c) = (int)param_3[2];
  FUN_180033ee0((longlong)param_1);
  param_2[1] = local_res8;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)((longlong)param_1 + 0x8c);
  *param_2 = 0;
  return param_2;
}



// ===== sub_32520  FUN_180032520  size=142 =====

basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *
FUN_180032520(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1,char *param_2,
             longlong param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(FILE **)(param_1 + 0x98) != (FILE *)0x0) {
    if ((param_2 == (char *)0x0) && (param_3 == 0)) {
      iVar3 = 4;
    }
    else {
      iVar3 = 0;
    }
    iVar3 = setvbuf(*(FILE **)(param_1 + 0x98),param_2,iVar3,param_3 * 2);
    if (iVar3 == 0) {
      uVar1 = *(undefined8 *)(param_1 + 0x98);
      param_1[0x90] = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x1;
      param_1[0x8a] = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x0;
      std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Init(param_1);
      uVar2 = DAT_1800b8154;
      *(undefined8 *)(param_1 + 0x98) = uVar1;
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      *(undefined8 *)(param_1 + 0x80) = 0;
      return param_1;
    }
  }
  return (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0;
}


