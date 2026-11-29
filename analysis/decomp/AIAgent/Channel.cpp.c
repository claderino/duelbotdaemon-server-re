// #### module: Channel.cpp   (6 functions) ####

// ===== sub_319D0  FUN_1800319d0  size=129 =====

basic_ostream<wchar_t,std::char_traits<wchar_t>_> *
FUN_1800319d0(basic_ostream<wchar_t,std::char_traits<wchar_t>_> *param_1)

{
  *(undefined **)param_1 = &DAT_180096180;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::basic_ios<wchar_t,std::char_traits<wchar_t>_>
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0xa8));
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::
  basic_ostream<wchar_t,std::char_traits<wchar_t>_>
            (param_1,(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 8),false);
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_ofstream<wchar_t,std::char_traits<wchar_t>_>::vftable;
  FUN_180033a80((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 8));
  return param_1;
}



// ===== sub_31A60  FUN_180031a60  size=121 =====

void FUN_180031a60(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = std::basic_filebuf<wchar_t,std::char_traits<wchar_t>_>::vftable;
  if ((*(longlong *)(param_1 + 0x98) != 0) &&
     ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)**(longlong **)(param_1 + 0x20) ==
      param_1 + 0x88)) {
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    **(longlong **)(param_1 + 0x20) = *(longlong *)(param_1 + 0x70);
    **(undefined8 **)(param_1 + 0x40) = uVar1;
    **(undefined4 **)(param_1 + 0x58) = 0;
  }
  if (param_1[0x90] != (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x0) {
    FUN_180033bf0(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x000180031ad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  ~basic_streambuf<wchar_t,std::char_traits<wchar_t>_>(param_1);
  return;
}



// ===== sub_31AE0  FUN_180031ae0  size=841 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180031bf6) */

ulonglong FUN_180031ae0(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1,wchar_t param_2
                       )

{
  char *pcVar1;
  int *piVar2;
  wchar_t *pwVar3;
  code *pcVar4;
  wint_t wVar5;
  int iVar6;
  size_t sVar7;
  char *******pppppppcVar8;
  ulonglong uVar9;
  size_t _Count;
  wchar_t wVar10;
  undefined1 auStackY_b8 [32];
  wchar_t local_78;
  wchar_t local_76 [3];
  wchar_t *local_70;
  char *local_68;
  undefined8 local_60;
  char *******local_58;
  undefined1 local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_30;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_1800b4020 ^ (ulonglong)auStackY_b8;
  wVar10 = L'\xffff';
  if (param_2 == L'\xffff') {
    uVar9 = 0;
  }
  else if ((**(ulonglong **)(param_1 + 0x48) == 0) ||
          (uVar9 = **(ulonglong **)(param_1 + 0x48), piVar2 = *(int **)(param_1 + 0x60),
          uVar9 + (longlong)*piVar2 * 2 <= uVar9)) {
    if (*(longlong *)(param_1 + 0x98) != 0) {
      if ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)**(longlong **)(param_1 + 0x20) ==
          param_1 + 0x88) {
        std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg
                  (param_1,*(wchar_t **)(param_1 + 0x70),*(wchar_t **)(param_1 + 0x78),
                   *(wchar_t **)(param_1 + 0x78));
      }
      if (*(longlong *)(param_1 + 0x80) != 0) {
        local_40 = 0xf;
        local_58 = (char *******)0x0;
        local_48 = 8;
        local_50 = 0;
        local_78 = param_2;
LAB_180031c10:
        do {
          pppppppcVar8 = (char *******)&local_58;
          if (0xf < local_40) {
            pppppppcVar8 = local_58;
          }
          iVar6 = std::codecvt<wchar_t,char,int>::out
                            (*(codecvt<wchar_t,char,int> **)(param_1 + 0x80),(int *)(param_1 + 0x8c)
                             ,&local_78,local_76,&local_70,(char *)pppppppcVar8,
                             (char *)((longlong)pppppppcVar8 + local_48),&local_68);
          if (iVar6 < 0) {
LAB_180031ded:
            if (0xf < local_40) {
              pppppppcVar8 = local_58;
              goto LAB_180031df8;
            }
            goto LAB_180031dfe;
          }
          if (1 < iVar6) {
            if (iVar6 == 3) {
              wVar5 = fputwc(local_78,*(FILE **)(param_1 + 0x98));
              if (wVar5 == 0xffff) {
                param_2 = L'\xffff';
              }
              if (0xf < local_40) {
                operator_delete(local_58);
              }
              return (ulonglong)(ushort)param_2;
            }
            goto LAB_180031ded;
          }
          pppppppcVar8 = (char *******)&local_58;
          if (0xf < local_40) {
            pppppppcVar8 = local_58;
          }
          _Count = (longlong)local_68 - (longlong)pppppppcVar8;
          if (_Count != 0) {
            pppppppcVar8 = (char *******)&local_58;
            if (0xf < local_40) {
              pppppppcVar8 = local_58;
            }
            sVar7 = fwrite(pppppppcVar8,1,_Count,*(FILE **)(param_1 + 0x98));
            if (_Count != sVar7) goto LAB_180031ded;
          }
          param_1[0x8a] = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_>)0x1;
          if (local_70 != &local_78) {
            if (0xf < local_40) {
              operator_delete(local_58);
            }
            return (ulonglong)(ushort)param_2;
          }
        } while (_Count != 0);
        uVar9 = local_40;
        pppppppcVar8 = local_58;
        if (local_48 < 0x20) {
          if (8 < -local_48 - 1) {
            uVar9 = local_48 + 8;
            if (uVar9 == 0xffffffffffffffff) {
              std::_Xlength_error("string too long");
              pcVar4 = (code *)swi(3);
              uVar9 = (*pcVar4)();
              return uVar9;
            }
            if (local_40 < uVar9) {
              FUN_180001410(&local_58,uVar9,local_48);
              if (uVar9 == 0) goto LAB_180031c10;
            }
            else if (uVar9 == 0) {
              local_48 = 0;
              pppppppcVar8 = (char *******)&local_58;
              if (0xf < local_40) {
                pppppppcVar8 = local_58;
              }
              *(char *)pppppppcVar8 = '\0';
              goto LAB_180031c10;
            }
            pppppppcVar8 = (char *******)&local_58;
            if (0xf < local_40) {
              pppppppcVar8 = local_58;
            }
            pcVar1 = (char *)((longlong)pppppppcVar8 + local_48);
            pcVar1[0] = '\0';
            pcVar1[1] = '\0';
            pcVar1[2] = '\0';
            pcVar1[3] = '\0';
            pcVar1[4] = '\0';
            pcVar1[5] = '\0';
            pcVar1[6] = '\0';
            pcVar1[7] = '\0';
            pppppppcVar8 = (char *******)&local_58;
            if (0xf < local_40) {
              pppppppcVar8 = local_58;
            }
            local_48 = uVar9;
            *(char *)((longlong)pppppppcVar8 + uVar9) = '\0';
            goto LAB_180031c10;
          }
          std::_Xlength_error("string too long");
        }
        if (0xf < uVar9) {
LAB_180031df8:
          operator_delete(pppppppcVar8);
        }
        goto LAB_180031dfe;
      }
      wVar5 = fputwc(param_2,*(FILE **)(param_1 + 0x98));
      if (wVar5 != 0xffff) {
        wVar10 = param_2;
      }
    }
LAB_180031dfe:
    uVar9 = (ulonglong)(ushort)wVar10;
  }
  else {
    *piVar2 = *piVar2 + -1;
    pwVar3 = (wchar_t *)**(longlong **)(param_1 + 0x48);
    **(longlong **)(param_1 + 0x48) = (longlong)(pwVar3 + 1);
    *pwVar3 = param_2;
    uVar9 = (ulonglong)(ushort)param_2;
  }
  return uVar9;
}



