// #### module: action_store.cpp   (14 functions) ####

// ===== sub_0DD70  FUN_18000dd70  size=771 =====

void FUN_18000dd70(longlong param_1,int param_2,char param_3,char param_4)

{
  ulonglong *puVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  ulonglong *puVar8;
  __uint64 _Var9;
  ulonglong *puVar10;
  int iVar11;
  longlong lVar12;
  bool local_res18;
  undefined8 *local_68;
  int local_60;
  ulonglong *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  
  if (param_3 != '\0') {
    local_50 = 0xfffffffffffffffe;
    puVar10 = &DAT_1800b7fc8;
    local_58 = &DAT_1800b7fc8;
    if (param_4 == '\0') {
      iVar11 = *(int *)(param_1 + 0x5c) + -1;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x5c) + -2;
    }
    if ((iVar11 < 0) || (*(int *)(param_1 + 0x58) <= iVar11)) {
      _wassert(L"i_entry >= 0 && i_entry < i_size",
               L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\action_store.cpp",0x55);
    }
    lVar12 = (longlong)iVar11;
    if (*(longlong *)(*(longlong *)(param_1 + 0x68) + lVar12 * 8) == 0) {
      _wassert(L"aipp_list [i_entry]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\action_store.cpp",
               0x56);
    }
    piVar3 = *(int **)(*(longlong *)(param_1 + 0x68) + lVar12 * 8);
    iVar2 = *piVar3;
    local_60 = piVar3[2];
    uVar4 = **(ulonglong **)(piVar3 + 4);
    puVar1 = *(ulonglong **)(piVar3 + 4) + 2;
    if ((DAT_1800b7fd0 < uVar4) || (uVar4 * 3 + 0x18 < DAT_1800b7fd0)) {
      puVar10 = &DAT_1800b7fc8;
      local_68 = &DAT_1800b7fc8;
      if (uVar4 != 0) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar4 + 0x1b >> 2;
        _Var9 = SUB168(ZEXT816(4) * auVar5,0);
        if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
          _Var9 = 0xffffffffffffffff;
        }
        puVar10 = operator_new(_Var9);
        *puVar10 = uVar4;
        *(undefined1 *)((longlong)puVar10 + uVar4 + 0x10) = 0;
        puVar10[1] = uVar4;
      }
      memcpy(puVar10 + 2,puVar1,uVar4);
      local_58 = puVar10;
    }
    else {
      memmove(&DAT_1800b7fd8,puVar1,uVar4);
      DAT_1800b7fc8 = uVar4;
      (&DAT_1800b7fd8)[uVar4] = 0;
    }
    if (iVar2 != 3) {
      iVar7 = iVar11;
    }
    else {
      iVar7 = local_60 + -1;
    }
    local_res18 = iVar2 == 3;
    *(int *)(param_1 + 0x5c) = iVar7;
    local_68 = (undefined8 *)CONCAT44(local_68._4_4_,-(uint)(param_4 != '\0'));
    while( true ) {
      FUN_18000e080(param_1,(int *)&local_68,'\0');
      iVar11 = iVar11 + -1;
      lVar12 = lVar12 + -1;
      if ((lVar12 < 0) || (*(int *)(param_1 + 0x58) <= iVar11)) {
        _wassert(L"i_entry >= 0 && i_entry < i_size",
                 L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\action_store.cpp",0x55);
      }
      if (*(longlong *)(*(longlong *)(param_1 + 0x68) + lVar12 * 8) == 0) {
        _wassert(L"aipp_list [i_entry]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\action_store.cpp",
                 0x56);
      }
      piVar3 = *(int **)(*(longlong *)(param_1 + 0x68) + lVar12 * 8);
      iVar2 = *piVar3;
      iVar7 = piVar3[2];
      uVar4 = **(ulonglong **)(piVar3 + 4);
      puVar1 = *(ulonglong **)(piVar3 + 4) + 2;
      local_60 = iVar7;
      if ((puVar10[1] < uVar4) || (uVar4 * 3 + 0x18 < puVar10[1])) {
        puVar8 = &DAT_1800b7fc8;
        local_48 = &DAT_1800b7fc8;
        if (uVar4 != 0) {
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar4 + 0x1b >> 2;
          _Var9 = SUB168(ZEXT816(4) * auVar6,0);
          if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
            _Var9 = 0xffffffffffffffff;
          }
          puVar8 = operator_new(_Var9);
          *puVar8 = uVar4;
          *(undefined1 *)((longlong)puVar8 + uVar4 + 0x10) = 0;
          puVar8[1] = uVar4;
        }
        memcpy(puVar8 + 2,puVar1,uVar4);
        local_58 = puVar8;
        if (puVar10 != &DAT_1800b7fc8) {
          operator_delete(puVar10);
        }
        iVar7 = local_60;
      }
      else {
        memmove(puVar10 + 2,puVar1,uVar4);
        *puVar10 = uVar4;
        *(undefined1 *)(uVar4 + 0x10 + (longlong)puVar10) = 0;
        puVar8 = puVar10;
      }
      if (iVar2 != 3) break;
      *(int *)(param_1 + 0x5c) = iVar7 + -1;
      puVar10 = puVar8;
    }
    if (local_res18) {
      *(int *)(param_1 + 0x5c) = iVar11;
      FUN_18000e080(param_1,(int *)&local_68,'\0');
    }
    *(int *)(param_1 + 0x5c) = param_2 + -1;
    if (puVar8 != &DAT_1800b7fc8) {
      operator_delete(puVar8);
    }
  }
  return;
}



// ===== sub_0E080  FUN_18000e080  size=4432 =====

