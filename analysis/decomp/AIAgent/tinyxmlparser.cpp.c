// #### module: tinyxmlparser.cpp   (21 functions) ####

// ===== sub_06E20  FUN_180006e20  size=484 =====

void FUN_180006e20(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 == (byte *)0x0) {
    _wassert(L"now",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0xc6);
  }
  if (0 < param_1[4]) {
    pbVar3 = *(byte **)(param_1 + 2);
    iVar6 = *param_1;
    iVar7 = param_1[1];
    if (pbVar3 == (byte *)0x0) {
      _wassert(L"p",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0xd2);
    }
joined_r0x000180006e97:
    pbVar4 = pbVar3;
    if (pbVar4 < param_2) {
      bVar1 = *pbVar4;
      if (bVar1 == 0) {
        return;
      }
      if (bVar1 == 9) {
        iVar7 = (iVar7 / param_1[4] + 1) * param_1[4];
        pbVar3 = pbVar4 + 1;
      }
      else {
        if (bVar1 != 10) {
          if (bVar1 == 0xd) {
            iVar6 = iVar6 + 1;
            iVar7 = 0;
            pbVar3 = pbVar4 + 1;
            if (pbVar4[1] == 10) {
              pbVar3 = pbVar4 + 2;
            }
            goto joined_r0x000180006e97;
          }
          if (bVar1 == 0xef) {
            if (param_3 == 1) {
              bVar1 = pbVar4[1];
              pbVar3 = pbVar4;
              if ((bVar1 != 0) && (bVar2 = pbVar4[2], bVar2 != 0)) {
                if ((bVar1 != 0xbb) || (bVar2 != 0xbf)) {
                  if (bVar1 == 0xbf) {
                    if (bVar2 == 0xbe) {
                      pbVar3 = pbVar4 + 3;
                      goto joined_r0x000180006e97;
                    }
                    if (bVar2 == 0xbf) {
                      pbVar3 = pbVar4 + 3;
                      goto joined_r0x000180006e97;
                    }
                  }
                  iVar7 = iVar7 + 1;
                  pbVar3 = pbVar4 + 3;
                  goto joined_r0x000180006e97;
                }
                pbVar3 = pbVar4 + 3;
              }
              goto joined_r0x000180006e97;
            }
          }
          else if (param_3 == 1) {
            iVar5 = *(int *)(&DAT_18008f710 + (ulonglong)bVar1 * 4);
            if (iVar5 == 0) {
              iVar5 = 1;
            }
            iVar7 = iVar7 + 1;
            pbVar3 = pbVar4 + iVar5;
            goto joined_r0x000180006e97;
          }
          iVar7 = iVar7 + 1;
          pbVar3 = pbVar4 + 1;
          goto joined_r0x000180006e97;
        }
        iVar6 = iVar6 + 1;
        iVar7 = 0;
        pbVar3 = pbVar4 + 1;
        if (pbVar4[1] == 0xd) {
          pbVar3 = pbVar4 + 2;
        }
      }
      goto joined_r0x000180006e97;
    }
    *param_1 = iVar6;
    param_1[1] = iVar7;
    if (iVar6 < -1) {
      _wassert(L"cursor.row >= -1",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",
               0x133);
    }
    if (param_1[1] < -1) {
      _wassert(L"cursor.col >= -1",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",
               0x134);
    }
    *(byte **)(param_1 + 2) = pbVar4;
    if (pbVar4 == (byte *)0x0) {
      _wassert(L"stamp",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x136);
    }
  }
  return;
}



// ===== sub_07010  FUN_180007010  size=221 =====

byte * FUN_180007010(byte *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  if ((param_1 == (byte *)0x0) || (bVar2 = *param_1, bVar2 == 0)) {
    return (byte *)0x0;
  }
  if (param_2 == 1) {
    do {
      if (bVar2 == 0xef) {
        if ((param_1[1] == 0xbb) && (param_1[2] == 0xbf)) {
          param_1 = param_1 + 3;
        }
        else {
          if (param_1[1] != 0xbf) goto LAB_180007070;
          if (param_1[2] == 0xbe) {
            param_1 = param_1 + 3;
          }
          else {
            if (param_1[2] != 0xbf) goto LAB_180007070;
            param_1 = param_1 + 3;
          }
        }
      }
      else {
LAB_180007070:
        iVar1 = isspace((uint)bVar2);
        if ((((iVar1 == 0) && (bVar2 != 10)) && (bVar2 != 0xd)) &&
           ((*param_1 != 10 && (*param_1 != 0xd)))) {
          return param_1;
        }
        param_1 = param_1 + 1;
      }
      bVar2 = *param_1;
    } while (bVar2 != 0);
  }
  else {
    for (; ((bVar2 = *param_1, bVar2 != 0 &&
            (((iVar1 = isspace((uint)bVar2), iVar1 != 0 || (bVar2 == 10)) || (bVar2 == 0xd)))) ||
           ((*param_1 == 10 || (*param_1 == 0xd)))); param_1 = param_1 + 1) {
    }
  }
  return param_1;
}



// ===== sub_070F0  FUN_1800070f0  size=204 =====

byte * FUN_1800070f0(byte *param_1,longlong *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  FUN_180003ea0(param_2,&DAT_18009133b,0);
  if (param_1 == (byte *)0x0) {
    _wassert(L"p",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x197);
  }
  else {
    bVar1 = *param_1;
    if ((bVar1 != 0) &&
       (((pbVar3 = param_1, 0x7e < bVar1 || (iVar2 = isalpha((uint)bVar1), iVar2 != 0)) ||
        (*param_1 == 0x5f)))) {
      do {
        bVar1 = *pbVar3;
        if ((bVar1 == 0) ||
           ((((bVar1 < 0x7f && (iVar2 = isalnum((uint)bVar1), iVar2 == 0)) &&
             ((bVar1 = *pbVar3, bVar1 != 0x5f && ((bVar1 != 0x2d && (bVar1 != 0x2e)))))) &&
            (bVar1 != 0x3a)))) break;
        pbVar3 = pbVar3 + 1;
      } while (pbVar3 != (byte *)0x0);
      if (0 < (longlong)pbVar3 - (longlong)param_1) {
        FUN_180003ea0(param_2,param_1,(longlong)pbVar3 - (longlong)param_1);
      }
      return pbVar3;
    }
  }
  return (byte *)0x0;
}



// ===== sub_071C0  FUN_1800071c0  size=560 =====

char * FUN_1800071c0(char *param_1,char *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ulonglong uVar4;
  int iVar5;
  undefined **ppuVar6;
  uint uVar7;
  longlong lVar8;
  
  uVar7 = 0;
  *param_3 = 0;
  if ((param_1[1] != '\0') && (param_1[1] == '#')) {
    cVar1 = param_1[2];
    if (cVar1 != '\0') {
      iVar5 = 1;
      if (cVar1 == 'x') {
        if (param_1[3] == '\0') {
          return (char *)0x0;
        }
        pcVar3 = strchr(param_1 + 3,0x3b);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          return (char *)0x0;
        }
        lVar8 = (longlong)pcVar3 - (longlong)param_1;
        pcVar3 = pcVar3 + -1;
        cVar1 = *pcVar3;
        while (cVar1 != 'x') {
          if ((cVar1 < '0') || ('9' < cVar1)) {
            if ((cVar1 < 'a') || ('f' < cVar1)) {
              if ((cVar1 < 'A') || ('F' < cVar1)) {
                return (char *)0x0;
              }
              iVar2 = cVar1 + -0x37;
            }
            else {
              iVar2 = cVar1 + -0x57;
            }
          }
          else {
            iVar2 = cVar1 + -0x30;
          }
          uVar7 = uVar7 + iVar2 * iVar5;
          iVar5 = iVar5 << 4;
          pcVar3 = pcVar3 + -1;
          cVar1 = *pcVar3;
        }
      }
      else {
        pcVar3 = strchr(param_1 + 2,0x3b);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          return (char *)0x0;
        }
        lVar8 = (longlong)pcVar3 - (longlong)param_1;
        pcVar3 = pcVar3 + -1;
        cVar1 = *pcVar3;
        while (cVar1 != '#') {
          if ((cVar1 < '0') || ('9' < cVar1)) {
            return (char *)0x0;
          }
          uVar7 = uVar7 + (cVar1 + -0x30) * iVar5;
          iVar5 = iVar5 * 10;
          pcVar3 = pcVar3 + -1;
          cVar1 = *pcVar3;
        }
      }
      if (param_4 == 1) {
        FUN_180006d10(uVar7,(longlong)param_2,param_3);
      }
      else {
        *param_2 = (char)uVar7;
        *param_3 = 1;
      }
      return param_1 + lVar8 + 1;
    }
  }
  ppuVar6 = &PTR_DAT_1800b5f70;
  while (iVar5 = strncmp(*ppuVar6,param_1,(ulonglong)*(uint *)(ppuVar6 + 1)), iVar5 != 0) {
    uVar7 = uVar7 + 1;
    ppuVar6 = ppuVar6 + 2;
    if (0x1800b5fbf < (longlong)ppuVar6) {
      *param_2 = *param_1;
      return param_1 + 1;
    }
  }
  lVar8 = (longlong)(int)uVar7;
  uVar4 = 0xffffffffffffffff;
  pcVar3 = (&PTR_DAT_1800b5f70)[lVar8 * 2];
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (~uVar4 - 1 != (ulonglong)(uint)(&DAT_1800b5f78)[lVar8 * 4]) {
    _wassert(L"strlen( entity[i].str ) == entity[i].strLength",
             L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x207);
  }
  *param_2 = (&DAT_1800b5f7c)[lVar8 * 0x10];
  *param_3 = 1;
  return param_1 + (uint)(&DAT_1800b5f78)[lVar8 * 4];
}



