// #### module: CRT.cpp   (211 functions) ####

// ===== sub_5BC30  FUN_7ff6b4b8bc30  size=27 =====

undefined8 * FUN_7ff6b4b8bc30(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4b95600;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}



// ===== sub_5BC50  FUN_7ff6b4b8bc50  size=1072 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_7ff6b4b8bc50(ulonglong *param_1,int param_2,undefined8 param_3,longlong param_4,
                          int param_5,char param_6,longlong *param_7)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  longlong *plVar6;
  ulonglong *puVar7;
  longlong lVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_138 [32];
  longlong local_118;
  longlong local_108;
  undefined8 local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  ulonglong local_d8;
  ulonglong uStack_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 uStack_b8;
  uint uStack_b7;
  undefined4 uStack_b3;
  undefined7 uStack_af;
  undefined1 local_a8;
  undefined7 uStack_a7;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined1 local_62;
  ulonglong local_58;
  
  local_e8 = 0xfffffffffffffffe;
  local_58 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_138;
  uVar3 = local_58;
  if ((((param_1 != (ulonglong *)0x0) && (0 < param_2)) && (param_4 != 0)) && (0 < param_5)) {
    local_d8 = *param_1;
    uStack_d0 = param_1[1];
    local_c8 = (undefined1)param_1[2];
    uStack_c7 = (undefined7)(param_1[2] >> 8);
    uStack_c0 = (undefined1)param_1[3];
    uStack_bf = (undefined7)(param_1[3] >> 8);
    uVar3 = param_1[4];
    uStack_b8 = (undefined1)uVar3;
    uStack_b7 = (uint)(uVar3 >> 8);
    uStack_b3._0_3_ = (undefined3)(uVar3 >> 0x28);
    uStack_b3._3_1_ = (undefined1)param_1[5];
    uStack_af = (undefined7)(param_1[5] >> 8);
    uStack_a0 = param_1[7];
    local_a8 = (undefined1)param_1[6];
    uStack_a7 = (undefined7)(param_1[6] >> 8);
    local_98 = param_1[8];
    uStack_90 = param_1[9];
    local_88 = (undefined4)param_1[10];
    uStack_84 = *(undefined4 *)((longlong)param_1 + 0x54);
    uStack_80 = (undefined4)param_1[0xb];
    uStack_7c = *(undefined4 *)((longlong)param_1 + 0x5c);
    local_78 = (undefined4)param_1[0xc];
    uStack_74 = *(undefined4 *)((longlong)param_1 + 100);
    uStack_70 = (undefined4)param_1[0xd];
    uStack_6c = *(undefined4 *)((longlong)param_1 + 0x6c);
    local_68 = (undefined4)param_1[0xe];
    local_64 = *(undefined2 *)((longlong)param_1 + 0x74);
    local_62 = *(undefined1 *)((longlong)param_1 + 0x76);
    uVar3 = 0;
    if (param_6 == '\0') {
      _DAT_7ff6b4bee120 = *param_1;
      uRam00007ff6b4bee128 = param_1[1];
      _DAT_7ff6b4bee130 = param_1[2];
      uRam00007ff6b4bee138 = param_1[3];
      _DAT_7ff6b4bee140 = param_1[4];
      uRam00007ff6b4bee148 = (undefined1)param_1[5];
      DAT_7ff6b4bee149._0_7_ = (undefined7)(param_1[5] >> 8);
      uRam00007ff6b4bee158 = param_1[7];
      DAT_7ff6b4bee149._7_1_ = (undefined1)param_1[6];
      uRam00007ff6b4bee151 = (undefined7)(param_1[6] >> 8);
      _DAT_7ff6b4bee160 = param_1[8];
      uRam00007ff6b4bee168 = param_1[9];
      _DAT_7ff6b4bee170 = (undefined4)param_1[10];
      uRam00007ff6b4bee174 = *(undefined4 *)((longlong)param_1 + 0x54);
      uRam00007ff6b4bee178 = (undefined4)param_1[0xb];
      uRam00007ff6b4bee17c = *(undefined4 *)((longlong)param_1 + 0x5c);
      _DAT_7ff6b4bee180 = (undefined4)param_1[0xc];
      uRam00007ff6b4bee184 = *(undefined4 *)((longlong)param_1 + 100);
      uRam00007ff6b4bee188 = (undefined4)param_1[0xd];
      uRam00007ff6b4bee18c = *(undefined4 *)((longlong)param_1 + 0x6c);
      _DAT_7ff6b4bee190 = (undefined4)param_1[0xe];
      _DAT_7ff6b4bee194 = *(undefined2 *)((longlong)param_1 + 0x74);
      DAT_7ff6b4bee196 = *(undefined1 *)((longlong)param_1 + 0x76);
    }
    else if (CONCAT17(DAT_7ff6b4bee149._7_1_,(undefined7)DAT_7ff6b4bee149) == 0)
    goto LAB_7ff6b4b8c05a;
    iVar9 = param_2 + -0x77;
    uVar11 = 0x77;
    uVar3 = 0;
    if (((-1 < iVar9) && (uVar3 = local_d8, local_d8 == 0x424c534f42444154)) &&
       ((char)uStack_d0 == '\x05')) {
      local_108 = param_4;
      local_100 = param_3;
      if (((param_6 == '\0') && (CONCAT17(local_a8,uStack_af) != 0)) &&
         (CONCAT44(uStack_b3,uStack_b7) != 0)) {
        local_118 = CONCAT71(local_118._1_7_,1);
        uVar3 = (**(code **)(*param_7 + 0x30))(param_7);
        if ((char)uVar3 == '\0') goto LAB_7ff6b4b8c05a;
        iVar9 = iVar9 - uStack_b7;
        uVar11 = uStack_b7 + 0x77;
        uVar3 = (ulonglong)uStack_b7;
        if (iVar9 < 0) goto LAB_7ff6b4b8c05a;
      }
      uVar3 = CONCAT17(uStack_b8,uStack_bf);
      if ((uVar3 != 0) && (CONCAT17(uStack_c0,uStack_c7) != 0)) {
        uVar13 = 0;
        if (uVar3 != 0) {
          while( true ) {
            cVar1 = *(char *)((ulonglong)uVar11 + (longlong)param_1);
            uVar3 = (ulonglong)uVar11;
            if (iVar9 + -1 < 0) break;
            uVar3 = (ulonglong)(uVar11 + 1);
            if (iVar9 + -3 < 0) break;
            uVar3 = (ulonglong)(uVar11 + 3);
            if (iVar9 + -5 < 0) break;
            uVar4 = (ulonglong)(uVar11 + 7);
            uVar3 = (ulonglong)(uVar11 + 5);
            if (iVar9 + -7 < 0) break;
            iVar2 = *(int *)(uVar4 + (longlong)param_1);
            iVar9 = iVar9 + -0xb;
            uVar3 = uVar4;
            if (iVar9 < 0) break;
            iVar12 = 0;
            lVar8 = 0;
            if (0 < (longlong)param_5) {
              puVar7 = (ulonglong *)(param_4 + 8);
              do {
                uVar4 = *puVar7;
                if ((uVar4 != 0) &&
                   (*(short *)(uVar4 + 8) == *(short *)((ulonglong)(uVar11 + 1) + (longlong)param_1)
                   )) {
                  uVar4 = (ulonglong)iVar12;
                  puVar10 = (undefined8 *)(uVar4 * 0x60 + local_108);
                  if (puVar10 == (undefined8 *)0x0) break;
                  uVar4 = puVar10[1];
                  uVar3 = uVar4;
                  if ((*(short *)(uVar4 + 10) !=
                       *(short *)((ulonglong)(uVar11 + 3) + (longlong)param_1)) ||
                     (*(short *)(uVar4 + 0xc) !=
                      *(short *)((ulonglong)(uVar11 + 5) + (longlong)param_1)))
                  goto LAB_7ff6b4b8c05a;
                  if (cVar1 == '\x01') {
                    ppuVar5 = FUN_7ff6b4b7f420(0);
                    local_f8 = (undefined8 *)
                               (**(code **)*ppuVar5)(ppuVar5,0x58,L"src\\BinaryDataFile.cpp",0x20e);
                    local_f0 = local_f8;
                    if (local_f8 == (undefined8 *)0x0) {
                      plVar6 = (longlong *)0x0;
                    }
                    else {
                      plVar6 = FUN_7ff6b4b8ee80(local_f8);
                    }
                  }
                  else {
                    if (cVar1 != '\x02') break;
                    ppuVar5 = FUN_7ff6b4b7f420(0);
                    local_f8 = (undefined8 *)
                               (**(code **)*ppuVar5)(ppuVar5,0x70,L"src\\BinaryDataFile.cpp",0x212);
                    local_f0 = local_f8;
                    if (local_f8 == (undefined8 *)0x0) {
                      plVar6 = (longlong *)0x0;
                    }
                    else {
                      plVar6 = FUN_7ff6b4b8e620(local_f8);
                    }
                  }
                  uVar4 = 0;
                  if (plVar6 != (longlong *)0x0) {
                    (**(code **)(*plVar6 + 0x60))(plVar6,puVar10[1]);
                    local_118 = (longlong)iVar9;
                    uVar4 = (**(code **)(*plVar6 + 0x20))
                                      (plVar6,local_100,puVar10,
                                       (ulonglong)(uVar11 + 0xb) + (longlong)param_1);
                    if ((char)uVar4 == '\0') {
                      (**(code **)*plVar6)(plVar6,0);
                      ppuVar5 = FUN_7ff6b4b7f420(0);
                      uVar4 = (**(code **)(*ppuVar5 + 0x10))
                                        (ppuVar5,plVar6,L"src\\BinaryDataFile.cpp",0x22b);
                    }
                    else {
                      *puVar10 = plVar6;
                      *(undefined1 *)(puVar10 + 0xb) = 1;
                    }
                  }
                  break;
                }
                iVar12 = iVar12 + 1;
                lVar8 = lVar8 + 1;
                puVar7 = puVar7 + 0xc;
              } while (lVar8 < param_5);
            }
            uVar11 = uVar11 + 0xb + iVar2;
            iVar9 = iVar9 - iVar2;
            uVar3 = uVar4;
            if (iVar9 < 0) break;
            uVar13 = uVar13 + 1;
            uVar3 = (ulonglong)uVar13;
            if (CONCAT17(uStack_b8,uStack_bf) <= uVar3) goto LAB_7ff6b4b8c056;
            param_4 = local_108;
          }
          goto LAB_7ff6b4b8c05a;
        }
      }
LAB_7ff6b4b8c056:
      return CONCAT71((int7)(uVar3 >> 8),1);
    }
  }
LAB_7ff6b4b8c05a:
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_5C080  FUN_7ff6b4b8c080  size=1139 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b8c080(HANDLE param_1,int param_2,undefined8 param_3,longlong param_4,
                          int param_5,longlong *param_6)

{
  char cVar1;
  BOOL BVar2;
  undefined4 extraout_var;
  void *lpBuffer;
  ulonglong extraout_RAX;
  undefined **ppuVar3;
  longlong *plVar4;
  undefined8 extraout_RAX_00;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  uint uVar11;
  undefined1 auStackY_148 [32];
  char local_118 [4];
  DWORD local_114;
  short local_110 [2];
  short local_10c [2];
  short local_108 [2];
  DWORD local_104;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  ulonglong local_d8;
  char local_d0;
  undefined8 local_cf;
  longlong local_c7;
  ulonglong local_bf;
  longlong local_b7;
  longlong local_af;
  undefined8 local_a7;
  undefined2 local_9b;
  undefined8 local_99;
  undefined8 local_91;
  undefined8 local_89;
  undefined8 local_81;
  undefined8 local_79;
  undefined8 local_71;
  undefined8 local_69;
  ulonglong local_58;
  
  local_e8 = 0xfffffffffffffffe;
  local_58 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_148;
  uVar5 = local_58;
  if (((param_1 != (HANDLE)0x0) && (param_4 != 0)) && (0 < param_5)) {
    uVar11 = 0;
    local_114 = 0;
    local_d8 = 0x424c534f42444154;
    local_d0 = '\x05';
    local_cf = 0;
    local_c7 = 0;
    local_bf = 0;
    local_b7 = 0;
    local_af = 0;
    local_a7 = 0;
    local_9b = 0;
    local_99 = 0;
    local_91 = 0;
    local_89 = 0;
    local_81 = 0;
    local_79 = 0;
    local_71 = 0;
    local_69 = 0;
    local_f8 = param_3;
    BVar2 = ReadFile(param_1,&local_d8,0x77,&local_114,(LPOVERLAPPED)0x0);
    uVar5 = CONCAT44(extraout_var,BVar2);
    if (((BVar2 != 0) && (uVar5 = local_d8, local_d8 == 0x424c534f42444154)) && (local_d0 == '\x05')
       ) {
      iVar8 = param_2 + -0x77;
      lpBuffer = (void *)thunk_FUN_7ff6b4b31000();
      uVar5 = 0;
      if (lpBuffer != (void *)0x0) {
        if ((local_af == 0) || (local_b7 == 0)) {
LAB_7ff6b4b8c1e4:
          if (((local_bf != 0) && (local_c7 != 0)) && (local_bf != 0)) {
            do {
              plVar4 = (longlong *)0x0;
              local_118[0] = '\0';
              local_108[0] = 0;
              local_110[0] = 0;
              local_10c[0] = 0;
              local_104 = 0;
              BVar2 = ReadFile(param_1,local_118,1,&local_114,(LPOVERLAPPED)0x0);
              if ((((BVar2 == 0) || (iVar8 + -1 < 0)) ||
                  (((BVar2 = ReadFile(param_1,local_108,2,&local_114,(LPOVERLAPPED)0x0), BVar2 == 0
                    || ((iVar8 + -3 < 0 ||
                        (BVar2 = ReadFile(param_1,local_110,2,&local_114,(LPOVERLAPPED)0x0),
                        BVar2 == 0)))) || (iVar8 + -5 < 0)))) ||
                 ((((BVar2 = ReadFile(param_1,local_10c,2,&local_114,(LPOVERLAPPED)0x0), BVar2 == 0
                    || (iVar8 + -7 < 0)) ||
                   (BVar2 = ReadFile(param_1,&local_104,4,&local_114,(LPOVERLAPPED)0x0), BVar2 == 0)
                   ) || (iVar8 + -0xb < 0)))) goto LAB_7ff6b4b8c1b6;
              if (0 < param_5) {
                plVar6 = (longlong *)(param_4 + 8);
                plVar7 = plVar4;
                plVar10 = plVar4;
                do {
                  if ((*plVar6 != 0) && (*(short *)(*plVar6 + 8) == local_108[0])) {
                    puVar9 = (undefined8 *)((longlong)(int)plVar10 * 0x60 + param_4);
                    if (puVar9 == (undefined8 *)0x0) break;
                    if ((*(short *)(puVar9[1] + 10) != local_110[0]) ||
                       (*(short *)(puVar9[1] + 0xc) != local_10c[0])) goto LAB_7ff6b4b8c1b6;
                    if (local_118[0] == '\x01') {
                      ppuVar3 = FUN_7ff6b4b7f420(0);
                      local_100 = (undefined8 *)
                                  (**(code **)*ppuVar3)
                                            (ppuVar3,0x58,L"src\\BinaryDataFile.cpp",0x4c0);
                      local_f0 = local_100;
                      if (local_100 != (undefined8 *)0x0) {
                        plVar4 = FUN_7ff6b4b8ee80(local_100);
                      }
                    }
                    else {
                      if (local_118[0] != '\x02') break;
                      ppuVar3 = FUN_7ff6b4b7f420(0);
                      local_100 = (undefined8 *)
                                  (**(code **)*ppuVar3)
                                            (ppuVar3,0x70,L"src\\BinaryDataFile.cpp",0x4c4);
                      local_f0 = local_100;
                      if (local_100 != (undefined8 *)0x0) {
                        plVar4 = FUN_7ff6b4b8e620(local_100);
                      }
                    }
                    if (plVar4 != (longlong *)0x0) {
                      (**(code **)(*plVar4 + 0x60))(plVar4,puVar9[1]);
                      BVar2 = ReadFile(param_1,lpBuffer,local_104,&local_114,(LPOVERLAPPED)0x0);
                      if (BVar2 == 0) goto LAB_7ff6b4b8c1b6;
                      cVar1 = (**(code **)(*plVar4 + 0x20))(plVar4,local_f8,puVar9,lpBuffer);
                      if (cVar1 == '\0') {
                        (**(code **)*plVar4)(plVar4,0);
                        ppuVar3 = FUN_7ff6b4b7f420(0);
                        (**(code **)(*ppuVar3 + 0x10))
                                  (ppuVar3,plVar4,L"src\\BinaryDataFile.cpp",0x4e8);
                      }
                      else {
                        *puVar9 = plVar4;
                        *(undefined1 *)(puVar9 + 0xb) = 1;
                      }
                    }
                    break;
                  }
                  plVar10 = (longlong *)(ulonglong)((int)plVar10 + 1);
                  plVar7 = (longlong *)((longlong)plVar7 + 1);
                  plVar6 = plVar6 + 0xc;
                } while ((longlong)plVar7 < (longlong)param_5);
              }
              iVar8 = (iVar8 + -0xb) - local_104;
              if (iVar8 < 0) goto LAB_7ff6b4b8c1b6;
              uVar11 = uVar11 + 1;
            } while (uVar11 < local_bf);
          }
          operator_delete__(lpBuffer);
          return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),1);
        }
        BVar2 = ReadFile(param_1,lpBuffer,(DWORD)local_b7,&local_114,(LPOVERLAPPED)0x0);
        if ((BVar2 != 0) &&
           (cVar1 = (**(code **)(*param_6 + 0x30))(param_6,lpBuffer,(longlong)iVar8,local_af),
           cVar1 != '\0')) {
          iVar8 = iVar8 - (DWORD)local_b7;
          if (-1 < iVar8) goto LAB_7ff6b4b8c1e4;
        }
LAB_7ff6b4b8c1b6:
        operator_delete__(lpBuffer);
        uVar5 = extraout_RAX;
      }
    }
  }
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_5C500  FUN_7ff6b4b8c500  size=219 =====