void FUN_18000e080(longlong param_1,int *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 *puVar7;
  void *pvVar8;
  char cVar9;
  uint uVar10;
  longlong lVar11;
  __uint64 _Var12;
  longlong *plVar13;
  ulonglong *puVar14;
  char *pcVar15;
  void *pvVar16;
  longlong lVar17;
  ulonglong *puVar18;
  uint uVar19;
  ulonglong *puVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  bool bVar24;
  bool bVar25;
  undefined8 *local_res20;
  ulonglong *local_c8;
  uint local_c0 [2];
  longlong *local_b8;
  void *local_b0;
  uint local_a8;
  uint local_a0 [2];
  void *local_98;
  void *local_90;
  undefined8 *local_88;
  ulonglong *local_80;
  uint local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_60 [2];
  void *local_58;
  void *local_50;
  ulonglong *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  puVar18 = &DAT_1800b7fc8;
  local_80 = &DAT_1800b7fc8;
  local_48 = &DAT_1800b7fc8;
  local_c8 = &DAT_1800b7fc8;
  local_a0[0] = 0;
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_c0[0] = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = (void *)0x0;
  if (param_3 == '\0') {
    iVar2 = *param_2;
    if (iVar2 == -2) {
      lVar11 = *(longlong *)(param_1 + 0x70);
LAB_18000e1b9:
      FUN_180003940(local_a0,lVar11,0);
    }
    else {
      if (iVar2 != -1) {
        if (iVar2 != 0) {
          lVar11 = FUN_180012610((longlong *)(param_1 + 0x40));
          local_a0[0] = *(uint *)(lVar11 + 0x18);
          if (local_a0[0] == 0) {
            local_98 = (void *)0x0;
            local_90 = (void *)0x0;
          }
          else {
            _Var12 = SUB168(ZEXT816(8) * ZEXT416(local_a0[0]),0);
            if (SUB168(ZEXT816(8) * ZEXT416(local_a0[0]),8) != 0) {
              _Var12 = 0xffffffffffffffff;
            }
            local_98 = operator_new(_Var12);
            memcpy(local_98,*(void **)(lVar11 + 0x20),(ulonglong)local_a0[0] << 3);
            local_90 = operator_new((ulonglong)local_a0[0]);
            memcpy(local_90,*(void **)(lVar11 + 0x28),(ulonglong)local_a0[0]);
          }
          FUN_180012640((undefined8 *)(param_1 + 0x40));
          goto LAB_18000e1cb;
        }
        lVar11 = *(longlong *)(param_1 + 200);
        goto LAB_18000e1b9;
      }
      plVar13 = *(longlong **)(param_1 + 0xc0);
      FUN_180003940(local_a0,*(longlong *)(param_1 + 200),0);
      FUN_180003720(local_a0,plVar13,0);
    }
    *param_2 = 1;
  }
LAB_18000e1cb:
  iVar2 = *(int *)(param_1 + 0x5c);
  if ((iVar2 < 0) || (*(int *)(param_1 + 0x58) <= iVar2)) {
    _wassert(L"i_entry >= 0 && i_entry < i_size",
             L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\action_store.cpp",0x55);
  }
  if (*(longlong *)(*(longlong *)(param_1 + 0x68) + (longlong)iVar2 * 8) == 0) {
    _wassert(L"aipp_list [i_entry]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\action_store.cpp",0x56
            );
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x68) + (longlong)iVar2 * 8);
  uVar10 = *(uint *)(lVar11 + 8);
  uVar21 = (ulonglong)uVar10;
  puVar20 = *(ulonglong **)(lVar11 + 0x10);
  uVar23 = *puVar20;
  puVar20 = puVar20 + 2;
  local_78 = uVar10;
  if ((DAT_1800b7fd0 < uVar23) || (uVar23 * 3 + 0x18 < DAT_1800b7fd0)) {
    puVar18 = &DAT_1800b7fc8;
    local_res20 = &DAT_1800b7fc8;
    if (uVar23 != 0) {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar23 + 0x1b >> 2;
      _Var12 = SUB168(ZEXT816(4) * auVar5,0);
      if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
        _Var12 = 0xffffffffffffffff;
      }
      puVar18 = operator_new(_Var12);
      *puVar18 = uVar23;
      *(undefined1 *)((longlong)puVar18 + uVar23 + 0x10) = 0;
      puVar18[1] = uVar23;
    }
    local_80 = puVar18;
    memcpy(puVar18 + 2,puVar20,uVar23);
    local_48 = puVar18;
  }
  else {
    memmove(&DAT_1800b7fd8,puVar20,uVar23);
    DAT_1800b7fc8 = uVar23;
    (&DAT_1800b7fd8)[uVar23] = 0;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  local_6c = uVar3;
  if (uVar10 != 0) {
    do {
      FUN_18000b9c0(param_1,8,'\x01');
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  FUN_18000b9c0(param_1,7,'\x01');
  FUN_18000b9c0(param_1,5,param_3);
  local_68 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  FUN_18000b9c0(param_1,7,param_3);
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  if (param_3 != '\0') goto LAB_18000f11b;
  plVar13 = FUN_18000aba0(param_1,(longlong *)&local_res20);
  uVar23 = *(ulonglong *)*plVar13;
  puVar20 = (ulonglong *)*plVar13 + 2;
  if ((local_c8[1] < uVar23) || (uVar23 * 3 + 0x18 < local_c8[1])) {
    local_88 = &DAT_1800b7fc8;
    if (uVar23 == 0) {
      puVar14 = &DAT_1800b7fc8;
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar23 + 0x1b >> 2;
      _Var12 = SUB168(ZEXT816(4) * auVar6,0);
      if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
        _Var12 = 0xffffffffffffffff;
      }
      puVar14 = operator_new(_Var12);
      *puVar14 = uVar23;
      *(undefined1 *)((longlong)puVar14 + uVar23 + 0x10) = 0;
      puVar14[1] = uVar23;
    }
    memcpy(puVar14 + 2,puVar20,uVar23);
    puVar20 = local_c8;
    bVar24 = local_c8 != &DAT_1800b7fc8;
    local_c8 = puVar14;
    if (bVar24) {
      operator_delete(puVar20);
    }
  }
  else {
    memmove(local_c8 + 2,puVar20,uVar23);
    *local_c8 = uVar23;
    *(undefined1 *)(uVar23 + 0x10 + (longlong)local_c8) = 0;
  }
  if (local_res20 != &DAT_1800b7fc8) {
    operator_delete(local_res20);
  }
  bVar24 = local_c8 + 2 == (ulonglong *)0x0;
  lVar11 = 2;
  puVar20 = local_c8 + 2;
  pcVar15 = "*";
  do {
    if (lVar11 == 0) break;
    lVar11 = lVar11 + -1;
    bVar24 = (char)*puVar20 == *pcVar15;
    puVar20 = (ulonglong *)((longlong)puVar20 + 1);
    pcVar15 = pcVar15 + 1;
  } while (bVar24);
  plVar13 = *(longlong **)(param_1 + 0x40);
  if (plVar13 == (longlong *)0x0) {
    local_res20 = (undefined8 *)CONCAT44(local_res20._4_4_,0x22);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_res20,(ThrowInfo *)&DAT_1800b0ea0);
  }
  iVar2 = (int)plVar13[7];
  if (iVar2 == 0) {
    local_a8 = (uint)((char)plVar13[1] != '\0');
LAB_18000e4af:
    uVar10 = local_a8;
  }
  else {
    if (iVar2 == 2) {
      local_a8 = *(uint *)((longlong)plVar13 + 0xc);
      goto LAB_18000e4af;
    }
    if (iVar2 == 3) {
      local_a8 = (uint)(double)plVar13[2];
      goto LAB_18000e4af;
    }
    plVar13 = FUN_18000a150(plVar13,(longlong *)&local_88);
    uVar10 = atoi((char *)(*plVar13 + 0x10));
    local_a8 = uVar10;
    if (local_88 != &DAT_1800b7fc8) {
      operator_delete(local_88);
    }
  }
  FUN_180012640((undefined8 *)(param_1 + 0x40));
  local_70 = local_a0[0];
  uVar19 = 0;
  local_res20 = (undefined8 *)((ulonglong)local_res20 & 0xffffffff00000000);
  local_88 = (undefined8 *)0x0;
  if (local_a0[0] != 0) {
LAB_18000e4e0:
    puVar7 = local_88;
    if (local_a0[0] <= uVar19) {
      _wassert(L"u_which < u_nb_node",
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
               ,0x87);
    }
    if (*(char *)((ulonglong)uVar19 + (longlong)local_90) != '\0') goto LAB_18000ef84;
    if ((local_a0[0] <= uVar19) &&
       (_wassert(L"u_which < u_nb_node",
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
                 ,0x76), local_a0[0] <= uVar19)) {
      _wassert(L"u_which < u_nb_node",
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
               ,0x87);
    }
    if (*(char *)((ulonglong)uVar19 + (longlong)local_90) != '\0') {
      _wassert(L"! o_is_attrib (u_which)",
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
               ,0x77);
    }
    plVar13 = *(longlong **)((longlong)local_98 + (longlong)puVar7 * 8);
    if (plVar13 == (longlong *)0x0) goto LAB_18000ef84;
    switch(uVar10) {
    case 0:
    case 0x2c:
      for (plVar13 = (longlong *)plVar13[5]; plVar13 != (longlong *)0x0;
          plVar13 = (longlong *)plVar13[9]) {
        lVar11 = (**(code **)(*plVar13 + 0x30))();
        if (lVar11 != 0) {
          lVar11 = (**(code **)(*plVar13 + 0x30))();
          if (lVar11 != 0) goto LAB_18000e5f0;
          break;
        }
      }
      break;
    case 1:
    case 0x2b:
      lVar11 = (**(code **)(*plVar13 + 0x30))();
      if (lVar11 != 0) {
        lVar17 = (**(code **)(*plVar13 + 0x30))();
        lVar11 = *(longlong *)(lVar17 + 0x88);
        if ((lVar11 != lVar17 + 0x50) && (lVar11 != 0)) {
          do {
            puVar14 = local_c8 + 2;
            bVar25 = puVar14 == (ulonglong *)0x0;
            lVar17 = 2;
            puVar20 = puVar14;
            pcVar15 = "*";
            do {
              if (lVar17 == 0) break;
              lVar17 = lVar17 + -1;
              bVar25 = (char)*puVar20 == *pcVar15;
              puVar20 = (ulonglong *)((longlong)puVar20 + 1);
              pcVar15 = pcVar15 + 1;
            } while (bVar25);
            if (bVar25) {
LAB_18000e70c:
              FUN_180003940(local_c0,lVar11,1);
            }
            else {
              pcVar15 = (char *)(*(longlong *)(lVar11 + 0x20) + 0x10);
              lVar17 = (longlong)puVar14 - (longlong)pcVar15;
              do {
                cVar9 = *pcVar15;
                cVar1 = pcVar15[lVar17];
                if (cVar9 != cVar1) break;
                pcVar15 = pcVar15 + 1;
              } while (cVar1 != '\0');
              if (cVar9 == cVar1) goto LAB_18000e70c;
            }
            lVar11 = *(longlong *)(lVar11 + 0x38);
          } while (((**(longlong **)(lVar11 + 0x28) != 0) || (**(longlong **)(lVar11 + 0x20) != 0))
                  && (lVar11 != 0));
          goto LAB_18000ef81;
        }
      }
      break;
    default:
      local_74 = 0xfffffffe;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_74,(ThrowInfo *)&DAT_1800b0f00);
    case 0x29:
      lVar11 = plVar13[3];
      if (lVar11 != 0) {
        do {
          if (lVar11 == *(longlong *)(param_1 + 200)) break;
          puVar14 = local_c8 + 2;
          bVar25 = puVar14 == (ulonglong *)0x0;
          lVar17 = 2;
          puVar20 = puVar14;
          pcVar15 = "*";
          do {
            if (lVar17 == 0) break;
            lVar17 = lVar17 + -1;
            bVar25 = (char)*puVar20 == *pcVar15;
            puVar20 = (ulonglong *)((longlong)puVar20 + 1);
            pcVar15 = pcVar15 + 1;
          } while (bVar25);
          if (bVar25) {
LAB_18000e81c:
            FUN_180003940(local_c0,lVar11,0);
          }
          else {
            pcVar15 = (char *)(*(longlong *)(lVar11 + 0x38) + 0x10);
            lVar17 = (longlong)puVar14 - (longlong)pcVar15;
            do {
              cVar9 = *pcVar15;
              cVar1 = pcVar15[lVar17];
              if (cVar9 != cVar1) break;
              pcVar15 = pcVar15 + 1;
            } while (cVar1 != '\0');
            if (cVar9 == cVar1) goto LAB_18000e81c;
          }
          lVar11 = *(longlong *)(lVar11 + 0x18);
        } while (lVar11 != 0);
        goto LAB_18000ef81;
      }
      break;
    case 0x2a:
      lVar11 = (**(code **)(*plVar13 + 0x30))();
      if ((lVar11 != 0) && (plVar13 != *(longlong **)(param_1 + 200))) {
        puVar14 = local_c8 + 2;
        bVar25 = puVar14 == (ulonglong *)0x0;
        lVar11 = 2;
        puVar20 = puVar14;
        pcVar15 = "*";
        do {
          if (lVar11 == 0) break;
          lVar11 = lVar11 + -1;
          bVar25 = (char)*puVar20 == *pcVar15;
          puVar20 = (ulonglong *)((longlong)puVar20 + 1);
          pcVar15 = pcVar15 + 1;
        } while (bVar25);
        if (bVar25) {
LAB_18000e89c:
          FUN_180003940(local_c0,(longlong)plVar13,0);
        }
        else {
          pcVar15 = (char *)(plVar13[7] + 0x10);
          lVar11 = (longlong)puVar14 - (longlong)pcVar15;
          do {
            cVar9 = *pcVar15;
            cVar1 = pcVar15[lVar11];
            if (cVar9 != cVar1) break;
            pcVar15 = pcVar15 + 1;
          } while (cVar1 != '\0');
          if (cVar9 == cVar1) goto LAB_18000e89c;
        }
        uVar19 = (uint)local_res20;
      }
      lVar11 = plVar13[3];
      if (lVar11 != 0) {
        do {
          if (lVar11 == *(longlong *)(param_1 + 200)) break;
          puVar14 = local_c8 + 2;
          bVar25 = puVar14 == (ulonglong *)0x0;
          lVar17 = 2;
          puVar20 = puVar14;
          pcVar15 = "*";
          do {
            if (lVar17 == 0) break;
            lVar17 = lVar17 + -1;
            bVar25 = (char)*puVar20 == *pcVar15;
            puVar20 = (ulonglong *)((longlong)puVar20 + 1);
            pcVar15 = pcVar15 + 1;
          } while (bVar25);
          if (bVar25) {
LAB_18000e910:
            FUN_180003940(local_c0,lVar11,0);
          }
          else {
            pcVar15 = (char *)(*(longlong *)(lVar11 + 0x38) + 0x10);
            lVar17 = (longlong)puVar14 - (longlong)pcVar15;
            do {
              cVar9 = *pcVar15;
              cVar1 = pcVar15[lVar17];
              if (cVar9 != cVar1) break;
              pcVar15 = pcVar15 + 1;
            } while (cVar1 != '\0');
            if (cVar9 == cVar1) goto LAB_18000e910;
          }
          lVar11 = *(longlong *)(lVar11 + 0x18);
        } while (lVar11 != 0);
        goto LAB_18000ef81;
      }
      break;
    case 0x2d:
      lVar11 = (**(code **)(*plVar13 + 0x30))();
      if (lVar11 != 0) {
        puVar14 = local_c8 + 2;
        bVar25 = puVar14 == (ulonglong *)0x0;
        lVar11 = 2;
        puVar20 = puVar14;
        pcVar15 = "*";
        do {
          if (lVar11 == 0) break;
          lVar11 = lVar11 + -1;
          bVar25 = (char)*puVar20 == *pcVar15;
          puVar20 = (ulonglong *)((longlong)puVar20 + 1);
          pcVar15 = pcVar15 + 1;
        } while (bVar25);
        if (bVar25) {
          plVar13 = (longlong *)plVar13[5];
joined_r0x00018000ea98:
          if (plVar13 != (longlong *)0x0) {
            lVar11 = (**(code **)(*plVar13 + 0x30))();
            if (lVar11 == 0) goto code_r0x00018000eaae;
            for (plVar13 = (longlong *)(**(code **)(*plVar13 + 0x30))(); plVar13 != (longlong *)0x0;
                plVar13 = (longlong *)(**(code **)(*plVar13 + 0x30))()) {
              FUN_180003940(local_c0,(longlong)plVar13,0);
              FUN_180003840(local_c0,(longlong)plVar13,0);
              do {
                plVar13 = (longlong *)plVar13[9];
                if (plVar13 == (longlong *)0x0) goto LAB_18000ef81;
                lVar11 = (**(code **)(*plVar13 + 0x30))();
              } while (lVar11 == 0);
            }
          }
          goto LAB_18000ef81;
        }
LAB_18000eb20:
        FUN_180003840(local_c0,(longlong)plVar13,(longlong)puVar14);
        goto LAB_18000ef81;
      }
      break;
    case 0x2e:
      lVar11 = (**(code **)(*plVar13 + 0x30))();
      if (lVar11 != 0) {
        if (plVar13 != *(longlong **)(param_1 + 200)) {
          puVar14 = local_c8 + 2;
          bVar25 = puVar14 == (ulonglong *)0x0;
          lVar11 = 2;
          puVar20 = puVar14;
          pcVar15 = "*";
          do {
            if (lVar11 == 0) break;
            lVar11 = lVar11 + -1;
            bVar25 = (char)*puVar20 == *pcVar15;
            puVar20 = (ulonglong *)((longlong)puVar20 + 1);
            pcVar15 = pcVar15 + 1;
          } while (bVar25);
          if (!bVar25) {
            pcVar15 = (char *)(plVar13[7] + 0x10);
            lVar11 = (longlong)puVar14 - (longlong)pcVar15;
            do {
              cVar9 = *pcVar15;
              cVar1 = pcVar15[lVar11];
              if (cVar9 != cVar1) break;
              pcVar15 = pcVar15 + 1;
            } while (cVar1 != '\0');
            if (cVar9 != cVar1) goto LAB_18000eb9f;
          }
          FUN_180003940(local_c0,(longlong)plVar13,0);
        }
LAB_18000eb9f:
        puVar14 = local_c8 + 2;
        bVar25 = puVar14 == (ulonglong *)0x0;
        lVar11 = 2;
        puVar20 = puVar14;
        pcVar15 = "*";
        do {
          if (lVar11 == 0) break;
          lVar11 = lVar11 + -1;
          bVar25 = (char)*puVar20 == *pcVar15;
          puVar20 = (ulonglong *)((longlong)puVar20 + 1);
          pcVar15 = pcVar15 + 1;
        } while (bVar25);
        if (bVar25) {
          plVar13 = (longlong *)plVar13[5];
joined_r0x00018000ebc6:
          if (plVar13 != (longlong *)0x0) {
            lVar11 = (**(code **)(*plVar13 + 0x30))();
            if (lVar11 == 0) goto code_r0x00018000ebde;
            for (plVar13 = (longlong *)(**(code **)(*plVar13 + 0x30))(); plVar13 != (longlong *)0x0;
                plVar13 = (longlong *)(**(code **)(*plVar13 + 0x30))()) {
              FUN_180003940(local_c0,(longlong)plVar13,0);
              FUN_180003840(local_c0,(longlong)plVar13,0);
              do {
                plVar13 = (longlong *)plVar13[9];
                if (plVar13 == (longlong *)0x0) goto LAB_18000ef81;
                lVar11 = (**(code **)(*plVar13 + 0x30))();
              } while (lVar11 == 0);
            }
          }
          goto LAB_18000ef81;
        }
        goto LAB_18000eb20;
      }
      break;
    case 0x2f:
      FUN_180003a20(local_c0,(longlong)plVar13,(longlong *)&local_c8);
      break;
    case 0x30:
      lVar11 = FUN_180004d90((longlong)plVar13);
      if (lVar11 != 0) {
        do {
          puVar14 = local_c8 + 2;
          bVar25 = puVar14 == (ulonglong *)0x0;
          lVar17 = 2;
          puVar20 = puVar14;
          pcVar15 = "*";
          do {
            if (lVar17 == 0) break;
            lVar17 = lVar17 + -1;
            bVar25 = (char)*puVar20 == *pcVar15;
            puVar20 = (ulonglong *)((longlong)puVar20 + 1);
            pcVar15 = pcVar15 + 1;
          } while (bVar25);
          if (bVar25) {
LAB_18000e99c:
            FUN_180003940(local_c0,lVar11,0);
          }
          else {
            pcVar15 = (char *)(*(longlong *)(lVar11 + 0x38) + 0x10);
            lVar17 = (longlong)puVar14 - (longlong)pcVar15;
            do {
              cVar9 = *pcVar15;
              cVar1 = pcVar15[lVar17];
              if (cVar9 != cVar1) break;
              pcVar15 = pcVar15 + 1;
            } while (cVar1 != '\0');
            if (cVar9 == cVar1) goto LAB_18000e99c;
          }
          plVar13 = *(longlong **)(lVar11 + 0x48);
          while( true ) {
            if (plVar13 == (longlong *)0x0) goto LAB_18000ef81;
            lVar11 = (**(code **)(*plVar13 + 0x30))();
            if (lVar11 != 0) break;
            plVar13 = (longlong *)plVar13[9];
          }
          lVar11 = (**(code **)(*plVar13 + 0x30))();
        } while (lVar11 != 0);
        goto LAB_18000ef81;
      }
      break;
    case 0x32:
      lVar11 = plVar13[3];
      if (lVar11 != 0) {
        puVar14 = local_c8 + 2;
        bVar25 = puVar14 == (ulonglong *)0x0;
        lVar17 = 2;
        puVar20 = puVar14;
        pcVar15 = "*";
        do {
          if (lVar17 == 0) break;
          lVar17 = lVar17 + -1;
          bVar25 = (char)*puVar20 == *pcVar15;
          puVar20 = (ulonglong *)((longlong)puVar20 + 1);
          pcVar15 = pcVar15 + 1;
        } while (bVar25);
        if (!bVar25) {
          pcVar15 = (char *)(*(longlong *)(lVar11 + 0x38) + 0x10);
          lVar17 = (longlong)puVar14 - (longlong)pcVar15;
          do {
            cVar9 = *pcVar15;
            cVar1 = pcVar15[lVar17];
            if (cVar9 != cVar1) break;
            pcVar15 = pcVar15 + 1;
          } while (cVar1 != '\0');
          if (cVar9 != cVar1) goto LAB_18000ef81;
        }
        FUN_180003940(local_c0,lVar11,0);
        goto LAB_18000ef81;
      }
      break;
    case 0x33:
      puVar14 = local_c8 + 2;
      bVar25 = puVar14 == (ulonglong *)0x0;
      lVar11 = 2;
      puVar20 = puVar14;
      pcVar15 = "*";
      do {
        if (lVar11 == 0) break;
        lVar11 = lVar11 + -1;
        bVar25 = (char)*puVar20 == *pcVar15;
        puVar20 = (ulonglong *)((longlong)puVar20 + 1);
        pcVar15 = pcVar15 + 1;
      } while (bVar25);
      if (bVar25) {
        puVar14 = (ulonglong *)0x0;
      }
      for (lVar11 = plVar13[8]; lVar11 != 0; lVar11 = *(longlong *)(lVar11 + 0x40)) {
        if (*(int *)(lVar11 + 0x20) == 1) {
          puVar20 = local_c8 + 2;
          bVar25 = puVar20 == (ulonglong *)0x0;
          lVar17 = 2;
          puVar18 = puVar20;
          pcVar15 = "*";
          do {
            if (lVar17 == 0) break;
            lVar17 = lVar17 + -1;
            bVar25 = (char)*puVar18 == *pcVar15;
            puVar18 = (ulonglong *)((longlong)puVar18 + 1);
            pcVar15 = pcVar15 + 1;
          } while (bVar25);
          if (bVar25) {
LAB_18000ed7d:
            FUN_180003940(local_c0,lVar11,0);
          }
          else {
            pcVar15 = (char *)(*(longlong *)(lVar11 + 0x38) + 0x10);
            lVar17 = (longlong)puVar20 - (longlong)pcVar15;
            do {
              cVar9 = *pcVar15;
              cVar1 = pcVar15[lVar17];
              if (cVar9 != cVar1) break;
              pcVar15 = pcVar15 + 1;
            } while (cVar1 != '\0');
            if (cVar9 == cVar1) goto LAB_18000ed7d;
          }
          for (plVar13 = *(longlong **)(lVar11 + 0x28); plVar13 != (longlong *)0x0;
              plVar13 = (longlong *)plVar13[9]) {
            lVar17 = (**(code **)(*plVar13 + 0x30))();
            if (lVar17 != 0) {
              lVar17 = (**(code **)(*plVar13 + 0x30))();
              goto joined_r0x00018000edcb;
            }
          }
        }
LAB_18000eed8:
        puVar18 = local_80;
      }
      goto LAB_18000ef81;
    case 0x34:
      lVar11 = plVar13[8];
      if (lVar11 != 0) {
        do {
          if (*(int *)(lVar11 + 0x20) == 1) {
            puVar14 = local_c8 + 2;
            bVar25 = puVar14 == (ulonglong *)0x0;
            lVar17 = 2;
            puVar20 = puVar14;
            pcVar15 = "*";
            do {
              if (lVar17 == 0) break;
              lVar17 = lVar17 + -1;
              bVar25 = (char)*puVar20 == *pcVar15;
              puVar20 = (ulonglong *)((longlong)puVar20 + 1);
              pcVar15 = pcVar15 + 1;
            } while (bVar25);
            if (!bVar25) {
              pcVar15 = (char *)(*(longlong *)(lVar11 + 0x38) + 0x10);
              lVar17 = (longlong)puVar14 - (longlong)pcVar15;
              do {
                cVar9 = *pcVar15;
                cVar1 = pcVar15[lVar17];
                if (cVar9 != cVar1) break;
                pcVar15 = pcVar15 + 1;
              } while (cVar1 != '\0');
              if (cVar9 != cVar1) goto LAB_18000ea4f;
            }
            FUN_180003940(local_c0,lVar11,0);
          }
LAB_18000ea4f:
          lVar11 = *(longlong *)(lVar11 + 0x40);
        } while (lVar11 != 0);
        goto LAB_18000ef81;
      }
      break;
    case 0x35:
      lVar11 = (**(code **)(*plVar13 + 0x30))();
      if ((lVar11 != 0) && (plVar13 != *(longlong **)(param_1 + 200))) {
        lVar11 = (**(code **)(*plVar13 + 0x30))();
        if (lVar11 != 0) {
          puVar14 = local_c8 + 2;
          bVar25 = puVar14 == (ulonglong *)0x0;
          lVar11 = 2;
          puVar20 = puVar14;
          pcVar15 = "*";
          do {
            if (lVar11 == 0) break;
            lVar11 = lVar11 + -1;
            bVar25 = (char)*puVar20 == *pcVar15;
            puVar20 = (ulonglong *)((longlong)puVar20 + 1);
            pcVar15 = pcVar15 + 1;
          } while (bVar25);
          if (!bVar25) {
            pcVar15 = (char *)(plVar13[7] + 0x10);
            lVar11 = (longlong)puVar14 - (longlong)pcVar15;
            do {
              cVar9 = *pcVar15;
              cVar1 = pcVar15[lVar11];
              if (cVar9 != cVar1) break;
              pcVar15 = pcVar15 + 1;
            } while (cVar1 != '\0');
            if (cVar9 != cVar1) goto LAB_18000ef81;
          }
          FUN_180003940(local_c0,(longlong)plVar13,0);
          goto LAB_18000ef81;
        }
      }
      break;
    case 0x37:
      for (lVar11 = plVar13[5]; lVar11 != 0; lVar11 = *(longlong *)(lVar11 + 0x48)) {
        if (*(int *)(lVar11 + 0x20) == 2) {
          FUN_180003940(local_c0,lVar11,0);
        }
      }
      break;
    case 0x38:
      for (lVar11 = plVar13[5]; lVar11 != 0; lVar11 = *(longlong *)(lVar11 + 0x48)) {
        FUN_180003940(local_c0,lVar11,0);
      }
      break;
    case 0x39:
      for (lVar11 = plVar13[5]; lVar11 != 0; lVar11 = *(longlong *)(lVar11 + 0x48)) {
        if (*(int *)(lVar11 + 0x20) == 4) {
          FUN_180003940(local_c0,lVar11,0);
        }
      }
    }
    goto LAB_18000ef84;
  }
