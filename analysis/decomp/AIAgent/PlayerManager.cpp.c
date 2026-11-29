// #### module: PlayerManager.cpp   (17 functions) ####

// ===== sub_10B90  FUN_180010b90  size=785 =====

void FUN_180010b90(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  size_t sVar3;
  size_t *psVar4;
  __uint64 _Var5;
  ulonglong *puVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  size_t *psVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined4 local_res10 [2];
  size_t *local_res20;
  ulonglong *local_78;
  size_t *local_70;
  ulonglong *local_68;
  ulonglong *local_60;
  size_t *local_58;
  undefined8 local_50;
  size_t **local_48;
  
  local_50 = 0xfffffffffffffffe;
  local_58 = &DAT_1800b7fc8;
  if (param_2 != 3) {
    local_res10[0] = 0x28;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  FUN_18000a150((longlong *)*param_3,(longlong *)&local_78);
  FUN_18000a150((longlong *)param_3[1],(longlong *)&local_68);
  FUN_18000a150((longlong *)param_3[2],(longlong *)&local_60);
  psVar4 = operator_new(*local_78 + 1);
  uVar7 = 0;
  uVar15 = 0;
  local_res20 = psVar4;
  if (*local_78 != 0) {
    uVar14 = 0;
    puVar6 = local_68;
    puVar9 = local_78;
    do {
      uVar11 = 0;
      if (*puVar6 != 0) {
        uVar12 = 0;
        do {
          puVar8 = puVar9;
          if (*puVar9 <= uVar14) {
            _wassert(L"index < length()",
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinystr.h"
                     ,0xaa);
            puVar6 = local_68;
            puVar8 = local_78;
          }
          puVar9 = puVar8;
          if (*puVar6 <= uVar12) {
            _wassert(L"index < length()",
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinystr.h"
                     ,0xaa);
            puVar6 = local_68;
            puVar9 = local_78;
          }
          if (*(char *)(uVar14 + 0x10 + (longlong)puVar8) ==
              *(char *)(uVar12 + 0x10 + (longlong)puVar6)) break;
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
          uVar12 = (ulonglong)uVar10;
        } while (uVar12 < *puVar6);
      }
      if (uVar11 < *puVar6) {
        if (uVar11 < *local_60) {
          *(char *)psVar4 = *(char *)(uVar11 + 0x10 + (longlong)local_60);
          goto LAB_180010d00;
        }
      }
      else {
        if (*puVar9 <= uVar14) {
          _wassert(L"index < length()",
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinystr.h"
                   ,0xaa);
          puVar9 = local_78;
        }
        *(char *)psVar4 = *(char *)(uVar14 + 0x10 + (longlong)puVar9);
LAB_180010d00:
        uVar7 = (ulonglong)((int)uVar7 + 1);
        psVar4 = (size_t *)((longlong)psVar4 + 1);
        puVar6 = local_68;
        puVar9 = local_78;
      }
      uVar15 = uVar15 + 1;
      uVar14 = (ulonglong)uVar15;
    } while (uVar14 < *puVar9);
  }
  psVar4 = local_res20;
  *(char *)((longlong)local_res20 + uVar7) = '\0';
  uVar7 = 0xffffffffffffffff;
  psVar13 = local_res20;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    sVar3 = *psVar13;
    psVar13 = (size_t *)((longlong)psVar13 + 1);
  } while ((char)sVar3 != '\0');
  FUN_180003ea0((longlong *)&local_58,local_res20,~uVar7 - 1);
  operator_delete(psVar4);
  psVar4 = local_58;
  local_res20 = (size_t *)0x0;
  sVar3 = *local_58;
  if (sVar3 == 0) {
    local_res20 = &DAT_1800b7fc8;
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = sVar3 + 0x1b >> 2;
    _Var5 = SUB168(ZEXT816(4) * auVar1,0);
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      _Var5 = 0xffffffffffffffff;
    }
    local_res20 = operator_new(_Var5);
    *local_res20 = sVar3;
    *(undefined1 *)(sVar3 + 0x10 + (longlong)local_res20) = 0;
    local_res20[1] = sVar3;
  }
  memcpy(local_res20 + 2,psVar4 + 2,*local_res20);
  local_48 = &local_res20;
  local_70 = (size_t *)0x0;
  sVar3 = *local_res20;
  if (sVar3 == 0) {
    local_70 = &DAT_1800b7fc8;
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = sVar3 + 0x1b >> 2;
    _Var5 = SUB168(ZEXT816(4) * auVar2,0);
    if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
      _Var5 = 0xffffffffffffffff;
    }
    local_70 = operator_new(_Var5);
    *local_70 = sVar3;
    *(undefined1 *)(sVar3 + 0x10 + (longlong)local_70) = 0;
    local_70[1] = sVar3;
  }
  memcpy(local_70 + 2,local_res20 + 2,*local_70);
  FUN_180012450((longlong *)(param_1 + 0x40),(longlong *)&local_70);
  if (local_res20 != &DAT_1800b7fc8) {
    operator_delete(local_res20);
  }
  if (local_60 != &DAT_1800b7fc8) {
    operator_delete(local_60);
  }
  if (local_68 != &DAT_1800b7fc8) {
    operator_delete(local_68);
  }
  if (local_78 != &DAT_1800b7fc8) {
    operator_delete(local_78);
  }
  if (psVar4 != &DAT_1800b7fc8) {
    operator_delete(psVar4);
  }
  return;
}