ulonglong FUN_7ff6b4b8c500(longlong *param_1,ulonglong *param_2,int param_3,undefined8 param_4,
                          longlong *param_5,int param_6,char param_7,longlong *param_8)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_6;
  uVar2 = FUN_7ff6b4b8bc50(param_2,param_3,param_4,(longlong)param_5,param_6,param_7,param_8);
  if ((char)uVar2 == '\0') {
    (**(code **)(*param_8 + 0x18))(param_8);
    if (0 < param_6) {
      do {
        *(undefined1 *)(param_5 + 0xb) = 0;
        if ((longlong *)*param_5 != (longlong *)0x0) {
          iVar1 = (**(code **)(*(longlong *)*param_5 + 8))();
          if (iVar1 - 1U < 2) {
            (**(code **)(*param_1 + 0x28))(param_1,param_5);
          }
        }
        param_5 = param_5 + 0xc;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  return uVar2 & 0xff;
}



// ===== sub_5C5E0  FUN_7ff6b4b8c5e0  size=203 =====

ulonglong FUN_7ff6b4b8c5e0(longlong *param_1,HANDLE param_2,int param_3,undefined8 param_4,
                          longlong *param_5,int param_6,undefined8 param_7,longlong *param_8)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_6;
  uVar2 = FUN_7ff6b4b8c080(param_2,param_3,param_4,(longlong)param_5,param_6,param_8);
  if ((char)uVar2 == '\0') {
    (**(code **)(*param_8 + 0x18))(param_8);
    if (0 < param_6) {
      do {
        *(undefined1 *)(param_5 + 0xb) = 0;
        if ((longlong *)*param_5 != (longlong *)0x0) {
          iVar1 = (**(code **)(*(longlong *)*param_5 + 8))();
          if (iVar1 - 1U < 2) {
            (**(code **)(*param_1 + 0x28))(param_1,param_5);
          }
        }
        param_5 = param_5 + 0xc;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  return uVar2 & 0xff;
}



// ===== sub_5C6B0  FUN_7ff6b4b8c6b0  size=517 =====

ulonglong FUN_7ff6b4b8c6b0(LPCWSTR param_1,char param_2,longlong *param_3,undefined8 param_4,
                          longlong *param_5,int param_6,longlong *param_7)

{
  DWORD DVar1;
  BOOL BVar2;
  uint7 uVar5;
  HANDLE hFile;
  undefined4 extraout_var;
  undefined **ppuVar3;
  ulonglong *lpBuffer;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  undefined1 uStack0000000000000000;
  DWORD local_res8 [2];
  DWORD local_38 [4];
  
  uVar5 = (uint7)((ulonglong)&uStack0000000000000000 >> 8);
  if ((param_1 == (LPCWSTR)0x0) || (*param_1 == L'\0')) {
    return (ulonglong)uVar5 << 8;
  }
  if ((param_5 == (longlong *)0x0) || (param_6 < 1)) {
    uVar4 = (ulonglong)uVar5 << 8;
  }
  else {
    hFile = CreateFileW(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffffffffffff) {
      DVar1 = SetFilePointer(hFile,0,(PLONG)0x0,0);
      if (DVar1 != 0xffffffff) {
        local_res8[0] = 0;
        DVar1 = GetFileSize(hFile,local_res8);
        if (DVar1 != 0) {
          ppuVar3 = FUN_7ff6b4b7f420(1);
          lpBuffer = (ulonglong *)
                     (**(code **)*ppuVar3)(ppuVar3,DVar1,L"src\\BinaryDataFile.cpp",0x6e);
          if (lpBuffer != (ulonglong *)0x0) {
            local_38[0] = 0;
            BVar2 = ReadFile(hFile,lpBuffer,DVar1,local_38,(LPOVERLAPPED)0x0);
            if (BVar2 != 0) {
              uVar4 = FUN_7ff6b4b8c500(param_3,lpBuffer,DVar1,param_4,param_5,param_6,param_2,
                                       param_7);
              ppuVar3 = FUN_7ff6b4b7f420(1);
              (**(code **)(*ppuVar3 + 0x10))(ppuVar3,lpBuffer,L"src\\BinaryDataFile.cpp",0x8f);
              CloseHandle(hFile);
              return uVar4 & 0xff;
            }
            ppuVar3 = FUN_7ff6b4b7f420(1);
            (**(code **)(*ppuVar3 + 0x10))(ppuVar3,lpBuffer,L"src\\BinaryDataFile.cpp",0x7c);
          }
          BVar2 = CloseHandle(hFile);
          return CONCAT44(extraout_var_00,BVar2) & 0xffffffffffffff00;
        }
      }
      BVar2 = CloseHandle(hFile);
      hFile = (HANDLE)CONCAT44(extraout_var,BVar2);
    }
    uVar4 = (ulonglong)hFile & 0xffffffffffffff00;
  }
  return uVar4;
}



// ===== sub_5C8C0  FUN_7ff6b4b8c8c0  size=314 =====

ulonglong FUN_7ff6b4b8c8c0(LPCWSTR param_1,undefined1 param_2,longlong *param_3,undefined8 param_4,
                          longlong *param_5,int param_6,longlong *param_7)

{
  DWORD DVar1;
  BOOL BVar2;
  uint7 uVar4;
  HANDLE hFile;
  undefined4 extraout_var;
  ulonglong uVar3;
  undefined1 uStack0000000000000000;
  DWORD local_res8 [2];
  undefined8 uVar5;
  
  uVar4 = (uint7)((ulonglong)&uStack0000000000000000 >> 8);
  if ((param_1 == (LPCWSTR)0x0) || (*param_1 == L'\0')) {
    return (ulonglong)uVar4 << 8;
  }
  if ((param_5 == (longlong *)0x0) || (param_6 < 1)) {
    uVar3 = (ulonglong)uVar4 << 8;
  }
  else {
    uVar5 = 0;
    hFile = CreateFileW(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffffffffffff) {
      DVar1 = SetFilePointer(hFile,0,(PLONG)0x0,0);
      if (DVar1 != 0xffffffff) {
        local_res8[0] = 0;
        DVar1 = GetFileSize(hFile,local_res8);
        if (DVar1 != 0) {
          uVar3 = FUN_7ff6b4b8c5e0(param_3,hFile,DVar1,param_4,param_5,param_6,
                                   CONCAT71((int7)((ulonglong)uVar5 >> 8),param_2),param_7);
          CloseHandle(hFile);
          return uVar3 & 0xff;
        }
      }
      BVar2 = CloseHandle(hFile);
      hFile = (HANDLE)CONCAT44(extraout_var,BVar2);
    }
    uVar3 = (ulonglong)hFile & 0xffffffffffffff00;
  }
  return uVar3;
}



// ===== sub_5CA00  FUN_7ff6b4b8ca00  size=49 =====

undefined8 FUN_7ff6b4b8ca00(longlong *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x10))();
  if (cVar1 == '\0') {
    return 0;
  }
  return *(undefined8 *)(param_1[1] + 8 + (longlong)(int)param_1[2] * 0x10);
}



// ===== sub_5CA70  FUN_7ff6b4b8ca70  size=126 =====

void FUN_7ff6b4b8ca70(longlong param_1)

{
  undefined **ppuVar1;
  
  (*(code *)**(undefined8 **)(param_1 + 0x18))();
  if (*(longlong *)(param_1 + 0x58) != 0) {
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))
              (ppuVar1,*(undefined8 *)(param_1 + 0x58),L"src\\AssociativeTable.cpp",0x2a);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))
              (ppuVar1,*(undefined8 *)(param_1 + 0x60),L"src\\AssociativeTable.cpp",0x30);
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}



// ===== sub_5CAF0  FUN_7ff6b4b8caf0  size=328 =====

undefined8 FUN_7ff6b4b8caf0(longlong param_1,undefined8 param_2,longlong *param_3,longlong param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  void *pvVar4;
  undefined **ppuVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  undefined1 local_res8 [4];
  ushort local_resc;
  
  FUN_7ff6b4b8ca70(param_1);
  lVar6 = 0;
  iVar8 = 0;
  if (0 < *(int *)(param_4 + 0x40)) {
    lVar7 = 0;
    do {
      plVar2 = *(longlong **)(lVar7 + *(longlong *)(param_4 + 0x38));
      if ((plVar2 != (longlong *)0x0) &&
         (plVar2 = (longlong *)(**(code **)(*plVar2 + 0x10))(), plVar2 != (longlong *)0x0)) {
        for (plVar2 = (longlong *)(**(code **)(*plVar2 + 8))(plVar2); plVar2 != (longlong *)0x0;
            plVar2 = (longlong *)(**(code **)(*plVar2 + 0x10))(plVar2)) {
          plVar3 = (longlong *)(**(code **)(*plVar2 + 0x58))(plVar2);
          cVar1 = (**(code **)(*plVar3 + 8))(plVar3);
          if (cVar1 == '\0') break;
          cVar1 = (**(code **)(*param_3 + 0x10))
                            (param_3,plVar2,*(undefined8 *)(param_4 + 8),local_res8);
          if (-1 < cVar1) {
            *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + (uint)local_resc;
            if (*(char *)(param_1 + 0x11) != '\0') {
              *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 8;
            }
          }
          lVar6 = lVar6 + 1;
        }
      }
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 8;
    } while (iVar8 < *(int *)(param_4 + 0x40));
  }
  pvVar4 = (void *)(**(code **)(*(longlong *)(param_1 + 0x18) + 8))(param_1 + 0x18,lVar6);
  if (0 < *(int *)(param_1 + 0x68)) {
    ppuVar5 = FUN_7ff6b4b7f420(0);
    pvVar4 = (void *)(**(code **)*ppuVar5)
                               (ppuVar5,(longlong)*(int *)(param_1 + 0x68),
                                L"src\\AssociativeTable.cpp",0x66);
    *(void **)(param_1 + 0x58) = pvVar4;
    pvVar4 = memset(pvVar4,0,(longlong)*(int *)(param_1 + 0x68));
  }
  return CONCAT71((int7)((ulonglong)pvVar4 >> 8),1);
}



// ===== sub_5CC40  FUN_7ff6b4b8cc40  size=175 =====

void FUN_7ff6b4b8cc40(longlong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *param_2 = uVar1;
  uVar1 = (**(code **)(param_1[3] + 0x20))();
  param_2[1] = uVar1;
  param_2[2] = uVar1;
  if ((int)param_1[10] < 1) {
    param_2[3] = 0;
  }
  else {
    param_2[3] = (uint)*(ushort *)(*(longlong *)(param_1[9] + 8) + 4);
  }
  param_2[4] = (int)param_1[0xd];
  param_2[5] = *(undefined4 *)((longlong)param_1 + 0x6c);
  if (((char)param_1[8] != '\0') && (0 < (int)param_1[10])) {
    FUN_7ff6b4b8fae0((int *)param_1[9],(longlong)(int)param_1[10] << 4,(undefined8 *)(param_2 + 6));
  }
  if (0 < (int)param_1[0xd]) {
    FUN_7ff6b4b8fae0((int *)param_1[0xb],(longlong)(int)param_1[0xd],(undefined8 *)(param_2 + 10));
  }
  if (0 < *(int *)((longlong)param_1 + 0x6c)) {
    FUN_7ff6b4b8fae0((int *)param_1[0xc],(longlong)*(int *)((longlong)param_1 + 0x6c),
                     (undefined8 *)(param_2 + 10));
  }
  return;
}



// ===== sub_5CD00  FUN_7ff6b4b8cd00  size=3 =====

void FUN_7ff6b4b8cd00(void)

{
  return;
}



// ===== sub_5CD10  FUN_7ff6b4b8cd10  size=172 =====

undefined8 * FUN_7ff6b4b8cd10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  int iVar4;
  
  if ((param_2 == 0) || (*(int *)(param_1 + 0x50) < 1)) {
    return (undefined8 *)0x0;
  }
  ppuVar2 = FUN_7ff6b4b7f420(1);
  puVar3 = (undefined8 *)(**(code **)*ppuVar2)(ppuVar2,0x18,L"src\\AssociativeTable.cpp",0x3a4);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_7ff6b4b95730;
  }
  lVar1 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(puVar3 + 2) = 0;
  puVar3[1] = lVar1;
  iVar4 = *(int *)(param_1 + 0x50);
  *(int *)((longlong)puVar3 + 0x14) = iVar4;
  if (0 < iVar4) {
    do {
      if (*(longlong *)(lVar1 + 8 + (longlong)*(int *)(puVar3 + 2) * 0x10) == param_2) {
        return puVar3;
      }
      iVar4 = *(int *)(puVar3 + 2) + 1;
      *(int *)(puVar3 + 2) = iVar4;
    } while (iVar4 < *(int *)((longlong)puVar3 + 0x14));
  }
  return puVar3;
}



// ===== sub_5CDC0  FUN_7ff6b4b8cdc0  size=66 =====

void FUN_7ff6b4b8cdc0(undefined8 param_1,undefined8 *param_2)

{
  undefined **ppuVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &PTR_FUN_7ff6b4b95730;
    ppuVar1 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_2,L"src\\AssociativeTable.cpp",0x3cf);
  }
  return;
}



// ===== sub_5CE20  FUN_7ff6b4b8ce20  size=51 =====

void FUN_7ff6b4b8ce20(longlong param_1)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  ppuVar2 = FUN_7ff6b4b7f420(1);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b8ce4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*ppuVar2 + 0x10))
            (ppuVar2,uVar1,
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
  return;
}



// ===== sub_5CE60  FUN_7ff6b4b8ce60  size=86 =====

void FUN_7ff6b4b8ce60(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x29) == '\0') {
    *(longlong *)(*plVar1 + 8) = param_2;
  }
  plVar1[1] = *(longlong *)(param_2 + 8);
  if (param_2 == *(longlong *)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2 = *(longlong **)(param_2 + 8);
  if (param_2 == *plVar2) {
    *plVar2 = (longlong)plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2[2] = (longlong)plVar1;
  *plVar1 = param_2;
  *(longlong **)(param_2 + 8) = plVar1;
  return;
}



// ===== sub_5CEC0  FUN_7ff6b4b8cec0  size=102 =====

undefined8 * FUN_7ff6b4b8cec0(longlong param_1)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    return (undefined8 *)0x0;
  }
  ppuVar2 = FUN_7ff6b4b7f420(1);
  puVar3 = (undefined8 *)(**(code **)*ppuVar2)(ppuVar2,0x18,L"src\\AssociativeTable.cpp",0x381);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = &PTR_FUN_7ff6b4b95730;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  *(undefined4 *)(puVar3 + 2) = 0;
  puVar3[1] = uVar1;
  *(undefined4 *)((longlong)puVar3 + 0x14) = *(undefined4 *)(param_1 + 0x50);
  return puVar3;
}



// ===== sub_5CF30  FUN_7ff6b4b8cf30  size=108 =====

void FUN_7ff6b4b8cf30(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  undefined **ppuVar3;
  
  cVar1 = *(char *)((longlong)param_2 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff6b4b8cf30(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    ppuVar3 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar3 + 0x10))
              (ppuVar3,param_2,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
  }
  return;
}



// ===== sub_5CFA0  FUN_7ff6b4b8cfa0  size=886 =====

undefined8 * FUN_7ff6b4b8cfa0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  
  if (*(char *)((longlong)param_3 + 0x29) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  plVar9 = (longlong *)param_3[2];
  plVar10 = param_3 + 2;
  if (*(char *)((longlong)plVar9 + 0x29) == '\0') {
    cVar1 = *(char *)(*plVar9 + 0x29);
    plVar8 = (longlong *)*plVar9;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar8 + 0x29);
      plVar9 = plVar8;
      plVar8 = (longlong *)*plVar8;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x29);
    plVar11 = (longlong *)param_3[1];
    plVar8 = param_3;
    while ((plVar9 = plVar11, cVar1 == '\0' && (plVar8 == (longlong *)plVar9[2]))) {
      cVar1 = *(char *)(plVar9[1] + 0x29);
      plVar11 = (longlong *)plVar9[1];
      plVar8 = plVar9;
    }
  }
  plVar8 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
    if (*(char *)(*plVar10 + 0x29) == '\0') {
      plVar11 = (longlong *)plVar9[2];
      if (plVar9 != param_3) {
        plVar8[1] = (longlong)plVar9;
        *plVar9 = *param_3;
        if (plVar9 == (longlong *)*plVar10) {
          plVar8 = plVar9;
        }
        else {
          plVar8 = (longlong *)plVar9[1];
          if (*(char *)((longlong)plVar11 + 0x29) == '\0') {
            plVar11[1] = (longlong)plVar8;
          }
          *plVar8 = (longlong)plVar11;
          plVar9[2] = *plVar10;
          *(longlong **)(*plVar10 + 8) = plVar9;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar9;
        }
        else {
          plVar10 = (longlong *)param_3[1];
          if ((longlong *)*plVar10 == param_3) {
            *plVar10 = (longlong)plVar9;
          }
          else {
            plVar10[2] = (longlong)plVar9;
          }
        }
        plVar9[1] = param_3[1];
        lVar2 = plVar9[5];
        *(char *)(plVar9 + 5) = (char)param_3[5];
        *(char *)(param_3 + 5) = (char)lVar2;
        goto LAB_7ff6b4b8d16f;
      }
    }
    else {
      plVar11 = plVar8;
    }
  }
  else {
    plVar11 = (longlong *)*plVar10;
  }
  plVar8 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar11 + 0x29) == '\0') {
    plVar11[1] = (longlong)plVar8;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar11;
  }
  else if ((longlong *)*plVar8 == param_3) {
    *plVar8 = (longlong)plVar11;
  }
  else {
    plVar8[2] = (longlong)plVar11;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar11 + 0x29) == '\0') {
      cVar1 = *(char *)(*plVar11 + 0x29);
      plVar10 = (longlong *)*plVar11;
      plVar7 = plVar11;
      while (plVar4 = plVar10, cVar1 == '\0') {
        plVar10 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar10 + 0x29);
        plVar7 = plVar4;
      }
    }
    else {
      plVar7 = plVar8;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar7;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar2 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar11 + 0x29) == '\0') {
      cVar1 = *(char *)(plVar11[2] + 0x29);
      plVar10 = (longlong *)plVar11[2];
      plVar7 = plVar11;
      while (plVar4 = plVar10, cVar1 == '\0') {
        plVar10 = (longlong *)plVar4[2];
        cVar1 = *(char *)((longlong)plVar10 + 0x29);
        plVar7 = plVar4;
      }
      *(longlong **)(lVar2 + 0x10) = plVar7;
    }
    else {
      *(longlong **)(lVar2 + 0x10) = plVar8;
    }
  }
LAB_7ff6b4b8d16f:
  if ((char)param_3[5] == '\x01') {
    if (plVar11 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar10 = plVar8;
        if ((char)plVar11[5] != '\x01') break;
        plVar8 = (longlong *)*plVar10;
        if (plVar11 == plVar8) {
          plVar8 = (longlong *)plVar10[2];
          if ((char)plVar8[5] == '\0') {
            *(undefined1 *)(plVar8 + 5) = 1;
            *(undefined1 *)(plVar10 + 5) = 0;
            FUN_7ff6b4b8ce60(param_1,(longlong)plVar10);
            plVar8 = (longlong *)plVar10[2];
          }
          if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
            if ((*(char *)(*plVar8 + 0x28) != '\x01') || (*(char *)(plVar8[2] + 0x28) != '\x01')) {
              if (*(char *)(plVar8[2] + 0x28) == '\x01') {
                *(undefined1 *)(*plVar8 + 0x28) = 1;
                *(undefined1 *)(plVar8 + 5) = 0;
                FUN_7ff6b4b527c0(param_1,plVar8);
                plVar8 = (longlong *)plVar10[2];
              }
              *(char *)(plVar8 + 5) = (char)plVar10[5];
              *(undefined1 *)(plVar10 + 5) = 1;
              *(undefined1 *)(plVar8[2] + 0x28) = 1;
              FUN_7ff6b4b8ce60(param_1,(longlong)plVar10);
              break;
            }
LAB_7ff6b4b8d260:
            *(undefined1 *)(plVar8 + 5) = 0;
          }
        }
        else {
          if ((char)plVar8[5] == '\0') {
            *(undefined1 *)(plVar8 + 5) = 1;
            *(undefined1 *)(plVar10 + 5) = 0;
            FUN_7ff6b4b527c0(param_1,plVar10);
            plVar8 = (longlong *)*plVar10;
          }
          if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
            if ((*(char *)(plVar8[2] + 0x28) == '\x01') && (*(char *)(*plVar8 + 0x28) == '\x01'))
            goto LAB_7ff6b4b8d260;
            if (*(char *)(*plVar8 + 0x28) == '\x01') {
              *(undefined1 *)(plVar8[2] + 0x28) = 1;
              *(undefined1 *)(plVar8 + 5) = 0;
              FUN_7ff6b4b8ce60(param_1,(longlong)plVar8);
              plVar8 = (longlong *)*plVar10;
            }
            *(char *)(plVar8 + 5) = (char)plVar10[5];
            *(undefined1 *)(plVar10 + 5) = 1;
            *(undefined1 *)(*plVar8 + 0x28) = 1;
            FUN_7ff6b4b527c0(param_1,plVar10);
            break;
          }
        }
        plVar8 = (longlong *)plVar10[1];
        plVar11 = plVar10;
      } while (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)(plVar11 + 5) = 1;
  }
  ppuVar6 = FUN_7ff6b4b7f420(1);
  (**(code **)(*ppuVar6 + 0x10))
            (ppuVar6,param_3,
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar9;
  return param_2;
}



// ===== sub_5D320  FUN_7ff6b4b8d320  size=250 =====

undefined8 *
FUN_7ff6b4b8d320(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  plVar2 = *(longlong **)(param_1 + 8);
  if ((param_3 == (longlong *)*plVar2) && (param_4 == plVar2)) {
    FUN_7ff6b4b8cf30(param_1,(longlong *)plVar2[1]);
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
    *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
    *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_2 = **(undefined8 **)(param_1 + 8);
    return param_2;
  }
  while (param_3 != param_4) {
    local_res18 = param_3;
    if (*(char *)((longlong)param_3 + 0x29) == '\0') {
      local_res18 = (longlong *)param_3[2];
      if (*(char *)((longlong)local_res18 + 0x29) == '\0') {
        cVar1 = *(char *)(*local_res18 + 0x29);
        plVar2 = (longlong *)*local_res18;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x29);
          local_res18 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x29);
        plVar3 = (longlong *)param_3[1];
        plVar2 = param_3;
        while ((local_res18 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)local_res18[2]))) {
          cVar1 = *(char *)(local_res18[1] + 0x29);
          plVar3 = (longlong *)local_res18[1];
          plVar2 = local_res18;
        }
      }
    }
    FUN_7ff6b4b8cfa0(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_5D420  FUN_7ff6b4b8d420  size=421 =====

void FUN_7ff6b4b8d420(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  void *_Dst;
  longlong *plVar6;
  longlong lVar7;
  
  *(undefined1 *)(param_1 + 0x28) = 0;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    ppuVar5 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar5 + 0x10))
              (ppuVar5,*(undefined8 *)(param_1 + 0x30),L"src\\AssociativeTable.cpp",0x442);
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    *(int *)(param_1 + 0x38) = (int)*(longlong *)(param_1 + 0x18);
    ppuVar5 = FUN_7ff6b4b7f420(0);
    _Dst = (void *)(**(code **)*ppuVar5)
                             (ppuVar5,(longlong)*(int *)(param_1 + 0x38) << 4,
                              L"src\\AssociativeTable.cpp",1099);
    *(void **)(param_1 + 0x30) = _Dst;
    memset(_Dst,0,(longlong)*(int *)(param_1 + 0x38) << 4);
    plVar2 = *(longlong **)(param_1 + 0x10);
    plVar6 = (longlong *)*plVar2;
    if (plVar6 != plVar2) {
      lVar7 = 0;
      do {
        *(longlong *)(lVar7 + *(longlong *)(param_1 + 0x30)) = plVar6[3];
        *(longlong *)(lVar7 + 8 + *(longlong *)(param_1 + 0x30)) = plVar6[4];
        if (*(char *)((longlong)plVar6 + 0x29) == '\0') {
          plVar3 = (longlong *)plVar6[2];
          if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
            cVar1 = *(char *)(*plVar3 + 0x29);
            plVar6 = plVar3;
            plVar3 = (longlong *)*plVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*plVar3 + 0x29);
              plVar6 = plVar3;
              plVar3 = (longlong *)*plVar3;
            }
          }
          else {
            cVar1 = *(char *)(plVar6[1] + 0x29);
            plVar4 = (longlong *)plVar6[1];
            plVar3 = plVar6;
            while ((plVar6 = plVar4, cVar1 == '\0' && (plVar3 == (longlong *)plVar6[2]))) {
              cVar1 = *(char *)(plVar6[1] + 0x29);
              plVar4 = (longlong *)plVar6[1];
              plVar3 = plVar6;
            }
          }
        }
        lVar7 = lVar7 + 0x10;
      } while (plVar6 != plVar2);
    }
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 8);
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
    while (cVar1 == '\0') {
      FUN_7ff6b4b8cf30(param_1 + 8,(longlong *)plVar2[2]);
      plVar6 = (longlong *)*plVar2;
      ppuVar5 = FUN_7ff6b4b7f420(1);
      (**(code **)(*ppuVar5 + 0x10))
                (ppuVar5,plVar2,
                 L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                 ,0x4c);
      plVar2 = plVar6;
      cVar1 = *(char *)((longlong)plVar6 + 0x29);
    }
    *(longlong *)(*(longlong *)(param_1 + 0x10) + 8) = *(longlong *)(param_1 + 0x10);
    *(undefined8 *)*(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10) = *(longlong *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x28) = 1;
  }
  return;
}