LAB_18000efbd:
  uVar3 = local_6c;
  if (local_78 == 0) {
    FUN_180012240((longlong *)(param_1 + 0x40),local_c0);
  }
  else {
    local_60[0] = 0;
    lVar11 = 0;
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    uVar23 = 0;
    if (local_c0[0] != 0) {
      if (local_c0[0] == 0) {
        _wassert(L"u_which < u_nb_node",
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
                 ,0x87);
      }
      do {
        uVar10 = (uint)uVar23;
        if (*(char *)(uVar23 + (longlong)local_b0) == '\0') {
          if ((local_c0[0] <= uVar10) &&
             (_wassert(L"u_which < u_nb_node",
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
                       ,0x76), local_c0[0] <= uVar10)) {
            _wassert(L"u_which < u_nb_node",
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
                     ,0x87);
          }
          if (*(char *)(uVar23 + (longlong)local_b0) != '\0') {
            _wassert(L"! o_is_attrib (u_which)",
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
                     ,0x77);
          }
          lVar17 = (**(code **)(**(longlong **)((longlong)local_b8 + lVar11) + 0x30))();
          if (lVar17 != 0) {
            *(undefined4 *)(param_1 + 0x5c) = uVar3;
            cVar9 = FUN_18000f250(param_1,lVar17,!bVar24);
            if (cVar9 != '\0') {
              FUN_180003940(local_60,lVar17,0);
            }
          }
        }
        uVar23 = (ulonglong)(uVar10 + 1);
        lVar11 = lVar11 + 8;
      } while (uVar10 + 1 < local_c0[0]);
    }
    pvVar8 = local_50;
    pvVar16 = local_58;
    uVar10 = local_60[0];
    FUN_180012240((longlong *)(param_1 + 0x40),local_60);
    if (uVar10 != 0) {
      if (pvVar16 != (void *)0x0) {
        operator_delete(pvVar16);
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
  }
LAB_18000f11b:
  *(undefined4 *)(param_1 + 0x5c) = local_68;
  if (local_c0[0] != 0) {
    if (local_b8 != (longlong *)0x0) {
      operator_delete(local_b8);
    }
    if ((local_c0[0] != 0) && (local_b0 != (void *)0x0)) {
      operator_delete(local_b0);
    }
  }
  local_c0[0] = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = (void *)0x0;
  if (local_a0[0] != 0) {
    if (local_98 != (void *)0x0) {
      operator_delete(local_98);
    }
    if ((local_a0[0] != 0) && (local_90 != (void *)0x0)) {
      operator_delete(local_90);
    }
  }
  local_a0[0] = 0;
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  if (local_c8 != &DAT_1800b7fc8) {
    operator_delete(local_c8);
  }
  if (puVar18 != &DAT_1800b7fc8) {
    operator_delete(puVar18);
  }
  return;
joined_r0x00018000edcb:
  if (lVar17 == 0) goto LAB_18000eed8;
  if (puVar14 == (ulonglong *)0x0) {
LAB_18000edfe:
    uVar10 = 0;
    if (local_c0[0] != 0) {
      plVar13 = local_b8;
      do {
        if (*plVar13 == lVar17) goto LAB_18000eea6;
        uVar10 = uVar10 + 1;
        plVar13 = plVar13 + 1;
      } while (uVar10 < local_c0[0]);
    }
    auVar5 = ZEXT816(8) * ZEXT416(local_c0[0] + 1);
    _Var12 = auVar5._0_8_;
    if (auVar5._8_8_ != 0) {
      _Var12 = 0xffffffffffffffff;
    }
    plVar13 = operator_new(_Var12);
    pvVar16 = operator_new((ulonglong)(local_c0[0] + 1));
    if (local_c0[0] != 0) {
      memcpy(plVar13,local_b8,(ulonglong)local_c0[0] << 3);
      operator_delete(local_b8);
      memcpy(pvVar16,local_b0,(ulonglong)local_c0[0]);
      operator_delete(local_b0);
    }
    plVar13[local_c0[0]] = lVar17;
    *(undefined1 *)((ulonglong)local_c0[0] + (longlong)pvVar16) = 0;
    local_c0[0] = local_c0[0] + 1;
    local_b8 = plVar13;
    local_b0 = pvVar16;
  }
  else {
    pcVar15 = (char *)(*(longlong *)(lVar17 + 0x38) + 0x10);
    lVar22 = (longlong)puVar14 - (longlong)pcVar15;
    do {
      cVar9 = *pcVar15;
      cVar1 = pcVar15[lVar22];
      if (cVar9 != cVar1) break;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 != '\0');
    if (cVar9 == cVar1) goto LAB_18000edfe;
  }
LAB_18000eea6:
  plVar13 = *(longlong **)(lVar17 + 0x48);
  while( true ) {
    if (plVar13 == (longlong *)0x0) goto LAB_18000eed8;
    lVar17 = (**(code **)(*plVar13 + 0x30))();
    if (lVar17 != 0) break;
    plVar13 = (longlong *)plVar13[9];
  }
  lVar17 = (**(code **)(*plVar13 + 0x30))();
  goto joined_r0x00018000edcb;
code_r0x00018000ebde:
  plVar13 = (longlong *)plVar13[9];
  goto joined_r0x00018000ebc6;
code_r0x00018000eaae:
  plVar13 = (longlong *)plVar13[9];
  goto joined_r0x00018000ea98;
LAB_18000e5f0:
  do {
    puVar14 = local_c8 + 2;
    bVar25 = puVar14 == (ulonglong *)0x0;
    lVar17 = 2;
    puVar20 = puVar14;
    pcVar15 = "*";
    do {
      if (lVar17 == 0) break;
      lVar17 = lVar17 + -1;
      bVar25 = (char)*puVar20 == *pcVar15;
      puVar20 = (ulonglong *)((longlong)puVar20 + 1);
      pcVar15 = pcVar15 + 1;
    } while (bVar25);
    if (bVar25) {
LAB_18000e63c:
      FUN_180003940(local_c0,lVar11,0);
    }
    else {
      pcVar15 = (char *)(*(longlong *)(lVar11 + 0x38) + 0x10);
      lVar17 = (longlong)puVar14 - (longlong)pcVar15;
      do {
        cVar9 = *pcVar15;
        cVar1 = pcVar15[lVar17];
        if (cVar9 != cVar1) break;
        pcVar15 = pcVar15 + 1;
      } while (cVar1 != '\0');
      if (cVar9 == cVar1) goto LAB_18000e63c;
    }
    plVar13 = *(longlong **)(lVar11 + 0x48);
    while( true ) {
      if (plVar13 == (longlong *)0x0) goto LAB_18000ef81;
      lVar11 = (**(code **)(*plVar13 + 0x30))();
      if (lVar11 != 0) break;
      plVar13 = (longlong *)plVar13[9];
    }
    lVar11 = (**(code **)(*plVar13 + 0x30))();
  } while (lVar11 != 0);
LAB_18000ef81:
  uVar19 = (uint)local_res20;
LAB_18000ef84:
  uVar19 = uVar19 + 1;
  local_res20 = (undefined8 *)CONCAT44(local_res20._4_4_,uVar19);
  local_88 = (undefined8 *)((longlong)local_88 + 1);
  if (local_70 <= uVar19) goto LAB_18000efbd;
  uVar10 = local_a8;
  goto LAB_18000e4e0;
}



// ===== sub_0F250  FUN_18000f250  size=184 =====

undefined1 FUN_18000f250(longlong param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  undefined4 local_res18 [4];
  
  *(char *)(param_1 + 0xb8) = param_3;
  *(longlong *)(param_1 + 0x70) = param_2;
  FUN_18000b9c0(param_1,8,'\0');
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  plVar1 = *(longlong **)(param_1 + 0x40);
  if (plVar1 == (longlong *)0x0) {
    local_res18[0] = 0x22;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1800b0ea0);
  }
  if ((int)plVar1[7] - 2U < 2) {
    uVar2 = FUN_180009dc0(param_2,param_3);
    uVar3 = FUN_18000a040((longlong)plVar1);
    uVar5 = uVar3 == uVar2;
  }
  else {
    uVar4 = FUN_18000a310(plVar1);
    uVar5 = (undefined1)uVar4;
  }
  FUN_180012640((undefined8 *)(param_1 + 0x40));
  return uVar5;
}