// ===== sub_073F0  FUN_1800073f0  size=270 =====

ulonglong FUN_1800073f0(char *param_1,char *param_2,char param_3,int param_4)

{
  uint _C;
  int iVar1;
  ulonglong in_RAX;
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  undefined4 extraout_var;
  ulonglong extraout_RAX_01;
  int _C_00;
  longlong lVar2;
  
  if (param_1 == (char *)0x0) {
    _wassert(L"p",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21b);
    in_RAX = extraout_RAX;
  }
  if (param_2 == (char *)0x0) {
    _wassert(L"tag",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21c);
    in_RAX = extraout_RAX_00;
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    _wassert(L"0",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21f);
    in_RAX = extraout_RAX_01;
  }
  else if (param_3 == '\0') {
    do {
      in_RAX = 0;
      if (*param_2 == '\0') {
        return 1;
      }
      if (*param_1 != *param_2) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (*param_1 != '\0');
    if (*param_2 == '\0') {
      return 1;
    }
  }
  else {
    lVar2 = (longlong)param_1 - (longlong)param_2;
    do {
      if (*param_2 == '\0') goto LAB_1800074aa;
      _C_00 = (int)param_2[lVar2];
      if ((param_4 != 1) || (_C_00 < 0x80)) {
        _C_00 = tolower(_C_00);
      }
      _C = (uint)*param_2;
      in_RAX = (ulonglong)_C;
      if ((param_4 != 1) || ((int)_C < 0x80)) {
        iVar1 = tolower(_C);
        in_RAX = CONCAT44(extraout_var,iVar1);
      }
    } while ((_C_00 == (int)in_RAX) && (param_2 = param_2 + 1, param_2[lVar2] != '\0'));
    if (*param_2 == '\0') {
LAB_1800074aa:
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_07500  FUN_180007500  size=923 =====

byte * FUN_180007500(byte *param_1,longlong *param_2,char param_3,char *param_4,int param_5)

{
  ulonglong uVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  size_t _Size;
  __uint64 _Var10;
  longlong *plVar11;
  byte *pbVar12;
  ulonglong uVar13;
  int iVar14;
  undefined8 *local_res8;
  undefined4 local_res18 [2];
  char *local_res20;
  
  local_res20 = param_4;
  FUN_180003ea0(param_2,&DAT_18009133b,0);
  if (param_3 == '\0') {
    while (param_1 != (byte *)0x0) {
      if ((*param_1 == 0) ||
         (uVar9 = FUN_1800073f0((char *)param_1,param_4,'\0',param_5), (char)uVar9 != '\0'))
      goto LAB_18000786d;
      local_res18[0] = 0;
      if (param_5 == 1) {
        iVar8 = *(int *)(&DAT_18008f710 + (ulonglong)*param_1 * 4);
        local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,iVar8);
        if ((iVar8 < 0) || (4 < iVar8)) {
          _wassert(L"*length >= 0 && *length < 5",
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinyxml.h"
                   ,0x14e);
        }
        if (iVar8 == 1) goto LAB_180007757;
        if (iVar8 == 0) {
          param_1 = (byte *)0x0;
        }
        else {
          iVar14 = 0;
          if (*param_1 != 0) {
            pbVar12 = param_1;
            do {
              if (iVar8 <= iVar14) break;
              pbVar12[(longlong)local_res18 - (longlong)param_1] = *pbVar12;
              iVar14 = iVar14 + 1;
              pbVar12 = pbVar12 + 1;
            } while (*pbVar12 != 0);
          }
          param_1 = param_1 + iVar8;
        }
      }
      else {
        iVar8 = 1;
        local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,1);
LAB_180007757:
        if (*param_1 == 0x26) {
          param_1 = (byte *)FUN_1800071c0((char *)param_1,(char *)local_res18,(int *)&local_res8,
                                          param_5);
          iVar8 = (int)local_res8;
        }
        else {
          local_res18[0] = CONCAT31(local_res18[0]._1_3_,*param_1);
          param_1 = param_1 + 1;
        }
      }
      plVar11 = (longlong *)*param_2;
      uVar13 = *plVar11 + (longlong)iVar8;
      if (((ulonglong)plVar11[1] < uVar13) &&
         (uVar1 = plVar11[1] + uVar13, (ulonglong)plVar11[1] < uVar1)) {
        local_res8 = &DAT_1800b7fc8;
        lVar4 = *plVar11;
        if (uVar1 == 0) {
          plVar11 = &DAT_1800b7fc8;
        }
        else {
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar1 + 0x1b >> 2;
          _Var10 = SUB168(ZEXT816(4) * auVar6,0);
          if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
            _Var10 = 0xffffffffffffffff;
          }
          plVar11 = operator_new(_Var10);
          *plVar11 = lVar4;
          *(undefined1 *)(lVar4 + 0x10 + (longlong)plVar11) = 0;
          plVar11[1] = uVar1;
        }
        memcpy(plVar11 + 2,(size_t *)*param_2 + 2,*(size_t *)*param_2);
        puVar5 = (undefined8 *)*param_2;
        *param_2 = (longlong)plVar11;
        if (puVar5 != &DAT_1800b7fc8) {
          operator_delete(puVar5);
        }
      }
      memmove((void *)(*param_2 + *(longlong *)*param_2 + 0x10),local_res18,(longlong)iVar8);
      *(ulonglong *)*param_2 = uVar13;
      *(undefined1 *)(*param_2 + 0x10 + uVar13) = 0;
      param_4 = local_res20;
    }
  }
  else {
    bVar7 = false;
    param_1 = FUN_180007010(param_1,param_5);
    if (param_1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    do {
      if ((*param_1 == 0) ||
         (uVar9 = FUN_1800073f0((char *)param_1,param_4,'\0',param_5), (char)uVar9 != '\0'))
      goto LAB_18000786d;
      bVar3 = *param_1;
      if ((((bVar3 == 0xd) || (bVar3 == 10)) || (iVar8 = isspace((uint)bVar3), iVar8 != 0)) ||
         ((bVar3 == 10 || (bVar3 == 0xd)))) {
        param_1 = param_1 + 1;
        bVar7 = true;
      }
      else {
        if (bVar7) {
          FUN_180004000(param_2,0x20);
          bVar7 = false;
        }
        local_res18[0] = 0;
        param_1 = FUN_180006c20(param_1,(byte *)local_res18,(int *)&local_res8,param_5);
        _Size = (size_t)(int)local_res8;
        if ((int)local_res8 == 1) {
          FUN_180004000(param_2,(byte)local_res18[0]);
        }
        else {
          plVar11 = (longlong *)*param_2;
          uVar13 = _Size + *plVar11;
          if (((ulonglong)plVar11[1] < uVar13) &&
             (uVar1 = plVar11[1] + uVar13, (ulonglong)plVar11[1] < uVar1)) {
            FUN_180003df0(param_2,uVar1);
          }
          memmove((void *)(*param_2 + *(longlong *)*param_2 + 0x10),local_res18,_Size);
          *(ulonglong *)*param_2 = uVar13;
          *(undefined1 *)(*param_2 + 0x10 + uVar13) = 0;
          param_4 = local_res20;
        }
      }
    } while (param_1 != (byte *)0x0);
  }
  return (byte *)0x0;
LAB_18000786d:
  uVar13 = 0xffffffffffffffff;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar2 = *param_4;
    param_4 = param_4 + 1;
  } while (cVar2 != '\0');
  return param_1 + (~uVar13 - 1);
}



// ===== sub_078A0  FUN_1800078a0  size=694 =====

byte * FUN_1800078a0(longlong *param_1,byte *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_48;
  undefined4 uStack_44;
  byte *local_40;
  undefined4 local_38;
  
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  FUN_180003ea0(param_1 + 0xb,&DAT_18009133b,0);
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  if ((param_2 != (byte *)0x0) && (*param_2 != 0)) {
    param_1[1] = -1;
    if (param_3 == (undefined4 *)0x0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(param_1 + 1) = *param_3;
      *(undefined4 *)((longlong)param_1 + 0xc) = param_3[1];
    }
    local_48 = (undefined4)param_1[1];
    uStack_44 = *(undefined4 *)((longlong)param_1 + 0xc);
    local_38 = (undefined4)param_1[0xc];
    param_1[1] = param_1[1];
    if (((((param_4 == 0) && (*param_2 != 0)) && (*param_2 == 0xef)) &&
        ((param_2[1] != 0 && (param_2[1] == 0xbb)))) && ((param_2[2] != 0 && (param_2[2] == 0xbf))))
    {
      param_4 = 1;
      *(undefined1 *)((longlong)param_1 + 0x6c) = 1;
    }
    local_40 = param_2;
    pbVar4 = FUN_180007010(param_2,param_4);
    if (pbVar4 != (byte *)0x0) {
      do {
        if ((*pbVar4 == 0) ||
           (plVar5 = FUN_180007c10(param_1,pbVar4,param_4), plVar5 == (longlong *)0x0)) break;
        pbVar4 = (byte *)(**(code **)(*plVar5 + 0x10))(plVar5,pbVar4,&local_48,param_4);
        FUN_180004ac0(param_1,plVar5);
        if ((param_4 == 0) && (lVar6 = (**(code **)(*plVar5 + 0x68))(plVar5), lVar6 != 0)) {
          lVar6 = (**(code **)(*plVar5 + 0x68))(plVar5);
          lVar6 = *(longlong *)(lVar6 + 0x58);
          pcVar9 = (char *)(lVar6 + 0x10);
          if (pcVar9 == (char *)0x0) {
            _wassert(L"enc",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x305);
          }
          if (*pcVar9 != '\0') {
            pcVar8 = "UTF-8";
            do {
              if (*pcVar8 == '\0') goto LAB_180007aa3;
              iVar2 = tolower((int)pcVar8[lVar6 + -0x1800922b0]);
              iVar3 = tolower((int)*pcVar8);
            } while ((iVar2 == iVar3) && (pcVar8 = pcVar8 + 1, pcVar8[lVar6 + -0x1800922b0] != '\0')
                    );
            if (*pcVar8 != '\0') {
              pcVar8 = "UTF8";
              if (*pcVar9 == '\0') {
                _wassert(L"0",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21f);
              }
              else {
                do {
                  if (*pcVar8 == '\0') goto LAB_180007aa3;
                  iVar2 = tolower((int)pcVar8[lVar6 + -0x1800922b8]);
                  iVar3 = tolower((int)*pcVar8);
                } while ((iVar2 == iVar3) &&
                        (pcVar8 = pcVar8 + 1, pcVar8[lVar6 + -0x1800922b8] != '\0'));
                if (*pcVar8 == '\0') goto LAB_180007aa3;
              }
              param_4 = 2;
              goto LAB_180007aa8;
            }
          }
LAB_180007aa3:
          param_4 = 1;
        }
LAB_180007aa8:
        pbVar4 = FUN_180007010(pbVar4,param_4);
      } while (pbVar4 != (byte *)0x0);
      if (param_1[5] != 0) {
        return pbVar4;
      }
      cVar1 = (char)param_1[10];
      goto LAB_180007b03;
    }
  }
  cVar1 = (char)param_1[10];
LAB_180007b03:
  if (cVar1 == '\0') {
    uVar7 = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 10) = 1;
    *(undefined4 *)((longlong)param_1 + 0x54) = 0xd;
    pcVar9 = PTR_s_Error_document_empty__1800b6028;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_180003ea0(param_1 + 0xb,PTR_s_Error_document_empty__1800b6028,~uVar7 - 1);
    *(undefined8 *)((longlong)param_1 + 100) = 0xffffffffffffffff;
  }
  return (byte *)0x0;
}