// ===== sub_5D5D0  FUN_7ff6b4b8d5d0  size=88 =====

void FUN_7ff6b4b8d5d0(longlong param_1)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  undefined8 local_res10 [3];
  
  FUN_7ff6b4b8d320(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
  uVar1 = *(undefined8 *)(param_1 + 8);
  ppuVar2 = FUN_7ff6b4b7f420(1);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b8d624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*ppuVar2 + 0x10))
            (ppuVar2,uVar1,
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
  return;
}



// ===== sub_5D630  FUN_7ff6b4b8d630  size=462 =====

void FUN_7ff6b4b8d630(longlong param_1,longlong *param_2,longlong param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined **ppuVar10;
  void *_Dst;
  longlong *plVar11;
  int iVar12;
  undefined4 local_res8 [2];
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    plVar2 = *(longlong **)(param_1 + 0x28);
    iVar12 = 0;
    plVar11 = (longlong *)*plVar2;
    if (plVar11 != plVar2) {
      do {
        iVar9 = (**(code **)(*param_2 + 0x28))(param_2,plVar11[4],*(undefined8 *)(param_3 + 8));
        iVar12 = iVar12 + iVar9;
        if (*(char *)((longlong)plVar11 + 0x29) == '\0') {
          plVar3 = (longlong *)plVar11[2];
          if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
            cVar1 = *(char *)(*plVar3 + 0x29);
            plVar11 = plVar3;
            plVar3 = (longlong *)*plVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*plVar3 + 0x29);
              plVar11 = plVar3;
              plVar3 = (longlong *)*plVar3;
            }
          }
          else {
            cVar1 = *(char *)(plVar11[1] + 0x29);
            plVar7 = (longlong *)plVar11[1];
            plVar3 = plVar11;
            while ((plVar11 = plVar7, cVar1 == '\0' && (plVar3 == (longlong *)plVar11[2]))) {
              cVar1 = *(char *)(plVar11[1] + 0x29);
              plVar7 = (longlong *)plVar11[1];
              plVar3 = plVar11;
            }
          }
        }
      } while (plVar11 != plVar2);
      if (0 < iVar12) {
        if (*(longlong *)(param_1 + 0x60) != 0) {
          ppuVar10 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar10 + 0x10))
                    (ppuVar10,*(undefined8 *)(param_1 + 0x60),L"src\\AssociativeTable.cpp",0x8c);
        }
        ppuVar10 = FUN_7ff6b4b7f420(0);
        _Dst = (void *)(**(code **)*ppuVar10)
                                 (ppuVar10,(longlong)iVar12,L"src\\AssociativeTable.cpp",0x8f);
        *(void **)(param_1 + 0x60) = _Dst;
        *(int *)(param_1 + 0x6c) = iVar12;
        memset(_Dst,0,(longlong)iVar12);
        puVar4 = *(undefined8 **)(param_1 + 0x28);
        local_res8[0] = 0;
        puVar5 = (undefined8 *)*puVar4;
        while (puVar5 != puVar4) {
          (**(code **)(*param_2 + 0x30))
                    (param_2,puVar5[4],*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_1 + 0x60),
                     local_res8,0);
          if (*(char *)((longlong)puVar5 + 0x29) == '\0') {
            puVar6 = (undefined8 *)puVar5[2];
            if (*(char *)((longlong)puVar6 + 0x29) == '\0') {
              cVar1 = *(char *)((longlong)*puVar6 + 0x29);
              puVar5 = puVar6;
              puVar6 = (undefined8 *)*puVar6;
              while (cVar1 == '\0') {
                cVar1 = *(char *)((longlong)*puVar6 + 0x29);
                puVar5 = puVar6;
                puVar6 = (undefined8 *)*puVar6;
              }
            }
            else {
              cVar1 = *(char *)((longlong)puVar5[1] + 0x29);
              puVar8 = (undefined8 *)puVar5[1];
              puVar6 = puVar5;
              while ((puVar5 = puVar8, cVar1 == '\0' && (puVar6 == (undefined8 *)puVar5[2]))) {
                cVar1 = *(char *)((longlong)puVar5[1] + 0x29);
                puVar8 = (undefined8 *)puVar5[1];
                puVar6 = puVar5;
              }
            }
          }
        }
      }
    }
    FUN_7ff6b4b8d420(param_1 + 0x18);
  }
  return;
}



// ===== sub_5D800  FUN_7ff6b4b8d800  size=574 =====

ulonglong FUN_7ff6b4b8d800(longlong param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                          undefined8 param_5)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  int local_38;
  longlong local_30;
  
  uVar3 = FUN_7ff6b4b8caf0(param_1,param_2,param_3,param_4);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  iVar10 = *(int *)(param_1 + 0x68);
  if (iVar10 < 1) {
    return uVar3 & 0xffffffffffffff00;
  }
  pcVar9 = *(char **)(param_1 + 0x58);
  local_38 = 0;
  if (0 < *(int *)(param_4 + 0x40)) {
    local_30 = 0;
    do {
      plVar4 = *(longlong **)(local_30 + *(longlong *)(param_4 + 0x38));
      if ((plVar4 != (longlong *)0x0) &&
         (plVar4 = (longlong *)(**(code **)(*plVar4 + 0x10))(), plVar4 != (longlong *)0x0)) {
        for (plVar4 = (longlong *)(**(code **)(*plVar4 + 8))(plVar4); plVar4 != (longlong *)0x0;
            plVar4 = (longlong *)(**(code **)(*plVar4 + 0x10))(plVar4)) {
          plVar5 = (longlong *)(**(code **)(*plVar4 + 0x58))(plVar4);
          cVar1 = (**(code **)(*plVar5 + 8))(plVar5);
          if (cVar1 == '\0') break;
          pcVar8 = pcVar9;
          iVar2 = iVar10;
          if (*(char *)(param_1 + 0x11) != '\0') {
            pcVar8 = pcVar9 + 8;
            iVar2 = iVar10 + -8;
          }
          if (iVar2 < 1) break;
          cVar1 = (**(code **)(*param_3 + 0x20))
                            (param_3,plVar4,*(undefined8 *)(param_4 + 8),pcVar8,(longlong)iVar2,
                             param_5,0);
          if (-1 < cVar1) {
            uVar7 = *(undefined8 *)
                     (pcVar8 + *(ushort *)
                                (*(longlong *)
                                  ((longlong)*pcVar8 * 0x38 + 0x10 +
                                  *(longlong *)(*(longlong *)(param_4 + 8) + 0x10)) + 0x1e));
            if ((*(code **)(param_4 + 0x30) == (code *)0x0) ||
               (cVar1 = (**(code **)(param_4 + 0x30))(pcVar8), cVar1 != '\0')) {
              lVar6 = (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))
                                (param_1 + 0x18,uVar7,pcVar8);
              if (lVar6 == 0) {
                lVar6 = (**(code **)(*(longlong *)(param_1 + 0x18) + 0x18))(param_1 + 0x18,uVar7);
                if ((lVar6 != 0) && (*(char *)(param_1 + 0x10) != '\0')) {
                  (**(code **)(*param_3 + 0x38))(param_3,pcVar8,*(undefined8 *)(param_4 + 8));
                }
              }
              else {
                pcVar9 = pcVar9 + *(ushort *)(pcVar8 + 4);
                iVar10 = iVar10 - (uint)*(ushort *)(pcVar8 + 4);
                if (*(char *)(param_1 + 0x11) != '\0') {
                  pcVar9 = pcVar9 + 8;
                  iVar10 = iVar10 + -8;
                }
              }
            }
          }
        }
      }
      local_38 = local_38 + 1;
      local_30 = local_30 + 8;
    } while (local_38 < *(int *)(param_4 + 0x40));
  }
  uVar7 = FUN_7ff6b4b8d630(param_1,param_3,param_4);
  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
}



// ===== sub_5DA40  FUN_7ff6b4b8da40  size=540 =====

ulonglong FUN_7ff6b4b8da40(longlong param_1,longlong *param_2,longlong param_3,uint *param_4,
                          ulonglong param_5)

{
  uint uVar1;
  uint uVar2;
  ulonglong in_RAX;
  void *pvVar3;
  undefined **ppuVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  ulonglong uVar10;
  
  if (param_4 == (uint *)0x0) {
    return in_RAX & 0xffffffffffffff00;
  }
  pvVar3 = (void *)FUN_7ff6b4b8ca70(param_1);
  uVar1 = *param_4;
  uVar6 = (ulonglong)uVar1;
  if (3 < param_5) {
    pvVar3 = (void *)(ulonglong)param_4[1];
    *(uint *)(param_1 + 0x68) = param_4[1];
    if (7 < param_5) {
      pvVar3 = (void *)(ulonglong)param_4[2];
      *(uint *)(param_1 + 0x6c) = param_4[2];
      if (0xb < param_5) {
        uVar10 = 0xd;
        uVar2 = param_4[3];
        if (param_5 < 0xd) {
LAB_7ff6b4b8db72:
          return (ulonglong)pvVar3 & 0xffffffffffffff00;
        }
        if (0 < *(int *)(param_1 + 0x68)) {
          ppuVar4 = FUN_7ff6b4b7f420(0);
          pvVar3 = (void *)(**(code **)*ppuVar4)
                                     (ppuVar4,(longlong)*(int *)(param_1 + 0x68),
                                      L"src\\AssociativeTable.cpp",0x1b7);
          *(void **)(param_1 + 0x58) = pvVar3;
          memset(pvVar3,0,(longlong)*(int *)(param_1 + 0x68));
          pvVar3 = memmove(*(void **)(param_1 + 0x58),(void *)((longlong)param_4 + 0xd),
                           (longlong)*(int *)(param_1 + 0x68));
          uVar10 = (longlong)*(int *)(param_1 + 0x68) + 0xd;
          if (param_5 < uVar10) goto LAB_7ff6b4b8db72;
        }
        if (0 < *(int *)(param_1 + 0x6c)) {
          ppuVar4 = FUN_7ff6b4b7f420(0);
          pvVar3 = (void *)(**(code **)*ppuVar4)
                                     (ppuVar4,(longlong)*(int *)(param_1 + 0x6c),
                                      L"src\\AssociativeTable.cpp",0x1c7);
          *(void **)(param_1 + 0x60) = pvVar3;
          memset(pvVar3,0,(longlong)*(int *)(param_1 + 0x6c));
          pvVar3 = memmove(*(void **)(param_1 + 0x60),(void *)(uVar10 + (longlong)param_4),
                           (longlong)*(int *)(param_1 + 0x6c));
          if (param_5 < (longlong)*(int *)(param_1 + 0x6c) + uVar10) goto LAB_7ff6b4b8db72;
        }
        pcVar9 = *(char **)(param_1 + 0x58);
        if ((pcVar9 != (char *)0x0) && (0 < (int)uVar1)) {
          pvVar3 = (void *)(**(code **)(*(longlong *)(param_1 + 0x18) + 8))
                                     (param_1 + 0x18,(longlong)(int)uVar1);
          if (0 < (int)uVar1) {
            do {
              pcVar7 = pcVar9;
              if (*(char *)(param_1 + 0x11) != '\0') {
                pcVar7 = pcVar9 + 8;
              }
              lVar5 = (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))
                                (param_1 + 0x18,
                                 *(undefined8 *)
                                  (pcVar7 + *(ushort *)
                                             (*(longlong *)
                                               ((longlong)*pcVar7 * 0x38 + 0x10 +
                                               *(longlong *)(*(longlong *)(param_3 + 8) + 0x10)) +
                                             0x1e)),pcVar7);
              pvVar3 = (void *)0x0;
              if (lVar5 != 0) {
                pvVar3 = (void *)(ulonglong)*(ushort *)(pcVar7 + 4);
                pcVar9 = pcVar9 + (longlong)pvVar3;
                if (*(char *)(param_1 + 0x11) != '\0') {
                  pcVar9 = pcVar9 + 8;
                }
              }
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          *(char *)(param_1 + 0x10) = (char)uVar2;
          if ((char)uVar2 != '\0') {
            pvVar3 = (void *)FUN_7ff6b4b8d420(param_1 + 0x18);
            iVar8 = 0;
            if (0 < *(int *)(param_1 + 0x50)) {
              lVar5 = 0;
              do {
                pvVar3 = (void *)(**(code **)(*param_2 + 0x48))
                                           (param_2,*(undefined8 *)
                                                     (lVar5 + 8 + *(longlong *)(param_1 + 0x48)),
                                            *(undefined8 *)(param_3 + 8),
                                            *(undefined8 *)(param_1 + 0x60),1);
                iVar8 = iVar8 + 1;
                lVar5 = lVar5 + 0x10;
              } while (iVar8 < *(int *)(param_1 + 0x50));
            }
          }
        }
        return CONCAT71((int7)((ulonglong)pvVar3 >> 8),1);
      }
    }
  }
  return (ulonglong)pvVar3 & 0xffffffffffffff00;
}



// ===== sub_5DC60  FUN_7ff6b4b8dc60  size=163 =====

void FUN_7ff6b4b8dc60(undefined8 *param_1)

{
  undefined **ppuVar1;
  undefined8 local_res10 [3];
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff6b4b957d0;
  if (param_1[6] != 0) {
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1[6],L"src\\AssociativeTable.cpp",0x3f7,uVar2);
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 5) = 0;
  }
  FUN_7ff6b4b8d320((longlong)(param_1 + 1),local_res10,*(longlong **)param_1[2],
                   (longlong *)param_1[2]);
  uVar2 = param_1[2];
  ppuVar1 = FUN_7ff6b4b7f420(1);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b8dcff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*ppuVar1 + 0x10))
            (ppuVar1,uVar2,
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
  return;
}



// ===== sub_5DD10  FUN_7ff6b4b8dd10  size=690 =====

undefined8 *
FUN_7ff6b4b8dd10(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
                longlong *param_5)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined **ppuVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  
  if (0xffffffffffffffd < *(ulonglong *)(param_1 + 0x10)) {
    ppuVar4 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar4 + 0x10))
              (ppuVar4,param_5,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
    std::_Xlength_error("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  *(ulonglong *)(param_1 + 0x10) = *(ulonglong *)(param_1 + 0x10) + 1;
  param_5[1] = (longlong)param_4;
  if (param_4 == *(undefined8 **)(param_1 + 8)) {
    (*(undefined8 **)(param_1 + 8))[1] = param_5;
    **(undefined8 **)(param_1 + 8) = param_5;
    lVar6 = *(longlong *)(param_1 + 8);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_5;
      if (param_4 == (undefined8 *)**(longlong **)(param_1 + 8)) {
        **(longlong **)(param_1 + 8) = (longlong)param_5;
      }
      goto LAB_7ff6b4b8ddb5;
    }
    param_4[2] = param_5;
    lVar6 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar6 + 0x10)) goto LAB_7ff6b4b8ddb5;
  }
  *(longlong **)(lVar6 + 0x10) = param_5;
LAB_7ff6b4b8ddb5:
  cVar1 = *(char *)(param_5[1] + 0x28);
  plVar8 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar6 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar6 + 8) + 0x28) = 1;
      return param_2;
    }
    plVar7 = (longlong *)plVar8[1];
    plVar9 = (longlong *)plVar7[1];
    if (plVar7 == (longlong *)*plVar9) {
      lVar6 = plVar9[2];
      if (*(char *)(lVar6 + 0x28) != '\0') {
        if (plVar8 == (longlong *)plVar7[2]) {
          plVar8 = (longlong *)plVar7[2];
          plVar7[2] = *plVar8;
          if (*(char *)(*plVar8 + 0x29) == '\0') {
            *(longlong **)(*plVar8 + 8) = plVar7;
          }
          plVar8[1] = plVar7[1];
          if (plVar7 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
            *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
          }
          else {
            plVar9 = (longlong *)plVar7[1];
            if (plVar7 == (longlong *)*plVar9) {
              *plVar9 = (longlong)plVar8;
            }
            else {
              plVar9[2] = (longlong)plVar8;
            }
          }
          *plVar8 = (longlong)plVar7;
          plVar7[1] = (longlong)plVar8;
          plVar8 = plVar7;
        }
        *(undefined1 *)(plVar8[1] + 0x28) = 1;
        *(undefined1 *)(*(longlong *)(plVar8[1] + 8) + 0x28) = 0;
        plVar7 = *(longlong **)(plVar8[1] + 8);
        plVar9 = (longlong *)*plVar7;
        *plVar7 = plVar9[2];
        if (*(char *)(plVar9[2] + 0x29) == '\0') {
          *(longlong **)(plVar9[2] + 8) = plVar7;
        }
        plVar9[1] = plVar7[1];
        if (plVar7 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar9;
          plVar9[2] = (longlong)plVar7;
        }
        else {
          plVar2 = (longlong *)plVar7[1];
          if (plVar7 == (longlong *)plVar2[2]) {
            plVar2[2] = (longlong)plVar9;
            plVar9[2] = (longlong)plVar7;
          }
          else {
            *plVar2 = (longlong)plVar9;
            plVar9[2] = (longlong)plVar7;
          }
        }
        goto LAB_7ff6b4b8df98;
      }
LAB_7ff6b4b8dec2:
      *(undefined1 *)(plVar7 + 5) = 1;
      *(undefined1 *)(lVar6 + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar8[1] + 8) + 0x28) = 0;
      plVar8 = *(longlong **)(plVar8[1] + 8);
    }
    else {
      lVar6 = *plVar9;
      if (*(char *)(lVar6 + 0x28) == '\0') goto LAB_7ff6b4b8dec2;
      if (plVar8 == (longlong *)*plVar7) {
        lVar6 = *plVar7;
        *plVar7 = *(longlong *)(lVar6 + 0x10);
        if (*(char *)(*(longlong *)(lVar6 + 0x10) + 0x29) == '\0') {
          *(longlong **)(*(longlong *)(lVar6 + 0x10) + 8) = plVar7;
        }
        *(longlong *)(lVar6 + 8) = plVar7[1];
        if (plVar7 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar6;
        }
        else {
          plVar8 = (longlong *)plVar7[1];
          if (plVar7 == (longlong *)plVar8[2]) {
            plVar8[2] = lVar6;
          }
          else {
            *plVar8 = lVar6;
          }
        }
        *(longlong **)(lVar6 + 0x10) = plVar7;
        plVar7[1] = lVar6;
        plVar8 = plVar7;
      }
      *(undefined1 *)(plVar8[1] + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar8[1] + 8) + 0x28) = 0;
      plVar7 = *(longlong **)(plVar8[1] + 8);
      plVar9 = (longlong *)plVar7[2];
      plVar7[2] = *plVar9;
      if (*(char *)(*plVar9 + 0x29) == '\0') {
        *(longlong **)(*plVar9 + 8) = plVar7;
      }
      plVar9[1] = plVar7[1];
      if (plVar7 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
        *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar9;
      }
      else {
        puVar5 = (undefined8 *)plVar7[1];
        if (plVar7 == (longlong *)*puVar5) {
          *puVar5 = plVar9;
        }
        else {
          puVar5[2] = plVar9;
        }
      }
      *plVar9 = (longlong)plVar7;
LAB_7ff6b4b8df98:
      plVar7[1] = (longlong)plVar9;
    }
    cVar1 = *(char *)(plVar8[1] + 0x28);
  } while( true );
}



// ===== sub_5DFD0  FUN_7ff6b4b8dfd0  size=342 =====