// ===== sub_31E30  FUN_180031e30  size=286 =====

wint_t FUN_180031e30(longlong param_1,wint_t param_2)

{
  wint_t *pwVar1;
  ulonglong uVar2;
  wint_t *pwVar3;
  wint_t wVar4;
  
  uVar2 = **(ulonglong **)(param_1 + 0x40);
  if (((uVar2 != 0) && (**(ulonglong **)(param_1 + 0x20) < uVar2)) &&
     ((param_2 == 0xffff || (*(wint_t *)(uVar2 - 2) == param_2)))) {
    **(int **)(param_1 + 0x58) = **(int **)(param_1 + 0x58) + 1;
    **(longlong **)(param_1 + 0x40) = **(longlong **)(param_1 + 0x40) + -2;
    if (param_2 == 0xffff) {
      return 0;
    }
    return param_2;
  }
  if ((*(FILE **)(param_1 + 0x98) != (FILE *)0x0) && (param_2 != 0xffff)) {
    if ((*(longlong *)(param_1 + 0x80) == 0) &&
       (wVar4 = ungetwc(param_2,*(FILE **)(param_1 + 0x98)), wVar4 != 0xffff)) {
      return param_2;
    }
    pwVar1 = (wint_t *)(param_1 + 0x88);
    if ((wint_t *)**(longlong **)(param_1 + 0x40) != pwVar1) {
      *pwVar1 = param_2;
      pwVar3 = (wint_t *)**(longlong **)(param_1 + 0x20);
      if (pwVar3 != pwVar1) {
        *(wint_t **)(param_1 + 0x70) = pwVar3;
        *(longlong *)(param_1 + 0x78) =
             **(longlong **)(param_1 + 0x40) + (longlong)**(int **)(param_1 + 0x58) * 2;
      }
      **(longlong **)(param_1 + 0x20) = (longlong)pwVar1;
      **(longlong **)(param_1 + 0x40) = (longlong)pwVar1;
      **(undefined4 **)(param_1 + 0x58) = (int)((param_1 - (longlong)pwVar1) + 0x8a >> 1);
      return param_2;
    }
  }
  return 0xffff;
}