// ===== sub_07B60  FUN_180007b60  size=176 =====

void FUN_180007b60(longlong param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  char cVar1;
  ulonglong uVar2;
  char *pcVar3;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    if (0x10 < param_2) {
      _wassert(L"err > 0 && err < TIXML_ERROR_STRING_COUNT",
               L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x324);
    }
    *(int *)(param_1 + 0x54) = param_2;
    uVar2 = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 0x50) = 1;
    pcVar3 = (&PTR_s_No_error_1800b5fc0)[param_2];
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_180003ea0((longlong *)(param_1 + 0x58),(&PTR_s_No_error_1800b5fc0)[param_2],~uVar2 - 1);
    *(undefined8 *)(param_1 + 100) = 0xffffffffffffffff;
    if ((param_3 != (byte *)0x0) && (param_4 != (int *)0x0)) {
      FUN_180006e20(param_4,param_3,param_5);
      *(undefined8 *)(param_1 + 100) = *(undefined8 *)param_4;
    }
  }
  return;
}



// ===== sub_07C10  FUN_180007c10  size=715 =====

undefined8 * FUN_180007c10(longlong *param_1,byte *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  char *pcVar9;
  
  pbVar3 = FUN_180007010(param_2,param_3);
  if (((pbVar3 == (byte *)0x0) || (*pbVar3 == 0)) || (*pbVar3 != 0x3c)) {
    return (undefined8 *)0x0;
  }
  lVar4 = FUN_1800040b0(param_1);
  pbVar3 = FUN_180007010(pbVar3,param_3);
  if (pbVar3 == (byte *)0x0) {
    return (undefined8 *)0x0;
  }
  if (*pbVar3 == 0) {
    return (undefined8 *)0x0;
  }
  uVar5 = FUN_1800073f0((char *)pbVar3,"<?xml",'\x01',param_3);
  if ((char)uVar5 == '\0') {
    uVar5 = FUN_1800073f0((char *)pbVar3,"<!--",'\0',param_3);
    if ((char)uVar5 == '\0') {
      uVar5 = FUN_1800073f0((char *)pbVar3,"<![CDATA[",'\0',param_3);
      if ((char)uVar5 != '\0') {
        puVar7 = operator_new(0x58);
        puVar6 = (undefined8 *)0x0;
        if (puVar7 != (undefined8 *)0x0) {
          puVar6 = FUN_1800042e0(puVar7);
        }
        *(undefined1 *)(puVar6 + 10) = 1;
        goto LAB_180007e74;
      }
      uVar5 = FUN_1800073f0((char *)pbVar3,"<!",'\0',param_3);
      if (((char)uVar5 == '\0') &&
         (((0x7e < pbVar3[1] || (iVar2 = isalpha((uint)pbVar3[1]), iVar2 != 0)) ||
          (pbVar3[1] == 0x5f)))) {
        puVar7 = operator_new(0x90);
        puVar6 = (undefined8 *)0x0;
        if (puVar7 != (undefined8 *)0x0) {
          puVar6 = FUN_180004eb0(puVar7,"");
        }
        goto LAB_180007e74;
      }
      puVar6 = operator_new(0x50);
      if (puVar6 != (undefined8 *)0x0) {
        puVar6[1] = 0xffffffffffffffff;
        puVar6[2] = 0;
        puVar6[7] = &DAT_1800b7fc8;
        puVar6[3] = 0;
        *(undefined4 *)(puVar6 + 4) = 3;
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[8] = 0;
        puVar6[9] = 0;
        *puVar6 = TiXmlUnknown::vftable;
        goto LAB_180007e74;
      }
    }
    else {
      puVar6 = operator_new(0x50);
      if (puVar6 != (undefined8 *)0x0) {
        puVar6[1] = 0xffffffffffffffff;
        puVar6[2] = 0;
        puVar6[7] = &DAT_1800b7fc8;
        puVar6[3] = 0;
        *(undefined4 *)(puVar6 + 4) = 2;
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[8] = 0;
        puVar6[9] = 0;
        *puVar6 = TiXmlComment::vftable;
        goto LAB_180007e74;
      }
    }
  }
  else {
    puVar6 = operator_new(0x68);
    if (puVar6 != (undefined8 *)0x0) {
      puVar6[1] = 0xffffffffffffffff;
      puVar6[2] = 0;
      puVar6[7] = &DAT_1800b7fc8;
      puVar6[3] = 0;
      *(undefined4 *)(puVar6 + 4) = 5;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      *puVar6 = TiXmlDeclaration::vftable;
      puVar6[10] = &DAT_1800b7fc8;
      puVar6[0xb] = &DAT_1800b7fc8;
      puVar6[0xc] = &DAT_1800b7fc8;
      goto LAB_180007e74;
    }
  }
  puVar6 = (undefined8 *)0x0;
LAB_180007e74:
  if (puVar6 == (undefined8 *)0x0) {
    if ((lVar4 != 0) && (*(char *)(lVar4 + 0x50) == '\0')) {
      *(undefined1 *)(lVar4 + 0x50) = 1;
      *(undefined4 *)(lVar4 + 0x54) = 3;
      uVar8 = 0xffffffffffffffff;
      pcVar9 = PTR_s_Memory_allocation_failed__1800b5fd8;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_180003ea0((longlong *)(lVar4 + 0x58),PTR_s_Memory_allocation_failed__1800b5fd8,~uVar8 - 1)
      ;
      *(undefined8 *)(lVar4 + 100) = 0xffffffffffffffff;
    }
  }
  else {
    puVar6[3] = param_1;
  }
  return puVar6;
}



// ===== sub_07EE0  FUN_180007ee0  size=1732 =====

byte * FUN_180007ee0(longlong *param_1,byte *param_2,longlong *param_3,int param_4)