undefined8 * FUN_7ff6b4b8dfd0(longlong param_1,undefined8 *param_2,longlong *param_3,char param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  bool bVar8;
  undefined8 local_res8;
  
  plVar7 = *(longlong **)(param_1 + 8);
  bVar8 = true;
  if (*(char *)(plVar7[1] + 0x29) == '\0') {
    plVar4 = (longlong *)plVar7[1];
    do {
      plVar7 = plVar4;
      if (param_4 == '\0') {
        bVar8 = (ulonglong)param_3[3] < (ulonglong)plVar7[3];
      }
      else {
        bVar8 = (ulonglong)param_3[3] <= (ulonglong)plVar7[3];
      }
      if (bVar8 == false) {
        plVar4 = (longlong *)plVar7[2];
      }
      else {
        plVar4 = (longlong *)*plVar7;
      }
    } while (*(char *)((longlong)plVar4 + 0x29) == '\0');
  }
  plVar4 = plVar7;
  if (bVar8 != false) {
    if (plVar7 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar8 = true;
      goto LAB_7ff6b4b8e046;
    }
    if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
      plVar4 = (longlong *)*plVar7;
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        cVar1 = *(char *)(plVar4[2] + 0x29);
        plVar3 = (longlong *)plVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x29);
          plVar4 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar7[1] + 0x29);
        plVar3 = (longlong *)plVar7[1];
        plVar4 = plVar7;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x29);
          plVar3 = (longlong *)plVar2[1];
          plVar4 = plVar2;
        }
        if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
          plVar4 = plVar2;
        }
      }
    }
    else {
      plVar4 = (longlong *)plVar7[2];
    }
  }
  if ((ulonglong)param_3[3] <= (ulonglong)plVar4[3]) {
    ppuVar6 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar6 + 0x10))
              (ppuVar6,param_3,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff6b4b8e046:
  puVar5 = FUN_7ff6b4b8dd10(param_1,&local_res8,bVar8,plVar7,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_5E1F0  FUN_7ff6b4b8e1f0  size=530 =====

undefined8 *
FUN_7ff6b4b8e1f0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 local_18 [2];
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    FUN_7ff6b4b8dd10(param_1,param_2,'\x01',*(undefined8 **)(param_1 + 8),param_4);
    return param_2;
  }
  plVar2 = *(longlong **)(param_1 + 8);
  if (param_3 == (longlong *)*plVar2) {
    if ((ulonglong)param_4[3] < (ulonglong)param_3[3]) {
      FUN_7ff6b4b8dd10(param_1,param_2,'\x01',param_3,param_4);
      return param_2;
    }
  }
  else {
    if (param_3 == plVar2) {
      if ((ulonglong)((undefined8 *)plVar2[2])[3] < (ulonglong)param_4[3]) {
        FUN_7ff6b4b8dd10(param_1,param_2,'\0',(undefined8 *)plVar2[2],param_4);
        return param_2;
      }
      goto LAB_7ff6b4b8e3db;
    }
    uVar3 = param_4[3];
    uVar4 = param_3[3];
    plVar8 = param_3;
    if (uVar3 < uVar4) {
      if (*(char *)((longlong)param_3 + 0x29) == '\0') {
        plVar9 = (longlong *)*param_3;
        if (*(char *)((longlong)plVar9 + 0x29) == '\0') {
          cVar1 = *(char *)(plVar9[2] + 0x29);
          plVar6 = (longlong *)plVar9[2];
          while (cVar1 == '\0') {
            cVar1 = *(char *)(plVar6[2] + 0x29);
            plVar9 = plVar6;
            plVar6 = (longlong *)plVar6[2];
          }
        }
        else {
          cVar1 = *(char *)(param_3[1] + 0x29);
          plVar6 = (longlong *)param_3[1];
          plVar9 = param_3;
          while ((plVar5 = plVar6, cVar1 == '\0' && (plVar9 == (longlong *)*plVar5))) {
            cVar1 = *(char *)(plVar5[1] + 0x29);
            plVar6 = (longlong *)plVar5[1];
            plVar9 = plVar5;
          }
          if (*(char *)((longlong)plVar9 + 0x29) == '\0') {
            plVar9 = plVar5;
          }
        }
      }
      else {
        plVar9 = (longlong *)param_3[2];
      }
      if ((ulonglong)plVar9[3] < uVar3) {
        if (*(char *)(plVar9[2] + 0x29) != '\0') goto LAB_7ff6b4b8e3c5;
        goto LAB_7ff6b4b8e32f;
      }
      uVar4 = param_3[3];
    }
    if (uVar4 < uVar3) {
      if (*(char *)((longlong)param_3 + 0x29) == '\0') {
        plVar8 = (longlong *)param_3[2];
        if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
          cVar1 = *(char *)(*plVar8 + 0x29);
          plVar9 = (longlong *)*plVar8;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar9 + 0x29);
            plVar8 = plVar9;
            plVar9 = (longlong *)*plVar9;
          }
        }
        else {
          cVar1 = *(char *)(param_3[1] + 0x29);
          plVar6 = (longlong *)param_3[1];
          plVar9 = param_3;
          while ((plVar8 = plVar6, cVar1 == '\0' && (plVar9 == (longlong *)plVar8[2]))) {
            cVar1 = *(char *)(plVar8[1] + 0x29);
            plVar6 = (longlong *)plVar8[1];
            plVar9 = plVar8;
          }
        }
      }
      if ((plVar8 == plVar2) || (uVar3 < (ulonglong)plVar8[3])) {
        if (*(char *)(param_3[2] + 0x29) != '\0') {
          plVar9 = param_3;
LAB_7ff6b4b8e3c5:
          FUN_7ff6b4b8dd10(param_1,param_2,'\0',plVar9,param_4);
          return param_2;
        }
LAB_7ff6b4b8e32f:
        FUN_7ff6b4b8dd10(param_1,param_2,'\x01',plVar8,param_4);
        return param_2;
      }
    }
  }
LAB_7ff6b4b8e3db:
  puVar7 = FUN_7ff6b4b8dfd0(param_1,local_18,param_4,'\0');
  *param_2 = *puVar7;
  return param_2;
}



// ===== sub_5E410  FUN_7ff6b4b8e410  size=136 =====

undefined8 * FUN_7ff6b4b8e410(longlong param_1,undefined8 *param_2)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  ppuVar1 = FUN_7ff6b4b7f420(1);
  puVar2 = (undefined8 *)
           (**(code **)*ppuVar1)
                     (ppuVar1,0x30,
                      L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                      ,0x48,uVar3);
  *puVar2 = *(undefined8 *)(param_1 + 8);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar2 + 5) = 0;
  if (puVar2 + 3 != (undefined8 *)0x0) {
    puVar2[3] = *param_2;
    puVar2[4] = param_2[1];
  }
  return puVar2;
}



// ===== sub_5E4A0  FUN_7ff6b4b8e4a0  size=101 =====

longlong FUN_7ff6b4b8e4a0(longlong param_1)

{
  undefined **ppuVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  ppuVar1 = FUN_7ff6b4b7f420(1);
  uVar2 = (**(code **)*ppuVar1)
                    (ppuVar1,0x30,
                     L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                    );
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)uVar2 = uVar2;
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x28) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29) = 1;
  return param_1;
}



// ===== sub_5E510  FUN_7ff6b4b8e510  size=272 =====

longlong FUN_7ff6b4b8e510(longlong param_1,ulonglong param_2,longlong param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong **pplVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_res8;
  longlong *local_res20;
  ulonglong local_18 [2];
  
  plVar5 = (longlong *)(*(longlong **)(param_1 + 0x10))[1];
  cVar1 = *(char *)((longlong)plVar5 + 0x29);
  local_res8 = *(longlong **)(param_1 + 0x10);
  while (cVar1 == '\0') {
    if ((ulonglong)plVar5[3] < param_2) {
      plVar2 = (longlong *)plVar5[2];
      plVar5 = local_res8;
    }
    else {
      plVar2 = (longlong *)*plVar5;
    }
    local_res8 = plVar5;
    plVar5 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
  }
  plVar5 = *(longlong **)(param_1 + 0x10);
  if ((local_res8 == plVar5) || (param_2 < (ulonglong)local_res8[3])) {
    local_res20 = plVar5;
    pplVar3 = &local_res20;
  }
  else {
    pplVar3 = &local_res8;
  }
  if (*pplVar3 != *(longlong **)(param_1 + 0x10)) {
    if ((*pplVar3)[4] == 0) {
      return 0;
    }
    return 0;
  }
  cVar1 = *(char *)(plVar5[1] + 0x29);
  plVar2 = plVar5;
  plVar6 = (longlong *)plVar5[1];
  while (cVar1 == '\0') {
    if ((ulonglong)plVar6[3] < param_2) {
      plVar4 = (longlong *)plVar6[2];
      plVar6 = plVar2;
    }
    else {
      plVar4 = (longlong *)*plVar6;
    }
    plVar2 = plVar6;
    plVar6 = plVar4;
    cVar1 = *(char *)((longlong)plVar4 + 0x29);
  }
  if ((plVar2 == plVar5) || (param_2 < (ulonglong)plVar2[3])) {
    local_18[1] = 0;
    local_18[0] = param_2;
    plVar5 = FUN_7ff6b4b8e410(param_1 + 8,local_18);
    FUN_7ff6b4b8e1f0(param_1 + 8,&local_res8,plVar2,plVar5);
    plVar2 = local_res8;
  }
  plVar2[4] = param_3;
  return param_3;
}



// ===== sub_5E620  FUN_7ff6b4b8e620  size=101 =====

undefined8 * FUN_7ff6b4b8e620(undefined8 *param_1)

{
  FUN_7ff6b4b8fd50(param_1);
  *param_1 = &PTR_FUN_7ff6b4b95850;
  param_1[3] = &PTR_FUN_7ff6b4b957d0;
  FUN_7ff6b4b8e4a0((longlong)(param_1 + 4));
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_7ff6b4b8ca70((longlong)param_1);
  return param_1;
}



// ===== sub_5E6C0  FUN_7ff6b4b8e6c0  size=90 =====

undefined8 * FUN_7ff6b4b8e6c0(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_7ff6b4b95850;
  FUN_7ff6b4b8ca70((longlong)param_1);
  FUN_7ff6b4b8dc60(param_1 + 3);
  FUN_7ff6b4b8fc70(param_1);
  if ((param_2 & 1) != 0) {
    FUN_7ff6b4b8cd00();
  }
  return param_1;
}



// ===== sub_5E740  FUN_7ff6b4b8e740  size=227 =====

undefined8
FUN_7ff6b4b8e740(undefined8 param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                undefined8 param_5)

{
  longlong in_RAX;
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong local_res20;
  
  iVar4 = 0;
  local_res20 = 1;
  if (0 < *(int *)(param_4 + 0x40)) {
    lVar3 = 0;
    do {
      in_RAX = *(longlong *)(param_4 + 0x38);
      if (*(longlong **)(in_RAX + lVar3) != (longlong *)0x0) {
        plVar1 = (longlong *)(**(code **)(**(longlong **)(in_RAX + lVar3) + 0x10))();
        in_RAX = 0;
        if (plVar1 != (longlong *)0x0) {
          for (plVar1 = (longlong *)(**(code **)(*plVar1 + 8))(plVar1); in_RAX = 0,
              plVar1 != (longlong *)0x0; plVar1 = (longlong *)(**(code **)(*plVar1 + 0x10))(plVar1))
          {
            plVar2 = (longlong *)(**(code **)(*plVar1 + 0x58))(plVar1);
            in_RAX = (**(code **)(*plVar2 + 8))(plVar2);
            if ((char)in_RAX == '\0') break;
            (**(code **)(*param_3 + 8))
                      (param_3,plVar1,*(undefined8 *)(param_4 + 8),param_5,&local_res20);
            local_res20 = local_res20 + 1;
          }
        }
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 8;
    } while (iVar4 < *(int *)(param_4 + 0x40));
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_5E830  FUN_7ff6b4b8e830  size=47 =====

void FUN_7ff6b4b8e830(undefined8 param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_7ff6b4b7f420(0);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b8e85b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*ppuVar1 + 0x10))
            (ppuVar1,param_2,
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
  return;
}



// ===== sub_5E860  FUN_7ff6b4b8e860  size=48 =====

undefined8 FUN_7ff6b4b8e860(longlong *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x10))();
  if (cVar1 == '\0') {
    return 0;
  }
  return *(undefined8 *)(*(longlong *)param_1[1] + (longlong)*(int *)((longlong)param_1 + 0x14) * 8)
  ;
}



// ===== sub_5E8D0  FUN_7ff6b4b8e8d0  size=116 =====

void FUN_7ff6b4b8e8d0(longlong param_1)

{
  undefined **ppuVar1;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))
              (ppuVar1,*(undefined8 *)(param_1 + 0x40),L"src\\AutoKeyTable.cpp",0x2b);
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))
              (ppuVar1,*(undefined8 *)(param_1 + 0x48),L"src\\AutoKeyTable.cpp",0x31);
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  return;
}



// ===== sub_5E950  FUN_7ff6b4b8e950  size=337 =====

void FUN_7ff6b4b8e950(longlong param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  int iVar1;
  undefined **ppuVar2;
  void *_Dst;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_res8 [2];
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    uVar5 = 0;
    iVar6 = 0;
    uVar4 = 0;
    if (*(longlong *)(param_1 + 0x38) != 0) {
      lVar3 = 0;
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 0x18) + lVar3) != 0) {
          iVar1 = (**(code **)(*param_2 + 0x28))
                            (param_2,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + lVar3),
                             *(undefined8 *)(param_3 + 8));
          iVar6 = iVar6 + iVar1;
        }
        uVar4 = uVar4 + 1;
        lVar3 = lVar3 + 8;
      } while ((ulonglong)uVar4 < *(ulonglong *)(param_1 + 0x38));
      if (0 < iVar6) {
        if (*(longlong *)(param_1 + 0x48) != 0) {
          ppuVar2 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar2 + 0x10))
                    (ppuVar2,*(undefined8 *)(param_1 + 0x48),L"src\\AutoKeyTable.cpp",0x85);
        }
        ppuVar2 = FUN_7ff6b4b7f420(0);
        _Dst = (void *)(**(code **)*ppuVar2)(ppuVar2,(longlong)iVar6,L"src\\AutoKeyTable.cpp",0x88);
        *(void **)(param_1 + 0x48) = _Dst;
        *(int *)(param_1 + 0x54) = iVar6;
        memset(_Dst,0,(longlong)iVar6);
        local_res8[0] = 0;
        if (*(longlong *)(param_1 + 0x38) != 0) {
          lVar3 = 0;
          do {
            if (*(longlong *)(*(longlong *)(param_1 + 0x18) + lVar3) != 0) {
              (**(code **)(*param_2 + 0x30))
                        (param_2,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + lVar3),
                         *(undefined8 *)(param_3 + 8),*(undefined8 *)(param_1 + 0x48),local_res8,
                         param_4);
            }
            uVar5 = uVar5 + 1;
            lVar3 = lVar3 + 8;
          } while ((ulonglong)uVar5 < *(ulonglong *)(param_1 + 0x38));
        }
      }
    }
  }
  return;
}



// ===== sub_5EAB0  FUN_7ff6b4b8eab0  size=203 =====

void FUN_7ff6b4b8eab0(longlong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  iVar3 = 0;
  uVar4 = 0;
  *param_2 = uVar1;
  param_2[1] = (int)param_1[7];
  if (param_1[7] != 0) {
    plVar2 = (longlong *)param_1[3];
    do {
      if (*plVar2 != 0) {
        iVar3 = iVar3 + 1;
      }
      uVar4 = uVar4 + 1;
      plVar2 = plVar2 + 1;
    } while ((ulonglong)uVar4 < (ulonglong)param_1[7]);
  }
  param_2[2] = iVar3;
  if (iVar3 < 1) {
    param_2[3] = 0;
  }
  else {
    param_2[3] = (uint)*(ushort *)(*(longlong *)(param_1[3] + 8) + 4);
  }
  param_2[4] = (int)param_1[10];
  param_2[5] = *(undefined4 *)((longlong)param_1 + 0x54);
  if (param_1[7] != 0) {
    FUN_7ff6b4b8fae0((int *)param_1[3],param_1[7] << 3,(undefined8 *)(param_2 + 6));
  }
  if (0 < (int)param_1[10]) {
    FUN_7ff6b4b8fae0((int *)param_1[8],(longlong)(int)param_1[10],(undefined8 *)(param_2 + 10));
  }
  if (0 < *(int *)((longlong)param_1 + 0x54)) {
    FUN_7ff6b4b8fae0((int *)param_1[9],(longlong)*(int *)((longlong)param_1 + 0x54),
                     (undefined8 *)(param_2 + 10));
  }
  return;
}



// ===== sub_5EBA0  FUN_7ff6b4b8eba0  size=279 =====

undefined8 * FUN_7ff6b4b8eba0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined **ppuVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if ((param_2 == 0) || (uVar1 = *(ulonglong *)(param_1 + 0x38), uVar1 < 2)) {
    return (undefined8 *)0x0;
  }
  uVar8 = 1;
  if (1 < uVar1) {
    plVar6 = *(longlong **)(param_1 + 0x18);
    do {
      plVar6 = plVar6 + 1;
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      if (*plVar6 == param_2) {
        if (uVar1 <= uVar8) goto LAB_7ff6b4b8ec4a;
        plVar6 = *(longlong **)(param_1 + 0x18) + (int)uVar7;
        goto LAB_7ff6b4b8ec37;
      }
    } while (uVar8 < uVar1);
  }
  goto LAB_7ff6b4b8ebf2;
  while( true ) {
    uVar8 = (ulonglong)((int)uVar8 + 1);
    plVar6 = plVar6 + 1;
    if (uVar1 <= uVar8) break;
LAB_7ff6b4b8ec37:
    if (*plVar6 != 0) break;
  }
LAB_7ff6b4b8ec4a:
  if (uVar1 <= uVar8) {
    return (undefined8 *)0x0;
  }
LAB_7ff6b4b8ebf2:
  ppuVar3 = FUN_7ff6b4b7f420(1);
  puVar4 = (undefined8 *)(**(code **)*ppuVar3)(ppuVar3,0x20,L"src\\AutoKeyTable.cpp",0x4a5);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_7ff6b4b95910;
  }
  plVar6 = (longlong *)(param_1 + 0x18);
  *(undefined4 *)(puVar4 + 2) = 1;
  puVar4[1] = plVar6;
  lVar2 = *(longlong *)(*plVar6 + 8);
  while ((lVar2 == 0 && ((ulonglong)*(uint *)(puVar4 + 2) < *(ulonglong *)(param_1 + 0x38)))) {
    iVar5 = *(uint *)(puVar4 + 2) + 1;
    *(int *)(puVar4 + 2) = iVar5;
    lVar2 = *(longlong *)(*plVar6 + (longlong)iVar5 * 8);
  }
  *(int *)((longlong)puVar4 + 0x14) = (int)uVar8;
  *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_1 + 0x38);
  return puVar4;
}



// ===== sub_5ECC0  FUN_7ff6b4b8ecc0  size=66 =====

void FUN_7ff6b4b8ecc0(undefined8 param_1,undefined8 *param_2)

{
  undefined **ppuVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &PTR_FUN_7ff6b4b95910;
    ppuVar1 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_2,L"src\\AutoKeyTable.cpp",0x4bd);
  }
  return;
}



// ===== sub_5ED10  FUN_7ff6b4b8ed10  size=172 =====

undefined8 * FUN_7ff6b4b8ed10(longlong param_1)

{
  ulonglong uVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0x38);
  if (uVar1 < 2) {
    return (undefined8 *)0x0;
  }
  uVar5 = 1;
  if (1 < uVar1) {
    plVar4 = *(longlong **)(param_1 + 0x18);
    do {
      plVar4 = plVar4 + 1;
      if (*plVar4 != 0) break;
      uVar5 = (ulonglong)((int)uVar5 + 1);
    } while (uVar5 < uVar1);
  }
  if (uVar5 == uVar1) {
    return (undefined8 *)0x0;
  }
  ppuVar2 = FUN_7ff6b4b7f420(1);
  puVar3 = (undefined8 *)(**(code **)*ppuVar2)(ppuVar2,0x20,L"src\\AutoKeyTable.cpp",0x47e);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = &PTR_FUN_7ff6b4b95910;
  }
  *(int *)(puVar3 + 2) = (int)uVar5;
  *(int *)((longlong)puVar3 + 0x14) = (int)uVar5;
  puVar3[1] = param_1 + 0x18;
  *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_1 + 0x38);
  return puVar3;
}



// ===== sub_5EDC0  FUN_7ff6b4b8edc0  size=46 =====

void FUN_7ff6b4b8edc0(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = *param_3;
    }
    param_1 = param_1 + 1;
  }
  return;
}



// ===== sub_5EDF0  FUN_7ff6b4b8edf0  size=50 =====

undefined8 * FUN_7ff6b4b8edf0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}



// ===== sub_5EE30  FUN_7ff6b4b8ee30  size=78 =====

void FUN_7ff6b4b8ee30(longlong *param_1)

{
  longlong lVar1;
  undefined **ppuVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    ppuVar2 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar2 + 0x10))
              (ppuVar2,lVar1,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_5EE80  FUN_7ff6b4b8ee80  size=86 =====

undefined8 * FUN_7ff6b4b8ee80(undefined8 *param_1)

{
  FUN_7ff6b4b8fd50(param_1);
  *param_1 = &PTR_FUN_7ff6b4b959d0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_7ff6b4b8e8d0((longlong)param_1);
  return param_1;
}



// ===== sub_5EEE0  FUN_7ff6b4b8eee0  size=117 =====

void FUN_7ff6b4b8eee0(undefined8 *param_1)

{
  longlong lVar1;
  undefined **ppuVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff6b4b959d0;
  FUN_7ff6b4b8e8d0((longlong)param_1);
  lVar1 = param_1[3];
  if (lVar1 != 0) {
    ppuVar2 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar2 + 0x10))
              (ppuVar2,lVar1,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c,uVar3);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_7ff6b4b8fc70(param_1);
  return;
}