// ===== sub_0F310  FUN_18000f310  size=1090 =====

void FUN_18000f310(longlong param_1,longlong *param_2,uint param_3,longlong *param_4)

{
  int iVar1;
  char *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 local_res10 [2];
  
  pcVar2 = (char *)(*param_2 + 0x10);
  bVar7 = pcVar2 == (char *)0x0;
  lVar4 = 8;
  pcVar5 = pcVar2;
  pcVar6 = "ceiling";
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    FUN_18000f760(param_1,param_3,param_4);
    return;
  }
  lVar4 = 7;
  bVar7 = false;
  pcVar5 = pcVar2;
  pcVar6 = "concat";
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    FUN_18000f7f0(param_1,param_3,param_4);
    return;
  }
  lVar4 = 9;
  bVar7 = false;
  pcVar5 = pcVar2;
  pcVar6 = "contains";
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    FUN_18000fb30(param_1,param_3,param_4);
    return;
  }
  lVar4 = 6;
  bVar7 = false;
  pcVar5 = pcVar2;
  pcVar6 = "count";
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    if (param_3 == 0) {
      local_res10[0] = 0x11;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
    }
    if (*(int *)(*param_4 + 0x38) == 4) {
      iVar1 = *(int *)(*param_4 + 0x18);
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    lVar4 = 6;
    pcVar5 = pcVar2;
    pcVar6 = "false";
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      FUN_18000fd50(param_1,param_3);
      return;
    }
    lVar4 = 6;
    bVar7 = false;
    pcVar5 = pcVar2;
    pcVar6 = "floor";
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      FUN_18000fe10(param_1,param_3,param_4);
      return;
    }
    lVar4 = 5;
    bVar7 = false;
    pcVar5 = pcVar2;
    pcVar6 = "last";
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      if (param_3 != 0) {
        local_res10[0] = 0x14;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
      }
      if (*(longlong *)(param_1 + 0x70) == 0) {
        local_res10[0] = 0x15;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
      }
      iVar1 = FUN_180009f70(*(longlong *)(param_1 + 0x70));
    }
    else {
      lVar4 = 5;
      pcVar5 = pcVar2;
      pcVar6 = "name";
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        FUN_18000fea0(param_1,param_3,param_4);
        return;
      }
      lVar4 = 0x10;
      bVar7 = false;
      pcVar5 = pcVar2;
      pcVar6 = "normalize-space";
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        FUN_18000ffc0(param_1,param_3,param_4);
        return;
      }
      lVar4 = 4;
      bVar7 = false;
      pcVar5 = pcVar2;
      pcVar6 = "not";
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        if (param_3 != 1) {
          local_res10[0] = 0x18;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
        }
        uVar3 = FUN_18000a310((longlong *)*param_4);
        FUN_1800123d0((longlong *)(param_1 + 0x40),(char)uVar3 == '\0');
        return;
      }
      lVar4 = 9;
      bVar7 = false;
      pcVar5 = pcVar2;
      pcVar6 = "position";
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (!bVar7) {
        lVar4 = 0xc;
        pcVar5 = pcVar2;
        pcVar6 = "starts-with";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          FUN_180010210(param_1,param_3,param_4);
          return;
        }
        lVar4 = 0xe;
        bVar7 = false;
        pcVar5 = pcVar2;
        pcVar6 = "string-length";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          FUN_180010430(param_1,param_3,param_4);
          return;
        }
        lVar4 = 10;
        bVar7 = false;
        pcVar5 = pcVar2;
        pcVar6 = "substring";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          FUN_180010560(param_1,param_3,param_4);
          return;
        }
        lVar4 = 4;
        bVar7 = false;
        pcVar5 = pcVar2;
        pcVar6 = "sum";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          FUN_1800107d0(param_1,param_3,param_4);
          return;
        }
        lVar4 = 5;
        bVar7 = false;
        pcVar5 = pcVar2;
        pcVar6 = "text";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          FUN_1800109b0(param_1,param_3);
          return;
        }
        lVar4 = 10;
        bVar7 = false;
        pcVar5 = pcVar2;
        pcVar6 = "translate";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          FUN_180010b90(param_1,param_3,param_4);
          return;
        }
        lVar4 = 5;
        bVar7 = false;
        pcVar5 = "true";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = *pcVar2 == *pcVar5;
          pcVar2 = pcVar2 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar7);
        if (!bVar7) {
          local_res10[0] = 0xd;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
        }
        FUN_180010eb0(param_1,param_3);
        return;
      }
      if (param_3 != 0) {
        local_res10[0] = 0x19;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
      }
      if (*(longlong *)(param_1 + 0x70) == 0) {
        local_res10[0] = 0x1a;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
      }
      iVar1 = FUN_180009dc0(*(longlong *)(param_1 + 0x70),*(char *)(param_1 + 0xb8));
    }
  }
  FUN_180012120((longlong *)(param_1 + 0x40),iVar1);
  return;
}