{
  ulonglong uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  size_t sVar5;
  size_t sVar6;
  longlong *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  byte *pbVar10;
  longlong lVar11;
  byte *pbVar12;
  __uint64 _Var13;
  size_t *psVar14;
  size_t *psVar15;
  size_t *psVar16;
  longlong *plVar17;
  char *pcVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  
  pbVar10 = FUN_180007010(param_2,param_4);
  for (plVar17 = param_1; plVar17 != (longlong *)0x0; plVar17 = (longlong *)plVar17[3]) {
    lVar11 = (**(code **)(*plVar17 + 0x20))(plVar17);
    if (lVar11 != 0) {
      lVar11 = (**(code **)(*plVar17 + 0x20))(plVar17);
      goto LAB_180007f59;
    }
  }
  lVar11 = 0;
LAB_180007f59:
  if ((pbVar10 == (byte *)0x0) || (*pbVar10 == 0)) {
    if (lVar11 == 0) {
      return (byte *)0x0;
    }
    if (*(char *)(lVar11 + 0x50) != '\0') {
      return (byte *)0x0;
    }
    *(undefined1 *)(lVar11 + 0x50) = 1;
    *(undefined4 *)(lVar11 + 0x54) = 4;
    uVar20 = 0xffffffffffffffff;
    pcVar18 = PTR_s_Error_parsing_Element__1800b5fe0;
    do {
      if (uVar20 == 0) break;
      uVar20 = uVar20 - 1;
      cVar2 = *pcVar18;
      pcVar18 = pcVar18 + 1;
    } while (cVar2 != '\0');
    FUN_180003ea0((longlong *)(lVar11 + 0x58),PTR_s_Error_parsing_Element__1800b5fe0,~uVar20 - 1);
    *(undefined4 *)(lVar11 + 0x68) = 0xffffffff;
    *(undefined4 *)(lVar11 + 100) = 0xffffffff;
    return (byte *)0x0;
  }
  if (param_3 != (longlong *)0x0) {
    FUN_180006e20((int *)param_3,pbVar10,param_4);
    param_1[1] = *param_3;
  }
  if (*pbVar10 == 0x3c) {
    pbVar10 = FUN_180007010(pbVar10 + 1,param_4);
    pbVar12 = FUN_1800070f0(pbVar10,param_1 + 7);
    if ((pbVar12 != (byte *)0x0) && (*pbVar12 != 0)) {
      _Var13 = SUB168(ZEXT816(4) * ZEXT816(7),0);
      if (SUB168(ZEXT816(4) * ZEXT816(7),8) != 0) {
        _Var13 = 0xffffffffffffffff;
      }
      psVar14 = operator_new(_Var13);
      *psVar14 = 2;
      *(undefined1 *)((longlong)psVar14 + 0x12) = 0;
      psVar14[1] = 2;
      memcpy(psVar14 + 2,&DAT_18009197c,*psVar14);
      psVar16 = (size_t *)param_1[7];
      sVar5 = *psVar16;
      uVar20 = *psVar14 + sVar5;
      psVar15 = psVar14;
      if ((psVar14[1] < uVar20) && (uVar1 = psVar14[1] + uVar20, psVar14[1] < uVar1)) {
        sVar6 = *psVar14;
        psVar15 = &DAT_1800b7fc8;
        if (uVar1 != 0) {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = uVar1 + 0x1b >> 2;
          _Var13 = SUB168(ZEXT816(4) * auVar8,0);
          if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
            _Var13 = 0xffffffffffffffff;
          }
          psVar15 = operator_new(_Var13);
          *psVar15 = sVar6;
          *(undefined1 *)(sVar6 + 0x10 + (longlong)psVar15) = 0;
          psVar15[1] = uVar1;
        }
        memcpy(psVar15 + 2,psVar14 + 2,*psVar14);
        if (psVar14 != &DAT_1800b7fc8) {
          operator_delete(psVar14);
        }
      }
      memmove((void *)(*psVar15 + 0x10 + (longlong)psVar15),psVar16 + 2,sVar5);
      *psVar15 = uVar20;
      *(undefined1 *)(uVar20 + 0x10 + (longlong)psVar15) = 0;
      sVar5 = *psVar15;
      uVar20 = sVar5 + 1;
      psVar16 = psVar15;
      if ((psVar15[1] < uVar20) && (uVar1 = psVar15[1] + uVar20, psVar15[1] < uVar1)) {
        sVar6 = *psVar15;
        if (uVar1 == 0) {
          psVar16 = &DAT_1800b7fc8;
        }
        else {
          auVar9._8_8_ = 0;
          auVar9._0_8_ = uVar1 + 0x1b >> 2;
          _Var13 = SUB168(ZEXT816(4) * auVar9,0);
          if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
            _Var13 = 0xffffffffffffffff;
          }
          psVar16 = operator_new(_Var13);
          *psVar16 = sVar6;
          *(undefined1 *)(sVar6 + 0x10 + (longlong)psVar16) = 0;
          psVar16[1] = uVar1;
        }
        memcpy(psVar16 + 2,psVar15 + 2,*psVar15);
        if (psVar15 != &DAT_1800b7fc8) {
          operator_delete(psVar15);
        }
      }
      memmove((void *)(*psVar16 + 0x10 + (longlong)psVar16),&DAT_1800917b0,1);
      *psVar16 = uVar20;
      *(undefined1 *)(sVar5 + 0x11 + (longlong)psVar16) = 0;
      while( true ) {
        if (*pbVar12 == 0) {
          if (psVar16 != &DAT_1800b7fc8) {
            operator_delete(psVar16);
          }
          return pbVar12;
        }
        pbVar10 = FUN_180007010(pbVar12,param_4);
        if ((pbVar10 == (byte *)0x0) || (bVar3 = *pbVar10, bVar3 == 0)) {
          if (lVar11 != 0) {
            FUN_180007b60(lVar11,7,pbVar12,(int *)param_3,param_4);
          }
          goto LAB_180008367;
        }
        if (bVar3 == 0x2f) {
          if (pbVar10[1] == 0x3e) {
            if (psVar16 != &DAT_1800b7fc8) {
              operator_delete(psVar16);
            }
            return pbVar10 + 2;
          }
          if (lVar11 != 0) {
            FUN_180007b60(lVar11,8,pbVar10 + 1,(int *)param_3,param_4);
          }
          goto LAB_180008367;
        }
        if (bVar3 == 0x3e) break;
        plVar17 = operator_new(0x40);
        if (plVar17 == (longlong *)0x0) {
          if (lVar11 != 0) {
            FUN_180007b60(lVar11,3,pbVar12,(int *)param_3,param_4);
          }
          goto LAB_180008367;
        }
        *(undefined4 *)((longlong)plVar17 + 0xc) = 0xffffffff;
        *(undefined4 *)(plVar17 + 1) = 0xffffffff;
        plVar17[2] = 0;
        *plVar17 = (longlong)TiXmlAttribute::vftable;
        plVar17[4] = (longlong)&DAT_1800b7fc8;
        plVar17[5] = (longlong)&DAT_1800b7fc8;
        plVar17[7] = 0;
        plVar17[6] = 0;
        plVar17[3] = lVar11;
        pbVar12 = (byte *)(**(code **)(*plVar17 + 0x10))(plVar17,pbVar10,param_3,param_4);
        if ((pbVar12 == (byte *)0x0) || (*pbVar12 == 0)) {
          if (lVar11 != 0) {
            FUN_180007b60(lVar11,4,pbVar10,(int *)param_3,param_4);
          }
          (**(code **)*plVar17)(plVar17,1);
          goto LAB_180008367;
        }
        for (plVar7 = (longlong *)param_1[0x11]; plVar7 != param_1 + 10;
            plVar7 = (longlong *)plVar7[7]) {
          pcVar18 = (char *)(plVar7[4] + 0x10);
          lVar21 = (plVar17[4] + 0x10) - (longlong)pcVar18;
          do {
            cVar2 = *pcVar18;
            cVar4 = pcVar18[lVar21];
            if (cVar2 != cVar4) break;
            pcVar18 = pcVar18 + 1;
          } while (cVar4 != '\0');
          if (cVar2 == cVar4) {
            if (plVar7 != (longlong *)0x0) {
              uVar20 = 0xffffffffffffffff;
              pcVar18 = (char *)(plVar17[5] + 0x10);
              goto code_r0x000180008346;
            }
            break;
          }
        }
        FUN_180006b30((longlong)(param_1 + 10),(longlong)plVar17);
      }
      pbVar10 = FUN_1800085b0(param_1,pbVar10 + 1,param_3,param_4);
      if ((pbVar10 == (byte *)0x0) || (*pbVar10 == 0)) {
        if (lVar11 != 0) {
          FUN_180007b60(lVar11,9,pbVar10,(int *)param_3,param_4);
        }
      }
      else {
        uVar19 = FUN_1800073f0((char *)pbVar10,(char *)(psVar16 + 2),'\0',param_4);
        if ((char)uVar19 != '\0') {
          sVar5 = *psVar16;
          if (psVar16 != &DAT_1800b7fc8) {
            operator_delete(psVar16);
          }
          return pbVar10 + sVar5;
        }
        if (lVar11 != 0) {
          FUN_180007b60(lVar11,9,pbVar10,(int *)param_3,param_4);
        }
      }
      goto LAB_180008367;
    }
    if (lVar11 == 0) {
      return (byte *)0x0;
    }
    if (*(char *)(lVar11 + 0x50) != '\0') {
      return (byte *)0x0;
    }
    *(undefined1 *)(lVar11 + 0x50) = 1;
    *(undefined4 *)(lVar11 + 0x54) = 5;
    uVar20 = 0xffffffffffffffff;
    pcVar18 = PTR_s_Failed_to_read_Element_name_1800b5fe8;
    do {
      if (uVar20 == 0) break;
      uVar20 = uVar20 - 1;
      cVar2 = *pcVar18;
      pcVar18 = pcVar18 + 1;
    } while (cVar2 != '\0');
    FUN_180003ea0((longlong *)(lVar11 + 0x58),PTR_s_Failed_to_read_Element_name_1800b5fe8,
                  ~uVar20 - 1);
    *(undefined4 *)(lVar11 + 0x68) = 0xffffffff;
    *(undefined4 *)(lVar11 + 100) = 0xffffffff;
    if (pbVar10 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  else {
    if (lVar11 == 0) {
      return (byte *)0x0;
    }
    if (*(char *)(lVar11 + 0x50) != '\0') {
      return (byte *)0x0;
    }
    *(undefined1 *)(lVar11 + 0x50) = 1;
    *(undefined4 *)(lVar11 + 0x54) = 4;
    uVar20 = 0xffffffffffffffff;
    pcVar18 = PTR_s_Error_parsing_Element__1800b5fe0;
    do {
      if (uVar20 == 0) break;
      uVar20 = uVar20 - 1;
      cVar2 = *pcVar18;
      pcVar18 = pcVar18 + 1;
    } while (cVar2 != '\0');
    FUN_180003ea0((longlong *)(lVar11 + 0x58),PTR_s_Error_parsing_Element__1800b5fe0,~uVar20 - 1);
    *(undefined4 *)(lVar11 + 0x68) = 0xffffffff;
    *(undefined4 *)(lVar11 + 100) = 0xffffffff;
  }
  if (param_3 == (longlong *)0x0) {
    return (byte *)0x0;
  }
  FUN_180006e20((int *)param_3,pbVar10,param_4);
  *(longlong *)(lVar11 + 100) = *param_3;
  return (byte *)0x0;
  while( true ) {
    uVar20 = uVar20 - 1;
    cVar2 = *pcVar18;
    pcVar18 = pcVar18 + 1;
    if (cVar2 == '\0') break;
code_r0x000180008346:
    if (uVar20 == 0) break;
  }
  FUN_180003ea0(plVar7 + 5,(char *)(plVar17[5] + 0x10),~uVar20 - 1);
  (**(code **)*plVar17)(plVar17,1);
LAB_180008367:
  if (psVar16 != &DAT_1800b7fc8) {
    operator_delete(psVar16);
  }
  return (byte *)0x0;
}