// ===== sub_5EF60  FUN_7ff6b4b8ef60  size=47 =====

undefined8 * FUN_7ff6b4b8ef60(undefined8 *param_1,uint param_2)

{
  FUN_7ff6b4b8eee0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_7ff6b4b8cd00();
  }
  return param_1;
}



// ===== sub_5EF90  FUN_7ff6b4b8ef90  size=251 =====

void FUN_7ff6b4b8ef90(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined **ppuVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if (0x1fffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 3) < param_2) {
    ppuVar4 = FUN_7ff6b4b7f420(0);
    puVar5 = (undefined8 *)
             (**(code **)*ppuVar4)
                       (ppuVar4,param_2 * 8,
                        L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                        ,0x48);
    uVar7 = 0;
    uVar6 = 0;
    FUN_7ff6b4b8edf0((undefined8 *)*param_1,(undefined8 *)param_1[1],puVar5);
    lVar1 = *param_1;
    lVar2 = param_1[1];
    if (lVar1 != 0) {
      ppuVar4 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar4 + 0x10))
                (ppuVar4,lVar1,
                 L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                 ,0x4c,uVar6,uVar7,uVar8);
    }
    param_1[2] = (longlong)(puVar5 + param_2);
    param_1[1] = (longlong)(puVar5 + (lVar2 - lVar1 >> 3));
    *param_1 = (longlong)puVar5;
  }
  return;
}



// ===== sub_5F090  FUN_7ff6b4b8f090  size=746 =====

void FUN_7ff6b4b8f090(longlong *param_1,longlong *param_2,ulonglong param_3,longlong *param_4)

{
  code *pcVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong local_res18 [2];
  undefined8 uVar8;
  undefined1 uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  
  if (param_3 != 0) {
    puVar11 = (undefined8 *)param_1[1];
    lVar4 = (longlong)puVar11 - *param_1 >> 3;
    if (0x1fffffffffffffffU - lVar4 < param_3) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar10 = lVar4 + param_3;
    uVar6 = param_1[2] - *param_1 >> 3;
    if (uVar6 < uVar10) {
      if (0x1fffffffffffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (uVar6 < uVar10) {
        uVar6 = uVar10;
      }
      uVar10 = uVar6;
      ppuVar2 = FUN_7ff6b4b7f420(0);
      local_res18[0] = uVar6 * 8;
      puVar3 = (undefined8 *)
               (**(code **)*ppuVar2)
                         (ppuVar2,local_res18[0],
                          L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                          ,0x48);
      lVar4 = (longlong)param_2 - *param_1 >> 3;
      puVar11 = puVar3;
      FUN_7ff6b4b8edc0(puVar3 + lVar4,param_3,param_4);
      FUN_7ff6b4b8edf0((undefined8 *)*param_1,param_2,puVar3);
      uVar9 = 0;
      uVar8 = 0;
      FUN_7ff6b4b8edf0(param_2,(undefined8 *)param_1[1],puVar3 + lVar4 + param_3);
      lVar4 = *param_1;
      lVar5 = param_1[1];
      if (lVar4 != 0) {
        ppuVar2 = FUN_7ff6b4b7f420(0);
        (**(code **)(*ppuVar2 + 0x10))
                  (ppuVar2,lVar4,
                   L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                   ,0x4c,uVar8,uVar9,uVar10,puVar11);
      }
      param_1[2] = local_res18[0] + (longlong)puVar3;
      param_1[1] = (longlong)(puVar3 + param_3 + (lVar5 - lVar4 >> 3));
      *param_1 = (longlong)puVar3;
    }
    else if ((ulonglong)((longlong)puVar11 - (longlong)param_2 >> 3) < param_3) {
      lVar4 = *param_4;
      local_res18[0] = lVar4;
      FUN_7ff6b4b8edf0(param_2,puVar11,param_2 + param_3);
      FUN_7ff6b4b8edc0((undefined8 *)param_1[1],param_3 - (param_1[1] - (longlong)param_2 >> 3),
                       local_res18);
      param_1[1] = param_1[1] + param_3 * 8;
      lVar5 = param_1[1];
      for (; param_2 != (longlong *)(lVar5 + param_3 * -8); param_2 = param_2 + 1) {
        *param_2 = lVar4;
      }
    }
    else {
      lVar4 = *param_4;
      puVar3 = FUN_7ff6b4b8edf0(puVar11 + -param_3,puVar11,puVar11);
      param_1[1] = (longlong)puVar3;
      lVar5 = (longlong)(puVar11 + -param_3) - (longlong)param_2 >> 3;
      memmove(puVar11 + -lVar5,param_2,lVar5 * 8);
      plVar7 = param_2;
      if (param_2 != param_2 + param_3) {
        do {
          *plVar7 = lVar4;
          plVar7 = plVar7 + 1;
        } while (plVar7 != param_2 + param_3);
      }
    }
  }
  return;
}



// ===== sub_5F380  FUN_7ff6b4b8f380  size=135 =====

void FUN_7ff6b4b8f380(longlong *param_1,ulonglong param_2,longlong param_3)

{
  longlong *_Dst;
  longlong *_Src;
  ulonglong uVar1;
  longlong local_res18 [2];
  
  _Src = (longlong *)param_1[1];
  uVar1 = (longlong)_Src - *param_1 >> 3;
  local_res18[0] = param_3;
  if (uVar1 < param_2) {
    FUN_7ff6b4b8f090(param_1,_Src,param_2 - uVar1,local_res18);
    return;
  }
  if ((param_2 < uVar1) && (_Dst = (longlong *)(*param_1 + param_2 * 8), _Dst != _Src)) {
    memmove(_Dst,_Src,0);
    param_1[1] = (longlong)_Dst;
  }
  return;
}



// ===== sub_5F410  FUN_7ff6b4b8f410  size=192 =====

void FUN_7ff6b4b8f410(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  longlong local_res10;
  
  if (param_2 != 0) {
    if (param_1[4] == 0) {
      FUN_7ff6b4b8ef90(param_1,param_2);
      _Dst = (void *)*param_1;
      local_res10 = 0;
      if (_Dst != (void *)param_1[1]) {
        memmove(_Dst,(void *)param_1[1],0);
        param_1[1] = (longlong)_Dst;
      }
      FUN_7ff6b4b8f090(param_1,(longlong *)*param_1,param_2,&local_res10);
      param_1[4] = param_2;
      return;
    }
    if ((ulonglong)param_1[4] < param_2) {
      FUN_7ff6b4b8ef90(param_1,param_2);
      FUN_7ff6b4b8f380(param_1,param_2,0);
      param_1[4] = param_2;
    }
  }
  return;
}



// ===== sub_5F4D0  FUN_7ff6b4b8f4d0  size=363 =====

undefined8 FUN_7ff6b4b8f4d0(longlong param_1,undefined8 param_2,longlong *param_3,longlong param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  void *pvVar4;
  undefined **ppuVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  undefined1 local_res8 [4];
  ushort local_resc;
  
  FUN_7ff6b4b8e8d0(param_1);
  iVar7 = 0;
  uVar6 = 1;
  if (0 < *(int *)(param_4 + 0x40)) {
    lVar8 = 0;
    do {
      plVar2 = *(longlong **)(lVar8 + *(longlong *)(param_4 + 0x38));
      if ((plVar2 != (longlong *)0x0) &&
         (plVar2 = (longlong *)(**(code **)(*plVar2 + 0x10))(), plVar2 != (longlong *)0x0)) {
        for (plVar2 = (longlong *)(**(code **)(*plVar2 + 8))(plVar2); plVar2 != (longlong *)0x0;
            plVar2 = (longlong *)(**(code **)(*plVar2 + 0x10))(plVar2)) {
          plVar3 = (longlong *)(**(code **)(*plVar2 + 0x58))(plVar2);
          cVar1 = (**(code **)(*plVar3 + 8))(plVar3);
          if (cVar1 == '\0') break;
          cVar1 = (**(code **)(*param_3 + 0x10))
                            (param_3,plVar2,*(undefined8 *)(param_4 + 8),local_res8);
          if (cVar1 < '\0') {
            local_resc = 6;
          }
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + (uint)local_resc;
          if (*(char *)(param_1 + 0x11) != '\0') {
            *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 8;
          }
          uVar6 = uVar6 + 1;
        }
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar7 < *(int *)(param_4 + 0x40));
  }
  pvVar4 = (void *)FUN_7ff6b4b8f410((longlong *)(param_1 + 0x18),uVar6);
  if (0 < *(int *)(param_1 + 0x50)) {
    ppuVar5 = FUN_7ff6b4b7f420(0);
    pvVar4 = (void *)(**(code **)*ppuVar5)
                               (ppuVar5,(longlong)*(int *)(param_1 + 0x50),L"src\\AutoKeyTable.cpp",
                                0x69);
    *(void **)(param_1 + 0x40) = pvVar4;
    pvVar4 = memset(pvVar4,0,(longlong)*(int *)(param_1 + 0x50));
  }
  return CONCAT71((int7)((ulonglong)pvVar4 >> 8),1);
}



// ===== sub_5F640  FUN_7ff6b4b8f640  size=571 =====

ulonglong FUN_7ff6b4b8f640(longlong param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                          undefined8 param_5)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  int iVar10;
  ulonglong local_48;
  ulonglong local_40;
  longlong local_38;
  
  uVar3 = FUN_7ff6b4b8f4d0(param_1,param_2,param_3,param_4);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  iVar10 = *(int *)(param_1 + 0x50);
  if (iVar10 < 1) {
    return uVar3 & 0xffffffffffffff00;
  }
  puVar9 = *(undefined1 **)(param_1 + 0x40);
  local_48 = 1;
  local_40 = 0;
  if (0 < *(int *)(param_4 + 0x40)) {
    local_38 = 0;
    do {
      lVar8 = local_38;
      iVar2 = (int)local_40;
      plVar4 = *(longlong **)(local_38 + *(longlong *)(param_4 + 0x38));
      if (((plVar4 != (longlong *)0x0) &&
          (plVar4 = (longlong *)(**(code **)(*plVar4 + 0x10))(), plVar4 != (longlong *)0x0)) &&
         (plVar4 = (longlong *)(**(code **)(*plVar4 + 8))(plVar4), plVar4 != (longlong *)0x0)) {
        do {
          plVar5 = (longlong *)(**(code **)(*plVar4 + 0x58))(plVar4);
          cVar1 = (**(code **)(*plVar5 + 8))();
          if (cVar1 == '\0') break;
          puVar7 = puVar9;
          iVar2 = iVar10;
          if (*(char *)(param_1 + 0x11) != '\0') {
            puVar7 = puVar9 + 8;
            iVar2 = iVar10 + -8;
          }
          if (iVar2 < 1) break;
          *puVar7 = 0xff;
          *(undefined2 *)(puVar7 + 2) = 0xffff;
          *(undefined2 *)(puVar7 + 4) = 6;
          cVar1 = (**(code **)(*param_3 + 0x20))
                            (param_3,plVar4,*(undefined8 *)(param_4 + 8),puVar7,(longlong)iVar2,
                             param_5,&local_48);
          if (-1 < cVar1) {
            if (((*(code **)(param_4 + 0x30) == (code *)0x0) ||
                (cVar1 = (**(code **)(param_4 + 0x30))(puVar7), cVar1 != '\0')) &&
               ((local_48 < *(ulonglong *)(param_1 + 0x38) &&
                (*(longlong *)(*(longlong *)(param_1 + 0x18) + local_48 * 8) == 0)))) {
              *(undefined1 **)(*(longlong *)(param_1 + 0x18) + local_48 * 8) = puVar7;
            }
            else {
              if (*(char *)(param_1 + 0x10) != '\0') {
                (**(code **)(*param_3 + 0x38))(param_3,puVar7,*(undefined8 *)(param_4 + 8));
              }
              *puVar7 = 0xff;
              *(undefined2 *)(puVar7 + 2) = 0xffff;
              *(undefined2 *)(puVar7 + 4) = 6;
            }
          }
          puVar9 = puVar9 + *(ushort *)(puVar7 + 4);
          iVar10 = iVar10 - (uint)*(ushort *)(puVar7 + 4);
          if (*(char *)(param_1 + 0x11) != '\0') {
            puVar9 = puVar9 + 8;
            iVar10 = iVar10 + -8;
          }
          local_48 = local_48 + 1;
          plVar4 = (longlong *)(**(code **)(*plVar4 + 0x10))(plVar4);
        } while (plVar4 != (longlong *)0x0);
        iVar2 = (int)local_40;
        lVar8 = local_38;
      }
      local_40 = (ulonglong)(iVar2 + 1U);
      local_38 = lVar8 + 8;
    } while ((int)(iVar2 + 1U) < *(int *)(param_4 + 0x40));
  }
  uVar6 = FUN_7ff6b4b8e950(param_1,param_3,param_4,0);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_5F880  FUN_7ff6b4b8f880  size=607 =====

ulonglong FUN_7ff6b4b8f880(longlong param_1,longlong *param_2,longlong param_3,ulonglong *param_4,
                          ulonglong param_5)

{
  ulonglong uVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  undefined **ppuVar3;
  void *pvVar4;
  char *pcVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  char *pcVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  
  if (param_4 == (ulonglong *)0x0) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar2 = FUN_7ff6b4b8e8d0(param_1);
  uVar1 = *param_4;
  if (7 < param_5) {
    uVar2 = (ulonglong)(uint)param_4[1];
    *(uint *)(param_1 + 0x50) = (uint)param_4[1];
    if (0xb < param_5) {
      uVar2 = (ulonglong)*(uint *)((longlong)param_4 + 0xc);
      *(uint *)(param_1 + 0x54) = *(uint *)((longlong)param_4 + 0xc);
      if (0xf < param_5) {
        uVar2 = param_4[2];
        pvVar4 = (void *)0x0;
        uVar8 = 0x11;
        if (param_5 < 0x11) {
LAB_7ff6b4b8f9b0:
          return (ulonglong)pvVar4 & 0xffffffffffffff00;
        }
        if (0 < *(int *)(param_1 + 0x50)) {
          ppuVar3 = FUN_7ff6b4b7f420(0);
          pvVar4 = (void *)(**(code **)*ppuVar3)
                                     (ppuVar3,(longlong)*(int *)(param_1 + 0x50),
                                      L"src\\AutoKeyTable.cpp",0x2ee);
          *(void **)(param_1 + 0x40) = pvVar4;
          memset(pvVar4,0,(longlong)*(int *)(param_1 + 0x50));
          pvVar4 = memmove(*(void **)(param_1 + 0x40),(void *)((longlong)param_4 + 0x11),
                           (longlong)*(int *)(param_1 + 0x50));
          uVar8 = (longlong)*(int *)(param_1 + 0x50) + 0x11;
          if (param_5 < uVar8) goto LAB_7ff6b4b8f9b0;
        }
        if (0 < *(int *)(param_1 + 0x54)) {
          ppuVar3 = FUN_7ff6b4b7f420(0);
          pvVar4 = (void *)(**(code **)*ppuVar3)
                                     (ppuVar3,(longlong)*(int *)(param_1 + 0x54),
                                      L"src\\AutoKeyTable.cpp",0x2fe);
          *(void **)(param_1 + 0x48) = pvVar4;
          memset(pvVar4,0,(longlong)*(int *)(param_1 + 0x54));
          pvVar4 = memmove(*(void **)(param_1 + 0x48),(void *)((longlong)param_4 + uVar8),
                           (longlong)*(int *)(param_1 + 0x54));
          if (param_5 < (longlong)*(int *)(param_1 + 0x54) + uVar8) goto LAB_7ff6b4b8f9b0;
        }
        pcVar9 = *(char **)(param_1 + 0x40);
        if ((pcVar9 == (char *)0x0) || (uVar1 == 0)) {
          return CONCAT71((int7)((ulonglong)pvVar4 >> 8),1);
        }
        iVar12 = *(int *)(param_1 + 0x50);
        uVar8 = 1;
        FUN_7ff6b4b8f410((longlong *)(param_1 + 0x18),uVar1);
        uVar7 = 0;
        uVar11 = 0;
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            pcVar5 = pcVar9;
            if (*(char *)(param_1 + 0x11) != '\0') {
              pcVar5 = pcVar9 + 8;
            }
            if (((*pcVar5 != -1) && (uVar8 < *(ulonglong *)(param_1 + 0x38))) &&
               (*(longlong *)(*(longlong *)(param_1 + 0x18) + uVar8 * 8) == 0)) {
              *(char **)(*(longlong *)(param_1 + 0x18) + uVar8 * 8) = pcVar5;
            }
            if (uVar6 != uVar1 - 1) {
              pcVar9 = pcVar9 + *(ushort *)(pcVar5 + 4);
              iVar12 = iVar12 - (uint)*(ushort *)(pcVar5 + 4);
              if (*(char *)(param_1 + 0x11) != '\0') {
                pcVar9 = pcVar9 + 8;
                iVar12 = iVar12 + -8;
              }
              uVar8 = uVar8 + 1;
            }
            uVar11 = uVar11 + 1;
            uVar6 = (ulonglong)uVar11;
          } while (uVar6 < uVar1);
        }
        uVar8 = *(ulonglong *)(param_1 + 0x38);
        if ((uVar8 != uVar1) || (iVar12 != 0)) {
          return uVar8 & 0xffffffffffffff00;
        }
        *(char *)(param_1 + 0x10) = (char)uVar2;
        if (((char)uVar2 != '\0') && (uVar8 != 0)) {
          lVar10 = 0;
          do {
            if (*(longlong *)(lVar10 + *(longlong *)(param_1 + 0x18)) != 0) {
              (**(code **)(*param_2 + 0x48))
                        (param_2,*(undefined8 *)(lVar10 + *(longlong *)(param_1 + 0x18)),
                         *(undefined8 *)(param_3 + 8),*(undefined8 *)(param_1 + 0x48),1);
            }
            uVar7 = uVar7 + 1;
            lVar10 = lVar10 + 8;
            uVar8 = (ulonglong)uVar7;
          } while (uVar8 < *(ulonglong *)(param_1 + 0x38));
        }
        return CONCAT71((int7)(uVar8 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_5FAE0  FUN_7ff6b4b8fae0  size=134 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b8fae0(int *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_a8 [32];
  uint local_88 [24];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_a8;
  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == (undefined8 *)0x0)) {
    local_28 = local_28 & 0xffffffffffffff00;
  }
  else {
    *param_3 = 0;
    param_3[1] = 0;
    FUN_7ff6b4b90600((undefined8 *)local_88);
    FUN_7ff6b4b90630(local_88,param_1,(uint)param_2);
    uVar1 = FUN_7ff6b4b90730(local_88,(undefined1 *)param_3);
    local_28 = CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
  }
  return local_28;
}



// ===== sub_5FB70  FUN_7ff6b4b8fb70  size=122 =====

int FUN_7ff6b4b8fb70(short *param_1,ulonglong param_2,longlong param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar3 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar3 = -0x7ff8ffa9;
  }
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = 0;
  if (param_2 != 0) {
    lVar5 = 0x7ffffffe - param_2;
    lVar4 = param_3 - (longlong)param_1;
    psVar2 = param_1;
    while ((param_1 = psVar2, lVar5 + param_2 != 0 &&
           (sVar1 = *(short *)(lVar4 + (longlong)param_1), sVar1 != 0))) {
      *param_1 = sVar1;
      param_2 = param_2 - 1;
      psVar2 = param_1 + 1;
      if (param_2 == 0) {
        *param_1 = 0;
        return -0x7ff8ff86;
      }
    }
    if (param_2 != 0) goto LAB_7ff6b4b8fbe1;
  }
  param_1 = param_1 + -1;
  iVar3 = -0x7ff8ff86;
LAB_7ff6b4b8fbe1:
  *param_1 = 0;
  return iVar3;
}



// ===== sub_5FBF0  FUN_7ff6b4b8fbf0  size=25 =====

undefined8 FUN_7ff6b4b8fbf0(short *param_1,int param_2,longlong param_3)

{
  int iVar1;
  undefined4 extraout_var;
  
  iVar1 = FUN_7ff6b4b8fb70(param_1,(longlong)(param_2 + 1),param_3);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),-1 < iVar1);
}



// ===== sub_5FC10  FUN_7ff6b4b8fc10  size=81 =====

ulonglong FUN_7ff6b4b8fc10(short *param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (param_1 == (short *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar2 = 0;
    lVar1 = 0x7fffffff;
    do {
      if (*param_1 == 0) {
        if (lVar1 == 0) {
          iVar2 = -0x7ff8ffa9;
          uVar3 = 0;
        }
        else {
          uVar3 = 0x7fffffff - lVar1;
        }
        goto LAB_7ff6b4b8fc4a;
      }
      param_1 = param_1 + 1;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    iVar2 = -0x7ff8ffa9;
    uVar3 = 0;
LAB_7ff6b4b8fc4a:
    if (-1 < iVar2) goto LAB_7ff6b4b8fc4e;
  }
  uVar3 = 0;
  if (iVar2 < 0) {
    return 0;
  }
LAB_7ff6b4b8fc4e:
  return uVar3 & 0xffffffff;
}



// ===== sub_5FC70  FUN_7ff6b4b8fc70  size=11 =====

void FUN_7ff6b4b8fc70(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff6b4bbd610;
  return;
}



// ===== sub_5FC80  FUN_7ff6b4b8fc80  size=195 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b8fc80(longlong *param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 auStack_218 [32];
  undefined8 local_1f8;
  undefined8 local_1e8 [2];
  wchar_t local_1d8;
  undefined1 local_1d6 [414];
  ulonglong local_38;
  
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_218;
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)0x0) {
    local_1d8 = L'\0';
    memset(local_1d6,0,400);
    local_1f8 = param_2;
    FUN_7ff6b4b80540(&local_1d8,0xc9,L"%s:%s",*puVar1);
    local_1e8[0] = 0;
    cVar2 = (**(code **)(*param_3 + 8))(param_3,&local_1d8,local_1e8);
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(*param_1 + 0x70))(param_1,local_1e8[0]);
      return uVar3;
    }
  }
  return 0;
}



