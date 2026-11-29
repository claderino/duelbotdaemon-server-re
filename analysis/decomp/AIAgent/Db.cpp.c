// #### module: Db.cpp   (17 functions) ####

// ===== sub_325B0  FUN_1800325b0  size=81 =====

undefined8 FUN_1800325b0(longlong *param_1)

{
  short sVar1;
  int iVar2;
  
  if (param_1[0x13] != 0) {
    sVar1 = (**(code **)(*param_1 + 0x18))(param_1,0xffff);
    if (sVar1 != -1) {
      iVar2 = fflush((FILE *)param_1[0x13]);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}



// ===== sub_32610  FUN_180032610  size=86 =====

void FUN_180032610(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1,locale *param_2)

{
  bool bVar1;
  facet *this;
  
  this = FUN_180034c70(param_2);
  bVar1 = std::codecvt_base::always_noconv((codecvt_base *)this);
  if (bVar1) {
    *(undefined8 *)(param_1 + 0x80) = 0;
    return;
  }
  *(facet **)(param_1 + 0x80) = this;
                    /* WARNING: Could not recover jumptable at 0x00018003265f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Init(param_1);
  return;
}



// ===== sub_32670  FUN_180032670  size=129 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_180032670(basic_ostream<char,std::char_traits<char>_> *param_1)

{
  *(undefined **)param_1 = &DAT_180096180;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0xa8));
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            (param_1,(basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 8),false);
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  FUN_180033f10((basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 8));
  return param_1;
}



// ===== sub_32700  FUN_180032700  size=117 =====

void FUN_180032700(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((*(longlong *)(param_1 + 0x98) != 0) &&
     ((basic_streambuf<char,std::char_traits<char>_> *)**(longlong **)(param_1 + 0x20) ==
      param_1 + 0x88)) {
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    **(longlong **)(param_1 + 0x20) = *(longlong *)(param_1 + 0x70);
    **(undefined8 **)(param_1 + 0x40) = uVar1;
    **(undefined4 **)(param_1 + 0x58) = 0;
  }
  if (param_1[0x90] != (basic_streambuf<char,std::char_traits<char>_>)0x0) {
    FUN_1800340a0(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00018003276e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            (param_1);
  return;
}



// ===== sub_32780  FUN_180032780  size=27 =====

void FUN_180032780(longlong param_1)

{
  if (*(FILE **)(param_1 + 0x98) != (FILE *)0x0) {
    _lock_file(*(FILE **)(param_1 + 0x98));
  }
  return;
}



// ===== sub_327A0  FUN_1800327a0  size=27 =====

void FUN_1800327a0(longlong param_1)

{
  if (*(FILE **)(param_1 + 0x98) != (FILE *)0x0) {
    _unlock_file(*(FILE **)(param_1 + 0x98));
  }
  return;
}



// ===== sub_327C0  FUN_1800327c0  size=816 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800328c8) */

ulonglong FUN_1800327c0(basic_streambuf<char,std::char_traits<char>_> *param_1,uint param_2)

{
  int *piVar1;
  char *pcVar2;
  code *pcVar3;
  int iVar4;
  size_t sVar5;
  char ****ppppcVar6;
  size_t _Count;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar9;
  undefined1 auStackY_b8 [32];
  char local_78;
  char local_77 [7];
  char *local_70;
  char *local_68;
  undefined8 local_60;
  char ****local_58;
  undefined1 local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_30;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_1800b4020 ^ (ulonglong)auStackY_b8;
  if (param_2 == 0xffffffff) {
    uVar7 = 0;
  }
  else {
    cVar9 = (char)param_2;
    if ((**(ulonglong **)(param_1 + 0x48) == 0) ||
       (uVar7 = **(ulonglong **)(param_1 + 0x48), piVar1 = *(int **)(param_1 + 0x60),
       (longlong)*piVar1 + uVar7 <= uVar7)) {
      if (*(longlong *)(param_1 + 0x98) == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        if ((basic_streambuf<char,std::char_traits<char>_> *)**(longlong **)(param_1 + 0x20) ==
            param_1 + 0x88) {
          std::basic_streambuf<char,std::char_traits<char>_>::setg
                    (param_1,*(char **)(param_1 + 0x70),*(char **)(param_1 + 0x78),
                     *(char **)(param_1 + 0x78));
        }
        if (*(longlong *)(param_1 + 0x80) == 0) {
          iVar4 = fputc((int)cVar9,*(FILE **)(param_1 + 0x98));
          uVar7 = 0xffffffff;
          if (iVar4 != -1) {
            uVar7 = (ulonglong)param_2;
          }
LAB_180032ac6:
          uVar7 = uVar7 & 0xffffffff;
        }
        else {
          local_40 = 0xf;
          local_58 = (char ****)0x0;
          local_48 = 8;
          local_50 = 0;
          uVar7 = 0xffffffffffffffff;
          local_78 = cVar9;
LAB_1800328f0:
          ppppcVar6 = (char ****)&local_58;
          if (0xf < local_40) {
            ppppcVar6 = local_58;
          }
          iVar4 = std::codecvt<char,char,int>::out
                            (*(codecvt<char,char,int> **)(param_1 + 0x80),(int *)(param_1 + 0x8c),
                             &local_78,local_77,&local_70,(char *)ppppcVar6,
                             (char *)((longlong)ppppcVar6 + local_48),&local_68);
          if (iVar4 < 0) {
LAB_180032ab5:
            if (0xf < local_40) {
              ppppcVar6 = local_58;
              goto LAB_180032ac0;
            }
            goto LAB_180032ac6;
          }
          if (1 < iVar4) {
            if (iVar4 == 3) {
              iVar4 = fputc((int)local_78,*(FILE **)(param_1 + 0x98));
              uVar7 = 0xffffffff;
              if (iVar4 != -1) {
                uVar7 = (ulonglong)param_2;
              }
            }
            goto LAB_180032ab5;
          }
          ppppcVar6 = (char ****)&local_58;
          if (0xf < local_40) {
            ppppcVar6 = local_58;
          }
          _Count = (longlong)local_68 - (longlong)ppppcVar6;
          if (_Count != 0) {
            ppppcVar6 = (char ****)&local_58;
            if (0xf < local_40) {
              ppppcVar6 = local_58;
            }
            sVar5 = fwrite(ppppcVar6,1,_Count,*(FILE **)(param_1 + 0x98));
            if (_Count != sVar5) goto LAB_180032ab5;
          }
          param_1[0x89] = (basic_streambuf<char,std::char_traits<char>_>)0x1;
          if (local_70 == &local_78) goto code_r0x0001800329b4;
          if (0xf < local_40) {
            operator_delete(local_58);
          }
          uVar7 = (ulonglong)param_2;
        }
      }
    }
    else {
      *piVar1 = *piVar1 + -1;
      pcVar2 = (char *)**(longlong **)(param_1 + 0x48);
      **(longlong **)(param_1 + 0x48) = (longlong)(pcVar2 + 1);
      *pcVar2 = cVar9;
      uVar7 = (ulonglong)param_2;
    }
  }
  return uVar7;
code_r0x0001800329b4:
  if (_Count == 0) {
    uVar8 = local_40;
    ppppcVar6 = local_58;
    if (local_48 < 0x20) {
      if (8 < -local_48 - 1) {
        uVar8 = local_48 + 8;
        if (uVar8 == 0xffffffffffffffff) {
          std::_Xlength_error("string too long");
          pcVar3 = (code *)swi(3);
          uVar7 = (*pcVar3)();
          return uVar7;
        }
        if (local_40 < uVar8) {
          FUN_180001410(&local_58,uVar8,local_48);
          if (uVar8 == 0) goto LAB_1800328f0;
        }
        else if (uVar8 == 0) {
          local_48 = 0;
          ppppcVar6 = (char ****)&local_58;
          if (0xf < local_40) {
            ppppcVar6 = local_58;
          }
          *(char *)ppppcVar6 = '\0';
          goto LAB_1800328f0;
        }
        ppppcVar6 = (char ****)&local_58;
        if (0xf < local_40) {
          ppppcVar6 = local_58;
        }
        pcVar2 = (char *)((longlong)ppppcVar6 + local_48);
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        pcVar2[4] = '\0';
        pcVar2[5] = '\0';
        pcVar2[6] = '\0';
        pcVar2[7] = '\0';
        ppppcVar6 = (char ****)&local_58;
        if (0xf < local_40) {
          ppppcVar6 = local_58;
        }
        local_48 = uVar8;
        *(char *)((longlong)ppppcVar6 + uVar8) = '\0';
        goto LAB_1800328f0;
      }
      std::_Xlength_error("string too long");
    }
    if (0xf < uVar8) {
LAB_180032ac0:
      operator_delete(ppppcVar6);
    }
    goto LAB_180032ac6;
  }
  goto LAB_1800328f0;
}



// ===== sub_32AF0  FUN_180032af0  size=225 =====

uint FUN_180032af0(longlong param_1,uint param_2)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = **(ulonglong **)(param_1 + 0x40);
  if (((uVar2 != 0) && (**(ulonglong **)(param_1 + 0x20) < uVar2)) &&
     ((param_2 == 0xffffffff || (*(byte *)(uVar2 - 1) == param_2)))) {
    **(int **)(param_1 + 0x58) = **(int **)(param_1 + 0x58) + 1;
    **(longlong **)(param_1 + 0x40) = **(longlong **)(param_1 + 0x40) + -1;
    uVar4 = 0;
    if (param_2 != 0xffffffff) {
      uVar4 = param_2;
    }
    return uVar4;
  }
  if ((*(FILE **)(param_1 + 0x98) != (FILE *)0x0) && (param_2 != 0xffffffff)) {
    if ((*(longlong *)(param_1 + 0x80) == 0) &&
       (iVar5 = ungetc(param_2 & 0xff,*(FILE **)(param_1 + 0x98)), iVar5 != -1)) {
      return param_2;
    }
    puVar1 = (undefined1 *)(param_1 + 0x88);
    if ((undefined1 *)**(longlong **)(param_1 + 0x40) != puVar1) {
      *puVar1 = (char)param_2;
      puVar3 = (undefined1 *)**(longlong **)(param_1 + 0x20);
      if (puVar3 != puVar1) {
        *(undefined1 **)(param_1 + 0x70) = puVar3;
        *(longlong *)(param_1 + 0x78) =
             (longlong)**(int **)(param_1 + 0x58) + **(longlong **)(param_1 + 0x40);
      }
      **(longlong **)(param_1 + 0x20) = (longlong)puVar1;
      **(longlong **)(param_1 + 0x40) = (longlong)puVar1;
      **(int **)(param_1 + 0x58) = ((int)param_1 - (int)puVar1) + 0x89;
      return param_2;
    }
  }
  return 0xffffffff;
}



// ===== sub_32BE0  FUN_180032be0  size=103 =====

uint FUN_180032be0(longlong *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = *(byte **)param_1[8];
  if ((pbVar1 != (byte *)0x0) && (pbVar1 < pbVar1 + *(int *)param_1[0xb])) {
    return (uint)*pbVar1;
  }
  uVar2 = (**(code **)(*param_1 + 0x38))(param_1);
  if (uVar2 == 0xffffffff) {
    return 0xffffffff;
  }
  (**(code **)(*param_1 + 0x20))(param_1,uVar2);
  return uVar2;
}



// ===== sub_32C50  FUN_180032c50  size=921 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180032c50(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  int *piVar1;
  byte *pbVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 auStackY_a8 [32];
  byte local_68;
  char local_67 [7];
  char *local_60;
  byte *local_58;
  undefined8 local_50;
  char local_48;
  undefined7 uStack_47;
  size_t local_38;
  ulonglong local_30;
  ulonglong local_20;
  
  local_50 = 0xfffffffffffffffe;
  local_20 = DAT_1800b4020 ^ (ulonglong)auStackY_a8;
  if ((**(ulonglong **)(param_1 + 0x40) == 0) ||
     (uVar10 = **(ulonglong **)(param_1 + 0x40), piVar1 = *(int **)(param_1 + 0x58),
     (longlong)*piVar1 + uVar10 <= uVar10)) {
    if (*(longlong *)(param_1 + 0x98) == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      if ((basic_streambuf<char,std::char_traits<char>_> *)**(longlong **)(param_1 + 0x20) ==
          param_1 + 0x88) {
        std::basic_streambuf<char,std::char_traits<char>_>::setg
                  (param_1,*(char **)(param_1 + 0x70),*(char **)(param_1 + 0x78),
                   *(char **)(param_1 + 0x78));
      }
      if (*(longlong *)(param_1 + 0x80) == 0) {
        uVar4 = fgetc(*(FILE **)(param_1 + 0x98));
        if (uVar4 == 0xffffffff) {
          uVar10 = 0xffffffffffffffff;
        }
        else {
          uVar10 = (ulonglong)(uVar4 & 0xff);
        }
      }
      else {
        local_30 = 0xf;
        local_38 = 0;
        local_48 = '\0';
        iVar5 = fgetc(*(FILE **)(param_1 + 0x98));
        uVar10 = 0xffffffffffffffff;
        while (iVar5 != -1) {
          if (-local_38 - 1 < 2) {
            std::_Xlength_error("string too long");
            break;
          }
          uVar8 = local_38 + 1;
          if (uVar8 == 0xffffffffffffffff) {
            std::_Xlength_error("string too long");
            pcVar3 = (code *)swi(3);
            uVar10 = (*pcVar3)();
            return uVar10;
          }
          if (local_30 < uVar8) {
            FUN_180001410((undefined8 *)&local_48,uVar8,local_38);
          }
          else if (uVar8 == 0) {
            local_38 = 0;
            pcVar6 = &local_48;
            if (0xf < local_30) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
            }
            *pcVar6 = '\0';
          }
          if (uVar8 != 0) {
            pcVar6 = &local_48;
            if (0xf < local_30) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
            }
            pcVar6[local_38] = (char)iVar5;
            pcVar6 = &local_48;
            if (0xf < local_30) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
            }
            local_38 = uVar8;
            pcVar6[uVar8] = '\0';
          }
          pcVar6 = &local_48;
          if (0xf < local_30) {
            pcVar6 = (char *)CONCAT71(uStack_47,local_48);
          }
          iVar5 = std::codecvt<char,char,int>::in
                            (*(codecvt<char,char,int> **)(param_1 + 0x80),(int *)(param_1 + 0x8c),
                             pcVar6,pcVar6 + local_38,&local_60,(char *)&local_68,local_67,
                             (char **)&local_58);
          if (iVar5 < 0) break;
          if (iVar5 < 2) {
            if (local_58 != &local_68) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
              pcVar7 = &local_48;
              if (0xf < local_30) {
                pcVar7 = pcVar6;
              }
              iVar5 = ((int)pcVar7 - (int)local_60) + (int)local_38;
              lVar9 = (longlong)iVar5;
              if (0 < iVar5) {
                do {
                  lVar9 = lVar9 + -1;
                  ungetc((int)local_60[lVar9],*(FILE **)(param_1 + 0x98));
                } while (0 < lVar9);
                pcVar6 = (char *)CONCAT71(uStack_47,local_48);
              }
              if (0xf < local_30) {
                operator_delete(pcVar6);
              }
              return (ulonglong)local_68;
            }
            pcVar6 = &local_48;
            if (0xf < local_30) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
            }
            uVar8 = (longlong)local_60 - (longlong)pcVar6;
            if (local_38 < (ulonglong)((longlong)local_60 - (longlong)pcVar6)) {
              uVar8 = local_38;
            }
            if (uVar8 != 0) {
              pcVar6 = &local_48;
              if (0xf < local_30) {
                pcVar6 = (char *)CONCAT71(uStack_47,local_48);
              }
              memmove(pcVar6,pcVar6 + uVar8,local_38 - uVar8);
              local_38 = local_38 - uVar8;
              pcVar6 = &local_48;
              if (0xf < local_30) {
                pcVar6 = (char *)CONCAT71(uStack_47,local_48);
              }
              pcVar6[local_38] = '\0';
            }
          }
          else {
            if (iVar5 != 3) break;
            if (local_38 != 0) {
              pcVar6 = &local_48;
              if (0xf < local_30) {
                pcVar6 = (char *)CONCAT71(uStack_47,local_48);
              }
              memcpy_s(&local_68,1,pcVar6,1);
              if (0xf < local_30) {
                operator_delete((void *)CONCAT71(uStack_47,local_48));
              }
              return (ulonglong)local_68;
            }
          }
          iVar5 = fgetc(*(FILE **)(param_1 + 0x98));
        }
        if (0xf < local_30) {
          operator_delete((void *)CONCAT71(uStack_47,local_48));
        }
      }
      uVar10 = uVar10 & 0xffffffff;
    }
  }
  else {
    *piVar1 = *piVar1 + -1;
    pbVar2 = (byte *)**(longlong **)(param_1 + 0x40);
    **(longlong **)(param_1 + 0x40) = (longlong)(pbVar2 + 1);
    uVar10 = (ulonglong)*pbVar2;
  }
  return uVar10;
}