// ===== sub_085B0  FUN_1800085b0  size=616 =====

byte * FUN_1800085b0(longlong *param_1,byte *param_2,undefined8 param_3,int param_4)

{
  char cVar1;
  longlong lVar2;
  byte *pbVar3;
  longlong *plVar4;
  ulonglong uVar5;
  byte *pbVar6;
  char *pcVar7;
  
  for (plVar4 = param_1; plVar4 != (longlong *)0x0; plVar4 = (longlong *)plVar4[3]) {
    lVar2 = (**(code **)(*plVar4 + 0x20))(plVar4);
    if (lVar2 != 0) {
      lVar2 = (**(code **)(*plVar4 + 0x20))(plVar4);
      goto LAB_18000861a;
    }
  }
  lVar2 = 0;
LAB_18000861a:
  for (pbVar3 = FUN_180007010(param_2,param_4); pbVar3 != (byte *)0x0;
      pbVar3 = FUN_180007010(pbVar3,param_4)) {
    if (*pbVar3 == 0) {
      return pbVar3;
    }
    if (*pbVar3 == 0x3c) {
      pbVar6 = &DAT_18009197c;
      do {
        if (*pbVar6 == 0) {
          return pbVar3;
        }
      } while (((pbVar3 + -0x18009197c)[(longlong)pbVar6] == *pbVar6) &&
              (pbVar6 = pbVar6 + 1, (pbVar3 + -0x18009197c)[(longlong)pbVar6] != 0));
      if (*pbVar6 == 0) {
        return pbVar3;
      }
      plVar4 = FUN_180007c10(param_1,pbVar3,param_4);
      if (plVar4 == (longlong *)0x0) {
        return (byte *)0x0;
      }
      pbVar3 = (byte *)(**(code **)(*plVar4 + 0x10))(plVar4,pbVar3,param_3,param_4);
LAB_180008751:
      FUN_180004ac0(param_1,plVar4);
    }
    else {
      plVar4 = operator_new(0x58);
      if (plVar4 == (longlong *)0x0) {
        plVar4 = (longlong *)0x0;
      }
      else {
        plVar4[1] = -1;
        plVar4[2] = 0;
        plVar4[7] = (longlong)&DAT_1800b7fc8;
        plVar4[3] = 0;
        *(undefined4 *)(plVar4 + 4) = 4;
        plVar4[5] = 0;
        plVar4[6] = 0;
        plVar4[8] = 0;
        plVar4[9] = 0;
        *plVar4 = (longlong)TiXmlText::vftable;
        FUN_180003ea0(plVar4 + 7,&DAT_18009133b,0);
        *(undefined1 *)(plVar4 + 10) = 0;
      }
      if (plVar4 == (longlong *)0x0) {
        if (lVar2 == 0) {
          return (byte *)0x0;
        }
        if (*(char *)(lVar2 + 0x50) != '\0') {
          return (byte *)0x0;
        }
        *(undefined1 *)(lVar2 + 0x50) = 1;
        *(undefined4 *)(lVar2 + 0x54) = 3;
        uVar5 = 0xffffffffffffffff;
        pcVar7 = PTR_s_Memory_allocation_failed__1800b5fd8;
        goto code_r0x00018000879a;
      }
      pbVar3 = (byte *)(**(code **)(*plVar4 + 0x10))(plVar4,pbVar3,param_3,param_4);
      uVar5 = FUN_180009720((longlong)plVar4);
      if ((char)uVar5 == '\0') goto LAB_180008751;
      (**(code **)*plVar4)(plVar4,1);
    }
  }
  if ((lVar2 != 0) && (*(char *)(lVar2 + 0x50) == '\0')) {
    *(undefined1 *)(lVar2 + 0x50) = 1;
    *(undefined4 *)(lVar2 + 0x54) = 6;
    uVar5 = 0xffffffffffffffff;
    pcVar7 = PTR_s_Error_reading_Element_value__1800b5ff0;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_180003ea0((longlong *)(lVar2 + 0x58),PTR_s_Error_reading_Element_value__1800b5ff0,~uVar5 - 1
                 );
    *(undefined8 *)(lVar2 + 100) = 0xffffffffffffffff;
  }
  return (byte *)0x0;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00018000879a:
    if (uVar5 == 0) break;
  }
  FUN_180003ea0((longlong *)(lVar2 + 0x58),PTR_s_Memory_allocation_failed__1800b5fd8,~uVar5 - 1);
  *(undefined8 *)(lVar2 + 100) = 0xffffffffffffffff;
  return (byte *)0x0;
}



// ===== sub_08820  FUN_180008820  size=511 =====

byte * FUN_180008820(longlong *param_1,byte *param_2,longlong *param_3,int param_4)

{
  ulonglong uVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  byte *pbVar5;
  ulonglong uVar6;
  char *pcVar7;
  byte local_res8 [8];
  
  for (plVar3 = param_1; plVar3 != (longlong *)0x0; plVar3 = (longlong *)plVar3[3]) {
    lVar4 = (**(code **)(*plVar3 + 0x20))(plVar3);
    if (lVar4 != 0) {
      lVar4 = (**(code **)(*plVar3 + 0x20))(plVar3);
      goto LAB_18000886d;
    }
  }
  lVar4 = 0;
LAB_18000886d:
  pbVar5 = FUN_180007010(param_2,param_4);
  if (param_3 != (longlong *)0x0) {
    FUN_180006e20((int *)param_3,pbVar5,param_4);
    param_1[1] = *param_3;
  }
  if (((pbVar5 == (byte *)0x0) || (*pbVar5 == 0)) || (*pbVar5 != 0x3c)) {
    if ((lVar4 != 0) && (*(char *)(lVar4 + 0x50) == '\0')) {
      uVar6 = 0xffffffffffffffff;
      *(undefined1 *)(lVar4 + 0x50) = 1;
      *(undefined4 *)(lVar4 + 0x54) = 10;
      pcVar7 = PTR_s_Error_parsing_Unknown__1800b6010;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      FUN_180003ea0((longlong *)(lVar4 + 0x58),PTR_s_Error_parsing_Unknown__1800b6010,~uVar6 - 1);
      *(undefined8 *)(lVar4 + 100) = 0xffffffffffffffff;
      if ((pbVar5 != (byte *)0x0) && (param_3 != (longlong *)0x0)) {
        FUN_180006e20((int *)param_3,pbVar5,param_4);
        *(longlong *)(lVar4 + 100) = *param_3;
      }
    }
    pbVar5 = (byte *)0x0;
  }
  else {
    FUN_180003ea0(param_1 + 7,&DAT_18009133b,0);
    while (pbVar5 = pbVar5 + 1, pbVar5 != (byte *)0x0) {
      local_res8[0] = *pbVar5;
      if (local_res8[0] == 0) goto LAB_180008984;
      if (local_res8[0] == 0x3e) goto LAB_180008989;
      plVar3 = (longlong *)param_1[7];
      uVar6 = *plVar3 + 1;
      if (((ulonglong)plVar3[1] < uVar6) &&
         (uVar1 = plVar3[1] + uVar6, (ulonglong)plVar3[1] < uVar1)) {
        FUN_180003df0(param_1 + 7,uVar1);
      }
      memmove((void *)(param_1[7] + *(longlong *)param_1[7] + 0x10),local_res8,1);
      *(ulonglong *)param_1[7] = uVar6;
      *(undefined1 *)(param_1[7] + 0x10 + uVar6) = 0;
    }
    if ((lVar4 != 0) && (*(char *)(lVar4 + 0x50) == '\0')) {
      uVar6 = 0xffffffffffffffff;
      *(undefined1 *)(lVar4 + 0x50) = 1;
      *(undefined4 *)(lVar4 + 0x54) = 10;
      pcVar7 = PTR_s_Error_parsing_Unknown__1800b6010;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      FUN_180003ea0((longlong *)(lVar4 + 0x58),PTR_s_Error_parsing_Unknown__1800b6010,~uVar6 - 1);
      *(undefined8 *)(lVar4 + 100) = 0xffffffffffffffff;
    }
LAB_180008984:
    if (*pbVar5 == 0x3e) {
LAB_180008989:
      pbVar5 = pbVar5 + 1;
    }
  }
  return pbVar5;
}



// ===== sub_08A20  FUN_180008a20  size=716 =====

byte * FUN_180008a20(longlong *param_1,byte *param_2,longlong *param_3,int param_4)