// ===== sub_10EB0  FUN_180010eb0  size=183 =====

void FUN_180010eb0(longlong param_1,int param_2)

{
  undefined4 local_res10 [6];
  undefined8 *local_50;
  undefined1 local_48;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  
  if (param_2 != 0) {
    local_res10[0] = 0x20;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  local_20 = *(undefined8 *)(param_1 + 0x50);
  local_50 = &DAT_1800b7fc8;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_18 = 0;
  local_48 = 1;
  FUN_180012040((longlong *)(param_1 + 0x40),(longlong *)&local_50);
  return;
}



// ===== sub_11BF0  FUN_180011bf0  size=647 =====

void FUN_180011bf0(longlong param_1)

{
  longlong *plVar1;
  ulonglong *puVar2;
  ulonglong _Size;
  undefined1 auVar3 [16];
  uint uVar4;
  __uint64 _Var5;
  ulonglong *puVar6;
  longlong *plVar7;
  bool bVar8;
  undefined8 local_res8;
  undefined8 *local_res10;
  ulonglong *local_68;
  char local_60;
  uint local_5c;
  double local_58;
  uint local_50 [2];
  void *local_48;
  void *local_40;
  longlong local_38;
  int local_30;
  
  local_38 = *(undefined8 *)(param_1 + 0xc0);
  local_68 = &DAT_1800b7fc8;
  local_50[0] = 0;
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  local_30 = 5;
  local_60 = '\0';
  local_5c = 0;
  local_58 = 0.0;
  plVar1 = (longlong *)(param_1 + 0x40);
  plVar7 = (longlong *)*plVar1;
  if (plVar7 == (longlong *)0x0) {
    local_res8._0_4_ = 0x22;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_res8,(ThrowInfo *)&DAT_1800b0ea0);
  }
  local_38 = plVar7[6];
  local_30 = (int)plVar7[7];
  if (local_30 == 0) {
    local_60 = (char)plVar7[1];
  }
  else if (local_30 == 1) {
    _Size = *(ulonglong *)*plVar7;
    puVar2 = (ulonglong *)*plVar7 + 2;
    if ((DAT_1800b7fd0 < _Size) || (_Size * 3 + 0x18 < DAT_1800b7fd0)) {
      local_res10 = &DAT_1800b7fc8;
      if (_Size == 0) {
        puVar6 = &DAT_1800b7fc8;
      }
      else {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = _Size + 0x1b >> 2;
        _Var5 = SUB168(ZEXT816(4) * auVar3,0);
        if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
          _Var5 = 0xffffffffffffffff;
        }
        puVar6 = operator_new(_Var5);
        *puVar6 = _Size;
        *(undefined1 *)((longlong)puVar6 + _Size + 0x10) = 0;
        puVar6[1] = _Size;
      }
      memcpy(puVar6 + 2,puVar2,_Size);
      puVar2 = local_68;
      bVar8 = local_68 != &DAT_1800b7fc8;
      local_68 = puVar6;
      if (bVar8) {
        operator_delete(puVar2);
      }
    }
    else {
      memmove(&DAT_1800b7fd8,puVar2,_Size);
      *local_68 = _Size;
      *(undefined1 *)(_Size + 0x10 + (longlong)local_68) = 0;
    }
  }
  else if (local_30 == 2) {
    local_5c = *(uint *)((longlong)plVar7 + 0xc);
  }
  else if (local_30 == 3) {
    local_58 = (double)plVar7[2];
  }
  else if (local_30 == 4) {
    local_50[0] = *(uint *)(plVar7 + 3);
    if (local_50[0] == 0) {
      local_48 = (void *)0x0;
      local_40 = (void *)0x0;
    }
    else {
      FUN_1800035c0(local_50,(longlong)(plVar7 + 3));
    }
  }
  FUN_180012640(plVar1);
  if (local_30 == 3) {
    FUN_1800121b0(plVar1,local_58 * -1.0);
  }
  else {
    if (local_30 == 0) {
      uVar4 = (uint)(local_60 != '\0');
    }
    else if (local_30 == 2) {
      uVar4 = local_5c;
    }
    else if (local_30 == 3) {
      uVar4 = (int)local_58;
    }
    else {
      plVar7 = FUN_18000a150((longlong *)&local_68,&local_res8);
      uVar4 = atoi((char *)(*plVar7 + 0x10));
      if ((undefined8 *)CONCAT44(local_res8._4_4_,(undefined4)local_res8) != &DAT_1800b7fc8) {
        operator_delete((undefined8 *)CONCAT44(local_res8._4_4_,(undefined4)local_res8));
      }
    }
    FUN_180012120(plVar1,-uVar4);
  }
  if (local_50[0] != 0) {
    if (local_48 != (void *)0x0) {
      operator_delete(local_48);
    }
    if ((local_50[0] != 0) && (local_40 != (void *)0x0)) {
      operator_delete(local_40);
    }
  }
  local_50[0] = 0;
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  if (local_68 != &DAT_1800b7fc8) {
    operator_delete(local_68);
  }
  return;
}



