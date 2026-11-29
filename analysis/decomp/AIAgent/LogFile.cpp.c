// #### module: LogFile.cpp   (21 functions) ####

// ===== sub_338A0  FUN_1800338a0  size=190 =====

ulonglong FUN_1800338a0(longlong *param_1,undefined4 *param_2,longlong param_3,longlong param_4,
                       ulonglong param_5)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 local_res10 [2];
  longlong local_28;
  longlong local_20;
  
  uVar1 = param_5;
  local_res10[0] = *param_2;
  uVar3 = 0;
  if (param_5 != 0) {
    do {
      if (param_3 == param_4) break;
      iVar2 = (**(code **)(*param_1 + 0x20))
                        (param_1,local_res10,param_3,param_4,&local_20,&param_5,
                         (longlong)&param_5 + 2,&local_28);
      if (iVar2 != 0) {
        if (iVar2 == 3) {
          return param_4 + (uVar3 - param_3);
        }
        break;
      }
      if (local_28 == (longlong)&param_5 + 2) {
        uVar3 = uVar3 + 1;
      }
      param_3 = local_20;
    } while (uVar3 < uVar1);
  }
  return uVar3 & 0xffffffff;
}



// ===== sub_33960  FUN_180033960  size=55 =====

longlong * FUN_180033960(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + -0xa8);
  FUN_18002f8f0(plVar1);
  if ((param_2 & 1) != 0) {
    operator_delete(plVar1);
  }
  return plVar1;
}



// ===== sub_339A0  FUN_1800339a0  size=48 =====

basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *
FUN_1800339a0(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1,uint param_2)