{
  ulonglong uVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  byte *pbVar7;
  byte *pbVar8;
  __uint64 _Var9;
  longlong *plVar10;
  byte *pbVar11;
  ulonglong uVar12;
  char *pcVar13;
  
  for (plVar3 = param_1; plVar3 != (longlong *)0x0; plVar3 = (longlong *)plVar3[3]) {
    lVar6 = (**(code **)(*plVar3 + 0x20))(plVar3);
    if (lVar6 != 0) {
      lVar6 = (**(code **)(*plVar3 + 0x20))(plVar3);
      goto LAB_180008a89;
    }
  }
  lVar6 = 0;
LAB_180008a89:
  plVar3 = param_1 + 7;
  FUN_180003ea0(plVar3,&DAT_18009133b,0);
  pbVar7 = FUN_180007010(param_2,param_4);
  if (param_3 != (longlong *)0x0) {
    FUN_180006e20((int *)param_3,pbVar7,param_4);
    param_1[1] = *param_3;
  }
  pbVar11 = &DAT_180091990;
  if (pbVar7 == (byte *)0x0) {
    _wassert(L"p",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21b);
  }
  else if (*pbVar7 != 0) {
    do {
      if (*pbVar11 == 0) goto LAB_180008b22;
    } while (((pbVar7 + -0x180091990)[(longlong)pbVar11] == *pbVar11) &&
            (pbVar11 = pbVar11 + 1, (pbVar7 + -0x180091990)[(longlong)pbVar11] != 0));
    if (*pbVar11 == 0) {
LAB_180008b22:
      FUN_180003ea0(plVar3,&DAT_18009133b,0);
      pbVar11 = pbVar7 + 4;
      if (pbVar11 != (byte *)0x0) {
        pbVar7 = pbVar7 + -0x180091994;
        do {
          pbVar8 = &DAT_180091998;
          if (*pbVar11 == 0) {
LAB_180008c4c:
            return pbVar11 + 3;
          }
          do {
            if (*pbVar8 == 0) goto LAB_180008c4c;
          } while ((pbVar7[(longlong)pbVar8] == *pbVar8) &&
                  (pbVar8 = pbVar8 + 1, pbVar7[(longlong)pbVar8] != 0));
          if (*pbVar8 == 0) goto LAB_180008c4c;
          plVar10 = (longlong *)*plVar3;
          uVar12 = *plVar10 + 1;
          if (((ulonglong)plVar10[1] < uVar12) &&
             (uVar1 = plVar10[1] + uVar12, (ulonglong)plVar10[1] < uVar1)) {
            lVar6 = *plVar10;
            if (uVar1 == 0) {
              plVar10 = &DAT_1800b7fc8;
            }
            else {
              auVar5._8_8_ = 0;
              auVar5._0_8_ = uVar1 + 0x1b >> 2;
              _Var9 = SUB168(ZEXT816(4) * auVar5,0);
              if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
                _Var9 = 0xffffffffffffffff;
              }
              plVar10 = operator_new(_Var9);
              *plVar10 = lVar6;
              *(undefined1 *)(lVar6 + 0x10 + (longlong)plVar10) = 0;
              plVar10[1] = uVar1;
            }
            memcpy(plVar10 + 2,(size_t *)*plVar3 + 2,*(size_t *)*plVar3);
            puVar4 = (undefined8 *)*plVar3;
            *plVar3 = (longlong)plVar10;
            if (puVar4 != &DAT_1800b7fc8) {
              operator_delete(puVar4);
            }
          }
          memmove((void *)(*plVar3 + *(longlong *)*plVar3 + 0x10),pbVar11,1);
          *(ulonglong *)*plVar3 = uVar12;
          *(undefined1 *)(*plVar3 + 0x10 + uVar12) = 0;
          pbVar7 = pbVar7 + 1;
          pbVar11 = pbVar11 + 1;
        } while (pbVar11 != (byte *)0x0);
      }
      return (byte *)0x0;
    }
    goto LAB_180008c6f;
  }
  _wassert(L"0",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21f);
LAB_180008c6f:
  if (*(char *)(lVar6 + 0x50) == '\0') {
    *(undefined1 *)(lVar6 + 0x50) = 1;
    *(undefined4 *)(lVar6 + 0x54) = 0xb;
    uVar12 = 0xffffffffffffffff;
    pcVar13 = PTR_s_Error_parsing_Comment__1800b6018;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    FUN_180003ea0((longlong *)(lVar6 + 0x58),PTR_s_Error_parsing_Comment__1800b6018,~uVar12 - 1);
    *(undefined4 *)(lVar6 + 0x68) = 0xffffffff;
    *(undefined4 *)(lVar6 + 100) = 0xffffffff;
    if ((pbVar7 != (byte *)0x0) && (param_3 != (longlong *)0x0)) {
      FUN_180006e20((int *)param_3,pbVar7,param_4);
      *(longlong *)(lVar6 + 100) = *param_3;
    }
  }
  return (byte *)0x0;
}



// ===== sub_08CF0  FUN_180008cf0  size=662 =====

byte * FUN_180008cf0(longlong param_1,byte *param_2,int *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulonglong uVar7;
  char *pcVar8;
  
  pbVar5 = FUN_180007010(param_2,param_4);
  if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0)) {
    if (param_3 != (int *)0x0) {
      FUN_180006e20(param_3,pbVar5,param_4);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)param_3;
    }
    pbVar6 = FUN_1800070f0(pbVar5,(longlong *)(param_1 + 0x20));
    if ((((pbVar6 == (byte *)0x0) || (*pbVar6 == 0)) ||
        (pbVar5 = FUN_180007010(pbVar6,param_4), pbVar5 == (byte *)0x0)) ||
       ((*pbVar5 == 0 || (*pbVar5 != 0x3d)))) {
      lVar3 = *(longlong *)(param_1 + 0x18);
      if ((lVar3 != 0) && (*(char *)(lVar3 + 0x50) == '\0')) {
        *(undefined1 *)(lVar3 + 0x50) = 1;
        uVar7 = 0xffffffffffffffff;
        *(undefined4 *)(lVar3 + 0x54) = 7;
        pcVar8 = PTR_s_Error_reading_Attributes__1800b5ff8;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_180003ea0((longlong *)(lVar3 + 0x58),PTR_s_Error_reading_Attributes__1800b5ff8,
                      ~uVar7 - 1);
        *(undefined8 *)(lVar3 + 100) = 0xffffffffffffffff;
        if ((pbVar5 != (byte *)0x0) && (param_3 != (int *)0x0)) {
          FUN_180006e20(param_3,pbVar5,param_4);
          *(undefined8 *)(lVar3 + 100) = *(undefined8 *)param_3;
        }
      }
    }
    else {
      pbVar5 = FUN_180007010(pbVar5 + 1,param_4);
      if ((pbVar5 == (byte *)0x0) || (bVar2 = *pbVar5, bVar2 == 0)) {
        lVar3 = *(longlong *)(param_1 + 0x18);
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0x50) == '\0')) {
          uVar7 = 0xffffffffffffffff;
          *(undefined1 *)(lVar3 + 0x50) = 1;
          *(undefined4 *)(lVar3 + 0x54) = 7;
          pcVar8 = PTR_s_Error_reading_Attributes__1800b5ff8;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_180003ea0((longlong *)(lVar3 + 0x58),PTR_s_Error_reading_Attributes__1800b5ff8,
                        ~uVar7 - 1);
          *(undefined8 *)(lVar3 + 100) = 0xffffffffffffffff;
          if ((pbVar5 != (byte *)0x0) && (param_3 != (int *)0x0)) {
            FUN_180006e20(param_3,pbVar5,param_4);
            *(undefined8 *)(lVar3 + 100) = *(undefined8 *)param_3;
          }
        }
      }
      else {
        if (bVar2 == 0x27) {
          pbVar5 = FUN_180007500(pbVar5 + 1,(longlong *)(param_1 + 0x28),'\0',"\'",param_4);
          return pbVar5;
        }
        if (bVar2 == 0x22) {
          pbVar5 = FUN_180007500(pbVar5 + 1,(longlong *)(param_1 + 0x28),'\0',"\"",param_4);
          return pbVar5;
        }
        FUN_180003ea0((longlong *)(param_1 + 0x28),&DAT_18009133b,0);
        while( true ) {
          if (*pbVar5 == 0) {
            return pbVar5;
          }
          uVar4 = FUN_180006bf0(*pbVar5);
          if ((char)uVar4 != '\0') {
            return pbVar5;
          }
          bVar2 = *pbVar5;
          if (bVar2 == 10) {
            return pbVar5;
          }
          if (bVar2 == 0xd) {
            return pbVar5;
          }
          if (bVar2 == 0x2f) {
            return pbVar5;
          }
          if (bVar2 == 0x3e) {
            return pbVar5;
          }
          if ((bVar2 == 0x27) || (bVar2 == 0x22)) break;
          FUN_180004000((longlong *)(param_1 + 0x28),bVar2);
          pbVar5 = pbVar5 + 1;
          if (pbVar5 == (byte *)0x0) {
            return (byte *)0x0;
          }
        }
        if (*(longlong *)(param_1 + 0x18) != 0) {
          FUN_180007b60(*(longlong *)(param_1 + 0x18),7,pbVar5,param_3,param_4);
        }
      }
    }
  }
  return (byte *)0x0;
}



// ===== sub_08F90  FUN_180008f90  size=918 =====