// ===== sub_0F760  FUN_18000f760  size=133 =====

void FUN_18000f760(longlong param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  double dVar4;
  undefined4 local_res10 [6];
  
  if (param_2 != 1) {
    local_res10[0] = 0xe;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  plVar2 = (longlong *)*param_3;
  iVar1 = (int)plVar2[7];
  if ((iVar1 == 0) || (iVar1 == 2)) {
    uVar3 = FUN_18000a040((longlong)plVar2);
    FUN_180012120((longlong *)(param_1 + 0x40),uVar3);
    return;
  }
  if (iVar1 == 3) {
    dVar4 = FUN_18000a0c0(plVar2);
    dVar4 = ceil(dVar4);
    FUN_180012120((longlong *)(param_1 + 0x40),(int)dVar4);
    return;
  }
  FUN_180012120((longlong *)(param_1 + 0x40),0);
  return;
}



// ===== sub_0F7F0  FUN_18000f7f0  size=819 =====

void FUN_18000f7f0(longlong param_1,uint param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  longlong *plVar7;
  __uint64 _Var8;
  ulonglong uVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  undefined4 local_res10 [2];
  ulonglong *local_res20;
  ulonglong *local_68;
  ulonglong *local_60;
  undefined8 *local_58;
  undefined8 local_50;
  ulonglong **local_48;
  
  local_50 = 0xfffffffffffffffe;
  puVar10 = &DAT_1800b7fc8;
  local_60 = &DAT_1800b7fc8;
  if (param_2 == 0) {
    local_res10[0] = 0xf;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  plVar7 = FUN_18000a150((longlong *)*param_3,(longlong *)&local_res20);
  uVar12 = *(ulonglong *)*plVar7;
  puVar11 = (ulonglong *)*plVar7 + 2;
  if ((DAT_1800b7fd0 < uVar12) || (uVar12 * 3 + 0x18 < DAT_1800b7fd0)) {
    local_58 = &DAT_1800b7fc8;
    if (uVar12 == 0) {
      puVar10 = &DAT_1800b7fc8;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar12 + 0x1b >> 2;
      _Var8 = SUB168(ZEXT816(4) * auVar2,0);
      if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
        _Var8 = 0xffffffffffffffff;
      }
      puVar10 = operator_new(_Var8);
      *puVar10 = uVar12;
      *(undefined1 *)((longlong)puVar10 + uVar12 + 0x10) = 0;
      puVar10[1] = uVar12;
    }
    memcpy(puVar10 + 2,puVar11,uVar12);
    local_60 = puVar10;
  }
  else {
    memmove(&DAT_1800b7fd8,puVar11,uVar12);
    DAT_1800b7fc8 = uVar12;
    (&DAT_1800b7fd8)[uVar12] = 0;
  }
  if (local_res20 != &DAT_1800b7fc8) {
    operator_delete(local_res20);
  }
  if (1 < param_2) {
    uVar12 = (ulonglong)(param_2 - 1);
    puVar11 = puVar10;
    do {
      param_3 = param_3 + 1;
      plVar7 = FUN_18000a150((longlong *)*param_3,(longlong *)&local_58);
      local_68 = (ulonglong *)(*plVar7 + 0x10);
      uVar9 = 0xffffffffffffffff;
      puVar10 = local_68;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        uVar6 = *puVar10;
        puVar10 = (ulonglong *)((longlong)puVar10 + 1);
      } while ((char)uVar6 != '\0');
      local_res20 = (ulonglong *)(~uVar9 - 1);
      uVar9 = *puVar11 + (longlong)local_res20;
      puVar10 = puVar11;
      if ((puVar11[1] < uVar9) && (uVar6 = puVar11[1] + uVar9, puVar11[1] < uVar6)) {
        local_48 = (ulonglong **)&DAT_1800b7fc8;
        uVar1 = *puVar11;
        if (uVar6 == 0) {
          puVar10 = &DAT_1800b7fc8;
        }
        else {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar6 + 0x1b >> 2;
          _Var8 = SUB168(ZEXT816(4) * auVar3,0);
          if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
            _Var8 = 0xffffffffffffffff;
          }
          puVar10 = operator_new(_Var8);
          *puVar10 = uVar1;
          *(undefined1 *)(uVar1 + 0x10 + (longlong)puVar10) = 0;
          puVar10[1] = uVar6;
        }
        memcpy(puVar10 + 2,puVar11 + 2,*puVar11);
        local_60 = puVar10;
        if (puVar11 != &DAT_1800b7fc8) {
          operator_delete(puVar11);
        }
      }
      memmove((void *)(*puVar10 + 0x10 + (longlong)puVar10),local_68,(size_t)local_res20);
      *puVar10 = uVar9;
      *(undefined1 *)(uVar9 + 0x10 + (longlong)puVar10) = 0;
      if (local_58 != &DAT_1800b7fc8) {
        operator_delete(local_58);
      }
      uVar12 = uVar12 - 1;
      puVar11 = puVar10;
    } while (uVar12 != 0);
  }
  local_res20 = (ulonglong *)0x0;
  uVar12 = *puVar10;
  if (uVar12 == 0) {
    local_res20 = &DAT_1800b7fc8;
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar12 + 0x1b >> 2;
    _Var8 = SUB168(ZEXT816(4) * auVar4,0);
    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    local_res20 = operator_new(_Var8);
    *local_res20 = uVar12;
    *(undefined1 *)(uVar12 + 0x10 + (longlong)local_res20) = 0;
    local_res20[1] = uVar12;
  }
  memcpy(local_res20 + 2,puVar10 + 2,*local_res20);
  local_48 = &local_res20;
  local_68 = (ulonglong *)0x0;
  uVar12 = *local_res20;
  if (uVar12 == 0) {
    local_68 = &DAT_1800b7fc8;
  }
  else {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar12 + 0x1b >> 2;
    _Var8 = SUB168(ZEXT816(4) * auVar5,0);
    if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
      _Var8 = 0xffffffffffffffff;
    }
    local_68 = operator_new(_Var8);
    *local_68 = uVar12;
    *(undefined1 *)(uVar12 + 0x10 + (longlong)local_68) = 0;
    local_68[1] = uVar12;
  }
  memcpy(local_68 + 2,local_res20 + 2,*local_68);
  FUN_180012450((longlong *)(param_1 + 0x40),(longlong *)&local_68);
  if (local_res20 != &DAT_1800b7fc8) {
    operator_delete(local_res20);
  }
  if (puVar10 != &DAT_1800b7fc8) {
    operator_delete(puVar10);
  }
  return;
}