// ===== sub_32FF0  FUN_180032ff0  size=240 =====

undefined8 * FUN_180032ff0(longlong *param_1,undefined8 *param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  fpos_t local_res8;
  
  if (((*(longlong **)param_1[8] == param_1 + 0x11) && (param_4 == 1)) && (param_1[0x10] == 0)) {
    param_3 = param_3 + -1;
  }
  if (param_1[0x13] != 0) {
    uVar4 = FUN_180034130(param_1);
    if ((char)uVar4 != '\0') {
      if ((param_3 != 0) || (param_4 != 1)) {
        iVar2 = _fseeki64((FILE *)param_1[0x13],param_3,param_4);
        if (iVar2 != 0) goto LAB_1800330b4;
      }
      iVar2 = fgetpos((FILE *)param_1[0x13],&local_res8);
      if (iVar2 == 0) {
        if (*(longlong **)param_1[4] == param_1 + 0x11) {
          lVar1 = param_1[0xf];
          *(longlong *)param_1[4] = param_1[0xe];
          *(longlong *)param_1[8] = lVar1;
          *(undefined4 *)param_1[0xb] = 0;
        }
        *param_2 = 0;
        param_2[1] = local_res8;
        uVar3 = *(undefined4 *)((longlong)param_1 + 0x8c);
        goto LAB_1800330c7;
      }
    }
  }
LAB_1800330b4:
  uVar3 = 0;
  *param_2 = *(undefined8 *)_BADOFF_exref;
  param_2[1] = 0;
LAB_1800330c7:
  *(undefined4 *)(param_2 + 2) = uVar3;
  return param_2;
}