// ===== sub_11E80  FUN_180011e80  size=128 =====

void FUN_180011e80(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 local_res8 [2];
  
  lVar1 = *param_1;
  while( true ) {
    if (lVar1 == 0) {
      return;
    }
    if ((int)param_1[1] == 0) break;
    puVar2 = (undefined8 *)*param_1;
    if (puVar2 == (undefined8 *)0x0) {
      local_res8[0] = 0x24;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_res8,(ThrowInfo *)&DAT_1800b0ea0);
    }
    *param_1 = puVar2[8];
    FUN_18000ac30(puVar2);
    operator_delete(puVar2);
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    lVar1 = *param_1;
  }
  local_res8[0] = 0x23;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res8,(ThrowInfo *)&DAT_1800b0ea0);
}



// ===== sub_11F10  FUN_180011f10  size=151 =====

longlong * FUN_180011f10(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined4 local_res18 [2];
  undefined8 *local_res20;
  
  *param_2 = (longlong)&DAT_1800b7fc8;
  if ((longlong *)*param_1 == (longlong *)0x0) {
    local_res18[0] = 0x22;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1800b0ea0);
  }
  plVar1 = FUN_18000a150((longlong *)*param_1,(longlong *)&local_res20);
  FUN_180003ea0(param_2,(ulonglong *)*plVar1 + 2,*(ulonglong *)*plVar1);
  if (local_res20 != &DAT_1800b7fc8) {
    operator_delete(local_res20);
  }
  FUN_180012640(param_1);
  return param_2;
}



// ===== sub_11FB0  FUN_180011fb0  size=139 =====

uint * FUN_180011fb0(longlong *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 local_res18 [2];
  
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  if (*param_1 == 0) {
    local_res18[0] = 0x22;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1800b0ea0);
  }
  puVar2 = (uint *)(*param_1 + 0x18);
  uVar1 = *puVar2;
  *param_2 = uVar1;
  if (uVar1 == 0) {
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
  }
  else {
    FUN_1800035c0(param_2,(longlong)puVar2);
  }
  FUN_180012640(param_1);
  return param_2;
}



// ===== sub_12040  FUN_180012040  size=218 =====

void FUN_180012040(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *local_70 [3];
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  plVar2 = operator_new(0x48);
  if (plVar2 == (longlong *)0x0) {
    plVar2 = (longlong *)0x0;
  }
  else {
    local_70[0] = &DAT_1800b7fc8;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18000a520((longlong *)local_70,param_2);
    lVar1 = *param_1;
    *plVar2 = (longlong)&DAT_1800b7fc8;
    *(undefined4 *)(plVar2 + 3) = 0;
    plVar2[4] = 0;
    plVar2[5] = 0;
    FUN_18000a520(plVar2,(longlong *)local_70);
    plVar2[8] = lVar1;
    FUN_18000ac30(local_70);
  }
  *param_1 = (longlong)plVar2;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  FUN_18000ac30(param_2);
  return;
}