byte * FUN_180008f90(longlong *param_1,byte *param_2,longlong *param_3,int param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  char cVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  longlong lVar7;
  byte *pbVar8;
  byte *pbVar9;
  __uint64 _Var10;
  longlong *plVar11;
  byte *pbVar12;
  ulonglong uVar13;
  char *pcVar14;
  undefined8 *local_res8;
  
  plVar1 = param_1 + 7;
  FUN_180003ea0(plVar1,&DAT_18009133b,0);
  for (plVar11 = param_1; plVar11 != (longlong *)0x0; plVar11 = (longlong *)plVar11[3]) {
    lVar7 = (**(code **)(*plVar11 + 0x20))(plVar11);
    if (lVar7 != 0) {
      lVar7 = (**(code **)(*plVar11 + 0x20))(plVar11);
      goto LAB_180009009;
    }
  }
  lVar7 = 0;
LAB_180009009:
  if (param_3 != (longlong *)0x0) {
    FUN_180006e20((int *)param_3,param_2,param_4);
    param_1[1] = *param_3;
  }
  pbVar8 = &DAT_180091980;
  if ((char)param_1[10] == '\0') {
    pbVar12 = &DAT_180091980;
    if (param_2 == (byte *)0x0) {
      _wassert(L"p",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21b);
    }
    else if (*param_2 != 0) {
      do {
        if (*pbVar12 == 0) goto LAB_1800090c5;
      } while (((param_2 + -0x180091980)[(longlong)pbVar12] == *pbVar12) &&
              (pbVar12 = pbVar12 + 1, (param_2 + -0x180091980)[(longlong)pbVar12] != 0));
      if (*pbVar12 != 0) goto LAB_18000909a;
      goto LAB_1800090c5;
    }
    _wassert(L"0",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21f);
LAB_18000909a:
    pbVar8 = FUN_180007500(param_2,plVar1,'\x01',"<",param_4);
    if (pbVar8 == (byte *)0x0) {
      return (byte *)0x0;
    }
    return pbVar8 + -1;
  }
LAB_1800090c5:
  *(undefined1 *)(param_1 + 10) = 1;
  if (param_2 == (byte *)0x0) {
    _wassert(L"p",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21b);
  }
  else if (*param_2 != 0) {
    do {
      if (*pbVar8 == 0) goto LAB_18000911e;
    } while (((param_2 + -0x180091980)[(longlong)pbVar8] == *pbVar8) &&
            (pbVar8 = pbVar8 + 1, (param_2 + -0x180091980)[(longlong)pbVar8] != 0));
    if (*pbVar8 == 0) {
LAB_18000911e:
      pbVar8 = param_2 + 9;
      if (pbVar8 != (byte *)0x0) {
        pbVar12 = param_2 + -0x180091983;
        while( true ) {
          plVar11 = &DAT_1800b7fc8;
          pbVar9 = &DAT_18009198c;
          if (*pbVar8 == 0) break;
          do {
            if (*pbVar9 == 0) goto LAB_18000924f;
          } while ((pbVar12[(longlong)pbVar9] == *pbVar9) &&
                  (pbVar9 = pbVar9 + 1, pbVar12[(longlong)pbVar9] != 0));
          if (*pbVar9 == 0) break;
          local_res8 = (undefined8 *)CONCAT71(local_res8._1_7_,*pbVar8);
          plVar4 = (longlong *)*plVar1;
          uVar13 = *plVar4 + 1;
          if (((ulonglong)plVar4[1] < uVar13) &&
             (uVar2 = plVar4[1] + uVar13, (ulonglong)plVar4[1] < uVar2)) {
            lVar7 = *plVar4;
            if (uVar2 != 0) {
              auVar6._8_8_ = 0;
              auVar6._0_8_ = uVar2 + 0x1b >> 2;
              _Var10 = SUB168(ZEXT816(4) * auVar6,0);
              if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
                _Var10 = 0xffffffffffffffff;
              }
              plVar11 = operator_new(_Var10);
              *plVar11 = lVar7;
              *(undefined1 *)(lVar7 + 0x10 + (longlong)plVar11) = 0;
              plVar11[1] = uVar2;
            }
            memcpy(plVar11 + 2,(size_t *)*plVar1 + 2,*(size_t *)*plVar1);
            puVar5 = (undefined8 *)*plVar1;
            *plVar1 = (longlong)plVar11;
            if (puVar5 != &DAT_1800b7fc8) {
              operator_delete(puVar5);
            }
          }
          memmove((void *)(*plVar1 + *(longlong *)*plVar1 + 0x10),&local_res8,1);
          *(ulonglong *)*plVar1 = uVar13;
          *(undefined1 *)(*plVar1 + 0x10 + uVar13) = 0;
          pbVar12 = pbVar12 + 1;
          pbVar8 = pbVar8 + 1;
          if (pbVar8 == (byte *)0x0) break;
        }
      }
LAB_18000924f:
      local_res8 = &DAT_1800b7fc8;
      pbVar8 = FUN_180007500(pbVar8,(longlong *)&local_res8,'\0',"]]>",param_4);
      if (local_res8 != &DAT_1800b7fc8) {
        operator_delete(local_res8);
      }
      return pbVar8;
    }
    goto LAB_1800092ae;
  }
  _wassert(L"0",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxmlparser.cpp",0x21f);
LAB_1800092ae:
  if (*(char *)(lVar7 + 0x50) != '\0') {
    return (byte *)0x0;
  }
  *(undefined1 *)(lVar7 + 0x50) = 1;
  *(undefined4 *)(lVar7 + 0x54) = 0xf;
  uVar13 = 0xffffffffffffffff;
  pcVar14 = PTR_s_Error_parsing_CDATA__1800b6038;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    cVar3 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar3 != '\0');
  FUN_180003ea0((longlong *)(lVar7 + 0x58),PTR_s_Error_parsing_CDATA__1800b6038,~uVar13 - 1);
  *(undefined4 *)(lVar7 + 0x68) = 0xffffffff;
  *(undefined4 *)(lVar7 + 100) = 0xffffffff;
  if (param_2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if (param_3 == (longlong *)0x0) {
    return (byte *)0x0;
  }
  FUN_180006e20((int *)param_3,param_2,param_4);
  *(longlong *)(lVar7 + 100) = *param_3;
  return (byte *)0x0;
}



// ===== sub_09330  FUN_180009330  size=1007 =====