// ===== sub_330E0  FUN_1800330e0  size=233 =====

undefined8 * FUN_1800330e0(longlong *param_1,undefined8 *param_2,longlong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong _Offset;
  longlong local_res8;
  
  local_res8 = param_3[1];
  _Offset = ((longlong)(int)local_res8 - (longlong)(int)local_res8) + *param_3;
  if ((((param_1[0x13] == 0) || (uVar2 = FUN_180034130(param_1), (char)uVar2 == '\0')) ||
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
  FUN_180034390((longlong)param_1);
  param_2[1] = local_res8;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)((longlong)param_1 + 0x8c);
  *param_2 = 0;
  return param_2;
}



// ===== sub_331D0  FUN_1800331d0  size=180 =====

basic_streambuf<char,std::char_traits<char>_> *
FUN_1800331d0(basic_streambuf<char,std::char_traits<char>_> *param_1,char *param_2,size_t param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(FILE **)(param_1 + 0x98) != (FILE *)0x0) {
    if ((param_2 == (char *)0x0) && (param_3 == 0)) {
      iVar3 = 4;
    }
    else {
      iVar3 = 0;
    }
    iVar3 = setvbuf(*(FILE **)(param_1 + 0x98),param_2,iVar3,param_3);
    if (iVar3 == 0) {
      lVar1 = *(longlong *)(param_1 + 0x98);
      param_1[0x90] = (basic_streambuf<char,std::char_traits<char>_>)0x1;
      param_1[0x89] = (basic_streambuf<char,std::char_traits<char>_>)0x0;
      std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
      if (lVar1 != 0) {
        *(longlong *)(param_1 + 0x40) = lVar1;
        *(longlong *)(param_1 + 0x48) = lVar1;
        *(longlong *)(param_1 + 0x20) = lVar1 + 0x10;
        *(longlong *)(param_1 + 0x28) = lVar1 + 0x10;
        *(longlong *)(param_1 + 0x58) = lVar1 + 8;
        *(longlong *)(param_1 + 0x60) = lVar1 + 8;
      }
      uVar2 = DAT_1800b8150;
      *(longlong *)(param_1 + 0x98) = lVar1;
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      *(undefined8 *)(param_1 + 0x80) = 0;
      return param_1;
    }
  }
  return (basic_streambuf<char,std::char_traits<char>_> *)0x0;
}