// ===== sub_12120  FUN_180012120  size=131 =====

void FUN_180012120(longlong *param_1,undefined4 param_2)

{
  undefined8 *local_50;
  undefined4 local_44;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  longlong local_20;
  undefined4 local_18;
  
  local_20 = param_1[2];
  local_50 = &DAT_1800b7fc8;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_18 = 2;
  local_44 = param_2;
  FUN_180012040(param_1,(longlong *)&local_50);
  return;
}



// ===== sub_121B0  FUN_1800121b0  size=130 =====

void FUN_1800121b0(longlong *param_1,undefined8 param_2)

{
  undefined8 *local_50 [2];
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  longlong local_20;
  undefined4 local_18;
  
  local_20 = param_1[2];
  local_50[0] = &DAT_1800b7fc8;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_18 = 3;
  local_40 = param_2;
  FUN_180012040(param_1,(longlong *)local_50);
  return;
}



// ===== sub_12240  FUN_180012240  size=395 =====

/* WARNING: Removing unreachable block (ram,0x0001800123a1) */

void FUN_180012240(longlong *param_1,uint *param_2)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  uint local_a0 [2];
  void *local_98;
  void *local_90;
  longlong local_88;
  int local_80;
  undefined8 *local_78;
  undefined1 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  uint local_60 [2];
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  int local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_88 = param_1[2];
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_80 = 4;
  local_a0[0] = *param_2;
  if (local_a0[0] == 0) {
    local_98 = (void *)0x0;
    local_90 = (void *)0x0;
  }
  else {
    FUN_1800035c0(local_a0,(longlong)param_2);
  }
  pvVar3 = local_90;
  pvVar2 = local_98;
  uVar1 = local_a0[0];
  local_78 = &DAT_1800b7fc8;
  local_60[0] = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = local_88;
  local_40 = local_80;
  if (local_80 == 0) {
    local_70 = 0;
  }
  else if (local_80 == 1) {
    FUN_180003ea0((longlong *)&local_78,&DAT_1800b7fd8,DAT_1800b7fc8);
  }
  else if (local_80 == 2) {
    local_6c = 0;
  }
  else if (local_80 == 3) {
    local_68 = 0;
  }
  else if (local_80 == 4) {
    local_60[0] = local_a0[0];
    if (local_a0[0] == 0) {
      local_58 = 0;
      local_50 = 0;
    }
    else {
      FUN_1800035c0(local_60,(longlong)local_a0);
    }
  }
  FUN_180012040(param_1,(longlong *)&local_78);
  if (uVar1 != 0) {
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
  }
  return;
}



// ===== sub_123D0  FUN_1800123d0  size=123 =====

void FUN_1800123d0(longlong *param_1,undefined1 param_2)

{
  undefined8 *local_50;
  undefined1 local_48;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  longlong local_20;
  undefined4 local_18;
  
  local_20 = param_1[2];
  local_50 = &DAT_1800b7fc8;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_18 = 0;
  local_48 = param_2;
  FUN_180012040(param_1,(longlong *)&local_50);
  return;
}



// ===== sub_12450  FUN_180012450  size=443 =====

void FUN_180012450(longlong *param_1,longlong *param_2)

{
  size_t *_Src;
  longlong lVar1;
  ulonglong _Size;
  undefined1 auVar2 [16];
  __uint64 _Var3;
  ulonglong *puVar4;
  undefined8 **local_res8;
  longlong *local_res10;
  size_t **local_res18;
  undefined8 *local_res20;
  undefined8 *local_98 [3];
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  longlong local_68;
  undefined4 local_60;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  lVar1 = param_1[2];
  puVar4 = &DAT_1800b7fc8;
  local_res8 = (undefined8 **)0x0;
  local_res10 = param_2;
  FUN_180002c10((longlong *)&local_res8,*(longlong *)*param_2,*(longlong *)*param_2);
  memcpy(local_res8 + 2,(void *)(*param_2 + 0x10),(size_t)*local_res8);
  local_res18 = (size_t **)&local_res8;
  _Size = (ulonglong)*local_res8;
  _Src = (size_t *)(local_res8 + 2);
  if ((DAT_1800b7fd0 < _Size) || (_Size * 3 + 0x18 < DAT_1800b7fd0)) {
    local_res20 = &DAT_1800b7fc8;
    if (_Size == 0) {
      puVar4 = &DAT_1800b7fc8;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = _Size + 0x1b >> 2;
      _Var3 = SUB168(ZEXT816(4) * auVar2,0);
      if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
        _Var3 = 0xffffffffffffffff;
      }
      puVar4 = operator_new(_Var3);
      *puVar4 = _Size;
      *(undefined1 *)((longlong)puVar4 + _Size + 0x10) = 0;
      puVar4[1] = _Size;
    }
    memcpy(puVar4 + 2,_Src,_Size);
  }
  else {
    memmove(&DAT_1800b7fd8,_Src,_Size);
    DAT_1800b7fc8 = _Size;
    (&DAT_1800b7fd8)[_Size] = 0;
  }
  if (local_res8 != (undefined8 **)&DAT_1800b7fc8) {
    operator_delete(local_res8);
  }
  local_res8 = local_98;
  local_98[0] = &DAT_1800b7fc8;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_60 = 1;
  local_68 = lVar1;
  FUN_180003ea0((longlong *)local_98,puVar4 + 2,*puVar4);
  FUN_180012040(param_1,(longlong *)local_98);
  if (puVar4 != &DAT_1800b7fc8) {
    operator_delete(puVar4);
  }
  if ((undefined8 *)*param_2 != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)*param_2);
  }
  return;
}