byte * FUN_180009330(longlong *param_1,byte *param_2,longlong *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  int iVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined **local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  pbVar6 = FUN_180007010(param_2,param_4);
  for (plVar3 = param_1; plVar3 != (longlong *)0x0; plVar3 = (longlong *)plVar3[3]) {
    lVar7 = (**(code **)(*plVar3 + 0x20))();
    if (lVar7 != 0) {
      lVar7 = (**(code **)(*plVar3 + 0x20))();
      goto LAB_18000939e;
    }
  }
  lVar7 = 0;
LAB_18000939e:
  if (((pbVar6 == (byte *)0x0) || (*pbVar6 == 0)) ||
     (uVar8 = FUN_1800073f0((char *)pbVar6,"<?xml",'\x01',param_4), (char)uVar8 == '\0')) {
    if ((lVar7 != 0) && (*(char *)(lVar7 + 0x50) == '\0')) {
      *(undefined1 *)(lVar7 + 0x50) = 1;
      *(undefined4 *)(lVar7 + 0x54) = 0xc;
      uVar9 = 0xffffffffffffffff;
      pcVar10 = PTR_s_Error_parsing_Declaration__1800b6020;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      FUN_180003ea0((longlong *)(lVar7 + 0x58),PTR_s_Error_parsing_Declaration__1800b6020,~uVar9 - 1
                   );
      *(undefined8 *)(lVar7 + 100) = 0xffffffffffffffff;
    }
  }
  else {
    if (param_3 != (longlong *)0x0) {
      FUN_180006e20((int *)param_3,pbVar6,param_4);
      param_1[1] = *param_3;
    }
    FUN_180003ea0(param_1 + 10,&DAT_18009133b,0);
    FUN_180003ea0(param_1 + 0xb,&DAT_18009133b,0);
    FUN_180003ea0(param_1 + 0xc,&DAT_18009133b,0);
    pbVar6 = pbVar6 + 5;
    if (pbVar6 != (byte *)0x0) {
      while (*pbVar6 != 0) {
        if (*pbVar6 == 0x3e) {
          return pbVar6 + 1;
        }
        pbVar6 = FUN_180007010(pbVar6,param_4);
        uVar8 = FUN_1800073f0((char *)pbVar6,"version",'\x01',param_4);
        if ((char)uVar8 == '\0') {
          uVar8 = FUN_1800073f0((char *)pbVar6,"encoding",'\x01',param_4);
          if ((char)uVar8 == '\0') {
            uVar8 = FUN_1800073f0((char *)pbVar6,"standalone",'\x01',param_4);
            if ((char)uVar8 == '\0') {
              while( true ) {
                if (pbVar6 == (byte *)0x0) {
                  return (byte *)0x0;
                }
                bVar2 = *pbVar6;
                if (((bVar2 == 0) || (bVar2 == 0x3e)) ||
                   ((iVar5 = isspace((uint)bVar2), iVar5 != 0 || ((bVar2 == 10 || (bVar2 == 0xd)))))
                   ) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              local_70 = 0xffffffffffffffff;
              local_68 = 0;
              local_78 = TiXmlAttribute::vftable;
              local_58 = &DAT_1800b7fc8;
              local_50 = &DAT_1800b7fc8;
              local_60 = 0;
              local_40 = 0;
              local_48 = 0;
              pbVar6 = FUN_180008cf0((longlong)&local_78,pbVar6,(int *)param_3,param_4);
              puVar4 = local_50;
              uVar9 = 0xffffffffffffffff;
              pcVar10 = (char *)(local_50 + 2);
              do {
                if (uVar9 == 0) break;
                uVar9 = uVar9 - 1;
                cVar1 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar1 != '\0');
              FUN_180003ea0(param_1 + 0xc,local_50 + 2,~uVar9 - 1);
              if (puVar4 != &DAT_1800b7fc8) {
                operator_delete(puVar4);
              }
              if (local_58 != &DAT_1800b7fc8) {
                operator_delete(local_58);
              }
            }
          }
          else {
            local_70 = 0xffffffffffffffff;
            local_68 = 0;
            local_78 = TiXmlAttribute::vftable;
            local_58 = &DAT_1800b7fc8;
            local_50 = &DAT_1800b7fc8;
            local_60 = 0;
            local_40 = 0;
            local_48 = 0;
            pbVar6 = FUN_180008cf0((longlong)&local_78,pbVar6,(int *)param_3,param_4);
            puVar4 = local_50;
            uVar9 = 0xffffffffffffffff;
            pcVar10 = (char *)(local_50 + 2);
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            FUN_180003ea0(param_1 + 0xb,local_50 + 2,~uVar9 - 1);
            if (puVar4 != &DAT_1800b7fc8) {
              operator_delete(puVar4);
            }
            if (local_58 != &DAT_1800b7fc8) {
              operator_delete(local_58);
            }
          }
        }
        else {
          local_70 = 0xffffffffffffffff;
          local_68 = 0;
          local_78 = TiXmlAttribute::vftable;
          local_58 = &DAT_1800b7fc8;
          local_50 = &DAT_1800b7fc8;
          local_60 = 0;
          local_40 = 0;
          local_48 = 0;
          pbVar6 = FUN_180008cf0((longlong)&local_78,pbVar6,(int *)param_3,param_4);
          puVar4 = local_50;
          uVar9 = 0xffffffffffffffff;
          pcVar10 = (char *)(local_50 + 2);
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          FUN_180003ea0(param_1 + 10,local_50 + 2,~uVar9 - 1);
          if (puVar4 != &DAT_1800b7fc8) {
            operator_delete(puVar4);
          }
          if (local_58 != &DAT_1800b7fc8) {
            operator_delete(local_58);
          }
        }
        if (pbVar6 == (byte *)0x0) {
          return (byte *)0x0;
        }
      }
    }
  }
  return (byte *)0x0;
}



// ===== sub_09720  FUN_180009720  size=148 =====

ulonglong FUN_180009720(longlong param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_var;
  ulonglong *puVar3;
  ulonglong uVar4;
  uint uVar5;
  
  puVar3 = *(ulonglong **)(param_1 + 0x38);
  uVar5 = 0;
  if (*puVar3 != 0) {
    uVar4 = 0;
    if (*puVar3 == 0) {
      _wassert(L"index < length()",
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinystr.h"
               ,0xaa);
    }
    do {
      bVar1 = *(byte *)(uVar4 + 0x10 + *(longlong *)(param_1 + 0x38));
      iVar2 = isspace((uint)bVar1);
      if (((iVar2 == 0) && (bVar1 != 10)) && (bVar1 != 0xd)) {
        return CONCAT44(extraout_var,iVar2) & 0xffffffffffffff00;
      }
      puVar3 = *(ulonglong **)(param_1 + 0x38);
      uVar5 = uVar5 + 1;
      uVar4 = (ulonglong)uVar5;
    } while (uVar4 < *puVar3);
  }
  return CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
}



// ===== sub_097C0  FUN_1800097c0  size=56 =====

longlong FUN_1800097c0(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == 0) {
    return 0;
  }
  iVar2 = 0;
  if (0 < param_2) {
    do {
      if (lVar1 == 0) {
        return 0;
      }
      lVar1 = *(longlong *)(lVar1 + 0x10);
      if (lVar1 == 0) {
        return 0;
      }
      if (*(int *)(lVar1 + 8) == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return lVar1;
}



// ===== sub_09800  FUN_180009800  size=116 =====

void FUN_180009800(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    _wassert(L"ltp_current",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tokenlist.h"
             ,0x85);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  *(undefined8 *)(puVar1[3] + 0x10) = puVar1[2];
  *(undefined8 *)(puVar1[2] + 0x18) = puVar1[3];
  *(undefined8 *)(param_1 + 0x18) = puVar1[2];
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00018000986d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(puVar1);
  return;
}



// ===== sub_09880  FUN_180009880  size=108 =====

void FUN_180009880(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    _wassert(L"ltp_current",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tokenlist.h"
             ,0x92);
  }
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x18) + 0x10);
  *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x10) = puVar1[2];
  *(undefined8 *)(puVar1[2] + 0x18) = *(undefined8 *)(param_1 + 0x18);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001800098e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(puVar1);
  return;
}



// ===== sub_098F0  FUN_1800098f0  size=1168 =====

void FUN_1800098f0(longlong param_1)

{
  char cVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  
  lVar3 = *(longlong *)(param_1 + 8);
  iVar5 = 0;
  do {
    if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
       (*(int *)(lVar3 + 8) == 0)) {
      lVar3 = 0;
      break;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 1);
  *(longlong *)(param_1 + 0x18) = lVar3;
  lVar3 = FUN_1800097c0(param_1,1);
joined_r0x000180009930:
  if (lVar3 == 0) {
    return;
  }
  lVar3 = FUN_1800097c0(param_1,0);
  switch(*(undefined4 *)(lVar3 + 8)) {
  case 2:
    FUN_180009800(param_1);
    break;
  default:
    lVar3 = *(longlong *)(param_1 + 0x18);
    if (lVar3 == 0) break;
    iVar5 = 0;
    do {
      if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
         (*(int *)(lVar3 + 8) == 0)) goto LAB_180009d54;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 1);
    goto LAB_180009d56;
  case 6:
    lVar3 = FUN_1800097c0(param_1,1);
    if (*(int *)(lVar3 + 8) == 6) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      if (puVar2 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar2 + 1) = 0x20;
        operator_delete((void *)*puVar2);
        pcVar4 = operator_new(3);
        pcVar6 = "//";
        *puVar2 = pcVar4;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      FUN_180009880(param_1);
    }
    else {
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (lVar3 != 0) {
        iVar5 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) goto LAB_180009d54;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 1);
        goto LAB_180009d56;
      }
    }
    break;
  case 8:
    lVar3 = FUN_1800097c0(param_1,1);
    if (*(int *)(lVar3 + 8) == 8) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      if (puVar2 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar2 + 1) = 0x21;
        operator_delete((void *)*puVar2);
        pcVar4 = operator_new(3);
        pcVar6 = "..";
        *puVar2 = pcVar4;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      FUN_180009880(param_1);
    }
    else {
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (lVar3 != 0) {
        iVar5 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) goto LAB_180009d54;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 1);
        goto LAB_180009d56;
      }
    }
    break;
  case 0xb:
    lVar3 = FUN_1800097c0(param_1,1);
    if (*(int *)(lVar3 + 8) == 0xb) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      if (puVar2 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar2 + 1) = 0x1f;
        operator_delete((void *)*puVar2);
        pcVar4 = operator_new(3);
        pcVar6 = "::";
        *puVar2 = pcVar4;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      FUN_180009880(param_1);
    }
    else {
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (lVar3 != 0) {
        iVar5 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) goto LAB_180009d54;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 1);
        goto LAB_180009d56;
      }
    }
    break;
  case 0x15:
    lVar3 = FUN_1800097c0(param_1,1);
    if (*(int *)(lVar3 + 8) == 0x17) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      if (puVar2 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar2 + 1) = 0x23;
        operator_delete((void *)*puVar2);
        pcVar4 = operator_new(3);
        pcVar6 = "<=";
        *puVar2 = pcVar4;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      FUN_180009880(param_1);
    }
    else {
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (lVar3 != 0) {
        iVar5 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) goto LAB_180009d54;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 1);
        goto LAB_180009d56;
      }
    }
    break;
  case 0x16:
    lVar3 = FUN_1800097c0(param_1,1);
    if (*(int *)(lVar3 + 8) == 0x17) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      if (puVar2 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar2 + 1) = 0x24;
        operator_delete((void *)*puVar2);
        pcVar4 = operator_new(3);
        pcVar6 = ">=";
        *puVar2 = pcVar4;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      FUN_180009880(param_1);
    }
    else {
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (lVar3 != 0) {
        iVar5 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) goto LAB_180009d54;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 1);
        goto LAB_180009d56;
      }
    }
    break;
  case 0x1b:
    lVar3 = FUN_1800097c0(param_1,1);
    if (*(int *)(lVar3 + 8) == 0x17) {
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      if (puVar2 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar2 + 1) = 0x22;
        operator_delete((void *)*puVar2);
        pcVar4 = operator_new(3);
        pcVar6 = "!=";
        *puVar2 = pcVar4;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      FUN_180009880(param_1);
    }
    else {
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (lVar3 != 0) {
        iVar5 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) goto LAB_180009d54;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 1);
        goto LAB_180009d56;
      }
    }
  }
  goto LAB_180009d5a;
LAB_180009d54:
  lVar3 = 0;
LAB_180009d56:
  *(longlong *)(param_1 + 0x18) = lVar3;
LAB_180009d5a:
  lVar3 = FUN_1800097c0(param_1,1);
  goto joined_r0x000180009930;
}