// ===== sub_31F50  FUN_180031f50  size=99 =====

short FUN_180031f50(longlong *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  psVar1 = *(short **)param_1[8];
  if ((psVar1 != (short *)0x0) && (psVar1 < psVar1 + *(int *)param_1[0xb])) {
    return *psVar1;
  }
  sVar2 = (**(code **)(*param_1 + 0x38))(param_1);
  sVar3 = -1;
  if (sVar2 != -1) {
    (**(code **)(*param_1 + 0x20))(param_1,sVar2);
    sVar3 = sVar2;
  }
  return sVar3;
}



// ===== sub_31FC0  FUN_180031fc0  size=903 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180031fc0(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1)

{
  ushort *puVar1;
  code *pcVar2;
  wint_t wVar3;
  int iVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  undefined1 auStackY_a8 [32];
  wchar_t local_68;
  wchar_t local_66 [3];
  char *local_60;
  wchar_t *local_58;
  undefined8 local_50;
  char local_48;
  undefined7 uStack_47;
  size_t local_38;
  ulonglong local_30;
  ulonglong local_20;
  
  local_50 = 0xfffffffffffffffe;
  local_20 = DAT_1800b4020 ^ (ulonglong)auStackY_a8;
  if ((**(ulonglong **)(param_1 + 0x40) == 0) ||
     (uVar5 = **(ulonglong **)(param_1 + 0x40),
     uVar5 + (longlong)**(int **)(param_1 + 0x58) * 2 <= uVar5)) {
    if (*(longlong *)(param_1 + 0x98) == 0) {
LAB_18003231e:
      uVar5 = 0xffff;
    }
    else {
      if ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)**(longlong **)(param_1 + 0x20) ==
          param_1 + 0x88) {
        std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg
                  (param_1,*(wchar_t **)(param_1 + 0x70),*(wchar_t **)(param_1 + 0x78),
                   *(wchar_t **)(param_1 + 0x78));
      }
      if (*(longlong *)(param_1 + 0x80) == 0) {
        wVar3 = fgetwc(*(FILE **)(param_1 + 0x98));
        uVar5 = 0xffff;
        if (wVar3 != 0xffff) {
          uVar5 = (ulonglong)wVar3;
        }
      }
      else {
        local_30 = 0xf;
        local_38 = 0;
        local_48 = '\0';
LAB_1800320a7:
        do {
          iVar4 = fgetc(*(FILE **)(param_1 + 0x98));
          if (iVar4 == -1) {
LAB_18003230d:
            if (0xf < local_30) {
              operator_delete((void *)CONCAT71(uStack_47,local_48));
            }
            goto LAB_18003231e;
          }
          if (-local_38 - 1 < 2) {
            std::_Xlength_error("string too long");
            goto LAB_18003230d;
          }
          uVar5 = local_38 + 1;
          if (uVar5 == 0xffffffffffffffff) {
            std::_Xlength_error("string too long");
            pcVar2 = (code *)swi(3);
            uVar5 = (*pcVar2)();
            return uVar5;
          }
          if (local_30 < uVar5) {
            FUN_180001410((undefined8 *)&local_48,uVar5,local_38);
          }
          else if (uVar5 == 0) {
            local_38 = 0;
            pcVar6 = &local_48;
            if (0xf < local_30) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
            }
            *pcVar6 = '\0';
          }
          if (uVar5 != 0) {
            pcVar6 = &local_48;
            if (0xf < local_30) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
            }
            pcVar6[local_38] = (char)iVar4;
            pcVar6 = &local_48;
            if (0xf < local_30) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
            }
            local_38 = uVar5;
            pcVar6[uVar5] = '\0';
          }
          pcVar6 = &local_48;
          if (0xf < local_30) {
            pcVar6 = (char *)CONCAT71(uStack_47,local_48);
          }
          iVar4 = std::codecvt<wchar_t,char,int>::in
                            (*(codecvt<wchar_t,char,int> **)(param_1 + 0x80),(int *)(param_1 + 0x8c)
                             ,pcVar6,pcVar6 + local_38,&local_60,&local_68,local_66,&local_58);
          if (iVar4 < 0) goto LAB_18003230d;
          if (iVar4 < 2) {
            if (local_58 != &local_68) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
              pcVar7 = &local_48;
              if (0xf < local_30) {
                pcVar7 = pcVar6;
              }
              iVar4 = ((int)pcVar7 - (int)local_60) + (int)local_38;
              lVar8 = (longlong)iVar4;
              if (0 < iVar4) {
                do {
                  lVar8 = lVar8 + -1;
                  ungetc((int)local_60[lVar8],*(FILE **)(param_1 + 0x98));
                } while (0 < lVar8);
                pcVar6 = (char *)CONCAT71(uStack_47,local_48);
              }
              if (0xf < local_30) {
                operator_delete(pcVar6);
              }
              return (ulonglong)(ushort)local_68;
            }
            pcVar6 = &local_48;
            if (0xf < local_30) {
              pcVar6 = (char *)CONCAT71(uStack_47,local_48);
            }
            uVar5 = (longlong)local_60 - (longlong)pcVar6;
            if (local_38 < (ulonglong)((longlong)local_60 - (longlong)pcVar6)) {
              uVar5 = local_38;
            }
            if (uVar5 != 0) {
              pcVar6 = &local_48;
              if (0xf < local_30) {
                pcVar6 = (char *)CONCAT71(uStack_47,local_48);
              }
              memmove(pcVar6,pcVar6 + uVar5,local_38 - uVar5);
              local_38 = local_38 - uVar5;
              pcVar6 = &local_48;
              if (0xf < local_30) {
                pcVar6 = (char *)CONCAT71(uStack_47,local_48);
              }
              pcVar6[local_38] = '\0';
            }
            goto LAB_1800320a7;
          }
          if (iVar4 != 3) goto LAB_18003230d;
        } while (local_38 < 2);
        pcVar6 = &local_48;
        if (0xf < local_30) {
          pcVar6 = (char *)CONCAT71(uStack_47,local_48);
        }
        memcpy_s(&local_68,2,pcVar6,2);
        if (0xf < local_30) {
          operator_delete((void *)CONCAT71(uStack_47,local_48));
        }
        uVar5 = (ulonglong)(ushort)local_68;
      }
    }
  }
  else {
    **(int **)(param_1 + 0x58) = **(int **)(param_1 + 0x58) + -1;
    puVar1 = (ushort *)**(longlong **)(param_1 + 0x40);
    **(longlong **)(param_1 + 0x40) = (longlong)(puVar1 + 1);
    uVar5 = (ulonglong)*puVar1;
  }
  return uVar5;
}