// ===== sub_12610  FUN_180012610  size=42 =====

void FUN_180012610(longlong *param_1)

{
  undefined4 local_res8 [8];
  
  if (*param_1 == 0) {
    local_res8[0] = 0x22;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res8,(ThrowInfo *)&DAT_1800b0ea0);
  }
  return;
}



// ===== sub_12640  FUN_180012640  size=134 =====

void FUN_180012640(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 local_res10 [2];
  
  if (*(int *)(param_1 + 1) == 0) {
    local_res10[0] = 0x23;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 == (undefined8 *)0x0) {
    local_res10[0] = 0x24;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  *param_1 = puVar1[8];
  FUN_18000ac30(puVar1);
  operator_delete(puVar1);
  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + -1;
  return;
}



// ===== sub_126D0  FUN_1800126d0  size=183 =====

longlong * FUN_1800126d0(longlong *param_1,longlong param_2,char *param_3)

{
  undefined **local_d8 [2];
  void *local_c8;
  undefined8 *local_a8;
  longlong local_98 [3];
  int local_80 [8];
  undefined8 local_60 [11];
  
  FUN_18000aca0(local_d8,param_2,param_3);
  FUN_18000af50((longlong)local_d8,param_1);
  local_d8[0] = TinyXPath::xpath_processor::vftable;
  FUN_18000ac30(local_60);
  FUN_180002c90(local_80);
  FUN_180011e80(local_98);
  local_d8[0] = TinyXPath::xpath_stream::vftable;
  if (local_a8 != (undefined8 *)0x0) {
    (**(code **)*local_a8)(local_a8,1);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete(local_c8);
  }
  return param_1;
}



// ===== sub_12790  FUN_180012790  size=143 =====

undefined8 * FUN_180012790(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  
  *param_1 = TinyXPath::token_list::vftable;
  puVar1 = operator_new(0x20);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)(puVar1 + 1) = 0;
    puVar2 = operator_new(1);
    *puVar1 = puVar2;
    *puVar2 = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  param_1[1] = puVar1;
  param_1[2] = puVar1;
  puVar1[3] = puVar1;
  *(undefined8 *)(param_1[1] + 0x10) = param_1[1];
  param_1[3] = 0;
  return param_1;
}



// ===== sub_12820  FUN_180012820  size=194 =====

void FUN_180012820(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  *param_1 = TinyXPath::token_list::vftable;
  lVar2 = *(longlong *)(param_1[1] + 0x10);
  param_1[3] = lVar2;
  iVar1 = *(int *)(lVar2 + 8);
  while (iVar1 != 0) {
    if (param_1[3] == 0) {
      _wassert(L"ltp_current",
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tokenlist.h"
               ,0x85);
    }
    puVar3 = (undefined8 *)param_1[3];
    *(undefined8 *)(puVar3[3] + 0x10) = puVar3[2];
    *(undefined8 *)(puVar3[2] + 0x18) = puVar3[3];
    param_1[3] = puVar3[2];
    if ((void *)*puVar3 != (void *)0x0) {
      operator_delete((void *)*puVar3);
    }
    operator_delete(puVar3);
    iVar1 = *(int *)(param_1[3] + 8);
  }
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)0x0) {
    if ((void *)*puVar3 != (void *)0x0) {
      operator_delete((void *)*puVar3);
    }
    operator_delete(puVar3);
  }
  return;
}