// ===== sub_33290  FUN_180033290  size=67 =====

undefined8 FUN_180033290(longlong *param_1)

{
  int iVar1;
  
  if (param_1[0x13] != 0) {
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    if (iVar1 != -1) {
      iVar1 = fflush((FILE *)param_1[0x13]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}



// ===== sub_332E0  FUN_1800332e0  size=86 =====

void FUN_1800332e0(basic_streambuf<char,std::char_traits<char>_> *param_1,locale *param_2)

{
  bool bVar1;
  facet *this;
  
  this = FUN_180034d80(param_2);
  bVar1 = std::codecvt_base::always_noconv((codecvt_base *)this);
  if (bVar1) {
    *(undefined8 *)(param_1 + 0x80) = 0;
    return;
  }
  *(facet **)(param_1 + 0x80) = this;
                    /* WARNING: Could not recover jumptable at 0x00018003332f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
  return;
}



// ===== sub_33340  FUN_180033340  size=140 =====

void FUN_180033340(longlong *param_1)

{
  void *pvVar1;
  longlong lVar2;
  void *_Dst;
  
  if ((ulonglong)(param_1[2] - *param_1) < 0xffff) {
    _Dst = FUN_180001550(0xffff);
    memmove(_Dst,(void *)*param_1,param_1[1] - *param_1);
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[2] = (longlong)_Dst + 0xffff;
    param_1[1] = (lVar2 - (longlong)pvVar1) + (longlong)_Dst;
    *param_1 = (longlong)_Dst;
  }
  return;
}



// ===== sub_333D0  FUN_1800333d0  size=120 =====

void FUN_1800333d0(longlong *param_1,ulonglong param_2)

{
  undefined1 *_Dst;
  longlong lVar1;
  undefined1 *_Src;
  undefined1 local_18 [16];
  
  lVar1 = *param_1;
  _Src = (undefined1 *)param_1[1];
  local_18[0] = 0;
  if ((ulonglong)((longlong)_Src - lVar1) < param_2) {
    FUN_1800343c0(param_1,_Src,(lVar1 - (longlong)_Src) + param_2,local_18);
    return;
  }
  if ((param_2 < (ulonglong)((longlong)_Src - lVar1)) &&
     (_Dst = (undefined1 *)(lVar1 + param_2), _Dst != _Src)) {
    memmove(_Dst,_Src,0);
    param_1[1] = (longlong)_Dst;
  }
  return;
}