// ===== sub_0FB30  FUN_18000fb30  size=528 =====

void FUN_18000fb30(longlong param_1,int param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  longlong *plVar5;
  __uint64 _Var6;
  char *pcVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined4 local_res10 [4];
  ulonglong *local_res20;
  undefined8 *local_58;
  ulonglong *local_50;
  undefined8 local_48;
  undefined8 *local_40;
  
  local_48 = 0xfffffffffffffffe;
  puVar9 = &DAT_1800b7fc8;
  local_res20 = &DAT_1800b7fc8;
  puVar8 = &DAT_1800b7fc8;
  local_50 = &DAT_1800b7fc8;
  if (param_2 != 2) {
    local_res10[0] = 0x10;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  plVar5 = FUN_18000a150((longlong *)*param_3,(longlong *)&local_58);
  uVar2 = *(ulonglong *)*plVar5;
  puVar1 = (ulonglong *)*plVar5 + 2;
  if ((DAT_1800b7fd0 < uVar2) || (uVar2 * 3 + 0x18 < DAT_1800b7fd0)) {
    local_40 = &DAT_1800b7fc8;
    if (uVar2 == 0) {
      puVar9 = &DAT_1800b7fc8;
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar2 + 0x1b >> 2;
      _Var6 = SUB168(ZEXT816(4) * auVar3,0);
      if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      puVar9 = operator_new(_Var6);
      *puVar9 = uVar2;
      *(undefined1 *)((longlong)puVar9 + uVar2 + 0x10) = 0;
      puVar9[1] = uVar2;
    }
    memcpy(puVar9 + 2,puVar1,uVar2);
    local_res20 = puVar9;
  }
  else {
    memmove(&DAT_1800b7fd8,puVar1,uVar2);
    DAT_1800b7fc8 = uVar2;
    (&DAT_1800b7fd8)[uVar2] = 0;
  }
  if (local_58 != &DAT_1800b7fc8) {
    operator_delete(local_58);
  }
  plVar5 = FUN_18000a150((longlong *)param_3[1],(longlong *)&local_58);
  uVar2 = *(ulonglong *)*plVar5;
  puVar1 = (ulonglong *)*plVar5 + 2;
  if ((DAT_1800b7fd0 < uVar2) || (uVar2 * 3 + 0x18 < DAT_1800b7fd0)) {
    local_40 = &DAT_1800b7fc8;
    if (uVar2 == 0) {
      puVar8 = &DAT_1800b7fc8;
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar2 + 0x1b >> 2;
      _Var6 = SUB168(ZEXT816(4) * auVar4,0);
      if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      puVar8 = operator_new(_Var6);
      *puVar8 = uVar2;
      *(undefined1 *)((longlong)puVar8 + uVar2 + 0x10) = 0;
      puVar8[1] = uVar2;
    }
    memcpy(puVar8 + 2,puVar1,uVar2);
    local_50 = puVar8;
  }
  else {
    memmove(&DAT_1800b7fd8,puVar1,uVar2);
    DAT_1800b7fc8 = uVar2;
    (&DAT_1800b7fd8)[uVar2] = 0;
  }
  if (local_58 != &DAT_1800b7fc8) {
    operator_delete(local_58);
  }
  pcVar7 = strstr((char *)(puVar9 + 2),(char *)(puVar8 + 2));
  FUN_1800123d0((longlong *)(param_1 + 0x40),pcVar7 != (char *)0x0);
  if (puVar8 != &DAT_1800b7fc8) {
    operator_delete(puVar8);
  }
  if (puVar9 != &DAT_1800b7fc8) {
    operator_delete(puVar9);
  }
  return;
}



// ===== sub_0FD50  FUN_18000fd50  size=183 =====

void FUN_18000fd50(longlong param_1,int param_2)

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
    local_res10[0] = 0x12;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  local_20 = *(undefined8 *)(param_1 + 0x50);
  local_50 = &DAT_1800b7fc8;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_18 = 0;
  local_48 = 0;
  FUN_180012040((longlong *)(param_1 + 0x40),(longlong *)&local_50);
  return;
}