// ===== sub_5FD50  FUN_7ff6b4b8fd50  size=28 =====

undefined8 * FUN_7ff6b4b8fd50(undefined8 *param_1)

{
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_7ff6b4b95ae0;
  return param_1;
}



// ===== sub_5FD70  FUN_7ff6b4b8fd70  size=38 =====

undefined8 * FUN_7ff6b4b8fd70(undefined8 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_7ff6b4bbd610;
  if ((param_2 & 1) != 0) {
    FUN_7ff6b4b8cd00();
  }
  return param_1;
}



// ===== sub_5FDA0  FUN_7ff6b4b8fda0  size=2142 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b8fda0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *local_a8 [4];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)local_a8;
  uVar11 = *(uint *)(param_1 + 0xc);
  uVar10 = *(uint *)(param_1 + 0x10);
  local_a8[0] = param_2;
  if (((ulonglong)param_2 & 3) != 0) {
    local_88 = *(undefined8 *)param_2;
    uStack_80 = *(undefined8 *)(param_2 + 2);
    local_78 = *(undefined8 *)(param_2 + 4);
    uStack_70 = *(undefined8 *)(param_2 + 6);
    local_a8[0] = (int *)&local_88;
    local_68 = *(undefined8 *)(param_2 + 8);
    uStack_60 = *(undefined8 *)(param_2 + 10);
    local_58 = *(undefined8 *)(param_2 + 0xc);
    uStack_50 = *(undefined8 *)(param_2 + 0xe);
  }
  iVar1 = local_a8[0][5];
  iVar2 = local_a8[0][7];
  uVar9 = (~uVar11 & *(uint *)(param_1 + 0x14) | uVar10 & uVar11) + *local_a8[0] + -0x28955b88 +
          *(int *)(param_1 + 8);
  uVar8 = (uVar9 * 0x80 | uVar9 >> 0x19) + uVar11;
  uVar9 = (~uVar8 & uVar10 | uVar11 & uVar8) + local_a8[0][1] + -0x173848aa +
          *(uint *)(param_1 + 0x14);
  uVar9 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar8;
  uVar10 = (~uVar9 & uVar11 | uVar9 & uVar8) + local_a8[0][2] + 0x242070db + uVar10;
  uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
  uVar11 = (~uVar10 & uVar8 | uVar9 & uVar10) + local_a8[0][3] + -0x3e423112 + uVar11;
  uVar11 = (uVar11 >> 10 | uVar11 * 0x400000) + uVar10;
  uVar8 = (~uVar11 & uVar9 | uVar10 & uVar11) + local_a8[0][4] + -0xa83f051 + uVar8;
  uVar8 = (uVar8 * 0x80 | uVar8 >> 0x19) + uVar11;
  uVar9 = (~uVar8 & uVar10 | uVar11 & uVar8) + iVar1 + 0x4787c62a + uVar9;
  uVar9 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar8;
  uVar10 = (~uVar9 & uVar11 | uVar9 & uVar8) + local_a8[0][6] + -0x57cfb9ed + uVar10;
  uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
  uVar11 = (~uVar10 & uVar8 | uVar9 & uVar10) + iVar2 + -0x2b96aff + uVar11;
  iVar3 = local_a8[0][10];
  iVar4 = local_a8[0][0xc];
  iVar5 = local_a8[0][0xd];
  uVar11 = (uVar11 >> 10 | uVar11 * 0x400000) + uVar10;
  uVar8 = (~uVar11 & uVar9 | uVar10 & uVar11) + local_a8[0][8] + 0x698098d8 + uVar8;
  uVar8 = (uVar8 * 0x80 | uVar8 >> 0x19) + uVar11;
  uVar9 = (~uVar8 & uVar10 | uVar11 & uVar8) + local_a8[0][9] + -0x74bb0851 + uVar9;
  uVar9 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar8;
  uVar10 = (~uVar9 & uVar11 | uVar9 & uVar8) + iVar3 + -0xa44f + uVar10;
  uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
  iVar6 = local_a8[0][0xe];
  uVar11 = (~uVar10 & uVar8 | uVar9 & uVar10) + local_a8[0][0xb] + -0x76a32842 + uVar11;
  uVar11 = (uVar11 >> 10 | uVar11 * 0x400000) + uVar10;
  uVar8 = (~uVar11 & uVar9 | uVar10 & uVar11) + iVar4 + 0x6b901122 + uVar8;
  uVar8 = (uVar8 * 0x80 | uVar8 >> 0x19) + uVar11;
  uVar9 = (~uVar8 & uVar10 | uVar11 & uVar8) + iVar5 + -0x2678e6d + uVar9;
  uVar9 = (uVar9 * 0x1000 | uVar9 >> 0x14) + uVar8;
  uVar10 = (~uVar9 & uVar11 | uVar9 & uVar8) + iVar6 + -0x5986bc72 + uVar10;
  iVar7 = local_a8[0][0xf];
  uVar10 = (uVar10 >> 0xf | uVar10 * 0x20000) + uVar9;
  uVar11 = (~uVar10 & uVar8 | uVar9 & uVar10) + iVar7 + 0x49b40821 + uVar11;
  uVar11 = (uVar11 >> 10 | uVar11 * 0x400000) + uVar10;
  uVar8 = (~uVar9 & uVar10 | uVar9 & uVar11) + local_a8[0][1] + -0x9e1da9e + uVar8;
  uVar8 = (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar11;
  uVar9 = (~uVar10 & uVar11 | uVar10 & uVar8) + local_a8[0][6] + -0x3fbf4cc0 + uVar9;
  uVar9 = (uVar9 * 0x200 | uVar9 >> 0x17) + uVar8;
  uVar10 = (~uVar11 & uVar8 | uVar9 & uVar11) + local_a8[0][0xb] + 0x265e5a51 + uVar10;
  uVar10 = (uVar10 * 0x4000 | uVar10 >> 0x12) + uVar9;
  uVar11 = (~uVar8 & uVar9 | uVar10 & uVar8) + *local_a8[0] + -0x16493856 + uVar11;
  uVar11 = (uVar11 >> 0xc | uVar11 * 0x100000) + uVar10;
  uVar8 = (~uVar9 & uVar10 | uVar9 & uVar11) + iVar1 + -0x29d0efa3 + uVar8;
  uVar8 = (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar11;
  uVar9 = (~uVar10 & uVar11 | uVar10 & uVar8) + iVar3 + 0x2441453 + uVar9;
  uVar9 = (uVar9 * 0x200 | uVar9 >> 0x17) + uVar8;
  uVar10 = (~uVar11 & uVar8 | uVar9 & uVar11) + iVar7 + -0x275e197f + uVar10;
  uVar10 = (uVar10 * 0x4000 | uVar10 >> 0x12) + uVar9;
  uVar11 = (~uVar8 & uVar9 | uVar10 & uVar8) + local_a8[0][4] + -0x182c0438 + uVar11;
  uVar11 = (uVar11 >> 0xc | uVar11 * 0x100000) + uVar10;
  uVar8 = (~uVar9 & uVar10 | uVar9 & uVar11) + local_a8[0][9] + 0x21e1cde6 + uVar8;
  uVar8 = (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar11;
  uVar9 = (~uVar10 & uVar11 | uVar10 & uVar8) + iVar6 + -0x3cc8f82a + uVar9;
  uVar9 = (uVar9 * 0x200 | uVar9 >> 0x17) + uVar8;
  uVar10 = (~uVar11 & uVar8 | uVar9 & uVar11) + local_a8[0][3] + -0xb2af279 + uVar10;
  uVar10 = (uVar10 * 0x4000 | uVar10 >> 0x12) + uVar9;
  uVar11 = (~uVar8 & uVar9 | uVar10 & uVar8) + local_a8[0][8] + 0x455a14ed + uVar11;
  uVar11 = (uVar11 >> 0xc | uVar11 * 0x100000) + uVar10;
  uVar8 = (~uVar9 & uVar10 | uVar9 & uVar11) + iVar5 + -0x561c16fb + uVar8;
  uVar8 = (uVar8 * 0x20 | uVar8 >> 0x1b) + uVar11;
  uVar9 = (~uVar10 & uVar11 | uVar10 & uVar8) + local_a8[0][2] + -0x3105c08 + uVar9;
  uVar9 = (uVar9 * 0x200 | uVar9 >> 0x17) + uVar8;
  uVar10 = (~uVar11 & uVar8 | uVar9 & uVar11) + iVar2 + 0x676f02d9 + uVar10;
  uVar10 = (uVar10 * 0x4000 | uVar10 >> 0x12) + uVar9;
  uVar11 = (~uVar8 & uVar9 | uVar10 & uVar8) + iVar4 + -0x72d5b376 + uVar11;
  uVar11 = (uVar11 >> 0xc | uVar11 * 0x100000) + uVar10;
  uVar8 = (uVar9 ^ uVar10 ^ uVar11) + iVar1 + -0x5c6be + uVar8;
  uVar8 = (uVar8 * 0x10 | uVar8 >> 0x1c) + uVar11;
  uVar9 = (uVar10 ^ uVar11 ^ uVar8) + local_a8[0][8] + -0x788e097f + uVar9;
  uVar9 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar8;
  uVar10 = (uVar9 ^ uVar11 ^ uVar8) + local_a8[0][0xb] + 0x6d9d6122 + uVar10;
  uVar10 = (uVar10 * 0x10000 | uVar10 >> 0x10) + uVar9;
  uVar11 = (uVar9 ^ uVar10 ^ uVar8) + iVar6 + -0x21ac7f4 + uVar11;
  uVar11 = (uVar11 >> 9 | uVar11 * 0x800000) + uVar10;
  uVar8 = (uVar9 ^ uVar10 ^ uVar11) + local_a8[0][1] + -0x5b4115bc + uVar8;
  uVar8 = (uVar8 * 0x10 | uVar8 >> 0x1c) + uVar11;
  uVar9 = (uVar10 ^ uVar11 ^ uVar8) + local_a8[0][4] + 0x4bdecfa9 + uVar9;
  uVar9 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar8;
  uVar10 = (uVar9 ^ uVar11 ^ uVar8) + iVar2 + -0x944b4a0 + uVar10;
  uVar10 = (uVar10 * 0x10000 | uVar10 >> 0x10) + uVar9;
  uVar11 = (uVar9 ^ uVar10 ^ uVar8) + iVar3 + -0x41404390 + uVar11;
  uVar11 = (uVar11 >> 9 | uVar11 * 0x800000) + uVar10;
  uVar8 = (uVar9 ^ uVar10 ^ uVar11) + iVar5 + 0x289b7ec6 + uVar8;
  uVar8 = (uVar8 * 0x10 | uVar8 >> 0x1c) + uVar11;
  uVar9 = (uVar10 ^ uVar11 ^ uVar8) + *local_a8[0] + -0x155ed806 + uVar9;
  uVar9 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar8;
  uVar10 = (uVar9 ^ uVar11 ^ uVar8) + local_a8[0][3] + -0x2b10cf7b + uVar10;
  uVar10 = (uVar10 * 0x10000 | uVar10 >> 0x10) + uVar9;
  uVar11 = (uVar9 ^ uVar10 ^ uVar8) + local_a8[0][6] + 0x4881d05 + uVar11;
  uVar11 = (uVar11 >> 9 | uVar11 * 0x800000) + uVar10;
  uVar8 = (uVar9 ^ uVar10 ^ uVar11) + local_a8[0][9] + -0x262b2fc7 + uVar8;
  uVar8 = (uVar8 * 0x10 | uVar8 >> 0x1c) + uVar11;
  uVar9 = (uVar10 ^ uVar11 ^ uVar8) + iVar4 + -0x1924661b + uVar9;
  uVar9 = (uVar9 * 0x800 | uVar9 >> 0x15) + uVar8;
  uVar10 = (uVar9 ^ uVar11 ^ uVar8) + iVar7 + 0x1fa27cf8 + uVar10;
  uVar10 = (uVar10 * 0x10000 | uVar10 >> 0x10) + uVar9;
  uVar11 = (uVar9 ^ uVar10 ^ uVar8) + local_a8[0][2] + -0x3b53a99b + uVar11;
  uVar11 = (uVar11 >> 9 | uVar11 * 0x800000) + uVar10;
  uVar8 = ((~uVar9 | uVar11) ^ uVar10) + *local_a8[0] + -0xbd6ddbc + uVar8;
  uVar8 = (uVar8 * 0x40 | uVar8 >> 0x1a) + uVar11;
  uVar9 = ((~uVar10 | uVar8) ^ uVar11) + iVar2 + 0x432aff97 + uVar9;
  uVar9 = (uVar9 * 0x400 | uVar9 >> 0x16) + uVar8;
  uVar10 = ((~uVar11 | uVar9) ^ uVar8) + iVar6 + -0x546bdc59 + uVar10;
  uVar10 = (uVar10 * 0x8000 | uVar10 >> 0x11) + uVar9;
  uVar11 = ((~uVar8 | uVar10) ^ uVar9) + iVar1 + -0x36c5fc7 + uVar11;
  uVar11 = (uVar11 >> 0xb | uVar11 * 0x200000) + uVar10;
  uVar8 = ((~uVar9 | uVar11) ^ uVar10) + iVar4 + 0x655b59c3 + uVar8;
  uVar8 = (uVar8 * 0x40 | uVar8 >> 0x1a) + uVar11;
  uVar9 = ((~uVar10 | uVar8) ^ uVar11) + local_a8[0][3] + -0x70f3336e + uVar9;
  uVar9 = (uVar9 * 0x400 | uVar9 >> 0x16) + uVar8;
  uVar10 = ((~uVar11 | uVar9) ^ uVar8) + iVar3 + -0x100b83 + uVar10;
  uVar10 = (uVar10 * 0x8000 | uVar10 >> 0x11) + uVar9;
  uVar11 = ((~uVar8 | uVar10) ^ uVar9) + local_a8[0][1] + -0x7a7ba22f + uVar11;
  uVar11 = (uVar11 >> 0xb | uVar11 * 0x200000) + uVar10;
  uVar8 = ((~uVar9 | uVar11) ^ uVar10) + local_a8[0][8] + 0x6fa87e4f + uVar8;
  uVar8 = (uVar8 * 0x40 | uVar8 >> 0x1a) + uVar11;
  uVar9 = ((~uVar10 | uVar8) ^ uVar11) + iVar7 + -0x1d31920 + uVar9;
  uVar9 = (uVar9 * 0x400 | uVar9 >> 0x16) + uVar8;
  uVar10 = ((~uVar11 | uVar9) ^ uVar8) + local_a8[0][6] + -0x5cfebcec + uVar10;
  uVar10 = (uVar10 * 0x8000 | uVar10 >> 0x11) + uVar9;
  uVar11 = ((~uVar8 | uVar10) ^ uVar9) + iVar5 + 0x4e0811a1 + uVar11;
  uVar11 = (uVar11 >> 0xb | uVar11 * 0x200000) + uVar10;
  uVar8 = ((~uVar9 | uVar11) ^ uVar10) + local_a8[0][4] + -0x8ac817e + uVar8;
  uVar8 = (uVar8 * 0x40 | uVar8 >> 0x1a) + uVar11;
  uVar9 = ((~uVar10 | uVar8) ^ uVar11) + local_a8[0][0xb] + -0x42c50dcb + uVar9;
  uVar9 = (uVar9 * 0x400 | uVar9 >> 0x16) + uVar8;
  uVar10 = ((~uVar11 | uVar9) ^ uVar8) + local_a8[0][2] + 0x2ad7d2bb + uVar10;
  uVar10 = (uVar10 * 0x8000 | uVar10 >> 0x11) + uVar9;
  uVar11 = ((~uVar8 | uVar10) ^ uVar9) + local_a8[0][9] + -0x14792c6f + uVar11;
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar8;
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar10;
  *(uint *)(param_1 + 0xc) = (uVar11 >> 0xb | uVar11 * 0x200000) + *(int *)(param_1 + 0xc) + uVar10;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar9;
  return;
}



// ===== sub_60600  FUN_7ff6b4b90600  size=34 =====

void FUN_7ff6b4b90600(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0x67452301;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0xefcdab89;
  *(undefined4 *)(param_1 + 2) = 0x98badcfe;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0x10325476;
  *param_1 = 0;
  return;
}



// ===== sub_60630  FUN_7ff6b4b90630  size=242 =====

void FUN_7ff6b4b90630(uint *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  if (0 < (int)param_3) {
    uVar3 = *param_1;
    *param_1 = *param_1 + param_3 * 8;
    uVar3 = uVar3 >> 3 & 0x3f;
    param_1[1] = param_1[1] + ((int)param_3 >> 0x1d);
    if (*param_1 < param_3 * 8) {
      param_1[1] = param_1[1] + 1;
    }
    if (uVar3 != 0) {
      if ((int)(uVar3 + param_3) < 0x41) {
        uVar1 = param_3;
      }
      else {
        uVar1 = 0x40 - uVar3;
      }
      memmove((void *)((longlong)(int)uVar3 + 0x18 + (longlong)param_1),param_2,(longlong)(int)uVar1
             );
      if ((int)(uVar1 + uVar3) < 0x40) {
        return;
      }
      param_2 = (int *)((longlong)param_2 + (longlong)(int)uVar1);
      param_3 = param_3 - uVar1;
      FUN_7ff6b4b8fda0((longlong)param_1,(int *)(param_1 + 6));
    }
    if (0x3f < (int)param_3) {
      uVar2 = (ulonglong)(param_3 >> 6);
      param_3 = param_3 + (param_3 >> 6) * -0x40;
      do {
        FUN_7ff6b4b8fda0((longlong)param_1,param_2);
        param_2 = param_2 + 0x10;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    if (param_3 != 0) {
      memmove(param_1 + 6,param_2,(longlong)(int)param_3);
    }
  }
  return;
}



// ===== sub_60730  FUN_7ff6b4b90730  size=620 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b90730(uint *param_1,undefined1 *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  int *piVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  ulonglong local_40;
  
  local_40 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_68;
  uVar4 = *param_1;
  local_48._0_1_ = (undefined1)uVar4;
  uVar1 = param_1[1];
  local_48._1_1_ = (undefined1)(uVar4 >> 8);
  local_48._2_1_ = (undefined1)(uVar4 >> 0x10);
  local_48._3_1_ = (undefined1)(uVar4 >> 0x18);
  local_44 = (undefined1)uVar1;
  uVar4 = (-(*param_1 >> 3) - 9 & 0x3f) + 1;
  uVar8 = *param_1 >> 3 & 0x3f;
  local_43 = (undefined1)(uVar1 >> 8);
  local_41 = (undefined1)(uVar1 >> 0x18);
  piVar5 = (int *)&DAT_7ff6b4b95b90;
  local_42 = (undefined1)(uVar1 >> 0x10);
  if (uVar4 != 0) {
    *param_1 = *param_1 + uVar4 * 8;
    param_1[1] = param_1[1];
    if (*param_1 < uVar4 * 8) {
      param_1[1] = param_1[1] + 1;
    }
    if (uVar8 != 0) {
      if (uVar8 + uVar4 < 0x41) {
        uVar1 = uVar4;
      }
      else {
        uVar1 = 0x40 - uVar8;
      }
      memmove((void *)((longlong)(int)uVar8 + 0x18 + (longlong)param_1),&DAT_7ff6b4b95b90,
              (longlong)(int)uVar1);
      if ((int)(uVar1 + uVar8) < 0x40) goto LAB_7ff6b4b9087d;
      piVar5 = (int *)(&DAT_7ff6b4b95b90 + (int)uVar1);
      uVar4 = uVar4 - uVar1;
      FUN_7ff6b4b8fda0((longlong)param_1,(int *)(param_1 + 6));
    }
    if (0x3f < (int)uVar4) {
      uVar3 = (ulonglong)(uVar4 >> 6);
      uVar4 = uVar4 + (uVar4 >> 6) * -0x40;
      do {
        FUN_7ff6b4b8fda0((longlong)param_1,piVar5);
        piVar5 = piVar5 + 0x10;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (uVar4 != 0) {
      memmove(param_1 + 6,piVar5,(longlong)(int)uVar4);
    }
  }
LAB_7ff6b4b9087d:
  uVar4 = *param_1;
  uVar1 = uVar4 + 0x40;
  piVar5 = &local_48;
  uVar8 = 8;
  *param_1 = uVar1;
  uVar4 = uVar4 >> 3 & 0x3f;
  if (uVar1 < 0x40) {
    param_1[1] = param_1[1] + 1;
  }
  if (uVar4 != 0) {
    if (uVar4 + 8 < 0x41) {
      iVar7 = 8;
    }
    else {
      iVar7 = 0x40 - uVar4;
    }
    memmove((void *)((longlong)(int)uVar4 + 0x18 + (longlong)param_1),&local_48,(longlong)iVar7);
    if ((int)(iVar7 + uVar4) < 0x40) goto LAB_7ff6b4b90937;
    piVar5 = (int *)(auStack_68 + (longlong)iVar7 + 0x20);
    uVar8 = 8 - iVar7;
    FUN_7ff6b4b8fda0((longlong)param_1,(int *)(param_1 + 6));
    if (0x3f < (int)uVar8) {
      uVar3 = (ulonglong)(uVar8 >> 6);
      uVar8 = uVar8 + (uVar8 >> 6) * -0x40;
      do {
        FUN_7ff6b4b8fda0((longlong)param_1,piVar5);
        piVar5 = piVar5 + 0x10;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (uVar8 == 0) goto LAB_7ff6b4b90937;
  }
  memmove(param_1 + 6,piVar5,(longlong)(int)uVar8);
LAB_7ff6b4b90937:
  lVar6 = 0;
  uVar4 = 0;
  do {
    uVar1 = uVar4 + 1;
    lVar2 = lVar6 >> 2;
    lVar6 = lVar6 + 1;
    *param_2 = (char)(param_1[lVar2 + 2] >> (sbyte)((uVar4 & 3) << 3));
    param_2 = param_2 + 1;
    uVar4 = uVar1;
  } while ((int)uVar1 < 0x10);
  return;
}



// ===== sub_609C0  __security_check_cookie  size=31 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __security_check_cookie
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2010 Debug, Visual
   Studio 2010 Release */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie != DAT_7ff6b4bee1c0) || ((short)(_StackCookie >> 0x30) != 0)) {
                    /* WARNING: Subroutine does not return */
    __report_gsfailure(_StackCookie);
  }
  return;
}



// ===== sub_609E8  __ArrayUnwind  size=74 =====

/* Library Function - Single Match
    void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,int,void (__cdecl*)(void * __ptr64))
   
   Library: Visual Studio 2010 Release */

void __cdecl __ArrayUnwind(void *param_1,__uint64 param_2,int param_3,_func_void_void_ptr *param_4)

{
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    param_1 = (void *)((longlong)param_1 - param_2);
    (*param_4)(param_1);
  }
  return;
}



// ===== sub_60A34  `eh_vector_destructor_iterator'  size=93 =====

/* Library Function - Single Match
    void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,int,void
   (__cdecl*)(void * __ptr64))
   
   Library: Visual Studio 2010 Release */

void __cdecl
_eh_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_3;
  pvVar1 = (void *)(uVar3 * param_2 + (longlong)param_1);
  while( true ) {
    uVar2 = (int)uVar3 - 1;
    uVar3 = (ulonglong)uVar2;
    if ((int)uVar2 < 0) break;
    pvVar1 = (void *)((longlong)pvVar1 - param_2);
    (*param_4)(pvVar1);
  }
  return;
}



// ===== sub_60A94  `eh_vector_constructor_iterator'  size=100 =====

/* Library Function - Single Match
    void __cdecl `eh vector constructor iterator'(void * __ptr64,unsigned __int64,int,void
   (__cdecl*)(void * __ptr64),void (__cdecl*)(void * __ptr64))
   
   Library: Visual Studio 2010 Release */

void __cdecl
_eh_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,int param_3,_func_void_void_ptr *param_4,
          _func_void_void_ptr *param_5)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    (*param_4)(param_1);
    param_1 = (void *)((longlong)param_1 + param_2);
  }
  return;
}