{
  FUN_180031a60(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_339D0  FUN_1800339d0  size=55 =====

longlong * FUN_1800339d0(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + -0xa8);
  FUN_18002f970(plVar1);
  if ((param_2 & 1) != 0) {
    operator_delete(plVar1);
  }
  return plVar1;
}



// ===== sub_33A10  FUN_180033a10  size=48 =====

basic_streambuf<char,std::char_traits<char>_> *
FUN_180033a10(basic_streambuf<char,std::char_traits<char>_> *param_1,uint param_2)

{
  FUN_180032700(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_33A40  FUN_180033a40  size=59 =====

codecvt<wchar_t,char,int> * FUN_180033a40(codecvt<wchar_t,char,int> *param_1,uint param_2)

{
  *(undefined ***)param_1 = std::codecvt_utf8<wchar_t,1114111,0>::vftable;
  std::codecvt<wchar_t,char,int>::~codecvt<wchar_t,char,int>(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_33A80  FUN_180033a80  size=100 =====

basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *
FUN_180033a80(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1)

{
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_>(param_1);
  *(undefined ***)param_1 = std::basic_filebuf<wchar_t,std::char_traits<wchar_t>_>::vftable;
  param_1[0x90] = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x0;
  param_1[0x8a] = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x0;
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Init(param_1);
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x8c) = DAT_1800b8154;
  *(undefined8 *)(param_1 + 0x80) = 0;
  return param_1;
}



// ===== sub_33AF0  FUN_180033af0  size=247 =====

basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *
FUN_180033af0(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1,wchar_t *param_2,
             int param_3)

{
  bool bVar1;
  _iobuf *p_Var2;
  locale *plVar3;
  facet *pfVar4;
  facet *local_res8;
  
  if ((*(longlong *)(param_1 + 0x98) != 0) ||
     (p_Var2 = std::_Fiopen(param_2,param_3,0x40), p_Var2 == (_iobuf *)0x0)) {
    return (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0;
  }
  param_1[0x90] = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x1;
  param_1[0x8a] = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x0;
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Init(param_1);
  *(_iobuf **)(param_1 + 0x98) = p_Var2;
  *(undefined4 *)(param_1 + 0x8c) = DAT_1800b8154;
  *(undefined8 *)(param_1 + 0x80) = 0;
  plVar3 = (locale *)std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::getloc(param_1);
  pfVar4 = FUN_180034c70(plVar3);
  bVar1 = std::codecvt_base::always_noconv((codecvt_base *)pfVar4);
  if (bVar1) {
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  else {
    *(facet **)(param_1 + 0x80) = pfVar4;
    std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Init(param_1);
  }
  if ((local_res8 != (facet *)0x0) &&
     (pfVar4 = std::locale::facet::_Decref(local_res8), pfVar4 != (facet *)0x0)) {
    (*(code *)**(undefined8 **)pfVar4)(pfVar4,1);
  }
  return param_1;
}



// ===== sub_33BF0  FUN_180033bf0  size=137 =====

basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *
FUN_180033bf0(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar4;
  
  if (*(longlong *)(param_1 + 0x98) == 0) {
    pbVar4 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0;
  }
  else {
    uVar3 = FUN_180033c80((longlong *)param_1);
    pbVar4 = param_1;
    if ((char)uVar3 == '\0') {
      pbVar4 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0;
    }
    iVar2 = fclose(*(FILE **)(param_1 + 0x98));
    if (iVar2 != 0) {
      pbVar4 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0;
    }
  }
  param_1[0x90] = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x0;
  param_1[0x8a] = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x0;
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Init(param_1);
  uVar1 = DAT_1800b8154;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  *(undefined8 *)(param_1 + 0x80) = 0;
  return pbVar4;
}



// ===== sub_33C80  FUN_180033c80  size=606 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180033d03) */

undefined8 FUN_180033c80(longlong *param_1)

{
  code *pcVar1;
  int iVar2;
  char ******ppppppcVar3;
  char ******extraout_RAX;
  undefined8 uVar4;
  char ******extraout_RAX_00;
  char ******extraout_RAX_01;
  char ******ppppppcVar5;
  ulonglong uVar6;
  char ******_Count;
  undefined1 auStackY_88 [32];
  char *local_58;
  undefined8 local_50;
  char ******local_48;
  undefined1 local_40;
  ulonglong local_38;
  ulonglong local_30;
  char ******local_20;
  
  local_50 = 0xfffffffffffffffe;
  ppppppcVar3 = (char ******)(DAT_1800b4020 ^ (ulonglong)auStackY_88);
  if ((param_1[0x10] != 0) && (*(char *)((longlong)param_1 + 0x8a) != '\0')) {
    local_20 = ppppppcVar3;
    ppppppcVar3 = (char ******)(**(code **)(*param_1 + 0x18))(param_1,0xffff);
    if ((short)ppppppcVar3 == -1) {
LAB_180033e8c:
      return (ulonglong)ppppppcVar3 & 0xffffffffffffff00;
    }
    local_30 = 0xf;
    local_48 = (char ******)0x0;
    local_38 = 8;
    local_40 = 0;
LAB_180033d20:
    do {
      ppppppcVar3 = (char ******)&local_48;
      if (0xf < local_30) {
        ppppppcVar3 = local_48;
      }
      iVar2 = std::codecvt<wchar_t,char,int>::unshift
                        ((codecvt<wchar_t,char,int> *)param_1[0x10],
                         (int *)((longlong)param_1 + 0x8c),(char *)ppppppcVar3,
                         (char *)((longlong)ppppppcVar3 + local_38),&local_58);
      if (iVar2 != 0) {
        if (iVar2 == 1) goto LAB_180033d6e;
        ppppppcVar3 = (char ******)(ulonglong)(iVar2 - 3U);
        if (iVar2 - 3U != 0) {
LAB_180033e7b:
          if (0xf < local_30) {
            operator_delete(local_48);
            ppppppcVar3 = extraout_RAX;
          }
          goto LAB_180033e8c;
        }
        ppppppcVar3 = (char ******)0x0;
        if (local_30 < 0x10) goto LAB_180033ebb;
        ppppppcVar5 = local_48;
        goto LAB_180033eb5;
      }
      *(undefined1 *)((longlong)param_1 + 0x8a) = 0;
LAB_180033d6e:
      ppppppcVar3 = (char ******)&local_48;
      if (0xf < local_30) {
        ppppppcVar3 = local_48;
      }
      _Count = (char ******)(local_58 + -(longlong)ppppppcVar3);
      if (_Count != (char ******)0x0) {
        ppppppcVar3 = (char ******)&local_48;
        if (0xf < local_30) {
          ppppppcVar3 = local_48;
        }
        ppppppcVar3 = (char ******)fwrite(ppppppcVar3,1,(size_t)_Count,(FILE *)param_1[0x13]);
        if (_Count != ppppppcVar3) goto LAB_180033e7b;
      }
      uVar6 = local_30;
      ppppppcVar5 = local_48;
      if (*(char *)((longlong)param_1 + 0x8a) == '\0') goto LAB_180033eac;
    } while (_Count != (char ******)0x0);
    if (8 < -local_38 - 1) {
      uVar6 = local_38 + 8;
      if (uVar6 == 0xffffffffffffffff) {
        std::_Xlength_error("string too long");
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return uVar4;
      }
      if (local_30 < uVar6) {
        FUN_180001410(&local_48,uVar6,local_38);
        if (uVar6 == 0) goto LAB_180033d20;
      }
      else if (uVar6 == 0) {
        local_38 = 0;
        ppppppcVar3 = (char ******)&local_48;
        if (0xf < local_30) {
          ppppppcVar3 = local_48;
        }
        *(undefined1 *)ppppppcVar3 = 0;
        goto LAB_180033d20;
      }
      ppppppcVar3 = (char ******)&local_48;
      if (0xf < local_30) {
        ppppppcVar3 = local_48;
      }
      *(undefined8 *)((longlong)ppppppcVar3 + local_38) = 0;
      ppppppcVar3 = (char ******)&local_48;
      if (0xf < local_30) {
        ppppppcVar3 = local_48;
      }
      local_38 = uVar6;
      *(undefined1 *)((longlong)ppppppcVar3 + uVar6) = 0;
      goto LAB_180033d20;
    }
    std::_Xlength_error("string too long");
    ppppppcVar3 = extraout_RAX_00;
LAB_180033eac:
    if (0xf < uVar6) {
LAB_180033eb5:
      operator_delete(ppppppcVar5);
      ppppppcVar3 = extraout_RAX_01;
    }
  }
LAB_180033ebb:
  return CONCAT71((int7)((ulonglong)ppppppcVar3 >> 8),1);
}



// ===== sub_33EE0  FUN_180033ee0  size=48 =====

void FUN_180033ee0(longlong param_1)

{
  undefined8 uVar1;
  
  if (**(longlong **)(param_1 + 0x20) == param_1 + 0x88) {
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    **(longlong **)(param_1 + 0x20) = *(longlong *)(param_1 + 0x70);
    **(undefined8 **)(param_1 + 0x40) = uVar1;
    **(undefined4 **)(param_1 + 0x58) = 0;
  }
  return;
}



// ===== sub_33F10  FUN_180033f10  size=100 =====

basic_streambuf<char,std::char_traits<char>_> *
FUN_180033f10(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (param_1);
  *(undefined ***)param_1 = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  param_1[0x90] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  param_1[0x89] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x8c) = DAT_1800b8150;
  *(undefined8 *)(param_1 + 0x80) = 0;
  return param_1;
}



// ===== sub_33F80  FUN_180033f80  size=279 =====

basic_streambuf<char,std::char_traits<char>_> *
FUN_180033f80(basic_streambuf<char,std::char_traits<char>_> *param_1,wchar_t *param_2,int param_3)

{
  bool bVar1;
  _iobuf *p_Var2;
  locale *plVar3;
  facet *pfVar4;
  facet *local_res8;
  
  if ((*(longlong *)(param_1 + 0x98) != 0) ||
     (p_Var2 = std::_Fiopen(param_2,param_3,0x40), p_Var2 == (_iobuf *)0x0)) {
    return (basic_streambuf<char,std::char_traits<char>_> *)0x0;
  }
  param_1[0x90] = (basic_streambuf<char,std::char_traits<char>_>)0x1;
  param_1[0x89] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
  *(char ***)(param_1 + 0x20) = &p_Var2->_base;
  *(char ***)(param_1 + 0x28) = &p_Var2->_base;
  *(_iobuf **)(param_1 + 0x40) = p_Var2;
  *(_iobuf **)(param_1 + 0x48) = p_Var2;
  *(int **)(param_1 + 0x58) = &p_Var2->_cnt;
  *(int **)(param_1 + 0x60) = &p_Var2->_cnt;
  *(_iobuf **)(param_1 + 0x98) = p_Var2;
  *(undefined4 *)(param_1 + 0x8c) = DAT_1800b8150;
  *(undefined8 *)(param_1 + 0x80) = 0;
  plVar3 = (locale *)std::basic_streambuf<char,std::char_traits<char>_>::getloc(param_1);
  pfVar4 = FUN_180034d80(plVar3);
  bVar1 = std::codecvt_base::always_noconv((codecvt_base *)pfVar4);
  if (bVar1) {
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  else {
    *(facet **)(param_1 + 0x80) = pfVar4;
    std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
  }
  if ((local_res8 != (facet *)0x0) &&
     (pfVar4 = std::locale::facet::_Decref(local_res8), pfVar4 != (facet *)0x0)) {
    (*(code *)**(undefined8 **)pfVar4)(pfVar4,1);
  }
  return param_1;
}



// ===== sub_340A0  FUN_1800340a0  size=137 =====

basic_streambuf<char,std::char_traits<char>_> *
FUN_1800340a0(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  basic_streambuf<char,std::char_traits<char>_> *pbVar4;
  
  if (*(longlong *)(param_1 + 0x98) == 0) {
    pbVar4 = (basic_streambuf<char,std::char_traits<char>_> *)0x0;
  }
  else {
    uVar3 = FUN_180034130((longlong *)param_1);
    pbVar4 = param_1;
    if ((char)uVar3 == '\0') {
      pbVar4 = (basic_streambuf<char,std::char_traits<char>_> *)0x0;
    }
    iVar2 = fclose(*(FILE **)(param_1 + 0x98));
    if (iVar2 != 0) {
      pbVar4 = (basic_streambuf<char,std::char_traits<char>_> *)0x0;
    }
  }
  param_1[0x90] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  param_1[0x89] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
  uVar1 = DAT_1800b8150;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  *(undefined8 *)(param_1 + 0x80) = 0;
  return pbVar4;
}



// ===== sub_34130  FUN_180034130  size=606 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800341af) */

undefined8 FUN_180034130(longlong *param_1)

{
  code *pcVar1;
  int iVar2;
  char ******ppppppcVar3;
  char ******extraout_RAX;
  undefined8 uVar4;
  char ******extraout_RAX_00;
  char ******extraout_RAX_01;
  char ******ppppppcVar5;
  ulonglong uVar6;
  char ******_Count;
  undefined1 auStackY_88 [32];
  char *local_58;
  undefined8 local_50;
  char ******local_48;
  undefined1 local_40;
  ulonglong local_38;
  ulonglong local_30;
  char ******local_20;
  
  local_50 = 0xfffffffffffffffe;
  ppppppcVar3 = (char ******)(DAT_1800b4020 ^ (ulonglong)auStackY_88);
  if ((param_1[0x10] != 0) && (*(char *)((longlong)param_1 + 0x89) != '\0')) {
    local_20 = ppppppcVar3;
    ppppppcVar3 = (char ******)(**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    if ((int)ppppppcVar3 == -1) {
LAB_18003433c:
      return (ulonglong)ppppppcVar3 & 0xffffffffffffff00;
    }
    local_30 = 0xf;
    local_48 = (char ******)0x0;
    local_38 = 8;
    local_40 = 0;
LAB_1800341d0:
    do {
      ppppppcVar3 = (char ******)&local_48;
      if (0xf < local_30) {
        ppppppcVar3 = local_48;
      }
      iVar2 = std::codecvt<char,char,int>::unshift
                        ((codecvt<char,char,int> *)param_1[0x10],(int *)((longlong)param_1 + 0x8c),
                         (char *)ppppppcVar3,(char *)((longlong)ppppppcVar3 + local_38),&local_58);
      if (iVar2 != 0) {
        if (iVar2 == 1) goto LAB_18003421e;
        ppppppcVar3 = (char ******)(ulonglong)(iVar2 - 3U);
        if (iVar2 - 3U != 0) {
LAB_18003432b:
          if (0xf < local_30) {
            operator_delete(local_48);
            ppppppcVar3 = extraout_RAX;
          }
          goto LAB_18003433c;
        }
        ppppppcVar3 = (char ******)0x0;
        if (local_30 < 0x10) goto LAB_18003436b;
        ppppppcVar5 = local_48;
        goto LAB_180034365;
      }
      *(undefined1 *)((longlong)param_1 + 0x89) = 0;
LAB_18003421e:
      ppppppcVar3 = (char ******)&local_48;
      if (0xf < local_30) {
        ppppppcVar3 = local_48;
      }
      _Count = (char ******)(local_58 + -(longlong)ppppppcVar3);
      if (_Count != (char ******)0x0) {
        ppppppcVar3 = (char ******)&local_48;
        if (0xf < local_30) {
          ppppppcVar3 = local_48;
        }
        ppppppcVar3 = (char ******)fwrite(ppppppcVar3,1,(size_t)_Count,(FILE *)param_1[0x13]);
        if (_Count != ppppppcVar3) goto LAB_18003432b;
      }
      uVar6 = local_30;
      ppppppcVar5 = local_48;
      if (*(char *)((longlong)param_1 + 0x89) == '\0') goto LAB_18003435c;
    } while (_Count != (char ******)0x0);
    if (8 < -local_38 - 1) {
      uVar6 = local_38 + 8;
      if (uVar6 == 0xffffffffffffffff) {
        std::_Xlength_error("string too long");
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return uVar4;
      }
      if (local_30 < uVar6) {
        FUN_180001410(&local_48,uVar6,local_38);
        if (uVar6 == 0) goto LAB_1800341d0;
      }
      else if (uVar6 == 0) {
        local_38 = 0;
        ppppppcVar3 = (char ******)&local_48;
        if (0xf < local_30) {
          ppppppcVar3 = local_48;
        }
        *(undefined1 *)ppppppcVar3 = 0;
        goto LAB_1800341d0;
      }
      ppppppcVar3 = (char ******)&local_48;
      if (0xf < local_30) {
        ppppppcVar3 = local_48;
      }
      *(undefined8 *)((longlong)ppppppcVar3 + local_38) = 0;
      ppppppcVar3 = (char ******)&local_48;
      if (0xf < local_30) {
        ppppppcVar3 = local_48;
      }
      local_38 = uVar6;
      *(undefined1 *)((longlong)ppppppcVar3 + uVar6) = 0;
      goto LAB_1800341d0;
    }
    std::_Xlength_error("string too long");
    ppppppcVar3 = extraout_RAX_00;
LAB_18003435c:
    if (0xf < uVar6) {
LAB_180034365:
      operator_delete(ppppppcVar5);
      ppppppcVar3 = extraout_RAX_01;
    }
  }
LAB_18003436b:
  return CONCAT71((int7)((ulonglong)ppppppcVar3 >> 8),1);
}



// ===== sub_34390  FUN_180034390  size=44 =====

void FUN_180034390(longlong param_1)

{
  undefined8 uVar1;
  
  if (**(longlong **)(param_1 + 0x20) == param_1 + 0x88) {
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    **(longlong **)(param_1 + 0x20) = *(longlong *)(param_1 + 0x70);
    **(undefined8 **)(param_1 + 0x40) = uVar1;
    **(undefined4 **)(param_1 + 0x58) = 0;
  }
  return;
}



// ===== sub_343C0  FUN_1800343c0  size=518 =====

void FUN_1800343c0(longlong *param_1,undefined1 *param_2,ulonglong param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  code *pcVar3;
  void *pvVar4;
  void *pvVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  size_t sVar9;
  ulonglong uVar10;
  
  if (param_3 != 0) {
    pvVar4 = (void *)param_1[1];
    lVar2 = *param_1;
    if ((lVar2 - (longlong)pvVar4) - 1U < param_3) {
      std::_Xlength_error("vector<T> too long");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar10 = (longlong)pvVar4 + (param_3 - lVar2);
    uVar8 = param_1[2] - lVar2;
    if (uVar8 < uVar10) {
      if (-(uVar8 >> 1) - 1 < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (uVar8 < uVar10) {
        uVar8 = uVar10;
      }
      pvVar4 = FUN_180001550(uVar8);
      lVar2 = *param_1;
      puVar7 = (undefined1 *)(((longlong)param_2 - lVar2) + (longlong)pvVar4);
      for (uVar10 = param_3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar7 = *param_4;
        puVar7 = puVar7 + 1;
      }
      memmove(pvVar4,(void *)*param_1,(longlong)param_2 - *param_1);
      memmove((void *)((longlong)pvVar4 + param_3 + ((longlong)param_2 - lVar2)),param_2,
              param_1[1] - (longlong)param_2);
      pvVar5 = (void *)*param_1;
      lVar2 = param_1[1];
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      param_1[2] = (longlong)pvVar4 + uVar8;
      param_1[1] = (longlong)pvVar4 + param_3 + (lVar2 - (longlong)pvVar5);
      *param_1 = (longlong)pvVar4;
    }
    else if ((ulonglong)((longlong)pvVar4 - (longlong)param_2) < param_3) {
      uVar1 = *param_4;
      memmove(param_2 + param_3,param_2,(longlong)pvVar4 - (longlong)param_2);
      puVar7 = (undefined1 *)param_1[1];
      for (puVar6 = param_2 + (param_3 - (longlong)puVar7); puVar6 != (undefined1 *)0x0;
          puVar6 = puVar6 + -1) {
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
      }
      param_1[1] = param_1[1] + param_3;
      lVar2 = param_1[1];
      for (; param_2 != (undefined1 *)(lVar2 - param_3); param_2 = param_2 + 1) {
        *param_2 = uVar1;
      }
    }
    else {
      uVar1 = *param_4;
      sVar9 = (longlong)pvVar4 - (longlong)((longlong)pvVar4 - param_3);
      pvVar5 = memmove(pvVar4,(void *)((longlong)pvVar4 - param_3),sVar9);
      param_1[1] = (longlong)pvVar5 + sVar9;
      sVar9 = (longlong)pvVar4 + (-param_3 - (longlong)param_2);
      memmove((void *)((longlong)pvVar4 - sVar9),param_2,sVar9);
      puVar7 = param_2;
      if (param_2 != param_2 + param_3) {
        do {
          *puVar7 = uVar1;
          puVar7 = puVar7 + 1;
        } while (puVar7 != param_2 + param_3);
      }
    }
  }
  return;
}



// ===== sub_345D0  FUN_1800345d0  size=74 =====

void FUN_1800345d0(longlong *param_1)

{
  longlong *plVar1;
  bool bVar2;
  
  bVar2 = std::uncaught_exception();
  if (!bVar2) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx
              ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)*param_1);
  }
  plVar1 = *(longlong **)((longlong)*(int *)(*(longlong *)*param_1 + 4) + 0x48 + *param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}



// ===== sub_34620  FUN_180034620  size=158 =====

undefined8 * FUN_180034620(undefined8 *param_1,uint *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x4d8);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)(puVar1 + 1) = 1;
    *(undefined4 *)((longlong)puVar1 + 0xc) = 1;
    *puVar1 = std::tr1::_Ref_count_obj<CAILogger>::vftable;
    if (puVar1 + 2 != (longlong *)0x0) {
      FUN_18002efd0(puVar1 + 2,(ulonglong)*param_2);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  FUN_180034ef0(param_1,puVar1 + 2,puVar1);
  return param_1;
}



// ===== sub_346C0  FUN_1800346c0  size=196 =====

longlong * FUN_1800346c0(longlong *param_1,undefined8 *param_2,facet *param_3)

{
  _Locimp *this;
  __uint64 _Var1;
  
  this = operator_new(0x38);
  if (this == (_Locimp *)0x0) {
    this = (_Locimp *)0x0;
  }
  else {
    std::locale::_Locimp::_Locimp(this,(_Locimp *)*param_2);
    *(undefined ***)this = std::locale::_Locimp::vftable;
  }
  *param_1 = (longlong)this;
  if (param_3 != (facet *)0x0) {
    _Var1 = std::locale::id::operator_unsigned___int64((id *)id_exref);
    std::locale::_Locimp::_Addfac((_Locimp *)*param_1,param_3,_Var1);
    _Var1 = std::codecvt<wchar_t,char,int>::_Getcat((facet **)0x0,(locale *)0x0);
    if (_Var1 != 0xffffffffffffffff) {
      *(undefined4 *)(*param_1 + 0x20) = 0;
      std::_Yarn<char>::operator=((_Yarn<char> *)(*param_1 + 0x28),"*");
    }
  }
  return param_1;
}



// ===== sub_34790  FUN_180034790  size=467 =====

basic_ostream<wchar_t,std::char_traits<wchar_t>_> *
FUN_180034790(basic_ostream<wchar_t,std::char_traits<wchar_t>_> *param_1,wchar_t *param_2)

{
  longlong lVar1;
  wchar_t wVar2;
  bool bVar3;
  ushort uVar4;
  __int64 _Var5;
  ulonglong uVar6;
  int iVar7;
  wchar_t *pwVar8;
  longlong lVar9;
  
  iVar7 = 0;
  uVar6 = 0xffffffffffffffff;
  pwVar8 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    wVar2 = *pwVar8;
    pwVar8 = pwVar8 + 1;
  } while (wVar2 != L'\0');
  lVar1 = ~uVar6 - 1;
  lVar9 = *(longlong *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28);
  if ((lVar9 < 1) || (lVar9 <= lVar1)) {
    lVar9 = 0;
  }
  else {
    lVar9 = lVar9 - lVar1;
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
    iVar7 = 4;
    goto LAB_180034916;
  }
  if ((*(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x18) & 0x1c0) == 0x40) {
LAB_18003489a:
    _Var5 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputn
                      (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                        (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),param_2,
                       lVar1);
    if (_Var5 == lVar1) {
      for (; 0 < lVar9; lVar9 = lVar9 + -1) {
        uVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                          (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                            (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                           *(wchar_t *)
                            (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58));
        if (uVar4 == 0xffff) goto LAB_1800348ec;
      }
    }
    else {
LAB_1800348ec:
      iVar7 = 4;
    }
  }
  else {
    for (; 0 < lVar9; lVar9 = lVar9 + -1) {
      uVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                        (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         *(wchar_t *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58)
                        );
      if (uVar4 == 0xffff) {
        iVar7 = 4;
        break;
      }
    }
    if (iVar7 == 0) goto LAB_18003489a;
  }
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
LAB_180034916:
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),iVar7,false);
  bVar3 = std::uncaught_exception();
  if (!bVar3) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
}