// ===== sub_0FE10  FUN_18000fe10  size=133 =====

void FUN_18000fe10(longlong param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  double dVar4;
  undefined4 local_res10 [6];
  
  if (param_2 != 1) {
    local_res10[0] = 0x13;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  plVar2 = (longlong *)*param_3;
  iVar1 = (int)plVar2[7];
  if ((iVar1 == 0) || (iVar1 == 2)) {
    uVar3 = FUN_18000a040((longlong)plVar2);
    FUN_180012120((longlong *)(param_1 + 0x40),uVar3);
    return;
  }
  if (iVar1 == 3) {
    dVar4 = FUN_18000a0c0(plVar2);
    dVar4 = floor(dVar4);
    FUN_180012120((longlong *)(param_1 + 0x40),(int)dVar4);
    return;
  }
  FUN_180012120((longlong *)(param_1 + 0x40),0);
  return;
}



// ===== sub_0FEA0  FUN_18000fea0  size=279 =====

void FUN_18000fea0(longlong param_1,int param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined4 local_res10 [2];
  longlong *local_res20;
  size_t *local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  local_res20 = &DAT_1800b7fc8;
  if (param_2 == 0) {
    lVar3 = *(longlong *)(param_1 + 0x70);
LAB_18000ff35:
    lVar3 = *(longlong *)(lVar3 + 0x38);
  }
  else {
    if (param_2 != 1) {
      local_res10[0] = 0x16;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
    }
    FUN_180003ea0((longlong *)&local_res20,&DAT_18009133b,0);
    lVar3 = *param_3;
    if ((*(int *)(lVar3 + 0x38) != 4) || (*(int *)(lVar3 + 0x18) == 0)) goto LAB_18000ff59;
    if (**(char **)(lVar3 + 0x28) == '\0') {
      lVar3 = FUN_1800034a0((uint *)(lVar3 + 0x18),0);
      goto LAB_18000ff35;
    }
    lVar3 = FUN_180003530((uint *)(lVar3 + 0x18),0);
    lVar3 = *(longlong *)(lVar3 + 0x20);
  }
  uVar4 = 0xffffffffffffffff;
  pcVar5 = (char *)(lVar3 + 0x10);
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0((longlong *)&local_res20,(char *)(lVar3 + 0x10),~uVar4 - 1);
LAB_18000ff59:
  plVar2 = local_res20;
  local_18 = (size_t *)0x0;
  FUN_180002c10((longlong *)&local_18,*local_res20,*local_res20);
  memcpy(local_18 + 2,plVar2 + 2,*local_18);
  FUN_18000aac0(param_1,(longlong *)&local_18);
  if (plVar2 != &DAT_1800b7fc8) {
    operator_delete(plVar2);
  }
  return;
}



// ===== sub_0FFC0  FUN_18000ffc0  size=578 =====

void FUN_18000ffc0(longlong param_1,int param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  longlong *plVar5;
  __uint64 _Var6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  undefined4 local_res10 [2];
  size_t *local_res20;
  
  puVar8 = &DAT_1800b7fc8;
  puVar7 = &DAT_1800b7fc8;
  if (param_2 != 1) {
    local_res10[0] = 0x17;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  plVar5 = FUN_18000a150((longlong *)*param_3,(longlong *)&local_res20);
  uVar2 = *(ulonglong *)*plVar5;
  puVar1 = (ulonglong *)*plVar5 + 2;
  if ((DAT_1800b7fd0 < uVar2) || (uVar2 * 3 + 0x18 < DAT_1800b7fd0)) {
    if (uVar2 == 0) {
      puVar8 = &DAT_1800b7fc8;
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar2 + 0x1b >> 2;
      _Var6 = SUB168(ZEXT816(4) * auVar3,0);
      if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      puVar8 = operator_new(_Var6);
      *puVar8 = uVar2;
      *(undefined1 *)((longlong)puVar8 + uVar2 + 0x10) = 0;
      puVar8[1] = uVar2;
    }
    memcpy(puVar8 + 2,puVar1,uVar2);
  }
  else {
    memmove(&DAT_1800b7fd8,puVar1,uVar2);
    DAT_1800b7fc8 = uVar2;
    (&DAT_1800b7fd8)[uVar2] = 0;
  }
  if (local_res20 != &DAT_1800b7fc8) {
    operator_delete(local_res20);
  }
  plVar5 = FUN_1800032b0((longlong *)&local_res20,(char *)(puVar8 + 2));
  uVar2 = *(ulonglong *)*plVar5;
  puVar1 = (ulonglong *)*plVar5 + 2;
  if ((DAT_1800b7fd0 < uVar2) || (uVar2 * 3 + 0x18 < DAT_1800b7fd0)) {
    if (uVar2 == 0) {
      puVar7 = &DAT_1800b7fc8;
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar2 + 0x1b >> 2;
      _Var6 = SUB168(ZEXT816(4) * auVar4,0);
      if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      puVar7 = operator_new(_Var6);
      *puVar7 = uVar2;
      *(undefined1 *)((longlong)puVar7 + uVar2 + 0x10) = 0;
      puVar7[1] = uVar2;
    }
    memcpy(puVar7 + 2,puVar1,uVar2);
  }
  else {
    memmove(&DAT_1800b7fd8,puVar1,uVar2);
    DAT_1800b7fc8 = uVar2;
    (&DAT_1800b7fd8)[uVar2] = 0;
  }
  if (local_res20 != &DAT_1800b7fc8) {
    operator_delete(local_res20);
  }
  local_res20 = (size_t *)0x0;
  FUN_180002c10((longlong *)&local_res20,*puVar7,*puVar7);
  memcpy(local_res20 + 2,puVar7 + 2,*local_res20);
  FUN_18000aac0(param_1,(longlong *)&local_res20);
  if (puVar7 != &DAT_1800b7fc8) {
    operator_delete(puVar7);
  }
  if (puVar8 != &DAT_1800b7fc8) {
    operator_delete(puVar8);
  }
  return;
}



// ===== sub_10210  FUN_180010210  size=530 =====

void FUN_180010210(longlong param_1,int param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  longlong *plVar6;
  __uint64 _Var7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  undefined4 local_res10 [4];
  ulonglong *local_res20;
  undefined8 *local_58;
  ulonglong *local_50;
  undefined8 local_48;
  undefined8 *local_40;
  
  local_48 = 0xfffffffffffffffe;
  puVar9 = &DAT_1800b7fc8;
  local_res20 = &DAT_1800b7fc8;
  puVar8 = &DAT_1800b7fc8;
  local_50 = &DAT_1800b7fc8;
  if (param_2 != 2) {
    local_res10[0] = 0x1b;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  plVar6 = FUN_18000a150((longlong *)*param_3,(longlong *)&local_58);
  uVar2 = *(ulonglong *)*plVar6;
  puVar1 = (ulonglong *)*plVar6 + 2;
  if ((DAT_1800b7fd0 < uVar2) || (uVar2 * 3 + 0x18 < DAT_1800b7fd0)) {
    local_40 = &DAT_1800b7fc8;
    if (uVar2 == 0) {
      puVar9 = &DAT_1800b7fc8;
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar2 + 0x1b >> 2;
      _Var7 = SUB168(ZEXT816(4) * auVar3,0);
      if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      puVar9 = operator_new(_Var7);
      *puVar9 = uVar2;
      *(undefined1 *)((longlong)puVar9 + uVar2 + 0x10) = 0;
      puVar9[1] = uVar2;
    }
    memcpy(puVar9 + 2,puVar1,uVar2);
    local_res20 = puVar9;
  }
  else {
    memmove(&DAT_1800b7fd8,puVar1,uVar2);
    DAT_1800b7fc8 = uVar2;
    (&DAT_1800b7fd8)[uVar2] = 0;
  }
  if (local_58 != &DAT_1800b7fc8) {
    operator_delete(local_58);
  }
  plVar6 = FUN_18000a150((longlong *)param_3[1],(longlong *)&local_58);
  uVar2 = *(ulonglong *)*plVar6;
  puVar1 = (ulonglong *)*plVar6 + 2;
  if ((DAT_1800b7fd0 < uVar2) || (uVar2 * 3 + 0x18 < DAT_1800b7fd0)) {
    local_40 = &DAT_1800b7fc8;
    if (uVar2 == 0) {
      puVar8 = &DAT_1800b7fc8;
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar2 + 0x1b >> 2;
      _Var7 = SUB168(ZEXT816(4) * auVar4,0);
      if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      puVar8 = operator_new(_Var7);
      *puVar8 = uVar2;
      *(undefined1 *)((longlong)puVar8 + uVar2 + 0x10) = 0;
      puVar8[1] = uVar2;
    }
    memcpy(puVar8 + 2,puVar1,uVar2);
    local_50 = puVar8;
  }
  else {
    memmove(&DAT_1800b7fd8,puVar1,uVar2);
    DAT_1800b7fc8 = uVar2;
    (&DAT_1800b7fd8)[uVar2] = 0;
  }
  if (local_58 != &DAT_1800b7fc8) {
    operator_delete(local_58);
  }
  iVar5 = strncmp((char *)(puVar9 + 2),(char *)(puVar8 + 2),*puVar8);
  FUN_1800123d0((longlong *)(param_1 + 0x40),iVar5 == 0);
  if (puVar8 != &DAT_1800b7fc8) {
    operator_delete(puVar8);
  }
  if (puVar9 != &DAT_1800b7fc8) {
    operator_delete(puVar9);
  }
  return;
}



// ===== sub_10430  FUN_180010430  size=303 =====

void FUN_180010430(longlong param_1,int param_2,undefined8 *param_3)

{
  ulonglong *_Src;
  ulonglong _Size;
  undefined1 auVar1 [16];
  longlong *plVar2;
  __uint64 _Var3;
  ulonglong *puVar4;
  undefined4 local_res10 [2];
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 *local_28;
  
  local_30 = 0xfffffffffffffffe;
  puVar4 = &DAT_1800b7fc8;
  if (param_2 != 1) {
    local_res10[0] = 0x1c;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  plVar2 = FUN_18000a150((longlong *)*param_3,(longlong *)&local_38);
  _Size = *(ulonglong *)*plVar2;
  _Src = (ulonglong *)*plVar2 + 2;
  if ((DAT_1800b7fd0 < _Size) || (_Size * 3 + 0x18 < DAT_1800b7fd0)) {
    local_28 = &DAT_1800b7fc8;
    if (_Size == 0) {
      puVar4 = &DAT_1800b7fc8;
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = _Size + 0x1b >> 2;
      _Var3 = SUB168(ZEXT816(4) * auVar1,0);
      if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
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
  if (local_38 != &DAT_1800b7fc8) {
    operator_delete(local_38);
  }
  FUN_180012120((longlong *)(param_1 + 0x40),(int)*puVar4);
  if (puVar4 != &DAT_1800b7fc8) {
    operator_delete(puVar4);
  }
  return;
}



// ===== sub_10560  FUN_180010560  size=614 =====

void FUN_180010560(longlong param_1,int param_2,undefined8 *param_3)

{
  ulonglong *_Src;
  char cVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  __uint64 _Var6;
  char *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  char *pcVar10;
  ulonglong *puVar11;
  undefined4 local_res10 [4];
  longlong *local_res20;
  size_t *local_58;
  ulonglong *local_50;
  undefined8 local_48;
  undefined8 *local_40;
  
  local_48 = 0xfffffffffffffffe;
  puVar11 = &DAT_1800b7fc8;
  local_50 = &DAT_1800b7fc8;
  local_res20 = (longlong *)&DAT_1800b7fc8;
  if ((param_2 != 2) && (param_2 != 3)) {
    local_res10[0] = 0x1d;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  plVar5 = FUN_18000a150((longlong *)*param_3,(longlong *)&local_58);
  uVar9 = *(ulonglong *)*plVar5;
  _Src = (ulonglong *)*plVar5 + 2;
  if ((DAT_1800b7fd0 < uVar9) || (uVar9 * 3 + 0x18 < DAT_1800b7fd0)) {
    local_40 = &DAT_1800b7fc8;
    if (uVar9 == 0) {
      puVar11 = &DAT_1800b7fc8;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar9 + 0x1b >> 2;
      _Var6 = SUB168(ZEXT816(4) * auVar2,0);
      if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      puVar11 = operator_new(_Var6);
      *puVar11 = uVar9;
      *(undefined1 *)((longlong)puVar11 + uVar9 + 0x10) = 0;
      puVar11[1] = uVar9;
    }
    memcpy(puVar11 + 2,_Src,uVar9);
    local_50 = puVar11;
  }
  else {
    memmove(&DAT_1800b7fd8,_Src,uVar9);
    DAT_1800b7fc8 = uVar9;
    (&DAT_1800b7fd8)[uVar9] = 0;
  }
  if (local_58 != &DAT_1800b7fc8) {
    operator_delete(local_58);
  }
  uVar3 = FUN_18000a040(param_3[1]);
  if (param_2 == 3) {
    uVar4 = FUN_18000a040(param_3[2]);
  }
  else {
    uVar4 = 0;
  }
  if ((int)uVar3 < 1) {
    uVar9 = 0;
    pcVar10 = "";
  }
  else if ((int)(uVar3 - 1) < (int)*puVar11) {
    pcVar10 = (char *)((longlong)(int)(uVar3 - 1) + 0x10 + (longlong)puVar11);
    if (param_2 != 2) {
      lVar8 = -1;
      pcVar7 = pcVar10;
      do {
        if (lVar8 == 0) break;
        lVar8 = lVar8 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if ((int)uVar4 < (int)(~(uint)lVar8 - 1)) {
        pcVar7 = operator_new((longlong)(int)(uVar4 + 1));
        strncpy(pcVar7,pcVar10,(longlong)(int)uVar4);
        pcVar7[(int)uVar4] = '\0';
        uVar9 = 0xffffffffffffffff;
        pcVar10 = pcVar7;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_180003ea0((longlong *)&local_res20,pcVar7,~uVar9 - 1);
        operator_delete(pcVar7);
        goto LAB_18001074e;
      }
    }
    uVar9 = 0xffffffffffffffff;
    pcVar7 = pcVar10;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
  }
  else {
    uVar9 = 0;
    pcVar10 = "";
  }
  FUN_180003ea0((longlong *)&local_res20,pcVar10,uVar9);
LAB_18001074e:
  plVar5 = local_res20;
  local_58 = (size_t *)0x0;
  FUN_180002c10((longlong *)&local_58,*local_res20,*local_res20);
  memcpy(local_58 + 2,plVar5 + 2,*local_58);
  FUN_18000aac0(param_1,(longlong *)&local_58);
  if ((ulonglong *)plVar5 != &DAT_1800b7fc8) {
    operator_delete(plVar5);
  }
  if (puVar11 != &DAT_1800b7fc8) {
    operator_delete(puVar11);
  }
  return;
}