// ===== sub_60AF8  _onexit  size=176 =====

/* Library Function - Single Match
    _onexit
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  _onexit_t p_Var1;
  PVOID pvVar2;
  PVOID local_res10;
  PVOID local_res18 [2];
  
  local_res10 = DecodePointer(DAT_7ff6b4c02a48);
  if (local_res10 == (PVOID)0xffffffffffffffff) {
    p_Var1 = _onexit(_Func);
  }
  else {
    _lock(8);
    local_res10 = DecodePointer(DAT_7ff6b4c02a48);
    local_res18[0] = DecodePointer(DAT_7ff6b4c02a40);
    pvVar2 = EncodePointer(_Func);
    p_Var1 = (_onexit_t)__dllonexit(pvVar2,&local_res10,local_res18);
    DAT_7ff6b4c02a48 = EncodePointer(local_res10);
    DAT_7ff6b4c02a40 = EncodePointer(local_res18[0]);
    _unlock(8);
  }
  return p_Var1;
}



// ===== sub_60BA8  atexit  size=23 =====

/* Library Function - Single Match
    atexit
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



// ===== sub_60BC0  FUN_7ff6b4b90bc0  size=101 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff6b4b90bc0(void)

{
  atexit(FUN_7ff6b4b91290);
  _DAT_7ff6b4bfab34 = DAT_7ff6b4bfb0b4;
  _DAT_7ff6b4bfab30 =
       __wgetmainargs(&DAT_7ff6b4bfab18,&DAT_7ff6b4bfab28,&DAT_7ff6b4bfab20,DAT_7ff6b4bfb0b0,
                      &DAT_7ff6b4bfab34);
  if (_DAT_7ff6b4bfab30 < 0) {
    _amsg_exit(8);
  }
  return;
}



// ===== sub_60C28  __tmainCRTStartup  size=339 =====

/* Library Function - Single Match
    __tmainCRTStartup
   
   Library: Visual Studio 2010 Release */

ulonglong __tmainCRTStartup(void)

{
  void *pvVar1;
  bool bVar2;
  int iVar3;
  BOOL BVar4;
  void *pvVar5;
  ulonglong uVar6;
  wchar_t *in_R9;
  bool bVar7;
  
  pvVar1 = StackBase;
  bVar2 = false;
  while( true ) {
    pvVar5 = (void *)0x0;
    LOCK();
    bVar7 = DAT_7ff6b4c02a30 == (void *)0x0;
    if (bVar7) {
      DAT_7ff6b4c02a30 = pvVar1;
    }
    else {
      pvVar5 = DAT_7ff6b4c02a30;
    }
    UNLOCK();
    if (bVar7) goto LAB_7ff6b4b90c6e;
    if (pvVar5 == pvVar1) break;
    Sleep(1000);
  }
  bVar2 = true;
LAB_7ff6b4b90c6e:
  if (DAT_7ff6b4c02a2c == 1) {
    _amsg_exit(0x1f);
  }
  else if (DAT_7ff6b4c02a2c == 0) {
    DAT_7ff6b4c02a2c = 1;
    iVar3 = _initterm_e(&DAT_7ff6b4b94778,&DAT_7ff6b4b94790);
    if (iVar3 != 0) {
      return 0xff;
    }
  }
  else {
    DAT_7ff6b4bfab3c = 1;
  }
  if (DAT_7ff6b4c02a2c == 1) {
    _initterm(&DAT_7ff6b4b94718,&DAT_7ff6b4b94770);
    DAT_7ff6b4c02a2c = 2;
  }
  if (!bVar2) {
    LOCK();
    DAT_7ff6b4c02a30 = (void *)0x0;
    UNLOCK();
  }
  if ((DAT_7ff6b4c02a38 != (code *)0x0) &&
     (BVar4 = _IsNonwritableInCurrentImage((PBYTE)&DAT_7ff6b4c02a38), BVar4 != 0)) {
    (*DAT_7ff6b4c02a38)(0,2);
  }
  *(undefined8 *)__winitenv_exref = DAT_7ff6b4bfab20;
  uVar6 = FUN_7ff6b4b5c310(DAT_7ff6b4bfab18,DAT_7ff6b4bfab28,DAT_7ff6b4bfab20,in_R9);
  DAT_7ff6b4bfab38 = (uint)uVar6;
  if (DAT_7ff6b4bfab1c == 0) {
                    /* WARNING: Subroutine does not return */
    exit(DAT_7ff6b4bfab38);
  }
  if (DAT_7ff6b4bfab3c == 0) {
    _cexit();
    uVar6 = (ulonglong)DAT_7ff6b4bfab38;
  }
  return uVar6;
}



// ===== sub_60DA8  entry  size=206 =====

/* WARNING: Removing unreachable block (ram,0x7ff6b4b90dba) */

undefined8 entry(void)

{
  DAT_7ff6b4bfab1c = 0;
  __set_app_type(1);
  DAT_7ff6b4c02a40 = EncodePointer((PVOID)0xffffffffffffffff);
  DAT_7ff6b4c02a48 = DAT_7ff6b4c02a40;
  *(undefined4 *)_fmode_exref = DAT_7ff6b4bfb0bc;
  *(undefined4 *)_commode_exref = DAT_7ff6b4bfb0b8;
  FUN_7ff6b4b91258();
  FUN_7ff6b4b913a0();
  if (DAT_7ff6b4bee1ec == 0) {
    __setusermatherr(FUN_7ff6b4b913a0);
  }
  if (DAT_7ff6b4bee1e8 == -1) {
    _configthreadlocale(-1);
  }
  return 0;
}



// ===== sub_60E78  FID_conflict:mainCRTStartup  size=18 =====

/* Library Function - Multiple Matches With Different Base Names
    mainCRTStartup
    wmainCRTStartup
   
   Library: Visual Studio 2010 Release */

void FID_conflict_mainCRTStartup(void)

{
  __security_init_cookie();
  __tmainCRTStartup();
  return;
}



// ===== sub_60E8C  `vector_deleting_destructor'  size=105 =====

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl type_info::`vector deleting destructor'(unsigned int)
   __ptr64
   
   Library: Visual Studio 2010 Release */

void * __thiscall type_info::_vector_deleting_destructor_(type_info *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    type_info::_type_info_dtor_internal_method(this);
    if ((param_1 & 1) != 0) {
      FUN_7ff6b4b8cd00();
    }
  }
  else {
    _eh_vector_destructor_iterator_
              (this,0x18,*(int *)(this + -8),type_info::_type_info_dtor_internal_method);
    if ((param_1 & 1) != 0) {
      FUN_7ff6b4b8cd00();
    }
    this = this + -8;
  }
  return this;
}



// ===== sub_60EFC  __GSHandlerCheckCommon  size=99 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __GSHandlerCheckCommon
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

longlong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  lVar2 = (ulonglong)*(uint *)(lVar1 + 8) + *(longlong *)(param_2 + 8);
  if ((*(byte *)(lVar2 + 3) & 0xf) != 0) {
    lVar1 = (longlong)(int)(*(byte *)(lVar2 + 3) & 0xfffffff0);
  }
  return lVar1;
}



// ===== sub_60F60  __GSHandlerCheck  size=29 =====

/* Library Function - Single Match
    __GSHandlerCheck
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2019 Release */

undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}



// ===== sub_60FA0  __chkstk  size=78 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}



// ===== sub_60FF4  FUN_7ff6b4b90ff4  size=140 =====

undefined8 FUN_7ff6b4b90ff4(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = *(longlong *)(param_4 + 0x38);
  __GSHandlerCheckCommon(param_2,param_4);
  uVar1 = *(uint *)(lVar2 + 4);
  uVar3 = uVar1 & 2;
  if ((*(uint *)(param_1 + 4) & 0x66) == 0) {
    uVar3 = uVar1 & 1;
  }
  if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __CxxFrameHandler3(param_1,param_2,param_3,param_4);
  }
  return 1;
}



// ===== sub_6108C  __report_gsfailure  size=330 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __report_gsfailure
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2010 Debug, Visual
   Studio 2010 Release */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  HANDLE hProcess;
  DWORD64 unaff_retaddr;
  uintptr_t local_res8 [4];
  PVOID local_48;
  ulonglong local_40;
  PRUNTIME_FUNCTION local_38;
  DWORD64 local_30;
  DWORD64 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res8[0] = _StackCookie;
  RtlCaptureContext(&DAT_7ff6b4bfabe0);
  local_30 = DAT_7ff6b4bfacd8;
  local_38 = RtlLookupFunctionEntry(DAT_7ff6b4bfacd8,&local_28,(PUNWIND_HISTORY_TABLE)0x0);
  if (local_38 == (PRUNTIME_FUNCTION)0x0) {
    _DAT_7ff6b4bfac78 = local_res8;
    DAT_7ff6b4bfacd8 = unaff_retaddr;
  }
  else {
    RtlVirtualUnwind(0,local_28,local_30,local_38,(PCONTEXT)&DAT_7ff6b4bfabe0,&local_48,&local_40,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  _DAT_7ff6b4bfab50 = DAT_7ff6b4bfacd8;
  _DAT_7ff6b4bfac60 = local_res8[0];
  _DAT_7ff6b4bfab40 = 0xc0000409;
  _DAT_7ff6b4bfab44 = 1;
  local_20 = DAT_7ff6b4bee1c0;
  local_18 = DAT_7ff6b4bee1c8;
  DAT_7ff6b4bfabd8 = IsDebuggerPresent();
  __crt_debugger_hook(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_7ff6b4b95be0);
  if (DAT_7ff6b4bfabd8 == 0) {
    __crt_debugger_hook(1);
  }
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,0xc0000409);
  return;
}



// ===== sub_611F4  FUN_7ff6b4b911f4  size=64 =====

undefined8 FUN_7ff6b4b911f4(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (((*piVar2 == -0x1f928c9d) && (piVar2[6] == 4)) &&
     ((iVar1 = piVar2[8], iVar1 == 0x19930520 ||
      (((iVar1 == 0x19930521 || (iVar1 == 0x19930522)) || (iVar1 == 0x1994000)))))) {
                    /* WARNING: Subroutine does not return */
    terminate();
  }
  return 0;
}



// ===== sub_61238  FUN_7ff6b4b91238  size=24 =====

undefined8 FUN_7ff6b4b91238(void)

{
  SetUnhandledExceptionFilter(FUN_7ff6b4b911f4);
  return 0;
}



// ===== sub_61258  FUN_7ff6b4b91258  size=56 =====

void FUN_7ff6b4b91258(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_7ff6b4be28a0; puVar1 < &DAT_7ff6b4be28a0; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



// ===== sub_61290  FUN_7ff6b4b91290  size=56 =====

void FUN_7ff6b4b91290(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_7ff6b4be28b0; puVar1 < &DAT_7ff6b4be28b0; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



// ===== sub_612D0  _ValidateImageBase  size=47 =====

/* Library Function - Single Match
    _ValidateImageBase
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

BOOL __cdecl _ValidateImageBase(PBYTE pImageBase)

{
  uint uVar1;
  
  if (*(short *)pImageBase != 0x5a4d) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550) {
    uVar1 = (uint)((short)*(int *)((longlong)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) ==
                  0x20b);
  }
  return uVar1;
}



// ===== sub_61300  _FindPESection  size=70 =====

/* Library Function - Single Match
    _FindPESection
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase +
           (ulonglong)*(ushort *)(pImageBase + (longlong)iVar1 + 0x14) + 0x18 + (longlong)iVar1);
  if (*(ushort *)(pImageBase + (longlong)iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + (longlong)iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// ===== sub_61350  _IsNonwritableInCurrentImage  size=63 =====

/* Library Function - Single Match
    _IsNonwritableInCurrentImage
   
   Library: Visual Studio 2010 Release */

BOOL __cdecl _IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  uint uVar2;
  PIMAGE_SECTION_HEADER p_Var3;
  IMAGE_DOS_HEADER *pImageBase;
  
  pImageBase = &IMAGE_DOS_HEADER_7ff6b4b30000;
  BVar1 = _ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_7ff6b4b30000);
  uVar2 = 0;
  if (BVar1 != 0) {
    p_Var3 = _FindPESection((PBYTE)pImageBase,(longlong)pTarget - (longlong)pImageBase);
    uVar2 = 0;
    if (p_Var3 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar2 = ~(p_Var3->Characteristics >> 0x1f) & 1;
    }
  }
  return uVar2;
}



// ===== sub_613A0  FUN_7ff6b4b913a0  size=3 =====

undefined8 FUN_7ff6b4b913a0(void)

{
  return 0;
}



// ===== sub_613A4  __security_init_cookie  size=179 =====

/* Library Function - Single Match
    __security_init_cookie
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __security_init_cookie(void)

{
  _FILETIME _Var1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD DVar4;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10;
  
  local_res8.dwLowDateTime = 0;
  local_res8.dwHighDateTime = 0;
  if (DAT_7ff6b4bee1c0 == 0x2b992ddfa232) {
    GetSystemTimeAsFileTime(&local_res8);
    _Var1 = local_res8;
    DVar2 = GetCurrentProcessId();
    DVar3 = GetCurrentThreadId();
    DVar4 = GetTickCount();
    QueryPerformanceCounter(&local_res10);
    DAT_7ff6b4bee1c0 =
         (local_res10.QuadPart ^
         (ulonglong)_Var1 ^ (ulonglong)DVar2 ^ (ulonglong)DVar3 ^ (ulonglong)DVar4) & 0xffffffffffff
    ;
    if (DAT_7ff6b4bee1c0 == 0x2b992ddfa232) {
      DAT_7ff6b4bee1c0 = 0x2b992ddfa233;
    }
  }
  DAT_7ff6b4bee1c8 = ~DAT_7ff6b4bee1c0;
  return;
}



// ===== sub_614A0  __GSHandlerCheck_SEH  size=148 =====

/* Library Function - Single Match
    __GSHandlerCheck_SEH
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

EXCEPTION_DISPOSITION
__GSHandlerCheck_SEH
          (_EXCEPTION_RECORD *param_1,void *param_2,_CONTEXT *param_3,_DISPATCHER_CONTEXT *param_4)

{
  uint uVar1;
  uint *puVar2;
  EXCEPTION_DISPOSITION EVar3;
  uint uVar4;
  
  puVar2 = *(uint **)(param_4 + 0x38);
  uVar1 = *puVar2;
  __GSHandlerCheckCommon(param_2,(longlong)param_4);
  uVar1 = puVar2[(ulonglong)uVar1 * 4 + 1];
  EVar3 = ExceptionContinueSearch;
  uVar4 = uVar1 & 2;
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    uVar4 = uVar1 & 1;
  }
  if (uVar4 != 0) {
    EVar3 = __C_specific_handler(param_1,param_2,param_3,param_4);
  }
  return EVar3;
}



// ===== sub_61540  Unwind@7ff6b4b91540  size=28 =====

void Unwind_7ff6b4b91540(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_61560  Unwind@7ff6b4b91560  size=28 =====

void Unwind_7ff6b4b91560(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_61580  Unwind@7ff6b4b91580  size=28 =====

void Unwind_7ff6b4b91580(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_615A0  Unwind@7ff6b4b915a0  size=22 =====

void Unwind_7ff6b4b915a0(void)

{
  DAT_7ff6b4bfaae8 = DAT_7ff6b4bfaae8 & 0xfffffffe;
  return;
}



// ===== sub_615C0  Unwind@7ff6b4b915c0  size=22 =====

void Unwind_7ff6b4b915c0(void)

{
  DAT_7ff6b4bfab00 = DAT_7ff6b4bfab00 & 0xfffffffe;
  return;
}



// ===== sub_615F0  Catch_All@7ff6b4b915f0  size=54 =====

undefined * Catch_All_7ff6b4b915f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x68);
  *(longlong *)(param_2 + 0x68) = lVar1;
  uVar2 = FUN_7ff6b4b80500(*(longlong *)(param_2 + 0x60) + 0x20,lVar1 + 1);
  *(undefined8 *)(param_2 + 0x78) = uVar2;
  return &DAT_7ff6b4b82bcf;
}



// ===== sub_61630  Catch_All@7ff6b4b91630  size=95 =====

void Catch_All_7ff6b4b91630(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined **ppuVar3;
  
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  if (7 < (ulonglong)puVar1[3]) {
    uVar2 = *puVar1;
    ppuVar3 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar3 + 0x10))
              (ppuVar3,uVar2,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
  }
  puVar1[3] = 7;
  puVar1[2] = 0;
  *(undefined2 *)puVar1 = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_616B0  Catch_All@7ff6b4b916b0  size=54 =====

undefined * Catch_All_7ff6b4b916b0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x68);
  *(longlong *)(param_2 + 0x68) = lVar1;
  uVar2 = FUN_7ff6b4b80500(*(longlong *)(param_2 + 0x60) + 0x20,lVar1 + 1);
  *(undefined8 *)(param_2 + 0x78) = uVar2;
  return &DAT_7ff6b4b8538f;
}



// ===== sub_616F0  Catch_All@7ff6b4b916f0  size=95 =====

void Catch_All_7ff6b4b916f0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined **ppuVar3;
  
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  if (7 < (ulonglong)puVar1[3]) {
    uVar2 = *puVar1;
    ppuVar3 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar3 + 0x10))
              (ppuVar3,uVar2,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
  }
  puVar1[3] = 7;
  puVar1[2] = 0;
  *(undefined2 *)puVar1 = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61750  Unwind@7ff6b4b91750  size=39 =====

void Unwind_7ff6b4b91750(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_61790  Unwind@7ff6b4b91790  size=28 =====

void Unwind_7ff6b4b91790(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_617B0  Catch_All@7ff6b4b917b0  size=62 =====

void Catch_All_7ff6b4b917b0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_2 + 0x60);
  puVar1 = *(undefined8 **)(param_2 + 0x70);
  if (puVar3 != puVar1) {
    uVar2 = *(undefined8 *)(param_2 + 0x78);
    do {
      FUN_7ff6b4b864a0(uVar2,puVar3);
      puVar3 = puVar3 + 5;
    } while (puVar3 != puVar1);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_617F0  Unwind@7ff6b4b917f0  size=28 =====

void Unwind_7ff6b4b917f0(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_61810  Catch_All@7ff6b4b91810  size=59 =====

void Catch_All_7ff6b4b91810(undefined8 param_1,longlong param_2)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_7ff6b4b7f420(1);
  (**(code **)(*ppuVar1 + 0x10))
            (ppuVar1,*(undefined8 *)(param_2 + 0x50),
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61850  Catch_All@7ff6b4b91850  size=46 =====

void Catch_All_7ff6b4b91850(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b851b0(*(longlong *)(param_2 + 0x70) + 0x18,*(undefined8 *)(param_2 + 0x80));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61910  Unwind@7ff6b4b91910  size=28 =====

void Unwind_7ff6b4b91910(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_61930  Unwind@7ff6b4b91930  size=28 =====

void Unwind_7ff6b4b91930(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_61960  Unwind@7ff6b4b91960  size=28 =====

void Unwind_7ff6b4b91960(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_61980  Unwind@7ff6b4b91980  size=28 =====

void Unwind_7ff6b4b91980(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_619A0  Unwind@7ff6b4b919a0  size=28 =====

void Unwind_7ff6b4b919a0(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_619C0  Unwind@7ff6b4b919c0  size=28 =====

void Unwind_7ff6b4b919c0(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_61A00  Catch_All@7ff6b4b91a00  size=59 =====

void Catch_All_7ff6b4b91a00(undefined8 param_1,longlong param_2)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_7ff6b4b7f420(1);
  (**(code **)(*ppuVar1 + 0x10))
            (ppuVar1,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61A40  Unwind@7ff6b4b91a40  size=12 =====

void Unwind_7ff6b4b91a40(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8fc70(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_61A60  Catch_All@7ff6b4b91a60  size=22 =====

void Catch_All_7ff6b4b91a60(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61A80  Catch_All@7ff6b4b91a80  size=22 =====

void Catch_All_7ff6b4b91a80(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61AC0  Catch_All@7ff6b4b91ac0  size=46 =====

void Catch_All_7ff6b4b91ac0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8e830(*(longlong *)(param_2 + 0x70) + 0x18,*(undefined8 *)(param_2 + 0x80));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61AF0  Catch_All@7ff6b4b91af0  size=46 =====

void Catch_All_7ff6b4b91af0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8e830(*(longlong *)(param_2 + 0x90) + 0x18,*(undefined8 *)(param_2 + 0x38));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61B20  Catch_All@7ff6b4b91b20  size=22 =====

void Catch_All_7ff6b4b91b20(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61B37  FUN_7ff6b4b91b37  size=63 =====

undefined4 FUN_7ff6b4b91b37(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x38) = param_1;
  *(undefined8 *)(param_2 + 0x28) = param_1;
  *(undefined8 *)(param_2 + 0x30) = **(undefined8 **)(param_2 + 0x28);
  if (**(int **)(param_2 + 0x30) == -0x1f928c9d) {
                    /* WARNING: Subroutine does not return */
    terminate();
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  return *(undefined4 *)(param_2 + 0x20);
}



// ===== sub_61B78  fin$0  size=43 =====

/* Library Function - Single Match
    int `void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,int,void
   (__cdecl*)(void * __ptr64))'::`1'::fin$0
   
   Library: Visual Studio 2005 Release */

void `void___cdecl_`eh_vector_destructor_iterator'(void*___ptr64,unsigned___int64,int,void_(__cdecl*)(void*___ptr64))'
     ::__l1::fin_0(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x20) == 0) {
    __ArrayUnwind(*(void **)(param_2 + 0x60),*(__uint64 *)(param_2 + 0x68),*(int *)(param_2 + 0x70),
                  *(_func_void_void_ptr **)(param_2 + 0x78));
  }
  return;
}



// ===== sub_61BA4  FUN_7ff6b4b91ba4  size=43 =====

void FUN_7ff6b4b91ba4(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x20) == 0) {
    __ArrayUnwind(*(void **)(param_2 + 0x50),*(__uint64 *)(param_2 + 0x58),*(int *)(param_2 + 0x24),
                  *(_func_void_void_ptr **)(param_2 + 0x70));
  }
  return;
}



// ===== sub_61BD0  FUN_7ff6b4b91bd0  size=26 =====

void FUN_7ff6b4b91bd0(void)

{
  _unlock(8);
  return;
}



// ===== sub_61BEB  FUN_7ff6b4b91beb  size=29 =====

void FUN_7ff6b4b91beb(_EXCEPTION_POINTERS *param_1)

{
  _XcptFilter(param_1->ExceptionRecord->ExceptionCode,param_1);
  return;
}



// ===== sub_61C10  FUN_7ff6b4b91c10  size=33 =====

bool FUN_7ff6b4b91c10(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}



// ===== sub_61C40  Unwind@7ff6b4b91c40  size=12 =====

void Unwind_7ff6b4b91c40(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b180(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_61C70  Catch_All@7ff6b4b91c70  size=22 =====

void Catch_All_7ff6b4b91c70(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61C90  Catch_All@7ff6b4b91c90  size=22 =====

void Catch_All_7ff6b4b91c90(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61CE0  Catch_All@7ff6b4b91ce0  size=22 =====

void Catch_All_7ff6b4b91ce0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61D00  Unwind@7ff6b4b91d00  size=12 =====

void Unwind_7ff6b4b91d00(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b180(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_61D30  Unwind@7ff6b4b91d30  size=12 =====

void Unwind_7ff6b4b91d30(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b180(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_61DE0  Catch_All@7ff6b4b91de0  size=22 =====

void Catch_All_7ff6b4b91de0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61E00  Catch_All@7ff6b4b91e00  size=52 =====

void Catch_All_7ff6b4b91e00(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x48),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61E40  Catch_All@7ff6b4b91e40  size=52 =====

void Catch_All_7ff6b4b91e40(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x70),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61E80  Catch_All@7ff6b4b91e80  size=22 =====

void Catch_All_7ff6b4b91e80(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61EA0  Catch_All@7ff6b4b91ea0  size=52 =====

void Catch_All_7ff6b4b91ea0(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x48),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61EE0  Unwind@7ff6b4b91ee0  size=12 =====

void Unwind_7ff6b4b91ee0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b6ccf0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_61F60  Catch_All@7ff6b4b91f60  size=52 =====

void Catch_All_7ff6b4b91f60(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61FA0  Catch_All@7ff6b4b91fa0  size=52 =====

void Catch_All_7ff6b4b91fa0(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_61FE0  Catch_All@7ff6b4b91fe0  size=22 =====

void Catch_All_7ff6b4b91fe0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_62000  Catch_All@7ff6b4b92000  size=52 =====

void Catch_All_7ff6b4b92000(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x48),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_62040  Catch_All@7ff6b4b92040  size=22 =====

void Catch_All_7ff6b4b92040(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_62060  Catch_All@7ff6b4b92060  size=52 =====

void Catch_All_7ff6b4b92060(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x48),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_620D0  FUN_7ff6b4b920d0  size=17 =====

undefined8 FUN_7ff6b4b920d0(void)

{
  return 0;
}



// ===== sub_620F0  Unwind@7ff6b4b920f0  size=12 =====

void Unwind_7ff6b4b920f0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b54cd0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_62160  FUN_7ff6b4b92160  size=33 =====

void FUN_7ff6b4b92160(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x28) = param_1;
  *(undefined8 *)(param_2 + 0x20) = param_1;
  FUN_7ff6b4b6bac0(*(undefined8 **)(param_2 + 0x20));
  return;
}



// ===== sub_621C0  Unwind@7ff6b4b921c0  size=46 =====

void Unwind_7ff6b4b921c0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x38),0x30,0xd,FUN_7ff6b4b5d900);
  return;
}



// ===== sub_62220  Unwind@7ff6b4b92220  size=47 =====

void Unwind_7ff6b4b92220(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x98) & 1) != 0) {
    *(uint *)(param_2 + 0x98) = *(uint *)(param_2 + 0x98) & 0xfffffffe;
    FUN_7ff6b4b374d0(*(longlong **)(param_2 + 0x90));
  }
  return;
}



// ===== sub_62250  Unwind@7ff6b4b92250  size=12 =====

void Unwind_7ff6b4b92250(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_62290  Unwind@7ff6b4b92290  size=12 =====

void Unwind_7ff6b4b92290(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b73b90(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_62380  Unwind@7ff6b4b92380  size=12 =====

void Unwind_7ff6b4b92380(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b54cd0(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_623D0  Unwind@7ff6b4b923d0  size=28 =====

void Unwind_7ff6b4b923d0(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62420  Unwind@7ff6b4b92420  size=28 =====

void Unwind_7ff6b4b92420(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62470  Catch_All@7ff6b4b92470  size=52 =====

void Catch_All_7ff6b4b92470(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_624B0  Catch_All@7ff6b4b924b0  size=52 =====

void Catch_All_7ff6b4b924b0(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_624F0  Catch_All@7ff6b4b924f0  size=95 =====

void Catch_All_7ff6b4b924f0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  if (*(char *)((longlong)*(longlong **)(param_2 + 0x68) + 0x21) == '\0') {
    uVar1 = *(undefined8 *)(param_2 + 0x50);
    plVar3 = *(longlong **)(param_2 + 0x68);
    do {
      FUN_7ff6b4b52620(uVar1,(longlong *)plVar3[2]);
      plVar2 = (longlong *)*plVar3;
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,plVar3,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
      plVar3 = plVar2;
    } while (*(char *)((longlong)plVar2 + 0x21) == '\0');
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_62550  Unwind@7ff6b4b92550  size=12 =====

void Unwind_7ff6b4b92550(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_62560  Catch_All@7ff6b4b92560  size=45 =====

void Catch_All_7ff6b4b92560(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(param_2 + 0x40) + 8);
  FUN_7ff6b4b51db0(*(longlong *)(param_2 + 0x40),(undefined8 *)(param_2 + 0x48),(longlong *)*plVar1,
                   plVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_625C0  Unwind@7ff6b4b925c0  size=12 =====

void Unwind_7ff6b4b925c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b43bd0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_625D0  Unwind@7ff6b4b925d0  size=46 =====

void Unwind_7ff6b4b925d0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x38),0x30,0xd,FUN_7ff6b4b5d900);
  return;
}



// ===== sub_62620  Catch_All@7ff6b4b92620  size=52 =====

void Catch_All_7ff6b4b92620(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_62660  Unwind@7ff6b4b92660  size=40 =====

void Unwind_7ff6b4b92660(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x80));
  return;
}



// ===== sub_62690  Unwind@7ff6b4b92690  size=40 =====

void Unwind_7ff6b4b92690(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x80));
  return;
}



// ===== sub_626C0  Unwind@7ff6b4b926c0  size=37 =====

void Unwind_7ff6b4b926c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x58));
  return;
}



// ===== sub_62700  Unwind@7ff6b4b92700  size=28 =====

void Unwind_7ff6b4b92700(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62750  Unwind@7ff6b4b92750  size=31 =====

void Unwind_7ff6b4b92750(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62770  Unwind@7ff6b4b92770  size=28 =====

void Unwind_7ff6b4b92770(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_627A0  Catch_All@7ff6b4b927a0  size=96 =====

void Catch_All_7ff6b4b927a0(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_2 + 0x60);
  if (*(undefined4 **)(param_2 + 0x50) != puVar2) {
    puVar3 = *(undefined4 **)(param_2 + 0x50) + 10;
    do {
      *(undefined1 *)((longlong)puVar3 + 0xb9) = 0;
      *(undefined ***)(puVar3 + -4) = &PTR_FUN_7ff6b4bbcc78;
      *puVar3 = 0;
      memset(puVar3 + 2,0,0x60);
      puVar1 = puVar3 + 0x36;
      puVar3 = puVar3 + 0x40;
    } while (puVar1 != puVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_62810  Catch_All@7ff6b4b92810  size=52 =====

void Catch_All_7ff6b4b92810(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_2 + 0x48),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ===== sub_62870  dtor$21  size=49 =====

/* Library Function - Multiple Matches With Different Base Names
    int `protected: __cdecl CMFCVisualManagerOffice2007::CMFCVisualManagerOffice2007(void)
   __ptr64'::`1'::dtor$102
    int `protected: virtual __cdecl CMFCVisualManagerOffice2007::~CMFCVisualManagerOffice2007(void)
   __ptr64'::`1'::dtor$102
    int `protected: __cdecl CMFCVisualManagerOffice2007::CMFCVisualManagerOffice2007(void)
   __ptr64'::`1'::dtor$103
    int `protected: virtual __cdecl CMFCVisualManagerOffice2007::~CMFCVisualManagerOffice2007(void)
   __ptr64'::`1'::dtor$103
     69 names - too many to list
   
   Library: Visual Studio 2010 Release */

void `public:___cdecl_CMFCVisualManagerWindows7::CMFCVisualManagerWindows7(void)___ptr64'::__l1::
     dtor_21(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x4d8),0x38,0x39,FUN_7ff6b4b3a3d0);
  return;
}



// ===== sub_628C0  dtor$21  size=49 =====

/* Library Function - Multiple Matches With Different Base Names
    int `protected: __cdecl CMFCVisualManagerOffice2007::CMFCVisualManagerOffice2007(void)
   __ptr64'::`1'::dtor$102
    int `protected: virtual __cdecl CMFCVisualManagerOffice2007::~CMFCVisualManagerOffice2007(void)
   __ptr64'::`1'::dtor$102
    int `protected: __cdecl CMFCVisualManagerOffice2007::CMFCVisualManagerOffice2007(void)
   __ptr64'::`1'::dtor$103
    int `protected: virtual __cdecl CMFCVisualManagerOffice2007::~CMFCVisualManagerOffice2007(void)
   __ptr64'::`1'::dtor$103
     69 names - too many to list
   
   Library: Visual Studio 2010 Release */

void `public:___cdecl_CMFCVisualManagerWindows7::CMFCVisualManagerWindows7(void)___ptr64'::__l1::
     dtor_21(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x4d8),0x38,0x39,FUN_7ff6b4b3a3d0);
  return;
}



// ===== sub_62910  Unwind@7ff6b4b92910  size=34 =====

void Unwind_7ff6b4b92910(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62950  Unwind@7ff6b4b92950  size=37 =====

void Unwind_7ff6b4b92950(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_62990  Unwind@7ff6b4b92990  size=28 =====

void Unwind_7ff6b4b92990(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_629E0  Unwind@7ff6b4b929e0  size=16 =====

void Unwind_7ff6b4b929e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b4fe60(*(longlong *)(param_2 + 0x40) + 8);
  return;
}



// ===== sub_629F0  Unwind@7ff6b4b929f0  size=16 =====

void Unwind_7ff6b4b929f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b4fe60(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}



// ===== sub_62B80  Unwind@7ff6b4b92b80  size=31 =====

void Unwind_7ff6b4b92b80(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62BA0  Unwind@7ff6b4b92ba0  size=31 =====

void Unwind_7ff6b4b92ba0(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62BC0  Unwind@7ff6b4b92bc0  size=31 =====

void Unwind_7ff6b4b92bc0(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62BE0  Unwind@7ff6b4b92be0  size=31 =====

void Unwind_7ff6b4b92be0(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62C20  Unwind@7ff6b4b92c20  size=12 =====

void Unwind_7ff6b4b92c20(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x98));
  return;
}



// ===== sub_62C40  Unwind@7ff6b4b92c40  size=12 =====

void Unwind_7ff6b4b92c40(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54d70((undefined8 *)(param_2 + 0xf8));
  return;
}



// ===== sub_62D50  Unwind@7ff6b4b92d50  size=12 =====

void Unwind_7ff6b4b92d50(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b4fe60(param_2 + 0xb0);
  return;
}



// ===== sub_62D80  Unwind@7ff6b4b92d80  size=12 =====

void Unwind_7ff6b4b92d80(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(param_2 + 0x70);
  return;
}



// ===== sub_62DF0  Unwind@7ff6b4b92df0  size=12 =====

void Unwind_7ff6b4b92df0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b3c3e0(param_2 + 0xb8);
  return;
}



// ===== sub_62E50  Unwind@7ff6b4b92e50  size=28 =====

void Unwind_7ff6b4b92e50(void)

{
  FUN_7ff6b4b31d40();
  return;
}



// ===== sub_62E90  Unwind@7ff6b4b92e90  size=40 =====

void Unwind_7ff6b4b92e90(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x80));
  return;
}



// ===== sub_62EC0  Unwind@7ff6b4b92ec0  size=40 =====

void Unwind_7ff6b4b92ec0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0xa0));
  return;
}



// ===== sub_62F00  Unwind@7ff6b4b92f00  size=37 =====

void Unwind_7ff6b4b92f00(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x58));
  return;
}



// ===== sub_62F30  Unwind@7ff6b4b92f30  size=37 =====

void Unwind_7ff6b4b92f30(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_62F60  Unwind@7ff6b4b92f60  size=37 =====

void Unwind_7ff6b4b92f60(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_62FA0  Unwind@7ff6b4b92fa0  size=37 =====

void Unwind_7ff6b4b92fa0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x58));
  return;
}



// ===== sub_62FE0  Unwind@7ff6b4b92fe0  size=37 =====

void Unwind_7ff6b4b92fe0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x60));
  return;
}



// ===== sub_63020  Unwind@7ff6b4b93020  size=37 =====

void Unwind_7ff6b4b93020(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x58));
  return;
}



// ===== sub_63050  Unwind@7ff6b4b93050  size=37 =====

void Unwind_7ff6b4b93050(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b31f20(*(undefined8 *)(param_2 + 0x58));
  return;
}



// ===== sub_63190  FUN_7ff6b4b93190  size=25 =====

void FUN_7ff6b4b93190(void)

{
  FUN_7ff6b4b64bc0();
  atexit(FUN_7ff6b4b932f0);
  return;
}



// ===== sub_631B0  FUN_7ff6b4b931b0  size=33 =====

void FUN_7ff6b4b931b0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02910);
  atexit(FUN_7ff6b4b93340);
  return;
}



// ===== sub_631E0  FUN_7ff6b4b931e0  size=38 =====

void FUN_7ff6b4b931e0(void)

{
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_7ff6b4c02938,4000);
  atexit(FUN_7ff6b4b93350);
  return;
}



// ===== sub_63210  FUN_7ff6b4b93210  size=38 =====

void FUN_7ff6b4b93210(void)

{
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_7ff6b4c02960,4000);
  atexit(FUN_7ff6b4b93360);
  return;
}



// ===== sub_63260  FUN_7ff6b4b93260  size=54 =====

void FUN_7ff6b4b93260(void)

{
  DAT_7ff6b4bf5a58 = HeapCreate(0,0,0);
  PTR_PTR_7ff6b4bf5a50 = (undefined *)&PTR_FUN_7ff6b4bdf320;
  atexit(FUN_7ff6b4b933d0);
  return;
}



// ===== sub_632F0  FUN_7ff6b4b932f0  size=72 =====

void FUN_7ff6b4b932f0(void)

{
  PTR_PTR_7ff6b4c02760 = (undefined *)&PTR_FUN_7ff6b4bd9db8;
  FUN_7ff6b4b64e40(0x7ff6b4c02760);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c028d0);
  PTR_PTR_7ff6b4c02760 = (undefined *)&PTR_LAB_7ff6b4bd6e18;
  return;
}



// ===== sub_63340  FUN_7ff6b4b93340  size=14 =====

void FUN_7ff6b4b93340(void)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b93347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02910);
  return;
}



// ===== sub_63350  FUN_7ff6b4b93350  size=14 =====

void FUN_7ff6b4b93350(void)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b93357. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02938);
  return;
}



// ===== sub_63360  FUN_7ff6b4b93360  size=14 =====

void FUN_7ff6b4b93360(void)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b93367. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_7ff6b4c02960);
  return;
}



// ===== sub_63370  FUN_7ff6b4b93370  size=83 =====

void FUN_7ff6b4b93370(void)

{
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
  return;
}



// ===== sub_633D0  FUN_7ff6b4b933d0  size=50 =====

void FUN_7ff6b4b933d0(void)

{
  PTR_PTR_7ff6b4bf5a50 = (undefined *)&PTR_FUN_7ff6b4bdf320;
  HeapDestroy(DAT_7ff6b4bf5a58);
  PTR_PTR_7ff6b4bf5a50 = (undefined *)&PTR_LAB_7ff6b4bdf2d0;
  return;
}



// ===== sub_63410  FUN_7ff6b4b93410  size=12 =====

void FUN_7ff6b4b93410(void)

{
  FUN_7ff6b4b7f340(&PTR_PTR_7ff6b4bfaad8);
  return;
}



// ===== sub_63420  FUN_7ff6b4b93420  size=12 =====

void FUN_7ff6b4b93420(void)

{
  FUN_7ff6b4b7f340(&PTR_PTR_7ff6b4bfaaf0);
  return;
}


