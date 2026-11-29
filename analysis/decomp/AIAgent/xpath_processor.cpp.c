// #### module: xpath_processor.cpp   (194 functions) ####

// ===== sub_0B9C0  FUN_18000b9c0  size=8417 =====

/* WARNING: Removing unreachable block (ram,0x00018000d45e) */

void FUN_18000b9c0(longlong param_1,uint param_2,char param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  size_t sVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  __uint64 _Var13;
  longlong *plVar14;
  uint *puVar15;
  char *pcVar16;
  longlong *plVar17;
  size_t *psVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  size_t **ppsVar22;
  longlong lVar23;
  size_t *psVar24;
  size_t *psVar25;
  double dVar26;
  longlong *local_res8;
  uint local_res10 [2];
  char local_res18;
  size_t *local_res20;
  longlong *local_138;
  longlong *local_130;
  size_t *local_108;
  size_t *local_100;
  longlong *local_f8;
  size_t *local_f0;
  longlong *local_e8;
  size_t *local_e0;
  size_t *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  size_t *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90 [2];
  void *local_88;
  void *local_80;
  uint local_78 [2];
  void *local_70;
  void *local_68;
  undefined8 *local_60;
  uint local_58 [2];
  void *local_50;
  void *local_48;
  uint local_40 [2];
  void *local_38;
  void *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  psVar25 = (size_t *)&DAT_1800b7fc8;
  local_f8 = (longlong *)&DAT_1800b7fc8;
  psVar24 = (size_t *)&DAT_1800b7fc8;
  local_108 = (size_t *)&DAT_1800b7fc8;
  iVar12 = *(int *)(param_1 + 0x5c);
  local_res20 = (size_t *)CONCAT44(local_res20._4_4_,iVar12);
  local_res10[0] = param_2;
  local_res18 = param_3;
  if ((iVar12 < 0) || (*(int *)(param_1 + 0x58) <= iVar12)) {
    _wassert(L"i_entry >= 0 && i_entry < i_size",
             L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\action_store.cpp",0x55);
    iVar12 = (uint)local_res20;
  }
  local_res20 = (size_t *)(longlong)iVar12;
  if (*(longlong *)(*(longlong *)(param_1 + 0x68) + (longlong)local_res20 * 8) == 0) {
    _wassert(L"aipp_list [i_entry]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\action_store.cpp",0x56
            );
  }
  puVar15 = *(uint **)(*(longlong *)(param_1 + 0x68) + (longlong)local_res20 * 8);
  uVar19 = *puVar15;
  local_res20 = (size_t *)CONCAT44(local_res20._4_4_,puVar15[1]);
  uVar1 = puVar15[2];
  local_100 = (size_t *)**(undefined8 **)(puVar15 + 4);
  local_f0 = *(undefined8 **)(puVar15 + 4) + 2;
  if ((DAT_1800b7fd0 < local_100) || ((size_t *)((longlong)local_100 * 3 + 0x18) < DAT_1800b7fd0)) {
    psVar25 = (size_t *)&DAT_1800b7fc8;
    local_60 = &DAT_1800b7fc8;
    if (local_100 != (size_t *)0x0) {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = (longlong)local_100 + 0x1bU >> 2;
      _Var13 = SUB168(ZEXT816(4) * auVar4,0);
      if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
        _Var13 = 0xffffffffffffffff;
      }
      psVar25 = operator_new(_Var13);
      *psVar25 = (size_t)local_100;
      *(undefined1 *)((longlong)(psVar25 + 2) + (longlong)local_100) = 0;
      psVar25[1] = (size_t)local_100;
    }
    memcpy(psVar25 + 2,local_f0,(size_t)local_100);
  }
  else {
    memmove(&DAT_1800b7fd8,local_f0,(size_t)local_100);
    DAT_1800b7fc8 = local_100;
    *(undefined1 *)(local_100 + 0x30016ffb) = 0;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  if (uVar19 != local_res10[0]) {
    local_c8 = 2;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_c8,(ThrowInfo *)&DAT_1800b0ea0);
  }
  switch(uVar19) {
  case 1:
    if ((uint)local_res20 != 0x1b) {
      if ((uint)local_res20 == 0x1c) {
        FUN_18000b9c0(param_1,2,local_res18);
      }
      break;
    }
    goto LAB_18000d078;
  case 2:
    if ((uint)local_res20 == 0) {
      FUN_18000dd70(param_1,uVar1,'\x01','\0');
    }
    else if (((uint)local_res20 != 1) && ((uint)local_res20 == 2)) {
      FUN_18000dd70(param_1,uVar1,'\x01','\x01');
    }
    break;
  case 3:
    if ((uint)local_res20 != 3) {
      if ((uint)local_res20 == 5) {
        local_res10[0] = 0xfffffffe;
        FUN_18000e080(param_1,(int *)local_res10,local_res18);
      }
      break;
    }
    goto LAB_18000d078;
  default:
    local_c0 = 0xc;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_c0,(ThrowInfo *)&DAT_1800b0ea0);
  case 5:
    if ((uint)local_res20 == 0x12) {
      if (local_res18 == '\0') {
        FUN_180012120((longlong *)(param_1 + 0x40),1);
      }
    }
    else if ((uint)local_res20 == 0x13) {
      FUN_18000b9c0(param_1,6,local_res18);
    }
    else if (((uint)local_res20 == 0x14) && (local_res18 == '\0')) {
      FUN_180012120((longlong *)(param_1 + 0x40),0);
    }
    break;
  case 6:
    if (local_res18 == '\0') {
      FUN_180012120((longlong *)(param_1 + 0x40),uVar1);
    }
    break;
  case 7:
    if ((uint)local_res20 != 0x1d) {
      if ((uint)local_res20 == 0x20) {
        FUN_18000b9c0(param_1,0x25,local_res18);
      }
      break;
    }
    if (local_res18 != '\0') break;
    FUN_18000ab50(param_1);
    FUN_180012120((longlong *)(param_1 + 0x40),uVar1);
    FUN_180003ea0((longlong *)&local_f8,&DAT_18009133c,1);
    plVar17 = local_f8;
    local_f0 = (size_t *)0x0;
    FUN_180002c10((longlong *)&local_f0,*local_f8,*local_f8);
    memcpy(local_f0 + 2,plVar17 + 2,*local_f0);
    ppsVar22 = &local_f0;
    goto LAB_18000dbb7;
  case 8:
    FUN_18000b9c0(param_1,9,local_res18);
    break;
  case 9:
  case 0x11:
switchD_18000bbb8_caseD_9:
    FUN_18000b9c0(param_1,0xe,local_res18);
    break;
  case 0xe:
    FUN_18000b9c0(param_1,0x15,local_res18);
    break;
  case 0xf:
    if ((uint)local_res20 == 8) {
      FUN_18000b9c0(param_1,0x24,local_res18);
      break;
    }
    if ((uint)local_res20 == 9) goto switchD_18000bbb8_caseD_9;
    if ((uint)local_res20 != 10) {
      if ((uint)local_res20 == 0xb) {
        if (local_res18 == '\0') {
          pcVar16 = strchr((char *)(psVar25 + 2),0x2e);
          if (pcVar16 == (char *)0x0) {
            iVar12 = atoi((char *)(psVar25 + 2));
            FUN_180012120((longlong *)(param_1 + 0x40),iVar12);
          }
          else {
            dVar26 = atof((char *)(psVar25 + 2));
            FUN_1800121b0((longlong *)(param_1 + 0x40),dVar26);
          }
        }
      }
      else if ((uint)local_res20 == 0xc) {
        FUN_18000b9c0(param_1,0x10,local_res18);
      }
      break;
    }
    if (local_res18 != '\0') break;
    local_e0 = (size_t *)0x0;
    FUN_180002c10((longlong *)&local_e0,*psVar25,*psVar25);
    memcpy(local_e0 + 2,psVar25 + 2,*local_e0);
    ppsVar22 = &local_e0;
    goto LAB_18000dbb7;
  case 0x10:
    local_138 = (longlong *)0x0;
    local_res10[0] = (uint)local_res10[0]._1_3_ << 8;
    if ((uint)local_res20 != 0) {
      if (local_res18 == '\0') {
        auVar7._8_8_ = 0;
        auVar7._0_8_ = (size_t *)CONCAT44(0,uVar1);
        _Var13 = SUB168(ZEXT816(8) * auVar7,0);
        if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
          _Var13 = 0xffffffffffffffff;
        }
        local_res20 = (size_t *)CONCAT44(0,uVar1);
        local_138 = operator_new(_Var13);
        memset(local_138,0,(longlong)local_res20 << 3);
      }
      uVar19 = 0;
      while( true ) {
        local_res20 = (size_t *)CONCAT44(local_res20._4_4_,uVar19);
        if (uVar1 <= uVar19) break;
        FUN_18000b9c0(param_1,0x11,local_res18);
        if (local_res18 == '\0') {
          if (*(int *)(param_1 + 0x48) == 0) {
            local_94 = 10;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&local_94,(ThrowInfo *)&DAT_1800b0ea0);
          }
          plVar17 = operator_new(0x40);
          local_e8 = plVar17;
          if (plVar17 == (longlong *)0x0) {
            plVar17 = (longlong *)0x0;
          }
          else {
            plVar14 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
            plVar17 = FUN_18000a4e0(plVar17,plVar14);
          }
          local_138[(uVar1 - (uint)local_res20) - 1] = (longlong)plVar17;
          FUN_180012640((undefined8 *)(param_1 + 0x40));
        }
        uVar19 = (uint)local_res20 + 1;
      }
    }
    FUN_18000b9c0(param_1,0xce,local_res18);
    if (local_res18 == '\0') {
      plVar17 = FUN_18000aba0(param_1,(longlong *)&local_28);
      local_res20 = *(size_t **)*plVar17;
      puVar2 = (undefined8 *)*plVar17 + 2;
      if ((DAT_1800b7fd0 < local_res20) ||
         ((size_t *)((longlong)local_res20 * 3 + 0x18) < DAT_1800b7fd0)) {
        local_e8 = (longlong *)&DAT_1800b7fc8;
        if (local_res20 == (size_t *)0x0) {
          psVar24 = (size_t *)&DAT_1800b7fc8;
        }
        else {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = (longlong)local_res20 + 0x1bU >> 2;
          _Var13 = SUB168(ZEXT816(4) * auVar8,0);
          if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
            _Var13 = 0xffffffffffffffff;
          }
          psVar24 = operator_new(_Var13);
          *psVar24 = (size_t)local_res20;
          *(undefined1 *)((longlong)(psVar24 + 2) + (longlong)local_res20) = 0;
          psVar24[1] = (size_t)local_res20;
        }
        memcpy(psVar24 + 2,puVar2,(size_t)local_res20);
        local_108 = psVar24;
      }
      else {
        memmove(&DAT_1800b7fd8,puVar2,(size_t)local_res20);
        DAT_1800b7fc8 = local_res20;
        *(undefined1 *)(local_res20 + 0x30016ffb) = 0;
      }
      if ((size_t **)local_28 != &DAT_1800b7fc8) {
        operator_delete(local_28);
      }
      FUN_18000f310(param_1,(longlong *)&local_108,uVar1,local_138);
    }
    if (local_138 != (longlong *)0x0) {
      if (uVar1 != 0) {
        plVar17 = local_138;
        local_res20 = (size_t *)(ulonglong)uVar1;
        do {
          puVar2 = (undefined8 *)*plVar17;
          if (puVar2 != (undefined8 *)0x0) {
            FUN_18000ac30(puVar2);
            operator_delete(puVar2);
          }
          plVar17 = plVar17 + 1;
          local_res20 = (size_t *)((longlong)local_res20 - 1);
        } while (local_res20 != (size_t *)0x0);
        local_res20 = (size_t *)0x0;
      }
      operator_delete(local_138);
    }
    if ((char)local_res10[0] != '\0') {
      local_9c = 0xb;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_9c,(ThrowInfo *)&DAT_1800b0ea0);
    }
    break;
  case 0x12:
    if ((uint)local_res20 == 0x24) {
      FUN_18000b9c0(param_1,0x13,local_res18);
    }
    else if ((uint)local_res20 == 0x25) {
      FUN_18000b9c0(param_1,0x12,local_res18);
      lVar23 = FUN_180012610((longlong *)(param_1 + 0x40));
      if (*(int *)(lVar23 + 0x38) != 4) {
        local_d0 = 9;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_d0,(ThrowInfo *)&DAT_1800b0ea0);
      }
      local_90[0] = 0;
      local_88 = (void *)0x0;
      local_80 = (void *)0x0;
      local_78[0] = 0;
      local_70 = (void *)0x0;
      local_68 = (void *)0x0;
      puVar15 = FUN_18000abd0(param_1,local_40);
      uVar19 = *puVar15;
      local_res20 = (size_t *)CONCAT44(local_res20._4_4_,uVar19);
      local_90[0] = uVar19;
      if (uVar19 == 0) {
        local_88 = (void *)0x0;
        local_80 = (void *)0x0;
      }
      else {
        uVar20 = CONCAT44(0,uVar19);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar20;
        _Var13 = SUB168(ZEXT816(8) * auVar5,0);
        if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
          _Var13 = 0xffffffffffffffff;
        }
        local_88 = operator_new(_Var13);
        memcpy(local_88,*(void **)(puVar15 + 2),uVar20 * 8);
        local_80 = operator_new(uVar20);
        memcpy(local_80,*(void **)(puVar15 + 4),(ulonglong)uVar19);
      }
      if (local_40[0] != 0) {
        if (local_38 != (void *)0x0) {
          operator_delete(local_38);
        }
        if ((local_40[0] != 0) && (local_30 != (void *)0x0)) {
          operator_delete(local_30);
        }
      }
      local_40[0] = 0;
      local_38 = (void *)0x0;
      local_30 = (void *)0x0;
      FUN_18000b9c0(param_1,0x13,local_res18);
      puVar15 = FUN_18000abd0(param_1,local_58);
      uVar19 = *puVar15;
      local_res10[0] = uVar19;
      local_78[0] = uVar19;
      if (uVar19 == 0) {
        local_70 = (void *)0x0;
        local_68 = (void *)0x0;
      }
      else {
        uVar20 = CONCAT44(0,uVar19);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar20;
        _Var13 = SUB168(ZEXT816(8) * auVar6,0);
        if (SUB168(ZEXT816(8) * auVar6,8) != 0) {
          _Var13 = 0xffffffffffffffff;
        }
        local_70 = operator_new(_Var13);
        memcpy(local_70,*(void **)(puVar15 + 2),uVar20 * 8);
        local_68 = operator_new(uVar20);
        memcpy(local_68,*(void **)(puVar15 + 4),(ulonglong)uVar19);
      }
      if (local_58[0] != 0) {
        if (local_50 != (void *)0x0) {
          operator_delete(local_50);
        }
        if ((local_58[0] != 0) && (local_48 != (void *)0x0)) {
          operator_delete(local_48);
        }
      }
      local_58[0] = 0;
      local_50 = (void *)0x0;
      local_48 = (void *)0x0;
      FUN_1800113d0(param_1,local_90,local_78);
      if (local_res10[0] != 0) {
        if (local_70 != (void *)0x0) {
          operator_delete(local_70);
        }
        if (local_68 != (void *)0x0) {
          operator_delete(local_68);
        }
      }
      if ((uint)local_res20 != 0) {
        if (local_88 != (void *)0x0) {
          operator_delete(local_88);
        }
        if (local_80 != (void *)0x0) {
          operator_delete(local_80);
        }
      }
    }
    break;
  case 0x13:
    if ((uint)local_res20 == 0x15) {
      FUN_18000b9c0(param_1,1,local_res18);
      break;
    }
    if ((uint)local_res20 == 0x16) {
      FUN_18000b9c0(param_1,0x14,local_res18);
      break;
    }
    if (((uint)local_res20 != 0x17) && ((uint)local_res20 != 0x18)) break;
    FUN_18000b9c0(param_1,0x14,local_res18);
LAB_18000d078:
    FUN_18000b9c0(param_1,3,local_res18);
    break;
  case 0x14:
    if ((uint)local_res20 == 0x19) {
      FUN_18000b9c0(param_1,0xf,local_res18);
    }
    else if ((uint)local_res20 == 0x1a) {
      FUN_18000b9c0(param_1,0x14,local_res18);
      FUN_18000b9c0(param_1,8,local_res18);
    }
    break;
  case 0x15:
    if ((uint)local_res20 == 0x2b) {
      FUN_18000b9c0(param_1,0x16,local_res18);
    }
    else if ((uint)local_res20 == 0x2c) {
      local_res10[0] = (uint)local_res10[0]._1_3_ << 8;
      local_res8 = (longlong *)0x0;
      FUN_18000b9c0(param_1,0x16,local_res18);
      if (local_res18 == '\0') {
        local_res8 = operator_new(0x10);
        *local_res8 = 0;
        local_res8[1] = 0;
        local_res20 = operator_new(0x40);
        if (local_res20 == (size_t *)0x0) {
          plVar17 = (longlong *)0x0;
        }
        else {
          plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0((longlong *)local_res20,plVar17);
        }
        local_res8[1] = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
      }
      FUN_18000b9c0(param_1,0x16,local_res18);
      if (local_res18 == '\0') {
        local_res20 = operator_new(0x40);
        plVar17 = (longlong *)0x0;
        if (local_res20 != (size_t *)0x0) {
          plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0((longlong *)local_res20,plVar17);
        }
        *local_res8 = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
        FUN_180011740(param_1,local_res8);
      }
      if (local_res8 != (longlong *)0x0) {
        lVar23 = 2;
        plVar17 = local_res8;
        do {
          local_res20 = (size_t *)*plVar17;
          if (local_res20 != (size_t *)0x0) {
            FUN_18000ac30(local_res20);
            operator_delete(local_res20);
          }
          plVar17 = plVar17 + 1;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
        operator_delete(local_res8);
      }
      psVar24 = (size_t *)&DAT_1800b7fc8;
      if ((char)local_res10[0] != '\0') {
        local_bc = 3;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_bc,(ThrowInfo *)&DAT_1800b0ea0);
      }
    }
    else if ((uint)local_res20 == 0x2d) {
      local_res10[0] = (uint)local_res10[0]._1_3_ << 8;
      local_res8 = (longlong *)0x0;
      FUN_18000b9c0(param_1,0x16,local_res18);
      if (local_res18 == '\0') {
        local_res8 = operator_new(0x10);
        *local_res8 = 0;
        local_res8[1] = 0;
        local_res20 = operator_new(0x40);
        if (local_res20 == (size_t *)0x0) {
          plVar17 = (longlong *)0x0;
        }
        else {
          plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0((longlong *)local_res20,plVar17);
        }
        local_res8[1] = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
      }
      FUN_18000b9c0(param_1,0x15,local_res18);
      if (local_res18 == '\0') {
        local_res20 = operator_new(0x40);
        plVar17 = (longlong *)0x0;
        if (local_res20 != (size_t *)0x0) {
          plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0((longlong *)local_res20,plVar17);
        }
        *local_res8 = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
        FUN_180011740(param_1,local_res8);
      }
      if (local_res8 != (longlong *)0x0) {
        lVar23 = 2;
        plVar17 = local_res8;
        do {
          local_res20 = (size_t *)*plVar17;
          if (local_res20 != (size_t *)0x0) {
            FUN_18000ac30(local_res20);
            operator_delete(local_res20);
          }
          plVar17 = plVar17 + 1;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
        operator_delete(local_res8);
      }
      psVar24 = (size_t *)&DAT_1800b7fc8;
      if ((char)local_res10[0] != '\0') {
        local_b0 = 7;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_b0,(ThrowInfo *)&DAT_1800b0ea0);
      }
    }
    break;
  case 0x16:
    if ((uint)local_res20 == 0x2e) {
      FUN_18000b9c0(param_1,0x17,local_res18);
    }
    else if ((uint)local_res20 == 0x2f) {
      local_res10[0] = (uint)local_res10[0]._1_3_ << 8;
      local_res8 = (longlong *)0x0;
      FUN_18000b9c0(param_1,0x17,local_res18);
      if (local_res18 == '\0') {
        local_res8 = operator_new(0x10);
        *local_res8 = 0;
        local_res8[1] = 0;
        local_res20 = operator_new(0x40);
        if (local_res20 == (size_t *)0x0) {
          plVar17 = (longlong *)0x0;
        }
        else {
          plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0((longlong *)local_res20,plVar17);
        }
        local_res8[1] = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
      }
      FUN_18000b9c0(param_1,0x17,local_res18);
      if (local_res18 == '\0') {
        local_res20 = operator_new(0x40);
        plVar17 = (longlong *)0x0;
        if (local_res20 != (size_t *)0x0) {
          plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0((longlong *)local_res20,plVar17);
        }
        *local_res8 = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
        FUN_1800117f0(param_1,local_res8);
      }
      if (local_res8 != (longlong *)0x0) {
        lVar23 = 2;
        plVar17 = local_res8;
        do {
          local_res20 = (size_t *)*plVar17;
          if (local_res20 != (size_t *)0x0) {
            FUN_18000ac30(local_res20);
            operator_delete(local_res20);
          }
          plVar17 = plVar17 + 1;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
        operator_delete(local_res8);
      }
      psVar24 = (size_t *)&DAT_1800b7fc8;
      if ((char)local_res10[0] != '\0') {
        local_b4 = 4;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_b4,(ThrowInfo *)&DAT_1800b0ea0);
      }
    }
    break;
  case 0x17:
    if (0x20 < (uint)local_res20) {
      if ((uint)local_res20 < 0x23) {
        local_res10[0] = (uint)local_res10[0]._1_3_ << 8;
        local_130 = (longlong *)0x0;
        FUN_18000b9c0(param_1,0x18,local_res18);
        if (local_res18 == '\0') {
          local_130 = operator_new(0x10);
          *local_130 = 0;
          local_130[1] = 0;
          plVar17 = operator_new(0x40);
          if (plVar17 == (longlong *)0x0) {
            plVar17 = (longlong *)0x0;
          }
          else {
            plVar14 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
            plVar17 = FUN_18000a4e0(plVar17,plVar14);
          }
          local_130[1] = (longlong)plVar17;
          FUN_180012640((undefined8 *)(param_1 + 0x40));
        }
        FUN_18000b9c0(param_1,0x18,local_res18);
        if (local_res18 == '\0') {
          plVar14 = operator_new(0x40);
          plVar17 = (longlong *)0x0;
          if (plVar14 != (longlong *)0x0) {
            plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
            plVar17 = FUN_18000a4e0(plVar14,plVar17);
          }
          *local_130 = (longlong)plVar17;
          plVar17 = (longlong *)(param_1 + 0x40);
          FUN_180012640(plVar17);
          FUN_180010f70(param_1,local_130);
          if ((uint)local_res20 != 0x21) {
            if ((longlong *)*plVar17 == (longlong *)0x0) {
              local_a0 = 0x22;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&local_a0,(ThrowInfo *)&DAT_1800b0ea0);
            }
            uVar20 = FUN_18000a310((longlong *)*plVar17);
            FUN_180012640(plVar17);
            FUN_1800123d0(plVar17,(char)uVar20 == '\0');
          }
        }
        if (local_130 != (longlong *)0x0) {
          lVar23 = 2;
          plVar17 = local_130;
          do {
            puVar2 = (undefined8 *)*plVar17;
            if (puVar2 != (undefined8 *)0x0) {
              FUN_18000ac30(puVar2);
              operator_delete(puVar2);
            }
            plVar17 = plVar17 + 1;
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
          operator_delete(local_130);
        }
        psVar24 = (size_t *)&DAT_1800b7fc8;
        if ((char)local_res10[0] != '\0') {
          local_b8 = 5;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_b8,(ThrowInfo *)&DAT_1800b0ea0);
        }
      }
      else if ((uint)local_res20 == 0x23) {
        FUN_18000b9c0(param_1,0x18,local_res18);
      }
    }
    break;
  case 0x18:
    if ((uint)local_res20 == 0x30) {
      FUN_18000b9c0(param_1,0x19,local_res18);
    }
    else if (((uint)local_res20 < 0x31) || (0x34 < (uint)local_res20)) {
      _wassert(L"false",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x210);
    }
    else {
      local_res10[0] = (uint)local_res10[0]._1_3_ << 8;
      local_res8 = (longlong *)0x0;
      FUN_18000b9c0(param_1,0x19,local_res18);
      if (local_res18 == '\0') {
        local_res8 = operator_new(0x10);
        *local_res8 = 0;
        local_res8[1] = 0;
        plVar17 = operator_new(0x40);
        if (plVar17 == (longlong *)0x0) {
          plVar17 = (longlong *)0x0;
        }
        else {
          plVar14 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0(plVar17,plVar14);
        }
        local_res8[1] = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
      }
      FUN_18000b9c0(param_1,0x19,local_res18);
      if (local_res18 == '\0') {
        plVar14 = operator_new(0x40);
        plVar17 = (longlong *)0x0;
        if (plVar14 != (longlong *)0x0) {
          plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0(plVar14,plVar17);
        }
        *local_res8 = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
        FUN_1800118a0(param_1,local_res8,(uint)local_res20);
      }
      if (local_res8 != (longlong *)0x0) {
        lVar23 = 2;
        plVar17 = local_res8;
        do {
          local_res20 = (size_t *)*plVar17;
          if (local_res20 != (size_t *)0x0) {
            FUN_18000ac30(local_res20);
            operator_delete(local_res20);
          }
          plVar17 = plVar17 + 1;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
        operator_delete(local_res8);
      }
      psVar24 = (size_t *)&DAT_1800b7fc8;
      if ((char)local_res10[0] != '\0') {
        local_c4 = 6;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_c4,(ThrowInfo *)&DAT_1800b0ea0);
      }
    }
    break;
  case 0x19:
    if ((uint)local_res20 == 0x26) {
      FUN_18000b9c0(param_1,0x1a,local_res18);
    }
    else if (0x26 < (uint)local_res20) {
      if ((uint)local_res20 < 0x29) {
        local_res10[0] = (uint)local_res10[0]._1_3_ << 8;
        local_res8 = (longlong *)0x0;
        FUN_18000b9c0(param_1,0x1a,local_res18);
        if (local_res18 == '\0') {
          local_res8 = operator_new(0x10);
          *local_res8 = 0;
          local_res8[1] = 0;
          plVar17 = operator_new(0x40);
          if (plVar17 == (longlong *)0x0) {
            plVar17 = (longlong *)0x0;
          }
          else {
            plVar14 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
            plVar17 = FUN_18000a4e0(plVar17,plVar14);
          }
          local_res8[1] = (longlong)plVar17;
          FUN_180012640((undefined8 *)(param_1 + 0x40));
        }
        FUN_18000b9c0(param_1,0x1a,local_res18);
        if (local_res18 == '\0') {
          plVar14 = operator_new(0x40);
          plVar17 = (longlong *)0x0;
          if (plVar14 != (longlong *)0x0) {
            plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
            plVar17 = FUN_18000a4e0(plVar14,plVar17);
          }
          *local_res8 = (longlong)plVar17;
          FUN_180012640((undefined8 *)(param_1 + 0x40));
          if ((uint)local_res20 == 0x27) {
            FUN_180011550(param_1,local_res8);
          }
          else {
            FUN_180011650(param_1,local_res8);
          }
        }
        if (local_res8 != (longlong *)0x0) {
          lVar23 = 2;
          plVar17 = local_res8;
          do {
            local_res20 = (size_t *)*plVar17;
            if (local_res20 != (size_t *)0x0) {
              FUN_18000ac30(local_res20);
              operator_delete(local_res20);
            }
            plVar17 = plVar17 + 1;
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
          operator_delete(local_res8);
        }
        psVar24 = (size_t *)&DAT_1800b7fc8;
        if ((char)local_res10[0] != '\0') {
          local_cc = 7;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_cc,(ThrowInfo *)&DAT_1800b0ea0);
        }
      }
      else if ((uint)local_res20 < 0x2b) {
        local_res10[0] = (uint)local_res10[0]._1_3_ << 8;
        local_res8 = (longlong *)0x0;
        FUN_18000b9c0(param_1,0x1a,local_res18);
        if (local_res18 == '\0') {
          local_res8 = operator_new(0x10);
          *local_res8 = 0;
          local_res8[1] = 0;
          plVar17 = operator_new(0x40);
          if (plVar17 == (longlong *)0x0) {
            plVar17 = (longlong *)0x0;
          }
          else {
            plVar14 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
            plVar17 = FUN_18000a4e0(plVar17,plVar14);
          }
          local_res8[1] = (longlong)plVar17;
          FUN_180012640((undefined8 *)(param_1 + 0x40));
        }
        FUN_18000b9c0(param_1,0x19,local_res18);
        if (local_res18 == '\0') {
          plVar14 = operator_new(0x40);
          plVar17 = (longlong *)0x0;
          if (plVar14 != (longlong *)0x0) {
            plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
            plVar17 = FUN_18000a4e0(plVar14,plVar17);
          }
          *local_res8 = (longlong)plVar17;
          FUN_180012640((undefined8 *)(param_1 + 0x40));
          if ((uint)local_res20 == 0x29) {
            FUN_180011550(param_1,local_res8);
          }
          else {
            FUN_180011650(param_1,local_res8);
          }
        }
        if (local_res8 != (longlong *)0x0) {
          lVar23 = 2;
          plVar17 = local_res8;
          do {
            local_res20 = (size_t *)*plVar17;
            if (local_res20 != (size_t *)0x0) {
              FUN_18000ac30(local_res20);
              operator_delete(local_res20);
            }
            plVar17 = plVar17 + 1;
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
          operator_delete(local_res8);
        }
        psVar24 = (size_t *)&DAT_1800b7fc8;
        if ((char)local_res10[0] != '\0') {
          local_ac = 7;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_ac,(ThrowInfo *)&DAT_1800b0ea0);
        }
      }
    }
    break;
  case 0x1a:
    if ((uint)local_res20 == 0x37) {
      FUN_18000b9c0(param_1,0x1b,local_res18);
    }
    else if ((0x37 < (uint)local_res20) && ((uint)local_res20 < 0x3b)) {
      local_res10[0] = (uint)local_res10[0]._1_3_ << 8;
      local_res8 = (longlong *)0x0;
      FUN_18000b9c0(param_1,0x1b,local_res18);
      if (local_res18 == '\0') {
        local_res8 = operator_new(0x10);
        *local_res8 = 0;
        local_res8[1] = 0;
        plVar17 = operator_new(0x40);
        if (plVar17 == (longlong *)0x0) {
          plVar17 = (longlong *)0x0;
        }
        else {
          plVar14 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0(plVar17,plVar14);
        }
        local_res8[1] = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
      }
      FUN_18000b9c0(param_1,0x1b,local_res18);
      if (local_res18 == '\0') {
        plVar14 = operator_new(0x40);
        plVar17 = (longlong *)0x0;
        if (plVar14 != (longlong *)0x0) {
          plVar17 = (longlong *)FUN_180012610((longlong *)(param_1 + 0x40));
          plVar17 = FUN_18000a4e0(plVar14,plVar17);
        }
        *local_res8 = (longlong)plVar17;
        FUN_180012640((undefined8 *)(param_1 + 0x40));
        FUN_180011a20(param_1,local_res8,(uint)local_res20);
      }
      if (local_res8 != (longlong *)0x0) {
        lVar23 = 2;
        plVar17 = local_res8;
        do {
          local_res20 = (size_t *)*plVar17;
          if (local_res20 != (size_t *)0x0) {
            FUN_18000ac30(local_res20);
            operator_delete(local_res20);
          }
          plVar17 = plVar17 + 1;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
        operator_delete(local_res8);
      }
      psVar24 = (size_t *)&DAT_1800b7fc8;
      if ((char)local_res10[0] != '\0') {
        local_98 = 8;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_98,(ThrowInfo *)&DAT_1800b0ea0);
      }
    }
    break;
  case 0x1b:
    if ((uint)local_res20 == 0x35) {
      FUN_18000b9c0(param_1,0x12,local_res18);
    }
    else if ((uint)local_res20 == 0x36) {
      FUN_18000b9c0(param_1,0x1b,local_res18);
      FUN_180011bf0(param_1);
    }
    break;
  case 0x25:
    if ((uint)local_res20 != 0xd) {
      if ((uint)local_res20 == 0xf) {
        FUN_18000b9c0(param_1,0xce,local_res18);
      }
      break;
    }
    if (local_res18 != '\0') break;
    FUN_180003ea0((longlong *)&local_f8,&DAT_18009133c,1);
    plVar17 = local_f8;
    local_100 = (size_t *)0x0;
    FUN_180002c10((longlong *)&local_100,*local_f8,*local_f8);
    memcpy(local_100 + 2,plVar17 + 2,*local_100);
    ppsVar22 = &local_100;
    goto LAB_18000dbb7;
  case 0xce:
    if ((uint)local_res20 == 0x10) {
      FUN_18000b9c0(param_1,0xd0,local_res18);
      FUN_18000b9c0(param_1,0xcf,local_res18);
    }
    else if ((uint)local_res20 == 0x11) {
      FUN_18000b9c0(param_1,0xd0,local_res18);
    }
    break;
  case 0xcf:
    if (local_res18 != '\0') break;
    plVar17 = FUN_18000aba0(param_1,(longlong *)&local_60);
    psVar18 = *(size_t **)*plVar17;
    local_res20 = (undefined8 *)*plVar17 + 2;
    if ((DAT_1800b7fd0 < psVar18) || ((size_t *)((longlong)psVar18 * 3 + 0x18) < DAT_1800b7fd0)) {
      psVar24 = (size_t *)&DAT_1800b7fc8;
      local_e8 = (longlong *)&DAT_1800b7fc8;
      if (psVar18 != (size_t *)0x0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = (longlong)psVar18 + 0x1bU >> 2;
        _Var13 = SUB168(ZEXT816(4) * auVar9,0);
        if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
          _Var13 = 0xffffffffffffffff;
        }
        psVar24 = operator_new(_Var13);
        *psVar24 = (size_t)psVar18;
        *(undefined1 *)((longlong)(psVar24 + 2) + (longlong)psVar18) = 0;
        psVar24[1] = (size_t)psVar18;
      }
      memcpy(psVar24 + 2,local_res20,(size_t)psVar18);
      local_108 = psVar24;
    }
    else {
      memmove(&DAT_1800b7fd8,local_res20,(size_t)psVar18);
      DAT_1800b7fc8 = psVar18;
      *(undefined1 *)(psVar18 + 0x30016ffb) = 0;
    }
    if ((size_t **)local_60 != &DAT_1800b7fc8) {
      operator_delete(local_60);
    }
    sVar3 = *psVar25;
    uVar20 = sVar3 + 1;
    psVar18 = psVar25;
    if ((psVar25[1] < uVar20) && (uVar21 = uVar20 + psVar25[1], psVar25[1] < uVar21)) {
      local_e8 = (longlong *)&DAT_1800b7fc8;
      local_res20 = (size_t *)*psVar25;
      if (uVar21 == 0) {
        psVar18 = (size_t *)&DAT_1800b7fc8;
      }
      else {
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar21 + 0x1b >> 2;
        _Var13 = SUB168(ZEXT816(4) * auVar10,0);
        if (SUB168(ZEXT816(4) * auVar10,8) != 0) {
          _Var13 = 0xffffffffffffffff;
        }
        psVar18 = operator_new(_Var13);
        *psVar18 = (size_t)local_res20;
        *(undefined1 *)((longlong)(local_res20 + 2) + (longlong)psVar18) = 0;
        psVar18[1] = uVar21;
      }
      memcpy(psVar18 + 2,psVar25 + 2,*psVar25);
      if ((size_t **)psVar25 != &DAT_1800b7fc8) {
        operator_delete(psVar25);
      }
    }
    memmove((void *)(*psVar18 + 0x10 + (longlong)psVar18),&DAT_1800925c0,1);
    *psVar18 = uVar20;
    *(undefined1 *)(sVar3 + 0x11 + (longlong)psVar18) = 0;
    sVar3 = *psVar24;
    uVar20 = sVar3 + *psVar18;
    psVar25 = psVar18;
    if ((psVar18[1] < uVar20) && (uVar21 = uVar20 + psVar18[1], psVar18[1] < uVar21)) {
      local_e8 = (longlong *)&DAT_1800b7fc8;
      local_res20 = (size_t *)*psVar18;
      if (uVar21 == 0) {
        psVar25 = (size_t *)&DAT_1800b7fc8;
      }
      else {
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar21 + 0x1b >> 2;
        _Var13 = SUB168(ZEXT816(4) * auVar11,0);
        if (SUB168(ZEXT816(4) * auVar11,8) != 0) {
          _Var13 = 0xffffffffffffffff;
        }
        psVar25 = operator_new(_Var13);
        *psVar25 = (size_t)local_res20;
        *(undefined1 *)((longlong)(local_res20 + 2) + (longlong)psVar25) = 0;
        psVar25[1] = uVar21;
      }
      memcpy(psVar25 + 2,psVar18 + 2,*psVar18);
      if ((size_t **)psVar18 != &DAT_1800b7fc8) {
        operator_delete(psVar18);
      }
    }
    memmove((void *)(*psVar25 + 0x10 + (longlong)psVar25),psVar24 + 2,sVar3);
    *psVar25 = uVar20;
    *(undefined1 *)(uVar20 + 0x10 + (longlong)psVar25) = 0;
    local_d8 = (size_t *)0x0;
    FUN_180002c10((longlong *)&local_d8,*psVar25,*psVar25);
    memcpy(local_d8 + 2,psVar25 + 2,*local_d8);
    ppsVar22 = &local_d8;
    goto LAB_18000dbb7;
  case 0xd0:
    if (local_res18 != '\0') break;
    local_a8 = (size_t *)0x0;
    FUN_180002c10((longlong *)&local_a8,*psVar25,*psVar25);
    memcpy(local_a8 + 2,psVar25 + 2,*local_a8);
    ppsVar22 = &local_a8;
LAB_18000dbb7:
    FUN_18000aac0(param_1,(longlong *)ppsVar22);
  }
  if ((size_t **)psVar24 != &DAT_1800b7fc8) {
    operator_delete(psVar24);
  }
  if ((size_t **)local_f8 != &DAT_1800b7fc8) {
    operator_delete(local_f8);
  }
  if ((size_t **)psVar25 != &DAT_1800b7fc8) {
    operator_delete(psVar25);
  }
  return;
}



// ===== sub_107D0  FUN_1800107d0  size=477 =====

void FUN_1800107d0(longlong param_1,int param_2,longlong *param_3)

{
  double dVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  undefined4 local_res10 [4];
  undefined8 *local_res20;
  undefined8 *local_68;
  undefined8 *local_60 [5];
  
  if (param_2 != 1) {
    local_res10[0] = 0x1e;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  bVar2 = false;
  iVar8 = 0;
  dVar1 = 0.0;
  if (*(int *)(*param_3 + 0x38) != 4) {
    local_res10[0] = 0x1f;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  puVar6 = (uint *)(*param_3 + 0x18);
  if (puVar6 == (uint *)0x0) {
    _wassert(L"nsp_set",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x6bd);
  }
  uVar7 = 0;
  if (*puVar6 != 0) {
    do {
      plVar4 = FUN_18000a420(puVar6,(longlong *)&local_res20,uVar7);
      iVar3 = atoi((char *)(*plVar4 + 0x10));
      if (local_res20 != &DAT_1800b7fc8) {
        operator_delete(local_res20);
      }
      iVar8 = iVar8 + iVar3;
      plVar4 = FUN_18000a420(puVar6,(longlong *)&local_68,uVar7);
      dVar9 = atof((char *)(*plVar4 + 0x10));
      if (local_68 != &DAT_1800b7fc8) {
        operator_delete(local_68);
      }
      dVar1 = dVar1 + dVar9;
      plVar4 = FUN_18000a420(puVar6,(longlong *)local_60,uVar7);
      pcVar5 = strchr((char *)(*plVar4 + 0x10),0x2e);
      if (local_60[0] != &DAT_1800b7fc8) {
        operator_delete(local_60[0]);
      }
      if (pcVar5 != (char *)0x0) {
        bVar2 = true;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *puVar6);
    if (bVar2) {
      FUN_1800121b0((longlong *)(param_1 + 0x40),dVar1);
      return;
    }
  }
  FUN_180012120((longlong *)(param_1 + 0x40),iVar8);
  return;
}



// ===== sub_109B0  FUN_1800109b0  size=476 =====

void FUN_1800109b0(longlong param_1,int param_2)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  size_t sVar5;
  undefined1 auVar6 [16];
  size_t *psVar7;
  __uint64 _Var8;
  size_t *psVar9;
  __uint64 _Var10;
  ulonglong uVar11;
  char *pcVar12;
  undefined4 local_res10 [2];
  size_t *local_res18;
  size_t *local_res20;
  
  local_res20 = &DAT_1800b7fc8;
  if (param_2 != 0) {
    local_res10[0] = 0x26;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  if (*(longlong *)(param_1 + 0x70) == 0) {
    local_res10[0] = 0x27;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&DAT_1800b0ea0);
  }
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x28);
  psVar7 = &DAT_1800b7fc8;
  do {
    if (lVar3 == 0) {
      local_res18 = (size_t *)0x0;
      FUN_180002c10((longlong *)&local_res18,*psVar7,*psVar7);
      memcpy(local_res18 + 2,psVar7 + 2,*local_res18);
      FUN_18000aac0(param_1,(longlong *)&local_res18);
      if (psVar7 != &DAT_1800b7fc8) {
        operator_delete(psVar7);
      }
      return;
    }
    psVar9 = psVar7;
    if (*(int *)(lVar3 + 0x20) == 4) {
      lVar4 = *(longlong *)(lVar3 + 0x38);
      _Var10 = 0xffffffffffffffff;
      pcVar12 = (char *)(lVar4 + 0x10);
      do {
        if (_Var10 == 0) break;
        _Var10 = _Var10 - 1;
        cVar2 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar2 != '\0');
      uVar11 = *psVar7 + (~_Var10 - 1);
      if ((psVar7[1] < uVar11) && (uVar1 = psVar7[1] + uVar11, psVar7[1] < uVar1)) {
        local_res18 = &DAT_1800b7fc8;
        sVar5 = *psVar7;
        if (uVar1 == 0) {
          psVar9 = &DAT_1800b7fc8;
        }
        else {
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar1 + 0x1b >> 2;
          _Var8 = SUB168(ZEXT816(4) * auVar6,0);
          if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
            _Var8 = 0xffffffffffffffff;
          }
          psVar9 = operator_new(_Var8);
          *psVar9 = sVar5;
          *(undefined1 *)(sVar5 + 0x10 + (longlong)psVar9) = 0;
          psVar9[1] = uVar1;
        }
        memcpy(psVar9 + 2,psVar7 + 2,*psVar7);
        local_res20 = psVar9;
        if (psVar7 != &DAT_1800b7fc8) {
          operator_delete(psVar7);
        }
      }
      memmove((void *)(*psVar9 + 0x10 + (longlong)psVar9),(void *)(lVar4 + 0x10),~_Var10 - 1);
      *psVar9 = uVar11;
      *(undefined1 *)((longlong)psVar9 + uVar11 + 0x10) = 0;
    }
    lVar3 = *(longlong *)(lVar3 + 0x48);
    psVar7 = psVar9;
  } while( true );
}



// ===== sub_10F70  FUN_180010f70  size=418 =====

void FUN_180010f70(longlong param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  double dVar8;
  double dVar9;
  undefined8 local_res10;
  undefined8 *local_res18 [2];
  
  if (param_2 == (longlong *)0x0) {
    _wassert(L"erpp_arg",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x75d);
  }
  if (*param_2 == 0) {
    _wassert(L"erpp_arg [0]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x75e);
  }
  if (param_2[1] == 0) {
    _wassert(L"erpp_arg [1]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x75f);
  }
  plVar3 = (longlong *)*param_2;
  iVar1 = (int)plVar3[7];
  if (iVar1 == 4) {
    plVar4 = plVar3;
    plVar3 = (longlong *)param_2[1];
    if ((int)((longlong *)param_2[1])[7] == 4) {
      local_res10._0_4_ = 0xfffffffe;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_res10,(ThrowInfo *)&DAT_1800b0f00);
    }
  }
  else {
    plVar4 = (longlong *)param_2[1];
    iVar2 = (int)plVar4[7];
    if (iVar2 != 4) {
      if ((iVar1 == 0) || (iVar2 == 0)) {
        uVar5 = FUN_18000a310(plVar3);
        uVar6 = FUN_18000a310(plVar4);
        uVar7 = (char)uVar5 == (char)uVar6;
      }
      else if ((((iVar1 == 2) || (iVar2 == 2)) || (iVar1 == 3)) || (iVar2 == 3)) {
        dVar8 = FUN_18000a0c0(plVar3);
        dVar9 = FUN_18000a0c0((longlong *)param_2[1]);
        if (dVar8 == dVar9) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        plVar3 = FUN_18000a150(plVar4,(longlong *)local_res18);
        plVar4 = FUN_18000a150((longlong *)*param_2,&local_res10);
        uVar5 = FUN_18000a390(plVar4,plVar3);
        uVar7 = (undefined1)uVar5;
        if ((undefined8 *)CONCAT44(local_res10._4_4_,(undefined4)local_res10) != &DAT_1800b7fc8) {
          operator_delete((undefined8 *)CONCAT44(local_res10._4_4_,(undefined4)local_res10));
        }
        if (local_res18[0] != &DAT_1800b7fc8) {
          operator_delete(local_res18[0]);
        }
      }
      FUN_1800123d0((longlong *)(param_1 + 0x40),uVar7);
      return;
    }
  }
  FUN_180011120(param_1,plVar4,plVar3);
  return;
}



// ===== sub_11120  FUN_180011120  size=678 =====

void FUN_180011120(longlong param_1,longlong *param_2,longlong *param_3)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  bool bVar10;
  char cVar11;
  bool bVar12;
  double dVar13;
  undefined8 *local_res8;
  undefined8 *local_res10;
  undefined8 *local_res18;
  undefined8 *local_90;
  undefined1 local_88;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  bVar10 = false;
  bVar12 = false;
  puVar1 = (uint *)(param_2 + 3);
  iVar2 = (int)param_3[7];
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      uVar9 = 0;
      if (*puVar1 != 0) {
        do {
          plVar7 = FUN_18000a150(param_3,(longlong *)&local_res18);
          plVar8 = FUN_18000a420(puVar1,(longlong *)&local_res10,uVar9);
          if (*(longlong *)*plVar8 == *(longlong *)*plVar7) {
            plVar8 = (longlong *)*plVar8 + 2;
            lVar4 = 0x10 - (longlong)plVar8;
            do {
              lVar3 = *plVar8;
              cVar11 = *(char *)((longlong)plVar8 + *plVar7 + lVar4);
              if ((char)lVar3 != cVar11) break;
              plVar8 = (longlong *)((longlong)plVar8 + 1);
            } while (cVar11 != '\0');
            if ((char)lVar3 != cVar11) goto LAB_18001128b;
            bVar10 = true;
          }
          else {
LAB_18001128b:
            bVar10 = false;
          }
          if (local_res10 != &DAT_1800b7fc8) {
            operator_delete(local_res10);
          }
          if (local_res18 != &DAT_1800b7fc8) {
            operator_delete(local_res18);
          }
          if (bVar10) {
            bVar12 = true;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *puVar1);
      }
    }
    else if (iVar2 - 2U < 2) {
      uVar9 = 0;
      if (*puVar1 != 0) {
        do {
          plVar7 = FUN_18000a420(puVar1,(longlong *)&local_res8,uVar9);
          uVar5 = atoi((char *)(*plVar7 + 0x10));
          if (local_res8 != &DAT_1800b7fc8) {
            operator_delete(local_res8);
          }
          uVar6 = FUN_18000a040((longlong)param_3);
          bVar12 = bVar10;
          if (uVar5 == uVar6) {
            bVar12 = true;
          }
          uVar9 = uVar9 + 1;
          bVar10 = bVar12;
        } while (uVar9 < *puVar1);
      }
    }
    else {
      _wassert(L"false",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7a7);
    }
    goto LAB_180011329;
  }
  lVar4 = param_3[1];
  iVar2 = (int)param_2[7];
  if (iVar2 == 0) {
    cVar11 = (char)param_2[1];
  }
  else if (iVar2 == 1) {
    cVar11 = *(longlong *)*param_2 != 0;
  }
  else if (iVar2 == 2) {
    cVar11 = *(int *)((longlong)param_2 + 0xc) != 0;
  }
  else if (iVar2 == 3) {
    dVar13 = FUN_18000a0c0(param_2);
    if (dVar13 != 0.0) goto LAB_180011307;
    cVar11 = '\x01';
  }
  else if (iVar2 == 4) {
    cVar11 = *puVar1 != 0;
  }
  else {
LAB_180011307:
    cVar11 = '\0';
  }
  bVar12 = (char)lVar4 == cVar11;
LAB_180011329:
  local_60 = *(undefined8 *)(param_1 + 0x50);
  local_90 = &DAT_1800b7fc8;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_58 = 0;
  local_88 = bVar12;
  FUN_180012040((longlong *)(param_1 + 0x40),(longlong *)&local_90);
  return;
}



// ===== sub_113D0  FUN_1800113d0  size=382 =====

void FUN_1800113d0(longlong param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  __uint64 _Var3;
  void *_Dst;
  void *_Dst_00;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint local_40 [2];
  void *local_38;
  void *local_30;
  
  uVar5 = 0;
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  uVar6 = *param_2;
  local_40[0] = uVar6;
  if (uVar6 == 0) {
    _Dst = (void *)0x0;
    local_38 = (void *)0x0;
    _Dst_00 = (void *)0x0;
    local_30 = (void *)0x0;
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = CONCAT44(0,uVar6);
    _Var3 = SUB168(ZEXT816(8) * auVar2,0);
    if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
      _Var3 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var3);
    local_38 = _Dst;
    memcpy(_Dst,*(void **)(param_2 + 2),CONCAT44(0,uVar6) * 8);
    _Dst_00 = operator_new((ulonglong)uVar6);
    local_30 = _Dst_00;
    memcpy(_Dst_00,*(void **)(param_2 + 4),(ulonglong)uVar6);
  }
  if (*param_3 != 0) {
    lVar4 = 0;
    if (*param_3 == 0) {
      _wassert(L"u_which < u_nb_node",
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
               ,0x6f);
    }
    do {
      lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_3 + 2));
      if (*param_3 <= uVar5) {
        _wassert(L"u_which < u_nb_node",
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
                 ,0x87);
      }
      FUN_180003940(local_40,lVar1,*(undefined1 *)((ulonglong)uVar5 + *(longlong *)(param_3 + 4)));
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (uVar5 < *param_3);
    _Dst_00 = local_30;
    _Dst = local_38;
    uVar6 = local_40[0];
  }
  FUN_180012240((longlong *)(param_1 + 0x40),local_40);
  if (uVar6 != 0) {
    if (_Dst != (void *)0x0) {
      operator_delete(_Dst);
    }
    if (_Dst_00 != (void *)0x0) {
      operator_delete(_Dst_00);
    }
  }
  return;
}



// ===== sub_11550  FUN_180011550  size=244 =====

void FUN_180011550(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  
  if (param_2 == (longlong *)0x0) {
    _wassert(L"erpp_arg",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7c6);
  }
  if (*param_2 == 0) {
    _wassert(L"erpp_arg [0]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7c7);
  }
  if (param_2[1] == 0) {
    _wassert(L"erpp_arg [1]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7c8);
  }
  plVar1 = (longlong *)*param_2;
  if (((int)plVar1[7] == 3) || (lVar2 = param_2[1], *(int *)(lVar2 + 0x38) == 3)) {
    dVar5 = FUN_18000a0c0(plVar1);
    dVar6 = FUN_18000a0c0((longlong *)param_2[1]);
    FUN_1800121b0((longlong *)(param_1 + 0x40),dVar5 + dVar6);
    return;
  }
  uVar3 = FUN_18000a040((longlong)plVar1);
  uVar4 = FUN_18000a040(lVar2);
  FUN_180012120((longlong *)(param_1 + 0x40),uVar4 + uVar3);
  return;
}



// ===== sub_11650  FUN_180011650  size=239 =====

void FUN_180011650(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  
  if (param_2 == (longlong *)0x0) {
    _wassert(L"erpp_arg",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7d2);
  }
  if (*param_2 == 0) {
    _wassert(L"erpp_arg [0]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7d3);
  }
  if (param_2[1] == 0) {
    _wassert(L"erpp_arg [1]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7d4);
  }
  plVar1 = (longlong *)*param_2;
  if (((int)plVar1[7] == 3) || (lVar2 = param_2[1], *(int *)(lVar2 + 0x38) == 3)) {
    dVar5 = FUN_18000a0c0(plVar1);
    dVar6 = FUN_18000a0c0((longlong *)param_2[1]);
    FUN_1800121b0((longlong *)(param_1 + 0x40),dVar5 - dVar6);
    return;
  }
  uVar3 = FUN_18000a040((longlong)plVar1);
  uVar4 = FUN_18000a040(lVar2);
  FUN_180012120((longlong *)(param_1 + 0x40),uVar3 - uVar4);
  return;
}



// ===== sub_11740  FUN_180011740  size=162 =====

void FUN_180011740(longlong param_1,longlong *param_2)

{
  ulonglong uVar1;
  undefined1 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    _wassert(L"erpp_arg",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7de);
  }
  if (*param_2 == 0) {
    _wassert(L"erpp_arg [0]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7df);
  }
  if (param_2[1] == 0) {
    _wassert(L"erpp_arg [1]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7e0);
  }
  uVar1 = FUN_18000a310((longlong *)*param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_18000a310((longlong *)param_2[1]);
    if ((char)uVar1 == '\0') {
      uVar2 = 0;
      goto LAB_1800117cf;
    }
  }
  uVar2 = 1;
LAB_1800117cf:
  FUN_1800123d0((longlong *)(param_1 + 0x40),uVar2);
  return;
}



// ===== sub_117F0  FUN_1800117f0  size=162 =====

void FUN_1800117f0(longlong param_1,longlong *param_2)

{
  ulonglong uVar1;
  undefined1 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    _wassert(L"erpp_arg",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7e7);
  }
  if (*param_2 == 0) {
    _wassert(L"erpp_arg [0]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7e8);
  }
  if (param_2[1] == 0) {
    _wassert(L"erpp_arg [1]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7e9);
  }
  uVar1 = FUN_18000a310((longlong *)*param_2);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_18000a310((longlong *)param_2[1]);
    if ((char)uVar1 != '\0') {
      uVar2 = 1;
      goto LAB_18001187f;
    }
  }
  uVar2 = 0;
LAB_18001187f:
  FUN_1800123d0((longlong *)(param_1 + 0x40),uVar2);
  return;
}



// ===== sub_118A0  FUN_1800118a0  size=379 =====

void FUN_1800118a0(longlong param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  undefined1 local_res8;
  
  if (param_2 == (longlong *)0x0) {
    _wassert(L"erpp_arg",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7f2);
  }
  if (*param_2 == 0) {
    _wassert(L"erpp_arg [0]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7f3);
  }
  if (param_2[1] == 0) {
    _wassert(L"erpp_arg [1]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x7f4);
  }
  plVar1 = (longlong *)*param_2;
  if (((int)plVar1[7] != 3) && (*(int *)(param_2[1] + 0x38) != 3)) {
    uVar2 = FUN_18000a040((longlong)plVar1);
    uVar3 = FUN_18000a040(param_2[1]);
    if (param_3 == 0x31) {
      local_res8 = (int)uVar2 < (int)uVar3;
    }
    else if (param_3 == 0x32) {
      local_res8 = (int)uVar3 < (int)uVar2;
    }
    else if (param_3 == 0x33) {
      local_res8 = (int)uVar2 <= (int)uVar3;
    }
    else if (param_3 == 0x34) {
      local_res8 = (int)uVar3 <= (int)uVar2;
    }
    else {
      _wassert(L"false",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x823);
    }
    goto LAB_1800119e4;
  }
  dVar5 = FUN_18000a0c0(plVar1);
  dVar6 = FUN_18000a0c0((longlong *)param_2[1]);
  if (param_3 == 0x31) {
    bVar4 = dVar6 < dVar5;
LAB_180011a15:
    if (bVar4 || dVar5 == dVar6) {
LAB_1800119dd:
      local_res8 = 0;
      goto LAB_1800119e4;
    }
  }
  else {
    if (param_3 == 0x32) {
      bVar4 = dVar5 < dVar6;
      goto LAB_180011a15;
    }
    if (param_3 == 0x33) {
      if (dVar5 <= dVar6) {
        local_res8 = 1;
        goto LAB_1800119e4;
      }
      goto LAB_1800119dd;
    }
    if (param_3 != 0x34) {
      _wassert(L"false",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x80b);
      goto LAB_1800119e4;
    }
    if (dVar5 < dVar6) goto LAB_1800119dd;
  }
  local_res8 = 1;
LAB_1800119e4:
  FUN_1800123d0((longlong *)(param_1 + 0x40),local_res8);
  return;
}



// ===== sub_11A20  FUN_180011a20  size=455 =====

void FUN_180011a20(longlong param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  int local_res10;
  undefined4 uStackX_14;
  
  if (param_2 == (longlong *)0x0) {
    _wassert(L"erpp_arg",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x82c);
  }
  if (*param_2 == 0) {
    _wassert(L"erpp_arg [0]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x82d);
  }
  if (param_2[1] == 0) {
    _wassert(L"erpp_arg [1]",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x82e);
  }
  plVar1 = (longlong *)*param_2;
  if ((((int)plVar1[7] != 3) && (*(int *)(param_2[1] + 0x38) != 3)) && (param_3 != 0x39)) {
    uVar2 = FUN_18000a040((longlong)plVar1);
    uVar3 = FUN_18000a040(param_2[1]);
    if (param_3 == 0x38) {
      local_res10 = uVar3 * uVar2;
    }
    else if (param_3 == 0x3a) {
      local_res10 = (int)uVar2 % (int)uVar3;
    }
    else {
      _wassert(L"false",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x857);
    }
    FUN_180012120((longlong *)(param_1 + 0x40),local_res10);
    return;
  }
  dVar4 = FUN_18000a0c0(plVar1);
  dVar5 = FUN_18000a0c0((longlong *)param_2[1]);
  if (param_3 == 0x38) {
    dVar4 = dVar5 * dVar4;
  }
  else if (param_3 == 0x39) {
    if (ABS(dVar5) < 1e-06) {
      local_res10 = 0x21;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_res10,(ThrowInfo *)&DAT_1800b0ea0);
    }
    dVar4 = dVar4 / dVar5;
  }
  else if (param_3 == 0x3a) {
    dVar4 = (double)((int)dVar4 % (int)dVar5);
  }
  else {
    _wassert(L"false",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xpath_processor.cpp",0x844);
    dVar4 = (double)CONCAT44(uStackX_14,local_res10);
  }
  FUN_1800121b0((longlong *)(param_1 + 0x40),dVar4);
  return;
}



// ===== sub_128F0  FUN_1800128f0  size=48 =====

undefined8 * FUN_1800128f0(undefined8 *param_1,uint param_2)

{
  FUN_180012820(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_12920  FUN_180012920  size=30 =====

void FUN_180012920(longlong param_1)

{
  (**(code **)(**(longlong **)(param_1 + 0x28) + 8))();
  return;
}



// ===== sub_12950  `scalar_deleting_destructor'  size=58 =====

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl std::bad_alloc::`scalar deleting destructor'(unsigned
   int) __ptr64
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release */

void * __thiscall std::bad_alloc::_scalar_deleting_destructor_(bad_alloc *this,uint param_1)

{
  *(undefined ***)this = TinyXPath::token_syntax_decoder::vftable;
  FUN_180012820((undefined8 *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ===== sub_12990  FUN_180012990  size=191 =====

undefined8 * FUN_180012990(undefined8 *param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  void *_Dst;
  undefined8 *puVar3;
  longlong lVar4;
  char *pcVar5;
  
  lVar4 = -1;
  pcVar5 = param_2;
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  *(uint *)(param_1 + 1) = ~(uint)lVar4;
  _Dst = operator_new((ulonglong)~(uint)lVar4);
  param_1[2] = _Dst;
  memcpy(_Dst,param_2,(ulonglong)*(uint *)(param_1 + 1));
  lVar2 = param_1[2];
  param_1[3] = lVar2;
  lVar4 = ((ulonglong)*(uint *)(param_1 + 1) - 1) + lVar2;
  param_1[4] = lVar4;
  *(bool *)(param_1 + 5) = lVar2 != lVar4;
  *param_1 = TinyXPath::xpath_stream::vftable;
  puVar3 = operator_new(0x30);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    FUN_180012790(puVar3);
    *puVar3 = TinyXPath::token_redef::vftable;
    puVar3[5] = param_1;
  }
  param_1[6] = puVar3;
  return param_1;
}



// ===== sub_12A50  FUN_180012a50  size=220 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180012a50(longlong *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_1d8 [32];
  char local_1b8 [208];
  undefined1 local_e8 [208];
  ulonglong local_18;
  
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_1d8;
  FUN_1800098f0((longlong)param_1);
  lVar5 = param_1[1];
  lVar4 = 0;
  iVar2 = 0;
  while (((lVar5 != 0 && (lVar5 = *(longlong *)(lVar5 + 0x10), lVar5 != 0)) &&
         (*(int *)(lVar5 + 8) != 0))) {
    iVar2 = iVar2 + 1;
    if (0 < iVar2) {
LAB_180012aa0:
      param_1[3] = lVar5;
      *(undefined4 *)(param_1 + 4) = 0;
      uVar3 = FUN_180012b30(param_1,0xe,'\x01');
      if ((char)uVar3 != '\0') {
        return;
      }
      do {
        cVar1 = "main level"[lVar4];
        local_1b8[lVar4] = cVar1;
        lVar4 = lVar4 + 1;
      } while (cVar1 != '\0');
      memcpy(local_e8,local_1b8,200);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_e8,(ThrowInfo *)&DAT_1800b0f58);
    }
  }
  lVar5 = 0;
  goto LAB_180012aa0;
}



// ===== sub_12B30  FUN_180012b30  size=9871 =====

ulonglong FUN_180012b30(longlong *param_1,int param_2,char param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  uint local_res8 [2];
  
  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
  if (10000 < *(uint *)(param_1 + 4)) {
    local_res8[0] = local_res8[0] & 0xffffff00;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res8,(ThrowInfo *)&DAT_1800b0fb0);
  }
  puVar6 = (undefined8 *)0x0;
  switch(param_2 + -1) {
  case 0:
    puVar6 = (undefined8 *)0x0;
    if (param_1[3] == 0) goto LAB_1800151ad;
    iVar7 = *(int *)(param_1[3] + 8);
    if ((iVar7 == 6) || (iVar7 == 0x20)) {
      puVar4 = (undefined8 *)FUN_180012b30(param_1,2,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,1,0x1c,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      puVar4 = (undefined8 *)FUN_180012b30(param_1,3,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,1,0x1b,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    break;
  case 1:
    if (param_1[3] == 0) goto LAB_1800151ad;
    puVar8 = (undefined8 *)(**(code **)(*param_1 + 0x10))(param_1);
    lVar3 = param_1[3];
    local_res8[0] = (uint)puVar8;
    if (*(int *)(lVar3 + 8) == 6) {
      if (lVar3 != 0) {
        iVar7 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) {
            lVar3 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar3;
      }
      lVar3 = param_1[3];
      puVar4 = (undefined8 *)FUN_180012b30(param_1,3,'\0');
      param_1[3] = lVar3;
      if ((char)puVar4 == '\0') {
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,2,1,local_res8[0],&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
      }
      else {
        puVar4 = (undefined8 *)FUN_180012b30(param_1,3,param_3);
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,2,0,local_res8[0],&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
      }
    }
    else {
      puVar6 = puVar8;
      if ((*(int *)(lVar3 + 8) != 0x20) ||
         (puVar4 = (undefined8 *)FUN_180012b30(param_1,10,param_3), puVar6 = puVar4,
         (char)puVar4 == '\0')) goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))
                          (param_1,2,2,(ulonglong)puVar8 & 0xffffffff,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    break;
  case 2:
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1);
    local_res8[0] = uVar1;
    puVar6 = (undefined8 *)FUN_180012b30(param_1,4,param_3);
    if ((char)puVar6 == '\0') goto LAB_1800151ad;
    puVar4 = (undefined8 *)param_1[3];
    if (puVar4 != (undefined8 *)0x0) {
      if (*(int *)(puVar4 + 1) == 6) {
        iVar7 = 0;
        do {
          if (((puVar4 == (undefined8 *)0x0) ||
              (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
             (*(int *)(puVar4 + 1) == 0)) {
            puVar4 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar4;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,3,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,3,3,local_res8[0],&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if ((puVar4 != (undefined8 *)0x0) && (*(int *)(puVar4 + 1) == 0x20)) {
        iVar7 = 0;
        do {
          if (((puVar4 == (undefined8 *)0x0) ||
              (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
             (*(int *)(puVar4 + 1) == 0)) {
            puVar4 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar4;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,3,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,3,4,local_res8[0],&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
    }
    if (param_3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 8))(param_1,3,5,uVar1,&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    break;
  case 3:
    puVar6 = (undefined8 *)0x0;
    if (param_1[3] == 0) goto LAB_1800151ad;
    iVar7 = *(int *)(param_1[3] + 8);
    if ((iVar7 == 8) || (iVar7 == 0x21)) {
      puVar4 = (undefined8 *)FUN_180012b30(param_1,0xc,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,4,6,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      puVar6 = (undefined8 *)FUN_180012b30(param_1,5,param_3);
      if (((char)puVar6 == '\0') ||
         (puVar6 = (undefined8 *)FUN_180012b30(param_1,7,param_3), (char)puVar6 == '\0'))
      goto LAB_1800151ad;
      iVar7 = 0;
      while( true ) {
        lVar3 = FUN_1800097c0((longlong)param_1,0);
        puVar4 = (undefined8 *)0x0;
        if ((lVar3 == 0) ||
           (puVar4 = (undefined8 *)FUN_1800097c0((longlong)param_1,0), *(int *)(puVar4 + 1) != 0x18)
           ) break;
        lVar3 = FUN_1800097c0((longlong)param_1,0);
        puVar4 = (undefined8 *)FUN_180012b30(param_1,8,'\0');
        if ((char)puVar4 == '\0') break;
        param_1[3] = lVar3;
        FUN_180012b30(param_1,8,param_3);
        iVar7 = iVar7 + 1;
      }
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,4,7,iVar7,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    break;
  case 4:
    puVar4 = (undefined8 *)param_1[3];
    puVar6 = (undefined8 *)0x0;
    if (puVar4 != (undefined8 *)0x0) {
      if (*(int *)(puVar4 + 1) == 7) {
        iVar7 = 0;
        do {
          if (((puVar4 == (undefined8 *)0x0) ||
              (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
             (*(int *)(puVar4 + 1) == 0)) {
            puVar4 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar4;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,5,0x12,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      puVar6 = (undefined8 *)(ulonglong)(*(int *)(puVar4 + 1) - 0x29U);
      if (*(int *)(puVar4 + 1) - 0x29U < 0xd) {
        puVar6 = (undefined8 *)FUN_180012b30(param_1,6,param_3);
        if ((((char)puVar6 == '\0') ||
            (puVar4 = (undefined8 *)param_1[3], puVar6 = puVar4, puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) != 0x1f)) goto LAB_1800151ad;
        iVar7 = 0;
        do {
          if (((puVar4 == (undefined8 *)0x0) ||
              (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
             (*(int *)(puVar4 + 1) == 0)) {
            puVar4 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar4;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,5,0x13,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
    }
    puVar4 = puVar6;
    if (param_3 != '\0') {
      (**(code **)(*param_1 + 8))(param_1,0xd,1,0,&DAT_18009133b);
      uVar5 = (**(code **)(*param_1 + 8))(param_1,5,0x14,0,&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    break;
  case 5:
    lVar3 = param_1[3];
    if ((lVar3 == 0) ||
       (uVar1 = *(int *)(lVar3 + 8) - 0x29, puVar6 = (undefined8 *)(ulonglong)uVar1, 0xc < uVar1))
    goto LAB_1800151ad;
    if (param_3 != '\0') {
      (**(code **)(*param_1 + 8))(param_1,6,0,*(undefined4 *)(lVar3 + 8),&DAT_18009133b);
    }
    lVar3 = param_1[3];
    puVar4 = (undefined8 *)0x0;
    if (lVar3 == 0) break;
    iVar7 = 0;
    while (((lVar3 != 0 && (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0)) &&
           (*(int *)(lVar3 + 8) != 0))) {
      iVar7 = iVar7 + 1;
      if (0 < iVar7) {
        param_1[3] = lVar3;
        return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
      }
    }
    goto LAB_180015171;
  case 6:
    puVar8 = (undefined8 *)param_1[3];
    if (puVar8 == (undefined8 *)0x0) goto LAB_1800151ad;
    if (*(int *)(puVar8 + 1) == 0x36) {
      iVar7 = 0;
      puVar6 = puVar8;
      do {
        if (((puVar6 == (undefined8 *)0x0) ||
            (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
           (*(int *)(puVar6 + 1) == 0)) goto LAB_180013441;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 2);
      if (puVar6 != (undefined8 *)0x0) {
        iVar7 = 0;
        puVar6 = puVar8;
        do {
          if (((puVar6 == (undefined8 *)0x0) ||
              (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
             (*(int *)(puVar6 + 1) == 0)) {
            puVar6 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        if (*(int *)(puVar6 + 1) == 0x11) {
          puVar4 = (undefined8 *)0x0;
          do {
            if (((puVar8 == (undefined8 *)0x0) ||
                (puVar8 = (undefined8 *)puVar8[2], puVar8 == (undefined8 *)0x0)) ||
               (*(int *)(puVar8 + 1) == 0)) {
              puVar8 = (undefined8 *)0x0;
              break;
            }
            uVar1 = (int)puVar4 + 1;
            puVar4 = (undefined8 *)(ulonglong)uVar1;
          } while ((int)uVar1 < 3);
          param_1[3] = (longlong)puVar8;
          if (param_3 != '\0') {
            uVar5 = (**(code **)(*param_1 + 8))(param_1,7,0x1e,0x36,&DAT_18009133b);
            return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
          }
          break;
        }
      }
LAB_180013441:
      iVar7 = 0;
      do {
        if (((puVar8 == (undefined8 *)0x0) ||
            (puVar8 = (undefined8 *)puVar8[2], puVar8 == (undefined8 *)0x0)) ||
           (*(int *)(puVar8 + 1) == 0)) {
          puVar8 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 3);
      param_1[3] = (longlong)puVar8;
      if (param_3 != '\0') {
        (**(code **)(*param_1 + 8))(param_1,7,0x1f,0x36,*puVar8);
      }
      lVar3 = param_1[3];
      puVar4 = (undefined8 *)0x0;
      if (lVar3 == 0) break;
      iVar7 = 0;
      while (((lVar3 != 0 && (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0)) &&
             (*(int *)(lVar3 + 8) != 0))) {
        iVar7 = iVar7 + 1;
        if (0 < iVar7) {
          param_1[3] = lVar3;
          return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
        }
      }
    }
    else {
      if (2 < *(int *)(puVar8 + 1) - 0x37U) {
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x25,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,7,0x20,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if (param_3 != '\0') {
        (**(code **)(*param_1 + 8))(param_1,7,0x1d,*(undefined4 *)(puVar8 + 1),&DAT_18009133b);
      }
      lVar3 = param_1[3];
      puVar4 = (undefined8 *)0x0;
      if (lVar3 == 0) break;
      iVar7 = 0;
      while (((lVar3 != 0 && (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0)) &&
             (*(int *)(lVar3 + 8) != 0))) {
        iVar7 = iVar7 + 1;
        if (2 < iVar7) {
          param_1[3] = lVar3;
          return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
        }
      }
    }
    goto LAB_180015171;
  case 7:
    puVar6 = (undefined8 *)param_1[3];
    if (puVar6 != (undefined8 *)0x0) {
      iVar7 = 0;
      puVar4 = puVar6;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) goto LAB_1800151ad;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      if ((puVar4 != (undefined8 *)0x0) && (*(int *)(puVar6 + 1) == 0x18)) {
        iVar7 = 0;
        do {
          if (((puVar6 == (undefined8 *)0x0) ||
              (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
             (*(int *)(puVar6 + 1) == 0)) {
            puVar6 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar6;
        puVar6 = (undefined8 *)FUN_180012b30(param_1,9,param_3);
        if ((((char)puVar6 != '\0') &&
            (puVar4 = (undefined8 *)param_1[3], puVar6 = puVar4, puVar4 != (undefined8 *)0x0)) &&
           (*(int *)(puVar4 + 1) == 0x19)) {
          iVar7 = 0;
          do {
            if (((puVar4 == (undefined8 *)0x0) ||
                (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
               (*(int *)(puVar4 + 1) == 0)) {
              puVar4 = (undefined8 *)0x0;
              break;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 1);
          param_1[3] = (longlong)puVar4;
          if (param_3 != '\0') {
            uVar5 = (**(code **)(*param_1 + 8))(param_1,8,0,0,&DAT_18009133b);
            return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
          }
          break;
        }
      }
    }
    goto LAB_1800151ad;
  case 8:
    puVar4 = (undefined8 *)FUN_180012b30(param_1,0xe,param_3);
    puVar6 = puVar4;
    if ((char)puVar4 == '\0') goto LAB_1800151ad;
    if (param_3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 8))(param_1,9,0,0,&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    break;
  case 9:
    puVar6 = (undefined8 *)param_1[3];
    if ((puVar6 != (undefined8 *)0x0) && (*(int *)(puVar6 + 1) == 0x20)) {
      iVar7 = 0;
      do {
        if (((puVar6 == (undefined8 *)0x0) ||
            (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
           (*(int *)(puVar6 + 1) == 0)) {
          puVar6 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = (longlong)puVar6;
      puVar4 = (undefined8 *)FUN_180012b30(param_1,3,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 != '\0') {
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,10,0,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
    }
    goto LAB_1800151ad;
  default:
    puVar6 = (undefined8 *)0x0;
    if (param_3 != '\0') {
      puVar6 = (undefined8 *)(**(code **)(*param_1 + 8))(param_1,0,0,0,&DAT_18009133b);
    }
    goto LAB_1800151ad;
  case 0xb:
    puVar4 = (undefined8 *)param_1[3];
    puVar6 = puVar4;
    if (puVar4 == (undefined8 *)0x0) goto LAB_1800151ad;
    if (*(int *)(puVar4 + 1) == 8) {
      iVar7 = 0;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) {
          puVar4 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = (longlong)puVar4;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0xc,0,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      if (*(int *)(puVar4 + 1) != 0x21) goto LAB_1800151ad;
      iVar7 = 0;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) {
          puVar4 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = (longlong)puVar4;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0xc,1,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    break;
  case 0xd:
    if ((param_1[3] == 0) ||
       (puVar4 = (undefined8 *)FUN_180012b30(param_1,0x15,param_3), puVar6 = puVar4,
       (char)puVar4 == '\0')) goto LAB_1800151ad;
    if (param_3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 8))(param_1,0xe,0,0,&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    break;
  case 0xe:
    puVar4 = (undefined8 *)param_1[3];
    if (puVar4 == (undefined8 *)0x0) goto LAB_1800151ad;
    iVar7 = *(int *)(puVar4 + 1);
    if (iVar7 == 0xf) {
      puVar4 = (undefined8 *)FUN_180012b30(param_1,0x24,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0xf,8,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
      break;
    }
    if (iVar7 == 0x10) {
      iVar7 = 0;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) {
          puVar4 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = (longlong)puVar4;
      puVar6 = (undefined8 *)FUN_180012b30(param_1,0xe,param_3);
      if ((((char)puVar6 == '\0') ||
          (puVar4 = (undefined8 *)param_1[3], puVar6 = puVar4, puVar4 == (undefined8 *)0x0)) ||
         (*(int *)(puVar4 + 1) != 0x11)) goto LAB_1800151ad;
      iVar7 = 0;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) {
          puVar4 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = (longlong)puVar4;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0xf,9,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
      break;
    }
    if (iVar7 == 0x1d) {
      if (param_3 != '\0') {
        (**(code **)(*param_1 + 8))(param_1,0xf,0xb,0,*puVar4);
      }
      lVar3 = param_1[3];
      puVar4 = (undefined8 *)0x0;
      if (lVar3 == 0) break;
      iVar7 = 0;
      while (((lVar3 != 0 && (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0)) &&
             (*(int *)(lVar3 + 8) != 0))) {
        iVar7 = iVar7 + 1;
        if (0 < iVar7) {
          param_1[3] = lVar3;
          return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
        }
      }
    }
    else {
      if (iVar7 != 0x1e) {
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x10,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0xf,0xc,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if (param_3 != '\0') {
        (**(code **)(*param_1 + 8))(param_1,0xf,10,0,*puVar4);
      }
      lVar3 = param_1[3];
      puVar4 = (undefined8 *)0x0;
      if (lVar3 == 0) break;
      iVar7 = 0;
      while (((lVar3 != 0 && (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0)) &&
             (*(int *)(lVar3 + 8) != 0))) {
        iVar7 = iVar7 + 1;
        if (0 < iVar7) {
          param_1[3] = lVar3;
          return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
        }
      }
    }
    goto LAB_180015171;
  case 0xf:
    puVar4 = (undefined8 *)param_1[3];
    if (puVar4 != (undefined8 *)0x0) {
      if (*(int *)(puVar4 + 1) - 0x36U < 4) {
        if (param_3 != '\0') {
          (**(code **)(*param_1 + 8))(param_1,0xd0,0,0,*puVar4);
          (**(code **)(*param_1 + 8))(param_1,0xce,0x11,0,&DAT_18009133b);
        }
        puVar6 = (undefined8 *)0x0;
        if ((undefined8 *)param_1[3] != (undefined8 *)0x0) {
          iVar7 = 0;
          puVar6 = (undefined8 *)param_1[3];
          do {
            if (((puVar6 == (undefined8 *)0x0) ||
                (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
               (*(int *)(puVar6 + 1) == 0)) {
              puVar6 = (undefined8 *)0x0;
              param_1[3] = 0;
              goto LAB_180013b32;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 1);
          param_1[3] = (longlong)puVar6;
        }
      }
      else {
        puVar6 = (undefined8 *)FUN_180012b30(param_1,0xce,param_3);
        if ((char)puVar6 == '\0') goto LAB_1800151ad;
      }
LAB_180013b32:
      lVar3 = param_1[3];
      if ((lVar3 != 0) && (*(int *)(lVar3 + 8) == 0x10)) {
        puVar6 = (undefined8 *)0x0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) {
            lVar3 = 0;
            break;
          }
          uVar1 = (int)puVar6 + 1;
          puVar6 = (undefined8 *)(ulonglong)uVar1;
        } while ((int)uVar1 < 1);
        param_1[3] = lVar3;
        if (lVar3 != 0) {
          puVar4 = (undefined8 *)0x0;
          if (*(int *)(lVar3 + 8) != 0x11) {
            local_res8[0] = 0;
            do {
              if ((int)puVar4 != 0) {
                lVar2 = FUN_1800097c0((longlong)param_1,0);
                puVar6 = (undefined8 *)0x0;
                if ((lVar2 == 0) ||
                   (puVar6 = (undefined8 *)FUN_1800097c0((longlong)param_1,0),
                   *(int *)(puVar6 + 1) != 0x14)) goto LAB_180013c6f;
                lVar2 = param_1[3];
                if (lVar2 != 0) {
                  iVar7 = 0;
                  do {
                    if (((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x10), lVar2 == 0)) ||
                       (*(int *)(lVar2 + 8) == 0)) {
                      lVar2 = 0;
                      break;
                    }
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < 1);
                  param_1[3] = lVar2;
                }
              }
              puVar6 = (undefined8 *)FUN_180012b30(param_1,0x11,param_3);
              if ((char)puVar6 == '\0') goto LAB_180013c6f;
              local_res8[0] = local_res8[0] + 1;
              lVar3 = FUN_1800097c0((longlong)param_1,0);
              puVar4 = (undefined8 *)(ulonglong)local_res8[0];
            } while( true );
          }
          do {
            if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
               (*(int *)(lVar3 + 8) == 0)) {
              lVar3 = 0;
              break;
            }
            uVar1 = (int)puVar4 + 1;
            puVar4 = (undefined8 *)(ulonglong)uVar1;
          } while ((int)uVar1 < 1);
          param_1[3] = lVar3;
          if (param_3 != '\0') {
            uVar5 = (**(code **)(*param_1 + 8))(param_1,0x10,0,0,&DAT_18009133b);
            return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
          }
          break;
        }
      }
    }
    goto LAB_1800151ad;
  case 0x10:
    puVar4 = (undefined8 *)FUN_180012b30(param_1,0xe,param_3);
    puVar6 = puVar4;
    if ((char)puVar4 == '\0') goto LAB_1800151ad;
    if (param_3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 8))(param_1,0x11,0,0,&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    break;
  case 0x11:
    puVar6 = (undefined8 *)FUN_180012b30(param_1,0x13,param_3);
    if ((char)puVar6 == '\0') goto LAB_1800151ad;
    puVar4 = (undefined8 *)param_1[3];
    if ((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 1) != 0x1a)) {
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x12,0x24,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      iVar7 = 0;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) {
          puVar4 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = (longlong)puVar4;
      puVar4 = (undefined8 *)FUN_180012b30(param_1,0x12,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x12,0x25,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    break;
  case 0x12:
    lVar3 = param_1[3];
    uVar5 = FUN_180012b30(param_1,0x14,'\0');
    if ((char)uVar5 != '\0') {
      param_1[3] = lVar3;
      puVar4 = (undefined8 *)FUN_180012b30(param_1,0x14,param_3);
      lVar2 = param_1[3];
      if (lVar2 == 0) {
LAB_180013f7b:
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x13,0x16,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if (*(int *)(lVar2 + 8) == 6) {
        iVar7 = 0;
        do {
          if (((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x10), lVar2 == 0)) ||
             (*(int *)(lVar2 + 8) == 0)) {
            lVar2 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar2;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,3,param_3);
        if ((char)puVar4 != '\0') {
          if (param_3 != '\0') {
            uVar5 = (**(code **)(*param_1 + 8))(param_1,0x13,0x17,0,&DAT_18009133b);
            return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
          }
          break;
        }
      }
      else {
        if ((lVar2 == 0) || (*(int *)(lVar2 + 8) != 0x20)) goto LAB_180013f7b;
        iVar7 = 0;
        do {
          if (((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x10), lVar2 == 0)) ||
             (*(int *)(lVar2 + 8) == 0)) {
            lVar2 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar2;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,3,param_3);
        if ((char)puVar4 != '\0') {
          if (param_3 != '\0') {
            uVar5 = (**(code **)(*param_1 + 8))(param_1,0x13,0x18,0,&DAT_18009133b);
            return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
          }
          break;
        }
      }
    }
    param_1[3] = lVar3;
    puVar4 = (undefined8 *)FUN_180012b30(param_1,1,param_3);
    puVar6 = puVar4;
    if ((char)puVar4 == '\0') goto LAB_1800151ad;
    if (param_3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 8))(param_1,0x13,0x15,0,&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    break;
  case 0x13:
    puVar6 = (undefined8 *)FUN_180012b30(param_1,0xf,param_3);
    if ((char)puVar6 == '\0') goto LAB_1800151ad;
    puVar4 = (undefined8 *)param_1[3];
    if ((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 1) != 0x18)) {
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x14,0x19,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      puVar4 = (undefined8 *)FUN_180012b30(param_1,8,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x14,0x1a,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    break;
  case 0x14:
    puVar6 = (undefined8 *)FUN_180012b30(param_1,0x16,param_3);
    if ((char)puVar6 == '\0') goto LAB_1800151ad;
    puVar4 = (undefined8 *)param_1[3];
    if ((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 1) != 0x25)) {
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x15,0x2b,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      iVar7 = 0;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) {
          puVar4 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = (longlong)puVar4;
      puVar6 = (undefined8 *)FUN_180012b30(param_1,0x16,param_3);
      if ((char)puVar6 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        (**(code **)(*param_1 + 8))(param_1,0x15,0x2c,0,&DAT_18009133b);
      }
      lVar3 = FUN_1800097c0((longlong)param_1,0);
      puVar4 = (undefined8 *)0x0;
      if (lVar3 != 0) {
        while (puVar4 = (undefined8 *)FUN_1800097c0((longlong)param_1,0),
              *(int *)(puVar4 + 1) == 0x25) {
          lVar3 = param_1[3];
          if (lVar3 != 0) {
            iVar7 = 0;
            do {
              if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
                 (*(int *)(lVar3 + 8) == 0)) {
                lVar3 = 0;
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < 1);
            param_1[3] = lVar3;
          }
          puVar6 = (undefined8 *)FUN_180012b30(param_1,0x16,param_3);
          if ((char)puVar6 == '\0') goto LAB_1800151ad;
          if (param_3 != '\0') {
            (**(code **)(*param_1 + 8))(param_1,0x15,0x2d,0,&DAT_18009133b);
          }
          lVar3 = FUN_1800097c0((longlong)param_1,0);
          if (lVar3 == 0) {
            return 1;
          }
        }
      }
    }
    break;
  case 0x15:
    puVar6 = (undefined8 *)FUN_180012b30(param_1,0x17,param_3);
    if ((char)puVar6 == '\0') goto LAB_1800151ad;
    puVar4 = (undefined8 *)param_1[3];
    if ((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 1) != 0x26)) {
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x16,0x2e,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      iVar7 = 0;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) {
          puVar4 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = (longlong)puVar4;
      puVar4 = (undefined8 *)FUN_180012b30(param_1,0x17,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x16,0x2f,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    break;
  case 0x16:
    puVar6 = (undefined8 *)FUN_180012b30(param_1,0x18,param_3);
    if ((char)puVar6 == '\0') goto LAB_1800151ad;
    puVar4 = (undefined8 *)param_1[3];
    if (puVar4 != (undefined8 *)0x0) {
      if (*(int *)(puVar4 + 1) == 0x17) {
        iVar7 = 0;
        do {
          if (((puVar4 == (undefined8 *)0x0) ||
              (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
             (*(int *)(puVar4 + 1) == 0)) {
            puVar4 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar4;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x18,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x17,0x21,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if (*(int *)(puVar4 + 1) == 0x22) {
        iVar7 = 0;
        do {
          if (((puVar4 == (undefined8 *)0x0) ||
              (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
             (*(int *)(puVar4 + 1) == 0)) {
            puVar4 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar4;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x18,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x17,0x22,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
    }
    if (param_3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 8))(param_1,0x17,0x23,0,&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    break;
  case 0x17:
    puVar4 = (undefined8 *)FUN_180012b30(param_1,0x19,param_3);
    puVar6 = puVar4;
    if ((char)puVar4 == '\0') goto LAB_1800151ad;
    lVar3 = param_1[3];
    if (lVar3 != 0) {
      iVar7 = *(int *)(lVar3 + 8);
      if (iVar7 == 0x15) {
        iVar7 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) {
            lVar3 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar3;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x19,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18,0x31,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if (iVar7 == 0x16) {
        iVar7 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) {
            lVar3 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar3;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x19,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18,0x32,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if (iVar7 == 0x23) {
        iVar7 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) {
            lVar3 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar3;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x19,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18,0x33,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if (iVar7 == 0x24) {
        iVar7 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) {
            lVar3 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar3;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x19,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18,0x34,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
    }
    if (param_3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 8))(param_1,0x18,0x30,0,&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    break;
  case 0x18:
    puVar6 = (undefined8 *)FUN_180012b30(param_1,0x1a,param_3);
    if ((char)puVar6 == '\0') goto LAB_1800151ad;
    puVar4 = (undefined8 *)param_1[3];
    if (puVar4 == (undefined8 *)0x0) {
LAB_18001475e:
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x19,0x26,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      if (*(int *)(puVar4 + 1) == 9) {
        iVar7 = 0;
        do {
          if (((puVar4 == (undefined8 *)0x0) ||
              (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
             (*(int *)(puVar4 + 1) == 0)) {
            puVar4 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar4;
        puVar6 = (undefined8 *)FUN_180012b30(param_1,0x1a,param_3);
        if ((char)puVar6 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = 0x28;
LAB_180014837:
          (**(code **)(*param_1 + 8))(param_1,0x19,uVar5,0,&DAT_18009133b);
        }
      }
      else {
        if (*(int *)(puVar4 + 1) != 0x13) goto LAB_18001475e;
        iVar7 = 0;
        do {
          if (((puVar4 == (undefined8 *)0x0) ||
              (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
             (*(int *)(puVar4 + 1) == 0)) {
            puVar4 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar4;
        puVar6 = (undefined8 *)FUN_180012b30(param_1,0x1a,param_3);
        if ((char)puVar6 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = 0x27;
          goto LAB_180014837;
        }
      }
      lVar3 = FUN_1800097c0((longlong)param_1,0);
      puVar4 = (undefined8 *)0x0;
      if (lVar3 != 0) {
        while ((lVar3 = FUN_1800097c0((longlong)param_1,0), *(int *)(lVar3 + 8) == 0x13 ||
               (puVar4 = (undefined8 *)FUN_1800097c0((longlong)param_1,0), *(int *)(puVar4 + 1) == 9
               ))) {
          lVar2 = FUN_1800097c0((longlong)param_1,0);
          lVar3 = param_1[3];
          if (*(int *)(lVar2 + 8) == 0x13) {
            if (lVar3 != 0) {
              iVar7 = 0;
              do {
                if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
                   (*(int *)(lVar3 + 8) == 0)) {
                  lVar3 = 0;
                  break;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < 1);
              param_1[3] = lVar3;
            }
            puVar6 = (undefined8 *)FUN_180012b30(param_1,0x1a,param_3);
            if ((char)puVar6 == '\0') goto LAB_1800151ad;
            if (param_3 != '\0') {
              uVar5 = 0x29;
LAB_180014939:
              (**(code **)(*param_1 + 8))(param_1,0x19,uVar5,0,&DAT_18009133b);
            }
          }
          else {
            if (lVar3 != 0) {
              iVar7 = 0;
              do {
                if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
                   (*(int *)(lVar3 + 8) == 0)) {
                  lVar3 = 0;
                  break;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < 1);
              param_1[3] = lVar3;
            }
            puVar6 = (undefined8 *)FUN_180012b30(param_1,0x1a,param_3);
            if ((char)puVar6 == '\0') goto LAB_1800151ad;
            if (param_3 != '\0') {
              uVar5 = 0x2a;
              goto LAB_180014939;
            }
          }
          lVar3 = FUN_1800097c0((longlong)param_1,0);
          if (lVar3 == 0) {
            return 1;
          }
        }
      }
    }
    break;
  case 0x19:
    puVar4 = (undefined8 *)FUN_180012b30(param_1,0x1b,param_3);
    puVar6 = puVar4;
    if ((char)puVar4 == '\0') goto LAB_1800151ad;
    lVar3 = param_1[3];
    if (lVar3 != 0) {
      iVar7 = *(int *)(lVar3 + 8);
      if (iVar7 == 0x12) {
        iVar7 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) {
            lVar3 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar3;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x1b,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1a,0x38,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if (iVar7 == 0x27) {
        iVar7 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) {
            lVar3 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar3;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x1b,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1a,0x3a,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
      if (iVar7 == 0x28) {
        iVar7 = 0;
        do {
          if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
             (*(int *)(lVar3 + 8) == 0)) {
            lVar3 = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = lVar3;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0x1b,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 == '\0') goto LAB_1800151ad;
        if (param_3 != '\0') {
          uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1a,0x39,0,&DAT_18009133b);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        break;
      }
    }
    if (param_3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1a,0x37,0,&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    break;
  case 0x1a:
    lVar3 = param_1[3];
    if ((lVar3 == 0) || (*(int *)(lVar3 + 8) != 9)) {
      puVar4 = (undefined8 *)FUN_180012b30(param_1,0x12,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1b,0x35,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      iVar7 = 0;
      do {
        if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
           (*(int *)(lVar3 + 8) == 0)) {
          lVar3 = 0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = lVar3;
      puVar4 = (undefined8 *)FUN_180012b30(param_1,0x1b,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x1b,0x36,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    break;
  case 0x23:
    puVar6 = (undefined8 *)param_1[3];
    if (puVar6 != (undefined8 *)0x0) {
      iVar7 = 0;
      puVar4 = puVar6;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) goto LAB_1800151ad;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      if ((puVar4 != (undefined8 *)0x0) && (*(int *)(puVar6 + 1) == 0xf)) {
        iVar7 = 0;
        do {
          if (((puVar6 == (undefined8 *)0x0) ||
              (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
             (*(int *)(puVar6 + 1) == 0)) {
            puVar6 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 1);
        param_1[3] = (longlong)puVar6;
        puVar4 = (undefined8 *)FUN_180012b30(param_1,0xce,param_3);
        puVar6 = puVar4;
        if ((char)puVar4 != '\0') {
          if (param_3 != '\0') {
            uVar5 = (**(code **)(*param_1 + 8))(param_1,0x24,0,0,&DAT_18009133b);
            return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
          }
          break;
        }
      }
    }
LAB_1800151ad:
    return (ulonglong)puVar6 & 0xffffffffffffff00;
  case 0x24:
    puVar4 = (undefined8 *)param_1[3];
    puVar6 = (undefined8 *)0x0;
    if (puVar4 == (undefined8 *)0x0) goto LAB_1800151ad;
    if (*(int *)(puVar4 + 1) == 0x12) {
      iVar7 = 0;
      do {
        if (((puVar4 == (undefined8 *)0x0) ||
            (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
           (*(int *)(puVar4 + 1) == 0)) {
          puVar4 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      param_1[3] = (longlong)puVar4;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x25,0xd,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else if (*(int *)(puVar4 + 1) == 0x1c) {
      iVar7 = 0;
      puVar6 = puVar4;
      do {
        if (((puVar6 == (undefined8 *)0x0) ||
            (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
           (*(int *)(puVar6 + 1) == 0)) goto LAB_180014e6f;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      if (puVar6 != (undefined8 *)0x0) {
        iVar7 = 0;
        puVar6 = puVar4;
        do {
          if (((puVar6 == (undefined8 *)0x0) ||
              (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
             (*(int *)(puVar6 + 1) == 0)) goto LAB_180014e6f;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        if (puVar6 != (undefined8 *)0x0) {
          iVar7 = 0;
          puVar6 = puVar4;
          do {
            if (((puVar6 == (undefined8 *)0x0) ||
                (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
               (*(int *)(puVar6 + 1) == 0)) {
              puVar6 = (undefined8 *)0x0;
              break;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 1);
          if (*(int *)(puVar6 + 1) == 0xb) {
            iVar7 = 0;
            puVar6 = puVar4;
            do {
              if (((puVar6 == (undefined8 *)0x0) ||
                  (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
                 (*(int *)(puVar6 + 1) == 0)) {
                puVar6 = (undefined8 *)0x0;
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < 2);
            if (*(int *)(puVar6 + 1) == 0x12) {
              iVar7 = 0;
              do {
                if (((puVar4 == (undefined8 *)0x0) ||
                    (puVar4 = (undefined8 *)puVar4[2], puVar4 == (undefined8 *)0x0)) ||
                   (*(int *)(puVar4 + 1) == 0)) {
                  puVar4 = (undefined8 *)0x0;
                  break;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < 3);
              param_1[3] = (longlong)puVar4;
              if (param_3 != '\0') {
                uVar5 = (**(code **)(*param_1 + 8))(param_1,0x25,0xe,0,&DAT_18009133b);
                return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
              }
              break;
            }
          }
        }
      }
LAB_180014e6f:
      puVar4 = (undefined8 *)FUN_180012b30(param_1,0xce,param_3);
      puVar6 = puVar4;
      if ((char)puVar4 == '\0') goto LAB_1800151ad;
      if (param_3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 8))(param_1,0x25,0xf,0,&DAT_18009133b);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    break;
  case 0xcd:
    puVar4 = (undefined8 *)param_1[3];
    if ((puVar4 == (undefined8 *)0x0) || (*(int *)(puVar4 + 1) != 0x1c)) goto LAB_1800151ad;
    iVar7 = 0;
    puVar6 = puVar4;
    do {
      if (((puVar6 == (undefined8 *)0x0) ||
          (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
         (*(int *)(puVar6 + 1) == 0)) goto LAB_1800150ed;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 1);
    if (puVar6 != (undefined8 *)0x0) {
      iVar7 = 0;
      puVar6 = puVar4;
      do {
        if (((puVar6 == (undefined8 *)0x0) ||
            (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
           (*(int *)(puVar6 + 1) == 0)) {
          puVar6 = (undefined8 *)0x0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 1);
      if (*(int *)(puVar6 + 1) == 0xb) {
        iVar7 = 0;
        puVar8 = puVar4;
        do {
          puVar6 = (undefined8 *)0x0;
          if (((puVar8 == (undefined8 *)0x0) ||
              (puVar8 = (undefined8 *)puVar8[2], puVar6 = puVar8, puVar8 == (undefined8 *)0x0)) ||
             (*(int *)(puVar8 + 1) == 0)) goto LAB_1800151ad;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        if (puVar8 == (undefined8 *)0x0) goto LAB_1800151ad;
        iVar7 = 0;
        puVar6 = puVar4;
        do {
          if (((puVar6 == (undefined8 *)0x0) ||
              (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
             (*(int *)(puVar6 + 1) == 0)) {
            puVar6 = (undefined8 *)0x0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 2);
        if (*(int *)(puVar6 + 1) != 0x1c) goto LAB_1800151ad;
        if (param_3 != '\0') {
          (**(code **)(*param_1 + 8))(param_1,0xcf,0,0,*puVar4);
          puVar6 = (undefined8 *)param_1[3];
          if (puVar6 == (undefined8 *)0x0) {
LAB_18001505c:
            puVar6 = (undefined8 *)0x0;
          }
          else {
            iVar7 = 0;
            do {
              if (((puVar6 == (undefined8 *)0x0) ||
                  (puVar6 = (undefined8 *)puVar6[2], puVar6 == (undefined8 *)0x0)) ||
                 (*(int *)(puVar6 + 1) == 0)) goto LAB_18001505c;
              iVar7 = iVar7 + 1;
            } while (iVar7 < 2);
          }
          (**(code **)(*param_1 + 8))(param_1,0xd0,0,0,*puVar6);
          (**(code **)(*param_1 + 8))(param_1,0xce,0x10,0,&DAT_18009133b);
        }
        lVar3 = param_1[3];
        puVar4 = (undefined8 *)0x0;
        if (lVar3 == 0) break;
        iVar7 = 0;
        while (((lVar3 != 0 && (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0)) &&
               (*(int *)(lVar3 + 8) != 0))) {
          iVar7 = iVar7 + 1;
          if (2 < iVar7) {
            param_1[3] = lVar3;
            return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
          }
        }
        goto LAB_180015171;
      }
    }
LAB_1800150ed:
    if (param_3 != '\0') {
      (**(code **)(*param_1 + 8))(param_1,0xd0,0,0,*puVar4);
      (**(code **)(*param_1 + 8))(param_1,0xce,0x11,0,&DAT_18009133b);
    }
    lVar3 = param_1[3];
    puVar4 = (undefined8 *)0x0;
    if (lVar3 == 0) break;
    iVar7 = 0;
    while (((lVar3 != 0 && (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0)) &&
           (*(int *)(lVar3 + 8) != 0))) {
      iVar7 = iVar7 + 1;
      if (0 < iVar7) {
        param_1[3] = lVar3;
        return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
      }
    }
LAB_180015171:
    puVar4 = (undefined8 *)0x0;
    param_1[3] = 0;
  }
LAB_180015178:
  return CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
LAB_180013c6f:
  param_1[3] = lVar3;
  if ((lVar3 != 0) && (*(int *)(lVar3 + 8) == 0x11)) {
    puVar4 = (undefined8 *)0x0;
    do {
      if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 == 0)) ||
         (*(int *)(lVar3 + 8) == 0)) {
        lVar3 = 0;
        break;
      }
      uVar1 = (int)puVar4 + 1;
      puVar4 = (undefined8 *)(ulonglong)uVar1;
    } while ((int)uVar1 < 1);
    param_1[3] = lVar3;
    if (param_3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 8))(param_1,0x10,1,local_res8[0],&DAT_18009133b);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    goto LAB_180015178;
  }
  goto LAB_1800151ad;
}



// ===== sub_15310  FUN_180015310  size=777 =====

uint FUN_180015310(uint param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  
  uVar4 = param_1 & 0xffff;
  uVar20 = param_1 >> 0x10;
  if (param_3 == 1) {
    uVar4 = (param_1 & 0xffff) + (uint)*param_2;
    if (0xfff0 < uVar4) {
      uVar4 = uVar4 - 0xfff1;
    }
    uVar20 = uVar20 + uVar4;
    if (0xfff0 < uVar20) {
      return (uVar20 - 0xfff1) * 0x10000 | uVar4;
    }
  }
  else {
    if (param_2 == (byte *)0x0) {
      return 1;
    }
    if (param_3 < 0x10) {
      for (; param_3 != 0; param_3 = param_3 - 1) {
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        uVar4 = uVar4 + bVar1;
        uVar20 = uVar20 + uVar4;
      }
      if (0xfff0 < uVar4) {
        uVar4 = uVar4 - 0xfff1;
      }
      return (uVar20 + (uVar20 / 0xfff1) * 0xf) * 0x10000 | uVar4;
    }
    if (0x15af < param_3) {
      uVar3 = (ulonglong)param_3 / 0x15b0;
      do {
        param_3 = param_3 - 0x15b0;
        iVar2 = 0x15b;
        pbVar21 = param_2;
        do {
          param_2 = pbVar21 + 0x10;
          iVar5 = uVar4 + *pbVar21;
          iVar6 = iVar5 + (uint)pbVar21[1];
          iVar7 = iVar6 + (uint)pbVar21[2];
          iVar8 = iVar7 + (uint)pbVar21[3];
          iVar9 = iVar8 + (uint)pbVar21[4];
          iVar10 = iVar9 + (uint)pbVar21[5];
          iVar11 = iVar10 + (uint)pbVar21[6];
          iVar12 = iVar11 + (uint)pbVar21[7];
          iVar13 = iVar12 + (uint)pbVar21[8];
          iVar14 = iVar13 + (uint)pbVar21[9];
          iVar15 = iVar14 + (uint)pbVar21[10];
          iVar16 = iVar15 + (uint)pbVar21[0xb];
          iVar17 = iVar16 + (uint)pbVar21[0xc];
          iVar18 = iVar17 + (uint)pbVar21[0xd];
          iVar19 = iVar18 + (uint)pbVar21[0xe];
          uVar4 = iVar19 + (uint)pbVar21[0xf];
          uVar20 = uVar20 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 +
                   iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + iVar19 + uVar4;
          iVar2 = iVar2 + -1;
          pbVar21 = param_2;
        } while (iVar2 != 0);
        uVar4 = uVar4 % 0xfff1;
        uVar20 = uVar20 % 0xfff1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (param_3 != 0) {
      if (0xf < param_3) {
        uVar3 = (ulonglong)(param_3 >> 4);
        pbVar21 = param_2;
        do {
          param_3 = param_3 - 0x10;
          param_2 = pbVar21 + 0x10;
          iVar2 = uVar4 + *pbVar21;
          iVar5 = iVar2 + (uint)pbVar21[1];
          iVar6 = iVar5 + (uint)pbVar21[2];
          iVar7 = iVar6 + (uint)pbVar21[3];
          iVar8 = iVar7 + (uint)pbVar21[4];
          iVar9 = iVar8 + (uint)pbVar21[5];
          iVar10 = iVar9 + (uint)pbVar21[6];
          iVar11 = iVar10 + (uint)pbVar21[7];
          iVar12 = iVar11 + (uint)pbVar21[8];
          iVar13 = iVar12 + (uint)pbVar21[9];
          iVar14 = iVar13 + (uint)pbVar21[10];
          iVar15 = iVar14 + (uint)pbVar21[0xb];
          iVar16 = iVar15 + (uint)pbVar21[0xc];
          iVar17 = iVar16 + (uint)pbVar21[0xd];
          iVar18 = iVar17 + (uint)pbVar21[0xe];
          uVar4 = iVar18 + (uint)pbVar21[0xf];
          uVar20 = uVar20 + iVar2 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12
                   + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + uVar4;
          uVar3 = uVar3 - 1;
          pbVar21 = param_2;
        } while (uVar3 != 0);
      }
      for (; param_3 != 0; param_3 = param_3 - 1) {
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        uVar4 = uVar4 + bVar1;
        uVar20 = uVar20 + uVar4;
      }
      uVar4 = uVar4 % 0xfff1;
      uVar20 = uVar20 % 0xfff1;
    }
  }
  return uVar20 << 0x10 | uVar4;
}



// ===== sub_15620  FUN_180015620  size=795 =====

uint FUN_180015620(uint param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = ~param_1;
  for (; (uVar2 = (ulonglong)param_3, param_3 != 0 && (((ulonglong)param_2 & 3) != 0));
      param_2 = (uint *)((longlong)param_2 + 1)) {
    uVar4 = *(uint *)(&DAT_18008d710 + (ulonglong)(((byte)*param_2 ^ uVar4) & 0xff) * 4) ^
            uVar4 >> 8;
    param_3 = param_3 - 1;
  }
  if (0x1f < param_3) {
    uVar3 = (ulonglong)(param_3 >> 5);
    puVar5 = param_2;
    do {
      uVar4 = uVar4 ^ *puVar5;
      uVar4 = *(uint *)(&DAT_18008db10 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) ^
              *(uint *)(&DAT_18008df10 + (ulonglong)(byte)(uVar4 >> 8) * 4) ^
              *(uint *)(&DAT_18008d710 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_18008e310 + (ulonglong)(uVar4 & 0xff) * 4) ^ puVar5[1];
      uVar4 = *(uint *)(&DAT_18008db10 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) ^
              *(uint *)(&DAT_18008df10 + (ulonglong)(byte)(uVar4 >> 8) * 4) ^
              *(uint *)(&DAT_18008d710 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_18008e310 + (ulonglong)(uVar4 & 0xff) * 4) ^ puVar5[2];
      uVar4 = *(uint *)(&DAT_18008db10 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) ^
              *(uint *)(&DAT_18008df10 + (ulonglong)(byte)(uVar4 >> 8) * 4) ^
              *(uint *)(&DAT_18008d710 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_18008e310 + (ulonglong)(uVar4 & 0xff) * 4) ^ puVar5[3];
      uVar4 = *(uint *)(&DAT_18008db10 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) ^
              *(uint *)(&DAT_18008df10 + (ulonglong)(byte)(uVar4 >> 8) * 4) ^
              *(uint *)(&DAT_18008d710 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_18008e310 + (ulonglong)(uVar4 & 0xff) * 4) ^ puVar5[4];
      uVar4 = *(uint *)(&DAT_18008db10 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) ^
              *(uint *)(&DAT_18008df10 + (ulonglong)(byte)(uVar4 >> 8) * 4) ^
              *(uint *)(&DAT_18008d710 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_18008e310 + (ulonglong)(uVar4 & 0xff) * 4) ^ puVar5[5];
      param_2 = puVar5 + 8;
      uVar2 = (ulonglong)((int)uVar2 - 0x20);
      uVar4 = *(uint *)(&DAT_18008db10 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) ^
              *(uint *)(&DAT_18008df10 + (ulonglong)(byte)(uVar4 >> 8) * 4) ^
              *(uint *)(&DAT_18008d710 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_18008e310 + (ulonglong)(uVar4 & 0xff) * 4) ^ puVar5[6];
      uVar4 = *(uint *)(&DAT_18008db10 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) ^
              *(uint *)(&DAT_18008df10 + (ulonglong)(byte)(uVar4 >> 8) * 4) ^
              *(uint *)(&DAT_18008d710 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_18008e310 + (ulonglong)(uVar4 & 0xff) * 4) ^ puVar5[7];
      uVar4 = *(uint *)(&DAT_18008db10 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) ^
              *(uint *)(&DAT_18008df10 + (ulonglong)(byte)(uVar4 >> 8) * 4) ^
              *(uint *)(&DAT_18008d710 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_18008e310 + (ulonglong)(uVar4 & 0xff) * 4);
      uVar3 = uVar3 - 1;
      puVar5 = param_2;
    } while (uVar3 != 0);
  }
  if (3 < (uint)uVar2) {
    uVar3 = uVar2 >> 2;
    do {
      uVar4 = uVar4 ^ *param_2;
      param_2 = param_2 + 1;
      uVar2 = (ulonglong)((int)uVar2 - 4);
      uVar4 = *(uint *)(&DAT_18008db10 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) ^
              *(uint *)(&DAT_18008df10 + (ulonglong)(byte)(uVar4 >> 8) * 4) ^
              *(uint *)(&DAT_18008d710 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_18008e310 + (ulonglong)(uVar4 & 0xff) * 4);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  uVar1 = (uint)uVar2;
  while (uVar1 != 0) {
    uVar1 = *param_2;
    param_2 = (uint *)((longlong)param_2 + 1);
    uVar4 = *(uint *)(&DAT_18008d710 + (ulonglong)(((byte)uVar1 ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
    uVar1 = (int)uVar2 - 1;
    uVar2 = (ulonglong)uVar1;
  }
  return ~uVar4;
}



// ===== sub_15940  FUN_180015940  size=457 =====

ulonglong FUN_180015940(longlong param_1)

{
  uint uVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (*(longlong *)(param_1 + 0x30) == 0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(code **)(param_1 + 0x30) = FUN_180019880;
  }
  pcVar2 = *(code **)(param_1 + 0x38);
  if (pcVar2 == (code *)0x0) {
    pcVar2 = FUN_180019890;
  }
  *(code **)(param_1 + 0x38) = pcVar2;
  plVar3 = (longlong *)(**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x40),1,0x1720);
  if (plVar3 != (longlong *)0x0) {
    *(longlong **)(param_1 + 0x28) = plVar3;
    *plVar3 = param_1;
    *(undefined4 *)((longlong)plVar3 + 0x2c) = 1;
    plVar3[6] = 0;
    *(undefined4 *)(plVar3 + 9) = 0xf;
    *(undefined4 *)((longlong)plVar3 + 0x44) = 0x8000;
    *(undefined4 *)((longlong)plVar3 + 0x4c) = 0x7fff;
    *(undefined4 *)(plVar3 + 0xf) = 0xf;
    *(undefined4 *)((longlong)plVar3 + 0x74) = 0x8000;
    *(undefined4 *)((longlong)plVar3 + 0x7c) = 0x7fff;
    *(undefined4 *)(plVar3 + 0x10) = 5;
    lVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x40),0x8000,2);
    plVar3[10] = lVar4;
    lVar4 = (**(code **)(param_1 + 0x30))
                      (*(undefined8 *)(param_1 + 0x40),*(undefined4 *)((longlong)plVar3 + 0x44),2);
    plVar3[0xc] = lVar4;
    lVar4 = (**(code **)(param_1 + 0x30))
                      (*(undefined8 *)(param_1 + 0x40),*(undefined4 *)((longlong)plVar3 + 0x74),2);
    *(undefined4 *)(plVar3 + 0x2e3) = 0;
    *(undefined4 *)(plVar3 + 0x2de) = 0x4000;
    plVar3[0xd] = lVar4;
    lVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x40),0x4000,4);
    plVar3[2] = lVar4;
    uVar1 = *(uint *)(plVar3 + 0x2de);
    *(uint *)(plVar3 + 3) = uVar1 * 4;
    if ((((plVar3[10] != 0) && (plVar3[0xc] != 0)) && (plVar3[0xd] != 0)) && (lVar4 != 0)) {
      *(undefined8 *)((longlong)plVar3 + 0xac) = 6;
      *(undefined1 *)((longlong)plVar3 + 0x3c) = 8;
      plVar3[0x2df] = lVar4 + (ulonglong)(uVar1 >> 1) * 2;
      plVar3[0x2dd] = lVar4 + (ulonglong)uVar1 * 3;
      uVar5 = FUN_180015b10(param_1);
      if ((int)uVar5 == 0) {
        FUN_1800166f0(*(longlong *)(param_1 + 0x28));
      }
      return uVar5 & 0xffffffff;
    }
    *(undefined4 *)(plVar3 + 1) = 0x29a;
    *(char **)(param_1 + 0x20) = "insufficient memory";
    FUN_180016560(param_1);
  }
  return 0xfffffffc;
}



// ===== sub_15B10  FUN_180015b10  size=264 =====

undefined8 FUN_180015b10(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((param_1 == 0) || (lVar1 = *(longlong *)(param_1 + 0x28), lVar1 == 0)) ||
      (*(longlong *)(param_1 + 0x30) == 0)) || (*(longlong *)(param_1 + 0x38) == 0)) {
    return 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x48) = 2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(lVar1 + 0x10);
  if (*(int *)(lVar1 + 0x2c) < 0) {
    *(int *)(lVar1 + 0x2c) = -*(int *)(lVar1 + 0x2c);
  }
  uVar2 = 0x71;
  if (*(int *)(lVar1 + 0x2c) != 0) {
    uVar2 = 0x2a;
  }
  *(undefined4 *)(lVar1 + 8) = uVar2;
  *(uint *)(param_1 + 0x4c) = (uint)(*(int *)(lVar1 + 0x2c) != 2);
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(longlong *)(lVar1 + 0xb40) = lVar1 + 0xbc;
  *(undefined2 *)(lVar1 + 0x1710) = 0;
  *(undefined ***)(lVar1 + 0xb50) = &PTR_DAT_1800b5f10;
  *(undefined4 *)(lVar1 + 0x1714) = 0;
  *(longlong *)(lVar1 + 0xb58) = lVar1 + 0x9b0;
  *(undefined ***)(lVar1 + 0xb68) = &PTR_DAT_1800b5f30;
  *(longlong *)(lVar1 + 0xb70) = lVar1 + 0xaa4;
  *(undefined **)(lVar1 + 0xb80) = &DAT_1800b5f50;
  FUN_180017f20(lVar1);
  return 0;
}



// ===== sub_15C20  FUN_180015c20  size=116 =====

void FUN_180015c20(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x28);
  FUN_180019700(lVar2);
  uVar3 = *(uint *)(lVar2 + 0x28);
  if (*(uint *)(param_1 + 0x18) < *(uint *)(lVar2 + 0x28)) {
    uVar3 = *(uint *)(param_1 + 0x18);
  }
  if (uVar3 != 0) {
    memcpy(*(void **)(param_1 + 0x10),*(void **)(lVar2 + 0x20),(ulonglong)uVar3);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + (ulonglong)uVar3;
    *(longlong *)(lVar2 + 0x20) = *(longlong *)(lVar2 + 0x20) + (ulonglong)uVar3;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + uVar3;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar3;
    piVar1 = (int *)(lVar2 + 0x28);
    *piVar1 = *piVar1 - uVar3;
    if (*piVar1 == 0) {
      *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar2 + 0x10);
    }
  }
  return;
}



// ===== sub_15CA0  FUN_180015ca0  size=2240 =====

ulonglong FUN_180015ca0(longlong *param_1)

{
  undefined2 uVar1;
  longlong *plVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  uint uVar8;
  undefined1 uVar9;
  ulonglong uVar10;
  
  plVar2 = (longlong *)param_1[5];
  if (plVar2 == (longlong *)0x0) {
    return 0xfffffffe;
  }
  if ((param_1[2] == 0) || ((*param_1 == 0 && ((int)param_1[1] != 0)))) {
    param_1[4] = (longlong)"stream error";
    return 0xfffffffe;
  }
  if ((int)param_1[3] == 0) {
    param_1[4] = (longlong)"buffer error";
    return 0xfffffffb;
  }
  *plVar2 = (longlong)param_1;
  *(undefined4 *)(plVar2 + 8) = 4;
  if ((int)plVar2[1] == 0x2a) {
    if (*(int *)((longlong)plVar2 + 0x2c) == 2) {
      *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
      *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = 0x1f;
      *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = 0x8b;
      *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = 8;
      *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      piVar3 = (int *)plVar2[6];
      if (piVar3 == (int *)0x0) {
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = 0;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = 0;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = 0;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = 0;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = 0;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        if (*(int *)((longlong)plVar2 + 0xac) == 9) {
          uVar9 = 2;
        }
        else if ((1 < (int)plVar2[0x16]) || (uVar9 = 0, *(int *)((longlong)plVar2 + 0xac) < 2)) {
          uVar9 = 4;
        }
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = uVar9;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = 0xb;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined4 *)(plVar2 + 1) = 0x71;
      }
      else {
        *(byte *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
             (-(*(longlong *)(piVar3 + 0xc) != 0) & 0x10U) + (-(piVar3[0xf] != 0) & 2U) +
             (-(*(longlong *)(piVar3 + 8) != 0) & 8U) + (-(*(longlong *)(piVar3 + 4) != 0) & 4U) +
             (*piVar3 != 0);
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
             *(undefined1 *)(plVar2[6] + 4);
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
             *(undefined1 *)(plVar2[6] + 5);
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
             *(undefined1 *)(plVar2[6] + 6);
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
             *(undefined1 *)(plVar2[6] + 7);
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        if (*(int *)((longlong)plVar2 + 0xac) == 9) {
          uVar9 = 2;
        }
        else if ((1 < (int)plVar2[0x16]) || (uVar9 = 0, *(int *)((longlong)plVar2 + 0xac) < 2)) {
          uVar9 = 4;
        }
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = uVar9;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
             *(undefined1 *)(plVar2[6] + 0xc);
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        uVar6 = *(uint *)(plVar2 + 5);
        if (*(longlong *)(plVar2[6] + 0x10) != 0) {
          *(undefined1 *)((ulonglong)uVar6 + plVar2[2]) = *(undefined1 *)(plVar2[6] + 0x18);
          *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
          *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
               *(undefined1 *)(plVar2[6] + 0x19);
          *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
          uVar6 = *(uint *)(plVar2 + 5);
        }
        if (*(int *)(plVar2[6] + 0x3c) != 0) {
          if ((uint *)plVar2[2] == (uint *)0x0) {
            *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
            *(undefined4 *)(plVar2 + 7) = 0;
            *(undefined4 *)(plVar2 + 1) = 0x45;
            goto LAB_180016034;
          }
          uVar6 = FUN_180015620(*(uint *)((longlong)param_1 + 0x4c),(uint *)plVar2[2],uVar6);
          *(uint *)((longlong)param_1 + 0x4c) = uVar6;
        }
        *(undefined4 *)(plVar2 + 7) = 0;
        *(undefined4 *)(plVar2 + 1) = 0x45;
      }
    }
    else {
      if (((int)plVar2[0x16] < 2) && (iVar7 = *(int *)((longlong)plVar2 + 0xac), 1 < iVar7)) {
        if (iVar7 < 6) {
          iVar7 = 1;
        }
        else {
          iVar7 = (iVar7 != 6) + 2;
        }
      }
      else {
        iVar7 = 0;
      }
      uVar6 = ((int)plVar2[9] + -8) * 0x1000 + 0x800U | iVar7 << 6;
      if (*(int *)((longlong)plVar2 + 0x94) != 0) {
        uVar6 = uVar6 | 0x20;
      }
      *(undefined4 *)(plVar2 + 1) = 0x71;
      iVar7 = (uVar6 / 0x1f + 1) * 0x1f;
      *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)((uint)iVar7 >> 8);
      *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)iVar7;
      *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      if (*(int *)((longlong)plVar2 + 0x94) != 0) {
        uVar1 = *(undefined2 *)((longlong)param_1 + 0x4e);
        *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)((ushort)uVar1 >> 8);
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)uVar1;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        uVar1 = *(undefined2 *)((longlong)param_1 + 0x4c);
        *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)((ushort)uVar1 >> 8);
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
        *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)uVar1;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      }
      *(undefined4 *)((longlong)param_1 + 0x4c) = 1;
    }
  }
LAB_180016034:
  if ((int)plVar2[1] == 0x45) {
    if (*(longlong *)(plVar2[6] + 0x10) != 0) {
      uVar6 = *(uint *)(plVar2 + 5);
      if (*(uint *)(plVar2 + 7) < (uint)*(ushort *)(plVar2[6] + 0x18)) {
        do {
          uVar8 = *(uint *)(plVar2 + 5);
          if (uVar8 == *(uint *)(plVar2 + 3)) {
            if ((*(int *)(plVar2[6] + 0x3c) != 0) && (uVar6 < uVar8)) {
              if ((uint *)((ulonglong)uVar6 + plVar2[2]) == (uint *)0x0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_180015620(*(uint *)((longlong)param_1 + 0x4c),
                                      (uint *)((ulonglong)uVar6 + plVar2[2]),uVar8 - uVar6);
              }
              *(uint *)((longlong)param_1 + 0x4c) = uVar6;
            }
            FUN_180015c20((longlong)param_1);
            uVar6 = *(uint *)(plVar2 + 5);
            uVar8 = uVar6;
            if (uVar6 == *(uint *)(plVar2 + 3)) break;
          }
          *(undefined1 *)((ulonglong)uVar8 + plVar2[2]) =
               *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 7) + *(longlong *)(plVar2[6] + 0x10));
          *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
          *(int *)(plVar2 + 7) = (int)plVar2[7] + 1;
        } while (*(uint *)(plVar2 + 7) < (uint)*(ushort *)(plVar2[6] + 0x18));
      }
      if ((*(int *)(plVar2[6] + 0x3c) != 0) && (uVar6 < *(uint *)(plVar2 + 5))) {
        if ((uint *)((ulonglong)uVar6 + plVar2[2]) == (uint *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_180015620(*(uint *)((longlong)param_1 + 0x4c),
                                (uint *)((ulonglong)uVar6 + plVar2[2]),*(uint *)(plVar2 + 5) - uVar6
                               );
        }
        *(uint *)((longlong)param_1 + 0x4c) = uVar6;
      }
      if ((int)plVar2[7] != *(int *)(plVar2[6] + 0x18)) goto LAB_180016119;
      *(undefined4 *)(plVar2 + 7) = 0;
    }
    *(undefined4 *)(plVar2 + 1) = 0x49;
  }
LAB_180016119:
  if ((int)plVar2[1] == 0x49) {
    if (*(longlong *)(plVar2[6] + 0x20) != 0) {
      uVar10 = (ulonglong)*(uint *)(plVar2 + 5);
      do {
        uVar6 = *(uint *)(plVar2 + 5);
        if (uVar6 == *(uint *)(plVar2 + 3)) {
          if ((*(int *)(plVar2[6] + 0x3c) != 0) && ((uint)uVar10 < uVar6)) {
            if ((uint *)(uVar10 + plVar2[2]) == (uint *)0x0) {
              uVar6 = 0;
            }
            else {
              uVar6 = FUN_180015620(*(uint *)((longlong)param_1 + 0x4c),(uint *)(uVar10 + plVar2[2])
                                    ,uVar6 - (uint)uVar10);
            }
            *(uint *)((longlong)param_1 + 0x4c) = uVar6;
          }
          FUN_180015c20((longlong)param_1);
          uVar6 = *(uint *)(plVar2 + 5);
          uVar10 = (ulonglong)uVar6;
          if (uVar6 == *(uint *)(plVar2 + 3)) {
            bVar4 = true;
            goto LAB_1800161b7;
          }
        }
        cVar5 = *(char *)(*(longlong *)(plVar2[6] + 0x20) + (ulonglong)*(uint *)(plVar2 + 7));
        *(uint *)(plVar2 + 7) = *(uint *)(plVar2 + 7) + 1;
        *(char *)((ulonglong)uVar6 + plVar2[2]) = cVar5;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      } while (cVar5 != '\0');
      bVar4 = false;
LAB_1800161b7:
      if (*(int *)(plVar2[6] + 0x3c) != 0) {
        if ((uint)uVar10 < *(uint *)(plVar2 + 5)) {
          if ((uint *)(uVar10 + plVar2[2]) == (uint *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_180015620(*(uint *)((longlong)param_1 + 0x4c),(uint *)(uVar10 + plVar2[2]),
                                  *(uint *)(plVar2 + 5) - (uint)uVar10);
          }
          *(uint *)((longlong)param_1 + 0x4c) = uVar6;
        }
      }
      if (bVar4) goto LAB_1800161f4;
      *(undefined4 *)(plVar2 + 7) = 0;
    }
    *(undefined4 *)(plVar2 + 1) = 0x5b;
  }
LAB_1800161f4:
  if ((int)plVar2[1] == 0x5b) {
    if (*(longlong *)(plVar2[6] + 0x30) != 0) {
      uVar10 = (ulonglong)*(uint *)(plVar2 + 5);
      do {
        uVar6 = *(uint *)(plVar2 + 5);
        if (uVar6 == *(uint *)(plVar2 + 3)) {
          if ((*(int *)(plVar2[6] + 0x3c) != 0) && ((uint)uVar10 < uVar6)) {
            if ((uint *)(uVar10 + plVar2[2]) == (uint *)0x0) {
              uVar6 = 0;
            }
            else {
              uVar6 = FUN_180015620(*(uint *)((longlong)param_1 + 0x4c),(uint *)(uVar10 + plVar2[2])
                                    ,uVar6 - (uint)uVar10);
            }
            *(uint *)((longlong)param_1 + 0x4c) = uVar6;
          }
          FUN_180015c20((longlong)param_1);
          uVar6 = *(uint *)(plVar2 + 5);
          uVar10 = (ulonglong)uVar6;
          if (uVar6 == *(uint *)(plVar2 + 3)) {
            bVar4 = true;
            goto LAB_180016287;
          }
        }
        cVar5 = *(char *)(*(longlong *)(plVar2[6] + 0x30) + (ulonglong)*(uint *)(plVar2 + 7));
        *(uint *)(plVar2 + 7) = *(uint *)(plVar2 + 7) + 1;
        *(char *)((ulonglong)uVar6 + plVar2[2]) = cVar5;
        *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      } while (cVar5 != '\0');
      bVar4 = false;
LAB_180016287:
      if (*(int *)(plVar2[6] + 0x3c) != 0) {
        if ((uint)uVar10 < *(uint *)(plVar2 + 5)) {
          if ((uint *)(uVar10 + plVar2[2]) == (uint *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_180015620(*(uint *)((longlong)param_1 + 0x4c),(uint *)(uVar10 + plVar2[2]),
                                  *(uint *)(plVar2 + 5) - (uint)uVar10);
          }
          *(uint *)((longlong)param_1 + 0x4c) = uVar6;
        }
      }
      if (bVar4) goto LAB_1800162c1;
    }
    *(undefined4 *)(plVar2 + 1) = 0x67;
  }
LAB_1800162c1:
  if ((int)plVar2[1] == 0x67) {
    if (*(int *)(plVar2[6] + 0x3c) != 0) {
      if (*(uint *)(plVar2 + 3) < (int)plVar2[5] + 2U) {
        FUN_180015c20((longlong)param_1);
      }
      if (*(uint *)(plVar2 + 3) < *(uint *)(plVar2 + 5) + 2) goto LAB_18001631e;
      *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
           *(undefined1 *)((longlong)param_1 + 0x4c);
      *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
           *(undefined1 *)((longlong)param_1 + 0x4d);
      *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
      *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
    }
    *(undefined4 *)(plVar2 + 1) = 0x71;
  }
LAB_18001631e:
  if (((int)plVar2[5] != 0) && (FUN_180015c20((longlong)param_1), (int)param_1[3] == 0))
  goto LAB_18001652c;
  if ((int)plVar2[1] == 0x29a) {
    if ((int)param_1[1] != 0) {
      param_1[4] = (longlong)"buffer error";
      return 0xfffffffb;
    }
LAB_180016368:
    if ((*(int *)((longlong)plVar2 + 0x9c) == 0) && ((int)plVar2[1] == 0x29a)) goto LAB_1800163fe;
  }
  else if ((int)param_1[1] == 0) goto LAB_180016368;
  if ((int)plVar2[0x16] == 2) {
    cVar5 = FUN_180017cf0(plVar2);
    iVar7 = (int)CONCAT71(extraout_var,cVar5);
  }
  else if ((int)plVar2[0x16] == 3) {
    cVar5 = FUN_180017940(plVar2);
    iVar7 = (int)CONCAT71(extraout_var_00,cVar5);
  }
  else {
    iVar7 = (*(code *)(&PTR_FUN_18008d678)[(longlong)*(int *)((longlong)plVar2 + 0xac) * 2])();
  }
  if ((iVar7 == 2) || (iVar7 == 3)) {
    *(undefined4 *)(plVar2 + 1) = 0x29a;
  }
  if ((iVar7 == 0) || (iVar7 == 2)) {
    if ((int)param_1[3] != 0) {
      return 0;
    }
LAB_18001652c:
    *(undefined4 *)(plVar2 + 8) = 0xffffffff;
    return 0;
  }
  if (iVar7 == 1) {
    FUN_180018f00((longlong)plVar2,(undefined1 *)0x0,0,0);
    FUN_180015c20((longlong)param_1);
    if ((int)param_1[3] == 0) goto LAB_18001652c;
  }
LAB_1800163fe:
  if (*(int *)((longlong)plVar2 + 0x2c) < 1) {
    return 1;
  }
  if (*(int *)((longlong)plVar2 + 0x2c) == 2) {
    *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
         *(undefined1 *)((longlong)param_1 + 0x4c);
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
         *(undefined1 *)((longlong)param_1 + 0x4d);
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
         *(undefined1 *)((longlong)param_1 + 0x4e);
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
         *(undefined1 *)((longlong)param_1 + 0x4f);
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
         *(undefined1 *)((longlong)param_1 + 0xc);
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
         *(undefined1 *)((longlong)param_1 + 0xd);
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
         *(undefined1 *)((longlong)param_1 + 0xe);
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    *(undefined1 *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) =
         *(undefined1 *)((longlong)param_1 + 0xf);
  }
  else {
    uVar1 = *(undefined2 *)((longlong)param_1 + 0x4e);
    *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)((ushort)uVar1 >> 8);
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)uVar1;
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    uVar1 = *(undefined2 *)((longlong)param_1 + 0x4c);
    *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)((ushort)uVar1 >> 8);
    *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
    *(char *)((ulonglong)*(uint *)(plVar2 + 5) + plVar2[2]) = (char)uVar1;
  }
  *(int *)(plVar2 + 5) = (int)plVar2[5] + 1;
  FUN_180015c20((longlong)param_1);
  if (0 < *(int *)((longlong)plVar2 + 0x2c)) {
    *(int *)((longlong)plVar2 + 0x2c) = -*(int *)((longlong)plVar2 + 0x2c);
  }
  return (ulonglong)((int)plVar2[5] == 0);
}



// ===== sub_16560  FUN_180016560  size=211 =====

undefined4 FUN_180016560(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x28);
  if (lVar2 == 0) {
    return 0xfffffffe;
  }
  iVar1 = *(int *)(lVar2 + 8);
  if ((((iVar1 != 0x2a) && (iVar1 != 0x45)) && (iVar1 != 0x49)) &&
     (((iVar1 != 0x5b && (iVar1 != 0x67)) && ((iVar1 != 0x71 && (iVar1 != 0x29a)))))) {
    return 0xfffffffe;
  }
  if (*(longlong *)(lVar2 + 0x10) != 0) {
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40));
  }
  if (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x68) != 0) {
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40));
  }
  if (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x60) != 0) {
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40));
  }
  if (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x50) != 0) {
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40));
  }
  (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 0x28) = 0;
  uVar3 = 0;
  if (iVar1 == 0x71) {
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}



// ===== sub_16640  FUN_180016640  size=170 =====

uint FUN_180016640(longlong *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = uVar1;
  if (param_3 < uVar1) {
    uVar2 = param_3;
  }
  if (uVar2 == 0) {
    return 0;
  }
  *(uint *)(param_1 + 1) = uVar1 - uVar2;
  memcpy(param_2,(void *)*param_1,(ulonglong)uVar2);
  if (*(int *)(param_1[5] + 0x2c) == 1) {
    uVar1 = FUN_180015310(*(uint *)((longlong)param_1 + 0x4c),(byte *)param_2,uVar2);
  }
  else {
    if (*(int *)(param_1[5] + 0x2c) != 2) goto LAB_1800166cd;
    if (param_2 == (uint *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_180015620(*(uint *)((longlong)param_1 + 0x4c),param_2,uVar2);
    }
  }
  *(uint *)((longlong)param_1 + 0x4c) = uVar1;
LAB_1800166cd:
  *param_1 = *param_1 + (ulonglong)uVar2;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + uVar2;
  return uVar2;
}



// ===== sub_166F0  FUN_1800166f0  size=180 =====

void FUN_1800166f0(longlong param_1)

{
  ushort uVar1;
  longlong lVar2;
  
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x44) * 2;
  *(undefined2 *)(*(longlong *)(param_1 + 0x68) + (ulonglong)(*(int *)(param_1 + 0x74) - 1) * 2) = 0
  ;
  memset(*(void **)(param_1 + 0x68),0,(ulonglong)(*(int *)(param_1 + 0x74) - 1) * 2);
  lVar2 = (longlong)*(int *)(param_1 + 0xac);
  *(uint *)(param_1 + 0xa8) = (uint)*(ushort *)(&DAT_18008d672 + lVar2 * 0x10);
  *(uint *)(param_1 + 0xb4) = (uint)*(ushort *)(&DAT_18008d670 + lVar2 * 0x10);
  *(uint *)(param_1 + 0xb8) = (uint)*(ushort *)(&DAT_18008d674 + lVar2 * 0x10);
  uVar1 = *(ushort *)(&DAT_18008d676 + lVar2 * 0x10);
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x170c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 2;
  *(uint *)(param_1 + 0xa4) = (uint)uVar1;
  *(undefined4 *)(param_1 + 0x88) = 2;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}



// ===== sub_167B0  FUN_1800167b0  size=430 =====

uint FUN_1800167b0(longlong param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  char cVar13;
  char cVar14;
  uint uVar15;
  
  uVar6 = *(uint *)(param_1 + 0x94);
  uVar5 = *(uint *)(param_1 + 0xa4);
  lVar3 = *(longlong *)(param_1 + 0x50);
  uVar12 = (ulonglong)(int)*(uint *)(param_1 + 0xa0);
  pcVar2 = (char *)((ulonglong)uVar6 + lVar3);
  if (*(int *)(param_1 + 0x44) - 0x106U < uVar6) {
    uVar6 = (uVar6 - *(int *)(param_1 + 0x44)) + 0x106;
  }
  else {
    uVar6 = 0;
  }
  cVar13 = pcVar2[uVar12 - 1];
  cVar14 = pcVar2[uVar12];
  if (*(uint *)(param_1 + 0xb4) <= *(uint *)(param_1 + 0xa0)) {
    uVar5 = uVar5 >> 2;
  }
  uVar9 = *(uint *)(param_1 + 0x9c);
  uVar15 = *(uint *)(param_1 + 0xb8);
  if (uVar9 < *(uint *)(param_1 + 0xb8)) {
    uVar15 = uVar9;
  }
  do {
    iVar10 = (int)uVar12;
    pcVar4 = (char *)(lVar3 + (ulonglong)param_2);
    if ((((pcVar4[iVar10] == cVar14) && (pcVar4[(longlong)iVar10 + -1] == cVar13)) &&
        (*pcVar4 == *pcVar2)) && (pcVar4[1] == pcVar2[1])) {
      pcVar4 = pcVar4 + 2;
      pcVar7 = pcVar2 + 2;
      while (((((pcVar8 = pcVar7 + 1, *pcVar8 == pcVar4[1] &&
                (pcVar8 = pcVar7 + 2, *pcVar8 == pcVar4[2])) &&
               ((pcVar8 = pcVar7 + 3, *pcVar8 == pcVar4[3] &&
                ((pcVar8 = pcVar7 + 4, *pcVar8 == pcVar4[4] &&
                 (pcVar8 = pcVar7 + 5, *pcVar8 == pcVar4[5])))))) &&
              (pcVar8 = pcVar7 + 6, *pcVar8 == pcVar4[6])) &&
             (pcVar8 = pcVar7 + 7, *pcVar8 == pcVar4[7]))) {
        pcVar1 = pcVar4 + 8;
        pcVar4 = pcVar4 + 8;
        pcVar8 = pcVar7 + 8;
        if ((*pcVar8 != *pcVar1) || (pcVar7 = pcVar8, pcVar2 + 0x102 <= pcVar8)) break;
      }
      uVar11 = ((int)pcVar8 - (int)(pcVar2 + 0x102)) + 0x102;
      if (iVar10 < (int)uVar11) {
        *(uint *)(param_1 + 0x98) = param_2;
        uVar12 = (ulonglong)uVar11;
        if ((int)uVar15 <= (int)uVar11) break;
        cVar13 = pcVar2[(longlong)(int)uVar11 + -1];
        cVar14 = pcVar2[(int)uVar11];
      }
    }
    uVar11 = (uint)uVar12;
    param_2 = (uint)*(ushort *)
                     (*(longlong *)(param_1 + 0x60) +
                     (ulonglong)(*(uint *)(param_1 + 0x4c) & param_2) * 2);
    if (param_2 <= uVar6) break;
    uVar5 = uVar5 - 1;
    lVar3 = *(longlong *)(param_1 + 0x50);
  } while (uVar5 != 0);
  if (uVar11 <= uVar9) {
    uVar9 = uVar11;
  }
  return uVar9;
}



// ===== sub_16960  FUN_180016960  size=588 =====

void FUN_180016960(longlong *param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short *psVar5;
  uint uVar6;
  ulonglong _Size;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar2 = *(uint *)((longlong)param_1 + 0x44);
  _Size = (ulonglong)uVar2;
  while( true ) {
    uVar6 = ((int)param_1[0xb] - *(int *)((longlong)param_1 + 0x9c)) -
            *(uint *)((longlong)param_1 + 0x94);
    if ((uVar2 - 0x106) + *(int *)((longlong)param_1 + 0x44) <= *(uint *)((longlong)param_1 + 0x94))
    {
      memcpy((void *)param_1[10],(void *)(param_1[10] + _Size),_Size);
      uVar8 = (ulonglong)*(uint *)((longlong)param_1 + 0x74);
      *(uint *)(param_1 + 0x13) = (int)param_1[0x13] - uVar2;
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) - uVar2;
      *(int *)((longlong)param_1 + 0x84) = *(int *)((longlong)param_1 + 0x84) - uVar2;
      psVar5 = (short *)(param_1[0xd] + uVar8 * 2);
      do {
        puVar1 = (ushort *)(psVar5 + -1);
        psVar5 = psVar5 + -1;
        if (*puVar1 < uVar2) {
          sVar4 = 0;
        }
        else {
          sVar4 = *puVar1 - (short)uVar2;
        }
        uVar7 = (int)uVar8 - 1;
        uVar8 = (ulonglong)uVar7;
        *psVar5 = sVar4;
      } while (uVar7 != 0);
      psVar5 = (short *)(param_1[0xc] + _Size * 2);
      uVar7 = uVar2;
      do {
        puVar1 = (ushort *)(psVar5 + -1);
        psVar5 = psVar5 + -1;
        if (*puVar1 < uVar2) {
          sVar4 = 0;
        }
        else {
          sVar4 = *puVar1 - (short)uVar2;
        }
        uVar7 = uVar7 - 1;
        *psVar5 = sVar4;
      } while (uVar7 != 0);
      uVar6 = uVar6 + uVar2;
    }
    if ((int)((longlong *)*param_1)[1] == 0) break;
    uVar6 = FUN_180016640((longlong *)*param_1,
                          (uint *)((ulonglong)*(uint *)((longlong)param_1 + 0x9c) +
                                   (ulonglong)*(uint *)((longlong)param_1 + 0x94) + param_1[10]),
                          uVar6);
    iVar3 = *(int *)((longlong)param_1 + 0x170c);
    *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + uVar6;
    if (2 < (uint)(*(int *)((longlong)param_1 + 0x9c) + iVar3)) {
      uVar7 = *(int *)((longlong)param_1 + 0x94) - iVar3;
      uVar8 = (ulonglong)uVar7;
      uVar6 = (uint)*(byte *)(uVar8 + param_1[10]);
      *(uint *)(param_1 + 0xe) = uVar6;
      *(uint *)(param_1 + 0xe) =
           ((uint)*(byte *)((ulonglong)(uVar7 + 1) + param_1[10]) ^
           uVar6 << ((byte)param_1[0x10] & 0x1f)) & *(uint *)((longlong)param_1 + 0x7c);
      if (iVar3 != 0) {
        uVar7 = uVar7 + 2;
        do {
          uVar9 = (ulonglong)uVar7;
          uVar7 = uVar7 + 1;
          uVar6 = ((uint)*(byte *)(uVar9 + param_1[10]) ^
                  (int)param_1[0xe] << ((byte)param_1[0x10] & 0x1f)) &
                  *(uint *)((longlong)param_1 + 0x7c);
          *(uint *)(param_1 + 0xe) = uVar6;
          *(undefined2 *)(param_1[0xc] + (uVar8 & *(uint *)((longlong)param_1 + 0x4c)) * 2) =
               *(undefined2 *)(param_1[0xd] + (ulonglong)uVar6 * 2);
          *(short *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) = (short)uVar8;
          *(int *)((longlong)param_1 + 0x170c) = *(int *)((longlong)param_1 + 0x170c) + -1;
          uVar8 = (ulonglong)((int)uVar8 + 1);
          if ((uint)(*(int *)((longlong)param_1 + 0x170c) + *(int *)((longlong)param_1 + 0x9c)) < 3)
          break;
        } while (*(int *)((longlong)param_1 + 0x170c) != 0);
      }
    }
    if ((0x105 < *(uint *)((longlong)param_1 + 0x9c)) || (*(int *)(*param_1 + 8) == 0)) break;
  }
  uVar2 = *(uint *)(param_1 + 0x2e3);
  uVar6 = *(uint *)(param_1 + 0xb);
  if (uVar2 < uVar6) {
    uVar7 = *(int *)((longlong)param_1 + 0x9c) + *(int *)((longlong)param_1 + 0x94);
    if (uVar2 < uVar7) {
      uVar6 = uVar6 - uVar7;
      if (0x102 < uVar6) {
        uVar6 = 0x102;
      }
      memset((void *)((ulonglong)uVar7 + param_1[10]),0,(ulonglong)uVar6);
      *(uint *)(param_1 + 0x2e3) = uVar6 + uVar7;
      return;
    }
    if (uVar2 < uVar7 + 0x102) {
      uVar7 = (uVar7 - uVar2) + 0x102;
      if (uVar6 - uVar2 < uVar7) {
        uVar7 = uVar6 - uVar2;
      }
      memset((void *)((ulonglong)uVar2 + param_1[10]),0,(ulonglong)uVar7);
      *(uint *)(param_1 + 0x2e3) = (int)param_1[0x2e3] + uVar7;
    }
  }
  return;
}



// ===== sub_16BB0  FUN_180016bb0  size=901 =====

char FUN_180016bb0(longlong *param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = (int)param_1[3] - 5;
  uVar9 = 0xffff;
  if (uVar4 < 0xffff) {
    uVar9 = uVar4;
  }
  puVar6 = (undefined1 *)0x0;
  do {
    uVar4 = *(uint *)((longlong)param_1 + 0x9c);
    if (uVar4 < 2) {
      FUN_180016960(param_1);
      uVar4 = *(uint *)((longlong)param_1 + 0x9c);
      if (uVar4 == 0) {
        if (param_2 == 0) {
          return '\0';
        }
        uVar9 = *(uint *)((longlong)param_1 + 0x84);
        *(undefined4 *)((longlong)param_1 + 0x170c) = 0;
        if (param_2 == 4) {
          if ((int)uVar9 < 0) {
            puVar6 = (undefined1 *)0x0;
          }
          else {
            puVar6 = (undefined1 *)((ulonglong)uVar9 + param_1[10]);
          }
          FUN_180018f90(param_1,puVar6,*(int *)((longlong)param_1 + 0x94) - uVar9,1);
          *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
          FUN_180015c20(*param_1);
          return (*(int *)(*param_1 + 0x18) != 0) + '\x02';
        }
        if ((int)uVar9 < *(int *)((longlong)param_1 + 0x94)) {
          if (-1 < (int)uVar9) {
            puVar6 = (undefined1 *)((ulonglong)uVar9 + param_1[10]);
          }
          FUN_180018f90(param_1,puVar6,*(int *)((longlong)param_1 + 0x94) - uVar9,0);
          *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
          FUN_180015c20(*param_1);
          if (*(int *)(*param_1 + 0x18) == 0) {
            return '\0';
          }
        }
        return '\x01';
      }
    }
    uVar8 = *(uint *)((longlong)param_1 + 0x84);
    piVar1 = (int *)((longlong)param_1 + 0x94);
    *piVar1 = *piVar1 + uVar4;
    uVar4 = *(uint *)((longlong)param_1 + 0x94);
    uVar7 = uVar8 + uVar9;
    *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
    if ((*piVar1 == 0) || (uVar7 <= uVar4)) {
      *(uint *)((longlong)param_1 + 0x94) = uVar7;
      *(uint *)((longlong)param_1 + 0x9c) = uVar4 - uVar7;
      if ((int)uVar8 < 0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        puVar5 = (undefined1 *)((ulonglong)uVar8 + param_1[10]);
      }
      FUN_180018f90(param_1,puVar5,uVar7 - uVar8,0);
      lVar2 = *param_1;
      *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
      lVar3 = *(longlong *)(lVar2 + 0x28);
      if (*(int *)(lVar3 + 0x1714) == 0x10) {
        *(undefined1 *)((ulonglong)*(uint *)(lVar3 + 0x28) + *(longlong *)(lVar3 + 0x10)) =
             *(undefined1 *)(lVar3 + 0x1710);
        *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
        *(undefined1 *)((ulonglong)*(uint *)(lVar3 + 0x28) + *(longlong *)(lVar3 + 0x10)) =
             *(undefined1 *)(lVar3 + 0x1711);
        *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
        *(undefined2 *)(lVar3 + 0x1710) = 0;
        *(undefined4 *)(lVar3 + 0x1714) = 0;
      }
      else if (7 < *(int *)(lVar3 + 0x1714)) {
        *(undefined1 *)((ulonglong)*(uint *)(lVar3 + 0x28) + *(longlong *)(lVar3 + 0x10)) =
             *(undefined1 *)(lVar3 + 0x1710);
        *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
        *(int *)(lVar3 + 0x1714) = *(int *)(lVar3 + 0x1714) + -8;
        *(ushort *)(lVar3 + 0x1710) = (ushort)*(byte *)(lVar3 + 0x1711);
      }
      uVar4 = *(uint *)(lVar3 + 0x28);
      if (*(uint *)(lVar2 + 0x18) < *(uint *)(lVar3 + 0x28)) {
        uVar4 = *(uint *)(lVar2 + 0x18);
      }
      if (uVar4 != 0) {
        memcpy(*(void **)(lVar2 + 0x10),*(void **)(lVar3 + 0x20),(ulonglong)uVar4);
        *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + (ulonglong)uVar4;
        *(longlong *)(lVar3 + 0x20) = *(longlong *)(lVar3 + 0x20) + (ulonglong)uVar4;
        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + uVar4;
        *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) - uVar4;
        piVar1 = (int *)(lVar3 + 0x28);
        *piVar1 = *piVar1 - uVar4;
        if (*piVar1 == 0) {
          *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar3 + 0x10);
        }
      }
      if (*(int *)(*param_1 + 0x18) == 0) {
        return '\0';
      }
    }
    uVar4 = *(uint *)((longlong)param_1 + 0x84);
    uVar8 = *(int *)((longlong)param_1 + 0x94) - uVar4;
    if (*(int *)((longlong)param_1 + 0x44) - 0x106U <= uVar8) {
      if ((int)uVar4 < 0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        puVar5 = (undefined1 *)((ulonglong)uVar4 + param_1[10]);
      }
      FUN_180018f90(param_1,puVar5,uVar8,0);
      lVar2 = *param_1;
      *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
      lVar3 = *(longlong *)(lVar2 + 0x28);
      if (*(int *)(lVar3 + 0x1714) == 0x10) {
        *(undefined1 *)((ulonglong)*(uint *)(lVar3 + 0x28) + *(longlong *)(lVar3 + 0x10)) =
             *(undefined1 *)(lVar3 + 0x1710);
        *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
        *(undefined1 *)((ulonglong)*(uint *)(lVar3 + 0x28) + *(longlong *)(lVar3 + 0x10)) =
             *(undefined1 *)(lVar3 + 0x1711);
        *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
        *(undefined2 *)(lVar3 + 0x1710) = 0;
        *(undefined4 *)(lVar3 + 0x1714) = 0;
      }
      else if (7 < *(int *)(lVar3 + 0x1714)) {
        *(undefined1 *)((ulonglong)*(uint *)(lVar3 + 0x28) + *(longlong *)(lVar3 + 0x10)) =
             *(undefined1 *)(lVar3 + 0x1710);
        *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
        *(int *)(lVar3 + 0x1714) = *(int *)(lVar3 + 0x1714) + -8;
        *(ushort *)(lVar3 + 0x1710) = (ushort)*(byte *)(lVar3 + 0x1711);
      }
      uVar4 = *(uint *)(lVar3 + 0x28);
      if (*(uint *)(lVar2 + 0x18) < *(uint *)(lVar3 + 0x28)) {
        uVar4 = *(uint *)(lVar2 + 0x18);
      }
      if (uVar4 != 0) {
        memcpy(*(void **)(lVar2 + 0x10),*(void **)(lVar3 + 0x20),(ulonglong)uVar4);
        *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + (ulonglong)uVar4;
        *(longlong *)(lVar3 + 0x20) = *(longlong *)(lVar3 + 0x20) + (ulonglong)uVar4;
        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + uVar4;
        *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) - uVar4;
        piVar1 = (int *)(lVar3 + 0x28);
        *piVar1 = *piVar1 - uVar4;
        if (*piVar1 == 0) {
          *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar3 + 0x10);
        }
      }
      if (*(int *)(*param_1 + 0x18) == 0) {
        return '\0';
      }
    }
  } while( true );
}



// ===== sub_16F40  FUN_180016f40  size=1242 =====

char FUN_180016f40(longlong *param_1,int param_2)

{
  int *piVar1;
  longlong *plVar2;
  short *psVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  short sVar10;
  ushort uVar11;
  uint uVar12;
  bool bVar13;
  
  puVar9 = (undefined1 *)0x0;
  do {
    uVar12 = *(uint *)((longlong)param_1 + 0x9c);
    if (uVar12 < 0x106) {
      FUN_180016960(param_1);
      uVar12 = *(uint *)((longlong)param_1 + 0x9c);
      if ((uVar12 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar12 == 0) {
        uVar12 = *(uint *)((longlong)param_1 + 0x94);
        uVar6 = 2;
        if (uVar12 < 2) {
          uVar6 = uVar12;
        }
        *(uint *)((longlong)param_1 + 0x170c) = uVar6;
        if (param_2 == 4) {
          uVar6 = *(uint *)((longlong)param_1 + 0x84);
          if ((int)uVar6 < 0) {
            puVar9 = (undefined1 *)0x0;
          }
          else {
            puVar9 = (undefined1 *)((ulonglong)uVar6 + param_1[10]);
          }
          FUN_180018f90(param_1,puVar9,uVar12 - uVar6,1);
          *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
          FUN_180015c20(*param_1);
          return (*(int *)(*param_1 + 0x18) != 0) + '\x02';
        }
        if (*(int *)((longlong)param_1 + 0x16f4) != 0) {
          uVar6 = *(uint *)((longlong)param_1 + 0x84);
          if (-1 < (int)uVar6) {
            puVar9 = (undefined1 *)((ulonglong)uVar6 + param_1[10]);
          }
          FUN_180018f90(param_1,puVar9,uVar12 - uVar6,0);
          *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
          FUN_180015c20(*param_1);
          if (*(int *)(*param_1 + 0x18) == 0) {
            return '\0';
          }
        }
        return '\x01';
      }
    }
    if (2 < uVar12) {
      uVar12 = ((uint)*(byte *)((ulonglong)(*(uint *)((longlong)param_1 + 0x94) + 2) + param_1[10])
               ^ (int)param_1[0xe] << ((byte)param_1[0x10] & 0x1f)) &
               *(uint *)((longlong)param_1 + 0x7c);
      *(uint *)(param_1 + 0xe) = uVar12;
      *(undefined2 *)
       (param_1[0xc] +
       (ulonglong)(*(uint *)((longlong)param_1 + 0x94) & *(uint *)((longlong)param_1 + 0x4c)) * 2) =
           *(undefined2 *)(param_1[0xd] + (ulonglong)uVar12 * 2);
      uVar11 = *(ushort *)
                (param_1[0xc] +
                (ulonglong)
                (*(uint *)((longlong)param_1 + 0x94) & *(uint *)((longlong)param_1 + 0x4c)) * 2);
      *(undefined2 *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) =
           *(undefined2 *)((longlong)param_1 + 0x94);
      if ((uVar11 != 0) &&
         (*(int *)((longlong)param_1 + 0x94) - (uint)uVar11 <=
          *(int *)((longlong)param_1 + 0x44) - 0x106U)) {
        uVar12 = FUN_1800167b0((longlong)param_1,(uint)uVar11);
        *(uint *)(param_1 + 0x11) = uVar12;
      }
    }
    if (*(uint *)(param_1 + 0x11) < 3) {
      bVar7 = *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x94) + param_1[10]);
      *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar7;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar3 = (short *)((longlong)param_1 + (ulonglong)bVar7 * 4 + 0xbc);
      *psVar3 = *psVar3 + 1;
      bVar13 = *(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1;
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
LAB_18001721c:
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
    }
    else {
      sVar10 = *(short *)((longlong)param_1 + 0x94) - (short)param_1[0x13];
      lVar5 = param_1[0x11];
      *(short *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = sVar10;
      bVar7 = (char)lVar5 - 3;
      uVar11 = sVar10 - 1;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar7;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar3 = (short *)((longlong)param_1 + (ulonglong)(byte)(&DAT_18008c1d0)[bVar7] * 4 + 0x4c0);
      *psVar3 = *psVar3 + 1;
      if (uVar11 < 0x100) {
        bVar7 = (&DAT_18008bfd0)[uVar11];
      }
      else {
        bVar7 = (&DAT_18008c0d0)[uVar11 >> 7];
      }
      psVar3 = (short *)((longlong)param_1 + (longlong)(int)(uint)bVar7 * 4 + 0x9b0);
      *psVar3 = *psVar3 + 1;
      bVar13 = *(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1;
      uVar12 = *(uint *)(param_1 + 0x11);
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) - uVar12;
      if ((uVar12 <= *(uint *)(param_1 + 0x15)) && (2 < *(uint *)((longlong)param_1 + 0x9c))) {
        *(uint *)(param_1 + 0x11) = uVar12 - 1;
        do {
          *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
          uVar12 = ((uint)*(byte *)((ulonglong)(*(uint *)((longlong)param_1 + 0x94) + 2) +
                                   param_1[10]) ^ (int)param_1[0xe] << ((byte)param_1[0x10] & 0x1f))
                   & *(uint *)((longlong)param_1 + 0x7c);
          *(uint *)(param_1 + 0xe) = uVar12;
          *(undefined2 *)
           (param_1[0xc] +
           (ulonglong)(*(uint *)((longlong)param_1 + 0x94) & *(uint *)((longlong)param_1 + 0x4c)) *
           2) = *(undefined2 *)(param_1[0xd] + (ulonglong)uVar12 * 2);
          *(undefined2 *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) =
               *(undefined2 *)((longlong)param_1 + 0x94);
          plVar2 = param_1 + 0x11;
          *(int *)plVar2 = (int)*plVar2 + -1;
        } while ((int)*plVar2 != 0);
        goto LAB_18001721c;
      }
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + uVar12;
      *(undefined4 *)(param_1 + 0x11) = 0;
      uVar12 = (uint)*(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x94) + param_1[10]);
      *(uint *)(param_1 + 0xe) = uVar12;
      *(uint *)(param_1 + 0xe) =
           (uVar12 << ((byte)param_1[0x10] & 0x1f) ^
           (uint)*(byte *)((ulonglong)(*(uint *)((longlong)param_1 + 0x94) + 1) + param_1[10])) &
           *(uint *)((longlong)param_1 + 0x7c);
    }
    if (bVar13) {
      uVar12 = *(uint *)((longlong)param_1 + 0x84);
      if ((int)uVar12 < 0) {
        puVar8 = (undefined1 *)0x0;
      }
      else {
        puVar8 = (undefined1 *)((ulonglong)uVar12 + param_1[10]);
      }
      FUN_180018f90(param_1,puVar8,*(int *)((longlong)param_1 + 0x94) - uVar12,0);
      lVar5 = *param_1;
      *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
      lVar4 = *(longlong *)(lVar5 + 0x28);
      if (*(int *)(lVar4 + 0x1714) == 0x10) {
        *(undefined1 *)((ulonglong)*(uint *)(lVar4 + 0x28) + *(longlong *)(lVar4 + 0x10)) =
             *(undefined1 *)(lVar4 + 0x1710);
        *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + 1;
        *(undefined1 *)((ulonglong)*(uint *)(lVar4 + 0x28) + *(longlong *)(lVar4 + 0x10)) =
             *(undefined1 *)(lVar4 + 0x1711);
        *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + 1;
        *(undefined2 *)(lVar4 + 0x1710) = 0;
        *(undefined4 *)(lVar4 + 0x1714) = 0;
      }
      else if (7 < *(int *)(lVar4 + 0x1714)) {
        *(undefined1 *)((ulonglong)*(uint *)(lVar4 + 0x28) + *(longlong *)(lVar4 + 0x10)) =
             *(undefined1 *)(lVar4 + 0x1710);
        *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + 1;
        *(int *)(lVar4 + 0x1714) = *(int *)(lVar4 + 0x1714) + -8;
        *(ushort *)(lVar4 + 0x1710) = (ushort)*(byte *)(lVar4 + 0x1711);
      }
      uVar12 = *(uint *)(lVar4 + 0x28);
      if (*(uint *)(lVar5 + 0x18) < *(uint *)(lVar4 + 0x28)) {
        uVar12 = *(uint *)(lVar5 + 0x18);
      }
      if (uVar12 != 0) {
        memcpy(*(void **)(lVar5 + 0x10),*(void **)(lVar4 + 0x20),(ulonglong)uVar12);
        *(longlong *)(lVar5 + 0x10) = *(longlong *)(lVar5 + 0x10) + (ulonglong)uVar12;
        *(longlong *)(lVar4 + 0x20) = *(longlong *)(lVar4 + 0x20) + (ulonglong)uVar12;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + uVar12;
        *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) - uVar12;
        piVar1 = (int *)(lVar4 + 0x28);
        *piVar1 = *piVar1 - uVar12;
        if (*piVar1 == 0) {
          *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar4 + 0x10);
        }
      }
      if (*(int *)(*param_1 + 0x18) == 0) {
        return '\0';
      }
    }
  } while( true );
}



// ===== sub_17420  FUN_180017420  size=1305 =====

char FUN_180017420(longlong *param_1,int param_2)

{
  longlong *plVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  short sVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  
  puVar9 = (undefined1 *)0x0;
LAB_180017460:
  do {
    uVar12 = *(uint *)((longlong)param_1 + 0x9c);
    if (uVar12 < 0x106) {
      FUN_180016960(param_1);
      uVar12 = *(uint *)((longlong)param_1 + 0x9c);
      if ((uVar12 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar12 == 0) {
        if ((int)param_1[0x12] != 0) {
          bVar7 = *(byte *)((ulonglong)(*(int *)((longlong)param_1 + 0x94) - 1) + param_1[10]);
          *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0
          ;
          *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar7;
          *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
          psVar2 = (short *)((longlong)param_1 + (ulonglong)bVar7 * 4 + 0xbc);
          *psVar2 = *psVar2 + 1;
          *(undefined4 *)(param_1 + 0x12) = 0;
        }
        uVar12 = *(uint *)((longlong)param_1 + 0x94);
        uVar13 = 2;
        if (uVar12 < 2) {
          uVar13 = uVar12;
        }
        *(uint *)((longlong)param_1 + 0x170c) = uVar13;
        if (param_2 == 4) {
          uVar13 = *(uint *)((longlong)param_1 + 0x84);
          if ((int)uVar13 < 0) {
            puVar9 = (undefined1 *)0x0;
          }
          else {
            puVar9 = (undefined1 *)((ulonglong)uVar13 + param_1[10]);
          }
          FUN_180018f90(param_1,puVar9,uVar12 - uVar13,1);
          *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
          FUN_180015c20(*param_1);
          return (*(int *)(*param_1 + 0x18) != 0) + '\x02';
        }
        if (*(int *)((longlong)param_1 + 0x16f4) != 0) {
          uVar13 = *(uint *)((longlong)param_1 + 0x84);
          if (-1 < (int)uVar13) {
            puVar9 = (undefined1 *)((ulonglong)uVar13 + param_1[10]);
          }
          FUN_180018f90(param_1,puVar9,uVar12 - uVar13,0);
          *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
          FUN_180015c20(*param_1);
          if (*(int *)(*param_1 + 0x18) == 0) {
            return '\0';
          }
        }
        return '\x01';
      }
    }
    uVar13 = 0;
    if (2 < uVar12) {
      uVar12 = ((uint)*(byte *)((ulonglong)(*(uint *)((longlong)param_1 + 0x94) + 2) + param_1[10])
               ^ (int)param_1[0xe] << ((byte)param_1[0x10] & 0x1f)) &
               *(uint *)((longlong)param_1 + 0x7c);
      *(uint *)(param_1 + 0xe) = uVar12;
      *(undefined2 *)
       (param_1[0xc] +
       (ulonglong)(*(uint *)((longlong)param_1 + 0x94) & *(uint *)((longlong)param_1 + 0x4c)) * 2) =
           *(undefined2 *)(param_1[0xd] + (ulonglong)uVar12 * 2);
      uVar13 = (uint)*(ushort *)
                      (param_1[0xc] +
                      (ulonglong)
                      (*(uint *)((longlong)param_1 + 0x94) & *(uint *)((longlong)param_1 + 0x4c)) *
                      2);
      *(undefined2 *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) =
           *(undefined2 *)((longlong)param_1 + 0x94);
    }
    uVar12 = *(uint *)(param_1 + 0x11);
    *(undefined4 *)(param_1 + 0x11) = 2;
    *(uint *)(param_1 + 0x14) = uVar12;
    *(int *)((longlong)param_1 + 0x8c) = (int)param_1[0x13];
    if (((uVar13 != 0) && (uVar12 < *(uint *)(param_1 + 0x15))) &&
       (*(int *)((longlong)param_1 + 0x94) - uVar13 <= *(int *)((longlong)param_1 + 0x44) - 0x106U))
    {
      uVar12 = FUN_1800167b0((longlong)param_1,uVar13);
      *(uint *)(param_1 + 0x11) = uVar12;
      if ((uVar12 < 6) &&
         (((int)param_1[0x16] == 1 ||
          ((uVar12 == 3 &&
           (0x1000 < (uint)(*(int *)((longlong)param_1 + 0x94) - (int)param_1[0x13]))))))) {
        *(undefined4 *)(param_1 + 0x11) = 2;
      }
    }
    if ((*(uint *)(param_1 + 0x14) < 3) || (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x11)))
    {
      if ((int)param_1[0x12] == 0) {
        *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
        *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
        *(undefined4 *)(param_1 + 0x12) = 1;
        goto LAB_180017460;
      }
      bVar7 = *(byte *)((ulonglong)(*(int *)((longlong)param_1 + 0x94) - 1) + param_1[10]);
      *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar7;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar2 = (short *)((longlong)param_1 + (ulonglong)bVar7 * 4 + 0xbc);
      *psVar2 = *psVar2 + 1;
      if (*(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1) {
        uVar12 = *(uint *)((longlong)param_1 + 0x84);
        if ((int)uVar12 < 0) {
          puVar8 = (undefined1 *)0x0;
        }
        else {
          puVar8 = (undefined1 *)((ulonglong)uVar12 + param_1[10]);
        }
        FUN_180018f90(param_1,puVar8,*(int *)((longlong)param_1 + 0x94) - uVar12,0);
        *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
        FUN_180015c20(*param_1);
      }
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
      iVar3 = *(int *)(*param_1 + 0x18);
    }
    else {
      iVar3 = *(int *)((longlong)param_1 + 0x94);
      iVar4 = *(int *)((longlong)param_1 + 0x9c);
      sVar10 = (short)iVar3 - *(short *)((longlong)param_1 + 0x8c);
      bVar7 = (char)param_1[0x14] - 3;
      *(short *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) =
           sVar10 + -1;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar7;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      uVar11 = sVar10 - 2;
      psVar2 = (short *)((longlong)param_1 + (ulonglong)(byte)(&DAT_18008c1d0)[bVar7] * 4 + 0x4c0);
      *psVar2 = *psVar2 + 1;
      if (uVar11 < 0x100) {
        bVar7 = (&DAT_18008bfd0)[uVar11];
      }
      else {
        bVar7 = (&DAT_18008c0d0)[uVar11 >> 7];
      }
      psVar2 = (short *)((longlong)param_1 + (longlong)(int)(uint)bVar7 * 4 + 0x9b0);
      *psVar2 = *psVar2 + 1;
      lVar6 = param_1[0x2de];
      iVar5 = *(int *)((longlong)param_1 + 0x16f4);
      *(int *)((longlong)param_1 + 0x9c) =
           *(int *)((longlong)param_1 + 0x9c) + (1 - (int)param_1[0x14]);
      *(int *)(param_1 + 0x14) = (int)param_1[0x14] + -2;
      do {
        *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
        uVar12 = *(uint *)((longlong)param_1 + 0x94);
        if (uVar12 <= (uint)(iVar3 + -3 + iVar4)) {
          uVar13 = ((uint)*(byte *)((ulonglong)(uVar12 + 2) + param_1[10]) ^
                   (int)param_1[0xe] << ((byte)param_1[0x10] & 0x1f)) &
                   *(uint *)((longlong)param_1 + 0x7c);
          *(uint *)(param_1 + 0xe) = uVar13;
          *(undefined2 *)
           (param_1[0xc] + (ulonglong)(*(uint *)((longlong)param_1 + 0x4c) & uVar12) * 2) =
               *(undefined2 *)(param_1[0xd] + (ulonglong)uVar13 * 2);
          *(undefined2 *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) =
               *(undefined2 *)((longlong)param_1 + 0x94);
        }
        plVar1 = param_1 + 0x14;
        *(int *)plVar1 = (int)*plVar1 + -1;
      } while ((int)*plVar1 != 0);
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
      *(undefined4 *)(param_1 + 0x12) = 0;
      *(undefined4 *)(param_1 + 0x11) = 2;
      if (iVar5 != (int)lVar6 + -1) goto LAB_180017460;
      uVar12 = *(uint *)((longlong)param_1 + 0x84);
      if ((int)uVar12 < 0) {
        puVar8 = (undefined1 *)0x0;
      }
      else {
        puVar8 = (undefined1 *)((ulonglong)uVar12 + param_1[10]);
      }
      FUN_180018f90(param_1,puVar8,*(int *)((longlong)param_1 + 0x94) - uVar12,0);
      *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
      FUN_180015c20(*param_1);
      iVar3 = *(int *)(*param_1 + 0x18);
    }
    if (iVar3 == 0) {
      return '\0';
    }
  } while( true );
}



// ===== sub_17940  FUN_180017940  size=940 =====

char FUN_180017940(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  short *psVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte bVar10;
  undefined1 *puVar11;
  uint uVar12;
  bool bVar13;
  
  do {
    uVar12 = *(uint *)((longlong)param_1 + 0x9c);
    if (uVar12 < 0x103) {
      FUN_180016960(param_1);
      uVar12 = *(uint *)((longlong)param_1 + 0x9c);
      if (uVar12 == 0) {
        uVar12 = *(uint *)((longlong)param_1 + 0x84);
        *(undefined4 *)((longlong)param_1 + 0x170c) = 0;
        if ((int)uVar12 < 0) {
          puVar11 = (undefined1 *)0x0;
        }
        else {
          puVar11 = (undefined1 *)((ulonglong)uVar12 + param_1[10]);
        }
        FUN_180018f90(param_1,puVar11,*(int *)((longlong)param_1 + 0x94) - uVar12,1);
        *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
        FUN_180015c20(*param_1);
        return (*(int *)(*param_1 + 0x18) != 0) + '\x02';
      }
    }
    *(undefined4 *)(param_1 + 0x11) = 0;
    if (2 < uVar12) {
      uVar5 = *(uint *)((longlong)param_1 + 0x94);
      uVar7 = (ulonglong)uVar5;
      if (uVar5 != 0) {
        lVar6 = param_1[10];
        cVar4 = *(char *)(lVar6 + -1 + uVar7);
        lVar2 = lVar6 + -1 + uVar7;
        if (((cVar4 == *(char *)(lVar6 + uVar7)) && (cVar4 == *(char *)(lVar2 + 2))) &&
           (cVar4 == *(char *)(lVar2 + 3))) {
          uVar7 = lVar6 + 0x102 + (ulonglong)uVar5;
          uVar8 = lVar2 + 3;
          while ((((uVar9 = uVar8 + 1, cVar4 == *(char *)(uVar8 + 1) &&
                   (uVar9 = uVar8 + 2, cVar4 == *(char *)(uVar8 + 2))) &&
                  ((uVar9 = uVar8 + 3, cVar4 == *(char *)(uVar8 + 3) &&
                   ((uVar9 = uVar8 + 4, cVar4 == *(char *)(uVar8 + 4) &&
                    (uVar9 = uVar8 + 5, cVar4 == *(char *)(uVar8 + 5))))))) &&
                 (uVar9 = uVar8 + 6, cVar4 == *(char *)(uVar8 + 6)))) {
            uVar9 = uVar8 + 7;
            if (((cVar4 != *(char *)(uVar8 + 7)) ||
                (uVar9 = uVar8 + 8, cVar4 != *(char *)(uVar8 + 8))) ||
               (uVar8 = uVar9, uVar7 <= uVar9)) break;
          }
          uVar5 = ((int)uVar9 - (int)uVar7) + 0x102;
          *(uint *)(param_1 + 0x11) = uVar5;
          if (uVar12 < uVar5) {
            *(uint *)(param_1 + 0x11) = uVar12;
          }
        }
      }
    }
    if (*(uint *)(param_1 + 0x11) < 3) {
      bVar10 = *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x94) + param_1[10]);
      *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar10;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar3 = (short *)((longlong)param_1 + (ulonglong)bVar10 * 4 + 0xbc);
      *psVar3 = *psVar3 + 1;
      bVar13 = *(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1;
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
    }
    else {
      lVar2 = param_1[0x11];
      *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 1;
      bVar10 = (char)lVar2 - 3;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar10;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar3 = (short *)((longlong)param_1 + (ulonglong)(byte)(&DAT_18008c1d0)[bVar10] * 4 + 0x4c0);
      *psVar3 = *psVar3 + 1;
      *(short *)(param_1 + 0x136) = (short)param_1[0x136] + 1;
      bVar13 = *(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1;
      lVar2 = param_1[0x11];
      *(undefined4 *)(param_1 + 0x11) = 0;
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) - (int)lVar2;
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + (int)lVar2;
    }
    if (bVar13) {
      uVar12 = *(uint *)((longlong)param_1 + 0x84);
      if ((int)uVar12 < 0) {
        puVar11 = (undefined1 *)0x0;
      }
      else {
        puVar11 = (undefined1 *)((ulonglong)uVar12 + param_1[10]);
      }
      FUN_180018f90(param_1,puVar11,*(int *)((longlong)param_1 + 0x94) - uVar12,0);
      lVar2 = *param_1;
      *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
      lVar6 = *(longlong *)(lVar2 + 0x28);
      if (*(int *)(lVar6 + 0x1714) == 0x10) {
        *(undefined1 *)((ulonglong)*(uint *)(lVar6 + 0x28) + *(longlong *)(lVar6 + 0x10)) =
             *(undefined1 *)(lVar6 + 0x1710);
        *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + 1;
        *(undefined1 *)((ulonglong)*(uint *)(lVar6 + 0x28) + *(longlong *)(lVar6 + 0x10)) =
             *(undefined1 *)(lVar6 + 0x1711);
        *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + 1;
        *(undefined2 *)(lVar6 + 0x1710) = 0;
        *(undefined4 *)(lVar6 + 0x1714) = 0;
      }
      else if (7 < *(int *)(lVar6 + 0x1714)) {
        *(undefined1 *)((ulonglong)*(uint *)(lVar6 + 0x28) + *(longlong *)(lVar6 + 0x10)) =
             *(undefined1 *)(lVar6 + 0x1710);
        *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + 1;
        *(int *)(lVar6 + 0x1714) = *(int *)(lVar6 + 0x1714) + -8;
        *(ushort *)(lVar6 + 0x1710) = (ushort)*(byte *)(lVar6 + 0x1711);
      }
      uVar12 = *(uint *)(lVar6 + 0x28);
      if (*(uint *)(lVar2 + 0x18) < *(uint *)(lVar6 + 0x28)) {
        uVar12 = *(uint *)(lVar2 + 0x18);
      }
      if (uVar12 != 0) {
        memcpy(*(void **)(lVar2 + 0x10),*(void **)(lVar6 + 0x20),(ulonglong)uVar12);
        *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + (ulonglong)uVar12;
        *(longlong *)(lVar6 + 0x20) = *(longlong *)(lVar6 + 0x20) + (ulonglong)uVar12;
        *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + uVar12;
        *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) - uVar12;
        piVar1 = (int *)(lVar6 + 0x28);
        *piVar1 = *piVar1 - uVar12;
        if (*piVar1 == 0) {
          *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar6 + 0x10);
        }
      }
      if (*(int *)(*param_1 + 0x18) == 0) {
        return '\0';
      }
    }
  } while( true );
}



// ===== sub_17CF0  FUN_180017cf0  size=545 =====

char FUN_180017cf0(longlong *param_1)

{
  int *piVar1;
  short *psVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  do {
    do {
      if ((*(int *)((longlong)param_1 + 0x9c) == 0) &&
         (FUN_180016960(param_1), *(int *)((longlong)param_1 + 0x9c) == 0)) {
        uVar7 = *(uint *)((longlong)param_1 + 0x84);
        *(undefined4 *)((longlong)param_1 + 0x170c) = 0;
        if ((int)uVar7 < 0) {
          puVar6 = (undefined1 *)0x0;
        }
        else {
          puVar6 = (undefined1 *)((ulonglong)uVar7 + param_1[10]);
        }
        FUN_180018f90(param_1,puVar6,*(int *)((longlong)param_1 + 0x94) - uVar7,1);
        *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
        FUN_180015c20(*param_1);
        return (*(int *)(*param_1 + 0x18) != 0) + '\x02';
      }
      *(undefined4 *)(param_1 + 0x11) = 0;
      bVar3 = *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x94) + param_1[10]);
      *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar3;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar2 = (short *)((longlong)param_1 + (ulonglong)bVar3 * 4 + 0xbc);
      *psVar2 = *psVar2 + 1;
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
    } while (*(int *)((longlong)param_1 + 0x16f4) != (int)param_1[0x2de] + -1);
    uVar7 = *(uint *)((longlong)param_1 + 0x84);
    if ((int)uVar7 < 0) {
      puVar6 = (undefined1 *)0x0;
    }
    else {
      puVar6 = (undefined1 *)((ulonglong)uVar7 + param_1[10]);
    }
    FUN_180018f90(param_1,puVar6,*(int *)((longlong)param_1 + 0x94) - uVar7,0);
    lVar4 = *param_1;
    *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
    lVar5 = *(longlong *)(lVar4 + 0x28);
    if (*(int *)(lVar5 + 0x1714) == 0x10) {
      *(undefined1 *)((ulonglong)*(uint *)(lVar5 + 0x28) + *(longlong *)(lVar5 + 0x10)) =
           *(undefined1 *)(lVar5 + 0x1710);
      *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
      *(undefined1 *)((ulonglong)*(uint *)(lVar5 + 0x28) + *(longlong *)(lVar5 + 0x10)) =
           *(undefined1 *)(lVar5 + 0x1711);
      *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
      *(undefined2 *)(lVar5 + 0x1710) = 0;
      *(undefined4 *)(lVar5 + 0x1714) = 0;
    }
    else if (7 < *(int *)(lVar5 + 0x1714)) {
      *(undefined1 *)((ulonglong)*(uint *)(lVar5 + 0x28) + *(longlong *)(lVar5 + 0x10)) =
           *(undefined1 *)(lVar5 + 0x1710);
      *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
      *(int *)(lVar5 + 0x1714) = *(int *)(lVar5 + 0x1714) + -8;
      *(ushort *)(lVar5 + 0x1710) = (ushort)*(byte *)(lVar5 + 0x1711);
    }
    uVar7 = *(uint *)(lVar5 + 0x28);
    if (*(uint *)(lVar4 + 0x18) < *(uint *)(lVar5 + 0x28)) {
      uVar7 = *(uint *)(lVar4 + 0x18);
    }
    if (uVar7 != 0) {
      memcpy(*(void **)(lVar4 + 0x10),*(void **)(lVar5 + 0x20),(ulonglong)uVar7);
      *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 0x10) + (ulonglong)uVar7;
      *(longlong *)(lVar5 + 0x20) = *(longlong *)(lVar5 + 0x20) + (ulonglong)uVar7;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + uVar7;
      *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) - uVar7;
      piVar1 = (int *)(lVar5 + 0x28);
      *piVar1 = *piVar1 - uVar7;
      if (*piVar1 == 0) {
        *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar5 + 0x10);
      }
    }
  } while (*(int *)(*param_1 + 0x18) != 0);
  return '\0';
}



// ===== sub_17F20  FUN_180017f20  size=127 =====

void FUN_180017f20(longlong param_1)

{
  undefined2 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined2 *)(param_1 + 0xbc);
  lVar2 = 0x11e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  puVar1 = (undefined2 *)(param_1 + 0x9b0);
  lVar2 = 0x1e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  puVar1 = (undefined2 *)(param_1 + 0xaa4);
  lVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  *(undefined8 *)(param_1 + 0x1700) = 0;
  *(undefined4 *)(param_1 + 0x1708) = 0;
  *(undefined2 *)(param_1 + 0x4bc) = 1;
  *(undefined4 *)(param_1 + 0x16f4) = 0;
  return;
}



// ===== sub_17FA0  FUN_180017fa0  size=235 =====

void FUN_180017fa0(longlong param_1,longlong param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  
  iVar3 = *(int *)(param_1 + 0x149c);
  lVar8 = (longlong)param_3;
  iVar4 = *(int *)(param_1 + 0xba8 + lVar8 * 4);
  iVar6 = param_3 * 2;
  bVar10 = SBORROW4(iVar6,iVar3);
  iVar7 = iVar6 - iVar3;
  if (iVar6 <= iVar3) {
    do {
      if (bVar10 != iVar7 < 0) {
        lVar9 = (longlong)*(int *)(param_1 + 0xba8 + (longlong)iVar6 * 4);
        lVar5 = (longlong)*(int *)(param_1 + 0xbac + (longlong)iVar6 * 4);
        uVar1 = *(ushort *)(param_2 + lVar5 * 4);
        uVar2 = *(ushort *)(param_2 + lVar9 * 4);
        if ((uVar1 < uVar2) ||
           ((uVar1 == uVar2 &&
            (*(byte *)(lVar5 + 0x14a4 + param_1) <= *(byte *)(lVar9 + 0x14a4 + param_1))))) {
          iVar6 = iVar6 + 1;
        }
      }
      iVar3 = *(int *)(param_1 + 0xba8 + (longlong)iVar6 * 4);
      uVar1 = *(ushort *)(param_2 + (longlong)iVar4 * 4);
      uVar2 = *(ushort *)(param_2 + (longlong)iVar3 * 4);
      iVar7 = (int)lVar8;
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 &&
          (*(byte *)((longlong)iVar4 + 0x14a4 + param_1) <=
           *(byte *)((longlong)iVar3 + 0x14a4 + param_1))))) {
        *(int *)(param_1 + 0xba8 + (longlong)iVar7 * 4) = iVar4;
        return;
      }
      lVar8 = (longlong)iVar6;
      iVar6 = iVar6 * 2;
      *(int *)(param_1 + 0xba8 + (longlong)iVar7 * 4) = iVar3;
      iVar3 = *(int *)(param_1 + 0x149c);
      bVar10 = SBORROW4(iVar6,iVar3);
      iVar7 = iVar6 - iVar3;
    } while (iVar6 <= iVar3);
  }
  *(int *)(param_1 + 0xba8 + lVar8 * 4) = iVar4;
  return;
}



// ===== sub_18090  FUN_180018090  size=539 =====

void FUN_180018090(longlong param_1,longlong *param_2)

{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  undefined2 *puVar16;
  longlong lVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  int *piVar21;
  longlong lVar22;
  
  plVar5 = (longlong *)param_2[2];
  lVar6 = *param_2;
  lVar7 = param_2[1];
  lVar9 = plVar5[2];
  uVar19 = *(uint *)(plVar5 + 3);
  uVar20 = (ulonglong)(int)uVar19;
  lVar15 = *plVar5;
  iVar13 = 0;
  lVar17 = plVar5[1];
  puVar16 = (undefined2 *)(param_1 + 0xb88);
  for (lVar11 = 0x10; lVar11 != 0; lVar11 = lVar11 + -1) {
    *puVar16 = 0;
    puVar16 = puVar16 + 1;
  }
  *(undefined2 *)
   (lVar6 + 2 + (longlong)*(int *)(param_1 + 0xba8 + (longlong)*(int *)(param_1 + 0x14a0) * 4) * 4)
       = 0;
  iVar14 = *(int *)(param_1 + 0x14a0) + 1;
  lVar11 = (longlong)iVar14;
  if (lVar11 < 0x23d) {
    lVar22 = 0x23d - lVar11;
    piVar21 = (int *)(param_1 + 0xba8 + lVar11 * 4);
    iVar14 = iVar14 + (int)lVar22;
    do {
      iVar4 = *piVar21;
      lVar11 = (longlong)iVar4 * 4;
      uVar10 = *(ushort *)(lVar6 + 2 + (ulonglong)*(ushort *)(lVar11 + 2 + lVar6) * 4) + 1;
      if ((int)uVar19 < (int)uVar10) {
        iVar13 = iVar13 + 1;
        uVar10 = uVar19;
      }
      *(short *)(lVar11 + 2 + lVar6) = (short)uVar10;
      if (iVar4 <= (int)lVar7) {
        iVar18 = 0;
        psVar1 = (short *)(param_1 + 0xb88 + (longlong)(int)uVar10 * 2);
        *psVar1 = *psVar1 + 1;
        if ((int)lVar9 <= iVar4) {
          iVar18 = *(int *)(lVar17 + ((longlong)iVar4 - (longlong)(int)lVar9) * 4);
        }
        uVar2 = *(ushort *)(lVar11 + lVar6);
        *(int *)(param_1 + 0x1700) = *(int *)(param_1 + 0x1700) + (iVar18 + uVar10) * (uint)uVar2;
        if (lVar15 != 0) {
          *(int *)(param_1 + 0x1704) =
               *(int *)(param_1 + 0x1704) +
               ((uint)*(ushort *)(lVar11 + 2 + lVar15) + iVar18) * (uint)uVar2;
        }
      }
      piVar21 = piVar21 + 1;
      lVar22 = lVar22 + -1;
    } while (lVar22 != 0);
  }
  if (iVar13 != 0) {
    do {
      uVar12 = (ulonglong)(int)(uVar19 - 1);
      sVar3 = *(short *)(param_1 + 0xb88 + uVar12 * 2);
      uVar10 = uVar19 - 1;
      while (sVar3 == 0) {
        uVar10 = (int)uVar12 - 1;
        uVar12 = (ulonglong)uVar10;
        sVar3 = *(short *)(param_1 + 0xb88 + (longlong)(int)uVar10 * 2);
      }
      iVar13 = iVar13 + -2;
      psVar1 = (short *)(param_1 + 0xb88 + (longlong)(int)uVar10 * 2);
      *psVar1 = *psVar1 + -1;
      psVar1 = (short *)(param_1 + 0xb8a + (longlong)(int)uVar10 * 2);
      *psVar1 = *psVar1 + 2;
      psVar1 = (short *)(param_1 + 0xb88 + uVar20 * 2);
      *psVar1 = *psVar1 + -1;
    } while (0 < iVar13);
    lVar15 = (longlong)iVar14;
    while (uVar19 != 0) {
      uVar19 = (uint)uVar20;
      uVar2 = *(ushort *)(param_1 + 0xb88 + (longlong)(int)uVar19 * 2);
      uVar10 = (uint)uVar2;
      if (uVar2 != 0) {
        lVar17 = param_1 + 0xba8 + lVar15 * 4;
        do {
          piVar21 = (int *)(lVar17 + -4);
          lVar9 = (longlong)*piVar21;
          lVar17 = lVar17 + -4;
          lVar15 = lVar15 + -1;
          if (*piVar21 <= (int)lVar7) {
            uVar8 = (uint)*(ushort *)(lVar6 + 2 + lVar9 * 4);
            if (uVar8 != uVar19) {
              *(int *)(param_1 + 0x1700) =
                   *(int *)(param_1 + 0x1700) +
                   (uVar19 - uVar8) * (uint)*(ushort *)(lVar6 + lVar9 * 4);
              *(short *)(lVar6 + 2 + lVar9 * 4) = (short)uVar20;
            }
            uVar10 = uVar10 - 1;
          }
        } while (uVar10 != 0);
      }
      uVar19 = uVar19 - 1;
      uVar20 = (ulonglong)uVar19;
    }
  }
  return;
}



// ===== sub_182B0  FUN_1800182b0  size=165 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800182b0(longlong param_1,int param_2,longlong param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  ushort uVar9;
  ushort auStack_3a [17];
  ulonglong local_18;
  
  local_18 = DAT_1800b4020 ^ (ulonglong)(auStack_3a + 1);
  uVar9 = 0;
  lVar8 = 1;
  do {
    lVar1 = lVar8 * 2;
    lVar8 = lVar8 + 1;
    uVar9 = (uVar9 + *(short *)(param_3 + lVar1 + -2)) * 2;
    auStack_3a[lVar8] = uVar9;
  } while (lVar8 < 0x10);
  lVar8 = 0;
  if (-1 < param_2) {
    do {
      uVar9 = *(ushort *)(param_1 + 2 + lVar8 * 4);
      uVar6 = (ulonglong)uVar9;
      if (uVar9 != 0) {
        uVar9 = auStack_3a[uVar6 + 1];
        auStack_3a[uVar6 + 1] = uVar9 + 1;
        uVar2 = 0;
        uVar7 = (uint)uVar9;
        do {
          uVar4 = uVar2;
          uVar5 = (int)uVar6 - 1;
          uVar6 = (ulonglong)uVar5;
          uVar3 = uVar7 & 1;
          uVar2 = (uVar4 | uVar3) * 2;
          uVar7 = uVar7 >> 1;
        } while (0 < (int)uVar5);
        *(ushort *)(param_1 + lVar8 * 4) = (ushort)uVar4 | (ushort)uVar3;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 <= param_2);
  }
  return;
}



// ===== sub_18360  FUN_180018360  size=587 =====

void FUN_180018360(longlong param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  
  lVar2 = *param_2;
  iVar4 = *(int *)(param_2[2] + 0x14);
  uVar10 = (ulonglong)iVar4;
  lVar6 = *(longlong *)param_2[2];
  iVar7 = -1;
  *(undefined4 *)(param_1 + 0x149c) = 0;
  *(undefined4 *)(param_1 + 0x14a0) = 0x23d;
  iVar8 = 0;
  lVar5 = 0;
  if (0 < iVar4) {
    do {
      if (*(short *)(lVar2 + lVar5 * 4) == 0) {
        *(undefined2 *)(lVar2 + 2 + lVar5 * 4) = 0;
      }
      else {
        *(int *)(param_1 + 0x149c) = *(int *)(param_1 + 0x149c) + 1;
        *(int *)(param_1 + 0xba8 + (longlong)*(int *)(param_1 + 0x149c) * 4) = iVar8;
        *(undefined1 *)(lVar5 + 0x14a4 + param_1) = 0;
        iVar7 = iVar8;
      }
      lVar5 = lVar5 + 1;
      iVar8 = iVar8 + 1;
    } while (lVar5 < (longlong)uVar10);
  }
  iVar4 = *(int *)(param_1 + 0x149c);
  while (iVar4 < 2) {
    if (iVar7 < 2) {
      iVar7 = iVar7 + 1;
      iVar4 = iVar7;
    }
    else {
      iVar4 = 0;
    }
    *(int *)(param_1 + 0x149c) = *(int *)(param_1 + 0x149c) + 1;
    *(int *)(param_1 + 0xba8 + (longlong)*(int *)(param_1 + 0x149c) * 4) = iVar4;
    lVar5 = (longlong)iVar4;
    *(undefined2 *)(lVar2 + lVar5 * 4) = 1;
    *(undefined1 *)(lVar5 + 0x14a4 + param_1) = 0;
    *(int *)(param_1 + 0x1700) = *(int *)(param_1 + 0x1700) + -1;
    if (lVar6 != 0) {
      *(int *)(param_1 + 0x1704) =
           *(int *)(param_1 + 0x1704) - (uint)*(ushort *)(lVar6 + 2 + lVar5 * 4);
    }
    iVar4 = *(int *)(param_1 + 0x149c);
  }
  *(int *)(param_2 + 1) = iVar7;
  for (iVar4 = *(int *)(param_1 + 0x149c) / 2; 0 < iVar4; iVar4 = iVar4 + -1) {
    FUN_180017fa0(param_1,lVar2,iVar4);
  }
  do {
    iVar4 = *(int *)(param_1 + 0xbac);
    lVar5 = (longlong)iVar4;
    *(undefined4 *)(param_1 + 0xbac) =
         *(undefined4 *)(param_1 + 0xba8 + (longlong)*(int *)(param_1 + 0x149c) * 4);
    *(int *)(param_1 + 0x149c) = *(int *)(param_1 + 0x149c) + -1;
    FUN_180017fa0(param_1,lVar2,1);
    *(int *)(param_1 + 0x14a0) = *(int *)(param_1 + 0x14a0) + -1;
    iVar8 = *(int *)(param_1 + 0xbac);
    lVar6 = (longlong)iVar8;
    iVar9 = (int)uVar10;
    *(int *)(param_1 + 0xba8 + (longlong)*(int *)(param_1 + 0x14a0) * 4) = iVar4;
    *(int *)(param_1 + 0x14a0) = *(int *)(param_1 + 0x14a0) + -1;
    *(int *)(param_1 + 0xba8 + (longlong)*(int *)(param_1 + 0x14a0) * 4) = iVar8;
    *(short *)(lVar2 + (longlong)iVar9 * 4) =
         *(short *)(lVar2 + lVar6 * 4) + *(short *)(lVar2 + lVar5 * 4);
    bVar3 = *(byte *)(lVar5 + 0x14a4 + param_1);
    bVar1 = *(byte *)(lVar6 + 0x14a4 + param_1);
    if (bVar3 < bVar1) {
      bVar3 = bVar1;
    }
    *(byte *)((longlong)iVar9 + 0x14a4 + param_1) = bVar3 + 1;
    *(short *)(lVar2 + 2 + lVar6 * 4) = (short)uVar10;
    *(short *)(lVar2 + 2 + lVar5 * 4) = (short)uVar10;
    *(int *)(param_1 + 0xbac) = iVar9;
    uVar10 = (ulonglong)(iVar9 + 1);
    lVar6 = param_1;
    FUN_180017fa0(param_1,lVar2,1);
  } while (1 < *(int *)(param_1 + 0x149c));
  *(int *)(param_1 + 0x14a0) = *(int *)(param_1 + 0x14a0) + -1;
  *(undefined4 *)(param_1 + 0xba8 + (longlong)*(int *)(param_1 + 0x14a0) * 4) =
       *(undefined4 *)(param_1 + 0xbac);
  FUN_180018090(lVar6,param_2);
  FUN_1800182b0(lVar2,iVar7,param_1 + 0xb88);
  return;
}



// ===== sub_185B0  FUN_1800185b0  size=230 =====

void FUN_1800185b0(longlong param_1,longlong param_2,int param_3)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  
  uVar2 = *(ushort *)(param_2 + 2);
  uVar5 = 0xffffffff;
  iVar9 = 0;
  iVar3 = 7;
  iVar8 = 4;
  if (uVar2 == 0) {
    iVar3 = 0x8a;
    iVar8 = 3;
  }
  lVar4 = (longlong)param_3;
  *(undefined2 *)(param_2 + 6 + lVar4 * 4) = 0xffff;
  if (-1 < lVar4) {
    puVar10 = (ushort *)(param_2 + 6);
    lVar4 = lVar4 + 1;
    uVar6 = (uint)uVar2;
    do {
      iVar9 = iVar9 + 1;
      uVar7 = (uint)*puVar10;
      if ((iVar3 <= iVar9) || (uVar6 != uVar7)) {
        if (iVar9 < iVar8) {
          psVar1 = (short *)(param_1 + 0xaa4 + (longlong)(int)uVar6 * 4);
          *psVar1 = *psVar1 + (short)iVar9;
        }
        else if (uVar6 == 0) {
          if (iVar9 < 0xb) {
            *(short *)(param_1 + 0xae8) = *(short *)(param_1 + 0xae8) + 1;
          }
          else {
            *(short *)(param_1 + 0xaec) = *(short *)(param_1 + 0xaec) + 1;
          }
        }
        else {
          if (uVar6 != uVar5) {
            psVar1 = (short *)(param_1 + 0xaa4 + (longlong)(int)uVar6 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(param_1 + 0xae4) = *(short *)(param_1 + 0xae4) + 1;
        }
        iVar9 = 0;
        uVar5 = uVar6;
        if (uVar7 == 0) {
          iVar3 = 0x8a;
          iVar8 = 3;
        }
        else if (uVar6 == uVar7) {
          iVar3 = 6;
          iVar8 = 3;
        }
        else {
          iVar3 = 7;
          iVar8 = 4;
        }
      }
      puVar10 = puVar10 + 2;
      lVar4 = lVar4 + -1;
      uVar6 = uVar7;
    } while (lVar4 != 0);
  }
  return;
}



// ===== sub_186A0  FUN_1800186a0  size=1390 =====

void FUN_1800186a0(longlong param_1,longlong param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  short sVar10;
  int iVar12;
  int iVar11;
  uint uVar13;
  longlong lVar14;
  
  uVar13 = 0xffffffff;
  iVar12 = 0;
  iVar3 = 7;
  iVar5 = 4;
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar3 = 0x8a;
    iVar5 = 3;
  }
  if (-1 < param_3) {
    lVar14 = (longlong)param_3 + 1;
    puVar6 = (ushort *)(param_2 + 6);
    uVar7 = (uint)*(ushort *)(param_2 + 2);
    do {
      iVar11 = iVar12 + 1;
      lVar9 = (longlong)(int)uVar7;
      uVar8 = (uint)*puVar6;
      if ((iVar3 <= iVar11) || (uVar7 != uVar8)) {
        if (iVar11 < iVar5) {
          do {
            uVar13 = (uint)*(ushort *)(param_1 + 0xaa6 + lVar9 * 4);
            iVar5 = *(int *)(param_1 + 0x1714);
            if ((int)(0x10 - uVar13) < iVar5) {
              uVar2 = *(ushort *)(param_1 + 0xaa4 + lVar9 * 4);
              *(ushort *)(param_1 + 0x1710) =
                   *(ushort *)(param_1 + 0x1710) | uVar2 << ((byte)iVar5 & 0x1f);
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1710);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1711);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              iVar5 = *(int *)(param_1 + 0x1714) + -0x10;
              *(ushort *)(param_1 + 0x1710) =
                   uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
            }
            else {
              *(ushort *)(param_1 + 0x1710) =
                   *(ushort *)(param_1 + 0x1710) |
                   *(short *)(param_1 + 0xaa4 + lVar9 * 4) << ((byte)iVar5 & 0x1f);
            }
            iVar11 = iVar11 + -1;
            *(uint *)(param_1 + 0x1714) = iVar5 + uVar13;
          } while (iVar11 != 0);
        }
        else {
          if (uVar7 == 0) {
            iVar5 = *(int *)(param_1 + 0x1714);
            bVar4 = (byte)iVar5;
            if (iVar11 < 0xb) {
              uVar2 = *(ushort *)(param_1 + 0xaea);
              if ((int)(0x10 - (uint)uVar2) < iVar5) {
                uVar1 = *(ushort *)(param_1 + 0xae8);
                *(ushort *)(param_1 + 0x1710) =
                     *(ushort *)(param_1 + 0x1710) | uVar1 << (bVar4 & 0x1f);
                *(undefined1 *)
                 ((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                     *(undefined1 *)(param_1 + 0x1710);
                *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
                *(undefined1 *)
                 ((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                     *(undefined1 *)(param_1 + 0x1711);
                *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
                iVar5 = *(int *)(param_1 + 0x1714) + -0x10;
                *(ushort *)(param_1 + 0x1710) =
                     uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
              }
              else {
                *(ushort *)(param_1 + 0x1710) =
                     *(ushort *)(param_1 + 0x1710) | *(short *)(param_1 + 0xae8) << (bVar4 & 0x1f);
              }
              iVar5 = iVar5 + (uint)uVar2;
              *(int *)(param_1 + 0x1714) = iVar5;
              if (iVar5 < 0xe) {
                sVar10 = (short)iVar11 + -3;
                iVar3 = iVar5 + 3;
LAB_180018bae:
                *(ushort *)(param_1 + 0x1710) =
                     *(ushort *)(param_1 + 0x1710) | sVar10 << ((byte)iVar5 & 0x1f);
              }
              else {
                uVar2 = (short)iVar12 - 2;
                *(ushort *)(param_1 + 0x1710) =
                     *(ushort *)(param_1 + 0x1710) | uVar2 << ((byte)iVar5 & 0x1f);
                *(undefined1 *)
                 ((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                     *(undefined1 *)(param_1 + 0x1710);
                *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
                *(undefined1 *)
                 ((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                     *(undefined1 *)(param_1 + 0x1711);
                *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
                iVar3 = *(int *)(param_1 + 0x1714) + -0xd;
                *(ushort *)(param_1 + 0x1710) =
                     uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
              }
            }
            else {
              uVar2 = *(ushort *)(param_1 + 0xaee);
              if ((int)(0x10 - (uint)uVar2) < iVar5) {
                uVar1 = *(ushort *)(param_1 + 0xaec);
                *(ushort *)(param_1 + 0x1710) =
                     *(ushort *)(param_1 + 0x1710) | uVar1 << (bVar4 & 0x1f);
                *(undefined1 *)
                 ((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                     *(undefined1 *)(param_1 + 0x1710);
                *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
                *(undefined1 *)
                 ((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                     *(undefined1 *)(param_1 + 0x1711);
                *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
                iVar5 = *(int *)(param_1 + 0x1714) + -0x10;
                *(ushort *)(param_1 + 0x1710) =
                     uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
              }
              else {
                *(ushort *)(param_1 + 0x1710) =
                     *(ushort *)(param_1 + 0x1710) | *(short *)(param_1 + 0xaec) << (bVar4 & 0x1f);
              }
              iVar5 = iVar5 + (uint)uVar2;
              *(int *)(param_1 + 0x1714) = iVar5;
              if (iVar5 < 10) {
                sVar10 = (short)iVar11 + -0xb;
                iVar3 = iVar5 + 7;
                goto LAB_180018bae;
              }
              uVar2 = (short)iVar12 - 10;
              *(ushort *)(param_1 + 0x1710) =
                   *(ushort *)(param_1 + 0x1710) | uVar2 << ((byte)iVar5 & 0x1f);
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1710);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1711);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              iVar3 = *(int *)(param_1 + 0x1714) + -9;
              *(ushort *)(param_1 + 0x1710) =
                   uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
            }
          }
          else {
            if (uVar7 != uVar13) {
              uVar13 = (uint)*(ushort *)(param_1 + 0xaa6 + lVar9 * 4);
              iVar5 = *(int *)(param_1 + 0x1714);
              if ((int)(0x10 - uVar13) < iVar5) {
                uVar2 = *(ushort *)(param_1 + 0xaa4 + lVar9 * 4);
                *(ushort *)(param_1 + 0x1710) =
                     *(ushort *)(param_1 + 0x1710) | uVar2 << ((byte)iVar5 & 0x1f);
                *(undefined1 *)
                 ((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                     *(undefined1 *)(param_1 + 0x1710);
                *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
                *(undefined1 *)
                 ((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                     *(undefined1 *)(param_1 + 0x1711);
                *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
                iVar5 = *(int *)(param_1 + 0x1714) + -0x10;
                *(ushort *)(param_1 + 0x1710) =
                     uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
              }
              else {
                *(ushort *)(param_1 + 0x1710) =
                     *(ushort *)(param_1 + 0x1710) |
                     *(short *)(param_1 + 0xaa4 + lVar9 * 4) << ((byte)iVar5 & 0x1f);
              }
              *(uint *)(param_1 + 0x1714) = iVar5 + uVar13;
              iVar11 = iVar12;
            }
            uVar2 = *(ushort *)(param_1 + 0xae6);
            iVar5 = *(int *)(param_1 + 0x1714);
            if ((int)(0x10 - (uint)uVar2) < iVar5) {
              uVar1 = *(ushort *)(param_1 + 0xae4);
              *(ushort *)(param_1 + 0x1710) =
                   *(ushort *)(param_1 + 0x1710) | uVar1 << ((byte)iVar5 & 0x1f);
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1710);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1711);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              iVar5 = *(int *)(param_1 + 0x1714) + -0x10;
              *(ushort *)(param_1 + 0x1710) =
                   uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
            }
            else {
              *(ushort *)(param_1 + 0x1710) =
                   *(ushort *)(param_1 + 0x1710) |
                   *(short *)(param_1 + 0xae4) << ((byte)iVar5 & 0x1f);
            }
            iVar5 = iVar5 + (uint)uVar2;
            *(int *)(param_1 + 0x1714) = iVar5;
            if (iVar5 < 0xf) {
              sVar10 = (short)iVar11 + -3;
              iVar3 = iVar5 + 2;
              goto LAB_180018bae;
            }
            uVar2 = (short)iVar11 - 3;
            *(ushort *)(param_1 + 0x1710) =
                 *(ushort *)(param_1 + 0x1710) | uVar2 << ((byte)iVar5 & 0x1f);
            *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 *(undefined1 *)(param_1 + 0x1710);
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 *(undefined1 *)(param_1 + 0x1711);
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            iVar3 = *(int *)(param_1 + 0x1714) + -0xe;
            *(ushort *)(param_1 + 0x1710) =
                 uVar2 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
          }
          *(int *)(param_1 + 0x1714) = iVar3;
        }
        iVar11 = 0;
        uVar13 = uVar7;
        if (uVar8 == 0) {
          iVar3 = 0x8a;
          iVar5 = 3;
        }
        else if (uVar7 == uVar8) {
          iVar3 = 6;
          iVar5 = 3;
        }
        else {
          iVar3 = 7;
          iVar5 = 4;
        }
      }
      iVar12 = iVar11;
      puVar6 = puVar6 + 2;
      lVar14 = lVar14 + -1;
      uVar7 = uVar8;
    } while (lVar14 != 0);
  }
  return;
}



// ===== sub_18C10  FUN_180018c10  size=127 =====

int FUN_180018c10(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = param_1;
  FUN_1800185b0(param_1,param_1 + 0xbc,*(int *)(param_1 + 0xb48));
  FUN_1800185b0(lVar1,lVar1 + 0x9b0,*(int *)(lVar1 + 0xb60));
  FUN_180018360(lVar1,(longlong *)(lVar1 + 0xb70));
  iVar2 = 0x12;
  lVar1 = 0x12;
  do {
    if (*(short *)(param_1 + 0xaa6 + (ulonglong)(byte)(&DAT_18008ba48)[lVar1] * 4) != 0) break;
    lVar1 = lVar1 + -1;
    iVar2 = iVar2 + -1;
  } while (2 < lVar1);
  *(int *)(param_1 + 0x1700) = *(int *)(param_1 + 0x1700) + iVar2 * 3 + 0x11;
  return iVar2;
}



// ===== sub_18C90  FUN_180018c90  size=616 =====

void FUN_180018c90(longlong param_1,int param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  ulonglong uVar5;
  
  iVar2 = *(int *)(param_1 + 0x1714);
  uVar5 = (ulonglong)param_4;
  if (iVar2 < 0xc) {
    *(ushort *)(param_1 + 0x1710) =
         *(ushort *)(param_1 + 0x1710) | (short)param_2 + -0x101 << ((byte)iVar2 & 0x1f);
    iVar2 = iVar2 + 5;
  }
  else {
    uVar1 = (short)param_2 - 0x101;
    *(ushort *)(param_1 + 0x1710) = *(ushort *)(param_1 + 0x1710) | uVar1 << ((byte)iVar2 & 0x1f);
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1710);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    iVar2 = *(int *)(param_1 + 0x1714) + -0xb;
    *(ushort *)(param_1 + 0x1710) = uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
  }
  *(int *)(param_1 + 0x1714) = iVar2;
  if (iVar2 < 0xc) {
    *(ushort *)(param_1 + 0x1710) =
         *(ushort *)(param_1 + 0x1710) | (short)param_3 + -1 << ((byte)iVar2 & 0x1f);
    iVar2 = iVar2 + 5;
  }
  else {
    uVar1 = (short)param_3 - 1;
    *(ushort *)(param_1 + 0x1710) = *(ushort *)(param_1 + 0x1710) | uVar1 << ((byte)iVar2 & 0x1f);
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1710);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    iVar2 = *(int *)(param_1 + 0x1714) + -0xb;
    *(ushort *)(param_1 + 0x1710) = uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
  }
  *(int *)(param_1 + 0x1714) = iVar2;
  if (iVar2 < 0xd) {
    *(ushort *)(param_1 + 0x1710) =
         *(ushort *)(param_1 + 0x1710) | (short)param_4 + -4 << ((byte)iVar2 & 0x1f);
    iVar2 = iVar2 + 4;
  }
  else {
    uVar1 = (short)param_4 - 4;
    *(ushort *)(param_1 + 0x1710) = *(ushort *)(param_1 + 0x1710) | uVar1 << ((byte)iVar2 & 0x1f);
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1710);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    iVar2 = *(int *)(param_1 + 0x1714) + -0xc;
    *(ushort *)(param_1 + 0x1710) = uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
  }
  *(int *)(param_1 + 0x1714) = iVar2;
  if (0 < (int)param_4) {
    pbVar4 = &DAT_18008ba48;
    do {
      iVar2 = *(int *)(param_1 + 0x1714);
      if (iVar2 < 0xe) {
        iVar3 = iVar2 + 3;
        *(ushort *)(param_1 + 0x1710) =
             *(ushort *)(param_1 + 0x1710) |
             *(short *)(param_1 + 0xaa6 + (ulonglong)*pbVar4 * 4) << ((byte)iVar2 & 0x1f);
      }
      else {
        uVar1 = *(ushort *)(param_1 + 0xaa6 + (ulonglong)*pbVar4 * 4);
        *(ushort *)(param_1 + 0x1710) =
             *(ushort *)(param_1 + 0x1710) | uVar1 << ((byte)iVar2 & 0x1f);
        *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
             *(undefined1 *)(param_1 + 0x1710);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
             *(undefined1 *)(param_1 + 0x1711);
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        iVar3 = *(int *)(param_1 + 0x1714) + -0xd;
        *(ushort *)(param_1 + 0x1710) = uVar1 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
      }
      pbVar4 = pbVar4 + 1;
      uVar5 = uVar5 - 1;
      *(int *)(param_1 + 0x1714) = iVar3;
    } while (uVar5 != 0);
  }
  FUN_1800186a0(param_1,param_1 + 0xbc,param_2 + -1);
  FUN_1800186a0(param_1,param_1 + 0x9b0,param_3 + -1);
  return;
}



// ===== sub_18F00  FUN_180018f00  size=142 =====

void FUN_180018f00(longlong param_1,undefined1 *param_2,int param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1714);
  if (iVar1 < 0xe) {
    iVar2 = iVar1 + 3;
    *(ushort *)(param_1 + 0x1710) = *(ushort *)(param_1 + 0x1710) | param_4 << ((byte)iVar1 & 0x1f);
  }
  else {
    *(ushort *)(param_1 + 0x1710) = *(ushort *)(param_1 + 0x1710) | param_4 << ((byte)iVar1 & 0x1f);
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1710);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    iVar2 = *(int *)(param_1 + 0x1714) + -0xd;
    *(ushort *)(param_1 + 0x1710) = param_4 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
  }
  *(int *)(param_1 + 0x1714) = iVar2;
  FUN_180019790(param_1,param_2,param_3);
  return;
}



// ===== sub_18F90  FUN_180018f90  size=634 =====

void FUN_180018f90(longlong *param_1,undefined1 *param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  longlong *plVar9;
  longlong lVar10;
  
  uVar1 = (ushort)param_4;
  iVar3 = 0;
  if (*(int *)((longlong)param_1 + 0xac) < 1) {
    uVar7 = param_3 + 5;
LAB_180019023:
    uVar6 = uVar7;
    uVar7 = uVar6;
  }
  else {
    lVar10 = *param_1;
    if (*(int *)(lVar10 + 0x48) == 2) {
      uVar5 = FUN_180019680((longlong)param_1);
      *(int *)(lVar10 + 0x48) = (int)uVar5;
    }
    FUN_180018360((longlong)param_1,param_1 + 0x168);
    FUN_180018360((longlong)param_1,param_1 + 0x16b);
    iVar3 = FUN_180018c10((longlong)param_1);
    uVar6 = (int)param_1[0x2e0] + 10U >> 3;
    uVar7 = *(int *)((longlong)param_1 + 0x1704) + 10U >> 3;
    if (uVar7 <= uVar6) goto LAB_180019023;
  }
  if ((uVar6 < param_3 + 4U) || (param_2 == (undefined1 *)0x0)) {
    if (((int)param_1[0x16] == 4) || (uVar7 == uVar6)) {
      iVar3 = *(int *)((longlong)param_1 + 0x1714);
      if (iVar3 < 0xe) {
        *(ushort *)(param_1 + 0x2e2) =
             *(ushort *)(param_1 + 0x2e2) | uVar1 + 2 << ((byte)iVar3 & 0x1f);
        iVar3 = iVar3 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x2e2) =
             *(ushort *)(param_1 + 0x2e2) | uVar1 + 2 << ((byte)iVar3 & 0x1f);
        *(char *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) = (char)param_1[0x2e2];
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) =
             *(undefined1 *)((longlong)param_1 + 0x1711);
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        iVar3 = *(int *)((longlong)param_1 + 0x1714) + -0xd;
        *(ushort *)(param_1 + 0x2e2) =
             (ushort)(uVar1 + 2) >> (0x10U - (char)*(int *)((longlong)param_1 + 0x1714) & 0x1f);
      }
      *(int *)((longlong)param_1 + 0x1714) = iVar3;
      plVar9 = (longlong *)&DAT_18008bf30;
      puVar8 = &DAT_18008bab0;
    }
    else {
      iVar4 = *(int *)((longlong)param_1 + 0x1714);
      if (iVar4 < 0xe) {
        *(ushort *)(param_1 + 0x2e2) =
             *(ushort *)(param_1 + 0x2e2) | uVar1 + 4 << ((byte)iVar4 & 0x1f);
        iVar4 = iVar4 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x2e2) =
             *(ushort *)(param_1 + 0x2e2) | uVar1 + 4 << ((byte)iVar4 & 0x1f);
        *(char *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) = (char)param_1[0x2e2];
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) =
             *(undefined1 *)((longlong)param_1 + 0x1711);
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        iVar4 = *(int *)((longlong)param_1 + 0x1714) + -0xd;
        *(ushort *)(param_1 + 0x2e2) =
             (ushort)(uVar1 + 4) >> (0x10U - (char)*(int *)((longlong)param_1 + 0x1714) & 0x1f);
      }
      *(int *)((longlong)param_1 + 0x1714) = iVar4;
      FUN_180018c90((longlong)param_1,(int)param_1[0x169] + 1,(int)param_1[0x16c] + 1,iVar3 + 1);
      plVar9 = param_1 + 0x136;
      puVar8 = (undefined *)((longlong)param_1 + 0xbc);
    }
    FUN_180019210((longlong)param_1,(longlong)puVar8,(longlong)plVar9);
  }
  else {
    FUN_180018f00((longlong)param_1,param_2,param_3,uVar1);
  }
  FUN_180017f20((longlong)param_1);
  if (param_4 == 0) {
    return;
  }
  if (*(int *)((longlong)param_1 + 0x1714) < 9) {
    if (*(int *)((longlong)param_1 + 0x1714) < 1) goto LAB_1800191e0;
    uVar2 = (undefined1)param_1[0x2e2];
  }
  else {
    *(char *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) = (char)param_1[0x2e2];
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    uVar2 = *(undefined1 *)((longlong)param_1 + 0x1711);
  }
  *(undefined1 *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) = uVar2;
  *(int *)(param_1 + 5) = (int)param_1[5] + 1;
LAB_1800191e0:
  *(undefined2 *)(param_1 + 0x2e2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1714) = 0;
  return;
}



// ===== sub_19210  FUN_180019210  size=1126 =====

void FUN_180019210(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  longlong lVar13;
  
  if (*(int *)(param_1 + 0x16f4) != 0) {
    uVar6 = 0;
    lVar13 = 0;
    do {
      uVar9 = *(ushort *)(lVar13 + *(longlong *)(param_1 + 0x16f8));
      uVar12 = (int)uVar6 + 1;
      bVar1 = *(byte *)(uVar6 + *(longlong *)(param_1 + 0x16e8));
      iVar3 = *(int *)(param_1 + 0x1714);
      bVar5 = (byte)iVar3;
      if (uVar9 == 0) {
        lVar7 = (longlong)(int)(uint)bVar1;
        uVar10 = (uint)*(ushort *)(param_2 + 2 + lVar7 * 4);
        if ((int)(0x10 - uVar10) < iVar3) {
          uVar9 = *(ushort *)(param_2 + lVar7 * 4);
          *(ushort *)(param_1 + 0x1710) = *(ushort *)(param_1 + 0x1710) | uVar9 << (bVar5 & 0x1f);
          *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
               *(undefined1 *)(param_1 + 0x1710);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
               *(undefined1 *)(param_1 + 0x1711);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          iVar3 = *(int *)(param_1 + 0x1714) + -0x10 + uVar10;
          *(ushort *)(param_1 + 0x1710) = uVar9 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f)
          ;
        }
        else {
          *(ushort *)(param_1 + 0x1710) =
               *(ushort *)(param_1 + 0x1710) | *(short *)(param_2 + lVar7 * 4) << (bVar5 & 0x1f);
          iVar3 = iVar3 + uVar10;
        }
LAB_180019597:
        *(int *)(param_1 + 0x1714) = iVar3;
      }
      else {
        bVar2 = (&DAT_18008c1d0)[bVar1];
        uVar10 = bVar2 + 0x101;
        uVar8 = (uint)*(ushort *)(param_2 + 2 + (ulonglong)uVar10 * 4);
        if ((int)(0x10 - uVar8) < iVar3) {
          uVar11 = *(ushort *)(param_2 + (ulonglong)uVar10 * 4);
          *(ushort *)(param_1 + 0x1710) = *(ushort *)(param_1 + 0x1710) | uVar11 << (bVar5 & 0x1f);
          *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
               *(undefined1 *)(param_1 + 0x1710);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
               *(undefined1 *)(param_1 + 0x1711);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          iVar3 = *(int *)(param_1 + 0x1714) + -0x10;
          *(ushort *)(param_1 + 0x1710) =
               uVar11 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
        }
        else {
          *(ushort *)(param_1 + 0x1710) =
               *(ushort *)(param_1 + 0x1710) |
               *(short *)(param_2 + (ulonglong)uVar10 * 4) << (bVar5 & 0x1f);
        }
        iVar3 = iVar3 + uVar8;
        *(int *)(param_1 + 0x1714) = iVar3;
        iVar4 = *(int *)(&DAT_18008b950 + (ulonglong)bVar2 * 4);
        if (iVar4 != 0) {
          uVar11 = (ushort)bVar1 - (short)*(undefined4 *)(&DAT_18008c2d0 + (ulonglong)bVar2 * 4);
          if (0x10 - iVar4 < iVar3) {
            *(ushort *)(param_1 + 0x1710) =
                 *(ushort *)(param_1 + 0x1710) | uVar11 << ((byte)iVar3 & 0x1f);
            *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 *(undefined1 *)(param_1 + 0x1710);
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 *(undefined1 *)(param_1 + 0x1711);
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            iVar3 = *(int *)(param_1 + 0x1714) + -0x10;
            *(ushort *)(param_1 + 0x1710) =
                 uVar11 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
          }
          else {
            *(ushort *)(param_1 + 0x1710) =
                 *(ushort *)(param_1 + 0x1710) | uVar11 << ((byte)iVar3 & 0x1f);
          }
          *(int *)(param_1 + 0x1714) = iVar3 + iVar4;
        }
        uVar10 = uVar9 - 1;
        if (uVar10 < 0x100) {
          bVar1 = (&DAT_18008bfd0)[uVar10];
        }
        else {
          bVar1 = (&DAT_18008bfd0)[(uVar10 >> 7) + 0x100];
        }
        uVar6 = (ulonglong)bVar1;
        uVar8 = (uint)*(ushort *)(param_3 + 2 + uVar6 * 4);
        iVar4 = *(int *)(param_1 + 0x1714);
        if ((int)(0x10 - uVar8) < iVar4) {
          uVar9 = *(ushort *)(param_3 + uVar6 * 4);
          *(ushort *)(param_1 + 0x1710) =
               *(ushort *)(param_1 + 0x1710) | uVar9 << ((byte)iVar4 & 0x1f);
          *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
               *(undefined1 *)(param_1 + 0x1710);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
               *(undefined1 *)(param_1 + 0x1711);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          iVar4 = *(int *)(param_1 + 0x1714) + -0x10;
          *(ushort *)(param_1 + 0x1710) = uVar9 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f)
          ;
        }
        else {
          *(ushort *)(param_1 + 0x1710) =
               *(ushort *)(param_1 + 0x1710) |
               *(short *)(param_3 + uVar6 * 4) << ((byte)iVar4 & 0x1f);
        }
        iVar4 = iVar4 + uVar8;
        *(int *)(param_1 + 0x1714) = iVar4;
        iVar3 = *(int *)(&DAT_18008b9d0 + uVar6 * 4);
        if (iVar3 != 0) {
          uVar9 = (short)uVar10 - (short)*(undefined4 *)(&DAT_18008c350 + uVar6 * 4);
          if (0x10 - iVar3 < iVar4) {
            *(ushort *)(param_1 + 0x1710) =
                 *(ushort *)(param_1 + 0x1710) | uVar9 << ((byte)iVar4 & 0x1f);
            *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 *(undefined1 *)(param_1 + 0x1710);
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 *(undefined1 *)(param_1 + 0x1711);
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            iVar3 = *(int *)(param_1 + 0x1714) + -0x10 + iVar3;
            *(ushort *)(param_1 + 0x1710) =
                 uVar9 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
          }
          else {
            iVar3 = iVar4 + iVar3;
            *(ushort *)(param_1 + 0x1710) =
                 *(ushort *)(param_1 + 0x1710) | uVar9 << ((byte)iVar4 & 0x1f);
          }
          goto LAB_180019597;
        }
      }
      uVar6 = (ulonglong)uVar12;
      lVar13 = lVar13 + 2;
    } while (uVar12 < *(uint *)(param_1 + 0x16f4));
  }
  uVar12 = (uint)*(ushort *)(param_2 + 0x402);
  iVar3 = *(int *)(param_1 + 0x1714);
  if ((int)(0x10 - uVar12) < iVar3) {
    uVar9 = *(ushort *)(param_2 + 0x400);
    *(ushort *)(param_1 + 0x1710) = *(ushort *)(param_1 + 0x1710) | uVar9 << ((byte)iVar3 & 0x1f);
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1710);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    iVar3 = *(int *)(param_1 + 0x1714);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(uint *)(param_1 + 0x1714) = iVar3 + -0x10 + uVar12;
    *(ushort *)(param_1 + 0x1710) = uVar9 >> (0x10U - (char)iVar3 & 0x1f);
    return;
  }
  *(ushort *)(param_1 + 0x1710) =
       *(ushort *)(param_1 + 0x1710) | *(short *)(param_2 + 0x400) << ((byte)iVar3 & 0x1f);
  *(uint *)(param_1 + 0x1714) = iVar3 + uVar12;
  return;
}



// ===== sub_19680  FUN_180019680  size=119 =====

undefined8 FUN_180019680(longlong param_1)

{
  short *psVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = 0;
  uVar3 = 0xf3ffc07f;
  psVar1 = (short *)(param_1 + 0xbc);
  while (((uVar3 & 1) == 0 || (*psVar1 == 0))) {
    lVar2 = lVar2 + 1;
    psVar1 = psVar1 + 2;
    uVar3 = uVar3 >> 1;
    if (0x1f < lVar2) {
      if (((*(short *)(param_1 + 0xe0) == 0) && (*(short *)(param_1 + 0xe4) == 0)) &&
         (*(short *)(param_1 + 0xf0) == 0)) {
        lVar2 = 0x20;
        psVar1 = (short *)(param_1 + 0x13c);
        while (*psVar1 == 0) {
          lVar2 = lVar2 + 1;
          psVar1 = psVar1 + 2;
          if (0xff < lVar2) {
            return 0;
          }
        }
      }
      return 1;
    }
  }
  return 0;
}



// ===== sub_19700  FUN_180019700  size=129 =====

void FUN_180019700(longlong param_1)

{
  if (*(int *)(param_1 + 0x1714) == 0x10) {
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1710);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1711);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(undefined4 *)(param_1 + 0x1714) = 0;
    *(undefined2 *)(param_1 + 0x1710) = 0;
    return;
  }
  if (7 < *(int *)(param_1 + 0x1714)) {
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1710);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(int *)(param_1 + 0x1714) = *(int *)(param_1 + 0x1714) + -8;
    *(ushort *)(param_1 + 0x1710) = (ushort)*(byte *)(param_1 + 0x1711);
  }
  return;
}



// ===== sub_19790  FUN_180019790  size=227 =====

void FUN_180019790(longlong param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  byte bVar3;
  
  if (*(int *)(param_1 + 0x1714) < 9) {
    if (*(int *)(param_1 + 0x1714) < 1) goto LAB_1800197df;
    uVar1 = *(undefined1 *)(param_1 + 0x1710);
  }
  else {
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
         *(undefined1 *)(param_1 + 0x1710);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    uVar1 = *(undefined1 *)(param_1 + 0x1711);
  }
  *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = uVar1;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
LAB_1800197df:
  *(undefined2 *)(param_1 + 0x1710) = 0;
  *(undefined4 *)(param_1 + 0x1714) = 0;
  *(byte *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = (byte)param_3;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  bVar3 = (byte)((uint)param_3 >> 8);
  *(byte *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = bVar3;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  *(byte *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = ~(byte)param_3;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  *(byte *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) = ~bVar3;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  uVar2 = *(uint *)(param_1 + 0x28);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *(undefined1 *)((ulonglong)uVar2 + *(longlong *)(param_1 + 0x10)) = *param_2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    uVar2 = *(uint *)(param_1 + 0x28);
    param_2 = param_2 + 1;
  }
  return;
}



// ===== sub_19880  FUN_180019880  size=13 =====

void FUN_180019880(undefined8 param_1,int param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000180019886. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  malloc((ulonglong)(uint)(param_2 * param_3));
  return;
}



// ===== sub_19890  FUN_180019890  size=10 =====

void FUN_180019890(undefined8 param_1,void *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180019893. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(param_2);
  return;
}



// ===== sub_198A0  FUN_1800198a0  size=35 =====

void FUN_1800198a0(wchar_t *param_1,size_t param_2,undefined8 param_3,va_list param_4)

{
  undefined8 local_res18;
  va_list local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  _vswprintf(param_1,param_2,(wchar_t *)&local_res18,param_4);
  return;
}



// ===== sub_198D0  FUN_1800198d0  size=137 =====

ulonglong FUN_1800198d0(undefined8 *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  int local_res8 [2];
  undefined8 *local_res10;
  
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  local_res8[0] = 0;
  uVar2 = _Stolx(param_1,&local_res10,10,local_res8);
  if (param_1 == local_res10) {
    std::_Xinvalid_argument("invalid stoi argument");
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if ((local_res8[0] == 0) && (-0x80000000 <= (int)uVar2)) {
    return (ulonglong)uVar2;
  }
  std::_Xout_of_range("stoi argument out of range");
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}



// ===== sub_19960  FUN_180019960  size=264 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_180019960(longlong *param_1,wint_t *param_2)

{
  wint_t _WCh;
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  wint_t *pwVar5;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined8 local_40;
  longlong *local_38;
  wint_t *local_30;
  ulonglong local_28;
  
  local_40 = 0xfffffffffffffffe;
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_68;
  param_1[3] = 0xf;
  param_1[2] = 0;
  *(undefined1 *)param_1 = 0;
  local_48 = 1;
  if (*(ulonglong *)(param_2 + 0xc) < 8) {
    pwVar5 = param_2;
  }
  else {
    pwVar5 = *(wint_t **)param_2;
  }
  _WCh = *pwVar5;
  local_38 = param_1;
  local_30 = param_2;
  while (_WCh != 0) {
    iVar1 = wctob(_WCh);
    if ((ulonglong)param_1[3] < 0x10) {
      plVar3 = param_1;
    }
    else {
      plVar3 = (longlong *)*param_1;
    }
    if ((ulonglong)param_1[3] < 0x10) {
      plVar2 = param_1;
    }
    else {
      plVar2 = (longlong *)*param_1;
    }
    if ((longlong)plVar3 + param_1[2] == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = ((longlong)plVar3 + param_1[2]) - (longlong)plVar2;
    }
    FUN_1800296e0(param_1,uVar4,(char)iVar1);
    pwVar5 = pwVar5 + 1;
    _WCh = *pwVar5;
  }
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    operator_delete(*(void **)param_2);
  }
  param_2[0xc] = 7;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *param_2 = 0;
  return param_1;
}



// ===== sub_19A70  FUN_180019a70  size=143 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180019a70(undefined8 *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined1 auStack_88 [32];
  wint_t local_68 [8];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_40;
  void *local_38 [3];
  ulonglong local_20;
  ulonglong local_10;
  
  local_40 = 0xfffffffffffffffe;
  local_10 = DAT_1800b4020 ^ (ulonglong)auStack_88;
  local_50 = 7;
  local_58 = 0;
  local_68[0] = 0;
  FUN_1800286c0((undefined8 *)local_68,param_1,0,0xffffffffffffffff);
  plVar1 = FUN_180019960((longlong *)local_38,local_68);
  uVar2 = FUN_1800198d0(plVar1);
  if (0xf < local_20) {
    operator_delete(local_38[0]);
    uVar2 = uVar2 & 0xffffffff;
  }
  return uVar2;
}



// ===== sub_19B00  FUN_180019b00  size=134 =====

longlong FUN_180019b00(long *param_1)

{
  undefined8 uVar1;
  uint uVar2;
  ldiv_t lVar3;
  uint uVar4;
  int local_res8;
  
  uVar1 = *(undefined8 *)param_1;
  lVar3 = ldiv(*param_1,0x1f31d);
  local_res8 = lVar3.quot;
  uVar4 = lVar3.rem * 0x41a7 + local_res8 * -0xb14;
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 + 0x7fffffff;
  }
  lVar3 = ldiv((long)((ulonglong)uVar1 >> 0x20),0x1f31d);
  local_res8 = lVar3.quot;
  uVar2 = lVar3.rem * 0x41a7 + local_res8 * -0xb14;
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 + 0x7fffffff;
  }
  return (longlong)(int)(uVar2 ^ uVar4);
}



// ===== sub_19B90  FUN_180019b90  size=190 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_180019b90(longlong param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  short *psVar5;
  undefined1 auStack_68 [32];
  longlong local_48 [2];
  ulonglong local_38 [2];
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_10;
  
  local_48[1] = 0xfffffffffffffffe;
  local_10 = DAT_1800b4020 ^ (ulonglong)auStack_68;
  local_20 = 7;
  local_28 = 0;
  local_38[0]._0_2_ = 0;
  uVar4 = 0xffffffff;
  uVar3 = 0xffffffffffffffff;
  psVar5 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0(local_38,param_2,~uVar3 - 1);
  FUN_180029ce0(param_1 + 0x80,local_48,(ushort *)local_38);
  if (local_48[0] != *(longlong *)(param_1 + 0x88)) {
    uVar4 = (uint)*(undefined8 *)(local_48[0] + 0x38);
  }
  uVar2 = *(uint *)(param_1 + 0xd8);
  if (7 < local_20) {
    operator_delete((void *)CONCAT62(local_38[0]._2_6_,(ushort)local_38[0]));
  }
  return uVar4 | uVar2;
}



// ===== sub_19C50  FUN_180019c50  size=126 =====

void FUN_180019c50(short *param_1)

{
  short sVar1;
  ulonglong uVar2;
  short *psVar3;
  
  if ((DAT_1800b8148 & 1) == 0) {
    DAT_1800b8148 = DAT_1800b8148 | 1;
    DAT_1800b8138 = 7;
    DAT_1800b8130 = 0;
    DAT_1800b8120._0_2_ = 0;
    atexit(FUN_180089f20);
  }
  uVar2 = 0xffffffffffffffff;
  psVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0(&DAT_1800b8120,param_1,~uVar2 - 1);
  return;
}



// ===== sub_19CD0  FUN_180019cd0  size=126 =====

void FUN_180019cd0(short *param_1)

{
  short sVar1;
  ulonglong uVar2;
  short *psVar3;
  
  if ((DAT_1800b814c & 1) == 0) {
    DAT_1800b814c = DAT_1800b814c | 1;
    DAT_1800b8110 = 7;
    DAT_1800b8108 = 0;
    DAT_1800b80f8._0_2_ = 0;
    atexit(FUN_180089ee0);
  }
  uVar2 = 0xffffffffffffffff;
  psVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  FUN_1800299f0(&DAT_1800b80f8,param_1,~uVar2 - 1);
  return;
}



// ===== sub_19DA0  FUN_180019da0  size=1297 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_180019da0(short param_1)

{
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_1800b4020 ^ (ulonglong)&local_5b8;
  local_5b8 = 0x3c8ef85900000000;
  uStack_5b0 = 0x3d565e3a3d0ef2c6;
  local_5a8 = 0x3db27eb63d8edc7b;
  uStack_5a0 = 0x3df996a23dd61305;
  local_598 = 0x3e20305b3e0e8365;
  uStack_590 = 0x3e43636f3e31d0d4;
  local_588 = 0x3e6659923e54e6cd;
  uStack_580 = 0x3e8483ee3e77ba60;
  local_578 = 0x3e95b1be3e8d2057;
  uStack_570 = 0x3ea6b0de3e9e377a;
  local_568 = 0x3eb77c013eaf1d44;
  uStack_560 = 0x3ec80de93ebfcc6f;
  local_558 = 0x3ed8616c3ed03fc9;
  uStack_550 = 0x3ee871713ee0722f;
  local_548 = 0x3ef838f73ef05e94;
  uStack_540 = 0x3f03d9893f000000;
  local_538 = 0x3f0b6d773f07a8ca;
  uStack_530 = 0x3f12d5e83f0f2744;
  local_528 = 0x3f1a108d3f167918;
  uStack_520 = 0x3f211b243f1d9bfe;
  local_518 = 0x3f27f37c3f248dbb;
  uStack_510 = 0x3f2e97723f2b4c25;
  local_508 = 0x3f3504f33f31d522;
  uStack_500 = 0x3f3b39ff3f3826a7;
  local_4f8 = 0x3f4134a63f3e3ebd;
  uStack_4f0 = 0x3f46f30a3f441b7d;
  local_4e8 = 0x3f4c73603f49bb13;
  uStack_4e0 = 0x3f51b3f33f4f1bbd;
  local_4d8 = 0x3f56b31d3f543bce;
  uStack_4d0 = 0x3f5b6f513f5919ae;
  local_4c8 = 0x3f5fe7143f5db3d7;
  uStack_4c0 = 0x3f6419013f6208da;
  local_4b8 = 0x3f6803ca3f66175e;
  uStack_4b0 = 0x3f6ba6353f69de1d;
  local_4a8 = 0x3f6eff203f6d5bec;
  uStack_4a0 = 0x3f720d813f708fb2;
  local_498 = 0x3f74d0633f737871;
  uStack_490 = 0x3f7746ea3f76153f;
  local_488 = 0x3f7970513f78654d;
  uStack_480 = 0x3f7b4beb3f7a67e2;
  local_478 = 0x3f7cd9253f7c1c5c;
  uStack_470 = 0x3f7e17813f7d8235;
  local_468 = 0x3f7f069e3f7e98fd;
  uStack_460 = 0x3f7fa62f3f7f605c;
  local_458 = 0x3f7ff6053f7fd814;
  uStack_450 = 0x3f7ff6053f800000;
  local_448 = 0x3f7fa62f3f7fd814;
  uStack_440 = 0x3f7f069e3f7f605c;
  local_438 = 0x3f7e17813f7e98fd;
  uStack_430 = 0x3f7cd9253f7d8235;
  local_428 = 0x3f7b4beb3f7c1c5c;
  uStack_420 = 0x3f7970513f7a67e2;
  local_418 = 0x3f7746ea3f78654d;
  uStack_410 = 0x3f74d0633f76153f;
  local_408 = 0x3f720d813f737871;
  uStack_400 = 0x3f6eff203f708fb2;
  local_3f8 = 0x3f6ba6353f6d5bec;
  uStack_3f0 = 0x3f6803ca3f69de1d;
  local_3e8 = 0x3f6419013f66175e;
  uStack_3e0 = 0x3f5fe7143f6208da;
  local_3d8 = 0x3f5b6f513f5db3d7;
  uStack_3d0 = 0x3f56b31d3f5919ae;
  local_3c8 = 0x3f51b3f33f543bce;
  uStack_3c0 = 0x3f4c73603f4f1bbd;
  local_3b8 = 0x3f46f30a3f49bb13;
  uStack_3b0 = 0x3f4134a63f441b7d;
  local_3a8 = 0x3f3b39ff3f3e3ebd;
  uStack_3a0 = 0x3f3504f33f3826a7;
  local_398 = 0x3f2e97723f31d522;
  uStack_390 = 0x3f27f37c3f2b4c25;
  local_388 = 0x3f211b243f248dbb;
  uStack_380 = 0x3f1a108d3f1d9bfe;
  local_378 = 0x3f12d5e83f167918;
  uStack_370 = 0x3f0b6d773f0f2744;
  local_368 = 0x3f03d9893f07a8ca;
  uStack_360 = 0x3ef838f73f000000;
  local_358 = 0x3ee871713ef05e94;
  uStack_350 = 0x3ed8616c3ee0722f;
  local_348 = 0x3ec80de93ed03fc9;
  uStack_340 = 0x3eb77c013ebfcc6f;
  local_338 = 0x3ea6b0de3eaf1d44;
  uStack_330 = 0x3e95b1be3e9e377a;
  local_318 = 0x3e43636f3e54e6cd;
  uStack_310 = 0x3e20305b3e31d0d4;
  local_328 = 0x3e8483ee3e8d2057;
  uStack_320 = 0x3e6659923e77ba60;
  local_2f8 = 0x3d565e3a3d8edc7b;
  uStack_2f0 = 0x3c8ef8593d0ef2c6;
  local_308 = 0x3df996a23e0e8365;
  uStack_300 = 0x3db27eb63dd61305;
  local_2d8 = 0xbdb27eb6bd8edc7b;
  uStack_2d0 = 0xbdf996a2bdd61305;
  local_2e8 = 0xbc8ef859250d400c;
  uStack_2e0 = 0xbd565e3abd0ef2c6;
  local_2b8 = 0xbe665992be54e6cd;
  uStack_2b0 = 0xbe8483eebe77ba60;
  local_2c8 = 0xbe20305bbe0e8365;
  uStack_2c0 = 0xbe43636fbe31d0d4;
  local_298 = 0xbeb77c01beaf1d44;
  uStack_290 = 0xbec80de9bebfcc6f;
  local_2a8 = 0xbe95b1bebe8d2057;
  uStack_2a0 = 0xbea6b0debe9e377a;
  local_278 = 0xbef838f7bef05e94;
  uStack_270 = 0xbf03d989bf000000;
  local_288 = 0xbed8616cbed03fc9;
  uStack_280 = 0xbee87171bee0722f;
  local_258 = 0xbf1a108dbf167918;
  uStack_250 = 0xbf211b24bf1d9bfe;
  local_268 = 0xbf0b6d77bf07a8ca;
  uStack_260 = 0xbf12d5e8bf0f2744;
  local_238 = 0xbf3504f3bf31d522;
  uStack_230 = 0xbf3b39ffbf3826a7;
  local_248 = 0xbf27f37cbf248dbb;
  uStack_240 = 0xbf2e9772bf2b4c25;
  local_218 = 0xbf4c7360bf49bb13;
  uStack_210 = 0xbf51b3f3bf4f1bbd;
  local_228 = 0xbf4134a6bf3e3ebd;
  uStack_220 = 0xbf46f30abf441b7d;
  local_1f8 = 0xbf5fe714bf5db3d7;
  uStack_1f0 = 0xbf641901bf6208da;
  local_208 = 0xbf56b31dbf543bce;
  uStack_200 = 0xbf5b6f51bf5919ae;
  local_1d8 = 0xbf6eff20bf6d5bec;
  uStack_1d0 = 0xbf720d81bf708fb2;
  local_1e8 = 0xbf6803cabf66175e;
  uStack_1e0 = 0xbf6ba635bf69de1d;
  local_1b8 = 0xbf797051bf78654d;
  uStack_1b0 = 0xbf7b4bebbf7a67e2;
  local_1c8 = 0xbf74d063bf737871;
  uStack_1c0 = 0xbf7746eabf76153f;
  local_198 = 0xbf7f069ebf7e98fd;
  uStack_190 = 0xbf7fa62fbf7f605c;
  local_1a8 = 0xbf7cd925bf7c1c5c;
  uStack_1a0 = 0xbf7e1781bf7d8235;
  local_178 = 0xbf7fa62fbf7fd814;
  uStack_170 = 0xbf7f069ebf7f605c;
  local_188 = 0xbf7ff605bf7fd814;
  uStack_180 = 0xbf7ff605bf800000;
  local_158 = 0xbf7b4bebbf7c1c5c;
  uStack_150 = 0xbf797051bf7a67e2;
  local_168 = 0xbf7e1781bf7e98fd;
  uStack_160 = 0xbf7cd925bf7d8235;
  local_138 = 0xbf720d81bf737871;
  uStack_130 = 0xbf6eff20bf708fb2;
  local_148 = 0xbf7746eabf78654d;
  uStack_140 = 0xbf74d063bf76153f;
  local_118 = 0xbf641901bf66175e;
  uStack_110 = 0xbf5fe714bf6208da;
  local_128 = 0xbf6ba635bf6d5bec;
  uStack_120 = 0xbf6803cabf69de1d;
  local_f8 = 0xbf51b3f3bf543bce;
  uStack_f0 = 0xbf4c7360bf4f1bbd;
  local_108 = 0xbf5b6f51bf5db3d7;
  uStack_100 = 0xbf56b31dbf5919ae;
  local_d8 = 0xbf3b39ffbf3e3ebd;
  uStack_d0 = 0xbf3504f3bf3826a7;
  local_e8 = 0xbf46f30abf49bb13;
  uStack_e0 = 0xbf4134a6bf441b7d;
  local_b8 = 0xbf211b24bf248dbb;
  uStack_b0 = 0xbf1a108dbf1d9bfe;
  local_c8 = 0xbf2e9772bf31d522;
  uStack_c0 = 0xbf27f37cbf2b4c25;
  local_a8 = 0xbf12d5e8bf167918;
  uStack_a0 = 0xbf0b6d77bf0f2744;
  local_98 = 0xbf03d989bf07a8ca;
  uStack_90 = 0xbef838f7bf000000;
  local_88 = 0xbee87171bef05e94;
  uStack_80 = 0xbed8616cbee0722f;
  local_78 = 0xbec80de9bed03fc9;
  uStack_70 = 0xbeb77c01bebfcc6f;
  local_68 = 0xbea6b0debeaf1d44;
  uStack_60 = 0xbe95b1bebe9e377a;
  local_58 = 0xbe8483eebe8d2057;
  uStack_50 = 0xbe665992be77ba60;
  local_48 = 0xbe43636fbe54e6cd;
  uStack_40 = 0xbe20305bbe31d0d4;
  local_38 = 0xbdf996a2be0e8365;
  uStack_30 = 0xbdb27eb6bdd61305;
  local_28 = 0xbd565e3abd8edc7b;
  uStack_20 = 0xbc8ef859bd0ef2c6;
  return *(undefined4 *)((longlong)&local_5b8 + (longlong)((param_1 + 0x168) % 0x168) * 4);
}



// ===== sub_1A2C0  FUN_18001a2c0  size=1297 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_18001a2c0(short param_1)

{
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_1800b4020 ^ (ulonglong)&local_5b8;
  local_5b8 = 0x3f7ff6053f800000;
  uStack_5b0 = 0x3f7fa62f3f7fd814;
  local_5a8 = 0x3f7f069e3f7f605c;
  uStack_5a0 = 0x3f7e17813f7e98fd;
  local_598 = 0x3f7cd9253f7d8235;
  uStack_590 = 0x3f7b4beb3f7c1c5c;
  local_588 = 0x3f7970513f7a67e2;
  uStack_580 = 0x3f7746ea3f78654d;
  local_578 = 0x3f74d0633f76153f;
  uStack_570 = 0x3f720d813f737871;
  local_568 = 0x3f6eff203f708fb2;
  uStack_560 = 0x3f6ba6353f6d5bec;
  local_558 = 0x3f6803ca3f69de1d;
  uStack_550 = 0x3f6419013f66175e;
  local_548 = 0x3f5fe7143f6208da;
  uStack_540 = 0x3f5b6f513f5db3d7;
  local_538 = 0x3f56b31d3f5919ae;
  uStack_530 = 0x3f51b3f33f543bce;
  local_528 = 0x3f4c73603f4f1bbd;
  uStack_520 = 0x3f46f30a3f49bb13;
  local_518 = 0x3f4134a63f441b7d;
  uStack_510 = 0x3f3b39ff3f3e3ebd;
  local_508 = 0x3f3504f33f3826a7;
  uStack_500 = 0x3f2e97723f31d522;
  local_4f8 = 0x3f27f37c3f2b4c25;
  uStack_4f0 = 0x3f211b243f248dbb;
  local_4e8 = 0x3f1a108d3f1d9bfe;
  uStack_4e0 = 0x3f12d5e83f167918;
  local_4d8 = 0x3f0b6d773f0f2744;
  uStack_4d0 = 0x3f03d9893f07a8ca;
  local_4c8 = 0x3ef838f73f000000;
  uStack_4c0 = 0x3ee871713ef05e94;
  local_4b8 = 0x3ed8616c3ee0722f;
  uStack_4b0 = 0x3ec80de93ed03fc9;
  local_4a8 = 0x3eb77c013ebfcc6f;
  uStack_4a0 = 0x3ea6b0de3eaf1d44;
  local_498 = 0x3e95b1be3e9e377a;
  uStack_490 = 0x3e8483ee3e8d2057;
  local_488 = 0x3e6659923e77ba60;
  uStack_480 = 0x3e43636f3e54e6cd;
  local_478 = 0x3e20305b3e31d0d4;
  uStack_470 = 0x3df996a23e0e8365;
  local_468 = 0x3db27eb63dd61305;
  uStack_460 = 0x3d565e3a3d8edc7b;
  local_458 = 0x3c8ef8593d0ef2c6;
  uStack_450 = 0xbc8ef859248d3ffd;
  local_448 = 0xbd565e3abd0ef2c6;
  uStack_440 = 0xbdb27eb6bd8edc7b;
  local_438 = 0xbdf996a2bdd61305;
  uStack_430 = 0xbe20305bbe0e8365;
  local_428 = 0xbe43636fbe31d0d4;
  uStack_420 = 0xbe665992be54e6cd;
  local_418 = 0xbe8483eebe77ba60;
  uStack_410 = 0xbe95b1bebe8d2057;
  local_408 = 0xbea6b0debe9e377a;
  uStack_400 = 0xbeb77c01beaf1d44;
  local_3f8 = 0xbec80de9bebfcc6f;
  uStack_3f0 = 0xbed8616cbed03fc9;
  local_3e8 = 0xbee87171bee0722f;
  uStack_3e0 = 0xbef838f7bef05e94;
  local_3d8 = 0xbf03d989bf000000;
  uStack_3d0 = 0xbf0b6d77bf07a8ca;
  local_3c8 = 0xbf12d5e8bf0f2744;
  uStack_3c0 = 0xbf1a108dbf167918;
  local_3b8 = 0xbf211b24bf1d9bfe;
  uStack_3b0 = 0xbf27f37cbf248dbb;
  local_3a8 = 0xbf2e9772bf2b4c25;
  uStack_3a0 = 0xbf3504f3bf31d522;
  local_398 = 0xbf3b39ffbf3826a7;
  uStack_390 = 0xbf4134a6bf3e3ebd;
  local_388 = 0xbf46f30abf441b7d;
  uStack_380 = 0xbf4c7360bf49bb13;
  local_378 = 0xbf51b3f3bf4f1bbd;
  uStack_370 = 0xbf56b31dbf543bce;
  local_368 = 0xbf5b6f51bf5919ae;
  uStack_360 = 0xbf5fe714bf5db3d7;
  local_358 = 0xbf641901bf6208da;
  uStack_350 = 0xbf6803cabf66175e;
  local_348 = 0xbf6ba635bf69de1d;
  uStack_340 = 0xbf6eff20bf6d5bec;
  local_338 = 0xbf720d81bf708fb2;
  uStack_330 = 0xbf74d063bf737871;
  local_318 = 0xbf7b4bebbf7a67e2;
  uStack_310 = 0xbf7cd925bf7c1c5c;
  local_328 = 0xbf7746eabf76153f;
  uStack_320 = 0xbf797051bf78654d;
  local_2f8 = 0xbf7fa62fbf7f605c;
  uStack_2f0 = 0xbf7ff605bf7fd814;
  local_308 = 0xbf7e1781bf7d8235;
  uStack_300 = 0xbf7f069ebf7e98fd;
  local_2d8 = 0xbf7f069ebf7f605c;
  uStack_2d0 = 0xbf7e1781bf7e98fd;
  local_2e8 = 0xbf7ff605bf800000;
  uStack_2e0 = 0xbf7fa62fbf7fd814;
  local_2b8 = 0xbf797051bf7a67e2;
  uStack_2b0 = 0xbf7746eabf78654d;
  local_2c8 = 0xbf7cd925bf7d8235;
  uStack_2c0 = 0xbf7b4bebbf7c1c5c;
  local_298 = 0xbf6eff20bf708fb2;
  uStack_290 = 0xbf6ba635bf6d5bec;
  local_2a8 = 0xbf74d063bf76153f;
  uStack_2a0 = 0xbf720d81bf737871;
  local_278 = 0xbf5fe714bf6208da;
  uStack_270 = 0xbf5b6f51bf5db3d7;
  local_288 = 0xbf6803cabf69de1d;
  uStack_280 = 0xbf641901bf66175e;
  local_258 = 0xbf4c7360bf4f1bbd;
  uStack_250 = 0xbf46f30abf49bb13;
  local_268 = 0xbf56b31dbf5919ae;
  uStack_260 = 0xbf51b3f3bf543bce;
  local_238 = 0xbf3504f3bf3826a7;
  uStack_230 = 0xbf2e9772bf31d522;
  local_248 = 0xbf4134a6bf441b7d;
  uStack_240 = 0xbf3b39ffbf3e3ebd;
  local_218 = 0xbf1a108dbf1d9bfe;
  uStack_210 = 0xbf12d5e8bf167918;
  local_228 = 0xbf27f37cbf2b4c25;
  uStack_220 = 0xbf211b24bf248dbb;
  local_1f8 = 0xbef838f7bf000000;
  uStack_1f0 = 0xbee87171bef05e94;
  local_208 = 0xbf0b6d77bf0f2744;
  uStack_200 = 0xbf03d989bf07a8ca;
  local_1d8 = 0xbeb77c01bebfcc6f;
  uStack_1d0 = 0xbea6b0debeaf1d44;
  local_1e8 = 0xbed8616cbee0722f;
  uStack_1e0 = 0xbec80de9bed03fc9;
  local_1b8 = 0xbe665992be77ba60;
  uStack_1b0 = 0xbe43636fbe54e6cd;
  local_1c8 = 0xbe95b1bebe9e377a;
  uStack_1c0 = 0xbe8483eebe8d2057;
  local_198 = 0xbdb27eb6bdd61305;
  uStack_190 = 0xbd565e3abd8edc7b;
  local_1a8 = 0xbe20305bbe31d0d4;
  uStack_1a0 = 0xbdf996a2be0e8365;
  local_178 = 0x3d565e3a3d0ef2c6;
  uStack_170 = 0x3db27eb63d8edc7b;
  local_188 = 0xbc8ef859bd0ef2c6;
  uStack_180 = 0x3c8ef859a553dfec;
  local_158 = 0x3e43636f3e31d0d4;
  uStack_150 = 0x3e6659923e54e6cd;
  local_168 = 0x3df996a23dd61305;
  uStack_160 = 0x3e20305b3e0e8365;
  local_138 = 0x3ea6b0de3e9e377a;
  uStack_130 = 0x3eb77c013eaf1d44;
  local_148 = 0x3e8483ee3e77ba60;
  uStack_140 = 0x3e95b1be3e8d2057;
  local_118 = 0x3ee871713ee0722f;
  uStack_110 = 0x3ef838f73ef05e94;
  local_128 = 0x3ec80de93ebfcc6f;
  uStack_120 = 0x3ed8616c3ed03fc9;
  local_f8 = 0x3f12d5e83f0f2744;
  uStack_f0 = 0x3f1a108d3f167918;
  local_108 = 0x3f03d9893f000000;
  uStack_100 = 0x3f0b6d773f07a8ca;
  local_d8 = 0x3f2e97723f2b4c25;
  uStack_d0 = 0x3f3504f33f31d522;
  local_e8 = 0x3f211b243f1d9bfe;
  uStack_e0 = 0x3f27f37c3f248dbb;
  local_b8 = 0x3f46f30a3f441b7d;
  uStack_b0 = 0x3f4c73603f49bb13;
  local_c8 = 0x3f3b39ff3f3826a7;
  uStack_c0 = 0x3f4134a63f3e3ebd;
  local_a8 = 0x3f51b3f33f4f1bbd;
  uStack_a0 = 0x3f56b31d3f543bce;
  local_98 = 0x3f5b6f513f5919ae;
  uStack_90 = 0x3f5fe7143f5db3d7;
  local_88 = 0x3f6419013f6208da;
  uStack_80 = 0x3f6803ca3f66175e;
  local_78 = 0x3f6ba6353f69de1d;
  uStack_70 = 0x3f6eff203f6d5bec;
  local_68 = 0x3f720d813f708fb2;
  uStack_60 = 0x3f74d0633f737871;
  local_58 = 0x3f7746ea3f76153f;
  uStack_50 = 0x3f7970513f78654d;
  local_48 = 0x3f7b4beb3f7a67e2;
  uStack_40 = 0x3f7cd9253f7c1c5c;
  local_38 = 0x3f7e17813f7d8235;
  uStack_30 = 0x3f7f069e3f7e98fd;
  local_28 = 0x3f7fa62f3f7f605c;
  uStack_20 = 0x3f7ff6053f7fd814;
  return *(undefined4 *)((longlong)&local_5b8 + (longlong)((param_1 + 0x168) % 0x168) * 4);
}



// ===== sub_1A7E0  FUN_18001a7e0  size=5829 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18001a7e0(void)

{
  short sVar1;
  WCHAR WVar2;
  undefined8 *puVar3;
  undefined2 uVar4;
  char extraout_AL;
  char cVar5;
  long lVar6;
  int iVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  void **ppvVar10;
  void **ppvVar11;
  short *psVar12;
  undefined8 *puVar13;
  short *psVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  LPCWSTR pWVar17;
  WCHAR *pWVar18;
  wchar_t *pwVar19;
  undefined1 uVar20;
  WCHAR *pWVar21;
  longlong lVar22;
  bool bVar23;
  undefined1 auStackY_218 [32];
  undefined2 local_1e8 [4];
  void **local_1e0;
  void **local_1d8;
  void **local_1d0;
  void **local_1c8;
  wchar_t *local_1c0;
  void *local_1b8 [4];
  void *local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined **local_158 [3];
  undefined8 local_140;
  undefined2 local_138;
  undefined6 uStack_136;
  undefined8 local_128;
  ulonglong local_120;
  WCHAR local_110;
  undefined6 uStack_10e;
  undefined8 local_100;
  ulonglong local_f8;
  wchar_t local_e8;
  undefined6 uStack_e6;
  undefined8 local_d8;
  ulonglong local_d0;
  undefined2 local_c0;
  undefined6 uStack_be;
  undefined8 local_b0;
  ulonglong local_a8;
  undefined **local_98 [3];
  ulonglong local_80;
  undefined **local_70;
  void *local_68;
  ulonglong local_50;
  ulonglong local_40;
  
  local_140 = 0xfffffffffffffffe;
  local_40 = DAT_1800b4020 ^ (ulonglong)auStackY_218;
  plVar8 = (longlong *)FUN_18002ee10();
  (**(code **)(*plVar8 + 0x30))(plVar8,&DAT_180092848);
  FUN_180079ea0(&local_70);
  FUN_18007a4b0((longlong)&local_70,(undefined2 *)local_1b8);
  uVar4 = local_1e8[0];
  local_1c0 = L"ComboSkillData";
  lVar22 = 0;
  do {
    local_f8 = 7;
    local_100 = 0;
    local_110 = L'\0';
    uVar16 = 0xffffffffffffffff;
    psVar14 = local_1b8[lVar22 + -1];
    do {
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      sVar1 = *psVar14;
      psVar14 = psVar14 + 1;
    } while (sVar1 != 0);
    FUN_1800299f0((ulonglong *)&local_110,local_1b8[lVar22 + -1],~uVar16 - 1);
    puVar9 = (undefined8 *)FUN_180027980((longlong)local_1b8,(ushort *)&local_110);
    if (7 < local_f8) {
      operator_delete((void *)CONCAT62(uStack_10e,local_110));
    }
    local_f8 = 7;
    local_100 = 0;
    local_110 = L'\0';
    puVar3 = (undefined8 *)puVar9[1];
    for (puVar9 = (undefined8 *)*puVar9; puVar9 != puVar3; puVar9 = puVar9 + 5) {
      local_f8 = 7;
      local_100 = 0;
      local_110 = L'\0';
      FUN_1800286c0((undefined8 *)&local_110,puVar9,0,0xffffffffffffffff);
      pWVar18 = &local_110;
      if (7 < local_f8) {
        pWVar18 = (WCHAR *)CONCAT62(uStack_10e,local_110);
      }
      local_d0 = 7;
      local_d8 = 0;
      local_e8 = L'\0';
      uVar16 = 0xffffffffffffffff;
      pWVar21 = pWVar18;
      do {
        if (uVar16 == 0) break;
        uVar16 = uVar16 - 1;
        WVar2 = *pWVar21;
        pWVar21 = pWVar21 + 1;
      } while (WVar2 != L'\0');
      FUN_1800299f0((ulonglong *)&local_e8,pWVar18,~uVar16 - 1);
      if ((DAT_1800b83d8 & 1) == 0) {
        DAT_1800b83d8 = DAT_1800b83d8 | 1;
        _DAT_1800b8310 = uVar4;
        _DAT_1800b8320 = 0;
        ppvVar10 = operator_new(0x40);
        if (ppvVar10 == (void **)0x0) {
          local_1d0 = (void **)0x0;
          std::exception::exception((exception *)local_158,(char **)&local_1d0);
          local_158[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_158,(ThrowInfo *)&DAT_1800b0e48);
        }
        DAT_1800b8318 = ppvVar10;
        *ppvVar10 = ppvVar10;
        DAT_1800b8318[1] = DAT_1800b8318;
        DAT_1800b8330 = 0;
        DAT_1800b8338 = 0;
        _DAT_1800b8340 = 0;
        _DAT_1800b8360 = 0x3f800000;
        local_1d8 = DAT_1800b8318;
        FUN_18002a890(&DAT_1800b8330,(undefined8 *)0x0,0x10,&local_1d8);
        _DAT_1800b8350 = 7;
        _DAT_1800b8358 = 8;
        atexit(thunk_FUN_180027670);
      }
      ppvVar10 = DAT_1800b8318;
      if ((DAT_1800b83d8 & 1) == 0) {
        DAT_1800b83d8 = DAT_1800b83d8 | 1;
        _DAT_1800b8310 = uVar4;
        _DAT_1800b8320 = 0;
        ppvVar11 = operator_new(0x40);
        if (ppvVar11 == (void **)0x0) {
          local_1e0 = (void **)0x0;
          std::exception::exception((exception *)local_98,(char **)&local_1e0);
          local_98[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_98,(ThrowInfo *)&DAT_1800b0e48);
        }
        DAT_1800b8318 = ppvVar11;
        *ppvVar11 = ppvVar11;
        DAT_1800b8318[1] = DAT_1800b8318;
        DAT_1800b8330 = 0;
        DAT_1800b8338 = 0;
        _DAT_1800b8340 = 0;
        _DAT_1800b8360 = 0x3f800000;
        local_1d8 = DAT_1800b8318;
        FUN_18002a890(&DAT_1800b8330,(undefined8 *)0x0,0x10,&local_1d8);
        _DAT_1800b8350 = 7;
        _DAT_1800b8358 = 8;
        atexit(thunk_FUN_180027670);
      }
      FUN_180029ce0(0x1800b8310,(longlong *)&local_1c8,(ushort *)&local_e8);
      bVar23 = local_1c8 == ppvVar10;
      if (7 < local_d0) {
        operator_delete((void *)CONCAT62(uStack_e6,local_e8));
      }
      if (bVar23) {
        pWVar18 = &local_110;
        if (7 < local_f8) {
          pWVar18 = (LPCWSTR)CONCAT62(uStack_10e,local_110);
        }
        FUN_18007a3c0((longlong)&local_70,(ulonglong *)&local_138,local_1b8[lVar22 + -1],pWVar18,
                      (LPCWSTR)0x0);
        psVar12 = (short *)FUN_180079c70();
        local_a8 = 7;
        local_b0 = 0;
        local_c0 = 0;
        uVar16 = 0xffffffffffffffff;
        psVar14 = psVar12;
        do {
          if (uVar16 == 0) break;
          uVar16 = uVar16 - 1;
          sVar1 = *psVar14;
          psVar14 = psVar14 + 1;
        } while (sVar1 != 0);
        FUN_1800299f0((ulonglong *)&local_c0,psVar12,~uVar16 - 1);
        FUN_18002afb0((undefined8 *)&local_e8,(undefined8 *)&local_c0,(undefined8 *)&local_138);
        if (7 < local_a8) {
          operator_delete((void *)CONCAT62(uStack_be,local_c0));
        }
        local_a8 = 7;
        local_b0 = 0;
        local_c0 = 0;
        ppvVar10 = operator_new(0x30);
        local_1d8 = ppvVar10;
        if (ppvVar10 == (void **)0x0) {
          ppvVar10 = (void **)0x0;
        }
        else {
          pwVar19 = &local_e8;
          if (7 < local_d0) {
            pwVar19 = (wchar_t *)CONCAT62(uStack_e6,local_e8);
          }
          *ppvVar10 = CCSVLoader::vftable;
          ppvVar10[1] = (void *)0x0;
          ppvVar10[2] = (void *)0x0;
          ppvVar10[3] = (void *)0x0;
          *(undefined1 *)(ppvVar10 + 5) = 0;
          FUN_180078880((longlong)ppvVar10,pwVar19);
        }
        if (*(char *)(ppvVar10 + 5) == '\0') {
          (**(code **)*ppvVar10)(ppvVar10,1);
          plVar8 = (longlong *)FUN_18002ee10();
          (**(code **)(*plVar8 + 0x40))(plVar8,&DAT_1800928e0);
        }
        else {
          if ((DAT_1800b83d8 & 1) == 0) {
            DAT_1800b83d8 = DAT_1800b83d8 | 1;
            FUN_1800290c0(local_1e8);
            atexit(thunk_FUN_180027670);
          }
          puVar13 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_110);
          *puVar13 = ppvVar10;
          plVar8 = (longlong *)FUN_18002ee10();
          (**(code **)(*plVar8 + 0x30))(plVar8,&DAT_180092890);
        }
        if (7 < local_d0) {
          operator_delete((void *)CONCAT62(uStack_e6,local_e8));
        }
        local_d0 = 7;
        local_d8 = 0;
        local_e8 = L'\0';
        if (7 < local_120) {
          operator_delete((void *)CONCAT62(uStack_136,local_138));
        }
      }
      if (7 < local_f8) {
        operator_delete((void *)CONCAT62(uStack_10e,local_110));
      }
    }
    lVar22 = lVar22 + 1;
  } while (lVar22 < 1);
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  FUN_1800299f0((ulonglong *)&local_138,L"SkillGroup",10);
  puVar9 = (undefined8 *)FUN_180027980((longlong)local_1b8,&local_138);
  if (7 < local_120) {
    operator_delete((void *)CONCAT62(uStack_136,local_138));
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  puVar3 = (undefined8 *)puVar9[1];
  for (puVar9 = (undefined8 *)*puVar9; puVar9 != puVar3;
      puVar9 = (undefined8 *)(CONCAT71((int7)((ulonglong)puVar9 >> 8),uVar20) + 0x28)) {
    local_f8 = 7;
    local_100 = 0;
    local_110 = L'\0';
    FUN_1800286c0((undefined8 *)&local_110,puVar9,0,0xffffffffffffffff);
    pWVar18 = &local_110;
    if (7 < local_f8) {
      pWVar18 = (LPCWSTR)CONCAT62(uStack_10e,local_110);
    }
    FUN_18007a3c0((longlong)&local_70,(ulonglong *)&local_c0,L"SkillGroup",pWVar18,(LPCWSTR)0x0);
    psVar12 = (short *)FUN_180079c70();
    local_120 = 7;
    local_128 = 0;
    local_138 = 0;
    uVar16 = 0xffffffffffffffff;
    psVar14 = psVar12;
    do {
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      sVar1 = *psVar14;
      psVar14 = psVar14 + 1;
    } while (sVar1 != 0);
    FUN_1800299f0((ulonglong *)&local_138,psVar12,~uVar16 - 1);
    FUN_18002afb0((undefined8 *)&local_e8,(undefined8 *)&local_138,(undefined8 *)&local_c0);
    if (7 < local_120) {
      operator_delete((void *)CONCAT62(uStack_136,local_138));
    }
    local_120 = 7;
    local_128 = 0;
    local_138 = 0;
    lVar6 = 0;
    lVar22 = FUN_1800287f0((ushort *)&local_110,(ushort *)L"SKILLGROUP_",0xb);
    if (lVar22 == 0) {
      psVar14 = (short *)FUN_180027040((undefined8 *)&local_110,local_98,0xb,0xffffffffffffffff);
      if (7 < *(ulonglong *)(psVar14 + 0xc)) {
        psVar14 = *(short **)psVar14;
      }
      lVar6 = FUN_18007f770(psVar14);
      if (7 < local_80) {
        operator_delete(local_98[0]);
      }
    }
    pwVar19 = &local_e8;
    if (7 < local_d0) {
      pwVar19 = (wchar_t *)CONCAT62(uStack_e6,local_e8);
    }
    uVar20 = FUN_18001cd00(lVar6,pwVar19);
    if (extraout_AL != '\0') {
      plVar8 = (longlong *)FUN_18002ee10();
      (**(code **)(*plVar8 + 0x30))(plVar8,&DAT_180092940);
    }
    if (7 < local_d0) {
      operator_delete((void *)CONCAT62(uStack_e6,local_e8));
    }
    local_d0 = 7;
    local_d8 = 0;
    local_e8 = L'\0';
    if (7 < local_a8) {
      operator_delete((void *)CONCAT62(uStack_be,local_c0));
    }
    if (7 < local_f8) {
      operator_delete((void *)CONCAT62(uStack_10e,local_110));
    }
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  FUN_1800299f0((ulonglong *)&local_138,L"SkillAlias",10);
  puVar9 = (undefined8 *)FUN_180027980((longlong)local_1b8,&local_138);
  if (7 < local_120) {
    operator_delete((void *)CONCAT62(uStack_136,local_138));
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  puVar3 = (undefined8 *)puVar9[1];
  for (puVar9 = (undefined8 *)*puVar9; puVar9 != puVar3; puVar9 = puVar9 + 5) {
    local_f8 = 7;
    local_100 = 0;
    local_110 = L'\0';
    FUN_1800286c0((undefined8 *)&local_110,puVar9,0,0xffffffffffffffff);
    pWVar18 = &local_110;
    if (7 < local_f8) {
      pWVar18 = (WCHAR *)CONCAT62(uStack_10e,local_110);
    }
    local_d0 = 7;
    local_d8 = 0;
    local_e8 = L'\0';
    uVar16 = 0xffffffffffffffff;
    pWVar21 = pWVar18;
    do {
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      WVar2 = *pWVar21;
      pWVar21 = pWVar21 + 1;
    } while (WVar2 != L'\0');
    FUN_1800299f0((ulonglong *)&local_e8,pWVar18,~uVar16 - 1);
    if ((DAT_1800b83d8 & 1) == 0) {
      DAT_1800b83d8 = DAT_1800b83d8 | 1;
      _DAT_1800b8310 = local_1e8[0];
      _DAT_1800b8320 = 0;
      ppvVar10 = operator_new(0x40);
      if (ppvVar10 == (void **)0x0) {
        local_1c8 = (void **)0x0;
        std::exception::exception((exception *)local_98,(char **)&local_1c8);
        local_98[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_98,(ThrowInfo *)&DAT_1800b0e48);
      }
      DAT_1800b8318 = ppvVar10;
      *ppvVar10 = ppvVar10;
      DAT_1800b8318[1] = DAT_1800b8318;
      DAT_1800b8330 = 0;
      DAT_1800b8338 = 0;
      _DAT_1800b8340 = 0;
      _DAT_1800b8360 = 0x3f800000;
      local_1e0 = DAT_1800b8318;
      FUN_18002a890(&DAT_1800b8330,(undefined8 *)0x0,0x10,&local_1e0);
      _DAT_1800b8350 = 7;
      _DAT_1800b8358 = 8;
      atexit(thunk_FUN_180027670);
    }
    ppvVar10 = DAT_1800b8318;
    if ((DAT_1800b83d8 & 1) == 0) {
      DAT_1800b83d8 = DAT_1800b83d8 | 1;
      FUN_1800290c0(local_1e8);
      atexit(thunk_FUN_180027670);
    }
    FUN_180029ce0(0x1800b8310,(longlong *)&local_1d0,(ushort *)&local_e8);
    bVar23 = local_1d0 == ppvVar10;
    if (7 < local_d0) {
      operator_delete((void *)CONCAT62(uStack_e6,local_e8));
    }
    if (bVar23) {
      pWVar18 = &local_110;
      if (7 < local_f8) {
        pWVar18 = (LPCWSTR)CONCAT62(uStack_10e,local_110);
      }
      FUN_18007a3c0((longlong)&local_70,(ulonglong *)&local_c0,L"SkillAlias",pWVar18,(LPCWSTR)0x0);
      psVar12 = (short *)FUN_180079c70();
      local_120 = 7;
      local_128 = 0;
      local_138 = 0;
      uVar16 = 0xffffffffffffffff;
      psVar14 = psVar12;
      do {
        if (uVar16 == 0) break;
        uVar16 = uVar16 - 1;
        sVar1 = *psVar14;
        psVar14 = psVar14 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0((ulonglong *)&local_138,psVar12,~uVar16 - 1);
      FUN_18002afb0((undefined8 *)&local_e8,(undefined8 *)&local_138,(undefined8 *)&local_c0);
      if (7 < local_120) {
        operator_delete((void *)CONCAT62(uStack_136,local_138));
      }
      local_120 = 7;
      local_128 = 0;
      local_138 = 0;
      local_1e0 = operator_new(0x80);
      if (local_1e0 == (void **)0x0) {
        puVar13 = (undefined8 *)0x0;
      }
      else {
        pwVar19 = &local_e8;
        if (7 < local_d0) {
          pwVar19 = (wchar_t *)CONCAT62(uStack_e6,local_e8);
        }
        puVar13 = FUN_180077cc0(local_1e0,pwVar19);
      }
      if (*(char *)(puVar13 + 5) == '\0') {
        (**(code **)*puVar13)(puVar13,1);
        plVar8 = (longlong *)FUN_18002ee10();
        (**(code **)(*plVar8 + 0x40))(plVar8,&DAT_1800928e0);
      }
      else {
        if ((DAT_1800b83d8 & 1) == 0) {
          DAT_1800b83d8 = DAT_1800b83d8 | 1;
          FUN_1800290c0(local_1e8);
          atexit(thunk_FUN_180027670);
        }
        puVar15 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_110);
        *puVar15 = puVar13;
        plVar8 = (longlong *)FUN_18002ee10();
        (**(code **)(*plVar8 + 0x30))(plVar8,&DAT_180092890);
      }
      if (7 < local_d0) {
        operator_delete((void *)CONCAT62(uStack_e6,local_e8));
      }
      local_d0 = 7;
      local_d8 = 0;
      local_e8 = L'\0';
      if (7 < local_a8) {
        operator_delete((void *)CONCAT62(uStack_be,local_c0));
      }
    }
    if (7 < local_f8) {
      operator_delete((void *)CONCAT62(uStack_10e,local_110));
    }
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  FUN_1800299f0((ulonglong *)&local_138,L"SkillAliasXML",0xd);
  puVar9 = (undefined8 *)FUN_180027980((longlong)local_1b8,&local_138);
  if (7 < local_120) {
    operator_delete((void *)CONCAT62(uStack_136,local_138));
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  puVar3 = (undefined8 *)puVar9[1];
  for (puVar9 = (undefined8 *)*puVar9; puVar9 != puVar3; puVar9 = puVar9 + 5) {
    local_f8 = 7;
    local_100 = 0;
    local_110 = L'\0';
    FUN_1800286c0((undefined8 *)&local_110,puVar9,0,0xffffffffffffffff);
    pWVar18 = &local_110;
    if (7 < local_f8) {
      pWVar18 = (WCHAR *)CONCAT62(uStack_10e,local_110);
    }
    local_d0 = 7;
    local_d8 = 0;
    local_e8 = L'\0';
    uVar16 = 0xffffffffffffffff;
    pWVar21 = pWVar18;
    do {
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      WVar2 = *pWVar21;
      pWVar21 = pWVar21 + 1;
    } while (WVar2 != L'\0');
    FUN_1800299f0((ulonglong *)&local_e8,pWVar18,~uVar16 - 1);
    if ((DAT_1800b83d4 & 1) == 0) {
      DAT_1800b83d4 = DAT_1800b83d4 | 1;
      FUN_180029210(local_1e8);
      atexit(thunk_FUN_1800276e0);
    }
    ppvVar10 = DAT_1800b82b8;
    if ((DAT_1800b83d4 & 1) == 0) {
      DAT_1800b83d4 = DAT_1800b83d4 | 1;
      FUN_180029210(local_1e8);
      atexit(thunk_FUN_1800276e0);
    }
    FUN_180029ce0(0x1800b82b0,(longlong *)&local_1e0,(ushort *)&local_e8);
    bVar23 = local_1e0 == ppvVar10;
    if (7 < local_d0) {
      operator_delete((void *)CONCAT62(uStack_e6,local_e8));
    }
    if (bVar23) {
      pWVar18 = &local_110;
      if (7 < local_f8) {
        pWVar18 = (LPCWSTR)CONCAT62(uStack_10e,local_110);
      }
      FUN_18007a3c0((longlong)&local_70,(ulonglong *)&local_c0,L"SkillAliasXML",pWVar18,(LPCWSTR)0x0
                   );
      psVar12 = (short *)FUN_180079c70();
      local_120 = 7;
      local_128 = 0;
      local_138 = 0;
      uVar16 = 0xffffffffffffffff;
      psVar14 = psVar12;
      do {
        if (uVar16 == 0) break;
        uVar16 = uVar16 - 1;
        sVar1 = *psVar14;
        psVar14 = psVar14 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0((ulonglong *)&local_138,psVar12,~uVar16 - 1);
      puVar13 = (undefined8 *)&local_c0;
      FUN_18002afb0((undefined8 *)&local_e8,(undefined8 *)&local_138,puVar13);
      if (7 < local_120) {
        operator_delete((void *)CONCAT62(uStack_136,local_138));
      }
      local_120 = 7;
      local_128 = 0;
      local_138 = 0;
      puVar15 = operator_new(0x1c8);
      if (puVar15 == (undefined8 *)0x0) {
        plVar8 = (longlong *)0x0;
      }
      else {
        plVar8 = FUN_18001bf10(puVar15);
      }
      pWVar17 = &local_e8;
      if (7 < local_d0) {
        pWVar17 = (LPCWSTR)CONCAT62(uStack_e6,local_e8);
      }
      cVar5 = FUN_18007a920(plVar8,pWVar17,puVar13,(char *)pWVar18);
      if (cVar5 == '\0') {
        if (plVar8 != (longlong *)0x0) {
          FUN_18001c030((longlong)plVar8);
          operator_delete(plVar8);
        }
        plVar8 = (longlong *)FUN_18002ee10();
        (**(code **)(*plVar8 + 0x40))(plVar8,&DAT_1800928e0);
      }
      else {
        if ((DAT_1800b83d4 & 1) == 0) {
          DAT_1800b83d4 = DAT_1800b83d4 | 1;
          FUN_180029210(local_1e8);
          atexit(thunk_FUN_1800276e0);
        }
        puVar13 = (undefined8 *)FUN_180027550(0x1800b82b0,(ushort *)&local_110);
        *puVar13 = plVar8;
        plVar8 = (longlong *)FUN_18002ee10();
        (**(code **)(*plVar8 + 0x30))(plVar8,&DAT_1800929c0);
      }
      if (7 < local_d0) {
        operator_delete((void *)CONCAT62(uStack_e6,local_e8));
      }
      local_d0 = 7;
      local_d8 = 0;
      local_e8 = L'\0';
      if (7 < local_a8) {
        operator_delete((void *)CONCAT62(uStack_be,local_c0));
      }
    }
    if (7 < local_f8) {
      operator_delete((void *)CONCAT62(uStack_10e,local_110));
    }
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  FUN_1800299f0((ulonglong *)&local_138,L"SkillFilter",0xb);
  puVar9 = (undefined8 *)FUN_180027980((longlong)local_1b8,&local_138);
  if (7 < local_120) {
    operator_delete((void *)CONCAT62(uStack_136,local_138));
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  puVar3 = (undefined8 *)puVar9[1];
  for (puVar9 = (undefined8 *)*puVar9; puVar9 != puVar3; puVar9 = puVar9 + 5) {
    local_f8 = 7;
    local_100 = 0;
    local_110 = L'\0';
    FUN_1800286c0((undefined8 *)&local_110,puVar9,0,0xffffffffffffffff);
    pWVar18 = &local_110;
    if (7 < local_f8) {
      pWVar18 = (LPCWSTR)CONCAT62(uStack_10e,local_110);
    }
    FUN_18007a3c0((longlong)&local_70,(ulonglong *)&local_c0,L"SkillFilter",pWVar18,(LPCWSTR)0x0);
    psVar12 = (short *)FUN_180079c70();
    local_120 = 7;
    local_128 = 0;
    local_138 = 0;
    uVar16 = 0xffffffffffffffff;
    psVar14 = psVar12;
    do {
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      sVar1 = *psVar14;
      psVar14 = psVar14 + 1;
    } while (sVar1 != 0);
    FUN_1800299f0((ulonglong *)&local_138,psVar12,~uVar16 - 1);
    FUN_18002afb0((undefined8 *)&local_e8,(undefined8 *)&local_138,(undefined8 *)&local_c0);
    if (7 < local_120) {
      operator_delete((void *)CONCAT62(uStack_136,local_138));
    }
    local_120 = 7;
    local_128 = 0;
    local_138 = 0;
    lVar6 = 0;
    lVar22 = FUN_1800287f0((ushort *)&local_110,(ushort *)L"SKILLFILTER_",0xc);
    if (lVar22 == 0) {
      psVar14 = (short *)FUN_180027040((undefined8 *)&local_110,local_98,0xc,0xffffffffffffffff);
      if (7 < *(ulonglong *)(psVar14 + 0xc)) {
        psVar14 = *(short **)psVar14;
      }
      lVar6 = FUN_18007f770(psVar14);
      if (7 < local_80) {
        operator_delete(local_98[0]);
      }
    }
    pwVar19 = &local_e8;
    if (7 < local_d0) {
      pwVar19 = (wchar_t *)CONCAT62(uStack_e6,local_e8);
    }
    cVar5 = FUN_18001d470(lVar6,pwVar19);
    if (cVar5 != '\0') {
      plVar8 = (longlong *)FUN_18002ee10();
      (**(code **)(*plVar8 + 0x30))(plVar8,&DAT_180092a60);
    }
    if (7 < local_d0) {
      operator_delete((void *)CONCAT62(uStack_e6,local_e8));
    }
    local_d0 = 7;
    local_d8 = 0;
    local_e8 = L'\0';
    if (7 < local_a8) {
      operator_delete((void *)CONCAT62(uStack_be,local_c0));
    }
    if (7 < local_f8) {
      operator_delete((void *)CONCAT62(uStack_10e,local_110));
    }
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  FUN_1800299f0((ulonglong *)&local_138,L"DifficultyParams",0x10);
  puVar9 = (undefined8 *)FUN_180027980((longlong)local_1b8,&local_138);
  if (7 < local_120) {
    operator_delete((void *)CONCAT62(uStack_136,local_138));
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  puVar3 = (undefined8 *)puVar9[1];
  for (puVar9 = (undefined8 *)*puVar9; puVar9 != puVar3; puVar9 = puVar9 + 5) {
    local_f8 = 7;
    local_100 = 0;
    local_110 = L'\0';
    FUN_1800286c0((undefined8 *)&local_110,puVar9,0,0xffffffffffffffff);
    pWVar18 = &local_110;
    if (7 < local_f8) {
      pWVar18 = (LPCWSTR)CONCAT62(uStack_10e,local_110);
    }
    FUN_18007a3c0((longlong)&local_70,(ulonglong *)&local_c0,L"DifficultyParams",pWVar18,
                  (LPCWSTR)0x0);
    psVar12 = (short *)FUN_180079c70();
    local_120 = 7;
    local_128 = 0;
    local_138 = 0;
    uVar16 = 0xffffffffffffffff;
    psVar14 = psVar12;
    do {
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      sVar1 = *psVar14;
      psVar14 = psVar14 + 1;
    } while (sVar1 != 0);
    FUN_1800299f0((ulonglong *)&local_138,psVar12,~uVar16 - 1);
    FUN_18002afb0((undefined8 *)&local_e8,(undefined8 *)&local_138,(undefined8 *)&local_c0);
    if (7 < local_120) {
      operator_delete((void *)CONCAT62(uStack_136,local_138));
    }
    local_120 = 7;
    local_128 = 0;
    local_138 = 0;
    iVar7 = 0;
    lVar22 = FUN_1800287f0((ushort *)&local_110,(ushort *)L"DIFFICULTY_",0xb);
    if (lVar22 == 0) {
      psVar14 = (short *)FUN_180027040((undefined8 *)&local_110,local_98,0xb,0xffffffffffffffff);
      if (7 < *(ulonglong *)(psVar14 + 0xc)) {
        psVar14 = *(short **)psVar14;
      }
      iVar7 = FUN_18007f770(psVar14);
      if (7 < local_80) {
        operator_delete(local_98[0]);
      }
    }
    pwVar19 = &local_e8;
    if (7 < local_d0) {
      pwVar19 = (wchar_t *)CONCAT62(uStack_e6,local_e8);
    }
    cVar5 = FUN_18001e1e0(iVar7,pwVar19);
    if (cVar5 != '\0') {
      plVar8 = (longlong *)FUN_18002ee10();
      (**(code **)(*plVar8 + 0x30))(plVar8,&DAT_180092ae0);
    }
    if (7 < local_d0) {
      operator_delete((void *)CONCAT62(uStack_e6,local_e8));
    }
    local_d0 = 7;
    local_d8 = 0;
    local_e8 = L'\0';
    if (7 < local_a8) {
      operator_delete((void *)CONCAT62(uStack_be,local_c0));
    }
    if (7 < local_f8) {
      operator_delete((void *)CONCAT62(uStack_10e,local_110));
    }
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  FUN_1800299f0((ulonglong *)&local_138,L"Weight",6);
  puVar9 = (undefined8 *)FUN_180027980((longlong)local_1b8,&local_138);
  if (7 < local_120) {
    operator_delete((void *)CONCAT62(uStack_136,local_138));
  }
  local_120 = 7;
  local_128 = 0;
  local_138 = 0;
  puVar3 = (undefined8 *)puVar9[1];
  puVar9 = (undefined8 *)*puVar9;
  do {
    if (puVar9 == puVar3) {
      plVar8 = (longlong *)FUN_18002ee10();
      (**(code **)(*plVar8 + 0x30))(plVar8,&DAT_180092b98);
      if (local_198 != (void *)0x0) {
        std::_Container_base0::_Orphan_all((_Container_base0 *)&local_198);
        operator_delete(local_198);
      }
      local_198 = (void *)0x0;
      local_190 = 0;
      local_188 = 0;
      local_1e0 = local_1b8 + 1;
      FUN_18002a7a0((longlong *)(local_1b8 + 1));
      operator_delete(local_1b8[1]);
      local_70 = CINIReader::vftable;
      if (7 < local_50) {
        operator_delete(local_68);
      }
      return;
    }
    local_f8 = 7;
    local_100 = 0;
    local_110 = L'\0';
    FUN_1800286c0((undefined8 *)&local_110,puVar9,0,0xffffffffffffffff);
    pWVar18 = &local_110;
    if (7 < local_f8) {
      pWVar18 = (WCHAR *)CONCAT62(uStack_10e,local_110);
    }
    local_d0 = 7;
    local_d8 = 0;
    local_e8 = L'\0';
    uVar16 = 0xffffffffffffffff;
    pWVar21 = pWVar18;
    do {
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      WVar2 = *pWVar21;
      pWVar21 = pWVar21 + 1;
    } while (WVar2 != L'\0');
    FUN_1800299f0((ulonglong *)&local_e8,pWVar18,~uVar16 - 1);
    if ((DAT_1800b83d8 & 1) == 0) {
      DAT_1800b83d8 = DAT_1800b83d8 | 1;
      FUN_1800290c0(local_1e8);
      atexit(thunk_FUN_180027670);
    }
    ppvVar10 = DAT_1800b8318;
    if ((DAT_1800b83d8 & 1) == 0) {
      DAT_1800b83d8 = DAT_1800b83d8 | 1;
      FUN_1800290c0(local_1e8);
      atexit(thunk_FUN_180027670);
    }
    FUN_180029ce0(0x1800b8310,(longlong *)&local_1e0,(ushort *)&local_e8);
    bVar23 = local_1e0 == ppvVar10;
    if (7 < local_d0) {
      operator_delete((void *)CONCAT62(uStack_e6,local_e8));
    }
    if (bVar23) {
      pWVar18 = &local_110;
      if (7 < local_f8) {
        pWVar18 = (LPCWSTR)CONCAT62(uStack_10e,local_110);
      }
      FUN_18007a3c0((longlong)&local_70,(ulonglong *)&local_c0,L"Weight",pWVar18,(LPCWSTR)0x0);
      psVar12 = (short *)FUN_180079c70();
      local_120 = 7;
      local_128 = 0;
      local_138 = 0;
      uVar16 = 0xffffffffffffffff;
      psVar14 = psVar12;
      do {
        if (uVar16 == 0) break;
        uVar16 = uVar16 - 1;
        sVar1 = *psVar14;
        psVar14 = psVar14 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0((ulonglong *)&local_138,psVar12,~uVar16 - 1);
      FUN_18002afb0((undefined8 *)&local_e8,(undefined8 *)&local_138,(undefined8 *)&local_c0);
      if (7 < local_120) {
        operator_delete((void *)CONCAT62(uStack_136,local_138));
      }
      local_120 = 7;
      local_128 = 0;
      local_138 = 0;
      local_1d0 = operator_new(0x80);
      if (local_1d0 == (void **)0x0) {
        plVar8 = (longlong *)0x0;
      }
      else {
        pwVar19 = &local_e8;
        if (7 < local_d0) {
          pwVar19 = (wchar_t *)CONCAT62(uStack_e6,local_e8);
        }
        plVar8 = FUN_180081e60((longlong *)local_1d0,pwVar19);
      }
      if ((char)plVar8[5] == '\0') {
        (**(code **)*plVar8)(plVar8,1);
        plVar8 = (longlong *)FUN_18002ee10();
        (**(code **)(*plVar8 + 0x40))(plVar8,&DAT_1800928e0);
      }
      else {
        if ((DAT_1800b83d8 & 1) == 0) {
          DAT_1800b83d8 = DAT_1800b83d8 | 1;
          FUN_1800290c0(local_1e8);
          atexit(thunk_FUN_180027670);
        }
        puVar13 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_110);
        *puVar13 = plVar8;
        plVar8 = (longlong *)FUN_18002ee10();
        (**(code **)(*plVar8 + 0x30))(plVar8,&DAT_180092b40);
      }
      if (7 < local_d0) {
        operator_delete((void *)CONCAT62(uStack_e6,local_e8));
      }
      local_d0 = 7;
      local_d8 = 0;
      local_e8 = L'\0';
      if (7 < local_a8) {
        operator_delete((void *)CONCAT62(uStack_be,local_c0));
      }
    }
    if (7 < local_f8) {
      operator_delete((void *)CONCAT62(uStack_10e,local_110));
    }
    puVar9 = puVar9 + 5;
  } while( true );
}



// ===== sub_1BEB0  FUN_18001beb0  size=84 =====

void FUN_18001beb0(longlong param_1)

{
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_18002a7a0((longlong *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x00018001befd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_1 + 8));
  return;
}



// ===== sub_1BF10  FUN_18001bf10  size=274 =====

undefined8 * FUN_18001bf10(undefined8 *param_1)

{
  *param_1 = CSkillAliasLoader::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  return param_1;
}



// ===== sub_1C030  FUN_18001c030  size=538 =====

void FUN_18001c030(longlong param_1)

{
  if (*(void **)(param_1 + 0x1a8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1a8));
  }
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  if (*(void **)(param_1 + 0x188) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x188));
  }
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  if (*(void **)(param_1 + 0x168) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x168));
  }
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  if (*(void **)(param_1 + 0x148) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x148));
  }
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  if (*(void **)(param_1 + 0x128) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x128));
  }
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  if (*(void **)(param_1 + 0x108) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x108));
  }
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  if (*(void **)(param_1 + 0xe8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xe8));
  }
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  if (*(void **)(param_1 + 200) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 200));
  }
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (*(void **)(param_1 + 0xa8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xa8));
  }
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  if (*(void **)(param_1 + 0x88) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x88));
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (*(void **)(param_1 + 0x68) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x68));
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  if (*(void **)(param_1 + 0x48) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x48));
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x28));
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 8));
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}



// ===== sub_1C250  FUN_18001c250  size=1125 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018001c640) */
/* WARNING: Removing unreachable block (ram,0x00018001c653) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18001c250(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined1 auStack_88 [32];
  undefined2 local_68 [4];
  longlong *local_60;
  char *local_58;
  undefined8 local_50;
  undefined **local_48 [2];
  undefined8 local_38;
  ulonglong local_30;
  undefined8 *local_20;
  ulonglong local_18;
  
  local_50 = 0xfffffffffffffffe;
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_88;
  FUN_180074170();
  FUN_1800730e0();
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0(local_68);
    atexit(thunk_FUN_180027670);
  }
  plVar1 = DAT_1800b8318;
  for (plVar3 = (longlong *)*DAT_1800b8318; plVar3 != plVar1; plVar3 = (longlong *)*plVar3) {
    local_30 = 7;
    local_38 = 0;
    local_48[0] = (undefined **)((ulonglong)local_48[0] & 0xffffffffffff0000);
    FUN_1800286c0(local_48,plVar3 + 2,0,0xffffffffffffffff);
    local_20 = (undefined8 *)plVar3[7];
    if (local_20 != (undefined8 *)0x0) {
      (**(code **)*local_20)(local_20,1);
    }
    if (7 < local_30) {
      operator_delete(local_48[0]);
    }
  }
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0(local_68);
    atexit(thunk_FUN_180027670);
  }
  plVar3 = (longlong *)*DAT_1800b8318;
  *DAT_1800b8318 = (longlong)DAT_1800b8318;
  DAT_1800b8318[1] = (longlong)DAT_1800b8318;
  _DAT_1800b8320 = 0;
  if (plVar3 != DAT_1800b8318) {
    do {
      plVar1 = (longlong *)*plVar3;
      if (7 < (ulonglong)plVar3[5]) {
        operator_delete((void *)plVar3[2]);
      }
      plVar3[5] = 7;
      plVar3[4] = 0;
      *(undefined2 *)(plVar3 + 2) = 0;
      operator_delete(plVar3);
      plVar3 = plVar1;
    } while (plVar1 != DAT_1800b8318);
  }
  if (DAT_1800b8330 != DAT_1800b8338) {
    DAT_1800b8338 = DAT_1800b8330;
  }
  local_60 = DAT_1800b8318;
  FUN_18002a890((longlong *)&DAT_1800b8330,DAT_1800b8330,0x10,&local_60);
  _DAT_1800b8350 = 7;
  _DAT_1800b8358 = 8;
  if ((DAT_1800b83d4 & 1) == 0) {
    DAT_1800b83d4 = DAT_1800b83d4 | 1;
    FUN_180029210(local_68);
    atexit(thunk_FUN_1800276e0);
  }
  plVar1 = DAT_1800b82b8;
  for (plVar3 = (longlong *)*DAT_1800b82b8; plVar3 != plVar1; plVar3 = (longlong *)*plVar3) {
    local_30 = 7;
    local_38 = 0;
    local_48[0] = (undefined **)((ulonglong)local_48[0] & 0xffffffffffff0000);
    FUN_1800286c0(local_48,plVar3 + 2,0,0xffffffffffffffff);
    puVar2 = (undefined8 *)plVar3[7];
    local_20 = puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_18001c030((longlong)puVar2);
      operator_delete(puVar2);
    }
    if (7 < local_30) {
      operator_delete(local_48[0]);
    }
  }
  if ((DAT_1800b83d4 & 1) == 0) {
    DAT_1800b83d4 = DAT_1800b83d4 | 1;
    _DAT_1800b82c0 = 0;
    _DAT_1800b82b0 = local_68[0];
    plVar3 = operator_new(0x40);
    if (plVar3 == (longlong *)0x0) {
      local_58 = (char *)0x0;
      std::exception::exception((exception *)local_48,&local_58);
      local_48[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_48,(ThrowInfo *)&DAT_1800b0e48);
    }
    DAT_1800b82b8 = plVar3;
    *plVar3 = (longlong)plVar3;
    DAT_1800b82b8[1] = (longlong)DAT_1800b82b8;
    DAT_1800b82d0 = (undefined8 *)0x0;
    DAT_1800b82d8 = (undefined8 *)0x0;
    _DAT_1800b82e0 = 0;
    _DAT_1800b8300 = 0x3f800000;
    local_60 = DAT_1800b82b8;
    FUN_18002a890((longlong *)&DAT_1800b82d0,(undefined8 *)0x0,0x10,&local_60);
    _DAT_1800b82f0 = 7;
    _DAT_1800b82f8 = 8;
    atexit(thunk_FUN_1800276e0);
  }
  plVar3 = (longlong *)*DAT_1800b82b8;
  *DAT_1800b82b8 = (longlong)DAT_1800b82b8;
  DAT_1800b82b8[1] = (longlong)DAT_1800b82b8;
  _DAT_1800b82c0 = 0;
  if (plVar3 != DAT_1800b82b8) {
    do {
      plVar1 = (longlong *)*plVar3;
      if (7 < (ulonglong)plVar3[5]) {
        operator_delete((void *)plVar3[2]);
      }
      plVar3[5] = 7;
      plVar3[4] = 0;
      *(undefined2 *)(plVar3 + 2) = 0;
      operator_delete(plVar3);
      plVar3 = plVar1;
    } while (plVar1 != DAT_1800b82b8);
  }
  if (DAT_1800b82d0 != DAT_1800b82d8) {
    DAT_1800b82d8 = DAT_1800b82d0;
  }
  local_60 = DAT_1800b82b8;
  FUN_18002a890((longlong *)&DAT_1800b82d0,DAT_1800b82d0,0x10,&local_60);
  _DAT_1800b82f0 = 7;
  _DAT_1800b82f8 = 8;
  return;
}



// ===== sub_1C6C0  FUN_18001c6c0  size=536 =====

undefined8 * FUN_18001c6c0(longlong param_1)

{
  uint uVar1;
  ldiv_t lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  ldiv_t lVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong local_res8;
  ldiv_t local_res10 [2];
  
  puVar3 = (undefined8 *)0x0;
  local_res8 = param_1;
  if (DAT_1800b7fe0 == '\0') {
    plVar5 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar5 + 0x40))(plVar5,&DAT_180092bc0);
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800b7fa0);
    if ((DAT_1800b83cc & 1) == 0) {
      DAT_1800b83cc = DAT_1800b83cc | 1;
      FUN_180028f10((undefined2 *)local_res10);
      atexit(FUN_180089f90);
    }
    local_res10[0] = ldiv((long)param_1,0x1f31d);
    uVar7 = local_res10[0].rem * 0x41a7 + local_res10[0].quot * -0xb14;
    if ((int)uVar7 < 0) {
      uVar7 = uVar7 + 0x7fffffff;
    }
    lVar2 = ldiv((long)((ulonglong)param_1 >> 0x20),0x1f31d);
    local_res10[0].quot = lVar2.quot;
    uVar1 = lVar2.rem * 0x41a7 + local_res10[0].quot * -0xb14;
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 + 0x7fffffff;
    }
    uVar8 = (longlong)(int)(uVar1 ^ uVar7) & DAT_1800b83b0;
    if (DAT_1800b83b8 <= uVar8) {
      uVar8 = uVar8 + (-1 - (DAT_1800b83b0 >> 1));
    }
    lVar2 = *(ldiv_t *)(DAT_1800b8390 + uVar8 * 0x10);
    local_res10[0] = lVar2;
    while( true ) {
      if (lVar2 == DAT_1800b8378) {
        lVar6 = DAT_1800b8378;
      }
      else {
        lVar6 = **(ldiv_t **)(DAT_1800b8390 + 8 + uVar8 * 0x10);
      }
      if (local_res10[0] == lVar6) {
        lVar2 = DAT_1800b8378;
        goto LAB_18001c806;
      }
      if (param_1 == *(longlong *)((longlong)local_res10[0] + 0x10)) break;
      local_res10[0] = *(ldiv_t *)local_res10[0];
    }
    lVar2 = local_res10[0];
LAB_18001c806:
    if ((DAT_1800b83cc & 1) == 0) {
      DAT_1800b83cc = DAT_1800b83cc | 1;
      FUN_180028f10((undefined2 *)local_res10);
      atexit(FUN_180089f90);
    }
    if (lVar2 == DAT_1800b8378) {
      local_res10[0] = (ldiv_t)operator_new(0x260);
      if (local_res10[0] != (ldiv_t)0x0) {
        puVar3 = FUN_18001ee50((undefined8 *)local_res10[0],param_1);
      }
      if ((DAT_1800b83cc & 1) == 0) {
        DAT_1800b83cc = DAT_1800b83cc | 1;
        FUN_180028f10((undefined2 *)local_res10);
        atexit(FUN_180089f90);
      }
      puVar4 = (undefined8 *)FUN_180027490(0x1800b8370,&local_res8);
      *puVar4 = puVar3;
    }
    else {
      puVar3 = *(undefined8 **)((longlong)lVar2 + 0x18);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800b7fa0);
  }
  return puVar3;
}



// ===== sub_1C8E0  FUN_18001c8e0  size=646 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18001c8e0(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  ldiv_t lVar3;
  ldiv_t lVar4;
  uint uVar5;
  ulonglong uVar6;
  ldiv_t local_res8 [2];
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800b7fa0);
  if ((DAT_1800b83cc & 1) == 0) {
    DAT_1800b83cc = DAT_1800b83cc | 1;
    FUN_180028f10((undefined2 *)local_res8);
    atexit(FUN_180089f90);
  }
  local_res8[0] = ldiv((long)param_1,0x1f31d);
  uVar5 = local_res8[0].rem * 0x41a7 + local_res8[0].quot * -0xb14;
  if ((int)uVar5 < 0) {
    uVar5 = uVar5 + 0x7fffffff;
  }
  lVar3 = ldiv((long)((ulonglong)param_1 >> 0x20),0x1f31d);
  local_res8[0].quot = lVar3.quot;
  uVar2 = lVar3.rem * 0x41a7 + local_res8[0].quot * -0xb14;
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 + 0x7fffffff;
  }
  uVar6 = (longlong)(int)(uVar2 ^ uVar5) & DAT_1800b83b0;
  if (DAT_1800b83b8 <= uVar6) {
    uVar6 = uVar6 + (-1 - (DAT_1800b83b0 >> 1));
  }
  lVar3 = *(ldiv_t *)(DAT_1800b8390 + uVar6 * 0x10);
  local_res8[0] = lVar3;
  while( true ) {
    if (lVar3 == DAT_1800b8378) {
      lVar4 = DAT_1800b8378;
    }
    else {
      lVar4 = **(ldiv_t **)(DAT_1800b8390 + 8 + uVar6 * 0x10);
    }
    if (local_res8[0] == lVar4) break;
    if (param_1 == *(longlong *)((longlong)local_res8[0] + 0x10)) {
      lVar3 = local_res8[0];
LAB_18001ca19:
      if ((DAT_1800b83cc & 1) == 0) {
        DAT_1800b83cc = DAT_1800b83cc | 1;
        FUN_180028f10((undefined2 *)local_res8);
        atexit(FUN_180089f90);
      }
      if (lVar3 != DAT_1800b8378) {
        plVar1 = *(longlong **)((longlong)lVar3 + 0x18);
        do {
        } while (*(int *)((longlong)plVar1 + 0x15c) != 0);
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 400))(plVar1,1);
        }
        if ((DAT_1800b83cc & 1) == 0) {
          DAT_1800b83cc = DAT_1800b83cc | 1;
          FUN_180028f10((undefined2 *)local_res8);
          atexit(FUN_180089f90);
        }
        uVar6 = FUN_180019b00((long *)((longlong)lVar3 + 0x10));
        uVar6 = uVar6 & DAT_1800b83b0;
        if (DAT_1800b83b8 <= uVar6) {
          uVar6 = uVar6 + (-1 - (DAT_1800b83b0 >> 1));
        }
        if (*(ldiv_t *)(DAT_1800b8390 + 8 + uVar6 * 0x10) == lVar3) {
          if (*(ldiv_t *)(DAT_1800b8390 + uVar6 * 0x10) == lVar3) {
            *(ldiv_t *)(DAT_1800b8390 + uVar6 * 0x10) = DAT_1800b8378;
            *(ldiv_t *)(DAT_1800b8390 + 8 + uVar6 * 0x10) = DAT_1800b8378;
          }
          else {
            *(longlong *)(DAT_1800b8390 + 8 + uVar6 * 0x10) = *(longlong *)((longlong)lVar3 + 8);
          }
        }
        else if (*(ldiv_t *)(DAT_1800b8390 + uVar6 * 0x10) == lVar3) {
          *(longlong *)(DAT_1800b8390 + uVar6 * 0x10) = *(longlong *)lVar3;
        }
        if (lVar3 != DAT_1800b8378) {
          **(longlong **)((longlong)lVar3 + 8) = *(longlong *)lVar3;
          *(longlong *)(*(longlong *)lVar3 + 8) = *(longlong *)((longlong)lVar3 + 8);
          operator_delete((void *)lVar3);
          _DAT_1800b8380 = _DAT_1800b8380 + -1;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x00018001cb5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800b7fa0);
      return;
    }
    local_res8[0] = *(ldiv_t *)local_res8[0];
  }
  lVar3 = DAT_1800b8378;
  goto LAB_18001ca19;
}



// ===== sub_1CB70  FUN_18001cb70  size=388 =====

/* WARNING: Removing unreachable block (ram,0x00018001cc9b) */
/* WARNING: Removing unreachable block (ram,0x00018001cca0) */
/* WARNING: Removing unreachable block (ram,0x00018001ccb3) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18001cb70(void)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  longlong *local_res8 [4];
  
  if ((DAT_1800b83cc & 1) == 0) {
    DAT_1800b83cc = DAT_1800b83cc | 1;
    FUN_180028f10((undefined2 *)local_res8);
    atexit(FUN_180089f90);
  }
  plVar3 = DAT_1800b8378;
  uVar2 = DAT_1800b83cc;
  while( true ) {
    plVar3 = (longlong *)*plVar3;
    if ((uVar2 & 1) == 0) {
      DAT_1800b83cc = uVar2 | 1;
      FUN_180028f10((undefined2 *)local_res8);
      atexit(FUN_180089f90);
      uVar2 = DAT_1800b83cc;
    }
    if (plVar3 == DAT_1800b8378) break;
    plVar1 = (longlong *)plVar3[3];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 400))(plVar1,1);
      uVar2 = DAT_1800b83cc;
    }
  }
  if ((uVar2 & 1) == 0) {
    DAT_1800b83cc = uVar2 | 1;
    FUN_180028f10((undefined2 *)local_res8);
    atexit(FUN_180089f90);
  }
  plVar3 = (longlong *)*DAT_1800b8378;
  *DAT_1800b8378 = (longlong)DAT_1800b8378;
  DAT_1800b8378[1] = (longlong)DAT_1800b8378;
  _DAT_1800b8380 = 0;
  if (plVar3 != DAT_1800b8378) {
    do {
      plVar1 = (longlong *)*plVar3;
      operator_delete(plVar3);
      plVar3 = plVar1;
    } while (plVar1 != DAT_1800b8378);
  }
  if (DAT_1800b8390 != DAT_1800b8398) {
    DAT_1800b8398 = DAT_1800b8390;
  }
  local_res8[0] = DAT_1800b8378;
  FUN_18002a890((longlong *)&DAT_1800b8390,DAT_1800b8390,0x10,local_res8);
  DAT_1800b83b0 = 7;
  DAT_1800b83b8 = 8;
  return;
}



// ===== sub_1CD00  FUN_18001cd00  size=1882 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_18001cd00(long param_1,wchar_t *param_2)

{
  short sVar1;
  int iVar2;
  char extraout_AL;
  undefined8 *puVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  short *psVar9;
  wchar_t *pwVar10;
  undefined1 unaff_BL;
  undefined8 *puVar11;
  ulonglong uVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  undefined1 auStack_1f8 [32];
  short *local_1d8;
  undefined1 local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  long local_1bc;
  undefined **local_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  undefined8 local_1a0;
  char local_190;
  wchar_t *local_188;
  undefined8 *local_180;
  longlong local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  undefined8 local_160;
  undefined8 local_150;
  short local_130;
  undefined6 uStack_12e;
  longlong local_120;
  ulonglong local_118;
  wchar_t local_108;
  undefined6 uStack_106;
  undefined8 local_f8;
  ulonglong local_f0;
  undefined2 local_d8;
  undefined6 uStack_d6;
  undefined8 local_c8;
  ulonglong local_c0;
  undefined2 local_a8;
  undefined6 uStack_a6;
  undefined8 local_98;
  ulonglong local_90;
  undefined **local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined6 uStack_66;
  undefined8 local_58;
  ulonglong local_50;
  undefined2 local_40;
  undefined6 uStack_3e;
  undefined8 local_30;
  ulonglong local_28;
  ulonglong local_18;
  
  local_150 = 0xfffffffffffffffe;
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_1f8;
  local_1c8 = 0;
  local_1b8 = CCSVLoader::vftable;
  local_1b0 = (undefined8 *)0x0;
  local_1a8 = (undefined8 *)0x0;
  local_1a0 = 0;
  local_190 = '\0';
  local_1bc = param_1;
  local_188 = param_2;
  FUN_180078880((longlong)&local_1b8,param_2);
  if (local_190 == '\0') {
    plVar4 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar4 + 0x40))(plVar4,&DAT_180092d98);
  }
  else {
    local_180 = FUN_180074090(param_1);
    local_178 = (longlong)local_1a8 - (longlong)local_1b0 >> 5;
    for (local_1c4 = 0; puVar11 = local_1b0, local_1c4 < (int)local_178; local_1c4 = local_1c4 + 1)
    {
      iVar2 = (int)((longlong)
                    (local_1b0[(longlong)local_1c4 * 4 + 1] - local_1b0[(longlong)local_1c4 * 4]) >>
                   0x3f);
      if ((int)((longlong)
                (local_1b0[(longlong)local_1c4 * 4 + 1] - local_1b0[(longlong)local_1c4 * 4]) / 0x28
               ) + iVar2 != iVar2) {
        puVar3 = FUN_180079270((longlong)&local_1b8,&local_170,local_1c4);
        local_118 = 7;
        local_120 = 0;
        local_130 = 0;
        FUN_1800286c0((undefined8 *)&local_130,(undefined8 *)*puVar3,0,0xffffffffffffffff);
        puVar3 = local_168;
        if (local_170 != (undefined8 *)0x0) {
          for (puVar11 = local_170; puVar11 != puVar3; puVar11 = puVar11 + 5) {
            if (7 < (ulonglong)puVar11[3]) {
              operator_delete((void *)*puVar11);
            }
            puVar11[3] = 7;
            puVar11[2] = 0;
            *(undefined2 *)puVar11 = 0;
          }
          operator_delete(local_170);
          puVar11 = local_1b0;
        }
        local_170 = (undefined8 *)0x0;
        local_168 = (undefined8 *)0x0;
        local_160 = 0;
        psVar14 = (short *)CONCAT62(uStack_12e,local_130);
        if (local_120 != 0) {
          psVar13 = &local_130;
          if (7 < local_118) {
            psVar13 = psVar14;
          }
          psVar15 = &local_130;
          if (7 < local_118) {
            psVar15 = psVar14;
          }
          for (; psVar15 < psVar13 + local_120; psVar15 = psVar15 + 1) {
            psVar9 = &DAT_180092c24;
            for (lVar8 = 1; lVar8 != 0; lVar8 = lVar8 + -1) {
              if (*psVar9 == *psVar15) {
                psVar13 = &local_130;
                if (7 < local_118) {
                  psVar13 = psVar14;
                }
                if ((longlong)psVar15 - (longlong)psVar13 >> 1 != 0) goto LAB_18001cf4d;
                if (7 < local_118) {
                  operator_delete(psVar14);
                }
                goto LAB_18001d3da;
              }
              psVar9 = psVar9 + 1;
            }
          }
LAB_18001cf4d:
          if (local_120 != 0) {
            psVar13 = &local_130;
            if (7 < local_118) {
              psVar13 = psVar14;
            }
            psVar15 = &local_130;
            if (7 < local_118) {
              psVar15 = psVar14;
            }
            for (; psVar15 < psVar13 + local_120; psVar15 = psVar15 + 1) {
              psVar9 = &DAT_180092c28;
              for (lVar8 = 1; lVar8 != 0; lVar8 = lVar8 + -1) {
                if (*psVar9 == *psVar15) {
                  psVar13 = &local_130;
                  if (7 < local_118) {
                    psVar13 = psVar14;
                  }
                  if ((longlong)psVar15 - (longlong)psVar13 >> 1 != 0) goto LAB_18001d178;
                  plVar4 = FUN_180027040((undefined8 *)&local_130,(undefined8 *)&local_d8,1,
                                         0xffffffffffffffff);
                  puVar5 = FUN_18007e9f0((ulonglong *)&local_a8,local_188);
                  FUN_18002b010((undefined8 *)&local_108,(longlong *)puVar5,plVar4);
                  if (7 < local_90) {
                    operator_delete((void *)CONCAT62(uStack_a6,local_a8));
                  }
                  local_90 = 7;
                  local_98 = 0;
                  local_a8 = 0;
                  if (7 < local_c0) {
                    operator_delete((void *)CONCAT62(uStack_d6,local_d8));
                  }
                  local_c0 = 7;
                  local_c8 = 0;
                  local_d8 = 0;
                  pwVar10 = &local_108;
                  if (7 < local_f0) {
                    pwVar10 = (wchar_t *)CONCAT62(uStack_106,local_108);
                  }
                  FUN_18001cd00(local_1bc,pwVar10);
                  if (extraout_AL == '\0') {
                    if (7 < local_f0) {
                      operator_delete((void *)CONCAT62(uStack_106,local_108));
                    }
                    local_f0 = 7;
                    local_f8 = 0;
                    local_108 = L'\0';
                    if (7 < local_118) {
                      operator_delete((void *)CONCAT62(uStack_12e,local_130));
                    }
                    local_118 = 7;
                    local_120 = 0;
                    local_130 = 0;
                    local_1b8 = CCSVLoader::vftable;
                    if (puVar11 == (undefined8 *)0x0) {
                      return unaff_BL;
                    }
                    FUN_180079a90(puVar11,local_1a8);
                    operator_delete(puVar11);
                    return unaff_BL;
                  }
                  if (7 < local_f0) {
                    operator_delete((void *)CONCAT62(uStack_106,local_108));
                  }
                  goto LAB_18001d3af;
                }
                psVar9 = psVar9 + 1;
              }
            }
LAB_18001d178:
            if (local_120 != 0) {
              uVar12 = (ulonglong)local_1c4;
              uVar6 = FUN_180078ea0((longlong)&local_1b8,local_1c4,0);
              local_1c0 = (undefined4)uVar6;
              psVar14 = (short *)0x0;
              uVar6 = (longlong)local_1a8 - (longlong)local_1b0 >> 5;
              if (((uVar12 < uVar6) &&
                  (1 < (ulonglong)
                       ((longlong)(local_1b0[uVar12 * 4 + 1] - local_1b0[uVar12 * 4]) / 0x28))) &&
                 (psVar14 = (short *)(local_1b0[uVar12 * 4] + 0x28),
                 7 < *(ulonglong *)(local_1b0[uVar12 * 4] + 0x40))) {
                psVar14 = *(short **)psVar14;
              }
              psVar13 = (short *)0x0;
              if (((uVar12 < uVar6) &&
                  (2 < (ulonglong)
                       ((longlong)(local_1b0[uVar12 * 4 + 1] - local_1b0[uVar12 * 4]) / 0x28))) &&
                 (psVar13 = (short *)(local_1b0[uVar12 * 4] + 0x50),
                 7 < *(ulonglong *)(local_1b0[uVar12 * 4] + 0x68))) {
                psVar13 = *(short **)psVar13;
              }
              local_78 = CSkillGroup::vftable;
              local_6c = 0xffffffff;
              local_50 = 7;
              local_58 = 0;
              local_68 = 0;
              uVar6 = 0xffffffffffffffff;
              psVar15 = psVar14;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                sVar1 = *psVar15;
                psVar15 = psVar15 + 1;
              } while (sVar1 != 0);
              local_70 = local_1c0;
              FUN_1800299f0((ulonglong *)&local_68,psVar14,~uVar6 - 1);
              local_28 = 7;
              local_30 = 0;
              local_40 = 0;
              uVar6 = 0xffffffffffffffff;
              psVar15 = psVar13;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                sVar1 = *psVar15;
                psVar15 = psVar15 + 1;
              } while (sVar1 != 0);
              FUN_1800299f0((ulonglong *)&local_40,psVar13,~uVar6 - 1);
              uVar7 = FUN_180074620((longlong)local_180,(longlong)&local_78);
              local_78 = CSkillGroup::vftable;
              if (7 < local_28) {
                operator_delete((void *)CONCAT62(uStack_3e,local_40));
              }
              local_28 = 7;
              local_30 = 0;
              local_40 = 0;
              if (7 < local_50) {
                operator_delete((void *)CONCAT62(uStack_66,local_68));
              }
              if ((char)uVar7 == '\0') {
                plVar4 = (longlong *)FUN_18002ee10();
                local_1d8 = psVar13;
                (**(code **)(*plVar4 + 0x40))(plVar4,&DAT_180092c30,local_1c0,psVar14);
                plVar4 = (longlong *)FUN_18002ee10();
                (**(code **)(*plVar4 + 0x40))(plVar4,&DAT_180092c80);
              }
LAB_18001d3af:
              psVar14 = (short *)CONCAT62(uStack_12e,local_130);
            }
          }
        }
        if (7 < local_118) {
          operator_delete(psVar14);
        }
      }
LAB_18001d3da:
    }
    local_1c8 = 1;
  }
  puVar11 = local_1b0;
  if (local_1b0 != (undefined8 *)0x0) {
    FUN_180079a90(local_1b0,local_1a8);
    operator_delete(puVar11);
  }
  return unaff_BL;
}



// ===== sub_1D470  FUN_18001d470  size=3424 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_18001d470(long param_1,wchar_t *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 extraout_EAX;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  short *psVar7;
  longlong *plVar8;
  ulonglong *puVar9;
  longlong extraout_RAX;
  undefined8 uVar10;
  ushort *puVar11;
  char *pcVar12;
  wchar_t *******pppppppwVar13;
  ushort *puVar14;
  ushort *puVar15;
  wchar_t *******pppppppwVar16;
  ulonglong uVar17;
  undefined1 uVar18;
  int iVar19;
  longlong *plVar20;
  uint uVar21;
  ulonglong uVar22;
  ushort *puVar23;
  undefined1 auStack_218 [32];
  undefined1 local_1f8;
  undefined8 local_1f4;
  int local_1ec;
  long local_1e8;
  undefined **local_1e0;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  undefined8 local_1c8;
  char local_1b8;
  longlong local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 local_198;
  longlong local_188;
  wchar_t *local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined8 local_158;
  undefined8 *local_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined8 local_128;
  wchar_t *******local_108;
  wchar_t *******local_100;
  wchar_t *******local_f8;
  ulonglong local_f0;
  ushort local_e0;
  undefined6 uStack_de;
  longlong local_d0;
  ulonglong local_c8;
  undefined **local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  ulonglong local_a0;
  ulonglong local_90 [2];
  longlong local_80;
  ulonglong local_78;
  undefined2 local_68;
  undefined6 uStack_66;
  undefined8 local_58;
  ulonglong local_50;
  undefined2 local_38;
  undefined6 uStack_36;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_10;
  
  local_128 = 0xfffffffffffffffe;
  local_10 = DAT_1800b4020 ^ (ulonglong)auStack_218;
  uVar18 = 0;
  local_1f8 = 0;
  local_1e0 = CCSVLoader::vftable;
  local_1d8 = (undefined8 *)0x0;
  local_1d0 = (undefined8 *)0x0;
  local_1c8 = 0;
  local_1b8 = '\0';
  local_1e8 = param_1;
  local_180 = param_2;
  FUN_180078880((longlong)&local_1e0,param_2);
  if (local_1b8 == '\0') {
    plVar8 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar8 + 0x40))(plVar8,&DAT_180092f50);
    goto LAB_18001e17f;
  }
  local_178 = FUN_180074090(param_1);
  local_170 = FUN_180073010(param_1);
  local_188 = (longlong)local_1d0 - (longlong)local_1d8 >> 5;
  if ((int)local_188 < 1) goto LAB_18001e17f;
  FUN_180079270((longlong)&local_1e0,&local_1a8,0);
  puVar5 = local_1a0;
  puVar4 = local_1a8;
  if (local_1a8 != (undefined8 *)0x0) {
    for (; puVar4 != puVar5; puVar4 = puVar4 + 5) {
      if (7 < (ulonglong)puVar4[3]) {
        operator_delete((void *)*puVar4);
      }
      puVar4[3] = 7;
      puVar4[2] = 0;
      *(undefined2 *)puVar4 = 0;
    }
    operator_delete(local_1a8);
  }
  puVar4 = FUN_180079270((longlong)&local_1e0,&local_148,0);
  puVar5 = FUN_180079270((longlong)&local_1e0,&local_168,0);
  lVar6 = FUN_1800288f0((short *)*puVar4,(short *)&DAT_180092dd4,1);
  psVar7 = (short *)FUN_180027040((undefined8 *)*puVar5,(undefined8 *)&local_38,lVar6 + 1,
                                  0xffffffffffffffff);
  if (7 < *(ulonglong *)(psVar7 + 0xc)) {
    psVar7 = *(short **)psVar7;
  }
  FUN_18007e450(local_90,psVar7);
  if (7 < local_20) {
    operator_delete((void *)CONCAT62(uStack_36,local_38));
  }
  local_20 = 7;
  local_28 = 0;
  local_38 = 0;
  if (local_168 != (undefined8 *)0x0) {
    puVar4 = local_168;
    if (local_168 != local_160) {
      do {
        if (7 < (ulonglong)puVar4[3]) {
          operator_delete((void *)*puVar4);
        }
        puVar4[3] = 7;
        puVar4[2] = 0;
        *(undefined2 *)puVar4 = 0;
        puVar4 = puVar4 + 5;
      } while (puVar4 != local_160);
    }
    operator_delete(local_168);
  }
  local_168 = (undefined8 *)0x0;
  local_160 = (undefined8 *)0x0;
  local_158 = 0;
  if (local_148 != (undefined8 *)0x0) {
    puVar4 = local_148;
    if (local_148 != local_140) {
      do {
        if (7 < (ulonglong)puVar4[3]) {
          operator_delete((void *)*puVar4);
        }
        puVar4[3] = 7;
        puVar4[2] = 0;
        *(undefined2 *)puVar4 = 0;
        puVar4 = puVar4 + 5;
      } while (puVar4 != local_140);
    }
    operator_delete(local_148);
  }
  local_148 = (undefined8 *)0x0;
  local_140 = (undefined8 *)0x0;
  local_138 = 0;
  puVar11 = (ushort *)local_90;
  if (7 < local_78) {
    puVar11 = (ushort *)CONCAT62(local_90[0]._2_6_,(ushort)local_90[0]);
  }
  puVar14 = &DAT_180092dd8;
  for (uVar22 = (ulonglong)(local_80 != 0); uVar22 != 0; uVar22 = uVar22 - 1) {
    if (*puVar11 != *puVar14) {
      uVar21 = 1;
      if (*puVar11 < *puVar14) {
        uVar21 = 0xffffffff;
      }
      goto LAB_18001d789;
    }
    puVar11 = puVar11 + 1;
    puVar14 = puVar14 + 1;
  }
  uVar21 = 0;
LAB_18001d789:
  if (uVar21 == 0) {
    if (local_80 != 0) {
      uVar21 = (uint)(local_80 != 1);
      goto LAB_18001d7a0;
    }
LAB_18001e11c:
    plVar8 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar8 + 0x40))(plVar8,&DAT_180092ed8);
    plVar8 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar8 + 0x40))(plVar8,&DAT_180092f18);
  }
  else {
LAB_18001d7a0:
    if (uVar21 != 0) goto LAB_18001e11c;
    iVar19 = 1;
    while( true ) {
      local_1ec = iVar19;
      if ((int)local_188 <= iVar19) break;
      lVar6 = (local_1d8 + (longlong)iVar19 * 4)[1] - local_1d8[(longlong)iVar19 * 4];
      iVar1 = (int)(lVar6 >> 0x3f);
      if ((int)(lVar6 / 0x28) + iVar1 != iVar1) {
        puVar4 = FUN_180079270((longlong)&local_1e0,&local_1a8,iVar19);
        local_c8 = 7;
        local_d0 = 0;
        local_e0 = 0;
        FUN_1800286c0((undefined8 *)&local_e0,(undefined8 *)*puVar4,0,0xffffffffffffffff);
        puVar4 = local_1a0;
        if (local_1a8 != (undefined8 *)0x0) {
          for (puVar5 = local_1a8; puVar5 != puVar4; puVar5 = puVar5 + 5) {
            if (7 < (ulonglong)puVar5[3]) {
              operator_delete((void *)*puVar5);
            }
            puVar5[3] = 7;
            puVar5[2] = 0;
            *(undefined2 *)puVar5 = 0;
          }
          operator_delete(local_1a8);
        }
        psVar7 = (short *)0x0;
        local_1a8 = (undefined8 *)0x0;
        local_1a0 = (undefined8 *)0x0;
        local_198 = 0;
        puVar11 = (ushort *)CONCAT62(uStack_de,local_e0);
        if (local_d0 != 0) {
          puVar14 = &local_e0;
          if (7 < local_c8) {
            puVar14 = puVar11;
          }
          puVar23 = &local_e0;
          if (7 < local_c8) {
            puVar23 = puVar11;
          }
          for (; puVar23 < puVar14 + local_d0; puVar23 = puVar23 + 1) {
            puVar15 = &DAT_180092c24;
            for (lVar6 = 1; lVar6 != 0; lVar6 = lVar6 + -1) {
              if (*puVar15 == *puVar23) {
                puVar14 = &local_e0;
                if (7 < local_c8) {
                  puVar14 = puVar11;
                }
                if ((longlong)puVar23 - (longlong)puVar14 >> 1 != 0) goto LAB_18001d93e;
                if (7 < local_c8) {
                  operator_delete(puVar11);
                }
                goto LAB_18001e0f9;
              }
              puVar15 = puVar15 + 1;
            }
          }
LAB_18001d93e:
          if (local_d0 != 0) {
            puVar14 = &local_e0;
            if (7 < local_c8) {
              puVar14 = puVar11;
            }
            puVar23 = &local_e0;
            if (7 < local_c8) {
              puVar23 = puVar11;
            }
            for (; puVar23 < puVar14 + local_d0; puVar23 = puVar23 + 1) {
              puVar15 = &DAT_180092c28;
              for (lVar6 = 1; lVar6 != 0; lVar6 = lVar6 + -1) {
                if (*puVar15 == *puVar23) {
                  puVar14 = &local_e0;
                  if (7 < local_c8) {
                    puVar14 = puVar11;
                  }
                  if ((longlong)puVar23 - (longlong)puVar14 >> 1 != 0) goto LAB_18001dba4;
                  plVar8 = FUN_180027040((undefined8 *)&local_e0,(undefined8 *)&local_68,1,
                                         0xffffffffffffffff);
                  puVar9 = FUN_18007e9f0((ulonglong *)&local_b8,local_180);
                  FUN_18002b010(&local_108,(longlong *)puVar9,plVar8);
                  if (7 < local_a0) {
                    operator_delete(local_b8);
                  }
                  local_a0 = 7;
                  local_a8 = 0;
                  local_b8 = (undefined **)((ulonglong)local_b8 & 0xffffffffffff0000);
                  if (7 < local_50) {
                    operator_delete((void *)CONCAT62(uStack_66,local_68));
                  }
                  local_50 = 7;
                  local_58 = 0;
                  local_68 = 0;
                  pppppppwVar16 = (wchar_t *******)&local_108;
                  if (7 < local_f0) {
                    pppppppwVar16 = local_108;
                  }
                  cVar2 = FUN_18001d470(local_1e8,(wchar_t *)pppppppwVar16);
                  if (cVar2 == '\0') {
                    if (7 < local_f0) {
                      operator_delete(local_108);
                    }
                    local_f0 = 7;
                    local_f8 = (wchar_t *******)0x0;
                    local_108 = (wchar_t *******)((ulonglong)local_108 & 0xffffffffffff0000);
                    if (7 < local_c8) {
                      operator_delete((void *)CONCAT62(uStack_de,local_e0));
                    }
                    local_c8 = 7;
                    local_d0 = 0;
                    local_e0 = 0;
                    if (7 < local_78) {
                      operator_delete((void *)CONCAT62(local_90[0]._2_6_,(ushort)local_90[0]));
                    }
                    local_78 = 7;
                    local_80 = 0;
                    local_90[0]._0_2_ = 0;
                    local_1e0 = CCSVLoader::vftable;
                    if (local_1d8 != (undefined8 *)0x0) {
                      FUN_180079a90(local_1d8,local_1d0);
                      operator_delete(local_1d8);
                    }
                    return local_1f8;
                  }
                  if (7 < local_f0) {
                    operator_delete(local_108);
                  }
                  goto LAB_18001e0da;
                }
                puVar15 = puVar15 + 1;
              }
            }
LAB_18001dba4:
            if (local_d0 != 0) {
              local_108 = (wchar_t *******)0x0;
              local_100 = (wchar_t *******)0x0;
              local_f8 = (wchar_t *******)0x0;
              puVar14 = &local_e0;
              if (7 < local_c8) {
                puVar14 = puVar11;
              }
              if (*puVar14 < 0x30) {
LAB_18001dd8b:
                uVar22 = (ulonglong)iVar19;
                if (((uVar22 < (ulonglong)((longlong)local_1d0 - (longlong)local_1d8 >> 5)) &&
                    (lVar6 = (longlong)(local_1d8[uVar22 * 4 + 1] - local_1d8[uVar22 * 4]) >> 0x3f,
                    (longlong)(local_1d8[uVar22 * 4 + 1] - local_1d8[uVar22 * 4]) / 0x28 + lVar6 !=
                    lVar6)) &&
                   (psVar7 = (short *)local_1d8[uVar22 * 4], 7 < *(ulonglong *)(psVar7 + 0xc))) {
                  psVar7 = *(short **)psVar7;
                }
                puVar4 = (undefined8 *)FUN_1800744e0((longlong)local_178,psVar7);
                pcVar12 = (char *)local_108;
                if (puVar4 != (undefined8 *)0x0) {
                  plVar8 = (longlong *)puVar4[1];
                  for (plVar20 = (longlong *)*puVar4; pppppppwVar16 = local_100, plVar20 != plVar8;
                      plVar20 = plVar20 + 1) {
                    uVar3 = *(undefined4 *)(*plVar20 + 8);
                    local_1f4._0_4_ = uVar3;
                    if ((&local_1f4 < local_100) && (pcVar12 <= &local_1f4)) {
                      lVar6 = (longlong)(auStack_218 + (0x24 - (longlong)pcVar12)) >> 2;
                      local_1b0 = lVar6;
                      if (local_100 == local_f8) {
                        uVar22 = (longlong)local_100 - (longlong)pcVar12 >> 2;
                        if (0x3ffffffffffffffe < uVar22) {
                          pcVar12 = "vector<T> too long";
                          std::_Xlength_error("vector<T> too long");
                          lVar6 = extraout_RAX;
                        }
                        uVar22 = uVar22 + 1;
                        uVar17 = (longlong)local_f8 - (longlong)pcVar12 >> 2;
                        if (uVar17 < uVar22) {
                          if (0x3fffffffffffffff - (uVar17 >> 1) < uVar17) {
                            uVar17 = 0;
                          }
                          else {
                            uVar17 = uVar17 + (uVar17 >> 1);
                          }
                          if (uVar17 < uVar22) {
                            uVar17 = uVar22;
                          }
                          FUN_180062e50((longlong *)&local_108,uVar17);
                          lVar6 = local_1b0;
                          pcVar12 = (char *)local_108;
                          pppppppwVar16 = local_100;
                        }
                      }
                      pppppppwVar13 = (wchar_t *******)0x0;
                      if (pppppppwVar16 != (wchar_t *******)0x0) {
                        uVar3 = *(undefined4 *)((longlong)pcVar12 + lVar6 * 4);
                        goto LAB_18001df8b;
                      }
                    }
                    else {
                      if (local_100 == local_f8) {
                        uVar22 = (longlong)local_100 - (longlong)pcVar12 >> 2;
                        if (0x3ffffffffffffffe < uVar22) {
                          pcVar12 = "vector<T> too long";
                          std::_Xlength_error("vector<T> too long");
                          uVar3 = extraout_EAX;
                        }
                        uVar22 = uVar22 + 1;
                        uVar17 = (longlong)local_f8 - (longlong)pcVar12 >> 2;
                        if (uVar17 < uVar22) {
                          if (0x3fffffffffffffff - (uVar17 >> 1) < uVar17) {
                            uVar17 = 0;
                          }
                          else {
                            uVar17 = uVar17 + (uVar17 >> 1);
                          }
                          if (uVar17 < uVar22) {
                            uVar17 = uVar22;
                          }
                          FUN_180062e50((longlong *)&local_108,uVar17);
                          pcVar12 = (char *)local_108;
                          pppppppwVar16 = local_100;
                          uVar3 = (undefined4)local_1f4;
                        }
                      }
                      pppppppwVar13 = (wchar_t *******)0x0;
                      if (pppppppwVar16 != (wchar_t *******)0x0) {
LAB_18001df8b:
                        *(undefined4 *)pppppppwVar16 = uVar3;
                        pcVar12 = (char *)local_108;
                        pppppppwVar13 = local_100;
                      }
                    }
                    local_100 = (wchar_t *******)((longlong)pppppppwVar13 + 4);
                  }
                  iVar19 = local_1ec;
                }
              }
              else {
                puVar14 = &local_e0;
                if (7 < local_c8) {
                  puVar14 = puVar11;
                }
                if (0x39 < *puVar14) goto LAB_18001dd8b;
                uVar22 = FUN_180078ea0((longlong)&local_1e0,iVar19,0);
                pppppppwVar16 = local_100;
                uVar3 = (undefined4)uVar22;
                pcVar12 = (char *)local_108;
                local_1f4._0_4_ = uVar3;
                if ((&local_1f4 < local_100) && (local_108 <= &local_1f4)) {
                  lVar6 = 0x24 - (longlong)local_108;
                  if (local_100 == local_f8) {
                    uVar22 = (longlong)local_100 - (longlong)local_108 >> 2;
                    pppppppwVar13 = local_f8;
                    if (0x3ffffffffffffffe < uVar22) {
                      pcVar12 = "vector<T> too long";
                      std::_Xlength_error("vector<T> too long");
                    }
                    uVar22 = uVar22 + 1;
                    uVar17 = (longlong)pppppppwVar13 - (longlong)pcVar12 >> 2;
                    if (uVar17 < uVar22) {
                      if (0x3fffffffffffffff - (uVar17 >> 1) < uVar17) {
                        uVar17 = 0;
                      }
                      else {
                        uVar17 = uVar17 + (uVar17 >> 1);
                      }
                      if (uVar17 < uVar22) {
                        uVar17 = uVar22;
                      }
                      FUN_180062e50((longlong *)&local_108,uVar17);
                      pcVar12 = (char *)local_108;
                      pppppppwVar16 = local_100;
                    }
                  }
                  pppppppwVar13 = (wchar_t *******)0x0;
                  if (pppppppwVar16 != (wchar_t *******)0x0) {
                    *(undefined4 *)pppppppwVar16 =
                         *(undefined4 *)
                          ((longlong)pcVar12 + ((longlong)(auStack_218 + lVar6) >> 2) * 4);
                    goto LAB_18001dd6a;
                  }
                }
                else {
                  if (local_100 == local_f8) {
                    uVar22 = (longlong)local_100 - (longlong)local_108 >> 2;
                    pppppppwVar13 = local_f8;
                    if (0x3ffffffffffffffe < uVar22) {
                      pcVar12 = "vector<T> too long";
                      std::_Xlength_error("vector<T> too long");
                    }
                    uVar22 = uVar22 + 1;
                    uVar17 = (longlong)pppppppwVar13 - (longlong)pcVar12 >> 2;
                    if (uVar17 < uVar22) {
                      if (0x3fffffffffffffff - (uVar17 >> 1) < uVar17) {
                        uVar17 = 0;
                      }
                      else {
                        uVar17 = uVar17 + (uVar17 >> 1);
                      }
                      if (uVar17 < uVar22) {
                        uVar17 = uVar22;
                      }
                      FUN_180062e50((longlong *)&local_108,uVar17);
                      pcVar12 = (char *)local_108;
                      pppppppwVar16 = local_100;
                    }
                  }
                  pppppppwVar13 = (wchar_t *******)0x0;
                  if (pppppppwVar16 != (wchar_t *******)0x0) {
                    *(undefined4 *)pppppppwVar16 = uVar3;
LAB_18001dd6a:
                    pcVar12 = (char *)local_108;
                    pppppppwVar13 = local_100;
                  }
                }
                local_100 = (wchar_t *******)((longlong)pppppppwVar13 + 4);
              }
              pppppppwVar16 = local_100;
              pppppppwVar13 = (wchar_t *******)pcVar12;
              for (; (wchar_t *******)pcVar12 != pppppppwVar16;
                  pcVar12 = (char *)((longlong)pcVar12 + 4)) {
                local_1f4._0_4_ = *(undefined4 *)pcVar12;
                uVar22 = FUN_180078ea0((longlong)&local_1e0,iVar19,1);
                local_1b0 = CONCAT44(local_1b0._4_4_,(int)uVar22);
                uVar22 = FUN_180078c80((longlong)&local_1e0,iVar19,2);
                local_1f4._4_1_ = (undefined1)uVar22;
                uVar22 = FUN_180078c80((longlong)&local_1e0,iVar19,3);
                uVar17 = FUN_180078c80((longlong)&local_1e0,local_1ec,4);
                uVar10 = local_a8;
                local_b8 = CSkillFilter::vftable;
                local_b0 = (undefined4)local_1f4;
                local_ac = (undefined4)local_1b0;
                local_a8._3_5_ = SUB85(uVar10,3);
                local_a8._0_3_ = CONCAT12((char)uVar17,CONCAT11((char)uVar22,local_1f4._4_1_));
                uVar10 = FUN_180073380((longlong)local_170,(longlong)&local_b8);
                if ((char)uVar10 == '\0') {
                  plVar8 = (longlong *)FUN_18002ee10();
                  (**(code **)(*plVar8 + 0x40))
                            (plVar8,&DAT_180092de0,local_1e8,(undefined4)local_1f4);
                }
                pppppppwVar13 = local_108;
                iVar19 = local_1ec;
              }
              if (pppppppwVar13 != (wchar_t *******)0x0) {
                std::_Container_base0::_Orphan_all((_Container_base0 *)&local_108);
                operator_delete(local_108);
              }
LAB_18001e0da:
              puVar11 = (ushort *)CONCAT62(uStack_de,local_e0);
            }
          }
        }
        if (7 < local_c8) {
          operator_delete(puVar11);
        }
      }
LAB_18001e0f9:
      iVar19 = iVar19 + 1;
    }
    local_1f8 = 1;
  }
  uVar18 = local_1f8;
  if (7 < local_78) {
    operator_delete((void *)CONCAT62(local_90[0]._2_6_,(ushort)local_90[0]));
  }
LAB_18001e17f:
  local_1e0 = CCSVLoader::vftable;
  if (local_1d8 != (undefined8 *)0x0) {
    std::_Container_base0::_Orphan_all((_Container_base0 *)&local_1d8);
    FUN_180079a90(local_1d8,local_1d0);
    operator_delete(local_1d8);
  }
  return uVar18;
}



// ===== sub_1E1E0  FUN_18001e1e0  size=391 =====

char FUN_18001e1e0(int param_1,wchar_t *param_2)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined2 local_res8 [4];
  ldiv_t local_res18 [2];
  
  local_res18[0].quot = param_1;
  if ((DAT_1800b83d0 & 1) == 0) {
    DAT_1800b83d0 = DAT_1800b83d0 | 1;
    FUN_1800292e0(local_res8);
    atexit(thunk_FUN_180027910);
  }
  lVar3 = FUN_180027750(0x1800b8250,&local_res18[0].quot);
  cVar1 = FUN_18001e370(lVar3,param_2);
  if (cVar1 == '\0') {
    if ((DAT_1800b83d0 & 1) == 0) {
      DAT_1800b83d0 = DAT_1800b83d0 | 1;
      FUN_1800292e0(local_res8);
      atexit(thunk_FUN_180027910);
    }
    local_res18[0] = ldiv(param_1,0x1f31d);
    iVar2 = local_res18[0].rem * 0x41a7 + local_res18[0].quot * -0xb14;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0x7fffffff;
    }
    uVar6 = (longlong)iVar2 & DAT_1800b8290;
    if (DAT_1800b8298 <= uVar6) {
      uVar6 = uVar6 + (-1 - (DAT_1800b8290 >> 1));
    }
    plVar7 = *(longlong **)(DAT_1800b8270 + uVar6 * 0x10);
    plVar8 = plVar7;
    while( true ) {
      if (plVar7 == DAT_1800b8258) {
        plVar4 = DAT_1800b8258;
      }
      else {
        plVar4 = (longlong *)**(undefined8 **)(DAT_1800b8270 + 8 + uVar6 * 0x10);
      }
      if (plVar8 == plVar4) goto LAB_18001e32f;
      plVar4 = plVar8;
      if ((int)plVar8[2] == param_1) break;
      plVar8 = (longlong *)*plVar8;
    }
    while( true ) {
      if (plVar7 == DAT_1800b8258) {
        plVar5 = DAT_1800b8258;
      }
      else {
        plVar5 = (longlong *)**(undefined8 **)(DAT_1800b8270 + 8 + uVar6 * 0x10);
      }
      if ((plVar4 == plVar5) || (param_1 != (int)plVar4[2])) break;
      plVar4 = (longlong *)*plVar4;
    }
    plVar7 = plVar8;
    if (plVar8 == plVar4) {
LAB_18001e32f:
      plVar8 = DAT_1800b8258;
      plVar4 = DAT_1800b8258;
      plVar7 = DAT_1800b8258;
    }
    for (; plVar8 != plVar4; plVar8 = (longlong *)*plVar8) {
    }
    FUN_1800293b0(0x1800b8250,local_res18,plVar7,plVar4);
  }
  return cVar1;
}



// ===== sub_1E370  FUN_18001e370  size=2772 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_18001e370(longlong param_1,wchar_t *param_2)

{
  int iVar1;
  wchar_t wVar2;
  undefined2 uVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  short *psVar8;
  short *psVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  longlong extraout_RAX;
  longlong lVar12;
  ushort *puVar13;
  ushort *puVar14;
  short *psVar15;
  wchar_t *pwVar16;
  undefined1 uVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  short *psVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined1 auStack_238 [32];
  undefined1 local_218;
  undefined **local_210;
  undefined8 *local_208;
  undefined8 *local_200;
  undefined8 local_1f8;
  char local_1e8;
  longlong local_1e0;
  wchar_t *local_1d8;
  longlong local_1d0;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 local_1b8;
  longlong local_1a8;
  longlong local_1a0;
  undefined8 *local_198;
  undefined8 *local_190;
  undefined8 local_188;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 local_168;
  undefined8 local_158;
  longlong local_150 [5];
  short local_128;
  undefined6 uStack_126;
  longlong local_118;
  ulonglong local_110;
  wchar_t local_100;
  undefined2 uStack_fe;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  wchar_t local_d8;
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  ulonglong local_b0 [2];
  longlong local_a0;
  ulonglong local_98;
  undefined2 local_88;
  undefined6 uStack_86;
  undefined8 local_78;
  ulonglong local_70;
  undefined2 local_58;
  undefined6 uStack_56;
  undefined8 local_48;
  ulonglong local_40;
  ulonglong local_30;
  
  local_158 = 0xfffffffffffffffe;
  local_30 = DAT_1800b4020 ^ (ulonglong)auStack_238;
  uVar17 = 0;
  local_218 = 0;
  local_210 = CCSVLoader::vftable;
  local_208 = (undefined8 *)0x0;
  local_200 = (undefined8 *)0x0;
  local_1f8 = 0;
  local_1e8 = '\0';
  local_1e0 = param_1;
  local_1d8 = param_2;
  FUN_180078880((longlong)&local_210,param_2);
  if (local_1e8 == '\0') {
    plVar10 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar10 + 0x40))(plVar10,&DAT_1800930e0);
    goto LAB_18001ede9;
  }
  local_1a8 = (longlong)local_200 - (longlong)local_208 >> 5;
  if ((int)local_1a8 < 1) goto LAB_18001ede9;
  FUN_180079270((longlong)&local_210,&local_1c8,0);
  puVar6 = local_1c0;
  puVar5 = local_1c8;
  if (local_1c8 != (undefined8 *)0x0) {
    for (; puVar5 != puVar6; puVar5 = puVar5 + 5) {
      if (7 < (ulonglong)puVar5[3]) {
        operator_delete((void *)*puVar5);
      }
      puVar5[3] = 7;
      puVar5[2] = 0;
      *(undefined2 *)puVar5 = 0;
    }
    operator_delete(local_1c8);
  }
  puVar5 = FUN_180079270((longlong)&local_210,&local_178,0);
  puVar6 = FUN_180079270((longlong)&local_210,&local_198,0);
  lVar7 = FUN_1800288f0((short *)*puVar5,(short *)&DAT_180092dd4,1);
  psVar8 = (short *)FUN_180027040((undefined8 *)*puVar6,(undefined8 *)&local_58,lVar7 + 1,
                                  0xffffffffffffffff);
  if (7 < *(ulonglong *)(psVar8 + 0xc)) {
    psVar8 = *(short **)psVar8;
  }
  FUN_18007e450(local_b0,psVar8);
  if (7 < local_40) {
    operator_delete((void *)CONCAT62(uStack_56,local_58));
  }
  local_40 = 7;
  local_48 = 0;
  local_58 = 0;
  if (local_198 != (undefined8 *)0x0) {
    puVar5 = local_198;
    if (local_198 != local_190) {
      do {
        if (7 < (ulonglong)puVar5[3]) {
          operator_delete((void *)*puVar5);
        }
        puVar5[3] = 7;
        puVar5[2] = 0;
        *(undefined2 *)puVar5 = 0;
        puVar5 = puVar5 + 5;
      } while (puVar5 != local_190);
    }
    operator_delete(local_198);
  }
  local_198 = (undefined8 *)0x0;
  local_190 = (undefined8 *)0x0;
  local_188 = 0;
  if (local_178 != (undefined8 *)0x0) {
    puVar5 = local_178;
    if (local_178 != local_170) {
      do {
        if (7 < (ulonglong)puVar5[3]) {
          operator_delete((void *)*puVar5);
        }
        puVar5[3] = 7;
        puVar5[2] = 0;
        *(undefined2 *)puVar5 = 0;
        puVar5 = puVar5 + 5;
      } while (puVar5 != local_170);
    }
    operator_delete(local_178);
  }
  local_178 = (undefined8 *)0x0;
  local_170 = (undefined8 *)0x0;
  local_168 = 0;
  puVar13 = (ushort *)local_b0;
  if (7 < local_98) {
    puVar13 = (ushort *)CONCAT62(local_b0[0]._2_6_,(ushort)local_b0[0]);
  }
  puVar14 = &DAT_180092dd8;
  for (uVar20 = (ulonglong)(local_a0 != 0); uVar20 != 0; uVar20 = uVar20 - 1) {
    if (*puVar13 != *puVar14) {
      uVar19 = 1;
      if (*puVar13 < *puVar14) {
        uVar19 = 0xffffffff;
      }
      goto LAB_18001e675;
    }
    puVar13 = puVar13 + 1;
    puVar14 = puVar14 + 1;
  }
  uVar19 = 0;
LAB_18001e675:
  if (uVar19 == 0) {
    if (local_a0 != 0) {
      uVar19 = (uint)(local_a0 != 1);
      goto LAB_18001e68c;
    }
LAB_18001ed86:
    plVar10 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar10 + 0x40))(plVar10,&DAT_180093068);
    plVar10 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar10 + 0x40))(plVar10,&DAT_1800930a8);
  }
  else {
LAB_18001e68c:
    if (uVar19 != 0) goto LAB_18001ed86;
    for (iVar18 = 1; iVar18 < (int)local_1a8; iVar18 = iVar18 + 1) {
      lVar7 = (local_208 + (longlong)iVar18 * 4)[1] - local_208[(longlong)iVar18 * 4];
      iVar1 = (int)(lVar7 >> 0x3f);
      if ((int)(lVar7 / 0x28) + iVar1 != iVar1) {
        puVar5 = FUN_180079270((longlong)&local_210,&local_1c8,iVar18);
        local_110 = 7;
        local_118 = 0;
        local_128 = 0;
        FUN_1800286c0((undefined8 *)&local_128,(undefined8 *)*puVar5,0,0xffffffffffffffff);
        puVar5 = local_1c0;
        if (local_1c8 != (undefined8 *)0x0) {
          for (puVar6 = local_1c8; puVar6 != puVar5; puVar6 = puVar6 + 5) {
            if (7 < (ulonglong)puVar6[3]) {
              operator_delete((void *)*puVar6);
            }
            puVar6[3] = 7;
            puVar6[2] = 0;
            *(undefined2 *)puVar6 = 0;
          }
          operator_delete(local_1c8);
        }
        local_1c8 = (undefined8 *)0x0;
        local_1c0 = (undefined8 *)0x0;
        local_1b8 = 0;
        psVar8 = (short *)CONCAT62(uStack_126,local_128);
        if (local_118 != 0) {
          psVar9 = &local_128;
          if (7 < local_110) {
            psVar9 = psVar8;
          }
          psVar21 = &local_128;
          if (7 < local_110) {
            psVar21 = psVar8;
          }
          for (; psVar21 < psVar9 + local_118; psVar21 = psVar21 + 1) {
            psVar15 = &DAT_180092c24;
            for (lVar7 = 1; lVar7 != 0; lVar7 = lVar7 + -1) {
              if (*psVar15 == *psVar21) {
                psVar9 = &local_128;
                if (7 < local_110) {
                  psVar9 = psVar8;
                }
                if ((longlong)psVar21 - (longlong)psVar9 >> 1 != 0) goto LAB_18001e82e;
                if (7 < local_110) {
                  operator_delete(psVar8);
                }
                goto LAB_18001ed63;
              }
              psVar15 = psVar15 + 1;
            }
          }
LAB_18001e82e:
          if (local_118 != 0) {
            psVar9 = &local_128;
            if (7 < local_110) {
              psVar9 = psVar8;
            }
            psVar21 = &local_128;
            if (7 < local_110) {
              psVar21 = psVar8;
            }
            for (; psVar21 < psVar9 + local_118; psVar21 = psVar21 + 1) {
              psVar15 = &DAT_180092c28;
              for (lVar7 = 1; lVar7 != 0; lVar7 = lVar7 + -1) {
                if (*psVar15 == *psVar21) {
                  psVar9 = &local_128;
                  if (7 < local_110) {
                    psVar9 = psVar8;
                  }
                  if ((longlong)psVar21 - (longlong)psVar9 >> 1 != 0) goto LAB_18001ea95;
                  plVar10 = FUN_180027040((undefined8 *)&local_128,(undefined8 *)&local_88,1,
                                          0xffffffffffffffff);
                  puVar11 = FUN_18007e9f0((ulonglong *)&local_100,local_1d8);
                  FUN_18002b010((undefined8 *)&local_d8,(longlong *)puVar11,plVar10);
                  if (7 < local_e8) {
                    operator_delete((void *)CONCAT44(uStack_fc,CONCAT22(uStack_fe,local_100)));
                  }
                  local_e8 = 7;
                  local_f0 = 0;
                  local_100 = L'\0';
                  if (7 < local_70) {
                    operator_delete((void *)CONCAT62(uStack_86,local_88));
                  }
                  local_70 = 7;
                  local_78 = 0;
                  local_88 = 0;
                  pwVar16 = &local_d8;
                  if (7 < CONCAT44(uStack_bc,local_c0)) {
                    pwVar16 = (wchar_t *)CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8));
                  }
                  cVar4 = FUN_18001e370(local_1e0,pwVar16);
                  if (cVar4 == '\0') {
                    if (7 < CONCAT44(uStack_bc,local_c0)) {
                      operator_delete((void *)CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8)));
                    }
                    local_c0 = 7;
                    uStack_bc = 0;
                    local_c8 = 0;
                    uStack_c4 = 0;
                    local_d8 = L'\0';
                    if (7 < local_110) {
                      operator_delete((void *)CONCAT62(uStack_126,local_128));
                    }
                    local_110 = 7;
                    local_118 = 0;
                    local_128 = 0;
                    if (7 < local_98) {
                      operator_delete((void *)CONCAT62(local_b0[0]._2_6_,(ushort)local_b0[0]));
                    }
                    local_98 = 7;
                    local_a0 = 0;
                    local_b0[0]._0_2_ = 0;
                    local_210 = CCSVLoader::vftable;
                    if (local_208 != (undefined8 *)0x0) {
                      FUN_180079a90(local_208,local_200);
                      operator_delete(local_208);
                    }
                    return local_218;
                  }
                  if (7 < CONCAT44(uStack_bc,local_c0)) {
                    operator_delete((void *)CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8)));
                  }
                  goto LAB_18001ed44;
                }
                psVar15 = psVar15 + 1;
              }
            }
LAB_18001ea95:
            if (local_118 != 0) {
              local_100 = L'\xffff';
              uStack_fe = 0xffff;
              uStack_fc = 0;
              local_f8 = 0x3f800000;
              local_f4 = 0x3f800000;
              local_f0 = 0x3f80000000000000;
              local_e8 = 0x3f8000003f800000;
              uVar20 = FUN_180078ea0((longlong)&local_210,iVar18,0);
              local_100 = (wchar_t)uVar20;
              wVar2 = local_100;
              uStack_fe = (undefined2)(uVar20 >> 0x10);
              uVar3 = uStack_fe;
              uVar23 = FUN_180079000((longlong)&local_210,iVar18,1);
              uStack_fc = (undefined4)uVar23;
              uVar23 = FUN_180079000((longlong)&local_210,iVar18,2);
              local_f8 = (undefined4)uVar23;
              uVar23 = FUN_180079000((longlong)&local_210,iVar18,3);
              local_f4 = (undefined4)uVar23;
              uVar23 = FUN_180079000((longlong)&local_210,iVar18,4);
              local_f0 = CONCAT44((int)uVar23,(undefined4)local_f0);
              uVar23 = FUN_180079000((longlong)&local_210,iVar18,5);
              local_e8 = CONCAT44(local_e8._4_4_,(int)uVar23);
              if (6 < (int)((longlong)
                            ((local_208 + (longlong)iVar18 * 4)[1] - local_208[(longlong)iVar18 * 4]
                            ) / 0x28)) {
                uVar23 = FUN_180079000((longlong)&local_210,iVar18,6);
                local_f0 = CONCAT44(local_f0._4_4_,(int)uVar23);
              }
              lVar7 = *(longlong *)(local_1e0 + 8);
              FUN_180074d50(local_1e0,&local_1a0,(long *)&local_100);
              lVar12 = local_1e0;
              if (local_1a0 == lVar7) {
                FUN_180074d50(local_1e0,&local_1d0,(long *)&local_100);
                if (local_1d0 == *(longlong *)(lVar12 + 8)) {
                  uStack_d4 = 0;
                  uStack_d0 = 0;
                  uStack_cc = 0;
                  local_c8 = 0;
                  uStack_c4 = 0;
                  local_c0 = 0;
                  uStack_bc = 0;
                  uStack_b8 = 0;
                  lVar7 = **(longlong **)(lVar12 + 8);
                  local_d8 = wVar2;
                  uStack_d6 = uVar3;
                  puVar5 = FUN_18002d5f0(lVar7,*(undefined8 *)(lVar7 + 8),(undefined4 *)&local_d8);
                  lVar12 = *(longlong *)(local_1e0 + 0x10);
                  lVar22 = local_1e0;
                  if (lVar12 == 0x71c71c71c71c71b) {
                    std::_Xlength_error("list<T> too long");
                    lVar12 = extraout_RAX;
                  }
                  *(longlong *)(lVar22 + 0x10) = lVar12 + 1;
                  *(undefined8 **)(lVar7 + 8) = puVar5;
                  *(undefined8 **)puVar5[1] = puVar5;
                  FUN_18002bd10(lVar22,local_150,(long *)(**(longlong **)(lVar22 + 8) + 0x10),
                                (longlong *)**(longlong **)(lVar22 + 8));
                  local_1d0 = local_150[0];
                }
                *(int *)(local_1d0 + 0x14) = (int)uVar20;
                *(undefined4 *)(local_1d0 + 0x18) = uStack_fc;
                *(undefined4 *)(local_1d0 + 0x1c) = local_f8;
                *(undefined4 *)(local_1d0 + 0x20) = local_f4;
                *(undefined4 *)(local_1d0 + 0x24) = (undefined4)local_f0;
                *(undefined4 *)(local_1d0 + 0x28) = local_f0._4_4_;
                *(undefined4 *)(local_1d0 + 0x2c) = (undefined4)local_e8;
                *(undefined4 *)(local_1d0 + 0x30) = local_e8._4_4_;
              }
              else {
                plVar10 = (longlong *)FUN_18002ee10();
                (**(code **)(*plVar10 + 0x40))(plVar10,&DAT_180092f80,local_1d8,uVar20 & 0xffffffff)
                ;
              }
LAB_18001ed44:
              psVar8 = (short *)CONCAT62(uStack_126,local_128);
            }
          }
        }
        if (7 < local_110) {
          operator_delete(psVar8);
        }
      }
LAB_18001ed63:
    }
    local_218 = 1;
  }
  uVar17 = local_218;
  if (7 < local_98) {
    operator_delete((void *)CONCAT62(local_b0[0]._2_6_,(ushort)local_b0[0]));
  }
LAB_18001ede9:
  local_210 = CCSVLoader::vftable;
  if (local_208 != (undefined8 *)0x0) {
    std::_Container_base0::_Orphan_all((_Container_base0 *)&local_208);
    FUN_180079a90(local_208,local_200);
    operator_delete(local_208);
  }
  return uVar17;
}



// ===== sub_1EE50  FUN_18001ee50  size=2699 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_18001ee50(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  UINT UVar4;
  void *pvVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  longlong lVar9;
  __time64_t _Var10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  longlong lVar14;
  ulonglong uVar15;
  LPCWSTR ***ppppWVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStackY_f8 [32];
  longlong *local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  LPCWSTR ***local_a8 [3];
  ulonglong local_90;
  wchar_t local_80;
  undefined6 uStack_7e;
  ulonglong local_70;
  ulonglong local_68;
  undefined **local_58 [3];
  ulonglong local_40;
  ulonglong local_30;
  
  local_b8 = 0xfffffffffffffffe;
  local_30 = DAT_1800b4020 ^ (ulonglong)auStackY_f8;
  *param_1 = CAIAgent2::vftable;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = param_2;
  param_1[4] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x17] = 0;
  local_c0 = param_1;
  pvVar5 = operator_new(0x38);
  if (pvVar5 == (void *)0x0) {
    local_c8 = (longlong *)0x0;
    std::exception::exception((exception *)local_58,(char **)&local_c8);
    local_58[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_58,(ThrowInfo *)&DAT_1800b0e48);
  }
  param_1[0x16] = pvVar5;
  *(void **)pvVar5 = pvVar5;
  *(undefined8 *)(param_1[0x16] + 8) = param_1[0x16];
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0;
  param_1[0x1d] = 7;
  param_1[0x1c] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x1f) = 3;
  *(undefined4 *)((longlong)param_1 + 0xfc) = 3;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  FUN_1800272e0((undefined2 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x3f) = 0;
  FUN_1800272e0((undefined2 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x4b) = 0;
  local_c8 = operator_new(0x4c8);
  if (local_c8 == (longlong *)0x0) {
    plVar6 = (longlong *)0x0;
  }
  else {
    plVar6 = FUN_18002efd0(local_c8,param_2);
  }
  param_1[0x2a] = plVar6;
  param_1[5] = 0;
  param_1[6] = 0;
  plVar6 = operator_new(0x60);
  local_c8 = plVar6;
  if (plVar6 == (longlong *)0x0) {
    plVar6 = (longlong *)0x0;
  }
  else {
    *plVar6 = (longlong)CSkillDataPool::vftable;
    FUN_180072c20((undefined2 *)(plVar6 + 1));
  }
  param_1[7] = plVar6;
  local_c8 = operator_new(0x88);
  if (local_c8 == (longlong *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar7 = FUN_18002dba0(local_c8);
  }
  param_1[9] = puVar7;
  local_c8 = operator_new(0x88);
  if (local_c8 == (longlong *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar7 = FUN_18002dba0(local_c8);
  }
  param_1[10] = puVar7;
  local_c8 = operator_new(0x88);
  if (local_c8 == (longlong *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar7 = FUN_18002dba0(local_c8);
  }
  param_1[0xb] = puVar7;
  plVar6 = operator_new(0x108);
  local_c8 = plVar6;
  if (plVar6 == (longlong *)0x0) {
    plVar6 = (longlong *)0x0;
  }
  else {
    FUN_180075ab0(plVar6);
    *plVar6 = (longlong)CSkillSetChooser::vftable;
    plVar6[0x1f] = -1;
    *(undefined1 *)(plVar6 + 0x20) = 0;
  }
  param_1[0xc] = plVar6;
  *(undefined4 *)(param_1 + 0x20) = 2;
  *(undefined4 *)(param_1 + 0x21) = 1;
  FUN_180079ea0(&local_b0);
  FUN_18007a3c0((longlong)&local_b0,(ulonglong *)&local_80,L"AIAgent",L"LEARNING_SERVER_MODE",
                L"NORMAL");
  pwVar13 = (wchar_t *)CONCAT62(uStack_7e,local_80);
  pwVar11 = &local_80;
  if (7 < local_68) {
    pwVar11 = pwVar13;
  }
  uVar15 = 7;
  if (local_70 < 7) {
    uVar15 = local_70;
  }
  pwVar12 = L"USERLOG";
  for (; uVar15 != 0; uVar15 = uVar15 - 1) {
    if (*pwVar11 != *pwVar12) {
      uVar3 = 1;
      if ((ushort)*pwVar11 < (ushort)*pwVar12) {
        uVar3 = 0xffffffff;
      }
      goto LAB_18001f13e;
    }
    pwVar11 = pwVar11 + 1;
    pwVar12 = pwVar12 + 1;
  }
  uVar3 = 0;
LAB_18001f13e:
  if (uVar3 == 0) {
    if (local_70 < 7) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (uint)(local_70 != 7);
    }
  }
  if (uVar3 == 0) {
    *(undefined4 *)((longlong)param_1 + 0xcc) = 1;
    uVar3 = (**(code **)(*(longlong *)param_1[0x2a] + 0x70))();
    lVar14 = param_1[0x2a];
    *(byte *)(lVar14 + 0x38) = (byte)uVar3 & 1;
    *(byte *)(lVar14 + 0x39) = (byte)((uVar3 | 4) >> 1) & 1;
    *(byte *)(lVar14 + 0x3a) = (byte)((uVar3 | 4) >> 2) & 1;
  }
  else {
    pwVar11 = &local_80;
    if (7 < local_68) {
      pwVar11 = pwVar13;
    }
    uVar15 = 6;
    if (local_70 < 6) {
      uVar15 = local_70;
    }
    pwVar12 = L"QLEARN";
    for (; uVar15 != 0; uVar15 = uVar15 - 1) {
      if (*pwVar11 != *pwVar12) {
        uVar3 = 1;
        if ((ushort)*pwVar11 < (ushort)*pwVar12) {
          uVar3 = 0xffffffff;
        }
        goto LAB_18001f1fa;
      }
      pwVar11 = pwVar11 + 1;
      pwVar12 = pwVar12 + 1;
    }
    uVar3 = 0;
LAB_18001f1fa:
    if (uVar3 == 0) {
      if (local_70 < 6) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_70 != 6);
      }
    }
    if (uVar3 == 0) {
      *(undefined4 *)((longlong)param_1 + 0xcc) = 2;
      puVar8 = FUN_18007a3c0((longlong)&local_b0,(ulonglong *)local_58,L"AIAgent",
                             L"LEARNING_LOG_PATH",L"AI_LEARN/");
      FUN_1800284c0(param_1 + 0x1a,puVar8);
      if (7 < local_40) {
        operator_delete(local_58[0]);
      }
      uVar3 = (**(code **)(*(longlong *)param_1[0x2a] + 0x70))();
      lVar14 = param_1[0x2a];
      *(byte *)(lVar14 + 0x38) = (byte)uVar3 & 1;
      *(byte *)(lVar14 + 0x39) = (byte)((uVar3 | 4) >> 1) & 1;
      *(byte *)(lVar14 + 0x3a) = (byte)((uVar3 | 4) >> 2) & 1;
    }
    else {
      pwVar11 = &local_80;
      if (7 < local_68) {
        pwVar11 = pwVar13;
      }
      uVar15 = 10;
      if (local_70 < 10) {
        uVar15 = local_70;
      }
      pwVar13 = L"DIFFICULTY";
      for (; uVar15 != 0; uVar15 = uVar15 - 1) {
        if (*pwVar11 != *pwVar13) {
          uVar3 = 1;
          if ((ushort)*pwVar11 < (ushort)*pwVar13) {
            uVar3 = 0xffffffff;
          }
          goto LAB_18001f309;
        }
        pwVar11 = pwVar11 + 1;
        pwVar13 = pwVar13 + 1;
      }
      uVar3 = 0;
LAB_18001f309:
      if (uVar3 == 0) {
        if (local_70 < 10) {
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = (uint)(local_70 != 10);
        }
      }
      if (uVar3 == 0) {
        *(undefined4 *)((longlong)param_1 + 0xcc) = 3;
        puVar8 = FUN_18007a3c0((longlong)&local_b0,(ulonglong *)local_58,L"AIAgent",
                               L"LEARNING_LOG_PATH",L"AI_LEARN/");
        FUN_1800284c0(param_1 + 0x1a,puVar8);
        if (7 < local_40) {
          operator_delete(local_58[0]);
        }
        uVar3 = (**(code **)(*(longlong *)param_1[0x2a] + 0x70))();
        lVar14 = param_1[0x2a];
        *(byte *)(lVar14 + 0x38) = (byte)uVar3 & 1;
        *(byte *)(lVar14 + 0x39) = (byte)((uVar3 | 4) >> 1) & 1;
        *(byte *)(lVar14 + 0x3a) = (byte)((uVar3 | 4) >> 2) & 1;
      }
      else {
        *(undefined4 *)((longlong)param_1 + 0xcc) = 0;
      }
    }
  }
  ppppWVar16 = (LPCWSTR ***)local_a8;
  if (7 < local_90) {
    ppppWVar16 = local_a8[0];
  }
  UVar4 = GetPrivateProfileIntW(L"AIAgent",L"MAX_TRY_COUNT",3,(LPCWSTR)ppppWVar16);
  *(UINT *)(param_1 + 0x1f) = UVar4;
  *(UINT *)((longlong)param_1 + 0xfc) = UVar4;
  uVar18 = 0;
  bVar2 = FUN_18007a1b0((longlong)&local_b0,L"AIAgent",L"SKILL_TRACE_LOG",0);
  *(bool *)(param_1 + 0x29) = bVar2;
  uVar17 = FUN_18007a060((longlong)&local_b0,L"COMMON_ATTACK_FREQUENCY",0.0,uVar18);
  *(int *)((longlong)param_1 + 0x10c) = (int)uVar17;
  uVar18 = CONCAT71((int7)((ulonglong)uVar18 >> 8),1);
  bVar2 = FUN_18007a1b0((longlong)&local_b0,L"AIAgent",L"ENABLE_COMBO_SKILLS",uVar18);
  *(bool *)(param_1 + 0x22) = bVar2;
  uVar18 = CONCAT71((int7)((ulonglong)uVar18 >> 8),1);
  bVar2 = FUN_18007a1b0((longlong)&local_b0,L"AIAgent",L"ESCAPE_RULES_ENABLE_PROBABILITY",uVar18);
  *(float *)((longlong)param_1 + 0x114) = (float)bVar2;
  uVar18 = CONCAT71((int7)((ulonglong)uVar18 >> 8),1);
  bVar2 = FUN_18007a1b0((longlong)&local_b0,L"AIAgent",L"DEFENSIVE_RULES_ENABLE_PROBABILITY",uVar18)
  ;
  *(float *)(param_1 + 0x23) = (float)bVar2;
  uVar17 = FUN_18007a060((longlong)&local_b0,L"QDECISION_EPSILON",0.0,uVar18);
  *(int *)((longlong)param_1 + 0x11c) = (int)uVar17;
  uVar17 = FUN_18007a060((longlong)&local_b0,L"BASIC_SKILL_RETURN_PROBABILITY",1.0,uVar18);
  *(int *)(param_1 + 0x24) = (int)uVar17;
  uVar17 = FUN_18007a060((longlong)&local_b0,L"COMBO_SKILL_RETURN_PROBABILITY",1.0,uVar18);
  *(int *)((longlong)param_1 + 0x124) = (int)uVar17;
  uVar18 = FUN_18007a060((longlong)&local_b0,L"MOVE_ACTION_RETURN_PROBABILITY",1.0,uVar18);
  *(int *)(param_1 + 0x25) = (int)uVar18;
  ppppWVar16 = (LPCWSTR ***)local_a8;
  if (7 < local_90) {
    ppppWVar16 = local_a8[0];
  }
  UVar4 = GetPrivateProfileIntW(L"AIAgent",L"DASH_EXEC_TIME_THRESHOLD",300,(LPCWSTR)ppppWVar16);
  *(UINT *)((longlong)param_1 + 300) = UVar4;
  uVar18 = FUN_18007a060((longlong)&local_b0,L"DASH_EXEC_REACT_PROBABILITY",0.5,ppppWVar16);
  *(int *)(param_1 + 0x26) = (int)uVar18;
  uVar18 = FUN_18007a060((longlong)&local_b0,L"DASH_EXEC_REACT_PROBABILITY_EQUAL_COND",0.3,
                         ppppWVar16);
  *(int *)((longlong)param_1 + 0x134) = (int)uVar18;
  uVar18 = FUN_18007a060((longlong)&local_b0,L"DASH_EXEC_REAR_DASH_PROBABILITY",0.2,ppppWVar16);
  *(int *)(param_1 + 0x27) = (int)uVar18;
  uVar1 = *(undefined4 *)((longlong)param_1 + 300);
  lVar14 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar14 + 0x10) - *(longlong *)(lVar14 + 8) >> 3) < 0x13) {
    FUN_18002e520((longlong *)(lVar14 + 8),0x44);
    lVar14 = *(longlong *)(lVar14 + 8);
LAB_18001f606:
    lVar9 = FUN_18002d7d0(uVar1);
    *(longlong *)(lVar14 + 0x90) = lVar9;
  }
  else {
    lVar14 = *(longlong *)(lVar14 + 8);
    lVar9 = *(longlong *)(lVar14 + 0x90);
    if (lVar9 == 0) goto LAB_18001f606;
    if (*(int *)(lVar9 + 8) == 2) {
      **(undefined4 **)(lVar9 + 0x10) = uVar1;
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x26);
  lVar14 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar14 + 0x10) - *(longlong *)(lVar14 + 8) >> 3) < 0x14) {
    FUN_18002e520((longlong *)(lVar14 + 8),0x45);
    lVar14 = *(longlong *)(lVar14 + 8);
LAB_18001f664:
    lVar9 = FUN_18002d8b0(uVar1);
    *(longlong *)(lVar14 + 0x98) = lVar9;
  }
  else {
    lVar14 = *(longlong *)(lVar14 + 8);
    lVar9 = *(longlong *)(lVar14 + 0x98);
    if (lVar9 == 0) goto LAB_18001f664;
    if (*(int *)(lVar9 + 8) == 4) {
      **(undefined4 **)(lVar9 + 0x10) = uVar1;
    }
  }
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x134);
  lVar14 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar14 + 0x10) - *(longlong *)(lVar14 + 8) >> 3) < 0x15) {
    FUN_18002e520((longlong *)(lVar14 + 8),0x46);
    lVar14 = *(longlong *)(lVar14 + 8);
LAB_18001f6c3:
    lVar9 = FUN_18002d8b0(uVar1);
    *(longlong *)(lVar14 + 0xa0) = lVar9;
  }
  else {
    lVar14 = *(longlong *)(lVar14 + 8);
    lVar9 = *(longlong *)(lVar14 + 0xa0);
    if (lVar9 == 0) goto LAB_18001f6c3;
    if (*(int *)(lVar9 + 8) == 4) {
      **(undefined4 **)(lVar9 + 0x10) = uVar1;
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x27);
  lVar14 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar14 + 0x10) - *(longlong *)(lVar14 + 8) >> 3) < 0x16) {
    FUN_18002e520((longlong *)(lVar14 + 8),0x47);
    lVar14 = *(longlong *)(lVar14 + 8);
LAB_18001f722:
    lVar9 = FUN_18002d8b0(uVar1);
    *(longlong *)(lVar14 + 0xa8) = lVar9;
  }
  else {
    lVar14 = *(longlong *)(lVar14 + 8);
    lVar9 = *(longlong *)(lVar14 + 0xa8);
    if (lVar9 == 0) goto LAB_18001f722;
    if (*(int *)(lVar9 + 8) == 4) {
      **(undefined4 **)(lVar9 + 0x10) = uVar1;
    }
  }
  bVar2 = FUN_18007a1b0((longlong)&local_b0,L"AIAgent",L"DEBUG_MODE_ONLY_DEFENSE",0);
  lVar14 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar14 + 0x10) - *(longlong *)(lVar14 + 8) >> 3) < 0x17) {
    FUN_18002e520((longlong *)(lVar14 + 8),0x48);
    lVar14 = *(longlong *)(lVar14 + 8);
  }
  else {
    lVar14 = *(longlong *)(lVar14 + 8);
    lVar9 = *(longlong *)(lVar14 + 0xb0);
    if (lVar9 != 0) {
      if (*(int *)(lVar9 + 8) == 1) {
        *(bool *)*(undefined8 *)(lVar9 + 0x10) = bVar2;
      }
      goto LAB_18001f7a5;
    }
  }
  lVar9 = FUN_18002d760(bVar2);
  *(longlong *)(lVar14 + 0xb0) = lVar9;
LAB_18001f7a5:
  ppppWVar16 = (LPCWSTR ***)local_a8;
  if (7 < local_90) {
    ppppWVar16 = local_a8[0];
  }
  UVar4 = GetPrivateProfileIntW
                    (L"AIAgent",L"ALLOW_DIFFICULTY_PRESS_BY_SUMMONED",1,(LPCWSTR)ppppWVar16);
  *(UINT *)((longlong)param_1 + 0x13c) = UVar4;
  ppppWVar16 = (LPCWSTR ***)local_a8;
  if (7 < local_90) {
    ppppWVar16 = local_a8[0];
  }
  UVar4 = GetPrivateProfileIntW
                    (L"AIAgent",L"ALLOW_DIFFICULTY_RESPOND_TO_SUMMONED",1,(LPCWSTR)ppppWVar16);
  *(UINT *)(param_1 + 0x28) = UVar4;
  ppppWVar16 = (LPCWSTR ***)local_a8;
  if (7 < local_90) {
    ppppWVar16 = local_a8[0];
  }
  UVar4 = GetPrivateProfileIntW
                    (L"AIAgent",L"ALLOW_DIFFICULTY_USE_SPIN_TO_TARGET",1,(LPCWSTR)ppppWVar16);
  *(UINT *)((longlong)param_1 + 0x144) = UVar4;
  _Var10 = _time64((__time64_t *)0x0);
  srand((uint)_Var10);
  if (7 < local_68) {
    operator_delete((void *)CONCAT62(uStack_7e,local_80));
  }
  local_68 = 7;
  local_70 = 0;
  local_80 = L'\0';
  local_b0 = CINIReader::vftable;
  if (7 < local_90) {
    operator_delete(local_a8[0]);
  }
  return param_1;
}



// ===== sub_1F8E0  FUN_18001f8e0  size=48 =====

longlong * FUN_18001f8e0(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18001f910(param_1,param_2,param_3,param_4);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_1F910  FUN_18001f910  size=397 =====

void FUN_18001f910(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  *param_1 = (longlong)CAIAgent2::vftable;
  FUN_18001fe50(param_1);
  puVar1 = (undefined8 *)param_1[7];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  plVar2 = (longlong *)param_1[9];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x60))(plVar2,1);
  }
  plVar2 = (longlong *)param_1[10];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x60))(plVar2,1);
  }
  plVar2 = (longlong *)param_1[0xb];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x60))(plVar2,1);
  }
  plVar2 = (longlong *)param_1[0xc];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2,1);
  }
  plVar2 = (longlong *)param_1[0x2a];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x68))(plVar2,1);
  }
  if ((void *)param_1[0x44] != (void *)0x0) {
    operator_delete((void *)param_1[0x44]);
  }
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  FUN_180029670(param_1 + 0x41);
  if ((void *)param_1[0x38] != (void *)0x0) {
    operator_delete((void *)param_1[0x38]);
  }
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  FUN_180029670(param_1 + 0x35);
  if ((void *)param_1[0x30] != (void *)0x0) {
    operator_delete((void *)param_1[0x30]);
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  FUN_180028e00(param_1 + 0x2c);
  if (7 < (ulonglong)param_1[0x1d]) {
    operator_delete((void *)param_1[0x1a]);
  }
  param_1[0x1d] = 7;
  param_1[0x1c] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  FUN_180029670(param_1 + 0x16);
  return;
}



// ===== sub_1FAA0  FUN_18001faa0  size=66 =====

void FUN_18001faa0(undefined8 *param_1,undefined4 param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)*param_1;
  puVar2 = FUN_18001c6c0(param_3);
                    /* WARNING: Could not recover jumptable at 0x00018001fadf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(param_1,param_2,puVar2,2);
  return;
}



// ===== sub_1FAF0  FUN_18001faf0  size=855 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18001faf0(longlong *param_1,long param_2,longlong param_3,undefined4 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 extraout_RAX;
  undefined4 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_2c8 [32];
  undefined *local_2a8;
  undefined4 local_2a0;
  longlong local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined4 *local_280;
  undefined4 *local_278;
  wchar_t local_258 [264];
  ulonglong local_48;
  
  local_288 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_2c8;
  local_298 = param_3;
  uVar5 = (**(code **)(*param_1 + 0x18))();
  if (((char)uVar5 == '\0') && (param_3 != 0)) {
    lVar9 = 0;
    *(undefined4 *)(param_1 + 0x15) = 0;
    *(long *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_1 + 0x20) = param_4;
    puVar6 = FUN_180074090(param_2);
    param_1[5] = (longlong)puVar6;
    puVar6 = FUN_180073010(param_2);
    param_1[6] = (longlong)puVar6;
    puVar6 = FUN_180048760((int)param_1[8]);
    param_1[0xf] = (longlong)puVar6;
    puVar6 = FUN_180044f70((int)param_1[8]);
    param_1[0x10] = (longlong)puVar6;
    puVar6 = operator_new(0x40);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      puVar6[2] = 0;
      *puVar6 = CQDecision::vftable;
      puVar6[3] = CQDecision::vftable;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
    }
    param_1[0x11] = (longlong)puVar6;
    puVar6 = operator_new(0x18);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      puVar6[2] = 0;
      *puVar6 = CTacticsRules::vftable;
    }
    param_1[0x12] = (longlong)puVar6;
    puVar6 = operator_new(0x18);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      puVar6[2] = 0;
      *puVar6 = CFinalizeRules::vftable;
    }
    param_1[0x13] = (longlong)puVar6;
    lVar10 = 0;
    do {
      plVar1 = (longlong *)param_1[lVar10 + 0xf];
      (**(code **)(*plVar1 + 0x10))(plVar1,param_1[0x2a]);
      (**(code **)(*plVar1 + 0x18))(plVar1,param_1[0xb]);
      lVar10 = lVar10 + 1;
    } while (lVar10 < 5);
    lVar10 = param_1[0xc];
    *(longlong *)(lVar10 + 0xe8) = param_1[5];
    FUN_180075f50(lVar10);
    param_1[4] = param_3;
    param_1[3] = *(longlong *)(param_3 + 0x10);
    lVar10 = param_1[10];
    *(undefined8 *)(lVar10 + 0x80) = *(undefined8 *)(param_3 + 0x48);
    FUN_18002e520((longlong *)(lVar10 + 8),0x13f);
    lVar10 = param_1[9];
    local_290 = *(undefined8 *)(param_1[4] + 0x48);
    lVar2 = param_1[10];
    lVar3 = param_1[0xc];
    uVar7 = *(undefined8 *)(param_1[4] + 0x60);
    puVar6 = operator_new(0x58);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      lVar4 = param_1[0x2a];
      *puVar6 = CMoveHandler::vftable;
      puVar6[1] = 0;
      puVar6[7] = 0;
      *(undefined4 *)(puVar6 + 8) = 0;
      puVar6[10] = lVar4;
    }
    param_1[0x14] = (longlong)puVar6;
    lVar4 = param_1[0xb];
    puVar6[2] = lVar10;
    puVar6[3] = lVar2;
    puVar6[4] = lVar3;
    puVar6[5] = uVar7;
    puVar6[6] = lVar4;
    FUN_18003ade0((longlong *)&local_280);
    puVar8 = local_280;
    if (local_280 != local_278) {
      do {
        local_2a8 = &DAT_1800935f8;
        (**(code **)(*param_1 + 0x198))(param_1,*puVar8,1,0);
        puVar8 = puVar8 + 1;
      } while (puVar8 != local_278);
      param_3 = local_298;
    }
    lVar2 = param_1[0x2a];
    *(longlong *)(lVar2 + 0x478) = lVar10;
    *(undefined8 *)(lVar2 + 0x480) = local_290;
    *(longlong *)(lVar2 + 0x488) = lVar3;
    *(undefined8 *)(lVar2 + 0x490) = uVar7;
    if (param_1[0x11] != 0) {
      lVar9 = param_1[0x11] + 0x18;
    }
    *(longlong *)(param_1[0x2a] + 0x498) = lVar9;
    *(undefined1 *)(param_1 + 1) = 1;
    local_2a0 = *(undefined4 *)(param_3 + 0x40);
    local_2a8 = *(undefined **)(param_3 + 0x10);
    FUN_1800198a0(local_258,0x180093610,param_1[2],(va_list)(ulonglong)*(uint *)(param_1 + 8));
    (**(code **)(*(longlong *)param_1[0x2a] + 0x28))
              ((longlong *)param_1[0x2a],
               L"***************************************************************************");
    uVar7 = (**(code **)(*(longlong *)param_1[0x2a] + 0x28))((longlong *)param_1[0x2a],local_258);
    if (local_280 != (undefined4 *)0x0) {
      operator_delete(local_280);
      uVar7 = extraout_RAX;
    }
    uVar5 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  else {
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}



// ===== sub_1FE50  FUN_18001fe50  size=486 =====

void FUN_18001fe50(longlong *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  void *_Dst;
  char cVar3;
  longlong *plVar4;
  undefined8 local_res8;
  
  cVar3 = (**(code **)(*param_1 + 0x18))();
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_1[4] != 0) {
      *(undefined8 *)(param_1[4] + 0x20) = 0;
      param_1[4] = 0;
    }
    plVar1 = (longlong *)param_1[0x16];
    plVar4 = (longlong *)*plVar1;
    *plVar1 = (longlong)plVar1;
    *(longlong *)(param_1[0x16] + 8) = param_1[0x16];
    param_1[0x17] = 0;
    if (plVar4 != (longlong *)param_1[0x16]) {
      do {
        plVar1 = (longlong *)*plVar4;
        operator_delete(plVar4);
        plVar4 = plVar1;
      } while (plVar1 != (longlong *)param_1[0x16]);
    }
    FUN_180072910(param_1[7]);
    FUN_18002dd60(param_1[9]);
    FUN_18002dd60(param_1[10]);
    FUN_18002dd60(param_1[0xb]);
    (**(code **)(*(longlong *)param_1[0xc] + 0x20))();
    FUN_180048960(param_1 + 0xf);
    FUN_180048960(param_1 + 0x10);
    plVar1 = param_1 + 0x11;
    if ((plVar1 != (longlong *)0x0) && ((undefined8 *)*plVar1 != (undefined8 *)0x0)) {
      (*(code *)**(undefined8 **)*plVar1)();
      plVar1 = (longlong *)*plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x20))(plVar1,1);
      }
    }
    plVar1 = param_1 + 0x12;
    if ((plVar1 != (longlong *)0x0) && ((undefined8 *)*plVar1 != (undefined8 *)0x0)) {
      (*(code *)**(undefined8 **)*plVar1)();
      plVar1 = (longlong *)*plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x20))(plVar1,1);
      }
    }
    plVar1 = param_1 + 0x13;
    if ((plVar1 != (longlong *)0x0) && ((undefined8 *)*plVar1 != (undefined8 *)0x0)) {
      (*(code *)**(undefined8 **)*plVar1)();
      plVar1 = (longlong *)*plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x20))(plVar1,1);
      }
    }
    puVar2 = (undefined8 *)param_1[0x14];
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar2)(puVar2,1);
      param_1[0x14] = 0;
    }
    puVar2 = (undefined8 *)param_1[0xd];
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar2)(puVar2,1);
      param_1[0xd] = 0;
    }
    if ((void *)param_1[0xe] != (void *)0x0) {
      FUN_180020040((void *)param_1[0xe]);
      param_1[0xe] = 0;
    }
    FUN_180028c50((longlong)(param_1 + 0x2c),&local_res8,(undefined8 *)param_1[0x2c],
                  (undefined8 *)param_1[0x2d]);
    _Dst = (void *)param_1[0x30];
    if (_Dst != (void *)param_1[0x31]) {
      memmove(_Dst,(void *)param_1[0x31],0);
      param_1[0x31] = (longlong)_Dst;
    }
  }
  return;
}



// ===== sub_20040  FUN_180020040  size=78 =====

void * FUN_180020040(void *param_1)

{
  if (*(void **)((longlong)param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)((longlong)param_1 + 0x20));
  }
  *(undefined8 *)((longlong)param_1 + 0x20) = 0;
  *(undefined8 *)((longlong)param_1 + 0x28) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30) = 0;
  FUN_180029670((longlong *)((longlong)param_1 + 8));
  operator_delete(param_1);
  return param_1;
}



// ===== sub_20090  FUN_180020090  size=65 =====

void FUN_180020090(longlong param_1)

{
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_180029670((longlong *)(param_1 + 8));
  return;
}



// ===== sub_20120  FUN_180020120  size=410 =====

ulonglong FUN_180020120(longlong *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,int param_6,undefined8 param_7,byte param_8,void *param_9,
                       byte param_10,byte param_11,short *param_12)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  
  bVar1 = 0;
  uVar2 = (**(code **)(*param_1 + 0x18))();
  if ((((((char)uVar2 == '\0') || (param_2 == 0x5594)) || (param_2 == 0x533c)) ||
      ((param_2 == 0x53a0 || (param_2 == 0x5404)))) ||
     ((param_2 == 0x5468 || ((param_2 == 0x54cc || (param_2 == 0x5530)))))) {
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    if (param_2 - 20000U < 50000) {
      lVar3 = FUN_180073480(param_1[6],param_2);
      if (lVar3 != 0) {
        iVar7 = *(int *)(lVar3 + 0xc);
        if (*(int *)(lVar3 + 0xc) == 0) {
          iVar7 = param_6;
        }
        param_8 = param_8 | *(byte *)(lVar3 + 0x10);
        param_10 = param_10 & *(byte *)(lVar3 + 0x12);
        param_11 = param_11 | *(byte *)(lVar3 + 0x11);
        param_6 = iVar7;
      }
      puVar4 = operator_new(0x1b8);
      puVar5 = (undefined8 *)0x0;
      if (puVar4 != (undefined8 *)0x0) {
        puVar5 = FUN_180072110(puVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12);
      }
      uVar6 = FUN_180072a00(param_1[7],puVar5);
      bVar1 = (byte)uVar6;
    }
    uVar2 = (ulonglong)bVar1;
  }
  return uVar2;
}



// ===== sub_202C0  FUN_1800202c0  size=1041 =====

ulonglong FUN_1800202c0(longlong *param_1,int param_2,void *param_3,int param_4,byte param_5,
                       byte param_6,short *param_7)

{
  double dVar1;
  double dVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  void *pvVar10;
  longlong *plVar11;
  longlong lVar12;
  void *_Dst;
  void *pvVar13;
  void *pvVar14;
  byte local_d8;
  byte local_d7;
  int local_d0 [2];
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  void *local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 *local_98;
  longlong local_90 [10];
  
  local_90[1] = 0xfffffffffffffffe;
  local_d7 = 0;
  uVar4 = (**(code **)(*param_1 + 0x18))();
  if ((char)uVar4 == '\0') {
    return uVar4;
  }
  if (9999 < param_2 - 80000U) goto LAB_1800206b0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  dVar1 = 0.0;
  local_d8 = 1;
  pvVar13 = (void *)0x0;
  local_b8 = (void *)0x0;
  _Dst = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = (void *)0x0;
  local_bc = 0;
  dVar2 = 0.0;
  if (0 < param_4) {
    pvVar14 = param_3;
LAB_180020370:
    puVar5 = (undefined8 *)
             FUN_1800744e0(param_1[5],(short *)((longlong)local_bc * 0x404 + 4 + (longlong)param_3))
    ;
    plVar7 = (longlong *)puVar5[1];
    plVar11 = (longlong *)*puVar5;
    do {
      if (plVar11 == plVar7) {
        (**(code **)(*(longlong *)param_1[0x2a] + 0x40))((longlong *)param_1[0x2a],&DAT_180093700);
        goto LAB_1800206a2;
      }
      iVar3 = *(int *)(*plVar11 + 8);
      lVar9 = *(longlong *)(param_1[7] + 0x10);
      local_d0[0] = iVar3;
      FUN_180074d50(param_1[7] + 8,local_90,local_d0);
      if ((local_90[0] != lVar9) && (iVar3 - 20000U < 50000)) {
        if ((pvVar14 < _Dst) && (pvVar13 <= pvVar14)) {
          lVar9 = (longlong)pvVar14 - (longlong)pvVar13;
          if (_Dst == local_a8) {
            FUN_180028b00((longlong *)&local_b8);
            _Dst = local_b0;
            pvVar13 = local_b8;
          }
          if (_Dst != (void *)0x0) {
            pvVar10 = (void *)((lVar9 / 0x404) * 0x404 + (longlong)pvVar13);
            goto LAB_18002046d;
          }
        }
        else {
          if (_Dst == local_a8) {
            FUN_180028b00((longlong *)&local_b8);
            _Dst = local_b0;
            pvVar13 = local_b8;
          }
          if (_Dst != (void *)0x0) {
            pvVar10 = pvVar14;
LAB_18002046d:
            memcpy(_Dst,pvVar10,0x404);
          }
        }
        _Dst = (void *)((longlong)_Dst + 0x404);
        local_b0 = _Dst;
        if ((iVar3 != 20000) && (iVar3 != 90000)) {
          lVar9 = param_1[7];
          lVar12 = 0;
          local_d0[0] = iVar3;
          FUN_180074d50(lVar9 + 8,(longlong *)&local_98,local_d0);
          if (local_98 != *(undefined8 **)(lVar9 + 0x10)) {
            lVar12 = local_98[3];
          }
          local_c8 = local_c8 + *(int *)(lVar12 + 0x68);
          local_c4 = local_c4 + *(int *)(lVar12 + 0x6c);
          iVar3 = *(int *)(lVar12 + 0x70);
          if (iVar3 == 0) {
            iVar3 = *(int *)(lVar12 + 0x84);
          }
          local_c0 = local_c0 + iVar3;
          dVar1 = dVar1 + *(double *)(lVar12 + 0x78);
          local_d8 = local_d8 & *(byte *)(lVar12 + 0x80);
        }
        goto LAB_18002059f;
      }
      if ((iVar3 == 20000) || (iVar3 == 90000)) goto LAB_18002050e;
      plVar11 = plVar11 + 1;
    } while( true );
  }
LAB_1800205e5:
  iVar3 = local_c8;
  puVar5 = (undefined8 *)0x0;
  lVar9 = param_1[6];
  local_d0[0] = param_2;
  FUN_180074d50(lVar9 + 8,(longlong *)&local_98,local_d0);
  if ((local_98 != *(undefined8 **)(lVar9 + 0x10)) && (local_98 != (undefined8 *)0xffffffffffffffe8)
     ) {
    param_5 = param_5 & *(byte *)((longlong)local_98 + 0x2a);
    param_6 = param_6 | *(byte *)((longlong)local_98 + 0x29);
  }
  puVar6 = operator_new(0x78);
  local_98 = puVar6;
  if (puVar6 != (undefined8 *)0x0) {
    plVar7 = FUN_180027080(local_90 + 2,(longlong *)&local_b8);
    puVar5 = FUN_180072390(puVar6,param_2,iVar3,local_c4,local_c0,dVar2,local_d8,plVar7,param_5,
                           param_6,param_7);
  }
  uVar8 = FUN_180072a00(param_1[7],puVar5);
  local_d7 = (byte)uVar8;
LAB_1800206a2:
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
LAB_1800206b0:
  return (ulonglong)local_d7;
LAB_18002050e:
  if ((pvVar14 < _Dst) && (pvVar13 <= pvVar14)) {
    lVar9 = (longlong)pvVar14 - (longlong)pvVar13;
    if (_Dst == local_a8) {
      FUN_180028b00((longlong *)&local_b8);
      _Dst = local_b0;
      pvVar13 = local_b8;
    }
    if (_Dst == (void *)0x0) goto LAB_180020594;
    pvVar10 = (void *)((lVar9 / 0x404) * 0x404 + (longlong)pvVar13);
  }
  else {
    if (_Dst == local_a8) {
      FUN_180028b00((longlong *)&local_b8);
      _Dst = local_b0;
      pvVar13 = local_b8;
    }
    if (_Dst == (void *)0x0) goto LAB_180020594;
    pvVar10 = pvVar14;
  }
  memcpy(_Dst,pvVar10,0x404);
LAB_180020594:
  _Dst = (void *)((longlong)_Dst + 0x404);
  local_b0 = _Dst;
LAB_18002059f:
  local_bc = local_bc + 1;
  pvVar14 = (void *)((longlong)pvVar14 + 0x404);
  if (param_4 <= local_bc) goto code_r0x0001800205bf;
  goto LAB_180020370;
code_r0x0001800205bf:
  dVar2 = dVar1;
  goto LAB_1800205e5;
}



// ===== sub_206E0  FUN_1800206e0  size=269 =====

longlong FUN_1800206e0(longlong param_1,int param_2,byte param_3,byte param_4,short *param_5)

{
  short sVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  short *psVar5;
  int local_res10 [2];
  undefined8 *local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  if (param_2 - 90000U < 10000) {
    lVar3 = *(longlong *)(param_1 + 0x30);
    local_res10[0] = param_2;
    FUN_180074d50(lVar3 + 8,(longlong *)&local_28,local_res10);
    if ((local_28 != *(undefined8 **)(lVar3 + 0x10)) &&
       (local_28 != (undefined8 *)0xffffffffffffffe8)) {
      param_3 = param_3 & *(byte *)((longlong)local_28 + 0x2a);
      param_4 = param_4 | *(byte *)((longlong)local_28 + 0x29);
    }
    puVar2 = operator_new(0x38);
    local_28 = puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = CSkillData::vftable;
      *(int *)(puVar2 + 1) = param_2;
      *(byte *)((longlong)puVar2 + 0xc) = param_3;
      *(byte *)((longlong)puVar2 + 0xd) = param_4;
      puVar2[5] = 7;
      puVar2[4] = 0;
      *(undefined2 *)(puVar2 + 2) = 0;
      uVar4 = 0xffffffffffffffff;
      psVar5 = param_5;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      FUN_1800299f0(puVar2 + 2,param_5,~uVar4 - 1);
      *puVar2 = CMoveSkillData::vftable;
    }
    lVar3 = FUN_180072a00(*(longlong *)(param_1 + 0x38),puVar2);
  }
  else {
    lVar3 = (ulonglong)(uint3)(param_2 - 90000U >> 8) << 8;
  }
  return lVar3;
}



// ===== sub_20800  FUN_180020800  size=125 =====

ulonglong FUN_180020800(longlong *param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x18))();
  if (((char)uVar1 != '\0') && (param_1[0xd] == 0)) {
    plVar2 = operator_new(0x80);
    plVar3 = (longlong *)0x0;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = FUN_180081e60(plVar2,param_2);
    }
    param_1[0xd] = (longlong)plVar3;
    if ((char)plVar3[5] != '\0') {
      return CONCAT71((int7)((ulonglong)plVar3 >> 8),1);
    }
    uVar1 = (**(code **)*plVar3)(plVar3,1);
    param_1[0xd] = 0;
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_20880  FUN_180020880  size=52 =====

void FUN_180020880(longlong *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 0x18))();
  if ((cVar2 != '\0') && (puVar1 = (undefined8 *)param_1[0xd], puVar1 != (undefined8 *)0x0)) {
    (**(code **)*puVar1)(puVar1,1);
    param_1[0xd] = 0;
  }
  return;
}



// ===== sub_208F0  FUN_1800208f0  size=322 =====

void FUN_1800208f0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x58);
  if ((ulonglong)(*(longlong *)(lVar2 + 0x10) - *(longlong *)(lVar2 + 8) >> 3) < 0x1a) {
    FUN_18002e520((longlong *)(lVar2 + 8),0x4b);
    lVar2 = *(longlong *)(lVar2 + 8);
LAB_180020961:
    lVar1 = FUN_18002d7d0(param_2);
    *(longlong *)(lVar2 + 200) = lVar1;
  }
  else {
    lVar2 = *(longlong *)(lVar2 + 8);
    lVar1 = *(longlong *)(lVar2 + 200);
    if (lVar1 == 0) goto LAB_180020961;
    if (*(int *)(lVar1 + 8) == 2) {
      **(undefined4 **)(lVar1 + 0x10) = param_2;
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x58);
  if ((ulonglong)(*(longlong *)(lVar2 + 0x10) - *(longlong *)(lVar2 + 8) >> 3) < 0x1b) {
    FUN_18002e520((longlong *)(lVar2 + 8),0x4c);
    lVar2 = *(longlong *)(lVar2 + 8);
  }
  else {
    lVar2 = *(longlong *)(lVar2 + 8);
    lVar1 = *(longlong *)(lVar2 + 0xd0);
    if (lVar1 != 0) {
      if (*(int *)(lVar1 + 8) == 2) {
        **(undefined4 **)(lVar1 + 0x10) = param_3;
      }
      goto LAB_1800209c2;
    }
  }
  lVar1 = FUN_18002d7d0(param_3);
  *(longlong *)(lVar2 + 0xd0) = lVar1;
LAB_1800209c2:
  lVar2 = *(longlong *)(param_1 + 0x58);
  if ((ulonglong)(*(longlong *)(lVar2 + 0x10) - *(longlong *)(lVar2 + 8) >> 3) < 0x1c) {
    FUN_18002e520((longlong *)(lVar2 + 8),0x4d);
    lVar2 = *(longlong *)(lVar2 + 8);
  }
  else {
    lVar2 = *(longlong *)(lVar2 + 8);
    lVar1 = *(longlong *)(lVar2 + 0xd8);
    if (lVar1 != 0) {
      if (*(int *)(lVar1 + 8) == 2) {
        **(undefined4 **)(lVar1 + 0x10) = param_4;
        return;
      }
      return;
    }
  }
  lVar1 = FUN_18002d7d0(param_4);
  *(longlong *)(lVar2 + 0xd8) = lVar1;
  return;
}



// ===== sub_20A40  FUN_180020a40  size=138 =====

void FUN_180020a40(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined4 local_res10 [6];
  longlong local_18 [2];
  
  lVar1 = **(longlong **)(param_1 + 0x1a8);
  local_res10[0] = param_2;
  lVar3 = FUN_180077b40(lVar1,*(undefined8 *)(lVar1 + 8),local_res10);
  if (*(longlong *)(param_1 + 0x1b0) == 0x3ffffffffffffffe) {
    std::_Xlength_error("list<T> too long");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  *(longlong *)(param_1 + 0x1b0) = *(longlong *)(param_1 + 0x1b0) + 1;
  *(longlong *)(lVar1 + 8) = lVar3;
  **(longlong **)(lVar3 + 8) = lVar3;
  FUN_18002b3b0(param_1 + 0x1a0,local_18,
                (long *)((longlong *)**(undefined8 **)(param_1 + 0x1a8) + 2),
                (longlong *)**(undefined8 **)(param_1 + 0x1a8));
  return;
}



// ===== sub_20AD0  FUN_180020ad0  size=81 =====

void FUN_180020ad0(longlong param_1,long param_2)

{
  longlong *local_res8;
  long local_res10 [2];
  
  local_res10[0] = param_2;
  FUN_180074d50(param_1 + 0x1a0,(longlong *)&local_res8,local_res10);
  if (local_res8 != *(longlong **)(param_1 + 0x1a8)) {
    FUN_180027390(param_1 + 0x1a0,(longlong *)&local_res8,local_res8);
  }
  return;
}



// ===== sub_20B30  FUN_180020b30  size=91 =====

void FUN_180020b30(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x1a8);
  plVar2 = (longlong *)*plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(*(longlong *)(param_1 + 0x1a8) + 8) = *(longlong *)(param_1 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  if (plVar2 != *(longlong **)(param_1 + 0x1a8)) {
    do {
      plVar1 = (longlong *)*plVar2;
      operator_delete(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)*(longlong *)(param_1 + 0x1a8));
  }
  FUN_180029190(param_1 + 0x1a0,8);
  return;
}



// ===== sub_20BC0  FUN_180020bc0  size=138 =====

void FUN_180020bc0(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined4 local_res10 [6];
  longlong local_18 [2];
  
  lVar1 = **(longlong **)(param_1 + 0x208);
  local_res10[0] = param_2;
  lVar3 = FUN_180077b40(lVar1,*(undefined8 *)(lVar1 + 8),local_res10);
  if (*(longlong *)(param_1 + 0x210) == 0x3ffffffffffffffe) {
    std::_Xlength_error("list<T> too long");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  *(longlong *)(param_1 + 0x210) = *(longlong *)(param_1 + 0x210) + 1;
  *(longlong *)(lVar1 + 8) = lVar3;
  **(longlong **)(lVar3 + 8) = lVar3;
  FUN_18002b3b0(param_1 + 0x200,local_18,
                (long *)((longlong *)**(undefined8 **)(param_1 + 0x208) + 2),
                (longlong *)**(undefined8 **)(param_1 + 0x208));
  return;
}



// ===== sub_20C50  FUN_180020c50  size=81 =====

void FUN_180020c50(longlong param_1,long param_2)

{
  longlong *local_res8;
  long local_res10 [2];
  
  local_res10[0] = param_2;
  FUN_180074d50(param_1 + 0x200,(longlong *)&local_res8,local_res10);
  if (local_res8 != *(longlong **)(param_1 + 0x208)) {
    FUN_180027390(param_1 + 0x200,(longlong *)&local_res8,local_res8);
  }
  return;
}



// ===== sub_20CB0  FUN_180020cb0  size=91 =====

void FUN_180020cb0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x208);
  plVar2 = (longlong *)*plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(*(longlong *)(param_1 + 0x208) + 8) = *(longlong *)(param_1 + 0x208);
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (plVar2 != *(longlong **)(param_1 + 0x208)) {
    do {
      plVar1 = (longlong *)*plVar2;
      operator_delete(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)*(longlong *)(param_1 + 0x208));
  }
  FUN_180029190(param_1 + 0x200,8);
  return;
}



// ===== sub_20D10  FUN_180020d10  size=1282 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180020d10(longlong *param_1,long param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  wchar_t wVar2;
  uint uVar3;
  int iVar4;
  WCHAR *pWVar5;
  wchar_t *pwVar6;
  ldiv_t lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  LPCWSTR pWVar11;
  wchar_t *pwVar12;
  undefined8 *puVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_128 [32];
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  undefined8 local_d8;
  undefined8 local_d0;
  longlong local_c8;
  longlong local_c0 [2];
  WCHAR local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong local_98;
  undefined **local_88;
  void *local_80;
  ulonglong local_68;
  ulonglong local_58;
  
  local_c0[1] = 0xfffffffffffffffe;
  local_58 = DAT_1800b4020 ^ (ulonglong)auStack_128;
  local_d0._0_4_ = param_2;
  FUN_180079ea0(&local_88);
  local_98 = 7;
  local_a0 = 0;
  local_b0 = L'\0';
  FUN_180029bf0((undefined8 *)&local_b0,0x40,0);
  local_a0 = 0;
  pWVar5 = &local_b0;
  if (7 < local_98) {
    pWVar5 = (WCHAR *)CONCAT62(uStack_ae,local_b0);
  }
  *pWVar5 = L'\0';
  FUN_1800299f0((ulonglong *)&local_b0,L"ADJUST_DIFFICULTY_",0x12);
  pwVar6 = FUN_18007f6a0((int)param_1[8]);
  uVar9 = 0xffffffffffffffff;
  pwVar12 = pwVar6;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    wVar2 = *pwVar12;
    pwVar12 = pwVar12 + 1;
  } while (wVar2 != L'\0');
  FUN_180028560((ulonglong *)&local_b0,pwVar6,~uVar9 - 1);
  pWVar11 = &local_b0;
  if (7 < local_98) {
    pWVar11 = (LPCWSTR)CONCAT62(uStack_ae,local_b0);
  }
  uVar1 = param_3 - 1;
  uVar9 = FUN_18007a060((longlong)&local_88,pWVar11,1.0,param_4);
  uVar3 = uVar1;
  if ((int)uVar1 < 0) {
    uVar3 = -uVar1;
  }
  fVar16 = 1.0;
  while( true ) {
    fVar15 = (float)uVar9;
    if ((uVar3 & 1) != 0) {
      fVar16 = fVar16 * fVar15;
    }
    uVar3 = uVar3 >> 1;
    if (uVar3 == 0) break;
    uVar9 = (ulonglong)(uint)(fVar15 * fVar15);
  }
  if ((int)uVar1 < 0) {
    fVar16 = 1.0 / fVar16;
  }
  if (param_1[0xe] == 0) {
    lVar14 = param_1[8];
    if ((DAT_1800b83d0 & 1) == 0) {
      DAT_1800b83d0 = DAT_1800b83d0 | 1;
      FUN_1800292e0((undefined2 *)&local_d8);
      atexit(thunk_FUN_180027910);
    }
    lVar7 = ldiv((int)lVar14,0x1f31d);
    local_d8._0_4_ = lVar7.quot;
    iVar4 = lVar7.rem * 0x41a7 + (int)local_d8 * -0xb14;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 0x7fffffff;
    }
    uVar9 = (longlong)iVar4 & DAT_1800b8290;
    if (DAT_1800b8298 <= uVar9) {
      uVar9 = uVar9 + (-1 - (DAT_1800b8290 >> 1));
    }
    puVar13 = *(undefined8 **)(DAT_1800b8270 + uVar9 * 0x10);
    local_d8 = puVar13;
    while( true ) {
      if (puVar13 == DAT_1800b8258) {
        puVar10 = DAT_1800b8258;
      }
      else {
        puVar10 = (undefined8 *)**(undefined8 **)(DAT_1800b8270 + 8 + uVar9 * 0x10);
      }
      if (local_d8 == puVar10) {
        puVar13 = DAT_1800b8258;
        goto LAB_180020fa1;
      }
      if ((int)lVar14 == *(int *)(local_d8 + 2)) break;
      local_d8 = (undefined8 *)*local_d8;
    }
    puVar13 = local_d8;
LAB_180020fa1:
    if ((DAT_1800b83d0 & 1) == 0) {
      DAT_1800b83d0 = DAT_1800b83d0 | 1;
      FUN_1800292e0((undefined2 *)&local_d8);
      atexit(thunk_FUN_180027910);
    }
    if (puVar13 != DAT_1800b8258) {
      local_d8 = (undefined8 *)((ulonglong)local_d8 & 0xffffffff00000000);
      FUN_180074d50((longlong)(puVar13 + 3),local_c0,(long *)&local_d8);
      FUN_180074d50((longlong)(puVar13 + 3),&local_c8,(long *)&local_d0);
      if (((local_c8 != puVar13[4]) || (local_c8 = local_c0[0], local_c0[0] != puVar13[4])) &&
         (local_c8 != -0x14)) {
        (**(code **)(*param_1 + 0xc0))(param_1);
        (**(code **)(*param_1 + 0xd0))(param_1);
        (**(code **)(*param_1 + 0xd8))(param_1);
        (**(code **)(*param_1 + 0xe0))(param_1);
        (**(code **)(*param_1 + 0xe8))(param_1,fVar16 * *(float *)(local_c8 + 0x28));
        (**(code **)(*param_1 + 0xf0))(param_1,fVar16 * *(float *)(local_c8 + 0x2c));
        local_e8 = (double)(fVar16 * *(float *)(local_c8 + 0x2c));
        local_f0 = (double)(fVar16 * *(float *)(local_c8 + 0x28));
        local_f8 = (double)*(float *)(local_c8 + 0x18);
        local_100 = (double)*(float *)(local_c8 + 0x20);
        local_108 = (double)*(float *)(local_c8 + 0x1c);
        (**(code **)(*(longlong *)param_1[0x2a] + 0x28))
                  ((longlong *)param_1[0x2a],
                   L"* Difficulty Setting : Lv.%d(Tick %d) (%d/%f/%f/%f/%f/%f)",param_2,param_3);
      }
    }
  }
  else {
    local_d8 = (undefined8 *)((ulonglong)local_d8._4_4_ << 0x20);
    FUN_180074d50(param_1[0xe],&local_d0,(long *)&local_d8);
    lVar14 = CONCAT44(local_d0._4_4_,(long)local_d0);
    if (lVar14 == *(longlong *)(param_1[0xe] + 8)) {
      (**(code **)(*(longlong *)param_1[0x2a] + 0x40))((longlong *)param_1[0x2a],&DAT_1800937b0);
    }
    else {
      (**(code **)(*param_1 + 0xc0))(param_1);
      (**(code **)(*param_1 + 0xd0))(param_1);
      (**(code **)(*param_1 + 0xd8))(param_1);
      (**(code **)(*param_1 + 0xe0))(param_1);
      (**(code **)(*param_1 + 0xe8))(param_1,fVar16 * *(float *)(lVar14 + 0x28));
      (**(code **)(*param_1 + 0xf0))(param_1);
    }
  }
  lVar14 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar14 + 0x10) - *(longlong *)(lVar14 + 8) >> 3) < 0xc) {
    FUN_18002e520((longlong *)(lVar14 + 8),0x3d);
    lVar14 = *(longlong *)(lVar14 + 8);
LAB_180021140:
    lVar8 = FUN_18002d7d0(param_2);
    *(longlong *)(lVar14 + 0x58) = lVar8;
  }
  else {
    lVar14 = *(longlong *)(lVar14 + 8);
    lVar8 = *(longlong *)(lVar14 + 0x58);
    if (lVar8 == 0) goto LAB_180021140;
    if (*(int *)(lVar8 + 8) == 2) {
      **(long **)(lVar8 + 0x10) = param_2;
    }
  }
  if (param_1[4] != 0) {
    lVar14 = *(longlong *)(param_1[4] + 0x58);
    if ((ulonglong)(*(longlong *)(lVar14 + 0x10) - *(longlong *)(lVar14 + 8) >> 3) < 0xd) {
      FUN_18002e520((longlong *)(lVar14 + 8),0x3e);
      lVar14 = *(longlong *)(lVar14 + 8);
    }
    else {
      lVar14 = *(longlong *)(lVar14 + 8);
      lVar8 = *(longlong *)(lVar14 + 0x60);
      if (lVar8 != 0) {
        if (*(int *)(lVar8 + 8) == 2) {
          **(long **)(lVar8 + 0x10) = param_2;
        }
        goto LAB_1800211a5;
      }
    }
    lVar8 = FUN_18002d7d0(param_2);
    *(longlong *)(lVar14 + 0x60) = lVar8;
  }
LAB_1800211a5:
  if (7 < local_98) {
    operator_delete((void *)CONCAT62(uStack_ae,local_b0));
  }
  local_98 = 7;
  local_a0 = 0;
  local_b0 = L'\0';
  local_88 = CINIReader::vftable;
  if (7 < local_68) {
    operator_delete(local_80);
  }
  return;
}



// ===== sub_212D0  FUN_1800212d0  size=45 =====

void FUN_1800212d0(longlong *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x18))();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x100))(param_1,*(undefined4 *)(param_1[4] + 0x40));
  }
  return;
}



// ===== sub_21300  FUN_180021300  size=5064 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180021300(longlong *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  wchar_t wVar1;
  undefined4 uVar2;
  longlong *plVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  longlong *plVar7;
  ulonglong *puVar8;
  undefined8 *puVar9;
  wchar_t *pwVar10;
  undefined8 uVar11;
  longlong lVar12;
  void *pvVar13;
  ulonglong uVar14;
  wchar_t *pwVar15;
  short *psVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined2 *puVar19;
  longlong lVar20;
  undefined4 *puVar21;
  undefined1 auStack_218 [32];
  undefined8 local_1f8;
  undefined2 *local_1f0;
  undefined4 *local_1e8;
  undefined4 *local_1e0;
  undefined8 local_1c8;
  wchar_t local_1c0;
  undefined6 uStack_1be;
  undefined8 local_1b0;
  ulonglong local_1a8;
  ulonglong local_198 [2];
  undefined8 local_188;
  ulonglong local_180;
  ulonglong local_170 [2];
  undefined8 local_160;
  ulonglong local_158;
  longlong *local_148;
  undefined2 *local_140;
  undefined2 **local_138;
  uint *local_130;
  uint *local_128;
  wchar_t local_118;
  undefined6 uStack_116;
  undefined8 *local_110;
  undefined8 local_108;
  ulonglong local_100;
  short local_f0;
  undefined6 uStack_ee;
  undefined8 local_e0;
  ulonglong local_d8;
  wchar_t local_c8 [64];
  ulonglong local_48;
  
  local_1c8 = 0xfffffffffffffffe;
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_218;
  cVar4 = (**(code **)(*param_1 + 0x18))();
  if (cVar4 == '\0') {
    return;
  }
  cVar4 = (**(code **)(*param_1 + 0x1c0))(param_1);
  if (((cVar4 == '\0') && (cVar4 = (**(code **)(*param_1 + 0x178))(param_1), cVar4 == '\0')) &&
     (cVar4 = (**(code **)(*param_1 + 0x180))(param_1), cVar4 == '\0')) {
    cVar4 = (**(code **)(*param_1 + 0x170))(param_1);
    if (cVar4 != '\0') {
      plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      (**(code **)(*plVar7 + 0x48))(plVar7,0,0);
    }
  }
  else {
    uVar11 = (**(code **)(*param_1 + 0x20))(param_1);
    FUN_18002b090(local_c8,L"0x%I64x",uVar11,param_4);
    local_158 = 7;
    local_160 = 0;
    local_170[0]._0_2_ = 0;
    FUN_180029bf0(local_170,0x40,0);
    local_160 = 0;
    puVar19 = (undefined2 *)local_170;
    if (7 < local_158) {
      puVar19 = (undefined2 *)CONCAT62(local_170[0]._2_6_,(undefined2)local_170[0]);
    }
    *puVar19 = 0;
    pwVar10 = FUN_18007f6a0((int)param_1[8]);
    uVar14 = 0xffffffffffffffff;
    pwVar15 = pwVar10;
    do {
      if (uVar14 == 0) break;
      uVar14 = uVar14 - 1;
      wVar1 = *pwVar15;
      pwVar15 = pwVar15 + 1;
    } while (wVar1 != L'\0');
    FUN_180028560(local_170,pwVar10,~uVar14 - 1);
    FUN_180028560(local_170,&DAT_180093898,1);
    pwVar10 = FUN_18007f6a0(param_2);
    uVar14 = 0xffffffffffffffff;
    pwVar15 = pwVar10;
    do {
      if (uVar14 == 0) break;
      uVar14 = uVar14 - 1;
      wVar1 = *pwVar15;
      pwVar15 = pwVar15 + 1;
    } while (wVar1 != L'\0');
    FUN_180028560(local_170,pwVar10,~uVar14 - 1);
    FUN_180028560(local_170,&DAT_18009389c,1);
    cVar4 = (**(code **)(*param_1 + 0x1c0))(param_1);
    if (cVar4 == '\0') {
      cVar4 = (**(code **)(*param_1 + 0x178))(param_1);
      if (cVar4 == '\0') {
        cVar4 = (**(code **)(*param_1 + 0x180))(param_1);
        if (cVar4 != '\0') {
          puVar8 = FUN_18002b1a0((ulonglong *)&local_148,param_1 + 0x1a,L"Difficulty/");
          FUN_18002afb0((undefined8 *)&local_f0,puVar8,local_170);
          if ((uint *)0x7 < local_130) {
            operator_delete(local_148);
          }
          local_130 = (uint *)0x7;
          local_138 = (undefined2 **)0x0;
          local_148 = (longlong *)((ulonglong)local_148 & 0xffffffffffff0000);
          psVar16 = &local_f0;
          if (7 < local_d8) {
            psVar16 = (short *)CONCAT62(uStack_ee,local_f0);
          }
          FUN_18007f350(psVar16);
          if (param_1[0xe] == 0) {
            local_1f0 = operator_new(0x58);
            if (local_1f0 == (undefined2 *)0x0) {
              puVar19 = (undefined2 *)0x0;
            }
            else {
              puVar19 = FUN_180027b00(local_1f0);
            }
            param_1[0xe] = (longlong)puVar19;
          }
          FUN_180027b60(param_1[0xe]);
          if ((int)param_1[0x20] == 1) {
            FUN_18002b1a0((ulonglong *)&local_118,(undefined8 *)&local_f0,L"difficulty_trainee.csv")
            ;
            pwVar15 = &local_118;
            if (7 < local_100) {
              pwVar15 = (wchar_t *)CONCAT62(uStack_116,local_118);
            }
            cVar4 = FUN_18001e370(param_1[0xe],pwVar15);
            if (cVar4 == '\0') {
              plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
              puVar19 = (undefined2 *)local_170;
              if (7 < local_158) {
                puVar19 = (undefined2 *)CONCAT62(local_170[0]._2_6_,(undefined2)local_170[0]);
              }
              (**(code **)(*plVar7 + 0x30))(plVar7,&DAT_1800939a0,puVar19);
              if ((void *)param_1[0xe] != (void *)0x0) {
                FUN_180020040((void *)param_1[0xe]);
              }
              param_1[0xe] = 0;
            }
            else {
              plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))();
              puVar19 = (undefined2 *)local_170;
              if (7 < local_158) {
                puVar19 = (undefined2 *)CONCAT62(local_170[0]._2_6_,(undefined2)local_170[0]);
              }
              (**(code **)(*plVar7 + 0x30))(plVar7,&DAT_180093968,puVar19);
              (**(code **)(*param_1 + 0xb8))(param_1,0,1);
            }
            puVar8 = FUN_18002b1a0(local_198,param_1 + 0x1a,L"QLog/");
            FUN_18002afb0((undefined8 *)&local_1c0,puVar8,local_170);
            if (7 < local_180) {
              operator_delete((void *)CONCAT62(local_198[0]._2_6_,(undefined2)local_198[0]));
            }
            local_180 = 7;
            local_188 = 0;
            local_198[0]._0_2_ = 0;
            plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
            pwVar15 = &local_1c0;
            if (7 < local_1a8) {
              pwVar15 = (wchar_t *)CONCAT62(uStack_1be,local_1c0);
            }
            (**(code **)(*plVar7 + 0x48))(plVar7,local_c8,pwVar15);
            if (7 < local_1a8) {
              operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
            }
            local_1a8 = 7;
            local_1b0 = 0;
            local_1c0 = L'\0';
            if (7 < local_100) {
              pvVar13 = (void *)CONCAT62(uStack_116,local_118);
              goto LAB_180021b45;
            }
          }
          else {
            FUN_18002b1a0((ulonglong *)&local_1c0,(undefined8 *)&local_f0,L"difficulty_trainer.csv")
            ;
            pwVar15 = &local_1c0;
            if (7 < local_1a8) {
              pwVar15 = (wchar_t *)CONCAT62(uStack_1be,local_1c0);
            }
            cVar4 = FUN_18001e370(param_1[0xe],pwVar15);
            if (cVar4 == '\0') {
              plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
              puVar19 = (undefined2 *)local_170;
              if (7 < local_158) {
                puVar19 = (undefined2 *)CONCAT62(local_170[0]._2_6_,(undefined2)local_170[0]);
              }
              (**(code **)(*plVar7 + 0x30))(plVar7,&DAT_180093a48,puVar19);
              if ((void *)param_1[0xe] != (void *)0x0) {
                FUN_180020040((void *)param_1[0xe]);
              }
              param_1[0xe] = 0;
            }
            else {
              plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))();
              puVar19 = (undefined2 *)local_170;
              if (7 < local_158) {
                puVar19 = (undefined2 *)CONCAT62(local_170[0]._2_6_,(undefined2)local_170[0]);
              }
              (**(code **)(*plVar7 + 0x30))(plVar7,&DAT_180093a10,puVar19);
              (**(code **)(*param_1 + 0xb8))(param_1,0,1);
            }
            if (7 < local_1a8) {
              pvVar13 = (void *)CONCAT62(uStack_1be,local_1c0);
LAB_180021b45:
              operator_delete(pvVar13);
            }
          }
          if (7 < local_d8) {
            pvVar13 = (void *)CONCAT62(uStack_ee,local_f0);
            goto LAB_180021b57;
          }
        }
      }
      else if ((int)param_1[0x20] == 1) {
        (**(code **)(*param_1 + 0x68))(param_1,3);
        puVar8 = FUN_18002b1a0((ulonglong *)&local_148,param_1 + 0x1a,L"Weight/");
        FUN_18002afb0((undefined8 *)&local_1c0,puVar8,local_170);
        if ((uint *)0x7 < local_130) {
          operator_delete(local_148);
        }
        local_130 = (uint *)0x7;
        local_138 = (undefined2 **)0x0;
        local_148 = (longlong *)((ulonglong)local_148 & 0xffffffffffff0000);
        pwVar15 = &local_1c0;
        if (7 < local_1a8) {
          pwVar15 = (wchar_t *)CONCAT62(uStack_1be,local_1c0);
        }
        bVar5 = FUN_18007e6b0(pwVar15);
        if (bVar5) {
          pwVar15 = &local_1c0;
          if (7 < local_1a8) {
            pwVar15 = (wchar_t *)CONCAT62(uStack_1be,local_1c0);
          }
          FUN_18007eeb0((ulonglong *)&local_118,pwVar15);
          local_180 = 7;
          local_188 = 0;
          local_198[0]._0_2_ = 0;
          puVar9 = (undefined8 *)CONCAT62(uStack_116,local_118);
          if (puVar9 != local_110) {
            puVar17 = puVar9 + 5;
            if ((ulonglong)(((longlong)local_110 - (longlong)puVar9) / 0x28) < 2) {
              puVar17 = puVar9;
            }
            FUN_1800286c0(local_198,puVar17,0,0xffffffffffffffff);
            (**(code **)(*param_1 + 0x50))(param_1);
            puVar19 = (undefined2 *)local_198;
            if (7 < local_180) {
              puVar19 = (undefined2 *)CONCAT62(local_198[0]._2_6_,(undefined2)local_198[0]);
            }
            (**(code **)(*param_1 + 0x48))(param_1,puVar19);
            plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
            puVar19 = (undefined2 *)local_198;
            if (7 < local_180) {
              puVar19 = (undefined2 *)CONCAT62(local_198[0]._2_6_,(undefined2)local_198[0]);
            }
            (**(code **)(*plVar7 + 0x30))(plVar7,L"CHANGE WEIGHT FILE : %s(%s)",puVar19,local_c8);
            puVar9 = (undefined8 *)CONCAT62(uStack_116,local_118);
          }
          if (7 < local_180) {
            operator_delete((void *)CONCAT62(local_198[0]._2_6_,(undefined2)local_198[0]));
            puVar9 = (undefined8 *)CONCAT62(uStack_116,local_118);
          }
          local_180 = 7;
          local_188 = 0;
          local_198[0]._0_2_ = 0;
          if (puVar9 != (undefined8 *)0x0) {
            if (puVar9 != local_110) {
              do {
                if (7 < (ulonglong)puVar9[3]) {
                  operator_delete((void *)*puVar9);
                }
                puVar9[3] = 7;
                puVar9[2] = 0;
                *(undefined2 *)puVar9 = 0;
                puVar9 = puVar9 + 5;
              } while (puVar9 != local_110);
              puVar9 = (undefined8 *)CONCAT62(uStack_116,local_118);
            }
            operator_delete(puVar9);
          }
        }
        (**(code **)(*param_1 + 0xb8))(param_1,0,1);
        puVar8 = FUN_18002b1a0(local_198,param_1 + 0x1a,L"QLog/");
        FUN_18002afb0((undefined8 *)&local_f0,puVar8,local_170);
        if (7 < local_180) {
          operator_delete((void *)CONCAT62(local_198[0]._2_6_,(undefined2)local_198[0]));
        }
        local_180 = 7;
        local_188 = 0;
        local_198[0]._0_2_ = 0;
        plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
        psVar16 = &local_f0;
        if (7 < local_d8) {
          psVar16 = (short *)CONCAT62(uStack_ee,local_f0);
        }
        (**(code **)(*plVar7 + 0x48))(plVar7,local_c8,psVar16);
        if (7 < local_d8) {
          operator_delete((void *)CONCAT62(uStack_ee,local_f0));
        }
        local_d8 = 7;
        local_e0 = 0;
        local_f0 = 0;
        if (7 < local_1a8) {
          pvVar13 = (void *)CONCAT62(uStack_1be,local_1c0);
          goto LAB_180021b57;
        }
      }
    }
    else {
      if ((int)param_1[0x20] != 1) goto LAB_180021b5e;
      (**(code **)(*param_1 + 0x68))(param_1,3);
      local_100 = 7;
      local_108 = 0;
      local_118 = L'\0';
      FUN_1800299f0((ulonglong *)&local_118,&DAT_1800938a0,0);
      if (*(int *)((longlong)param_1 + 0x104) == 1) {
        pwVar15 = L"5940/";
LAB_180021504:
        FUN_1800299f0((ulonglong *)&local_118,pwVar15,5);
      }
      else if (*(int *)((longlong)param_1 + 0x104) == 2) {
        pwVar15 = L"5941/";
        goto LAB_180021504;
      }
      psVar16 = (short *)(param_1[0x2a] + 0x450);
      if (7 < *(ulonglong *)(param_1[0x2a] + 0x468)) {
        psVar16 = *(short **)psVar16;
      }
      puVar8 = FUN_18002b0c0((ulonglong *)&local_1c0,psVar16,(undefined8 *)&local_118);
      FUN_18002afb0(local_198,puVar8,local_170);
      if (7 < local_1a8) {
        operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
      }
      local_1a8 = 7;
      local_1b0 = 0;
      local_1c0 = L'\0';
      plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      puVar19 = (undefined2 *)local_198;
      if (7 < local_180) {
        puVar19 = (undefined2 *)CONCAT62(local_198[0]._2_6_,(undefined2)local_198[0]);
      }
      (**(code **)(*plVar7 + 0x48))(plVar7,local_c8,puVar19);
      if (7 < local_180) {
        operator_delete((void *)CONCAT62(local_198[0]._2_6_,(undefined2)local_198[0]));
      }
      local_180 = 7;
      local_188 = 0;
      local_198[0]._0_2_ = 0;
      if (7 < local_100) {
        pvVar13 = (void *)CONCAT62(uStack_116,local_118);
LAB_180021b57:
        operator_delete(pvVar13);
      }
    }
LAB_180021b5e:
    if (7 < local_158) {
      operator_delete((void *)CONCAT62(local_170[0]._2_6_,(undefined2)local_170[0]));
    }
  }
  local_1a8 = 7;
  local_1b0 = 0;
  local_1c0 = L'\0';
  FUN_1800299f0((ulonglong *)&local_1c0,L"SKILLALIAS_CRITICAL",0x13);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0((undefined2 *)&local_1f8);
    atexit(thunk_FUN_180027670);
  }
  puVar9 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_1c0);
  uVar11 = *puVar9;
  lVar20 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar20 + 0x10) - *(longlong *)(lVar20 + 8) >> 3) < 0x1e) {
    FUN_18002e520((longlong *)(lVar20 + 8),0x4f);
    lVar20 = *(longlong *)(lVar20 + 8);
LAB_180021c21:
    lVar12 = FUN_18002d840(uVar11);
    *(longlong *)(lVar20 + 0xe8) = lVar12;
  }
  else {
    lVar20 = *(longlong *)(lVar20 + 8);
    lVar12 = *(longlong *)(lVar20 + 0xe8);
    if (lVar12 == 0) goto LAB_180021c21;
    if (*(int *)(lVar12 + 8) == 3) {
      **(undefined8 **)(lVar12 + 0x10) = uVar11;
    }
  }
  if (7 < local_1a8) {
    operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
  }
  local_1a8 = 7;
  local_1b0 = 0;
  local_1c0 = L'\0';
  FUN_1800299f0((ulonglong *)&local_1c0,L"SKILLALIAS_STUN_ESCAPE",0x16);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0((undefined2 *)&local_1f8);
    atexit(thunk_FUN_180027670);
  }
  puVar9 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_1c0);
  uVar11 = *puVar9;
  lVar20 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar20 + 0x10) - *(longlong *)(lVar20 + 8) >> 3) < 0x1f) {
    FUN_18002e520((longlong *)(lVar20 + 8),0x50);
    lVar20 = *(longlong *)(lVar20 + 8);
LAB_180021cf5:
    lVar12 = FUN_18002d840(uVar11);
    *(longlong *)(lVar20 + 0xf0) = lVar12;
  }
  else {
    lVar20 = *(longlong *)(lVar20 + 8);
    lVar12 = *(longlong *)(lVar20 + 0xf0);
    if (lVar12 == 0) goto LAB_180021cf5;
    if (*(int *)(lVar12 + 8) == 3) {
      **(undefined8 **)(lVar12 + 0x10) = uVar11;
    }
  }
  if (7 < local_1a8) {
    operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
  }
  local_1a8 = 7;
  local_1b0 = 0;
  local_1c0 = L'\0';
  FUN_1800299f0((ulonglong *)&local_1c0,L"SKILLALIAS_KNEEL_ESCAPE",0x17);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0((undefined2 *)&local_1f8);
    atexit(thunk_FUN_180027670);
  }
  puVar9 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_1c0);
  uVar11 = *puVar9;
  lVar20 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar20 + 0x10) - *(longlong *)(lVar20 + 8) >> 3) < 0x20) {
    FUN_18002e520((longlong *)(lVar20 + 8),0x51);
    lVar20 = *(longlong *)(lVar20 + 8);
LAB_180021dc9:
    lVar12 = FUN_18002d840(uVar11);
    *(longlong *)(lVar20 + 0xf8) = lVar12;
  }
  else {
    lVar20 = *(longlong *)(lVar20 + 8);
    lVar12 = *(longlong *)(lVar20 + 0xf8);
    if (lVar12 == 0) goto LAB_180021dc9;
    if (*(int *)(lVar12 + 8) == 3) {
      **(undefined8 **)(lVar12 + 0x10) = uVar11;
    }
  }
  if (7 < local_1a8) {
    operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
  }
  local_1a8 = 7;
  local_1b0 = 0;
  local_1c0 = L'\0';
  FUN_1800299f0((ulonglong *)&local_1c0,L"SKILLALIAS_RESISTANCE",0x15);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0((undefined2 *)&local_1f8);
    atexit(thunk_FUN_180027670);
  }
  puVar9 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_1c0);
  uVar11 = *puVar9;
  lVar20 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar20 + 0x10) - *(longlong *)(lVar20 + 8) >> 3) < 0x21) {
    FUN_18002e520((longlong *)(lVar20 + 8),0x52);
    lVar20 = *(longlong *)(lVar20 + 8);
LAB_180021e9d:
    lVar12 = FUN_18002d840(uVar11);
    *(longlong *)(lVar20 + 0x100) = lVar12;
  }
  else {
    lVar20 = *(longlong *)(lVar20 + 8);
    lVar12 = *(longlong *)(lVar20 + 0x100);
    if (lVar12 == 0) goto LAB_180021e9d;
    if (*(int *)(lVar12 + 8) == 3) {
      **(undefined8 **)(lVar12 + 0x10) = uVar11;
    }
  }
  if (7 < local_1a8) {
    operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
  }
  local_1a8 = 7;
  local_1b0 = 0;
  local_1c0 = L'\0';
  FUN_1800299f0((ulonglong *)&local_1c0,L"SKILLALIAS_BACKSTEP",0x13);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0((undefined2 *)&local_1f8);
    atexit(thunk_FUN_180027670);
  }
  puVar9 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_1c0);
  uVar11 = *puVar9;
  lVar20 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar20 + 0x10) - *(longlong *)(lVar20 + 8) >> 3) < 0x22) {
    FUN_18002e520((longlong *)(lVar20 + 8),0x53);
    lVar20 = *(longlong *)(lVar20 + 8);
LAB_180021f71:
    lVar12 = FUN_18002d840(uVar11);
    *(longlong *)(lVar20 + 0x108) = lVar12;
  }
  else {
    lVar20 = *(longlong *)(lVar20 + 8);
    lVar12 = *(longlong *)(lVar20 + 0x108);
    if (lVar12 == 0) goto LAB_180021f71;
    if (*(int *)(lVar12 + 8) == 3) {
      **(undefined8 **)(lVar12 + 0x10) = uVar11;
    }
  }
  if (7 < local_1a8) {
    operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
  }
  local_1a8 = 7;
  local_1b0 = 0;
  local_1c0 = L'\0';
  FUN_1800299f0((ulonglong *)&local_1c0,L"SKILLALIAS_DEFENSE",0x12);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0((undefined2 *)&local_1f8);
    atexit(thunk_FUN_180027670);
  }
  puVar9 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_1c0);
  uVar11 = *puVar9;
  lVar20 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar20 + 0x10) - *(longlong *)(lVar20 + 8) >> 3) < 0x23) {
    FUN_18002e520((longlong *)(lVar20 + 8),0x54);
    lVar20 = *(longlong *)(lVar20 + 8);
LAB_180022045:
    lVar12 = FUN_18002d840(uVar11);
    *(longlong *)(lVar20 + 0x110) = lVar12;
  }
  else {
    lVar20 = *(longlong *)(lVar20 + 8);
    lVar12 = *(longlong *)(lVar20 + 0x110);
    if (lVar12 == 0) goto LAB_180022045;
    if (*(int *)(lVar12 + 8) == 3) {
      **(undefined8 **)(lVar12 + 0x10) = uVar11;
    }
  }
  if (7 < local_1a8) {
    operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
  }
  local_1a8 = 7;
  local_1b0 = 0;
  local_1c0 = L'\0';
  FUN_1800299f0((ulonglong *)&local_1c0,L"SKILLALIAS_LINK_ESCAPE",0x16);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0((undefined2 *)&local_1f8);
    atexit(thunk_FUN_180027670);
  }
  puVar9 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_1c0);
  uVar11 = *puVar9;
  lVar20 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar20 + 0x10) - *(longlong *)(lVar20 + 8) >> 3) < 0x24) {
    FUN_18002e520((longlong *)(lVar20 + 8),0x55);
    lVar20 = *(longlong *)(lVar20 + 8);
LAB_180022119:
    lVar12 = FUN_18002d840(uVar11);
    *(longlong *)(lVar20 + 0x118) = lVar12;
  }
  else {
    lVar20 = *(longlong *)(lVar20 + 8);
    lVar12 = *(longlong *)(lVar20 + 0x118);
    if (lVar12 == 0) goto LAB_180022119;
    if (*(int *)(lVar12 + 8) == 3) {
      **(undefined8 **)(lVar12 + 0x10) = uVar11;
    }
  }
  if (7 < local_1a8) {
    operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
  }
  local_1a8 = 7;
  local_1b0 = 0;
  local_1c0 = L'\0';
  FUN_1800299f0((ulonglong *)&local_1c0,L"SKILLALIAS_MEZZ",0xf);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0((undefined2 *)&local_1f8);
    atexit(thunk_FUN_180027670);
  }
  puVar9 = (undefined8 *)FUN_180027550(0x1800b8310,(ushort *)&local_1c0);
  uVar11 = *puVar9;
  lVar20 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar20 + 0x10) - *(longlong *)(lVar20 + 8) >> 3) < 0x25) {
    FUN_18002e520((longlong *)(lVar20 + 8),0x56);
    lVar20 = *(longlong *)(lVar20 + 8);
LAB_1800221ed:
    lVar12 = FUN_18002d840(uVar11);
    *(longlong *)(lVar20 + 0x120) = lVar12;
  }
  else {
    lVar20 = *(longlong *)(lVar20 + 8);
    lVar12 = *(longlong *)(lVar20 + 0x120);
    if (lVar12 == 0) goto LAB_1800221ed;
    if (*(int *)(lVar12 + 8) == 3) {
      **(undefined8 **)(lVar12 + 0x10) = uVar11;
    }
  }
  if (7 < local_1a8) {
    operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
  }
  iVar18 = 0;
  do {
    local_1a8 = 7;
    local_1b0 = 0;
    local_1c0 = L'\0';
    FUN_1800299f0((ulonglong *)&local_1c0,L"SKILLALIAS_",0xb);
    pwVar10 = FUN_18007f6a0(iVar18);
    uVar14 = 0xffffffffffffffff;
    pwVar15 = pwVar10;
    do {
      if (uVar14 == 0) break;
      uVar14 = uVar14 - 1;
      wVar1 = *pwVar15;
      pwVar15 = pwVar15 + 1;
    } while (wVar1 != L'\0');
    FUN_180028560((ulonglong *)&local_1c0,pwVar10,~uVar14 - 1);
    if ((DAT_1800b83d4 & 1) == 0) {
      DAT_1800b83d4 = DAT_1800b83d4 | 1;
      FUN_180029210((undefined2 *)&local_1f8);
      atexit(thunk_FUN_1800276e0);
    }
    uVar6 = DAT_1800b83d4;
    FUN_180029ce0(0x1800b82b0,(longlong *)&local_1f0,(ushort *)&local_1c0);
    if ((uVar6 & 1) == 0) {
      DAT_1800b83d4 = uVar6 | 1;
      FUN_180029210((undefined2 *)&local_1f8);
      atexit(thunk_FUN_1800276e0);
    }
    if (local_1f0 != DAT_1800b82b8) {
      FUN_18002dfd0(param_1[0xb],iVar18 + 0x25,*(undefined8 *)(local_1f0 + 0x1c));
    }
    if (7 < local_1a8) {
      operator_delete((void *)CONCAT62(uStack_1be,local_1c0));
    }
    iVar18 = iVar18 + 1;
  } while (iVar18 < 0xb);
  uVar11 = (**(code **)(*param_1 + 0x168))(param_1);
  lVar20 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar20 + 0x10) - *(longlong *)(lVar20 + 8) >> 3) < 0x32) {
    FUN_18002e520((longlong *)(lVar20 + 8),99);
    lVar20 = *(longlong *)(lVar20 + 8);
  }
  else {
    lVar20 = *(longlong *)(lVar20 + 8);
    lVar12 = *(longlong *)(lVar20 + 0x188);
    if (lVar12 != 0) {
      if (*(int *)(lVar12 + 8) == 3) {
        **(undefined8 **)(lVar12 + 0x10) = uVar11;
      }
      goto LAB_180022378;
    }
  }
  lVar12 = FUN_18002d840(uVar11);
  *(longlong *)(lVar20 + 0x188) = lVar12;
LAB_180022378:
  (**(code **)(*param_1 + 0x1a8))(param_1,(int)param_1[8]);
  (**(code **)(*param_1 + 0x1b0))(param_1,(int)param_1[8],param_2);
  (**(code **)(*param_1 + 0x1b8))(param_1);
  plVar7 = (longlong *)**(longlong **)(param_1[7] + 0x10);
  if (plVar7 != *(longlong **)(param_1[7] + 0x10)) {
    do {
      plVar3 = (longlong *)plVar7[3];
      iVar18 = (**(code **)(*plVar3 + 8))(plVar3);
      if (iVar18 == 2) {
        local_138 = (undefined2 **)0x0;
        local_130 = (uint *)0x0;
        local_128 = (uint *)0x0;
        local_1f8 = (undefined2 *)CONCAT44(local_1f8._4_4_,(int)plVar3[1]);
        lVar20 = param_1[0xc];
        puVar19 = (undefined2 *)0x0;
        local_148 = plVar3;
        FUN_180074d50(lVar20 + 8,(longlong *)&local_1f0,(long *)&local_1f8);
        if (local_1f0 != *(undefined2 **)(lVar20 + 0x10)) {
          puVar19 = local_1f0 + 0xc;
        }
        uVar14 = (local_148[8] - local_148[7]) / 0x404;
        local_140 = puVar19;
        if (0 < (int)uVar14) {
          lVar20 = 0;
          uVar14 = uVar14 & 0xffffffff;
          do {
            uVar6 = FUN_180019b90(*(longlong *)(param_1[0xc] + 0xe8),
                                  (short *)(lVar20 + 4 + local_148[7]));
            local_1f8 = (undefined2 *)CONCAT44(local_1f8._4_4_,uVar6);
            if ((&local_1f8 < local_130) && (local_138 <= &local_1f8)) {
              lVar12 = 0x20 - (longlong)local_138;
              if (local_130 == local_128) {
                FUN_180028bc0((longlong *)&local_138);
              }
              if (local_130 != (uint *)0x0) {
                *local_130 = *(uint *)((longlong)local_138 +
                                      ((longlong)(auStack_218 + lVar12) >> 2) * 4);
              }
            }
            else {
              if (local_130 == local_128) {
                FUN_180028bc0((longlong *)&local_138);
              }
              if (local_130 != (uint *)0x0) {
                *local_130 = uVar6;
              }
            }
            local_130 = local_130 + 1;
            lVar20 = lVar20 + 0x404;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        FUN_1800271f0((ulonglong *)(param_1 + 0x2c),&local_148);
        if (local_138 != (undefined2 **)0x0) {
          std::_Container_base0::_Orphan_all((_Container_base0 *)&local_138);
          operator_delete(local_138);
        }
      }
      plVar7 = (longlong *)*plVar7;
    } while (plVar7 != (longlong *)*(longlong *)(param_1[7] + 0x10));
  }
  FUN_18003ade0((longlong *)&local_1e8);
  for (puVar21 = local_1e8; puVar21 != local_1e0; puVar21 = puVar21 + 1) {
    uVar2 = *puVar21;
    local_1f8._4_4_ = (undefined4)((ulonglong)local_1f8 >> 0x20);
    local_1f8 = (undefined2 *)CONCAT44(local_1f8._4_4_,uVar2);
    lVar20 = param_1[0xc];
    puVar19 = (undefined2 *)0x0;
    FUN_180074d50(lVar20 + 8,(longlong *)&local_1f0,(long *)&local_1f8);
    if (local_1f0 != *(undefined2 **)(lVar20 + 0x10)) {
      puVar19 = local_1f0 + 0xc;
    }
    local_1f8 = puVar19;
    if (puVar19 == (undefined2 *)0x0) {
      plVar7 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      (**(code **)(*plVar7 + 0x40))(plVar7,&DAT_180093c00,uVar2);
    }
    else {
      puVar9 = (undefined8 *)param_1[0x31];
      if ((&local_1f8 < puVar9) && (puVar17 = (undefined8 *)param_1[0x30], puVar17 <= &local_1f8)) {
        if (puVar9 == (undefined8 *)param_1[0x32]) {
          FUN_180028e80(param_1 + 0x30);
        }
        if ((undefined8 *)param_1[0x31] != (undefined8 *)0x0) {
          *(undefined8 *)param_1[0x31] =
               *(undefined8 *)
                (param_1[0x30] + ((longlong)(auStack_218 + (0x20 - (longlong)puVar17)) >> 3) * 8);
        }
        param_1[0x31] = param_1[0x31] + 8;
      }
      else {
        if (puVar9 == (undefined8 *)param_1[0x32]) {
          FUN_180028e80(param_1 + 0x30);
        }
        if ((undefined8 *)param_1[0x31] != (undefined8 *)0x0) {
          *(undefined8 *)param_1[0x31] = puVar19;
        }
        param_1[0x31] = param_1[0x31] + 8;
      }
    }
  }
  if (local_1e8 != (undefined4 *)0x0) {
    std::_Container_base0::_Orphan_all((_Container_base0 *)&local_1e8);
    operator_delete(local_1e8);
  }
  return;
}



// ===== sub_226D0  FUN_1800226d0  size=44 =====

void FUN_1800226d0(longlong param_1)

{
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}



// ===== sub_22700  FUN_180022700  size=3072 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180022700(longlong *param_1,undefined4 param_2)

{
  wchar_t wVar1;
  ulonglong *puVar2;
  wchar_t *pwVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  short *psVar8;
  short *psVar9;
  ulonglong uVar10;
  basic_istream<wchar_t,std::char_traits<wchar_t>_> *pbVar11;
  wchar_t *pwVar12;
  ulonglong uVar13;
  ushort ******ppppppuVar14;
  ulonglong uVar15;
  ushort *puVar16;
  short *psVar17;
  basic_istream<wchar_t,std::char_traits<wchar_t>_> *pbVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  longlong lVar22;
  uint uVar23;
  int iVar24;
  short *psVar25;
  longlong lVar26;
  undefined1 auStack_8c08 [32];
  undefined1 local_8be8;
  undefined1 local_8be0;
  wchar_t *local_8bd8;
  int local_8bc8 [2];
  undefined4 *local_8bc0;
  undefined4 *local_8bb8;
  undefined4 *local_8bb0;
  longlong local_8ba0;
  undefined8 *local_8b98;
  undefined8 *local_8b90;
  undefined8 local_8b88;
  longlong local_8b78;
  undefined8 *local_8b70;
  undefined8 *local_8b68;
  undefined8 local_8b60;
  undefined8 *local_8b50;
  undefined8 *local_8b48;
  undefined8 local_8b40;
  undefined8 *local_8b30;
  undefined8 *local_8b28;
  undefined8 local_8b20;
  basic_ios<wchar_t,std::char_traits<wchar_t>_> *local_8b10;
  undefined8 local_8b08;
  longlong local_8ae8 [3];
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> local_8ad0 [128];
  basic_ios<wchar_t,std::char_traits<wchar_t>_> local_8a50 [104];
  wchar_t local_89e8;
  undefined6 uStack_89e6;
  undefined8 local_89d8;
  ulonglong local_89d0;
  short local_89c0;
  undefined6 uStack_89be;
  longlong local_89b0;
  ulonglong local_89a8;
  undefined2 local_8998;
  undefined6 uStack_8996;
  undefined8 local_8988;
  ulonglong local_8980;
  undefined2 local_8970;
  undefined6 uStack_896e;
  undefined8 local_8960;
  ulonglong local_8958;
  undefined2 local_8948;
  undefined6 uStack_8946;
  undefined8 local_8938;
  ulonglong local_8930;
  ushort ******local_8918 [2];
  longlong local_8908;
  ulonglong local_8900;
  undefined2 local_88f0;
  undefined6 uStack_88ee;
  undefined8 local_88e0;
  ulonglong local_88d8;
  undefined4 local_88c8;
  wchar_t local_88c4 [518];
  undefined4 local_84b8;
  undefined1 local_84b4 [32892];
  wchar_t local_438;
  undefined1 local_436 [1022];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x180022714;
  local_8b08 = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_8c08;
  local_8958 = 7;
  local_8960 = 0;
  local_8970 = 0;
  FUN_180029bf0((undefined8 *)&local_8970,0x40,0);
  local_8960 = 0;
  puVar2 = (ulonglong *)&local_8970;
  if (7 < local_8958) {
    puVar2 = (ulonglong *)CONCAT62(uStack_896e,local_8970);
  }
  *(undefined2 *)puVar2 = 0;
  FUN_180028560((ulonglong *)&local_8970,L"COMBOSKILL_",0xb);
  pwVar3 = FUN_18007f6a0(param_2);
  uVar13 = 0xffffffffffffffff;
  pwVar12 = pwVar3;
  do {
    if (uVar13 == 0) break;
    uVar13 = uVar13 - 1;
    wVar1 = *pwVar12;
    pwVar12 = pwVar12 + 1;
  } while (wVar1 != L'\0');
  FUN_180028560((ulonglong *)&local_8970,pwVar3,~uVar13 - 1);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0((undefined2 *)local_8bc8);
    atexit(thunk_FUN_180027670);
  }
  plVar4 = (longlong *)FUN_180027550(0x1800b8310,&local_8970);
  lVar22 = *plVar4;
  local_8ba0 = lVar22;
  if ((lVar22 == 0) || (*(char *)(lVar22 + 0x28) == '\0')) {
    plVar4 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar4 + 0x40))(plVar4,&DAT_180093da8);
    goto LAB_1800232be;
  }
  lVar26 = *(longlong *)(lVar22 + 0x10) - *(longlong *)(lVar22 + 8) >> 5;
  local_8b78 = lVar26;
  if ((int)lVar26 < 1) goto LAB_1800232be;
  FUN_180079270(lVar22,&local_8b98,0);
  puVar6 = local_8b90;
  puVar5 = local_8b98;
  if (local_8b98 != (undefined8 *)0x0) {
    for (; puVar5 != puVar6; puVar5 = puVar5 + 5) {
      if (7 < (ulonglong)puVar5[3]) {
        operator_delete((void *)*puVar5);
      }
      puVar5[3] = 7;
      puVar5[2] = 0;
      *(undefined2 *)puVar5 = 0;
    }
    operator_delete(local_8b98);
  }
  puVar5 = FUN_180079270(lVar22,&local_8b70,0);
  puVar6 = FUN_180079270(lVar22,&local_8b30,0);
  lVar7 = FUN_1800288f0((short *)*puVar5,(short *)&DAT_180092dd4,1);
  psVar8 = (short *)FUN_180027040((undefined8 *)*puVar6,(undefined8 *)&local_88f0,lVar7 + 1,
                                  0xffffffffffffffff);
  if (7 < *(ulonglong *)(psVar8 + 0xc)) {
    psVar8 = *(short **)psVar8;
  }
  FUN_18007e450((ulonglong *)local_8918,psVar8);
  if (7 < local_88d8) {
    operator_delete((void *)CONCAT62(uStack_88ee,local_88f0));
  }
  local_88d8 = 7;
  local_88e0 = 0;
  local_88f0 = 0;
  if (local_8b30 != (undefined8 *)0x0) {
    puVar5 = local_8b30;
    if (local_8b30 != local_8b28) {
      do {
        if (7 < (ulonglong)puVar5[3]) {
          operator_delete((void *)*puVar5);
        }
        puVar5[3] = 7;
        puVar5[2] = 0;
        *(undefined2 *)puVar5 = 0;
        puVar5 = puVar5 + 5;
      } while (puVar5 != local_8b28);
    }
    operator_delete(local_8b30);
  }
  local_8b30 = (undefined8 *)0x0;
  local_8b28 = (undefined8 *)0x0;
  local_8b20 = 0;
  if (local_8b70 != (undefined8 *)0x0) {
    puVar5 = local_8b70;
    if (local_8b70 != local_8b68) {
      do {
        if (7 < (ulonglong)puVar5[3]) {
          operator_delete((void *)*puVar5);
        }
        puVar5[3] = 7;
        puVar5[2] = 0;
        *(undefined2 *)puVar5 = 0;
        puVar5 = puVar5 + 5;
      } while (puVar5 != local_8b68);
    }
    operator_delete(local_8b70);
  }
  local_8b70 = (undefined8 *)0x0;
  local_8b68 = (undefined8 *)0x0;
  local_8b60 = 0;
  ppppppuVar14 = (ushort ******)local_8918;
  if (7 < local_8900) {
    ppppppuVar14 = local_8918[0];
  }
  puVar16 = &DAT_180092dd8;
  for (uVar13 = (ulonglong)(local_8908 != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
    if (*(ushort *)ppppppuVar14 != *puVar16) {
      uVar23 = 1;
      if (*(ushort *)ppppppuVar14 < *puVar16) {
        uVar23 = 0xffffffff;
      }
      goto LAB_180022aa8;
    }
    ppppppuVar14 = (ushort ******)((longlong)ppppppuVar14 + 2);
    puVar16 = puVar16 + 1;
  }
  uVar23 = 0;
LAB_180022aa8:
  if (uVar23 == 0) {
    if (local_8908 != 0) {
      uVar23 = (uint)(local_8908 != 1);
      goto LAB_180022ac8;
    }
LAB_180023262:
    plVar4 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar4 + 0x40))(plVar4,&DAT_180093d20);
    plVar4 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar4 + 0x40))(plVar4,&DAT_180093d68);
  }
  else {
LAB_180022ac8:
    if (uVar23 != 0) goto LAB_180023262;
    for (iVar20 = 1; local_8bc8[0] = iVar20, iVar20 < (int)lVar26; iVar20 = iVar20 + 1) {
      plVar4 = (longlong *)((longlong)iVar20 * 0x20 + *(longlong *)(lVar22 + 8));
      lVar7 = plVar4[1] - *plVar4;
      iVar24 = (int)(lVar7 >> 0x3f);
      if ((int)(lVar7 / 0x28) + iVar24 != iVar24) {
        puVar5 = FUN_180079270(lVar22,&local_8b50,iVar20);
        local_89a8 = 7;
        local_89b0 = 0;
        local_89c0 = 0;
        FUN_1800286c0((undefined8 *)&local_89c0,(undefined8 *)*puVar5,0,0xffffffffffffffff);
        puVar5 = local_8b48;
        if (local_8b50 != (undefined8 *)0x0) {
          for (puVar6 = local_8b50; puVar6 != puVar5; puVar6 = puVar6 + 5) {
            if (7 < (ulonglong)puVar6[3]) {
              operator_delete((void *)*puVar6);
            }
            puVar6[3] = 7;
            puVar6[2] = 0;
            *(undefined2 *)puVar6 = 0;
          }
          operator_delete(local_8b50);
          iVar20 = local_8bc8[0];
        }
        local_8b50 = (undefined8 *)0x0;
        local_8b48 = (undefined8 *)0x0;
        local_8b40 = 0;
        psVar8 = (short *)CONCAT62(uStack_89be,local_89c0);
        if (local_89b0 != 0) {
          psVar9 = &local_89c0;
          if (7 < local_89a8) {
            psVar9 = psVar8;
          }
          psVar25 = &local_89c0;
          if (7 < local_89a8) {
            psVar25 = psVar8;
          }
          for (; psVar25 < psVar9 + local_89b0; psVar25 = psVar25 + 1) {
            psVar17 = &DAT_180092c24;
            for (lVar7 = 1; lVar7 != 0; lVar7 = lVar7 + -1) {
              if (*psVar17 == *psVar25) {
                psVar9 = &local_89c0;
                if (7 < local_89a8) {
                  psVar9 = psVar8;
                }
                if ((longlong)psVar25 - (longlong)psVar9 >> 1 != 0) goto LAB_180022c7c;
                if (7 < local_89a8) {
                  operator_delete(psVar8);
                }
                goto LAB_180023253;
              }
              psVar17 = psVar17 + 1;
            }
          }
LAB_180022c7c:
          if (local_89b0 != 0) {
            uVar13 = FUN_180078ea0(lVar22,iVar20,0);
            local_438 = L'\0';
            memset(local_436,0,0x3fe);
            local_8bc0 = (undefined4 *)0x0;
            local_8bb8 = (undefined4 *)0x0;
            local_8bb0 = (undefined4 *)0x0;
            if ((int)uVar13 - 80000U < 10000) {
              uVar10 = FUN_180078c80(lVar22,iVar20,1);
              puVar5 = FUN_180079200(lVar22,iVar20,2);
              FUN_18002b280(&local_438,L"%s",puVar5,psVar8);
              plVar4 = (longlong *)((longlong)iVar20 * 0x20 + *(longlong *)(lVar22 + 8));
              iVar24 = (int)((plVar4[1] - *plVar4) / 0x28);
              if (3 < iVar24) {
                for (iVar21 = 3; iVar21 < iVar24; iVar21 = iVar21 + 1) {
                  plVar4 = FUN_180079270(local_8ba0,&local_8b98,iVar20);
                  FUN_180027bc0((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)local_8ae8,
                                (undefined8 *)(*plVar4 + (longlong)iVar21 * 0x28));
                  puVar5 = local_8b90;
                  if (local_8b98 != (undefined8 *)0x0) {
                    for (puVar6 = local_8b98; puVar6 != puVar5; puVar6 = puVar6 + 5) {
                      if (7 < (ulonglong)puVar6[3]) {
                        operator_delete((void *)*puVar6);
                      }
                      puVar6[3] = 7;
                      puVar6[2] = 0;
                      *(undefined2 *)puVar6 = 0;
                    }
                    operator_delete(local_8b98);
                  }
                  iVar20 = 0;
                  local_8b98 = (undefined8 *)0x0;
                  local_8b90 = (undefined8 *)0x0;
                  local_8b88 = 0;
                  local_89d0 = 7;
                  local_89d8 = 0;
                  local_89e8 = L'\0';
                  while( true ) {
                    pbVar11 = FUN_18002cc50((basic_istream<wchar_t,std::char_traits<wchar_t>_> *)
                                            local_8ae8,(longlong *)&local_89e8,0x3a);
                    pbVar18 = pbVar11 + *(int *)(*(longlong *)pbVar11 + 4);
                    if (((byte)(pbVar11 + *(int *)(*(longlong *)pbVar11 + 4))[0x10] & 6) != 0) {
                      pbVar18 = (basic_istream<wchar_t,std::char_traits<wchar_t>_> *)0x0;
                    }
                    if (pbVar18 == (basic_istream<wchar_t,std::char_traits<wchar_t>_> *)0x0) break;
                    if (iVar20 == 0) {
                      pwVar12 = &local_89e8;
                      if (7 < local_89d0) {
                        pwVar12 = (wchar_t *)CONCAT62(uStack_89e6,local_89e8);
                      }
                      local_8930 = 7;
                      local_8938 = 0;
                      local_8948 = 0;
                      uVar15 = 0xffffffffffffffff;
                      pwVar3 = pwVar12;
                      do {
                        if (uVar15 == 0) break;
                        uVar15 = uVar15 - 1;
                        wVar1 = *pwVar3;
                        pwVar3 = pwVar3 + 1;
                      } while (wVar1 != L'\0');
                      FUN_1800299f0((ulonglong *)&local_8948,pwVar12,~uVar15 - 1);
                      uVar15 = FUN_180019a70((undefined8 *)&local_8948);
                      local_88c8 = (undefined4)uVar15;
                      if (7 < local_8930) {
                        operator_delete((void *)CONCAT62(uStack_8946,local_8948));
                      }
                    }
                    else if (iVar20 == 1) {
                      pwVar12 = (wchar_t *)CONCAT62(uStack_89e6,local_89e8);
                      pwVar3 = &local_89e8;
                      if (7 < local_89d0) {
                        pwVar3 = pwVar12;
                      }
                      if ((ushort)*pwVar3 < 0x30) {
LAB_180022f63:
                        pwVar3 = &local_89e8;
                        if (7 < local_89d0) {
                          pwVar3 = pwVar12;
                        }
                      }
                      else {
                        pwVar3 = &local_89e8;
                        if (7 < local_89d0) {
                          pwVar3 = pwVar12;
                        }
                        if (0x39 < (ushort)*pwVar3) goto LAB_180022f63;
                        pwVar3 = &local_89e8;
                        if (7 < local_89d0) {
                          pwVar3 = pwVar12;
                        }
                        local_8980 = 7;
                        local_8988 = 0;
                        local_8998 = 0;
                        uVar15 = 0xffffffffffffffff;
                        pwVar12 = pwVar3;
                        do {
                          if (uVar15 == 0) break;
                          uVar15 = uVar15 - 1;
                          wVar1 = *pwVar12;
                          pwVar12 = pwVar12 + 1;
                        } while (wVar1 != L'\0');
                        FUN_1800299f0((ulonglong *)&local_8998,pwVar3,~uVar15 - 1);
                        uVar15 = FUN_180019a70((undefined8 *)&local_8998);
                        if (7 < local_8980) {
                          operator_delete((void *)CONCAT62(uStack_8996,local_8998));
                        }
                        local_8980 = 7;
                        local_8988 = 0;
                        local_8998 = 0;
                        pwVar12 = (wchar_t *)
                                  (**(code **)(*param_1 + 0x160))(param_1,uVar15 & 0xffffffff);
                        pwVar3 = L"";
                        if (pwVar12 != (wchar_t *)0x0) {
                          pwVar3 = pwVar12;
                        }
                      }
                      wcscpy_s(local_88c4,0x200,pwVar3);
                    }
                    iVar20 = iVar20 + 1;
                  }
                  if ((&local_88c8 < local_8bb8) && (local_8bc0 <= &local_88c8)) {
                    lVar22 = -4 - (longlong)local_8bc0;
                    if (local_8bb8 == local_8bb0) {
                      FUN_180028b00((longlong *)&local_8bc0);
                    }
                    puVar19 = local_8bc0 + (((longlong)local_88c4 + lVar22) / 0x404) * 0x101;
                    if (local_8bb8 != (undefined4 *)0x0) goto LAB_1800230a1;
                  }
                  else {
                    if (local_8bb8 == local_8bb0) {
                      FUN_180028b00((longlong *)&local_8bc0);
                    }
                    if (local_8bb8 != (undefined4 *)0x0) {
                      puVar19 = &local_88c8;
LAB_1800230a1:
                      memcpy(local_8bb8,puVar19,0x404);
                    }
                  }
                  local_8bb8 = local_8bb8 + 0x101;
                  if (7 < local_89d0) {
                    operator_delete((void *)CONCAT62(uStack_89e6,local_89e8));
                  }
                  local_89d0 = 7;
                  local_89d8 = 0;
                  local_89e8 = L'\0';
                  local_8b10 = local_8a50;
                  *(undefined ***)((longlong)local_8ae8 + (longlong)*(int *)(local_8ae8[0] + 4)) =
                       std::
                       basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                       ::vftable;
                  FUN_180027c80(local_8ad0);
                  std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
                  ~basic_iostream<wchar_t,std::char_traits<wchar_t>_>
                            ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)local_8ad0);
                  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::
                  ~basic_ios<wchar_t,std::char_traits<wchar_t>_>(local_8a50);
                  iVar20 = local_8bc8[0];
                }
              }
              puVar19 = local_8bc0;
              iVar20 = (int)(((longlong)local_8bb8 - (longlong)local_8bc0) / 0x404);
              local_84b8 = 0;
              memset(local_84b4,0,0x807c);
              for (iVar24 = 0; (iVar24 < iVar20 && (iVar24 < 0x20)); iVar24 = iVar24 + 1) {
                memcpy(local_88c4 + (longlong)iVar24 * 0x202 + 0x206,
                       puVar19 + (longlong)iVar24 * 0x101,0x404);
              }
              local_8bd8 = &local_438;
              local_8be0 = 0;
              local_8be8 = (undefined1)uVar10;
              (**(code **)(*param_1 + 0x1a0))(param_1,uVar13 & 0xffffffff,&local_84b8,iVar20);
              lVar22 = local_8ba0;
              lVar26 = local_8b78;
              iVar20 = local_8bc8[0];
            }
            if (local_8bc0 != (undefined4 *)0x0) {
              std::_Container_base0::_Orphan_all((_Container_base0 *)&local_8bc0);
              operator_delete(local_8bc0);
            }
            psVar8 = (short *)CONCAT62(uStack_89be,local_89c0);
          }
        }
        if (7 < local_89a8) {
          operator_delete(psVar8);
        }
      }
LAB_180023253:
    }
  }
  if (7 < local_8900) {
    operator_delete(local_8918[0]);
  }
LAB_1800232be:
  if (7 < local_8958) {
    operator_delete((void *)CONCAT62(uStack_896e,local_8970));
  }
  return;
}



// ===== sub_23310  FUN_180023310  size=98 =====

void FUN_180023310(longlong *param_1)

{
  *(undefined ***)
   ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x13) +
   (longlong)*(int *)(*param_1 + 4) + -0x98) =
       std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
  FUN_180027c80((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 3));
  std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
  ~basic_iostream<wchar_t,std::char_traits<wchar_t>_>
            ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 3));
                    /* WARNING: Could not recover jumptable at 0x00018002336b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::~basic_ios<wchar_t,std::char_traits<wchar_t>_>
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x13));
  return;
}



// ===== sub_23380  FUN_180023380  size=621 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180023380(longlong *param_1,undefined4 param_2,undefined4 param_3)

{
  wchar_t wVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 auStack_88 [32];
  undefined2 local_68 [4];
  undefined8 local_60;
  undefined2 local_58;
  undefined6 uStack_56;
  undefined8 local_48;
  ulonglong local_40;
  ulonglong local_30;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_1800b4020 ^ (ulonglong)auStack_88;
  lVar3 = param_1[0xd];
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0x28) != '\0')) {
    lVar9 = param_1[0xb];
    if ((ulonglong)(*(longlong *)(lVar9 + 0x10) - *(longlong *)(lVar9 + 8) >> 3) < 0x1d) {
      FUN_18002e520((longlong *)(lVar9 + 8),0x4e);
      lVar9 = *(longlong *)(lVar9 + 8);
    }
    else {
      lVar9 = *(longlong *)(lVar9 + 8);
      lVar2 = *(longlong *)(lVar9 + 0xe0);
      if (lVar2 != 0) {
        if (*(int *)(lVar2 + 8) == 3) {
          **(longlong **)(lVar2 + 0x10) = lVar3;
        }
        goto LAB_180023410;
      }
    }
    lVar3 = FUN_18002d840(lVar3);
    *(longlong *)(lVar9 + 0xe0) = lVar3;
LAB_180023410:
    plVar4 = (longlong *)FUN_18002ee10();
    (**(code **)(*plVar4 + 0x30))(plVar4,&DAT_180093e50);
    return;
  }
  local_40 = 7;
  local_48 = 0;
  local_58 = 0;
  FUN_180029bf0((undefined8 *)&local_58,0x40,0);
  local_48 = 0;
  puVar5 = (ulonglong *)&local_58;
  if (7 < local_40) {
    puVar5 = (ulonglong *)CONCAT62(uStack_56,local_58);
  }
  *(undefined2 *)puVar5 = 0;
  FUN_180028560((ulonglong *)&local_58,L"WEIGHT_",7);
  pwVar6 = FUN_18007f6a0(param_2);
  uVar8 = 0xffffffffffffffff;
  pwVar7 = pwVar6;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    wVar1 = *pwVar7;
    pwVar7 = pwVar7 + 1;
  } while (wVar1 != L'\0');
  FUN_180028560((ulonglong *)&local_58,pwVar6,~uVar8 - 1);
  FUN_180028560((ulonglong *)&local_58,&DAT_180093898,1);
  pwVar6 = FUN_18007f6a0(param_3);
  uVar8 = 0xffffffffffffffff;
  pwVar7 = pwVar6;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    wVar1 = *pwVar7;
    pwVar7 = pwVar7 + 1;
  } while (wVar1 != L'\0');
  FUN_180028560((ulonglong *)&local_58,pwVar6,~uVar8 - 1);
  if ((DAT_1800b83d8 & 1) == 0) {
    DAT_1800b83d8 = DAT_1800b83d8 | 1;
    FUN_1800290c0(local_68);
    atexit(thunk_FUN_180027670);
  }
  plVar4 = (longlong *)FUN_180027550(0x1800b8310,&local_58);
  lVar3 = *plVar4;
  if ((lVar3 == 0) || (*(char *)(lVar3 + 0x28) == '\0')) {
    plVar4 = (longlong *)FUN_18002ee10();
    lVar3 = *plVar4;
    FUN_18007f6a0(param_3);
    pwVar7 = FUN_18007f6a0(param_2);
    (**(code **)(lVar3 + 0x40))(plVar4,&DAT_180093df0,pwVar7);
    goto LAB_1800235c2;
  }
  lVar9 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar9 + 0x10) - *(longlong *)(lVar9 + 8) >> 3) < 0x1d) {
    FUN_18002e520((longlong *)(lVar9 + 8),0x4e);
    lVar9 = *(longlong *)(lVar9 + 8);
LAB_180023574:
    lVar3 = FUN_18002d840(lVar3);
    *(longlong *)(lVar9 + 0xe0) = lVar3;
  }
  else {
    lVar9 = *(longlong *)(lVar9 + 8);
    lVar2 = *(longlong *)(lVar9 + 0xe0);
    if (lVar2 == 0) goto LAB_180023574;
    if (*(int *)(lVar2 + 8) == 3) {
      **(longlong **)(lVar2 + 0x10) = lVar3;
    }
  }
  (**(code **)(*param_1 + 0x68))(param_1,3);
LAB_1800235c2:
  if (local_40 < 8) {
    return;
  }
  operator_delete((void *)CONCAT62(uStack_56,local_58));
  return;
}



// ===== sub_235F0  FUN_1800235f0  size=418 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800235f0(longlong *param_1)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  longlong *plVar5;
  ulonglong uVar6;
  short *psVar7;
  longlong *plVar8;
  short *psVar9;
  undefined1 auStack_d8 [32];
  long local_b8 [2];
  longlong local_b0 [3];
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined2 local_88;
  undefined6 uStack_86;
  undefined8 local_78;
  ulonglong local_70;
  undefined2 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  longlong local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_b0[1] = 0xfffffffffffffffe;
  local_38 = DAT_1800b4020 ^ (ulonglong)auStack_d8;
  cVar4 = (**(code **)(*param_1 + 0x18))();
  if (cVar4 != '\0') {
    FUN_180075ea0(param_1[0xc]);
    plVar8 = (longlong *)**(longlong **)(param_1[7] + 0x10);
    if (plVar8 != *(longlong **)(param_1[7] + 0x10)) {
      do {
        lVar2 = plVar8[3];
        local_b8[0] = *(long *)(lVar2 + 8);
        lVar3 = param_1[5];
        FUN_180074d50(lVar3 + 8,local_b0,local_b8);
        if ((local_b0[0] == *(longlong *)(lVar3 + 0x10)) || (local_b0[0] == -0x18)) {
          plVar5 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
          (**(code **)(*plVar5 + 0x40))(plVar5,&DAT_180093ea0,*(undefined4 *)(lVar2 + 8));
        }
        else {
          psVar7 = (short *)(local_b0[0] + 0x28);
          if (7 < *(ulonglong *)(local_b0[0] + 0x40)) {
            psVar7 = *(short **)psVar7;
          }
          local_98 = CSkillSet::vftable;
          local_90 = *(undefined4 *)(lVar2 + 8);
          local_8c = 0xffffffff;
          local_70 = 7;
          local_78 = 0;
          local_88 = 0;
          uVar6 = 0xffffffffffffffff;
          psVar9 = psVar7;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            sVar1 = *psVar9;
            psVar9 = psVar9 + 1;
          } while (sVar1 != 0);
          FUN_1800299f0((ulonglong *)&local_88,psVar7,~uVar6 - 1);
          local_5c = 0;
          local_58 = 0;
          local_48 = 0;
          local_60 = 0;
          local_50 = lVar2;
          FUN_1800760a0(param_1[0xc],(longlong)&local_98);
          local_98 = CSkillSet::vftable;
          if (7 < local_70) {
            operator_delete((void *)CONCAT62(uStack_86,local_88));
          }
        }
        plVar8 = (longlong *)*plVar8;
      } while (plVar8 != (longlong *)*(longlong *)(param_1[7] + 0x10));
    }
  }
  return;
}



// ===== sub_237A0  FUN_1800237a0  size=62 =====

longlong FUN_1800237a0(longlong param_1,long param_2)

{
  longlong lVar1;
  longlong local_res8;
  long local_res10 [6];
  
  lVar1 = *(longlong *)(param_1 + 0x60);
  local_res10[0] = param_2;
  FUN_180074d50(lVar1 + 8,&local_res8,local_res10);
  if (local_res8 == *(longlong *)(lVar1 + 0x10)) {
    return 0;
  }
  return local_res8 + 0x18;
}



// ===== sub_237E0  FUN_1800237e0  size=202 =====

void FUN_1800237e0(longlong *param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x18))();
  if (cVar1 != '\0') {
    switch(*param_3) {
    case 1:
      FUN_18002deb0(param_1[9],param_2,*(undefined1 *)(param_3 + 2));
      return;
    case 2:
      FUN_18002df40(param_1[9],param_2,param_3[2]);
      return;
    case 3:
      FUN_18002dfd0(param_1[9],param_2,*(undefined8 *)(param_3 + 2));
      return;
    case 4:
      FUN_18002e060(param_1[9],param_2,param_3[2]);
      return;
    case 5:
      FUN_18002e0f0(param_1[9],param_2,*(undefined8 *)(param_3 + 2));
      return;
    case 6:
      FUN_18002e180(param_1[9],param_2,(short *)(param_3 + 2));
    }
  }
  return;
}



// ===== sub_238E0  FUN_1800238e0  size=90 =====

ulonglong FUN_1800238e0(longlong *param_1)

{
  ulonglong uVar1;
  longlong *plVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x18))();
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  uVar1 = FUN_180076fe0(param_1[0xc]);
  if ((char)uVar1 == '\0') {
    plVar2 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
    (**(code **)(*plVar2 + 0x40))(plVar2,&DAT_180093ef0);
  }
  return uVar1 & 0xff;
}



// ===== sub_23940  FUN_180023940  size=132 =====

void FUN_180023940(longlong *param_1,undefined4 param_2,long param_3,undefined1 param_4,
                  undefined1 param_5,undefined4 param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_res8;
  long local_res18 [2];
  
  lVar1 = param_1[0xc];
  lVar2 = 0;
  local_res18[0] = param_3;
  FUN_180074d50(lVar1 + 8,&local_res8,local_res18);
  if (local_res8 != *(longlong *)(lVar1 + 0x10)) {
    lVar2 = local_res8 + 0x18;
  }
  (**(code **)(*param_1 + 0x130))(param_1,param_2,lVar2,param_4,param_5,param_6);
  return;
}



// ===== sub_239D0  FUN_1800239d0  size=58 =====

undefined8
FUN_1800239d0(undefined8 param_1,undefined8 param_2,longlong param_3,char param_4,undefined1 param_5
             ,undefined4 param_6)

{
  undefined7 extraout_var;
  
  if (param_3 == 0) {
    return 0;
  }
  FUN_180075920(param_3,param_4,param_5,param_6,0);
  return CONCAT71(extraout_var,1);
}



// ===== sub_23A10  FUN_180023a10  size=513 =====

bool FUN_180023a10(longlong *param_1,int *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong local_40;
  undefined8 local_38;
  
  *(int *)((longlong)param_1 + 0x15c) = *(int *)((longlong)param_1 + 0x15c) + 1;
  cVar4 = (**(code **)(*param_1 + 0x18))();
  bVar3 = true;
  if (cVar4 != '\0') {
    if ((int)param_1[0x2b] == 0) {
      lVar1 = param_1[0xc];
      if (*(char *)(lVar1 + 0x100) == '\0') {
        *(undefined4 *)(lVar1 + 0xf8) = 0xffffffff;
      }
      else {
        *(undefined8 *)(lVar1 + 0xf8) = 0xffffffffffffffff;
        *(undefined1 *)(lVar1 + 0x100) = 0;
      }
      if (*(char *)(lVar1 + 0x100) == '\0') {
        *(undefined4 *)(lVar1 + 0xfc) = 0xffffffff;
      }
      else {
        *(undefined8 *)(lVar1 + 0xf8) = 0xffffffffffffffff;
        *(undefined1 *)(lVar1 + 0x100) = 0;
      }
      bVar3 = false;
      if (param_2 != (int *)0x0) {
        local_40 = param_1[9];
        lVar1 = param_1[4];
        local_38 = *(undefined8 *)(lVar1 + 0x48);
        uVar2 = *(undefined8 *)(lVar1 + 0x60);
        uVar5 = (**(code **)(**(longlong **)(lVar1 + 0x48) + 0x38))
                          (*(longlong **)(lVar1 + 0x48),0x1d);
        lVar1 = param_1[0xb];
        if ((ulonglong)(*(longlong *)(lVar1 + 0x10) - *(longlong *)(lVar1 + 8) >> 3) < 0x10) {
          FUN_18002e520((longlong *)(lVar1 + 8),0x41);
          puVar8 = operator_new(0x18);
          if (puVar8 == (undefined8 *)0x0) {
            lVar7 = 0;
          }
          else {
            *puVar8 = CFeatureObject::vftable;
            *(undefined4 *)(puVar8 + 1) = 2;
            puVar8[2] = 0;
            lVar7 = FUN_18002da30(puVar8,1);
          }
          if (*(int *)(lVar7 + 8) == 2) {
            **(undefined4 **)(lVar7 + 0x10) = 0;
          }
          else {
            lVar7 = 0;
          }
          *(longlong *)(*(longlong *)(lVar1 + 8) + 0x78) = lVar7;
        }
        else {
          lVar1 = *(longlong *)(lVar1 + 8);
          lVar7 = *(longlong *)(lVar1 + 0x78);
          if (lVar7 == 0) {
            lVar7 = FUN_18002d7d0(0);
            *(longlong *)(lVar1 + 0x78) = lVar7;
          }
          else if (*(int *)(lVar7 + 8) == 2) {
            **(undefined4 **)(lVar7 + 0x10) = 0;
          }
        }
        (**(code **)(*(longlong *)param_1[0x12] + 8))
                  ((longlong *)param_1[0x12],uVar5,&local_40,uVar2,param_1[0xc]);
        iVar6 = (**(code **)(*(longlong *)param_1[0xb] + 0x38))((longlong *)param_1[0xb],0xf);
        *param_2 = iVar6;
        bVar3 = false;
        if (iVar6 == 5) {
          bVar3 = true;
        }
      }
    }
    else {
      *(int *)(param_1 + 0x2b) = (int)param_1[0x2b] + -1;
    }
  }
  *(int *)((longlong)param_1 + 0x15c) = *(int *)((longlong)param_1 + 0x15c) + -1;
  return !bVar3;
}



// ===== sub_23C20  FUN_180023c20  size=12619 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180023c20(longlong *param_1,longlong *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  longlong lVar3;
  short *psVar4;
  code *pcVar5;
  undefined6 uVar6;
  ulonglong uVar7;
  long lVar8;
  char cVar9;
  byte bVar10;
  bool bVar11;
  undefined1 uVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  uint uVar25;
  DWORD DVar26;
  ldiv_t lVar27;
  longlong *plVar28;
  longlong *plVar29;
  undefined8 *puVar30;
  longlong *plVar31;
  longlong lVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  undefined8 uVar36;
  longlong *plVar37;
  wchar_t *pwVar38;
  byte bVar39;
  longlong lVar40;
  short *psVar41;
  byte bVar42;
  uint uVar43;
  short *psVar44;
  ulonglong uVar45;
  uint *puVar46;
  longlong lVar47;
  byte bVar48;
  longlong lVar49;
  bool bVar50;
  float fVar51;
  float fVar52;
  double dVar53;
  undefined1 auStackY_198 [32];
  char local_148 [4];
  uint local_144;
  undefined8 local_140;
  ulonglong local_138;
  longlong *local_130;
  undefined1 local_128;
  int local_124;
  int local_120;
  undefined4 uStack_11c;
  long local_118;
  undefined4 uStack_114;
  int local_110;
  longlong *local_108;
  int local_100;
  undefined4 uStack_fc;
  undefined8 *local_f8;
  longlong local_f0;
  longlong *local_e0;
  undefined8 local_d8;
  longlong local_c8;
  longlong *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  int local_a8 [4];
  longlong *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_84;
  ulonglong local_80;
  
  local_b0 = 0xfffffffffffffffe;
  local_80 = DAT_1800b4020 ^ (ulonglong)auStackY_198;
  local_144 = 0;
  local_124 = param_4;
  local_110 = param_3;
  local_108 = param_2;
  cVar9 = (**(code **)(*param_1 + 0x18))();
  if ((cVar9 == '\0') || (param_1[4] == 0)) {
    return 0;
  }
  *(int *)((longlong)param_1 + 0x15c) = *(int *)((longlong)param_1 + 0x15c) + 1;
  (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],0x1d);
  FUN_18003dbc0(param_1[0x14],(int)param_1[0x15]);
  local_120 = *(int *)((longlong)param_1 + 0xac);
  local_118 = -1;
  if (*(longlong *)(param_1[0x14] + 8) != 0) {
    local_118 = (**(code **)(**(longlong **)(param_1[0x14] + 8) + 0x18))();
  }
  lVar8 = local_118;
  lVar49 = param_1[9];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0xeb) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x11c);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180023d38:
    lVar40 = FUN_18002d7d0(lVar8);
    *(longlong *)(lVar49 + 0x750) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x750);
    if (lVar40 == 0) goto LAB_180023d38;
    if (*(int *)(lVar40 + 8) == 2) {
      **(long **)(lVar40 + 0x10) = local_118;
    }
  }
  if (param_1[0x17] == 0) {
    local_120 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],0x53);
    *(undefined4 *)((longlong)param_1 + 0xac) = 0xffffffff;
  }
  uVar21 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],4);
  local_138 = CONCAT44(local_138._4_4_,uVar21);
  local_140 = (undefined8 *)(longlong)(int)((param_1[0x2d] - param_1[0x2c]) / 0x30);
  if (0 < (longlong)local_140) {
    lVar49 = 0;
    do {
      lVar40 = param_1[0x2c];
      lVar32 = *(longlong *)(lVar49 + lVar40);
      lVar3 = *(longlong *)(lVar49 + 8 + lVar40);
      if ((0 < (int)((*(longlong *)(lVar32 + 0x40) - *(longlong *)(lVar32 + 0x38)) / 0x404)) &&
         (*(int *)((longlong)param_1 + 0xac) != *(int *)(lVar32 + 8))) {
        uVar25 = **(uint **)(lVar49 + 0x10 + lVar40);
        lVar47 = param_1[0xc];
        bVar48 = 0;
        if (((ulonglong)(uVar25 & 0xffffff) <
             (ulonglong)(*(longlong *)(lVar47 + 0x68) - *(longlong *)(lVar47 + 0x60) >> 5)) &&
           (uVar25 != 0xffffffff)) {
          puVar33 = (undefined8 *)
                    ((ulonglong)(uVar25 & 0xffffff) * 0x20 + *(longlong *)(lVar47 + 0x60));
          for (plVar28 = (longlong *)*puVar33; plVar28 != (longlong *)puVar33[1];
              plVar28 = plVar28 + 1) {
            bVar48 = bVar48 | *(byte *)(*plVar28 + 0x38);
          }
        }
        bVar10 = FUN_1800765c0(lVar47,uVar25);
        bVar39 = 1;
        iVar22 = (int)((*(longlong *)(lVar32 + 0x40) - *(longlong *)(lVar32 + 0x38)) / 0x404);
        lVar47 = (longlong)iVar22;
        if (0 < iVar22) {
          puVar46 = *(uint **)(lVar49 + 0x10 + lVar40);
          do {
            uVar25 = *puVar46;
            if ((uVar25 & 0xffffff) != 0xb) {
              lVar40 = param_1[0xc];
              bVar42 = 0;
              if (((ulonglong)(uVar25 & 0xffffff) <
                   (ulonglong)(*(longlong *)(lVar40 + 0x68) - *(longlong *)(lVar40 + 0x60) >> 5)) &&
                 (uVar25 != 0xffffffff)) {
                puVar33 = (undefined8 *)
                          ((ulonglong)(uVar25 & 0xffffff) * 0x20 + *(longlong *)(lVar40 + 0x60));
                for (plVar28 = (longlong *)*puVar33; plVar28 != (longlong *)puVar33[1];
                    plVar28 = plVar28 + 1) {
                  bVar42 = bVar42 | *(byte *)(*plVar28 + 0x39);
                }
              }
              bVar39 = bVar39 & bVar42;
            }
            puVar46 = puVar46 + 1;
            lVar47 = lVar47 + -1;
          } while (lVar47 != 0);
        }
        if ((((bVar48 != 0) && (bVar39 != 0)) && (*(int *)(lVar32 + 0x60) <= (int)(uint)local_138))
           && (lVar3 != 0)) {
          *(undefined2 *)(lVar3 + 0x38) = 0x101;
          if (*(char *)(*(longlong *)(lVar3 + 0x48) + 0xd) == '\0') {
            uVar25 = (uint)(bVar10 != 0);
          }
          else {
            uVar25 = 3;
          }
          *(uint *)(lVar3 + 0x3c) = uVar25;
          *(undefined1 *)(lVar3 + 0x40) = 0;
          if (((*(char *)(*(longlong *)(lVar3 + 0x48) + 0xc) != '\0') &&
              (bVar11 = FUN_1800758c0(lVar3), bVar11)) || (*(char *)(lVar3 + 0x40) != '\0')) {
            uVar12 = 1;
          }
          else {
            uVar12 = 0;
          }
          *(undefined1 *)(lVar3 + 0x41) = uVar12;
          if ((*(char *)(lVar3 + 0x38) == '\0') && (*(char *)(lVar3 + 0x39) == '\0')) {
            FUN_1800758c0(lVar3);
          }
        }
      }
      lVar49 = lVar49 + 0x30;
      local_140 = (undefined8 *)((longlong)local_140 + -1);
    } while (local_140 != (undefined8 *)0x0);
    local_140 = (undefined8 *)0x0;
    param_4 = local_124;
  }
  plVar28 = (longlong *)param_1[0x31];
  for (plVar29 = (longlong *)param_1[0x30]; plVar29 != plVar28; plVar29 = plVar29 + 1) {
    lVar49 = *plVar29;
    if ((((*(uint *)(lVar49 + 0xc) & 0xffffff) == 1) &&
        (iVar22 = (**(code **)(*(longlong *)param_1[0xb] + 0x38))((longlong *)param_1[0xb],0xb),
        0 < iVar22)) && (iVar22 < *(int *)((longlong)param_1 + 0x144))) {
      *(undefined2 *)(lVar49 + 0x38) = 0;
      uVar21 = 3;
      if (*(char *)(*(longlong *)(lVar49 + 0x48) + 0xd) == '\0') {
        uVar21 = *(undefined4 *)(lVar49 + 0x44);
      }
      *(undefined4 *)(lVar49 + 0x3c) = uVar21;
      *(undefined2 *)(lVar49 + 0x40) = 0;
      FUN_1800758c0(lVar49);
    }
    else {
      cVar9 = (**(code **)(*(longlong *)param_1[9] + 0x30))((longlong *)param_1[9],0xe);
      bVar11 = cVar9 == '\0';
      *(bool *)(lVar49 + 0x38) = bVar11;
      *(undefined1 *)(lVar49 + 0x39) = 1;
      if (*(char *)(*(longlong *)(lVar49 + 0x48) + 0xd) == '\0') {
        uVar21 = 1;
        if (!bVar11) {
          uVar21 = *(undefined4 *)(lVar49 + 0x44);
        }
      }
      else {
        uVar21 = 3;
      }
      *(undefined4 *)(lVar49 + 0x3c) = uVar21;
      *(undefined1 *)(lVar49 + 0x40) = 0;
      if ((*(char *)(*(longlong *)(lVar49 + 0x48) + 0xc) == '\0') || (!bVar11)) {
LAB_1800240dc:
        uVar12 = 0;
        if (*(char *)(lVar49 + 0x40) != '\0') goto LAB_1800240e5;
      }
      else {
        local_138 = CONCAT44(local_138._4_4_,1);
        local_148[0] = '\0';
        plVar31 = *(longlong **)(lVar49 + 0x50);
        uVar25 = 1;
        if (plVar31 == (longlong *)0x0) {
LAB_1800240ce:
          bVar11 = (uVar25 & *(uint *)(lVar49 + 0x3c)) == uVar25;
        }
        else {
          (**(code **)(*plVar31 + 8))(plVar31,&local_138);
          if (local_148[0] == '\0') {
            uVar25 = (uint)local_138;
            goto LAB_1800240ce;
          }
          bVar11 = *(uint *)(lVar49 + 0x3c) == (uint)local_138;
        }
        if (!bVar11) goto LAB_1800240dc;
LAB_1800240e5:
        uVar12 = 1;
      }
      *(undefined1 *)(lVar49 + 0x41) = uVar12;
      if ((*(char *)(lVar49 + 0x38) == '\0') && (*(char *)(lVar49 + 0x39) == '\0')) {
        local_138 = CONCAT44(local_138._4_4_,1);
        local_148[0] = '\0';
        plVar31 = *(longlong **)(lVar49 + 0x50);
        if (plVar31 != (longlong *)0x0) {
          (**(code **)(*plVar31 + 8))(plVar31,&local_138);
        }
      }
    }
  }
  plVar28 = (longlong *)**(longlong **)(param_1[0xc] + 0x10);
  if (plVar28 != *(longlong **)(param_1[0xc] + 0x10)) {
    do {
      lVar49 = plVar28[4];
      puVar33 = (undefined8 *)param_1[0x35];
      lVar27 = ldiv((int)lVar49,0x1f31d);
      local_140._0_4_ = lVar27.quot;
      iVar22 = lVar27.rem * 0x41a7 + (int)local_140 * -0xb14;
      if (iVar22 < 0) {
        iVar22 = iVar22 + 0x7fffffff;
      }
      uVar45 = (longlong)iVar22 & param_1[0x3c];
      if ((ulonglong)param_1[0x3d] <= uVar45) {
        uVar45 = uVar45 + (-1 - ((ulonglong)param_1[0x3c] >> 1));
      }
      puVar30 = *(undefined8 **)(param_1[0x38] + uVar45 * 0x10);
      puVar35 = (undefined8 *)param_1[0x35];
      local_140 = puVar30;
      while( true ) {
        if (puVar30 == puVar35) {
          puVar34 = puVar35;
        }
        else {
          puVar34 = (undefined8 *)**(undefined8 **)(param_1[0x38] + 8 + uVar45 * 0x10);
        }
        if (local_140 == puVar34) goto LAB_1800241f2;
        if ((int)lVar49 == *(int *)(local_140 + 2)) break;
        local_140 = (undefined8 *)*local_140;
      }
      puVar35 = local_140;
LAB_1800241f2:
      if (puVar35 != puVar33) {
        *(undefined2 *)(plVar28 + 10) = 0;
        uVar21 = 3;
        if (*(char *)(plVar28[0xc] + 0xd) == '\0') {
          uVar21 = *(undefined4 *)((longlong)plVar28 + 0x5c);
        }
        *(undefined4 *)((longlong)plVar28 + 0x54) = uVar21;
        *(undefined2 *)(plVar28 + 0xb) = 0;
        local_138 = CONCAT44(local_138._4_4_,1);
        local_148[0] = '\0';
        plVar29 = (longlong *)plVar28[0xd];
        if (plVar29 != (longlong *)0x0) {
          (**(code **)(*plVar29 + 8))(plVar29,&local_138,local_148);
        }
      }
      plVar28 = (longlong *)*plVar28;
    } while (plVar28 != (longlong *)*(longlong *)(param_1[0xc] + 0x10));
  }
  if (((char)param_1[0x3f] != '\0') &&
     (plVar28 = (longlong *)**(longlong **)(param_1[0xc] + 0x10),
     plVar28 != *(longlong **)(param_1[0xc] + 0x10))) {
    do {
      local_138 = CONCAT44(local_138._4_4_,(int)plVar28[4]);
      puVar33 = (undefined8 *)param_1[0x41];
      FUN_180074d50((longlong)(param_1 + 0x40),&local_140,(long *)&local_138);
      if (local_140 == puVar33) {
        FUN_180076360(param_1[0xc],(longlong)(plVar28 + 3),'\0',0,0,'\0');
      }
      plVar28 = (longlong *)*plVar28;
    } while (plVar28 != (longlong *)*(longlong *)(param_1[0xc] + 0x10));
  }
  if ((param_4 == 2) || (param_4 == 3)) {
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),0x100,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 9) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x3a);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024851:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x40) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x40);
      if (lVar40 == 0) goto LAB_180024851;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),0x101,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 10) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x3b);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800248b7:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x48) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x48);
      if (lVar40 == 0) goto LAB_1800248b7;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),0x102,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0xb) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x3c);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_18002491d:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x50) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x50);
      if (lVar40 == 0) goto LAB_18002491d;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),0xff,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 8) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x39);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024983:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x38) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x38);
      if (lVar40 == 0) goto LAB_180024983;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),0x105,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x27) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x58);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800249ec:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x130) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x130);
      if (lVar40 == 0) goto LAB_1800249ec;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x28) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x59);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024a44:
      lVar40 = FUN_18002d7d0(4);
      *(longlong *)(lVar49 + 0x138) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x138);
      if (lVar40 == 0) goto LAB_180024a44;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = 4;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x103,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x2e) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x5f);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024ab5:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x168) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x168);
      if (lVar40 == 0) goto LAB_180024ab5;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x106,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x2c) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x5d);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024b25:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x158) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x158);
      if (lVar40 == 0) goto LAB_180024b25;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x107,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x2d) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x5e);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024b95:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x160) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x160);
      if (lVar40 == 0) goto LAB_180024b95;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x108,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x30) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x61);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024c05:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x178) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x178);
      if (lVar40 == 0) goto LAB_180024c05;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x109,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x31) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x62);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024c75:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x180) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x180);
      if (lVar40 == 0) goto LAB_180024c75;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x10a,0);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x32) {
      FUN_18002e520((longlong *)(lVar49 + 8),99);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024ce5:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x188) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x188);
      if (lVar40 == 0) goto LAB_180024ce5;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar36 = 0x46;
  }
  else {
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),8);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 9) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x3a);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024342:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x40) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x40);
      if (lVar40 == 0) goto LAB_180024342;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),9);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 10) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x3b);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800243a7:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x48) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x48);
      if (lVar40 == 0) goto LAB_1800243a7;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),10);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0xb) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x3c);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_18002440c:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x50) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x50);
      if (lVar40 == 0) goto LAB_18002440c;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),7);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 8) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x39);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024471:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x38) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x38);
      if (lVar40 == 0) goto LAB_180024471;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),0x26);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x27) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x58);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800244d9:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x130) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x130);
      if (lVar40 == 0) goto LAB_1800244d9;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                       (*(longlong **)(param_1[4] + 0x48),0x27);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x28) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x59);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024544:
      lVar40 = FUN_18002d7d0(uVar21);
      *(longlong *)(lVar49 + 0x138) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x138);
      if (lVar40 == 0) goto LAB_180024544;
      if (*(int *)(lVar40 + 8) == 2) {
        **(undefined4 **)(lVar40 + 0x10) = uVar21;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x2d);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x2e) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x5f);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800245b1:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x168) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x168);
      if (lVar40 == 0) goto LAB_1800245b1;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x2b);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x2c) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x5d);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024620:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x158) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x158);
      if (lVar40 == 0) goto LAB_180024620;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x2c);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x2d) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x5e);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_18002468f:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x160) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x160);
      if (lVar40 == 0) goto LAB_18002468f;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x2f);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x30) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x61);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800246fe:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x178) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x178);
      if (lVar40 == 0) goto LAB_1800246fe;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x30);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x31) {
      FUN_18002e520((longlong *)(lVar49 + 8),0x62);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_18002476d:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x180) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x180);
      if (lVar40 == 0) goto LAB_18002476d;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar12 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x30))
                       (*(longlong **)(param_1[4] + 0x48),0x31);
    lVar49 = param_1[10];
    if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x32) {
      FUN_18002e520((longlong *)(lVar49 + 8),99);
      lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800247dc:
      lVar40 = FUN_18002d760(uVar12);
      *(longlong *)(lVar49 + 0x188) = lVar40;
    }
    else {
      lVar49 = *(longlong *)(lVar49 + 8);
      lVar40 = *(longlong *)(lVar49 + 0x188);
      if (lVar40 == 0) goto LAB_1800247dc;
      if (*(int *)(lVar40 + 8) == 1) {
        **(undefined1 **)(lVar40 + 0x10) = uVar12;
      }
    }
    uVar36 = 0x44;
  }
  uVar21 = (**(code **)(**(longlong **)(param_1[4] + 0x48) + 0x38))
                     (*(longlong **)(param_1[4] + 0x48),uVar36,0);
  lVar49 = param_1[10];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x45) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x76);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024d53:
    lVar40 = FUN_18002d7d0(uVar21);
    *(longlong *)(lVar49 + 0x220) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x220);
    if (lVar40 == 0) goto LAB_180024d53;
    if (*(int *)(lVar40 + 8) == 2) {
      **(undefined4 **)(lVar40 + 0x10) = uVar21;
    }
  }
  cVar9 = (**(code **)(*(longlong *)param_1[10] + 0x30))((longlong *)param_1[10],0x2d);
  cVar13 = (**(code **)(*(longlong *)param_1[10] + 0x30))((longlong *)param_1[10],0x2b);
  cVar14 = (**(code **)(*(longlong *)param_1[10] + 0x30))((longlong *)param_1[10],0x2c);
  cVar15 = (**(code **)(*(longlong *)param_1[10] + 0x30))((longlong *)param_1[10],0x2f);
  cVar16 = (**(code **)(*(longlong *)param_1[10] + 0x30))((longlong *)param_1[10],0x30);
  local_148[0] = (**(code **)(*(longlong *)param_1[10] + 0x30))((longlong *)param_1[10],0x31);
  local_100 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],0x38);
  uVar21 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],0x39);
  local_130 = (longlong *)CONCAT44(local_130._4_4_,uVar21);
  uVar21 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],0x3a);
  local_140 = (undefined8 *)CONCAT44(local_140._4_4_,uVar21);
  uVar21 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],0x3d);
  local_138 = CONCAT44(local_138._4_4_,uVar21);
  iVar22 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],0x3e);
  iVar23 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],0x3f);
  if ((local_148[0] == '\0') || (iVar23 < 0)) {
    if ((cVar16 == '\0') || (iVar22 < 0)) {
      if ((cVar15 == '\0') || ((int)(uint)local_138 < 0)) {
        if ((cVar13 == '\0') || (local_100 < 0)) {
          if ((cVar14 == '\0') || ((int)local_130 < 0)) {
            if ((cVar9 == '\0') || ((int)local_140 < 0)) goto LAB_180024eed;
            cVar16 = '\0';
            cVar15 = '\0';
            cVar13 = '\0';
            cVar14 = '\0';
          }
          else {
            cVar16 = '\0';
            cVar15 = '\0';
            cVar13 = '\0';
            cVar9 = '\0';
          }
        }
        else {
          cVar16 = '\0';
          cVar15 = '\0';
          cVar14 = '\0';
          cVar9 = '\0';
        }
      }
      else {
        cVar16 = '\0';
        cVar14 = '\0';
        cVar13 = '\0';
        cVar9 = '\0';
      }
    }
    else {
      cVar15 = '\0';
      cVar14 = '\0';
      cVar13 = '\0';
      cVar9 = '\0';
    }
    local_148[0] = '\0';
  }
  else {
    cVar16 = '\0';
    cVar15 = '\0';
    cVar14 = '\0';
    cVar13 = '\0';
    cVar9 = '\0';
  }
LAB_180024eed:
  lVar49 = param_1[10];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x2e) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x5f);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024f34:
    lVar40 = FUN_18002d760(cVar9);
    *(longlong *)(lVar49 + 0x168) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x168);
    if (lVar40 == 0) goto LAB_180024f34;
    if (*(int *)(lVar40 + 8) == 1) {
      **(char **)(lVar40 + 0x10) = cVar9;
    }
  }
  lVar49 = param_1[10];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x2c) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x5d);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024f8a:
    lVar40 = FUN_18002d760(cVar13);
    *(longlong *)(lVar49 + 0x158) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x158);
    if (lVar40 == 0) goto LAB_180024f8a;
    if (*(int *)(lVar40 + 8) == 1) {
      **(char **)(lVar40 + 0x10) = cVar13;
    }
  }
  lVar49 = param_1[10];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x2d) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x5e);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180024fe0:
    lVar40 = FUN_18002d760(cVar14);
    *(longlong *)(lVar49 + 0x160) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x160);
    if (lVar40 == 0) goto LAB_180024fe0;
    if (*(int *)(lVar40 + 8) == 1) {
      **(char **)(lVar40 + 0x10) = cVar14;
    }
  }
  lVar49 = param_1[10];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x30) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x61);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180025037:
    lVar40 = FUN_18002d760(cVar15);
    *(longlong *)(lVar49 + 0x178) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x178);
    if (lVar40 == 0) goto LAB_180025037;
    if (*(int *)(lVar40 + 8) == 1) {
      **(char **)(lVar40 + 0x10) = cVar15;
    }
  }
  lVar49 = param_1[10];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x31) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x62);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_18002508e:
    lVar40 = FUN_18002d760(cVar16);
    *(longlong *)(lVar49 + 0x180) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x180);
    if (lVar40 == 0) goto LAB_18002508e;
    if (*(int *)(lVar40 + 8) == 1) {
      **(char **)(lVar40 + 0x10) = cVar16;
    }
  }
  lVar49 = param_1[10];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x32) {
    FUN_18002e520((longlong *)(lVar49 + 8),99);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800250e9:
    lVar40 = FUN_18002d760(local_148[0]);
    *(longlong *)(lVar49 + 0x188) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x188);
    if (lVar40 == 0) goto LAB_1800250e9;
    if (*(int *)(lVar40 + 8) == 1) {
      **(char **)(lVar40 + 0x10) = local_148[0];
    }
  }
  uVar12 = 0;
  iVar22 = (**(code **)(*(longlong *)param_1[10] + 0x38))((longlong *)param_1[10],0x1d);
  if (iVar22 == 6) {
    iVar22 = (**(code **)(*(longlong *)param_1[10] + 0x38))((longlong *)param_1[10],0xfc,0);
    cVar9 = (**(code **)(*(longlong *)param_1[10] + 0x30))((longlong *)param_1[10],0x10e,0);
    cVar13 = (**(code **)(*(longlong *)param_1[10] + 0x30))((longlong *)param_1[10],0x104,0);
    if ((cVar9 != '\0') && (0 < iVar22)) {
      if (cVar13 != '\0') {
        uVar12 = 1;
      }
    }
  }
  (*(code *)**(undefined8 **)param_1[0xc])((undefined8 *)param_1[0xc],1,uVar12);
  iVar22 = local_120;
  FUN_180076300(param_1[0xc],local_120);
  lVar8 = local_118;
  FUN_180076300(param_1[0xc],local_118);
  lVar49 = param_1[0xb];
  if (*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3 == 0) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x32);
    plVar28 = *(longlong **)(lVar49 + 8);
LAB_1800251df:
    lVar49 = FUN_18002d7d0(local_124);
    *plVar28 = lVar49;
  }
  else {
    plVar28 = *(longlong **)(lVar49 + 8);
    lVar49 = *plVar28;
    if (lVar49 == 0) goto LAB_1800251df;
    if (*(int *)(lVar49 + 8) == 2) {
      **(int **)(lVar49 + 0x10) = local_124;
    }
  }
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 2) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x33);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_18002523a:
    lVar40 = FUN_18002d760(lVar8 == 0x15f9a);
    *(longlong *)(lVar49 + 8) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 8);
    if (lVar40 == 0) goto LAB_18002523a;
    if (*(int *)(lVar40 + 8) == 1) {
      *(bool *)*(undefined8 *)(lVar40 + 0x10) = lVar8 == 0x15f9a;
    }
  }
  uVar21 = *(undefined4 *)((longlong)param_1 + 0x10c);
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 4) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x35);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180025295:
    lVar40 = FUN_18002d8b0(uVar21);
    *(longlong *)(lVar49 + 0x18) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x18);
    if (lVar40 == 0) goto LAB_180025295;
    if (*(int *)(lVar40 + 8) == 4) {
      **(undefined4 **)(lVar40 + 0x10) = uVar21;
    }
  }
  lVar40 = param_1[0x22];
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 6) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x37);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800252ed:
    lVar40 = FUN_18002d760((char)lVar40);
    *(longlong *)(lVar49 + 0x28) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar32 = *(longlong *)(lVar49 + 0x28);
    if (lVar32 == 0) goto LAB_1800252ed;
    if (*(int *)(lVar32 + 8) == 1) {
      **(undefined1 **)(lVar32 + 0x10) = (char)lVar40;
    }
  }
  fVar51 = *(float *)((longlong)param_1 + 0x114);
  iVar23 = rand();
  bVar11 = (float)(iVar23 % 1000) <= fVar51 * 1000.0;
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 7) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x38);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180025388:
    lVar40 = FUN_18002d760(bVar11);
    *(longlong *)(lVar49 + 0x30) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x30);
    if (lVar40 == 0) goto LAB_180025388;
    if (*(int *)(lVar40 + 8) == 1) {
      *(bool *)*(undefined8 *)(lVar40 + 0x10) = bVar11;
    }
  }
  fVar51 = *(float *)(param_1 + 0x23);
  iVar23 = rand();
  bVar11 = (float)(iVar23 % 1000) <= fVar51 * 1000.0;
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 8) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x39);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_18002541b:
    lVar40 = FUN_18002d760(bVar11);
    *(longlong *)(lVar49 + 0x38) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x38);
    if (lVar40 == 0) goto LAB_18002541b;
    if (*(int *)(lVar40 + 8) == 1) {
      *(bool *)*(undefined8 *)(lVar40 + 0x10) = bVar11;
    }
  }
  uVar21 = *(undefined4 *)((longlong)param_1 + 0x11c);
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 9) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x3a);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180025476:
    lVar40 = FUN_18002d8b0(uVar21);
    *(longlong *)(lVar49 + 0x40) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x40);
    if (lVar40 == 0) goto LAB_180025476;
    if (*(int *)(lVar40 + 8) == 4) {
      **(undefined4 **)(lVar40 + 0x10) = uVar21;
    }
  }
  (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],7);
  sVar17 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],8);
  sVar18 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],9);
  (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],10);
  sVar19 = (**(code **)(*(longlong *)param_1[10] + 0x38))((longlong *)param_1[10],8);
  sVar20 = (**(code **)(*(longlong *)param_1[10] + 0x38))((longlong *)param_1[10],9);
  (**(code **)(*(longlong *)param_1[10] + 0x38))((longlong *)param_1[10],10);
  dVar53 = atan2((double)(int)(short)(sVar20 - sVar18),(double)(int)(short)(sVar19 - sVar17));
  sVar17 = (short)(int)((dVar53 * 180.0) / 3.14);
  if (sVar17 < 0) {
    sVar17 = sVar17 + 0x168;
  }
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 10) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x3b);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180025597:
    lVar40 = FUN_18002d7d0((int)sVar17);
    *(longlong *)(lVar49 + 0x48) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x48);
    if (lVar40 == 0) goto LAB_180025597;
    if (*(int *)(lVar40 + 8) == 2) {
      **(int **)(lVar40 + 0x10) = (int)sVar17;
    }
  }
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0xb) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x3c);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_1800255e9:
    lVar40 = FUN_18002d7d0(0xf000);
    *(longlong *)(lVar49 + 0x50) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0x50);
    if (lVar40 == 0) goto LAB_1800255e9;
    if (*(int *)(lVar40 + 8) == 2) {
      **(undefined4 **)(lVar40 + 0x10) = 0xf000;
    }
  }
  lVar40 = param_1[0x21];
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0xe) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x3f);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180025641:
    lVar40 = FUN_18002d7d0((int)lVar40);
    *(longlong *)(lVar49 + 0x68) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar32 = *(longlong *)(lVar49 + 0x68);
    if (lVar32 == 0) goto LAB_180025641;
    if (*(int *)(lVar32 + 8) == 2) {
      **(undefined4 **)(lVar32 + 0x10) = (int)lVar40;
    }
  }
  lVar40 = param_1[0x15];
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0xf) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x40);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180025696:
    lVar40 = FUN_18002d7d0((int)lVar40);
    *(longlong *)(lVar49 + 0x70) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar32 = *(longlong *)(lVar49 + 0x70);
    if (lVar32 == 0) goto LAB_180025696;
    if (*(int *)(lVar32 + 8) == 2) {
      **(undefined4 **)(lVar32 + 0x10) = (int)lVar40;
    }
  }
  iVar23 = (**(code **)(*(longlong *)param_1[0xb] + 0x38))((longlong *)param_1[0xb],0xb);
  if ((iVar23 < 1) || (*(int *)((longlong)param_1 + 0x13c) <= iVar23)) {
    uVar12 = 1;
  }
  else {
    uVar12 = 0;
  }
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x18) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x49);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_180025710:
    lVar40 = FUN_18002d760(uVar12);
    *(longlong *)(lVar49 + 0xb8) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0xb8);
    if (lVar40 == 0) goto LAB_180025710;
    if (*(int *)(lVar40 + 8) == 1) {
      **(undefined1 **)(lVar40 + 0x10) = uVar12;
    }
  }
  if ((iVar23 < 1) || ((int)param_1[0x28] <= iVar23)) {
    uVar12 = 1;
  }
  else {
    uVar12 = 0;
  }
  lVar49 = param_1[0xb];
  if ((ulonglong)(*(longlong *)(lVar49 + 0x10) - *(longlong *)(lVar49 + 8) >> 3) < 0x19) {
    FUN_18002e520((longlong *)(lVar49 + 8),0x4a);
    lVar49 = *(longlong *)(lVar49 + 8);
LAB_18002577c:
    lVar40 = FUN_18002d760(uVar12);
    *(longlong *)(lVar49 + 0xc0) = lVar40;
  }
  else {
    lVar49 = *(longlong *)(lVar49 + 8);
    lVar40 = *(longlong *)(lVar49 + 0xc0);
    if (lVar40 == 0) goto LAB_18002577c;
    if (*(int *)(lVar40 + 8) == 1) {
      **(undefined1 **)(lVar40 + 0x10) = uVar12;
    }
  }
  if ((char)param_1[0x29] != '\0') {
    plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
    (**(code **)(*plVar28 + 0x28))(plVar28,L"===================================================");
    if (iVar22 - 20000U < 50000) {
      plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      lVar49 = *plVar28;
      (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],0x56);
      puVar33 = FUN_1800745d0(param_1[5],iVar22);
      (**(code **)(lVar49 + 0x28))
                (plVar28,L"CURRENT SKILL [%s\t : %05d], FLOWSTEP = %d",puVar33,iVar22);
    }
    else if (iVar22 - 80000U < 10000) {
      plVar29 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      plVar28 = (longlong *)param_1[9];
      lVar49 = *plVar29;
      (**(code **)(*plVar28 + 0x38))(plVar28,0x56);
      (**(code **)(*plVar28 + 0x38))(plVar28,0x53);
      lVar24 = (**(code **)(*plVar28 + 0x38))(plVar28,0x53);
      puVar33 = FUN_1800745d0(param_1[5],lVar24);
      puVar30 = FUN_1800745d0(param_1[5],local_120);
      (**(code **)(lVar49 + 0x28))
                (plVar29,L"CURRENT SKILL (%s) [%s\t : %05d], FLOWSTEP = %d",puVar30,puVar33);
    }
    plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
    lVar49 = *plVar28;
    puVar33 = FUN_1800745d0(param_1[5],lVar8);
    (**(code **)(lVar49 + 0x28))(plVar28,L"CURRENT MOVE  [%s\t : %05d]",puVar33,lVar8);
    plVar28 = (longlong *)**(longlong **)(param_1[0xc] + 0x10);
    if (plVar28 != *(longlong **)(param_1[0xc] + 0x10)) {
      do {
        if ((((*(char *)(plVar28[0xc] + 0xc) != '\0') && ((char)plVar28[10] != '\0')) ||
            (*(char *)((longlong)plVar28 + 0x51) != '\0')) ||
           ((bVar11 = FUN_1800758c0((longlong)(plVar28 + 3)), bVar11 || ((char)plVar28[0xb] != '\0')
            ))) {
          local_130 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
          local_128 = *(undefined1 *)((longlong)plVar28 + 0x51);
          local_148[0] = '\0';
          if (*(char *)(plVar28[0xc] + 0xc) != '\0') {
            local_148[0] = (char)plVar28[10];
          }
          local_140 = (undefined8 *)CONCAT44(local_140._4_4_,(int)plVar28[4]);
          plVar29 = plVar28 + 5;
          if (7 < (ulonglong)plVar28[8]) {
            plVar29 = (longlong *)*plVar29;
          }
          lVar49 = *local_130;
          FUN_1800758c0((longlong)(plVar28 + 3));
          (**(code **)(lVar49 + 0x28))
                    (local_130,
                     L"UPDATED SKILL [%s\t : %05d]> AVAILABLE(%5s), COOLDOWN(%5s), EFFECTIVE(%5s), IN_USE(%5s), CHOOSABLE(%5s)"
                     ,plVar29,(ulonglong)local_140 & 0xffffffff);
        }
        plVar28 = (longlong *)*plVar28;
      } while (plVar28 != (longlong *)*(longlong *)(param_1[0xc] + 0x10));
    }
  }
  local_c8 = param_1[9];
  local_c0 = (longlong *)param_1[10];
  local_b8 = *(undefined8 *)(param_1[4] + 0x48);
  uVar36 = *(undefined8 *)(param_1[4] + 0x60);
  uVar21 = (**(code **)(*local_c0 + 0x38))(local_c0,0x1d);
  iVar22 = 0;
  plVar28 = param_1 + 0xf;
  do {
    cVar9 = (**(code **)(*(longlong *)*plVar28 + 8))((longlong *)*plVar28,uVar21,&local_c8,uVar36);
    if ((cVar9 != '\0') &&
       ((iVar22 != 1 ||
        (cVar9 = (**(code **)(*(longlong *)param_1[0xb] + 0x30))((longlong *)param_1[0xb],2,0),
        cVar9 == '\0')))) break;
    iVar22 = iVar22 + 1;
    plVar28 = plVar28 + 1;
  } while (iVar22 < 3);
  (**(code **)(*(longlong *)param_1[0x13] + 8))((longlong *)param_1[0x13],uVar21);
  if ((char)param_1[0x29] != '\0') {
    plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
    (**(code **)(*plVar28 + 0x28))(plVar28,L"---------------------------------------------------");
    if (*(int *)(param_1[0xc] + 0xf8) != -1) {
      plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      (**(code **)(*plVar28 + 0x28))(plVar28,L"CHOOSED SKILL ACTION : %s");
    }
    if (*(int *)(param_1[0xc] + 0xfc) != -1) {
      plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      (**(code **)(*plVar28 + 0x28))(plVar28,L"CHOOSED MOVE ACTION  : %s");
    }
  }
  local_d8 = 0;
  local_e0 = (longlong *)FUN_18002b2b0(1);
  *local_e0 = (longlong)local_e0;
  local_e0[1] = (longlong)local_e0;
  FUN_1800777a0(param_1[0xc],(longlong *)&local_e0);
  plVar28 = local_e0;
  if ((char)param_1[0x29] != '\0') {
    for (plVar29 = (longlong *)*local_e0; plVar29 != plVar28; plVar29 = (longlong *)*plVar29) {
      iVar22 = (int)plVar29[2];
      if ((iVar22 != 20000) && (iVar22 != 90000)) {
        local_140._4_4_ = (undefined4)((ulonglong)local_140 >> 0x20);
        local_140 = (undefined8 *)CONCAT44(local_140._4_4_,iVar22);
        FUN_180074d50(param_1[5] + 8,(longlong *)&local_130,(long *)&local_140);
      }
      plVar31 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      (**(code **)(*plVar31 + 0x28))(plVar31,L"EXTRACT RESULT : %s(%d)");
    }
  }
  if (param_1[0x17] != 0) {
    for (plVar29 = (longlong *)*plVar28; plVar29 != plVar28; plVar29 = (longlong *)*plVar29) {
      if (((int)plVar29[2] - 20000U < 50000) || ((int)plVar29[2] - 80000U < 10000)) {
        plVar29 = (longlong *)param_1[0x16];
        plVar31 = (longlong *)*plVar29;
        *plVar29 = (longlong)plVar29;
        *(longlong *)(param_1[0x16] + 8) = param_1[0x16];
        param_1[0x17] = 0;
        if (plVar31 != (longlong *)param_1[0x16]) {
          do {
            plVar29 = (longlong *)*plVar31;
            operator_delete(plVar31);
            plVar31 = plVar29;
          } while (plVar29 != (longlong *)param_1[0x16]);
        }
        break;
      }
    }
  }
  plVar29 = (longlong *)*plVar28;
  if (plVar29 != plVar28) {
    do {
      plVar31 = (longlong *)0x0;
      iVar22 = (int)plVar29[2];
      if (iVar22 == 20000) {
        local_a8[1] = 1;
        local_a8[2] = 0;
        local_a8[3] = 0;
        local_98 = (longlong *)&DAT_1800942c8;
        local_90 = 0;
        local_88 = (int)param_1[0x15];
        lVar49 = param_1[0x16];
        local_a8[0] = iVar22;
        puVar33 = FUN_180029f90(lVar49,*(undefined8 *)(lVar49 + 8),(undefined8 *)local_a8);
        if (param_1[0x17] == 0x666666666666665) {
          std::_Xlength_error("list<T> too long");
          pcVar5 = (code *)swi(3);
          uVar45 = (*pcVar5)();
          return uVar45;
        }
        param_1[0x17] = param_1[0x17] + 1;
        *(undefined8 **)(lVar49 + 8) = puVar33;
        *(undefined8 **)puVar33[1] = puVar33;
        *(undefined4 *)((longlong)param_1 + 0xac) = 0xffffffff;
      }
      else if (iVar22 == 90000) {
        local_a8[1] = 1;
        local_a8[2] = 0;
        local_a8[3] = 0;
        local_98 = (longlong *)&DAT_1800942d8;
        local_90 = 0;
        local_88 = (int)param_1[0x15];
        lVar49 = param_1[0x16];
        local_a8[0] = iVar22;
        puVar33 = FUN_180029f90(lVar49,*(undefined8 *)(lVar49 + 8),(undefined8 *)local_a8);
        lVar40 = param_1[0x17];
        if (lVar40 == 0x666666666666665) {
          std::_Xlength_error("list<T> too long");
          pcVar5 = (code *)swi(3);
          uVar45 = (*pcVar5)();
          return uVar45;
        }
LAB_180025e4a:
        param_1[0x17] = lVar40 + 1;
        *(undefined8 **)(lVar49 + 8) = puVar33;
        *(undefined8 **)puVar33[1] = puVar33;
      }
      else {
        lVar49 = param_1[5];
        local_140 = (undefined8 *)CONCAT44(local_140._4_4_,iVar22);
        FUN_180074d50(lVar49 + 8,(longlong *)&local_100,(long *)&local_140);
        lVar40 = CONCAT44(uStack_fc,local_100);
        plVar37 = plVar31;
        if (((lVar40 != *(longlong *)(lVar49 + 0x10)) && (lVar40 != -0x18)) &&
           (plVar37 = (longlong *)(lVar40 + 0x28), 7 < *(ulonglong *)(lVar40 + 0x40))) {
          plVar37 = (longlong *)*plVar37;
        }
        if (iVar22 - 20000U < 50000) {
          local_140 = (undefined8 *)CONCAT44(local_140._4_4_,iVar22);
          lVar49 = param_1[7];
          FUN_180074d50(lVar49 + 8,(longlong *)&local_118,(long *)&local_140);
          if (CONCAT44(uStack_114,local_118) != *(longlong *)(lVar49 + 0x10)) {
            plVar31 = *(longlong **)(CONCAT44(uStack_114,local_118) + 0x18);
          }
          local_a8[1] = (int)plVar31[7];
          local_a8[2] = 0;
          local_a8[3] = 0;
          local_90 = 0;
          local_88 = (int)param_1[0x15];
          lVar49 = param_1[0x16];
          local_a8[0] = iVar22;
          local_98 = plVar37;
          puVar33 = FUN_180029f90(lVar49,*(undefined8 *)(lVar49 + 8),(undefined8 *)local_a8);
          if (param_1[0x17] == 0x666666666666665) {
            std::_Xlength_error("list<T> too long");
            pcVar5 = (code *)swi(3);
            uVar45 = (*pcVar5)();
            return uVar45;
          }
          param_1[0x17] = param_1[0x17] + 1;
          *(undefined8 **)(lVar49 + 8) = puVar33;
          *(undefined8 **)puVar33[1] = puVar33;
          *(int *)((longlong)param_1 + 0xac) = iVar22;
          plVar28 = local_e0;
        }
        else if (iVar22 - 80000U < 10000) {
          local_140 = (undefined8 *)CONCAT44(local_140._4_4_,iVar22);
          lVar49 = param_1[7];
          local_130 = (longlong *)0x0;
          FUN_180074d50(lVar49 + 8,(longlong *)&local_120,(long *)&local_140);
          if (CONCAT44(uStack_11c,local_120) == *(longlong *)(lVar49 + 0x10)) {
            plVar37 = plVar31;
          }
          else {
            local_130 = *(longlong **)(CONCAT44(uStack_11c,local_120) + 0x18);
            plVar37 = local_130;
          }
          iVar23 = (int)((plVar37[8] - plVar37[7]) / 0x404);
          lVar49 = 0;
          local_138 = (ulonglong)iVar23;
          if (0 < iVar23) {
            lVar40 = 0;
            plVar28 = plVar31;
            do {
              local_98 = (longlong *)((longlong)(int)plVar28 * 0x404 + 4 + plVar37[7]);
              local_88 = (int)plVar31 + *(int *)(lVar40 + plVar37[7]);
              local_140 = (undefined8 *)CONCAT44(local_140._4_4_,local_88);
              local_88 = local_88 + (int)param_1[0x15];
              local_a8[1] = 1;
              local_a8[2] = 0;
              local_a8[3] = 0;
              local_90 = 0;
              lVar32 = param_1[0x16];
              local_a8[0] = iVar22;
              puVar33 = FUN_180029f90(lVar32,*(undefined8 *)(lVar32 + 8),(undefined8 *)local_a8);
              if (param_1[0x17] == 0x666666666666665) {
                std::_Xlength_error("list<T> too long");
                pcVar5 = (code *)swi(3);
                uVar45 = (*pcVar5)();
                return uVar45;
              }
              param_1[0x17] = param_1[0x17] + 1;
              *(undefined8 **)(lVar32 + 8) = puVar33;
              *(undefined8 **)puVar33[1] = puVar33;
              plVar28 = (longlong *)(ulonglong)((int)plVar28 + 1);
              lVar49 = lVar49 + 1;
              lVar40 = lVar40 + 0x404;
              plVar31 = (longlong *)((ulonglong)local_140 & 0xffffffff);
              plVar37 = local_130;
            } while (lVar49 < (longlong)local_138);
            plVar28 = local_e0;
          }
          *(int *)((longlong)param_1 + 0xac) = iVar22;
        }
        else if (iVar22 - 90000U < 10000) {
          local_a8[1] = 1;
          local_a8[2] = 0;
          local_a8[3] = 0;
          local_90 = 0;
          local_88 = (int)param_1[0x15];
          lVar49 = param_1[0x16];
          local_a8[0] = iVar22;
          local_98 = plVar37;
          puVar33 = FUN_180029f90(lVar49,*(undefined8 *)(lVar49 + 8),(undefined8 *)local_a8);
          lVar40 = param_1[0x17];
          if (lVar40 == 0x666666666666665) {
            std::_Xlength_error("list<T> too long");
            pcVar5 = (code *)swi(3);
            uVar45 = (*pcVar5)();
            return uVar45;
          }
          goto LAB_180025e4a;
        }
      }
      plVar29 = (longlong *)*plVar29;
    } while (plVar29 != plVar28);
  }
  iVar22 = local_124;
  lVar49 = 0;
  local_148[0] = '\0';
  if ((local_124 == 2) || (local_124 == 3)) {
    local_118 = 0;
  }
  else {
    local_118 = rand();
    local_118 = local_118 % 1000;
  }
  if ((iVar22 == 2) || (iVar22 == 3)) {
    local_120 = 0;
  }
  else {
    local_120 = rand();
    local_120 = local_120 % 1000;
  }
  if ((iVar22 == 2) || (iVar22 == 3)) {
    local_138 = local_138 & 0xffffffff00000000;
  }
  else {
    iVar22 = rand();
    local_138 = CONCAT44(local_138._4_4_,iVar22 % 1000);
  }
  lVar40 = 0;
  local_f0 = 0;
  puVar33 = (undefined8 *)FUN_18002b2b0(1);
  *puVar33 = puVar33;
  puVar33[1] = puVar33;
  local_130 = *(longlong **)param_1[0x16];
  local_f8 = puVar33;
  if (local_130 != (longlong *)param_1[0x16]) {
    plVar28 = local_108;
    do {
      plVar29 = local_130;
      if ((int)param_1[0x15] < (int)local_130[6]) {
        if ((char)param_1[0x29] != '\0') {
          plVar31 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
          (**(code **)(*plVar31 + 0x28))(plVar31,L"NO SPELT SKILL (DELAYED - %10s(%05d) : LV_%02d)")
          ;
          local_148[0] = '\x01';
        }
      }
      else {
        uVar25 = (int)local_130[2] - 80000;
        bVar11 = uVar25 == 9999;
        if (uVar25 < 10000) {
          psVar4 = (short *)local_130[4];
          lVar40 = 5;
          psVar41 = psVar4;
          psVar44 = &DAT_1800942c8;
          do {
            if (lVar40 == 0) break;
            lVar40 = lVar40 + -1;
            bVar11 = *psVar41 == *psVar44;
            psVar41 = psVar41 + 1;
            psVar44 = psVar44 + 1;
          } while (bVar11);
          lVar40 = 5;
          psVar41 = psVar4;
          psVar44 = &DAT_1800942d8;
          bVar50 = bVar11;
          do {
            if (lVar40 == 0) break;
            lVar40 = lVar40 + -1;
            bVar50 = *psVar41 == *psVar44;
            psVar41 = psVar41 + 1;
            psVar44 = psVar44 + 1;
          } while (bVar50);
          if (bVar11) {
            *(undefined4 *)(local_130 + 2) = 20000;
          }
          else {
            if (!bVar50) {
              uVar25 = FUN_180019b90(*(longlong *)(param_1[0xc] + 0xe8),psVar4);
              lVar40 = param_1[0xc];
              bVar48 = 0;
              if (((ulonglong)(uVar25 & 0xffffff) <
                   (ulonglong)(*(longlong *)(lVar40 + 0x68) - *(longlong *)(lVar40 + 0x60) >> 5)) &&
                 (uVar25 != 0xffffffff)) {
                plVar37 = (longlong *)
                          ((ulonglong)(uVar25 & 0xffffff) * 0x20 + *(longlong *)(lVar40 + 0x60));
                plVar31 = (longlong *)*plVar37;
                plVar37 = (longlong *)plVar37[1];
                if (plVar31 != plVar37) {
                  do {
                    bVar48 = bVar48 | *(byte *)(*plVar31 + 0x38);
                    plVar31 = plVar31 + 1;
                  } while (plVar31 != plVar37);
                  if (bVar48 != 0) {
                    *(int *)((longlong)param_1 + 0xfc) = (int)param_1[0x1f];
                    lVar40 = FUN_1800766a0(lVar40,uVar25);
                    if (lVar40 != 0) {
                      uVar21 = *(undefined4 *)(lVar40 + 8);
                      local_140 = (undefined8 *)CONCAT44(local_140._4_4_,uVar21);
                      lVar40 = param_1[7];
                      FUN_180074d50(lVar40 + 8,(longlong *)&local_100,(long *)&local_140);
                      if ((CONCAT44(uStack_fc,local_100) != *(longlong *)(lVar40 + 0x10)) &&
                         (lVar40 = *(longlong *)(CONCAT44(uStack_fc,local_100) + 0x18), lVar40 != 0)
                         ) {
                        *(undefined4 *)(plVar29 + 2) = uVar21;
                        *(undefined4 *)((longlong)plVar29 + 0x14) = *(undefined4 *)(lVar40 + 0x38);
                      }
                    }
                    goto LAB_1800263b0;
                  }
                }
              }
              piVar1 = (int *)((longlong)param_1 + 0xfc);
              *piVar1 = *piVar1 + -1;
              if (*piVar1 < 0) {
                if ((char)param_1[0x29] != '\0') {
                  plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
                  (**(code **)(*plVar28 + 0x28))
                            (plVar28,L"CANCELED COMBO SKILL %05d(%10s) : LV_%02d");
                }
                (**(code **)(*param_1 + 0x150))(param_1);
                *(int *)((longlong)param_1 + 0xfc) = (int)param_1[0x1f];
              }
              else {
                plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
                (**(code **)(*plVar28 + 0x28))(plVar28,L"%d TRIED COMBO SKILL %05d(%10s) : LV_%02d")
                ;
                local_148[0] = '\x01';
                if (plVar29 != (longlong *)param_1[0x16]) {
                  do {
                    *(int *)(plVar29 + 6) = (int)plVar29[6] + 1;
                    plVar29 = (longlong *)*plVar29;
                  } while (plVar29 != (longlong *)param_1[0x16]);
                }
              }
              break;
            }
            *(undefined4 *)(local_130 + 2) = 90000;
          }
LAB_1800263b0:
          lVar40 = local_f0;
        }
        if (lVar49 < local_110) {
          iVar22 = (int)plVar29[2];
          if (iVar22 - 90000U < 10000) {
            iVar23 = -1;
            if (*(longlong *)(param_1[0x14] + 8) != 0) {
              iVar23 = (**(code **)(**(longlong **)(param_1[0x14] + 8) + 0x18))();
            }
            if (iVar23 != iVar22) {
              iVar23 = *(int *)(param_1[0x14] + 0x40);
              if ((iVar23 == 1) || (iVar23 == 2)) {
                FUN_18003ded0(param_1[0x14]);
              }
              if (iVar22 != 90000) {
                FUN_18003dd50(param_1[0x14],iVar22,(int)param_1[0x15]);
              }
            }
          }
          else if (iVar22 - 20000U < 50000) {
            if (*(int *)((longlong)param_1 + 0xac) - 20000U < 50000) {
              if (*(float *)(param_1 + 0x24) * 1000.0 < (float)local_118) {
                if ((char)param_1[0x29] != '\0') {
                  plVar31 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
                  pwVar38 = L"SKIPPED SKILL BY PROBABILITY %10s(%05d) : LV_%02d";
                  goto LAB_18002658d;
                }
              }
              else {
                *plVar28 = plVar29[2];
                plVar28[1] = plVar29[3];
                plVar28[2] = plVar29[4];
                plVar28[3] = plVar29[5];
                local_144 = local_144 + 1;
                lVar49 = lVar49 + 1;
                plVar28 = plVar28 + 4;
                if ((char)param_1[0x29] != '\0') {
                  plVar31 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
                  pwVar38 = L"SPELT SKILL %10s(%05d) : LV_%02d";
LAB_18002658d:
                  (**(code **)(*plVar31 + 0x28))(plVar31,pwVar38,plVar29[4]);
                  local_148[0] = '\x01';
                }
              }
            }
            else if (*(int *)((longlong)param_1 + 0xac) - 80000U < 10000) {
              if (*(float *)((longlong)param_1 + 0x124) * 1000.0 < (float)local_120) {
                if ((char)param_1[0x29] != '\0') {
                  plVar31 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
                  pwVar38 = L"SKIPPED COMBO BY PROBABILITY %10s(%05d) : LV_%02d";
                  goto LAB_18002658d;
                }
              }
              else {
                *plVar28 = plVar29[2];
                plVar28[1] = plVar29[3];
                plVar28[2] = plVar29[4];
                plVar28[3] = plVar29[5];
                local_144 = local_144 + 1;
                lVar49 = lVar49 + 1;
                plVar28 = plVar28 + 4;
                if ((char)param_1[0x29] != '\0') {
                  plVar31 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
                  pwVar38 = L"SPELT COMBO %10s(%05d) : LV_%02d";
                  goto LAB_18002658d;
                }
              }
            }
          }
        }
        lVar32 = FUN_18002a480(puVar33,puVar33[1],&local_130);
        if (lVar40 == 0x1ffffffffffffffe) {
          std::_Xlength_error("list<T> too long");
          pcVar5 = (code *)swi(3);
          uVar45 = (*pcVar5)();
          return uVar45;
        }
        lVar40 = lVar40 + 1;
        puVar33[1] = lVar32;
        **(longlong **)(lVar32 + 8) = lVar32;
        local_f0 = lVar40;
      }
      local_130 = (longlong *)*plVar29;
    } while (local_130 != (longlong *)param_1[0x16]);
  }
  local_a8[0] = 0x4e89;
  local_a8[1] = 7;
  local_a8[2] = 0x6d74;
  local_a8[3] = 7;
  local_98 = (longlong *)0x300006f54;
  local_90 = 0x6d88;
  local_8c = 3;
  local_88 = 0x65f8;
  local_84 = 3;
  lVar49 = 0;
  uVar45 = (ulonglong)(int)local_144;
  iVar22 = -1;
  if (0 < (int)local_144) {
    plVar28 = local_108;
    do {
      iVar22 = (int)*plVar28;
      if (iVar22 - 20000U < 50000) break;
      lVar49 = lVar49 + 1;
      plVar28 = plVar28 + 4;
      iVar22 = -1;
    } while (lVar49 < (longlong)uVar45);
  }
  lVar49 = 0;
  do {
    iVar23 = local_a8[lVar49];
    if ((iVar22 == iVar23) && (*(uint *)(param_1 + 0x4b) < *(uint *)(param_1 + 0x15))) {
      *(int *)(param_1 + 0x2b) = local_a8[lVar49 + 1];
      plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      (**(code **)(*plVar28 + 0x40))(plVar28,L"Set Hold! [%d] => %d %d",iVar23,(int)param_1[0x15]);
      break;
    }
    lVar49 = lVar49 + 2;
  } while (lVar49 < 10);
  FUN_18003df50(param_1[0x14],(int)param_1[0x15],local_124);
  if (*(float *)(param_1 + 0x25) * 1000.0 < (float)(int)(uint)local_138) {
    if ((char)param_1[0x29] != '\0') {
      plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
      uVar21 = 0xffffffff;
      if (*(longlong *)(param_1[0x14] + 8) != 0) {
        plVar29 = *(longlong **)(param_1[0x14] + 8);
        lVar49 = *plVar29;
        uVar21 = (**(code **)(lVar49 + 0x18))(plVar29,lVar49,0xffffffff);
      }
      (**(code **)(*plVar28 + 0x28))(plVar28,L"SKIPPED MOVE BY PROBABILITY (%05d)",uVar21);
      cVar9 = '\x01';
      goto LAB_180026c36;
    }
  }
  else {
    local_118 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],8);
    sVar18 = (short)local_118;
    local_120 = (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],9);
    sVar17 = (short)local_120;
    (**(code **)(*(longlong *)param_1[9] + 0x38))((longlong *)param_1[9],10);
    uVar21 = (**(code **)(*(longlong *)param_1[0xb] + 0x38))((longlong *)param_1[0xb],9);
    local_138 = CONCAT44(local_138._4_4_,uVar21);
    iVar22 = 0;
    if ((*(longlong *)(param_1[0x14] + 8) != 0) &&
       (cVar9 = (**(code **)(**(longlong **)(param_1[0x14] + 8) + 0x10))(), cVar9 == '\0')) {
      uVar6 = *(undefined6 *)(param_1[0x14] + 0x44);
      local_140 = (undefined8 *)CONCAT26(local_140._6_2_,uVar6);
      uVar7 = (ulonglong)local_140;
      local_140._0_2_ = (short)uVar6;
      sVar18 = (short)local_140 - sVar18;
      local_140._2_2_ = (short)((uint6)uVar6 >> 0x10);
      sVar17 = local_140._2_2_ - sVar17;
      local_140 = (undefined8 *)uVar7;
      dVar53 = atan2((double)(int)sVar17,(double)(int)sVar18);
      sVar17 = (short)(int)((dVar53 * 180.0) / 3.14);
      if (sVar17 < 0) {
        sVar17 = sVar17 + 0x168;
      }
      iVar23 = (int)(short)local_138;
      sVar18 = sVar17 - (short)local_138;
      fVar51 = (float)FUN_18001a2c0(sVar18);
      fVar52 = (float)FUN_18001a2c0(0x5a);
      if (fVar51 <= fVar52) {
        fVar51 = (float)FUN_180019da0(sVar18);
        iVar22 = sVar17 + -0x5a;
        if (fVar51 <= 0.0) {
          iVar22 = sVar17 + 0x5a;
        }
        iVar22 = iVar22 - iVar23;
      }
      sVar17 = (short)local_120;
      sVar18 = (short)local_118;
    }
    iVar23 = (**(code **)(*(longlong *)param_1[0xb] + 0x38))((longlong *)param_1[0xb],10,0xf000);
    if (iVar23 != 0xf000) {
      iVar22 = iVar23;
    }
    iVar22 = (short)local_138 + 0x168 + iVar22;
    sVar19 = (short)iVar22 + (short)(iVar22 / 0x168) * -0x168;
    if ((char)param_1[0x3f] == '\0') {
LAB_1800269c7:
      if ((int)local_144 < local_110) {
        *(int *)(local_108 + uVar45 * 4) = 0x15ff4;
        *(undefined4 *)(uVar45 * 0x20 + 4 + (longlong)local_108) = 1;
        *(int *)(local_108 + uVar45 * 4 + 3) = (int)sVar19;
        local_108[uVar45 * 4 + 2] = (longlong)&DAT_1800945f0;
        local_144 = local_144 + 1;
      }
    }
    else {
      local_140 = (undefined8 *)CONCAT44(local_140._4_4_,0x15ff4);
      plVar28 = (longlong *)param_1[0x41];
      FUN_180074d50((longlong)(param_1 + 0x40),(longlong *)&local_130,(long *)&local_140);
      if (local_130 != plVar28) goto LAB_1800269c7;
    }
    uVar25 = local_144;
    lVar49 = param_1[0x14];
    iVar22 = *(int *)(lVar49 + 0x40);
    if (iVar22 == 2) {
      if (local_110 <= (int)local_144) goto LAB_180026c2c;
      iVar22 = -1;
      if (*(longlong *)(lVar49 + 8) != 0) {
        iVar22 = (**(code **)(**(longlong **)(lVar49 + 8) + 0x18))();
      }
      lVar49 = (longlong)(int)uVar25;
      *(int *)(local_108 + lVar49 * 4) = iVar22;
      *(undefined4 *)(lVar49 * 0x20 + 4 + (longlong)local_108) = 1;
      local_108[lVar49 * 4 + 2] = (longlong)&DAT_180094600;
      uVar2 = *(undefined2 *)(param_1[0x14] + 0x48);
      *(int *)(local_108 + lVar49 * 4 + 1) = *(int *)(param_1[0x14] + 0x44);
      *(undefined2 *)(lVar49 * 0x20 + 0xc + (longlong)local_108) = uVar2;
      if ((char)param_1[0x29] != '\0') {
        plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
        (**(code **)(*plVar28 + 0x28))(plVar28,L"SPELT MOVE (%05d)",(int)local_108[lVar49 * 4]);
        local_148[0] = '\x01';
        uVar25 = local_144;
      }
      uVar43 = uVar25 + 1;
      if ((int)uVar43 < local_110) {
        uVar6 = *(undefined6 *)(param_1[0x14] + 0x44);
        local_140 = (undefined8 *)CONCAT26(local_140._6_2_,uVar6);
        uVar45 = (ulonglong)local_140;
        local_140._0_2_ = (short)uVar6;
        sVar18 = (short)local_140 - sVar18;
        local_140._2_2_ = (short)((uint6)uVar6 >> 0x10);
        sVar17 = local_140._2_2_ - sVar17;
        local_140 = (undefined8 *)uVar45;
        dVar53 = atan2((double)(int)sVar17,(double)(int)sVar18);
        sVar17 = (short)(int)((dVar53 * 180.0) / 3.14);
        if (sVar17 < 0) {
          sVar17 = sVar17 + 0x168;
        }
        dVar53 = cos((double)(int)sVar19 * 0.0174532888888889 -
                     (double)(int)sVar17 * 0.0174532888888889);
        if (-0.2 <= dVar53) {
          iVar22 = 100;
        }
        else {
          iVar22 = 0x32;
        }
        lVar49 = (longlong)(int)uVar43;
        *(int *)(local_108 + lVar49 * 4) = 0x16058;
        *(undefined4 *)(lVar49 * 0x20 + 4 + (longlong)local_108) = 1;
        *(int *)(local_108 + lVar49 * 4 + 3) = iVar22;
        local_108[lVar49 * 4 + 2] = (longlong)&DAT_180094638;
        uVar43 = uVar25 + 2;
      }
      uVar45 = (ulonglong)uVar43;
    }
    else if ((((iVar22 == 4) || (iVar22 == 3)) || (iVar22 == 5)) && ((int)local_144 < local_110)) {
      lVar49 = (longlong)(int)local_144;
      *(int *)(local_108 + lVar49 * 4) = 90000;
      *(undefined4 *)(lVar49 * 0x20 + 4 + (longlong)local_108) = 1;
      local_108[lVar49 * 4 + 2] = (longlong)&DAT_1800942d8;
      uVar45 = (ulonglong)(local_144 + 1);
    }
    else {
LAB_180026c2c:
      uVar45 = (ulonglong)local_144;
    }
  }
  cVar9 = local_148[0];
LAB_180026c36:
  if (((char)param_1[0x29] != '\0') && (cVar9 == '\0')) {
    plVar28 = (longlong *)(**(code **)(*param_1 + 0x168))(param_1);
    (**(code **)(*plVar28 + 0x28))(plVar28,L"NO SPELT SKILL (EMPTY QUEUE)");
  }
  if (param_1[0x17] != 0) {
    for (puVar30 = (undefined8 *)*puVar33; puVar30 != puVar33; puVar30 = (undefined8 *)*puVar30) {
      plVar28 = (longlong *)puVar30[2];
      if (plVar28 != (longlong *)param_1[0x16]) {
        *(longlong *)plVar28[1] = *plVar28;
        *(longlong *)(*plVar28 + 8) = plVar28[1];
        operator_delete(plVar28);
        param_1[0x17] = param_1[0x17] + -1;
      }
    }
  }
  DVar26 = GetTickCount();
  *(uint *)(param_1 + 0x15) = DVar26 / 100;
  *(int *)((longlong)param_1 + 0x15c) = *(int *)((longlong)param_1 + 0x15c) + -1;
  puVar30 = (undefined8 *)*puVar33;
  *puVar33 = puVar33;
  puVar33[1] = puVar33;
  local_f0 = 0;
  while (puVar30 != puVar33) {
    puVar35 = (undefined8 *)*puVar30;
    operator_delete(puVar30);
    puVar30 = puVar35;
  }
  operator_delete(puVar33);
  plVar29 = local_e0;
  plVar28 = (longlong *)*local_e0;
  *local_e0 = (longlong)local_e0;
  local_e0[1] = (longlong)local_e0;
  local_d8 = 0;
  while (plVar28 != plVar29) {
    plVar31 = (longlong *)*plVar28;
    operator_delete(plVar28);
    plVar28 = plVar31;
  }
  operator_delete(plVar29);
  return uVar45 & 0xffffffff;
}



// ===== sub_26D70  FUN_180026d70  size=96 =====

void FUN_180026d70(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0xb0);
  plVar2 = (longlong *)*plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(*(longlong *)(param_1 + 0xb0) + 8) = *(longlong *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb8) = 0;
  if (plVar2 != *(longlong **)(param_1 + 0xb0)) {
    do {
      plVar1 = (longlong *)*plVar2;
      operator_delete(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)*(longlong *)(param_1 + 0xb0));
  }
  return;
}



// ===== sub_26DE0  FUN_180026de0  size=81 =====

undefined8 * FUN_180026de0(longlong param_1,long param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong local_res8;
  long local_res10 [6];
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  local_res10[0] = param_2;
  FUN_180074d50(lVar1 + 8,&local_res8,local_res10);
  if ((local_res8 == *(longlong *)(lVar1 + 0x10)) || (local_res8 == -0x18)) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = (undefined8 *)(local_res8 + 0x28);
    if (7 < *(ulonglong *)(local_res8 + 0x40)) {
      return (undefined8 *)*puVar2;
    }
  }
  return puVar2;
}



// ===== sub_26E50  FUN_180026e50  size=112 =====

undefined8 FUN_180026e50(undefined8 param_1,int param_2)

{
  undefined4 local_res10 [6];
  
  if (param_2 == 0) {
    FUN_18001cb70();
    FUN_18001c250();
    DAT_1800b7fe0 = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800b7fa0);
  }
  else if (param_2 == 1) {
    local_res10[0] = 2;
    HeapSetInformation(DAT_1800b80f0,HeapCompatibilityInformation,local_res10,4);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1800b7fa0);
    DAT_1800b7fe0 = 1;
    return 1;
  }
  return 1;
}



// ===== sub_26F10  New  size=47 =====

void New(longlong param_1)

{
  undefined8 *puVar1;
  
                    /* 0x26f10  7  New */
  puVar1 = operator_new(0x260);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  FUN_18001ee50(puVar1,param_1);
  return;
}



// ===== sub_26F50  Free  size=44 =====

void Free(longlong *param_1)

{
  longlong *plVar1;
  
                    /* 0x26f50  3  Free */
  plVar1 = (longlong *)*param_1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 400))(plVar1,1);
  }
  *param_1 = 0;
  return;
}



// ===== sub_26FA0  FUN_180026fa0  size=50 =====

void FUN_180026fa0(undefined8 *param_1)

{
  if (0xf < (ulonglong)param_1[3]) {
    operator_delete((void *)*param_1);
  }
  param_1[3] = 0xf;
  param_1[2] = 0;
  *(undefined1 *)param_1 = 0;
  return;
}



// ===== sub_26FE0  FUN_180026fe0  size=35 =====

void FUN_180026fe0(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)((longlong)*(int *)(*(longlong *)*param_1 + 4) + 0x48 + *param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}



// ===== sub_27010  FUN_180027010  size=48 =====

void FUN_180027010(undefined8 *param_1)

{
  if (7 < (ulonglong)param_1[3]) {
    operator_delete((void *)*param_1);
  }
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  return;
}



// ===== sub_27040  FUN_180027040  size=50 =====

undefined8 *
FUN_180027040(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4)

{
  param_2[3] = 7;
  param_2[2] = 0;
  *(undefined2 *)param_2 = 0;
  FUN_1800286c0(param_2,param_1,param_3,param_4);
  return param_2;
}



// ===== sub_27080  FUN_180027080  size=194 =====

undefined8 * FUN_180027080(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar2 = (param_2[1] - *param_2) / 0x404;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar2 != 0) {
    if (0x3fc03fc03fc03f < uVar2) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      puVar3 = (undefined8 *)(*pcVar1)();
      return puVar3;
    }
    pvVar4 = FUN_180029f20(uVar2);
    *param_1 = pvVar4;
    param_1[1] = pvVar4;
    param_1[2] = (void *)(uVar2 * 0x404 + (longlong)pvVar4);
    pvVar4 = FUN_18002d060((void *)*param_2,(void *)param_2[1],pvVar4);
    param_1[1] = pvVar4;
  }
  return param_1;
}



// ===== sub_27150  FUN_180027150  size=130 =====

void FUN_180027150(longlong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)param_1[1];
  if ((param_2 < puVar1) && (puVar2 = (undefined4 *)*param_1, puVar2 <= param_2)) {
    if (puVar1 == (undefined4 *)param_1[2]) {
      FUN_180028bc0(param_1);
    }
    if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[1] =
           *(undefined4 *)(*param_1 + ((longlong)param_2 - (longlong)puVar2 >> 2) * 4);
      param_1[1] = param_1[1] + 4;
      return;
    }
  }
  else {
    if (puVar1 == (undefined4 *)param_1[2]) {
      FUN_180028bc0(param_1);
    }
    if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[1] = *param_2;
    }
  }
  param_1[1] = param_1[1] + 4;
  return;
}



// ===== sub_271F0  FUN_1800271f0  size=227 =====

void FUN_1800271f0(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar1 = (undefined8 *)param_1[1];
  if ((param_2 < puVar1) && ((undefined8 *)*param_1 <= param_2)) {
    lVar3 = (longlong)param_2 - (longlong)*param_1;
    lVar3 = lVar3 / 6 + (lVar3 >> 0x3f);
    if (puVar1 == (undefined8 *)param_1[2]) {
      FUN_180028d40((longlong *)param_1);
    }
    puVar2 = (undefined8 *)(((lVar3 >> 3) - (lVar3 >> 0x3f)) * 0x30 + *param_1);
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      FUN_18002ce00(puVar1 + 2,puVar2 + 2);
    }
  }
  else {
    if (puVar1 == (undefined8 *)param_1[2]) {
      FUN_180028d40((longlong *)param_1);
    }
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      FUN_18002ce00(puVar1 + 2,param_2 + 2);
    }
  }
  param_1[1] = param_1[1] + 0x30;
  return;
}



// ===== sub_272E0  FUN_1800272e0  size=167 =====

undefined2 * FUN_1800272e0(undefined2 *param_1)

{
  void *pvVar1;
  undefined2 local_res8;
  char *local_res10;
  undefined **local_20 [3];
  
  local_res8 = SUB82(param_1,0);
  *param_1 = local_res8;
  *(undefined8 *)(param_1 + 8) = 0;
  pvVar1 = operator_new(0x18);
  if (pvVar1 == (void *)0x0) {
    local_res10 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res10);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(void **)(param_1 + 4) = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(longlong *)(*(longlong *)(param_1 + 4) + 8) = *(longlong *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  FUN_180029190((longlong)param_1,8);
  return param_1;
}



// ===== sub_27390  FUN_180027390  size=243 =====

longlong * FUN_180027390(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  int iVar2;
  ldiv_t lVar3;
  ulonglong uVar4;
  int local_res8;
  
  lVar3 = ldiv((long)param_3[2],0x1f31d);
  local_res8 = lVar3.quot;
  iVar2 = lVar3.rem * 0x41a7 + local_res8 * -0xb14;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0x7fffffff;
  }
  uVar4 = (longlong)iVar2 & *(ulonglong *)(param_1 + 0x40);
  if (*(ulonglong *)(param_1 + 0x48) <= uVar4) {
    uVar4 = uVar4 + (-1 - (*(ulonglong *)(param_1 + 0x40) >> 1));
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (*(longlong **)(lVar1 + 8 + uVar4 * 0x10) == param_3) {
    if (*(longlong **)(lVar1 + uVar4 * 0x10) == param_3) {
      *(undefined8 *)(lVar1 + uVar4 * 0x10) = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8 + uVar4 * 0x10) =
           *(undefined8 *)(param_1 + 8);
    }
    else {
      *(longlong *)(lVar1 + 8 + uVar4 * 0x10) = param_3[1];
    }
  }
  else if (*(longlong **)(lVar1 + uVar4 * 0x10) == param_3) {
    *(longlong *)(lVar1 + uVar4 * 0x10) = *param_3;
  }
  lVar1 = *param_3;
  if (param_3 != *(longlong **)(param_1 + 8)) {
    *(longlong *)param_3[1] = lVar1;
    *(longlong *)(*param_3 + 8) = param_3[1];
    operator_delete(param_3);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = lVar1;
  return param_2;
}



// ===== sub_27490  FUN_180027490  size=187 =====

longlong FUN_180027490(longlong param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong local_res8;
  longlong local_18 [2];
  
  FUN_180028fe0(param_1,&local_res8,param_2);
  if (local_res8 == *(longlong *)(param_1 + 8)) {
    local_18[0] = *param_2;
    local_18[1] = 0;
    lVar3 = **(longlong **)(param_1 + 8);
    puVar2 = FUN_18002d2a0(lVar3,*(undefined8 *)(lVar3 + 8),local_18);
    if (*(longlong *)(param_1 + 0x10) == 0xffffffffffffffe) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
    *(undefined8 **)(lVar3 + 8) = puVar2;
    *(undefined8 **)puVar2[1] = puVar2;
    FUN_18002b530(param_1,local_18,(longlong *)**(undefined8 **)(param_1 + 8) + 2,
                  (longlong *)**(undefined8 **)(param_1 + 8));
    local_res8 = local_18[0];
  }
  return local_res8 + 0x18;
}



// ===== sub_27550  FUN_180027550  size=287 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180027550(longlong param_1,ushort *param_2)

{
  code *pcVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 auStack_78 [32];
  longlong local_58 [2];
  undefined8 local_48;
  undefined2 local_40;
  undefined6 uStack_3e;
  undefined8 local_30;
  ulonglong local_28;
  undefined8 local_18;
  ulonglong local_10;
  
  local_48 = 0xfffffffffffffffe;
  local_10 = DAT_1800b4020 ^ (ulonglong)auStack_78;
  FUN_180029ce0(param_1,local_58,param_2);
  if (local_58[0] == *(longlong *)(param_1 + 8)) {
    local_28 = 7;
    local_30 = 0;
    local_40 = 0;
    FUN_1800286c0((undefined8 *)&local_40,(undefined8 *)param_2,0,0xffffffffffffffff);
    local_18 = 0;
    lVar3 = **(longlong **)(param_1 + 8);
    pcVar2 = FUN_18002d350(lVar3,*(undefined8 *)(lVar3 + 8),(undefined8 *)&local_40);
    if (*(longlong *)(param_1 + 0x10) == 0x555555555555554) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
    *(char **)(lVar3 + 8) = pcVar2;
    **(undefined8 **)(pcVar2 + 8) = pcVar2;
    FUN_18002b690(param_1,local_58,(ushort *)(**(longlong **)(param_1 + 8) + 0x10),
                  (longlong *)**(longlong **)(param_1 + 8));
    if (7 < local_28) {
      operator_delete((void *)CONCAT62(uStack_3e,local_40));
    }
  }
  return local_58[0] + 0x38;
}



// ===== sub_27670  FUN_180027670  size=102 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180027670(void)

{
  if (DAT_1800b8330 != (void *)0x0) {
    operator_delete(DAT_1800b8330);
  }
  DAT_1800b8330 = (void *)0x0;
  DAT_1800b8338 = 0;
  _DAT_1800b8340 = 0;
  FUN_18002e830((longlong *)&DAT_1800b8318);
                    /* WARNING: Could not recover jumptable at 0x0001800276cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(DAT_1800b8318);
  return;
}



// ===== sub_276E0  FUN_1800276e0  size=102 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800276e0(void)

{
  if (DAT_1800b82d0 != (void *)0x0) {
    operator_delete(DAT_1800b82d0);
  }
  DAT_1800b82d0 = (void *)0x0;
  DAT_1800b82d8 = 0;
  _DAT_1800b82e0 = 0;
  FUN_18002e830((longlong *)&DAT_1800b82b8);
                    /* WARNING: Could not recover jumptable at 0x00018002773f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(DAT_1800b82b8);
  return;
}



// ===== sub_27750  FUN_180027750  size=439 =====

longlong FUN_180027750(longlong param_1,long *param_2)

{
  code *pcVar1;
  char *pcVar2;
  longlong lVar3;
  undefined2 *local_res8;
  undefined2 local_e8 [4];
  undefined2 *local_e0 [3];
  void *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_90 [2];
  undefined2 local_88 [4];
  longlong local_80 [3];
  void *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined2 *local_30 [2];
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  FUN_180074d50(param_1,(longlong *)&local_res8,param_2);
  if (local_res8 == *(undefined2 **)(param_1 + 8)) {
    local_e8[0] = local_res8._0_2_;
    FUN_18002a320((longlong *)local_e0);
    local_c8 = (void *)0x0;
    local_c0 = 0;
    local_b8 = 0;
    local_98 = 0x3f800000;
    local_res8 = local_e0[0];
    FUN_18002ca40((longlong *)&local_c8,(undefined8 *)0x0,0x10,&local_res8);
    local_a8 = 7;
    local_a0 = 8;
    local_90[0] = *param_2;
    local_res8 = local_88;
    local_88[0] = local_e8[0];
    FUN_18002a320(local_80);
    local_68 = (void *)0x0;
    local_60 = 0;
    local_58 = 0;
    FUN_18002abf0(local_88,local_e8);
    lVar3 = **(longlong **)(param_1 + 8);
    pcVar2 = FUN_18002d430(lVar3,*(undefined8 *)(lVar3 + 8),local_90);
    if (*(longlong *)(param_1 + 0x10) == 0x2aaaaaaaaaaaaa9) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
    *(char **)(lVar3 + 8) = pcVar2;
    **(undefined8 **)(pcVar2 + 8) = pcVar2;
    FUN_18002b8c0(param_1,(longlong *)local_30,(long *)(**(longlong **)(param_1 + 8) + 0x10),
                  (longlong *)**(longlong **)(param_1 + 8));
    local_res8 = local_88;
    if (local_68 != (void *)0x0) {
      operator_delete(local_68);
    }
    local_68 = (void *)0x0;
    local_60 = 0;
    local_58 = 0;
    FUN_180029670(local_80);
    if (local_c8 != (void *)0x0) {
      operator_delete(local_c8);
    }
    local_c8 = (void *)0x0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_180029670((longlong *)local_e0);
    local_res8 = local_30[0];
  }
  return (longlong)(local_res8 + 0xc);
}



// ===== sub_27910  FUN_180027910  size=102 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180027910(void)

{
  if (DAT_1800b8270 != (void *)0x0) {
    operator_delete(DAT_1800b8270);
  }
  DAT_1800b8270 = (void *)0x0;
  _DAT_1800b8278 = 0;
  _DAT_1800b8280 = 0;
  FUN_18002a6b0((longlong *)&DAT_1800b8258);
                    /* WARNING: Could not recover jumptable at 0x00018002796f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(DAT_1800b8258);
  return;
}



// ===== sub_27980  FUN_180027980  size=355 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180027980(longlong param_1,ushort *param_2)

{
  code *pcVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 auStack_d8 [32];
  longlong local_b8 [2];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined2 local_78;
  undefined6 uStack_76;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_28 = DAT_1800b4020 ^ (ulonglong)auStack_d8;
  FUN_180029ce0(param_1,local_b8,param_2);
  if (local_b8[0] == *(longlong *)(param_1 + 8)) {
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_60 = 7;
    local_68 = 0;
    local_78 = 0;
    FUN_1800286c0((undefined8 *)&local_78,(undefined8 *)param_2,0,0xffffffffffffffff);
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_1800295e0(&local_50);
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    lVar3 = **(longlong **)(param_1 + 8);
    pcVar2 = FUN_18002d530(lVar3,*(undefined8 *)(lVar3 + 8),(undefined8 *)&local_78);
    if (*(longlong *)(param_1 + 0x10) == 0x38e38e38e38e38d) {
      std::_Xlength_error("list<T> too long");
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
    *(char **)(lVar3 + 8) = pcVar2;
    **(undefined8 **)(pcVar2 + 8) = pcVar2;
    FUN_18002baa0(param_1,local_b8,(ushort *)(**(longlong **)(param_1 + 8) + 0x10),
                  (longlong *)**(longlong **)(param_1 + 8));
    FUN_1800295e0(&local_50);
    if (7 < local_60) {
      operator_delete((void *)CONCAT62(uStack_76,local_78));
    }
  }
  return local_b8[0] + 0x38;
}



// ===== sub_27B00  FUN_180027b00  size=82 =====

undefined2 * FUN_180027b00(undefined2 *param_1)

{
  undefined2 local_res8;
  
  local_res8 = SUB82(param_1,0);
  *param_1 = local_res8;
  FUN_18002a320((longlong *)(param_1 + 4));
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  FUN_18002c950((longlong)param_1,8);
  return param_1;
}



// ===== sub_27B60  FUN_180027b60  size=89 =====

void FUN_180027b60(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 8);
  plVar2 = (longlong *)*plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar2 != *(longlong **)(param_1 + 8)) {
    do {
      plVar1 = (longlong *)*plVar2;
      operator_delete(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)*(longlong *)(param_1 + 8));
  }
  FUN_18002c950(param_1,8);
  return;
}



// ===== sub_27BC0  FUN_180027bc0  size=181 =====

basic_iostream<wchar_t,std::char_traits<wchar_t>_> *
FUN_180027bc0(basic_iostream<wchar_t,std::char_traits<wchar_t>_> *param_1,undefined8 *param_2)

{
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this;
  ulonglong *puVar1;
  
  *(undefined **)param_1 = &DAT_1800947b0;
  *(undefined **)(param_1 + 0x10) = &DAT_1800947b8;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::basic_ios<wchar_t,std::char_traits<wchar_t>_>
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x98));
  this = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x18);
  std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
  basic_iostream<wchar_t,std::char_traits<wchar_t>_>(param_1,this);
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_>(this);
  *(undefined ***)this =
       std::basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
  puVar1 = param_2 + 2;
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_18002a390((longlong)this,param_2,*puVar1,0);
  return param_1;
}



// ===== sub_27C80  FUN_180027c80  size=116 =====

void FUN_180027c80(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1)

{
  *(undefined ***)param_1 =
       std::basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
  if (((byte)param_1[0x78] & 1) != 0) {
    operator_delete((void *)**(undefined8 **)(param_1 + 0x20));
  }
  **(undefined8 **)(param_1 + 0x20) = 0;
  **(undefined8 **)(param_1 + 0x40) = 0;
  **(undefined4 **)(param_1 + 0x58) = 0;
  **(undefined8 **)(param_1 + 0x28) = 0;
  **(undefined8 **)(param_1 + 0x48) = 0;
  **(undefined4 **)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x000180027ced. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  ~basic_streambuf<wchar_t,std::char_traits<wchar_t>_>(param_1);
  return;
}



// ===== sub_27D00  FUN_180027d00  size=682 =====

wchar_t FUN_180027d00(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1,wchar_t param_2)

{
  void *pvVar1;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> bVar2;
  int iVar3;
  void *_Src;
  longlong lVar4;
  longlong lVar5;
  wchar_t *pwVar6;
  ulonglong uVar7;
  void *pvVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  
  if (((byte)param_1[0x78] & 8) != 0) {
    uVar10 = **(ulonglong **)(param_1 + 0x48);
    if ((uVar10 != 0) && (uVar7 = *(ulonglong *)(param_1 + 0x70), uVar10 < uVar7)) {
      iVar3 = **(int **)(param_1 + 0x60);
      **(ulonglong **)(param_1 + 0x48) = uVar7;
      **(undefined4 **)(param_1 + 0x60) =
           (int)((longlong)((uVar10 + (longlong)iVar3 * 2) - uVar7) >> 1);
    }
  }
  if (param_2 == L'\xffff') {
    return L'\0';
  }
  uVar10 = **(ulonglong **)(param_1 + 0x48);
  if ((uVar10 != 0) && (uVar10 < uVar10 + (longlong)**(int **)(param_1 + 0x60) * 2)) {
    pwVar6 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Pninc(param_1);
    *pwVar6 = param_2;
    return param_2;
  }
  if (((byte)param_1[0x78] & 2) != 0) {
    return L'\xffff';
  }
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (longlong)
             (((longlong)**(int **)(param_1 + 0x60) * 2 - **(longlong **)(param_1 + 0x20)) + uVar10)
             >> 1;
  }
  uVar7 = uVar10 >> 1;
  if (uVar7 < 0x20) {
    uVar7 = 0x20;
  }
  else if (uVar7 == 0) {
    return L'\xffff';
  }
  do {
    if (uVar10 <= 0x7fffffff - uVar7) break;
    uVar7 = uVar7 >> 1;
  } while (uVar7 != 0);
  if (uVar7 == 0) {
    return L'\xffff';
  }
  uVar7 = uVar7 + uVar10;
  pvVar8 = FUN_180028a90(uVar7);
  _Src = (void *)**(undefined8 **)(param_1 + 0x20);
  uVar9 = (undefined4)((longlong)pvVar8 >> 1);
  if ((uVar10 == 0) || (memcpy(pvVar8,_Src,uVar10 * 2), uVar10 == 0)) {
    *(void **)(param_1 + 0x70) = pvVar8;
    **(undefined8 **)(param_1 + 0x28) = pvVar8;
    **(undefined8 **)(param_1 + 0x48) = pvVar8;
    **(undefined4 **)(param_1 + 0x60) = (int)((longlong)(uVar7 * 2) >> 1);
    bVar2 = param_1[0x78];
    **(undefined8 **)(param_1 + 0x20) = pvVar8;
    if (((byte)bVar2 & 4) == 0) {
      **(undefined8 **)(param_1 + 0x40) = pvVar8;
      **(undefined4 **)(param_1 + 0x58) = 1;
    }
    else {
      **(undefined8 **)(param_1 + 0x40) = 0;
      **(undefined4 **)(param_1 + 0x58) = uVar9;
    }
  }
  else {
    *(void **)(param_1 + 0x70) =
         (void *)((longlong)pvVar8 + (*(longlong *)(param_1 + 0x70) - (longlong)_Src >> 1) * 2);
    pvVar1 = (void *)((longlong)pvVar8 + (**(longlong **)(param_1 + 0x48) - (longlong)_Src >> 1) * 2
                     );
    **(longlong **)(param_1 + 0x28) =
         (longlong)((longlong)pvVar8 + (**(longlong **)(param_1 + 0x28) - (longlong)_Src >> 1) * 2);
    **(longlong **)(param_1 + 0x48) = (longlong)pvVar1;
    **(undefined4 **)(param_1 + 0x60) =
         (int)((longlong)((uVar7 * 2 - (longlong)pvVar1) + (longlong)pvVar8) >> 1);
    if (((byte)param_1[0x78] & 4) == 0) {
      lVar4 = **(longlong **)(param_1 + 0x48);
      lVar5 = **(longlong **)(param_1 + 0x40);
      **(undefined8 **)(param_1 + 0x20) = pvVar8;
      pvVar8 = (void *)((longlong)pvVar8 + (lVar5 - (longlong)_Src >> 1) * 2);
      **(longlong **)(param_1 + 0x40) = (longlong)pvVar8;
      **(undefined4 **)(param_1 + 0x58) = (int)((lVar4 - (longlong)pvVar8) + 2 >> 1);
    }
    else {
      **(undefined8 **)(param_1 + 0x20) = pvVar8;
      **(undefined8 **)(param_1 + 0x40) = 0;
      **(undefined4 **)(param_1 + 0x58) = uVar9;
    }
  }
  if (((byte)param_1[0x78] & 1) != 0) {
    operator_delete(_Src);
  }
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
  pwVar6 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Pninc(param_1);
  *pwVar6 = param_2;
  return param_2;
}



// ===== sub_28010  FUN_180028010  size=147 =====

undefined2 FUN_180028010(longlong param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)**(longlong **)(param_1 + 0x40);
  if (puVar1 == (undefined2 *)0x0) {
    return 0xffff;
  }
  if (puVar1 < puVar1 + **(int **)(param_1 + 0x58)) {
    return *puVar1;
  }
  if ((((*(byte *)(param_1 + 0x78) & 4) != 0) ||
      (puVar2 = (undefined2 *)**(undefined8 **)(param_1 + 0x48), puVar2 == (undefined2 *)0x0)) ||
     ((puVar2 <= puVar1 && (*(undefined2 **)(param_1 + 0x70) <= puVar1)))) {
    return 0xffff;
  }
  if (*(undefined2 **)(param_1 + 0x70) < puVar2) {
    *(undefined2 **)(param_1 + 0x70) = puVar2;
  }
  **(int **)(param_1 + 0x58) =
       (int)(*(longlong *)(param_1 + 0x70) - **(longlong **)(param_1 + 0x40) >> 1);
  return *(undefined2 *)**(undefined8 **)(param_1 + 0x40);
}



// ===== sub_280B0  FUN_1800280b0  size=451 =====

longlong *
FUN_1800280b0(longlong param_1,longlong *param_2,longlong param_3,int param_4,uint param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  uVar1 = **(ulonglong **)(param_1 + 0x48);
  if ((uVar1 != 0) && (*(ulonglong *)(param_1 + 0x70) < uVar1)) {
    *(ulonglong *)(param_1 + 0x70) = uVar1;
  }
  if (((param_5 & 1) == 0) || (lVar2 = **(longlong **)(param_1 + 0x40), lVar2 == 0)) {
    if (((param_5 & 2) == 0) || (uVar1 = **(ulonglong **)(param_1 + 0x48), uVar1 == 0)) {
      if (param_3 != 0) {
        param_3 = *(longlong *)_BADOFF_exref;
      }
      goto LAB_180028257;
    }
    if (param_4 == 2) {
      param_3 = param_3 + (*(longlong *)(param_1 + 0x70) - **(longlong **)(param_1 + 0x20) >> 1);
    }
    else if (param_4 == 1) {
      param_3 = param_3 + ((longlong)(uVar1 - **(longlong **)(param_1 + 0x20)) >> 1);
    }
    else if (param_4 != 0) {
      param_3 = *(longlong *)_BADOFF_exref;
    }
    if ((-1 < param_3) &&
       (param_3 <= *(longlong *)(param_1 + 0x70) - **(longlong **)(param_1 + 0x20) >> 1)) {
      iVar4 = (int)((longlong)(**(longlong **)(param_1 + 0x20) - uVar1) >> 1) + (int)param_3;
      **(int **)(param_1 + 0x60) = **(int **)(param_1 + 0x60) - iVar4;
      **(longlong **)(param_1 + 0x48) = **(longlong **)(param_1 + 0x48) + (longlong)iVar4 * 2;
      goto LAB_180028257;
    }
  }
  else {
    if (param_4 == 2) {
      param_3 = param_3 + (*(longlong *)(param_1 + 0x70) - **(longlong **)(param_1 + 0x20) >> 1);
    }
    else if (param_4 == 1) {
      if ((param_5 & 2) == 0) {
        param_3 = param_3 + (lVar2 - **(longlong **)(param_1 + 0x20) >> 1);
      }
      else {
LAB_180028137:
        param_3 = *(longlong *)_BADOFF_exref;
      }
    }
    else if (param_4 != 0) goto LAB_180028137;
    if ((-1 < param_3) &&
       (param_3 <= *(longlong *)(param_1 + 0x70) - **(longlong **)(param_1 + 0x20) >> 1)) {
      iVar4 = (int)(**(longlong **)(param_1 + 0x20) - lVar2 >> 1) + (int)param_3;
      **(int **)(param_1 + 0x58) = **(int **)(param_1 + 0x58) - iVar4;
      **(longlong **)(param_1 + 0x40) = **(longlong **)(param_1 + 0x40) + (longlong)iVar4 * 2;
      if ((param_5 & 2) != 0) {
        lVar2 = **(longlong **)(param_1 + 0x48);
        if (lVar2 != 0) {
          iVar4 = **(int **)(param_1 + 0x60);
          lVar3 = **(longlong **)(param_1 + 0x40);
          **(longlong **)(param_1 + 0x48) = lVar3;
          **(undefined4 **)(param_1 + 0x60) = (int)((lVar2 + (longlong)iVar4 * 2) - lVar3 >> 1);
        }
      }
      goto LAB_180028257;
    }
  }
  param_3 = *(longlong *)_BADOFF_exref;
LAB_180028257:
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = param_3;
  return param_2;
}



// ===== sub_28280  FUN_180028280  size=289 =====

longlong * FUN_180028280(longlong param_1,longlong *param_2,longlong *param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = (longlong)(int)param_3[1] + *param_3;
  uVar1 = **(ulonglong **)(param_1 + 0x48);
  if ((uVar1 != 0) && (*(ulonglong *)(param_1 + 0x70) < uVar1)) {
    *(ulonglong *)(param_1 + 0x70) = uVar1;
  }
  if (lVar5 != *(longlong *)_BADOFF_exref) {
    if (((param_4 & 1) == 0) || (**(longlong **)(param_1 + 0x40) == 0)) {
      if (((param_4 & 2) != 0) &&
         (((uVar1 = **(ulonglong **)(param_1 + 0x48), uVar1 != 0 && (-1 < lVar5)) &&
          (lVar5 <= *(longlong *)(param_1 + 0x70) - **(longlong **)(param_1 + 0x20) >> 1)))) {
        iVar4 = (int)((longlong)(**(longlong **)(param_1 + 0x20) - uVar1) >> 1) + (int)lVar5;
        **(int **)(param_1 + 0x60) = **(int **)(param_1 + 0x60) - iVar4;
        **(longlong **)(param_1 + 0x48) = **(longlong **)(param_1 + 0x48) + (longlong)iVar4 * 2;
        goto LAB_18002838b;
      }
    }
    else if ((-1 < lVar5) &&
            (lVar5 <= *(longlong *)(param_1 + 0x70) - **(longlong **)(param_1 + 0x20) >> 1)) {
      iVar4 = (int)(**(longlong **)(param_1 + 0x20) - **(longlong **)(param_1 + 0x40) >> 1) +
              (int)lVar5;
      **(int **)(param_1 + 0x58) = **(int **)(param_1 + 0x58) - iVar4;
      **(longlong **)(param_1 + 0x40) = **(longlong **)(param_1 + 0x40) + (longlong)iVar4 * 2;
      if ((param_4 & 2) != 0) {
        lVar2 = **(longlong **)(param_1 + 0x48);
        if (lVar2 != 0) {
          iVar4 = **(int **)(param_1 + 0x60);
          lVar3 = **(longlong **)(param_1 + 0x40);
          **(longlong **)(param_1 + 0x48) = lVar3;
          **(undefined4 **)(param_1 + 0x60) = (int)((lVar2 + (longlong)iVar4 * 2) - lVar3 >> 1);
        }
      }
      goto LAB_18002838b;
    }
    lVar5 = *(longlong *)_BADOFF_exref;
  }
LAB_18002838b:
  *param_2 = lVar5;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}



// ===== sub_283B0  FUN_1800283b0  size=67 =====

void FUN_1800283b0(longlong param_1)

{
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x28));
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  FUN_180029670((longlong *)(param_1 + 0x10));
  return;
}



// ===== sub_28400  FUN_180028400  size=71 =====

void FUN_180028400(undefined8 *param_1)

{
  FUN_1800295e0(param_1 + 5);
  if (7 < (ulonglong)param_1[3]) {
    operator_delete((void *)*param_1);
  }
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  return;
}



// ===== sub_28450  FUN_180028450  size=55 =====

longlong * FUN_180028450(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + -0x98);
  FUN_180023310(plVar1);
  if ((param_2 & 1) != 0) {
    operator_delete(plVar1);
  }
  return plVar1;
}



// ===== sub_28490  FUN_180028490  size=48 =====

basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *
FUN_180028490(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *param_1,uint param_2)

{
  FUN_180027c80(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_284C0  FUN_1800284c0  size=148 =====

undefined8 * FUN_1800284c0(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    if (7 < (ulonglong)param_1[3]) {
      operator_delete((void *)*param_1);
    }
    param_1[3] = 7;
    param_1[2] = 0;
    *(undefined2 *)param_1 = 0;
    if ((ulonglong)param_2[3] < 8) {
      memmove(param_1,param_2,param_2[2] * 2 + 2);
    }
    else {
      *param_1 = *param_2;
      *param_2 = 0;
    }
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
  }
  return param_1;
}



// ===== sub_28560  FUN_180028560  size=346 =====

ulonglong * FUN_180028560(ulonglong *param_1,void *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong *puVar4;
  
  if (param_2 != (void *)0x0) {
    uVar2 = param_1[3];
    if (uVar2 < 8) {
      puVar4 = param_1;
    }
    else {
      puVar4 = (ulonglong *)*param_1;
    }
    if (puVar4 <= param_2) {
      puVar4 = param_1;
      if (7 < uVar2) {
        puVar4 = (ulonglong *)*param_1;
      }
      if (param_2 < (void *)((longlong)puVar4 + param_1[2] * 2)) {
        if (uVar2 < 8) {
          puVar4 = param_1;
        }
        else {
          puVar4 = (ulonglong *)*param_1;
        }
        puVar4 = FUN_1800297c0(param_1,param_1,(longlong)param_2 - (longlong)puVar4 >> 1,param_3);
        return puVar4;
      }
    }
  }
  uVar2 = param_1[2];
  if (-uVar2 - 1 <= param_3) {
    std::_Xlength_error("string too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (ulonglong *)(*pcVar3)();
    return puVar4;
  }
  if (param_3 != 0) {
    uVar1 = uVar2 + param_3;
    if (0x7ffffffffffffffe < uVar1) {
      std::_Xlength_error("string too long");
      pcVar3 = (code *)swi(3);
      puVar4 = (ulonglong *)(*pcVar3)();
      return puVar4;
    }
    if (param_1[3] < uVar1) {
      FUN_180029bf0(param_1,uVar1,uVar2);
      if (uVar1 == 0) {
        return param_1;
      }
    }
    else if (uVar1 == 0) {
      param_1[2] = 0;
      if (param_1[3] < 8) {
        *(undefined2 *)param_1 = 0;
        return param_1;
      }
      *(undefined2 *)*param_1 = 0;
      return param_1;
    }
    if (param_1[3] < 8) {
      puVar4 = param_1;
    }
    else {
      puVar4 = (ulonglong *)*param_1;
    }
    memcpy((void *)((longlong)puVar4 + param_1[2] * 2),param_2,param_3 * 2);
    param_1[2] = uVar1;
    if (param_1[3] < 8) {
      puVar4 = param_1;
    }
    else {
      puVar4 = (ulonglong *)*param_1;
    }
    *(undefined2 *)((longlong)puVar4 + uVar1 * 2) = 0;
  }
  return param_1;
}



// ===== sub_286C0  FUN_1800286c0  size=291 =====

undefined8 *
FUN_1800286c0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  if ((ulonglong)param_2[2] < param_3) {
    std::_Xout_of_range("invalid string position");
    pcVar1 = (code *)swi(3);
    puVar2 = (undefined8 *)(*pcVar1)();
    return puVar2;
  }
  uVar3 = param_2[2] - param_3;
  if (param_4 < uVar3) {
    uVar3 = param_4;
  }
  if (param_1 == param_2) {
    FUN_180029b50(param_1,uVar3 + param_3,0xffffffffffffffff);
    FUN_180029b50(param_1,0,param_3);
  }
  else {
    if (0x7ffffffffffffffe < uVar3) {
      std::_Xlength_error("string too long");
      pcVar1 = (code *)swi(3);
      puVar2 = (undefined8 *)(*pcVar1)();
      return puVar2;
    }
    if ((ulonglong)param_1[3] < uVar3) {
      FUN_180029bf0(param_1,uVar3,param_1[2]);
      if (uVar3 == 0) {
        return param_1;
      }
    }
    else if (uVar3 == 0) {
      param_1[2] = 0;
      if ((ulonglong)param_1[3] < 8) {
        *(undefined2 *)param_1 = 0;
        return param_1;
      }
      *(undefined2 *)*param_1 = 0;
      return param_1;
    }
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    if ((ulonglong)param_1[3] < 8) {
      puVar2 = param_1;
    }
    else {
      puVar2 = (undefined8 *)*param_1;
    }
    memcpy(puVar2,(void *)((longlong)param_2 + param_3 * 2),uVar3 * 2);
    param_1[2] = uVar3;
    if ((ulonglong)param_1[3] < 8) {
      puVar2 = param_1;
    }
    else {
      puVar2 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)puVar2 + uVar3 * 2) = 0;
  }
  return param_1;
}



// ===== sub_287F0  FUN_1800287f0  size=253 =====

longlong FUN_1800287f0(ushort *param_1,ushort *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ushort *puVar2;
  ushort *puVar3;
  longlong lVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  longlong lVar8;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = *(ulonglong *)(param_1 + 8);
  if ((uVar1 != 0) && (param_3 <= uVar1)) {
    lVar8 = uVar1 + (1 - param_3);
    if (*(ulonglong *)(param_1 + 0xc) < 8) {
      puVar7 = param_1;
    }
    else {
      puVar7 = *(ushort **)param_1;
    }
    while (lVar8 != 0) {
      lVar4 = lVar8;
      puVar6 = puVar7;
      while (*puVar6 != *param_2) {
        puVar6 = puVar6 + 1;
        lVar4 = lVar4 + -1;
        if (lVar4 == 0) {
          return -1;
        }
      }
      puVar2 = param_2;
      uVar1 = param_3;
      puVar3 = puVar6;
      if (puVar6 == (ushort *)0x0) {
        return -1;
      }
      while( true ) {
        if (uVar1 == 0) goto LAB_18002889d;
        if (*puVar3 != *puVar2) break;
        puVar2 = puVar2 + 1;
        uVar1 = uVar1 - 1;
        puVar3 = puVar3 + 1;
      }
      iVar5 = 1;
      if (*puVar3 < *puVar2) {
        iVar5 = -1;
      }
      if (iVar5 == 0) {
LAB_18002889d:
        if (7 < *(ulonglong *)(param_1 + 0xc)) {
          param_1 = *(ushort **)param_1;
        }
        return (longlong)puVar6 - (longlong)param_1 >> 1;
      }
      lVar8 = lVar8 + (-1 - ((longlong)puVar6 - (longlong)puVar7 >> 1));
      puVar7 = puVar6 + 1;
    }
  }
  return -1;
}



// ===== sub_288F0  FUN_1800288f0  size=161 =====

longlong FUN_1800288f0(short *param_1,short *param_2,longlong param_3)

{
  ulonglong uVar1;
  short *psVar2;
  short *psVar3;
  longlong lVar4;
  short *psVar5;
  
  if ((param_3 != 0) && (*(longlong *)(param_1 + 8) != 0)) {
    uVar1 = *(ulonglong *)(param_1 + 0xc);
    if (uVar1 < 8) {
      psVar5 = param_1;
    }
    else {
      psVar5 = *(short **)param_1;
    }
    psVar2 = param_1;
    if (7 < uVar1) {
      psVar2 = *(short **)param_1;
    }
    for (; psVar2 < psVar5 + *(longlong *)(param_1 + 8); psVar2 = psVar2 + 1) {
      psVar3 = param_2;
      lVar4 = param_3;
      do {
        if (*psVar3 == *psVar2) {
          if (7 < uVar1) {
            param_1 = *(short **)param_1;
          }
          return (longlong)psVar2 - (longlong)param_1 >> 1;
        }
        psVar3 = psVar3 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
  }
  return -1;
}



// ===== sub_289A0  FUN_1800289a0  size=211 =====

undefined1 FUN_1800289a0(undefined8 *param_1,ulonglong param_2,char param_3)

{
  ulonglong uVar1;
  void *_Src;
  code *pcVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  
  if (0x7ffffffffffffffe < param_2) {
    std::_Xlength_error("string too long");
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return uVar3;
  }
  uVar1 = param_1[3];
  if (uVar1 < param_2) {
    FUN_180029bf0(param_1,param_2,param_1[2]);
  }
  else if ((param_3 == '\0') || (7 < param_2)) {
    if (param_2 == 0) {
      param_1[2] = 0;
      if (7 < uVar1) {
        param_1 = (undefined8 *)*param_1;
      }
      *(undefined2 *)param_1 = 0;
    }
  }
  else {
    uVar4 = param_1[2];
    if (param_2 < (ulonglong)param_1[2]) {
      uVar4 = param_2;
    }
    if (7 < uVar1) {
      _Src = (void *)*param_1;
      if (uVar4 != 0) {
        memcpy(param_1,_Src,uVar4 * 2);
      }
      operator_delete(_Src);
    }
    param_1[2] = uVar4;
    param_1[3] = 7;
    *(undefined2 *)((longlong)param_1 + uVar4 * 2) = 0;
  }
  return param_2 != 0;
}



// ===== sub_28A80  FUN_180028a80  size=15 =====

undefined8 * FUN_180028a80(undefined8 *param_1)

{
  if ((ulonglong)param_1[3] < 8) {
    return param_1;
  }
  return (undefined8 *)*param_1;
}



// ===== sub_28A90  FUN_180028a90  size=99 =====

void * FUN_180028a90(ulonglong param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [5];
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  if ((0x7fffffffffffffff < param_1) || (pvVar1 = operator_new(param_1 * 2), pvVar1 == (void *)0x0))
  {
    local_res8[0] = (char *)0x0;
    std::exception::exception((exception *)local_28,local_res8);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
  }
  return pvVar1;
}



// ===== sub_28B00  FUN_180028b00  size=182 =====

void FUN_180028b00(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = (param_1[1] - *param_1) / 0x404;
  if (0x3fc03fc03fc03e < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = (param_1[2] - *param_1) / 0x404;
  if (uVar2 < uVar3) {
    if (0x3fc03fc03fc03f - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_180029e30(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_180029e30(param_1,uVar2);
  }
  return;
}



// ===== sub_49670  FUN_180049670  size=142 =====

void FUN_180049670(longlong param_1,int param_2,undefined8 *param_3,longlong param_4,
                  longlong param_5)

{
  bool bVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)**(longlong **)(param_5 + 0x10);
  if (plVar2 != *(longlong **)(param_5 + 0x10)) {
    do {
      if (*(char *)((longlong)plVar2 + 0x59) != '\0') {
        bVar1 = FUN_18003e540(param_1,param_2,param_3,param_4,param_5,(long)plVar2[4]);
        if ((!bVar1) && (*(uint *)((longlong)plVar2 + 0x24) != 0xffffffff)) {
          FUN_1800771e0(param_5,*(uint *)((longlong)plVar2 + 0x24));
        }
      }
      plVar2 = (longlong *)*plVar2;
    } while (plVar2 != (longlong *)*(longlong *)(param_5 + 0x10));
  }
  return;
}



// ===== sub_49700  FUN_180049700  size=202 =====

void FUN_180049700(undefined8 param_1,int param_2,longlong param_3,undefined8 param_4,
                  longlong param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  
  lVar5 = (longlong)param_2;
  plVar4 = *(longlong **)(param_3 + lVar5 * 8);
  cVar1 = (**(code **)(*plVar4 + 0x30))(plVar4,0xb);
  plVar4 = *(longlong **)(param_3 + lVar5 * 8);
  cVar2 = (**(code **)(*plVar4 + 0x30))(plVar4,0xc);
  plVar4 = *(longlong **)(param_3 + lVar5 * 8);
  cVar3 = (**(code **)(*plVar4 + 0x30))(plVar4,0xd);
  if ((((cVar1 == '\x01') || (cVar2 == '\x01')) || (cVar3 == '\x01')) &&
     (plVar4 = (longlong *)**(longlong **)(param_5 + 0x10), plVar4 != *(longlong **)(param_5 + 0x10)
     )) {
    do {
      if ((((int)plVar4[4] - 20000U < 50000) && (*(char *)(plVar4[0xc] + 0x1b0) == '\0')) &&
         (*(uint *)((longlong)plVar4 + 0x24) != 0xffffffff)) {
        FUN_1800771e0(param_5,*(uint *)((longlong)plVar4 + 0x24));
      }
      plVar4 = (longlong *)*plVar4;
    } while (plVar4 != (longlong *)*(longlong *)(param_5 + 0x10));
  }
  return;
}



// ===== sub_497D0  FUN_1800497d0  size=243 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800497d0(undefined8 param_1,int param_2,longlong param_3,undefined8 param_4,
                  longlong param_5)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 auStack_58 [32];
  int local_38 [8];
  ulonglong local_18;
  
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_58;
  plVar3 = *(longlong **)(param_3 + (longlong)param_2 * 8);
  iVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,0xea,0);
  if ((iVar1 != -1) &&
     (plVar3 = (longlong *)**(longlong **)(param_5 + 0x10), plVar3 != *(longlong **)(param_5 + 0x10)
     )) {
    do {
      local_38[0] = 0x5dc1;
      local_38[1] = 0x5dc2;
      local_38[2] = 0x5dc3;
      local_38[3] = 0x56ef;
      local_38[4] = 0x56f0;
      local_38[5] = 0x565a;
      local_38[6] = 0x56eb;
      local_38[7] = 0x56f9;
      lVar2 = 0;
      do {
        if ((int)plVar3[4] == local_38[lVar2]) goto LAB_18004989e;
        lVar2 = lVar2 + 1;
      } while (lVar2 < 8);
      if ((((int)plVar3[4] - 20000U < 50000) && (*(char *)(plVar3[0xc] + 0x80) == '\0')) &&
         (*(uint *)((longlong)plVar3 + 0x24) != 0xffffffff)) {
        FUN_1800771e0(param_5,*(uint *)((longlong)plVar3 + 0x24));
      }
LAB_18004989e:
      plVar3 = (longlong *)*plVar3;
    } while (plVar3 != (longlong *)*(longlong *)(param_5 + 0x10));
  }
  return;
}



// ===== sub_498D0  FUN_1800498d0  size=263 =====

void FUN_1800498d0(longlong *param_1,undefined4 param_2,undefined8 *param_3,undefined8 param_4,
                  longlong param_5)

{
  char cVar1;
  
  cVar1 = FUN_18003e190(param_1,param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    switch(param_2) {
    case 1:
      (**(code **)(*param_1 + 0x38))(param_1,param_3,param_4,param_5);
      break;
    case 2:
      (**(code **)(*param_1 + 0x50))(param_1,param_3,param_4,param_5);
      break;
    case 3:
      (**(code **)(*param_1 + 0x40))(param_1,param_3,param_4,param_5);
      break;
    case 5:
      (**(code **)(*param_1 + 0x48))(param_1,param_3,param_4,param_5);
      break;
    case 6:
      (**(code **)(*param_1 + 0x58))(param_1,param_3,param_4,param_5);
      break;
    case 7:
      (**(code **)(*param_1 + 0x30))(param_1,param_3,param_4,param_5);
      break;
    case 8:
      (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4,param_5);
    }
  }
  return;
}



// ===== sub_49A00  FUN_180049a00  size=11375 =====

/* WARNING: Type propagation algorithm not settling */

char FUN_180049a00(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  byte bVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  ushort uVar22;
  short sVar23;
  short sVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  longlong lVar33;
  longlong *plVar34;
  byte bVar35;
  uint uVar36;
  undefined *puVar37;
  ulonglong uVar38;
  undefined *puVar39;
  undefined *puVar40;
  bool bVar41;
  double dVar42;
  double dVar43;
  byte local_a8;
  uint local_98 [2];
  uint local_90;
  char local_8c;
  char local_8b;
  uint local_88;
  undefined4 uStack_84;
  char local_80;
  char local_7f;
  char local_7e;
  char local_7d;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  
  cVar7 = FUN_180045170(param_1,param_2,param_3,param_4);
  if (cVar7 != '\0') {
    return '\x01';
  }
  iVar25 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  local_60 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe);
  local_90 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar10 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  cVar11 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  cVar12 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  iVar26 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  iVar27 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_78 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  local_70 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xf2,0);
  plVar34 = (longlong *)param_2[1];
  plVar1 = (longlong *)*param_2;
  sVar18 = (**(code **)(*plVar34 + 0x38))(plVar34,8);
  sVar19 = (**(code **)(*plVar34 + 0x38))(plVar34,9);
  sVar20 = (**(code **)(*plVar1 + 0x38))(plVar1,8);
  sVar21 = (**(code **)(*plVar1 + 0x38))(plVar1,9);
  uVar22 = (**(code **)(*plVar34 + 0x38))(plVar34,7);
  if (uVar22 < 0x168) {
    dVar43 = ((double)(int)(short)((short)((short)uVar22 + 0xb4) +
                                  (short)(((short)uVar22 + 0xb4) / 0x168) * -0x168) * 6.28) / 360.0;
    dVar42 = cos(dVar43);
    dVar43 = sin(dVar43);
    sVar21 = sVar21 - sVar19;
    sVar20 = sVar20 - sVar18;
    sVar19 = (short)(int)(dVar43 * 10.0);
    sVar18 = (short)(int)(dVar42 * 10.0);
    iVar28 = (int)sVar21 * (int)sVar19 + (int)sVar20 * (int)sVar18;
    if ((iVar28 < 0) ||
       (bVar4 = true,
       (longlong)iVar28 * (longlong)iVar28 * 2 <
       ((longlong)sVar21 * (longlong)sVar21 + (longlong)sVar20 * (longlong)sVar20) *
       ((longlong)sVar19 * (longlong)sVar19 + (longlong)sVar18 * (longlong)sVar18)))
    goto LAB_180049d29;
  }
  else {
LAB_180049d29:
    bVar4 = false;
  }
  plVar34 = (longlong *)param_2[1];
  plVar1 = (longlong *)*param_2;
  (**(code **)(*plVar34 + 0x38))(plVar34,8);
  (**(code **)(*plVar34 + 0x38))(plVar34,9);
  (**(code **)(*plVar1 + 0x38))(plVar1,8);
  (**(code **)(*plVar1 + 0x38))(plVar1,9);
  (**(code **)(*plVar34 + 0x38))(plVar34,7);
  local_7c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  cVar13 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x29);
  local_68 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x37);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,1,0);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,2,0);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,3,0);
  (**(code **)(*(longlong *)param_2[1] + 0x40))((longlong *)param_2[1],0xfb,0);
  FUN_180042a30((longlong)param_1,1,(longlong)param_2,param_3,param_4);
  local_74 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4,0);
  local_64 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,5,0);
  local_7f = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x4d,0);
  local_7d = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x50,0);
  local_80 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2a,0);
  local_8c = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x4b,0);
  local_6c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xf4,0);
  local_7e = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1,0);
  iVar28 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x46,0);
  cVar14 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x104,0);
  local_8b = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x35,0);
  iVar29 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  bVar41 = iVar29 == 0x12;
  uVar30 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  if (0 < (int)uVar30) {
    local_98[0] = uVar30;
    FUN_180074d50(param_3 + 8,(longlong *)&local_88,(long *)local_98);
    if ((CONCAT44(uStack_84,local_88) != *(longlong *)(param_3 + 0x10)) &&
       (CONCAT44(uStack_84,local_88) != -0x18)) {
      local_98[0] = uVar30;
      FUN_180074d50(param_3 + 8,(longlong *)&local_88,(long *)local_98);
    }
  }
  uVar30 = *(uint *)(param_4 + 0xd8);
  bVar35 = 0;
  bVar6 = false;
  if (((((cVar8 != '\0') || (cVar9 != '\0')) || (cVar7 != '\0')) ||
      ((cVar10 != '\0' || (cVar11 != '\0')))) || ((cVar12 != '\0' || (local_90 != 0)))) {
    bVar35 = 1;
    bVar6 = true;
  }
  local_98[0] = 0;
  local_88 = uVar30;
  if (((cVar8 == '\x01') || (cVar9 == '\x01')) || ((cVar7 == '\x01' || (bVar41)))) {
    local_98[0] = (uint)bVar35;
    FUN_18007f680();
  }
  uVar36 = 0x7000053;
  uVar32 = FUN_180041c20(0x7000053,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((char)uVar32 == '\x01') {
    (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x60);
    iVar29 = 0;
    do {
      plVar34 = (longlong *)*param_2;
      (**(code **)(*plVar34 + 0x30))(plVar34,iVar29 + 0xd8,0);
      uVar36 = (uint)plVar34;
      iVar29 = iVar29 + 1;
    } while (iVar29 < 8);
    uVar30 = local_88;
  }
  lVar2 = *(longlong *)(param_3 + 0x60);
  local_90 = uVar36 & 0xffffff00;
  bVar35 = 0;
  if (0x41 < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar2 >> 5)) {
    for (plVar34 = *(longlong **)(lVar2 + 0x820); plVar34 != *(longlong **)(lVar2 + 0x828);
        plVar34 = plVar34 + 1) {
      bVar35 = bVar35 | *(byte *)(*plVar34 + 0x39);
    }
  }
  if (((iVar25 == 6) && (cVar14 == '\0')) && (iVar28 < 0x33)) {
    local_90 = (uint)(bVar35 == 1);
  }
  lVar2 = *(longlong *)(param_4 + 0x60);
  bVar35 = 0;
  bVar5 = true;
  uVar38 = *(longlong *)(param_4 + 0x68) - lVar2 >> 5;
  if (uVar38 < 0x69) {
LAB_18004a169:
    bVar35 = 0;
    if (0x47 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0x8e0);
      if (plVar34 != *(longlong **)(lVar2 + 0x8e8)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0x8e8));
        if (bVar35 != 0) goto LAB_18004a22a;
      }
    }
    bVar35 = 0;
    if (0x50 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0xa00);
      if (plVar34 != *(longlong **)(lVar2 + 0xa08)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0xa08));
        if (bVar35 != 0) goto LAB_18004a22a;
      }
    }
    bVar35 = 0;
    if (0x40 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0x800);
      if (plVar34 != *(longlong **)(lVar2 + 0x808)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0x808));
        if (bVar35 != 0) goto LAB_18004a22a;
      }
    }
    bVar5 = false;
  }
  else {
    plVar34 = *(longlong **)(lVar2 + 0xd00);
    if (plVar34 == *(longlong **)(lVar2 + 0xd08)) goto LAB_18004a169;
    do {
      lVar33 = *plVar34;
      plVar34 = plVar34 + 1;
      bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
    } while (plVar34 != *(longlong **)(lVar2 + 0xd08));
    if (bVar35 == 0) goto LAB_18004a169;
  }
LAB_18004a22a:
  bVar35 = 0;
  if (uVar38 < 0x69) {
LAB_18004a269:
    bVar35 = 0;
    if (0x47 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0x8e0);
      if (plVar34 != *(longlong **)(lVar2 + 0x8e8)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0x8e8));
        if (bVar35 != 0) goto LAB_18004a4e0;
      }
    }
    bVar35 = 0;
    if (0x50 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0xa00);
      if (plVar34 != *(longlong **)(lVar2 + 0xa08)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0xa08));
        if (bVar35 != 0) goto LAB_18004a4e0;
      }
    }
    bVar35 = 0;
    if (0x40 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0x800);
      if (plVar34 != *(longlong **)(lVar2 + 0x808)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0x808));
        if (bVar35 != 0) goto LAB_18004a4e0;
      }
    }
    bVar35 = 0;
    if (0x38 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0x700);
      if (plVar34 != *(longlong **)(lVar2 + 0x708)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0x708));
        if (bVar35 != 0) goto LAB_18004a4e0;
      }
    }
    bVar35 = 0;
    if (0x50 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0xa00);
      if (plVar34 != *(longlong **)(lVar2 + 0xa08)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0xa08));
        if (bVar35 != 0) goto LAB_18004a4e0;
      }
    }
    bVar35 = 0;
    if (0x41 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0x820);
      if (plVar34 != *(longlong **)(lVar2 + 0x828)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0x828));
        if (bVar35 != 0) goto LAB_18004a4e0;
      }
    }
    bVar35 = 0;
    if (0x3f < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0x7e0);
      if (plVar34 != *(longlong **)(lVar2 + 0x7e8)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0x7e8));
        if (bVar35 != 0) goto LAB_18004a4e0;
      }
    }
    bVar35 = 0;
    if (0x39 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0x720);
      if (plVar34 != *(longlong **)(lVar2 + 0x728)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0x728));
        if (bVar35 != 0) goto LAB_18004a4e0;
      }
    }
    bVar35 = 0;
    if (0x67 < uVar38) {
      plVar34 = *(longlong **)(lVar2 + 0xce0);
      if (plVar34 != *(longlong **)(lVar2 + 0xce8)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
        } while (plVar34 != *(longlong **)(lVar2 + 0xce8));
        if (bVar35 != 0) goto LAB_18004a4e0;
      }
    }
    if (0x65 < uVar38) {
      for (lVar33 = *(longlong *)(lVar2 + 0xca0); lVar33 != *(longlong *)(lVar2 + 0xca8);
          lVar33 = lVar33 + 8) {
      }
    }
  }
  else {
    plVar34 = *(longlong **)(lVar2 + 0xd00);
    if (plVar34 == *(longlong **)(lVar2 + 0xd08)) goto LAB_18004a269;
    do {
      lVar33 = *plVar34;
      plVar34 = plVar34 + 1;
      bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
    } while (plVar34 != *(longlong **)(lVar2 + 0xd08));
    if (bVar35 == 0) goto LAB_18004a269;
  }
LAB_18004a4e0:
  bVar35 = 0;
  local_a8 = 0;
  if (0x40 < uVar38) {
    plVar34 = *(longlong **)(lVar2 + 0x800);
    if (plVar34 != *(longlong **)(lVar2 + 0x808)) {
      do {
        lVar33 = *plVar34;
        plVar34 = plVar34 + 1;
        bVar35 = bVar35 | *(byte *)(lVar33 + 0x39);
      } while (plVar34 != *(longlong **)(lVar2 + 0x808));
      local_a8 = bVar35;
    }
  }
  local_70 = (uint)(uVar30 - 80000 < 0x2711);
  cVar16 = '\0';
  uVar32 = FUN_180041c20(0x7000050,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((char)uVar32 == '\x01') {
    return '\x01';
  }
  uVar32 = FUN_180041c20(0x7000065,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((char)uVar32 == '\x01') {
    return '\x01';
  }
  uVar32 = FUN_180041c20(0x7000040,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if (((char)uVar32 == '\x01') && (!bVar6)) {
    return '\x01';
  }
  if ((((iVar25 == 3) || (iVar25 == 10)) &&
      ((cVar15 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2a),
       cVar15 == '\x01' &&
       (((cVar15 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe),
         cVar15 == '\x01' && (cVar10 == '\0')) && (cVar11 == '\0')))))) &&
     ((cVar12 == '\0' && (local_98[0] == 0)))) {
    bVar35 = FUN_180077060(param_4,0x700006c);
    if (bVar35 == 1) {
      cVar16 = FUN_180077320(param_4,0x700006c,'\0');
    }
    bVar35 = FUN_180077060(param_4,0x7000053);
    if (bVar35 == 1) {
      cVar16 = FUN_180077320(param_4,0x7000053,'\0');
    }
    bVar35 = FUN_180077060(param_4,0x7000056);
    if (bVar35 == 1) {
      cVar16 = FUN_180077320(param_4,0x7000056,'\0');
    }
    bVar35 = FUN_180077060(param_4,0x700006b);
    if (bVar35 == 1) {
      cVar16 = FUN_180077320(param_4,0x700006b,'\0');
    }
  }
  if (((iVar25 == 6) && (local_8b == '\x01')) &&
     ((cVar15 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe),
      cVar15 == '\x01' &&
      ((((cVar10 == '\0' && (cVar11 == '\0')) && (cVar12 == '\0')) && (local_98[0] == 0)))))) {
    bVar35 = FUN_180077060(param_4,0x700006c);
    if (bVar35 == 1) {
      cVar16 = FUN_180077320(param_4,0x700006c,'\0');
    }
    bVar35 = FUN_180077060(param_4,0x7000053);
    if (bVar35 == 1) {
      cVar16 = FUN_180077320(param_4,0x7000053,'\0');
    }
    bVar35 = FUN_180077060(param_4,0x7000056);
    if (bVar35 == 1) {
      cVar16 = FUN_180077320(param_4,0x7000056,'\0');
    }
    bVar35 = FUN_180077060(param_4,0x700006b);
    if (bVar35 == 1) {
      cVar16 = FUN_180077320(param_4,0x700006b,'\0');
    }
  }
  iVar28 = 0;
  if (param_1[2] != 0) {
    iVar28 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0,0);
  }
  if (((iVar25 == 6) && (iVar28 == 3)) &&
     ((cVar14 == '\0' &&
      (uVar32 = FUN_180041c20(0x6000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
      (char)uVar32 == '\0')))) {
    bVar35 = 0;
    uVar30 = 0x700003f;
    goto LAB_18004c62b;
  }
  sVar18 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],8);
  sVar19 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],9);
  sVar20 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],10);
  sVar21 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x100,0);
  sVar23 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x101,0);
  sVar24 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x102,0);
  if (((iVar25 == 6) && (cVar14 == '\x01')) &&
     (dVar42 = sqrt((double)((longlong)((int)sVar20 - (int)sVar24) *
                             (longlong)((int)sVar20 - (int)sVar24) +
                             (longlong)((int)sVar19 - (int)sVar23) *
                             (longlong)((int)sVar19 - (int)sVar23) +
                            (longlong)((int)sVar18 - (int)sVar21) *
                            (longlong)((int)sVar18 - (int)sVar21))), (int)(longlong)dVar42 < 0x7e))
  {
    bVar35 = FUN_180077060(param_4,0x7000025);
    if ((bVar35 != 0) && (cVar15 = FUN_180077320(param_4,0x7000025,'\0'), cVar15 != '\0')) {
      return '\x01';
    }
    FUN_180077060(param_4,0x700006c);
    cVar15 = FUN_180077320(param_4,0x700006c,'\0');
    if (cVar15 != '\0') {
      return '\x01';
    }
  }
  if (local_7e == '\x01') {
    FUN_180077060(param_4,9);
    FUN_180077320(param_4,9,'\x01');
    FUN_1800771e0(param_4,0x7000049);
    FUN_1800771e0(param_4,0x700003e);
    iVar28 = local_7c;
    if (local_7c < 0x5a) {
      if (local_7c < 0x46) {
        FUN_180077060(param_4,0x700003c);
        cVar16 = FUN_180077320(param_4,0x700003c,'\x01');
        if (cVar16 != '\0') {
          return '\x01';
        }
      }
      cVar16 = FUN_180077320(param_4,0x7000043,'\0');
      if (cVar16 != '\0') {
        return '\x01';
      }
      cVar16 = FUN_180077320(param_4,0x700006c,'\x01');
      if (cVar16 != '\0') {
        return '\x01';
      }
      cVar16 = FUN_180077320(param_4,0x7000039,'\x01');
      if (cVar16 != '\0') {
        return '\x01';
      }
      cVar16 = FUN_180077320(param_4,0x7000067,'\x01');
      if (cVar16 != '\0') {
        return '\x01';
      }
      cVar16 = FUN_180077320(param_4,0x700006a,'\x01');
      if (cVar16 != '\0') {
        return '\x01';
      }
      FUN_1800770e0(param_4,0x7000056);
      cVar15 = FUN_180077320(param_4,0x7000056,'\x01');
      cVar16 = '\0';
      if (cVar15 != '\0') {
        return '\x01';
      }
    }
  }
  else {
    FUN_1800771e0(param_4,0x7000043);
    iVar28 = local_7c;
  }
  lVar2 = *(longlong *)(param_4 + 0x60);
  bVar35 = 0;
  uVar38 = *(longlong *)(param_4 + 0x68) - lVar2 >> 5;
  if (0x5f < uVar38) {
    plVar34 = *(longlong **)(lVar2 + 0xbe0);
    if (plVar34 != *(longlong **)(lVar2 + 0xbe8)) {
      do {
        lVar33 = *plVar34;
        plVar34 = plVar34 + 1;
        bVar35 = bVar35 | *(byte *)(lVar33 + 0x41);
      } while (plVar34 != *(longlong **)(lVar2 + 0xbe8));
      if (bVar35 == 1) {
        cVar7 = FUN_180077320(param_4,0x700005f,'\0');
        return cVar7;
      }
    }
  }
  bVar35 = 0;
  if (0x3a < uVar38) {
    plVar34 = *(longlong **)(lVar2 + 0x740);
    if (plVar34 != *(longlong **)(lVar2 + 0x748)) {
      do {
        lVar33 = *plVar34;
        plVar34 = plVar34 + 1;
        bVar35 = bVar35 | *(byte *)(lVar33 + 0x41);
      } while (plVar34 != *(longlong **)(lVar2 + 0x748));
      if (bVar35 == 1) {
        cVar7 = FUN_180077320(param_4,0x700003a,'\0');
        return cVar7;
      }
    }
  }
  if (((cVar13 == '\x01') && (4 < local_68)) &&
     (bVar35 = FUN_1800770e0(param_4,0x7000043), bVar35 == 1)) {
    cVar15 = FUN_180077320(param_4,0x7000043,'\0');
    cVar16 = '\0';
    if (cVar15 != '\0') {
      return '\x01';
    }
  }
  bVar35 = FUN_1800770e0(param_4,0x7000041);
  if (bVar35 == 1) {
    lVar2 = *(longlong *)(param_4 + 0x60);
    bVar35 = 0;
    if (0x41 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar2 >> 5)) {
      plVar34 = *(longlong **)(lVar2 + 0x820);
      if (plVar34 != *(longlong **)(lVar2 + 0x828)) {
        do {
          lVar33 = *plVar34;
          plVar34 = plVar34 + 1;
          bVar35 = bVar35 | *(byte *)(lVar33 + 0x41);
        } while (plVar34 != *(longlong **)(lVar2 + 0x828));
        if (bVar35 == 1) {
          cVar7 = FUN_180077320(param_4,0x7000041,'\0');
          return cVar7;
        }
      }
    }
  }
  bVar3 = false;
  uVar32 = FUN_180041c20(0x3000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((((((char)uVar32 == '\x01') ||
        (uVar32 = FUN_180041c20(0x3000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar32 == '\x01')) ||
       (((uVar32 = FUN_180041c20(0x6000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar32 == '\x01' ||
         ((uVar32 = FUN_180041c20(0x600003d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar32 == '\x01' ||
          (uVar32 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar32 == '\x01')))) ||
        (uVar32 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar32 == '\x01')))) ||
      ((((uVar32 = FUN_180041c20(0x6000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar32 == '\x01' ||
         (uVar32 = FUN_180041c20(0x9000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar32 == '\x01')) ||
        (uVar32 = FUN_180041c20(0x900004a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar32 == '\x01')) ||
       (((uVar32 = FUN_180041c20(0x9000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar32 == '\x01' ||
         (uVar32 = FUN_180041c20(0x9000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar32 == '\x01')) ||
        (uVar32 = FUN_180041c20(0x9000040,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar32 == '\x01')))))) && (iVar28 < 0xc9)) {
    bVar35 = FUN_180077060(param_4,0x700003c);
    cVar15 = (char)local_90;
    if ((bVar35 == 1) && (cVar15 == '\0')) {
      cVar16 = FUN_180077320(param_4,0x700003c,'\0');
    }
    if ((((cVar16 == '\0') &&
         (uVar32 = FUN_180041c20(0x700003c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar32 == '\0')) && (bVar35 = FUN_180077060(param_4,0x700006b), bVar35 == 1)) &&
       (cVar15 == '\0')) {
      cVar16 = FUN_180077320(param_4,0x700006b,'\0');
    }
  }
  else {
    cVar15 = (char)local_90;
  }
  uVar32 = FUN_180041c20(0x7000059,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((((((char)uVar32 == '\x01') ||
        (uVar32 = FUN_180041c20(0x7000063,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar32 == '\x01')) ||
       ((uVar32 = FUN_180041c20(0x7000048,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar32 == '\x01' ||
        ((uVar32 = FUN_180041c20(0x700005b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar32 == '\x01' ||
         (uVar32 = FUN_180041c20(0x7000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar32 == '\x01')))))) ||
      (uVar32 = FUN_180041c20(0x7000046,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
      (char)uVar32 == '\x01')) && (iVar28 < 0x26)) {
    bVar35 = FUN_180077060(param_4,0x700003c);
    if (((bVar35 == 1) && (cVar15 == '\0')) &&
       (cVar16 = FUN_180077320(param_4,0x700003c,'\0'), cVar16 == '\x01')) {
      (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180097b20);
      return '\x01';
    }
    if (cVar16 != '\0') {
      return cVar16;
    }
    uVar32 = FUN_180041c20(0x700003c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((((char)uVar32 == '\0') && (bVar35 = FUN_180077060(param_4,0x700006b), bVar35 == 1)) &&
       (cVar15 == '\0')) {
      cVar16 = FUN_180077320(param_4,0x700006b,'\0');
      goto LAB_18004b002;
    }
  }
  else {
LAB_18004b002:
    if (cVar16 != '\0') {
      return cVar16;
    }
  }
  cVar16 = '\0';
  uVar32 = FUN_180041c20(0x6000040,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((((char)uVar32 == '\x01') ||
      (uVar32 = FUN_180041c20(0x600003f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
      (char)uVar32 == '\x01')) &&
     ((uVar32 = FUN_180041c20(0x700003c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
      (char)uVar32 == '\0' &&
      ((bVar35 = FUN_180077060(param_4,0x700006b), bVar35 == 1 && (cVar15 == '\0')))))) {
    cVar16 = FUN_180077320(param_4,0x700006b,'\0');
  }
  if ((local_7d == '\0') ||
     ((local_7d == '\x01' &&
      ((bVar35 = FUN_180076560(param_4,0x700003e), bVar35 == 0 ||
       ((bVar35 = FUN_180076560(param_4,0x700003e), bVar35 == 1 && (iVar28 < 0x47)))))))) {
    bVar3 = true;
  }
  if (((cVar10 != '\0') || (cVar11 != '\0')) || (cVar12 != '\0')) {
    iVar25 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3d);
    uVar31 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3e);
    iVar26 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3f);
    puVar39 = &DAT_180096b18;
    puVar40 = &DAT_180096b18;
    puVar37 = &DAT_180096b18;
    if (cVar12 != '\0') {
      puVar40 = &DAT_180096b10;
    }
    if (cVar11 != '\0') {
      puVar37 = &DAT_180096b10;
    }
    if (cVar10 != '\0') {
      puVar39 = &DAT_180096b10;
    }
    (**(code **)(*(longlong *)param_1[1] + 0x28))
              ((longlong *)param_1[1],&DAT_180097b40,puVar39,iVar25,puVar37,uVar31,puVar40,iVar26);
    if ((cVar12 == '\x01') && (iVar26 < 0x65)) {
      (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180097bc8);
      bVar35 = FUN_1800770e0(param_4,0x7000051);
      if (bVar35 == 1) {
        FUN_180077320(param_4,0x7000051,'\0');
      }
    }
    if ((cVar10 == '\x01') && (iVar25 < 0x65)) {
      (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180097c00);
      bVar35 = FUN_1800770e0(param_4,0x7000051);
      if (bVar35 == 1) {
        FUN_180077320(param_4,0x7000051,'\0');
      }
    }
    FUN_180077320(param_4,0x7000067,'\0');
    FUN_180077320(param_4,0x700005a,'\0');
    if (!bVar4) {
LAB_18004b191:
      uVar30 = 1;
      bVar17 = FUN_180077060(param_4,1);
      bVar35 = (byte)uVar30;
      if (bVar17 != bVar35) {
        return '\x01';
      }
      goto LAB_18004c62b;
    }
    if (cVar12 == '\0') {
      return '\x01';
    }
LAB_18004c60f:
    bVar35 = FUN_180077060(param_4,10);
    if (bVar35 != 1) {
      return '\x01';
    }
    uVar30 = 10;
LAB_18004c625:
    bVar35 = 1;
LAB_18004c62b:
    FUN_180077320(param_4,uVar30,bVar35);
    return '\x01';
  }
  if ((bVar4) && (bVar35 = FUN_1800770e0(param_4,0x7000065), bVar35 == 1)) {
    cVar10 = FUN_180077320(param_4,0x7000065,'\0');
    cVar16 = '\0';
    if (cVar10 != '\0') {
      return '\x01';
    }
  }
  if ((cVar7 != '\0') && ((**(code **)(*(longlong *)param_1[1] + 0x28))(), 999 < local_78)) {
    FUN_1800771e0(param_4,0x700003b);
    if (bVar4) {
      if (bVar41) {
        return '\x01';
      }
      goto LAB_18004c60f;
    }
    goto LAB_18004b191;
  }
  if (cVar9 == '\x01') {
    if (bVar41) {
      (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180097c70);
    }
    uVar38 = FUN_18004cfa0(param_1,param_2,param_3,param_4,'\0');
    cVar16 = (char)uVar38;
    if (cVar16 == '\x01') {
      return '\x01';
    }
    if (bVar41) {
      (**(code **)(*(longlong *)param_1[1] + 0x28))();
    }
    if ((500 < iVar27) && (((90000 < local_88 || (local_88 < 80000)) && (iVar28 < 0x25)))) {
      cVar10 = bVar41;
      FUN_18007f680();
      if (cVar10 == '\x01') {
        (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180097ce0);
        bVar35 = FUN_1800770e0(param_4,0x7000046);
        if (bVar35 == 1) {
          FUN_180077320(param_4,0x7000046,'\x01');
        }
        bVar35 = FUN_1800770e0(param_4,0x7000058);
        if (bVar35 == 1) {
          FUN_180077320(param_4,0x7000058,'\x01');
        }
      }
      iVar29 = iVar27;
LAB_18004b2c0:
      uVar32 = FUN_18004c9e0((longlong)param_1,param_2,iVar29,local_74,param_4);
      cVar16 = (char)uVar32;
joined_r0x00018004b402:
      if (cVar16 == '\x01') {
        return '\x01';
      }
    }
  }
  else if (cVar8 == '\x01') {
    if (bVar41) {
      (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180097d18);
    }
    uVar38 = FUN_18004cfa0(param_1,param_2,param_3,param_4,'\0');
    cVar16 = (char)uVar38;
    if (cVar16 == '\x01') {
      return '\x01';
    }
    if (bVar41) {
      (**(code **)(*(longlong *)param_1[1] + 0x28))();
    }
    if (((500 < iVar26) && ((90000 < local_88 || (local_88 < 80000)))) && (iVar28 < 0x25)) {
      cVar10 = bVar41;
      FUN_18007f680();
      if (cVar10 == '\x01') {
        (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180097d88);
        bVar35 = FUN_1800770e0(param_4,0x7000046);
        if (bVar35 == 1) {
          FUN_180077320(param_4,0x7000046,'\x01');
        }
        bVar35 = FUN_1800770e0(param_4,0x7000058);
        if (bVar35 == 1) {
          FUN_180077320(param_4,0x7000058,'\x01');
        }
      }
      iVar29 = iVar26;
      goto LAB_18004b2c0;
    }
  }
  else if (cVar7 != '\0') {
    uVar38 = FUN_18004cfa0(param_1,param_2,param_3,param_4,'\0');
    cVar16 = (char)uVar38;
    goto joined_r0x00018004b402;
  }
  if (((((char)local_70 == '\0') && (!bVar41)) && ((!bVar6 && ((local_7f == '\0' && (bVar3)))))) ||
     ((!bVar5 && (!bVar6)))) {
    if (iVar25 == 3) {
      uVar32 = FUN_180041c20(0x3000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if (((((char)uVar32 == '\x01') ||
           (uVar32 = FUN_180041c20(0x3000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar32 == '\x01')) && (iVar28 < 0xc9)) &&
         ((bVar35 = FUN_180077060(param_4,0x700003c), bVar35 == 1 &&
          (cVar16 = FUN_180077320(param_4,0x700003c,'\0'), cVar16 == '\0')))) {
        cVar16 = FUN_180077320(param_4,0x7000053,'\0');
      }
      if ((iVar28 < 0x1f) && (bVar35 = FUN_180077060(param_4,0x7000056), bVar35 == 1)) {
        FUN_180077320(param_4,0x7000056,'\0');
      }
    }
    else if (iVar25 == 9) {
      uVar32 = FUN_180041c20(0x900004a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((((char)uVar32 == '\x01') ||
            (uVar32 = FUN_180041c20(0x9000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar32 == '\x01')) ||
           (uVar32 = FUN_180041c20(0x9000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar32 == '\x01')) ||
          (uVar32 = FUN_180041c20(0x9000040,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar32 == '\x01')) &&
         (((iVar28 < 0xc9 && (bVar35 = FUN_180077060(param_4,0x700003c), bVar35 == 1)) &&
          (cVar16 = FUN_180077320(param_4,0x700003c,'\0'), cVar16 == '\0')))) {
        cVar16 = FUN_180077320(param_4,0x7000053,'\0');
      }
    }
    else if ((iVar25 == 6) &&
            (((uVar32 = FUN_180041c20(0x6000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar32 == '\x01' ||
              (uVar32 = FUN_180041c20(0x600003d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar32 == '\x01')) ||
             ((uVar32 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar32 == '\x01' ||
              (((uVar32 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar32 == '\x01' ||
                (uVar32 = FUN_180041c20(0x6000042,1,(longlong)param_2,param_3,param_4,'\0',
                                        (int *)0x0), (char)uVar32 == '\x01')) ||
               (uVar32 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0
                                      ), (char)uVar32 == '\x01')))))))) {
      if ((iVar28 < 0xc9) && (cVar15 == '\0')) {
        FUN_180077060(param_4,0x700003c);
        cVar10 = FUN_180077320(param_4,0x700003c,'\0');
        if (cVar10 != '\0') {
          return cVar10;
        }
      }
      else if (cVar16 != '\0') goto LAB_18004b77e;
      FUN_180077060(param_4,0x7000053);
      cVar10 = FUN_180077320(param_4,0x7000053,'\0');
      cVar16 = '\0';
      if (cVar10 != '\0') {
        return cVar10;
      }
    }
LAB_18004b77e:
    if (iVar28 < 0x7e) {
      bVar35 = FUN_180077060(param_4,0x700006c);
      if (bVar35 == 1) {
        cVar16 = FUN_180077320(param_4,0x700006c,'\0');
      }
      bVar35 = FUN_180077060(param_4,0x7000056);
      if (bVar35 == 1) {
        cVar16 = FUN_180077320(param_4,0x7000056,'\0');
      }
    }
    else {
      if (local_a8 == 0) {
        FUN_1800771e0(param_4,0x7000049);
      }
      bVar35 = FUN_180076560(param_4,0x7000065);
      if (bVar35 == 1) {
        bVar35 = FUN_1800770e0(param_4,0x700003e);
        cVar10 = cVar16;
        if (bVar35 == 1) {
          cVar10 = FUN_180077320(param_4,0x700003e,'\0');
        }
        cVar16 = '\0';
        if (cVar10 != '\0') {
          return cVar10;
        }
      }
    }
    bVar35 = FUN_180077060(param_4,9);
    if (bVar35 == 1) {
      FUN_180077320(param_4,9,'\x01');
    }
  }
  iVar28 = local_7c;
  if ((iVar25 == 6) && (cVar14 == '\x01')) {
    sVar18 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],8,0);
    sVar19 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],9,0);
    sVar20 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],10);
    sVar21 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x100,0);
    sVar23 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x101,0);
    sVar24 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x102,0);
    dVar42 = sqrt((double)((longlong)((int)sVar20 - (int)sVar24) *
                           (longlong)((int)sVar20 - (int)sVar24) +
                           (longlong)((int)sVar19 - (int)sVar23) *
                           (longlong)((int)sVar19 - (int)sVar23) +
                          (longlong)((int)sVar18 - (int)sVar21) *
                          (longlong)((int)sVar18 - (int)sVar21)));
    iVar28 = local_7c;
    if ((int)(longlong)dVar42 < 0x33) {
      FUN_1800771e0(param_4,0);
      FUN_1800771e0(param_4,4);
      FUN_1800771e0(param_4,1);
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      if (iVar28 < 0xc9) {
        FUN_1800771e0(param_4,9);
        FUN_180077060(param_4,10);
        FUN_180077320(param_4,10,'\x01');
      }
      else {
        FUN_180077060(param_4,9);
        FUN_180077320(param_4,9,'\x01');
      }
    }
  }
  if (cVar16 == '\x01') {
    return '\x01';
  }
  if (iVar25 == 9) {
    FUN_1800771e0(param_4,0x700004b);
    FUN_1800771e0(param_4,0x700006c);
    if (local_8c == '\x01') {
      if ((local_6c < 1000) && (bVar35 = FUN_180077060(param_4,0x700004b), bVar35 != 0)) {
        uVar30 = 0x700004b;
LAB_18004bb17:
        cVar16 = FUN_180077320(param_4,uVar30,'\x01');
      }
    }
    else {
      uVar32 = FUN_180041c20(0x9000039,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar32 == '\x01') {
        uVar32 = FUN_180040350((longlong)param_1,(longlong *)param_2[1],param_3,(longlong *)0x0);
        if (((local_6c < 1000) && ((char)uVar32 == '\x01')) &&
           (bVar35 = FUN_180077060(param_4,0x700006c), bVar35 != 0)) {
          cVar16 = FUN_180077320(param_4,0x700006c,'\x01');
        }
      }
      else {
        uVar32 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((((char)uVar32 == '\x01') && (local_6c < 1000)) &&
           (bVar35 = FUN_180077060(param_4,0x7000062), bVar35 != 0)) {
          uVar30 = 0x7000062;
          goto LAB_18004bb17;
        }
      }
    }
    if (cVar16 == '\x01') {
      return '\x01';
    }
  }
  dVar43 = (double)local_74;
  dVar42 = (double)local_64;
  if (((dVar43 / dVar42 <= 0.1) && (0x32 < iVar28)) &&
     ((local_98[0] == 0 && (bVar35 = FUN_180077060(param_4,0x7000053), bVar35 == 1)))) {
    FUN_180077320(param_4,0x7000053,'\0');
  }
  if ((dVar43 / dVar42 <= 0.2) && (iVar28 < 0x27)) {
    FUN_1800770e0(param_4,0x7000059);
  }
  if (iVar25 == 5) {
    if (iVar28 < 0x26) {
      uVar32 = FUN_180041c20(0x500003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar32 != '\x01') {
        uVar32 = FUN_180041c20(0x500004f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        cVar10 = (char)uVar32;
        goto joined_r0x00018004bc7b;
      }
      goto LAB_18004bce0;
    }
  }
  else if (iVar25 == 1) {
    uVar32 = FUN_180041c20(0x1000059,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar32 != '\x01') {
      uVar32 = FUN_180041c20(0x1000060,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      cVar10 = (char)uVar32;
joined_r0x00018004bc7b:
      if (cVar10 != '\x01') goto LAB_18004bda9;
    }
LAB_18004bce0:
    bVar35 = FUN_180077060(param_4,0x700003c);
    if (bVar35 == 1) {
      cVar16 = FUN_180077320(param_4,0x700003c,'\0');
    }
  }
  else if (iVar25 == 10) {
    if (local_80 == '\x01') {
      bVar35 = FUN_180077060(param_4,0x700006c);
      if (bVar35 == 1) {
        uVar30 = 0x700006c;
LAB_18004bd9e:
        FUN_180077320(param_4,uVar30,'\0');
      }
    }
    else {
      uVar32 = FUN_180041c20(0xa00003f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if (((char)uVar32 == '\x01') && (0x28 < iVar28)) goto LAB_18004bce0;
      uVar32 = FUN_180041c20(0xa00005e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if (((char)uVar32 == '\x01') ||
         (uVar32 = FUN_180041c20(0xa000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar32 == '\x01')) {
        bVar35 = FUN_180077060(param_4,0x700003c);
        if (bVar35 == 1) {
          cVar16 = FUN_180077320(param_4,0x700003c,'\0');
        }
        if ((cVar16 == '\0') && (bVar35 = FUN_180077060(param_4,0x7000053), bVar35 == 1)) {
          uVar30 = 0x7000053;
          goto LAB_18004bd9e;
        }
      }
    }
  }
LAB_18004bda9:
  if (((0 < local_60) && (iVar25 == 3)) && (bVar35 = FUN_180077060(param_4,0x7000062), bVar35 == 1))
  {
    FUN_180077320(param_4,0x7000062,'\0');
  }
  if ((!bVar4) && (bVar35 = FUN_180077060(param_4,0x7000025), bVar35 == 1)) {
    FUN_180077320(param_4,0x7000025,'\0');
  }
  uVar30 = local_88;
  if (bVar41) {
LAB_18004bfd3:
    uVar30 = local_88;
LAB_18004bfd7:
  }
  else {
    if (bVar4) {
      if ((90000 < local_88) || (local_88 < 80000)) {
        bVar35 = FUN_180076560(param_4,0x7000065);
        if (bVar35 == 1) {
          FUN_1800770e0(param_4,0x7000065);
          FUN_180077320(param_4,0x7000065,'\0');
        }
        else if (iVar28 < 0x3f) {
          if ((((cVar8 != '\x01') || (599 < iVar26)) && ((cVar9 != '\x01' || (599 < iVar27)))) &&
             ((cVar7 != '\x01' || (599 < local_78)))) goto LAB_18004bfdc;
          bVar35 = FUN_180076560(param_4,0x7000065);
          if (bVar35 == 1) {
            uVar32 = FUN_180041c20(0x7000060,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
            if ((char)uVar32 == '\0') {
              bVar35 = FUN_180077060(param_4,0x700006c);
              if (bVar35 == 1) {
                FUN_180077320(param_4,0x700006c,'\0');
              }
            }
          }
        }
      }
      goto LAB_18004bfd7;
    }
    if (((cVar8 == '\x01') && (0x5dc < iVar26)) || ((cVar9 == '\x01' && (0x5dc < iVar27)))) {
LAB_18004bf62:
      bVar35 = FUN_1800770e0(param_4,0x7000065);
      if (bVar35 == 1) {
        FUN_180077320(param_4,0x7000065,'\0');
      }
      if (cVar7 == '\x01') {
LAB_18004bf90:
        bVar35 = FUN_180076560(param_4,0x7000065);
        if ((bVar35 == 1) && (bVar35 = FUN_180076560(param_4,0x700005f), bVar35 == 0)) {
          bVar35 = FUN_1800770e0(param_4,0x700003e);
          if (bVar35 == 1) {
            FUN_180077320(param_4,0x700003e,'\0');
          }
          else {
            FUN_1800771e0(param_4,0x700003e);
          }
        }
        goto LAB_18004bfd3;
      }
    }
    else if (cVar7 == '\x01') {
      if (0x5dc < local_78) goto LAB_18004bf62;
      goto LAB_18004bf90;
    }
    uVar30 = local_88;
  }
LAB_18004bfdc:
  cVar10 = cVar9;
  if ((cVar9 == '\x01') || (cVar7 == '\x01')) {
    bVar35 = FUN_180077060(param_4,0);
    if (bVar35 == 1) {
      FUN_180077320(param_4,0,'\x01');
      cVar10 = cVar9;
    }
  }
  if ((cVar10 == '\x01') && (iVar27 < 0x1f5)) {
    bVar35 = FUN_1800770e0(param_4,0x7000038);
    if (bVar35 == 1) {
      FUN_180077320(param_4,0x7000038,'\x01');
    }
    else {
      FUN_1800771e0(param_4,0x7000038);
    }
  }
  if ((cVar8 == '\x01') && (iVar26 < 0x1f5)) {
    bVar35 = FUN_1800770e0(param_4,0x7000038);
    if (bVar35 == 1) {
      FUN_180077320(param_4,0x7000038,'\x01');
    }
    else {
      FUN_1800771e0(param_4,0x7000038);
    }
  }
  if (cVar7 != '\0') {
    bVar35 = FUN_180077650(param_4,0x700006a);
    if (bVar35 == 1) {
      FUN_180077320(param_4,0x700006a,'\0');
    }
    else {
      FUN_1800771e0(param_4,0x700006a);
    }
  }
  if ((0x31 < iVar28) && (bVar35 = FUN_180077060(param_4,0x700004c), bVar35 == 1)) {
    FUN_180077320(param_4,0x700004c,'\0');
  }
  if (((!bVar41) && (!bVar6)) && (bVar35 = FUN_1800770e0(param_4,0x7000041), bVar35 == 1)) {
    FUN_180077320(param_4,0x7000041,'\x01');
  }
  if ((((!bVar4) && ((cVar13 == '\x01' || (bVar41)))) && ((90000 < uVar30 || (uVar30 < 80000)))) &&
     (bVar35 = FUN_1800770e0(param_4,0x700003d), bVar35 == 1)) {
    FUN_180077320(param_4,0x700003d,'\0');
  }
  bVar35 = FUN_1800770e0(param_4,0x7000060);
  if (bVar35 == 1) {
    uVar30 = 0x7000060;
    goto LAB_18004c625;
  }
  if (((bVar41) && (cVar8 == '\x01')) && (iVar28 - 0x4cU < 0x36)) {
    bVar35 = FUN_1800770e0(param_4,0x700005f);
    if (bVar35 == 1) {
      uVar30 = 0x700005f;
      bVar35 = 1;
      goto LAB_18004c62b;
    }
    bVar35 = FUN_180077060(param_4,9);
    if (bVar35 == 1) {
      uVar30 = 9;
      goto LAB_18004c625;
    }
  }
  if (((cVar9 == '\x01') && (0x708 < iVar27)) &&
     (bVar35 = FUN_1800770e0(param_4,0x7000057), bVar35 == 1)) {
    FUN_180077320(param_4,0x7000057,'\x01');
  }
  if ((cVar8 == '\x01') && (0x9c4 < iVar26)) {
    bVar35 = FUN_1800770e0(param_4,0x700003a);
    if (bVar35 == 1) {
      uVar36 = 0x700003a;
    }
    else {
      if ((iVar26 < 0x709) || (bVar35 = FUN_1800770e0(param_4,0x7000057), bVar35 != 1))
      goto LAB_18004c264;
      uVar36 = 0x7000057;
    }
    FUN_180077320(param_4,uVar36,'\x01');
  }
LAB_18004c264:
  if (cVar9 == '\0') {
    if (cVar8 == '\0') {
      FUN_180077320(param_4,0x7000068,'\0');
      if (bVar41) {
        cVar16 = FUN_180077320(param_4,0x7000047,'\0');
        FUN_180041c20(0x500003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      }
      goto LAB_18004c3a3;
    }
LAB_18004c2d8:
    if ((cVar8 != '\x01') || (499 < iVar26)) goto LAB_18004c3a3;
  }
  else if ((cVar9 != '\x01') || (499 < iVar27)) goto LAB_18004c2d8;
  if ((90000 < uVar30) || (uVar30 < 80000)) {
    FUN_180077320(param_4,0x7000068,'\0');
    if (bVar41) {
      cVar16 = FUN_180077320(param_4,0x7000047,'\0');
      FUN_180041c20(0x500003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    }
    bVar35 = FUN_1800770e0(param_4,0x7000040);
    if ((bVar35 == 1) && ((90000 < uVar30 || (uVar30 < 80000)))) {
      FUN_180077320(param_4,0x7000040,'\x01');
    }
    if ((90000 < uVar30) || (uVar30 < 80000)) {
      FUN_180077320(param_4,0x7000047,'\0');
    }
  }
LAB_18004c3a3:
  if (cVar16 == '\0') {
    iVar25 = rand();
    if (iVar25 % 100 < 0x32) {
      uVar32 = FUN_1800416e0((longlong *)param_2[1]);
      if ((int)uVar32 == 0) {
        uVar38 = FUN_18004cfa0(param_1,param_2,param_3,param_4,'\x01');
        cVar16 = (char)uVar38;
        if (cVar16 == '\x01') {
          return '\x01';
        }
      }
    }
    else if ((((cVar13 == '\x01') && (!bVar6)) && (!bVar41)) &&
            (bVar35 = FUN_1800770e0(param_4,0x700003b), bVar35 == 1)) {
      cVar7 = FUN_180077320(param_4,0x700003b,'\0');
      cVar16 = '\0';
      if (cVar7 != '\0') {
        return cVar7;
      }
    }
  }
  iVar25 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  if (((iVar25 == 6) && (*(int *)(param_4 + 0xf8) == -1)) && (!bVar6)) {
    bVar35 = FUN_180077060(param_4,0x7000025);
    if (bVar35 != 0) {
      FUN_180077320(param_4,0x7000025,'\0');
    }
    FUN_180077060(param_4,0x700006c);
    cVar16 = FUN_180077320(param_4,0x700006c,'\0');
  }
  return cVar16;
}



// ===== sub_4C670  FUN_18004c670  size=605 =====

ulonglong FUN_18004c670(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  undefined7 extraout_var;
  uint7 extraout_var_00;
  byte bVar5;
  int iVar6;
  longlong lVar7;
  int local_res10 [2];
  longlong local_res20;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar3 = (**(code **)(*(longlong *)param_2[1] + 0x38))();
  lVar7 = 0;
  iVar6 = 0;
  if (((0 < iVar3) &&
      (local_res10[0] = iVar3, FUN_180074d50(param_4 + 8,&local_res20,local_res10),
      local_res20 != *(longlong *)(param_4 + 0x10))) && (local_res20 != -0x18)) {
    local_res10[0] = iVar3;
    FUN_180074d50(param_3 + 8,&local_res20,local_res10);
    if (local_res20 != *(longlong *)(param_3 + 0x10)) {
      lVar7 = local_res20 + 0x18;
    }
    iVar6 = *(int *)(lVar7 + 0xc);
  }
  if (((iVar2 - 0x40U < 0x56) && (iVar6 != 0)) && (iVar6 == 0x2000045)) {
    lVar7 = *(longlong *)(param_4 + 0x60);
    bVar5 = 0;
    if (0x37 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar7 >> 5)) {
      plVar4 = *(longlong **)(lVar7 + 0x6e0);
      if (plVar4 != *(longlong **)(lVar7 + 0x6e8)) {
        do {
          lVar1 = *plVar4;
          plVar4 = plVar4 + 1;
          bVar5 = bVar5 | *(byte *)(lVar1 + 0x39);
        } while (plVar4 != *(longlong **)(lVar7 + 0x6e8));
        if ((bVar5 == 1) && (bVar5 = FUN_1800770e0(param_4,0x7000065), bVar5 == 1)) {
          FUN_180077320(param_4,0x7000065,'\x01');
        }
      }
    }
  }
  plVar4 = (longlong *)(ulonglong)(iVar2 - 0x2bU);
  if (((iVar2 - 0x2bU < 0x39) && (iVar6 != 0)) && (iVar6 == 0x2000045)) {
    lVar7 = *(longlong *)(param_4 + 0x60);
    bVar5 = 0;
    plVar4 = (longlong *)(*(longlong *)(param_4 + 0x68) - lVar7 >> 5);
    if ((longlong *)0x41 < plVar4) {
      plVar4 = *(longlong **)(lVar7 + 0x820);
      if (plVar4 != *(longlong **)(lVar7 + 0x828)) {
        do {
          lVar1 = *plVar4;
          plVar4 = plVar4 + 1;
          bVar5 = bVar5 | *(byte *)(lVar1 + 0x39);
        } while (plVar4 != *(longlong **)(lVar7 + 0x828));
        if (bVar5 == 1) {
          bVar5 = FUN_1800770e0(param_4,0x7000041);
          if (bVar5 == 1) {
            FUN_180077320(param_4,0x7000041,'\x01');
          }
          bVar5 = FUN_180077060(param_4,0x700003c);
          plVar4 = (longlong *)CONCAT71(extraout_var,bVar5);
          if (bVar5 == 1) {
            FUN_180077320(param_4,0x700003c,'\x01');
            plVar4 = (longlong *)((ulonglong)extraout_var_00 << 8);
          }
        }
      }
    }
  }
  return (ulonglong)plVar4 & 0xffffffffffffff00;
}



// ===== sub_4C8D0  FUN_18004c8d0  size=260 =====

ulonglong FUN_18004c8d0(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  longlong *plVar2;
  int local_res10 [2];
  longlong local_res20;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  plVar2 = (longlong *)(**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar1 = (int)plVar2;
  if (0 < iVar1) {
    local_res10[0] = iVar1;
    plVar2 = FUN_180074d50(param_4 + 8,&local_res20,local_res10);
    if ((local_res20 != *(longlong *)(param_4 + 0x10)) && (local_res20 != -0x18)) {
      local_res10[0] = iVar1;
      plVar2 = FUN_180074d50(param_3 + 8,&local_res20,local_res10);
    }
  }
  return (ulonglong)plVar2 & 0xffffffffffffff00;
}



// ===== sub_4C9E0  FUN_18004c9e0  size=1463 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18004c9e0(longlong param_1,undefined8 *param_2,int param_3,int param_4,
                       longlong param_5)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  char extraout_AL;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 extraout_var_04;
  undefined7 extraout_var_05;
  longlong *plVar7;
  undefined7 extraout_var_06;
  uint7 extraout_var_07;
  uint7 uVar8;
  longlong lVar9;
  byte bVar10;
  longlong lVar11;
  uint uVar12;
  undefined1 auStack_148 [32];
  undefined4 local_128;
  int local_120;
  int local_118;
  wchar_t *local_110;
  longlong local_108;
  int local_100 [14];
  uint local_c8 [14];
  undefined4 local_90 [14];
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStack_148;
  uVar6 = local_58;
  if (param_3 < 100) {
LAB_18004ca1a:
    return uVar6 & 0xffffffffffffff00;
  }
  uVar12 = *(uint *)(param_5 + 0xd8);
  uVar6 = (ulonglong)uVar12;
  if ((80000 < uVar12) && (uVar12 < 90000)) goto LAB_18004ca1a;
  local_108 = param_1;
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x29);
  iVar4 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x37);
  iVar5 = (**(code **)(*(longlong *)*param_2 + 0x38))();
  if ((*(longlong *)(local_108 + 0x10) == 0) ||
     ((**(code **)(**(longlong **)(local_108 + 0x10) + 0x30))(*(longlong **)(local_108 + 0x10),5,1),
     uVar8 = extraout_var, extraout_AL != '\0')) {
    if ((cVar3 == '\x01') && (4 < iVar4)) {
      lVar11 = *(longlong *)(param_5 + 0x60);
      bVar10 = 0;
      if (0x43 < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar11 >> 5)) {
        plVar7 = *(longlong **)(lVar11 + 0x860);
        if (plVar7 != *(longlong **)(lVar11 + 0x868)) {
          do {
            lVar1 = *plVar7;
            plVar7 = plVar7 + 1;
            bVar10 = bVar10 | *(byte *)(lVar1 + 0x39);
          } while (plVar7 != *(longlong **)(lVar11 + 0x868));
          if (((bVar10 == 1) && (iVar5 < 0x7e)) &&
             (bVar10 = FUN_180077060(param_5,0x700003c), bVar10 == 1)) {
            cVar3 = FUN_180077320(param_5,0x700003c,'\0');
            plVar7 = (longlong *)CONCAT71(extraout_var_00,cVar3);
            if (cVar3 != '\0') goto LAB_18004cf62;
          }
        }
      }
      bVar10 = FUN_1800770e0(param_5,0x7000043);
      if (bVar10 == 1) {
        cVar3 = FUN_180077320(param_5,0x7000043,'\0');
        plVar7 = (longlong *)CONCAT71(extraout_var_01,cVar3);
        if (cVar3 != '\0') goto LAB_18004cf62;
      }
    }
    lVar11 = *(longlong *)(param_5 + 0x60);
    bVar10 = 0;
    if (0x4f < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar11 >> 5)) {
      plVar7 = *(longlong **)(lVar11 + 0x9e0);
      if (plVar7 != *(longlong **)(lVar11 + 0x9e8)) {
        do {
          lVar1 = *plVar7;
          plVar7 = plVar7 + 1;
          bVar10 = bVar10 | *(byte *)(lVar1 + 0x41);
        } while (plVar7 != *(longlong **)(lVar11 + 0x9e8));
        if (bVar10 == 1) {
          cVar3 = FUN_180077320(param_5,0x700004f,'\0');
          plVar7 = (longlong *)CONCAT71(extraout_var_02,cVar3);
          if (cVar3 != '\0') goto LAB_18004cf62;
        }
      }
    }
    bVar10 = FUN_1800770e0(param_5,0x7000058);
    if (bVar10 != 0) {
      lVar11 = *(longlong *)(param_5 + 0x60);
      bVar10 = 0;
      if (0x58 < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar11 >> 5)) {
        plVar7 = *(longlong **)(lVar11 + 0xb00);
        if (plVar7 != *(longlong **)(lVar11 + 0xb08)) {
          do {
            lVar1 = *plVar7;
            plVar7 = plVar7 + 1;
            bVar10 = bVar10 | *(byte *)(lVar1 + 0x41);
          } while (plVar7 != *(longlong **)(lVar11 + 0xb08));
          if (bVar10 == 1) {
            cVar3 = FUN_180077320(param_5,0x7000058,'\0');
            plVar7 = (longlong *)CONCAT71(extraout_var_03,cVar3);
            if (cVar3 != '\0') goto LAB_18004cf62;
          }
        }
      }
    }
    bVar10 = FUN_1800770e0(param_5,0x7000059);
    if (bVar10 != 0) {
      lVar11 = *(longlong *)(param_5 + 0x60);
      bVar10 = 0;
      if (0x59 < (ulonglong)(*(longlong *)(param_5 + 0x68) - lVar11 >> 5)) {
        plVar7 = *(longlong **)(lVar11 + 0xb20);
        if (plVar7 != *(longlong **)(lVar11 + 0xb28)) {
          do {
            lVar1 = *plVar7;
            plVar7 = plVar7 + 1;
            bVar10 = bVar10 | *(byte *)(lVar1 + 0x41);
          } while (plVar7 != *(longlong **)(lVar11 + 0xb28));
          if (bVar10 == 1) {
            cVar3 = FUN_180077320(param_5,0x7000059,'\0');
            plVar7 = (longlong *)CONCAT71(extraout_var_04,cVar3);
            if (cVar3 != '\0') goto LAB_18004cf62;
          }
        }
      }
    }
    bVar10 = FUN_1800770e0(param_5,0x700005b);
    plVar7 = (longlong *)CONCAT71(extraout_var_05,bVar10);
    if ((bVar10 != 0) && (999 < param_3)) {
      lVar11 = *(longlong *)(param_5 + 0x60);
      bVar10 = 0;
      plVar7 = (longlong *)(*(longlong *)(param_5 + 0x68) - lVar11 >> 5);
      if ((longlong *)0x5b < plVar7) {
        plVar7 = *(longlong **)(lVar11 + 0xb60);
        if (plVar7 != *(longlong **)(lVar11 + 0xb68)) {
          do {
            lVar1 = *plVar7;
            plVar7 = plVar7 + 1;
            bVar10 = bVar10 | *(byte *)(lVar1 + 0x41);
          } while (plVar7 != *(longlong **)(lVar11 + 0xb68));
          if (bVar10 == 1) {
            cVar3 = FUN_180077320(param_5,0x700005b,'\0');
            plVar7 = (longlong *)CONCAT71(extraout_var_06,cVar3);
            if (cVar3 != '\0') goto LAB_18004cf62;
          }
        }
      }
    }
    cVar3 = '\0';
    iVar4 = 0;
    local_90[0] = 0xaf0;
    local_90[1] = 0xa8c;
    local_90[2] = 0x960;
    local_90[3] = 0x8fc;
    local_90[4] = 2000;
    lVar11 = 0;
    local_90[5] = 0x76c;
    local_90[6] = 0x640;
    local_90[7] = 0x5dc;
    local_90[8] = 0x4b0;
    local_90[9] = 0x44c;
    local_90[10] = 800;
    local_90[0xb] = 700;
    local_90[0xc] = 400;
    local_100[0] = 7;
    local_100[1] = 5;
    local_100[2] = 6;
    local_100[3] = 4;
    local_100[4] = 5;
    local_100[5] = 3;
    local_100[6] = 4;
    local_100[7] = 2;
    local_100[8] = 3;
    local_100[9] = 1;
    local_100[10] = 2;
    local_100[0xb] = 0;
    local_100[0xc] = 1;
    local_c8[0] = 0x7000018;
    local_c8[1] = 0x7000019;
    local_c8[2] = 0x700001a;
    local_c8[3] = 0x700001b;
    local_c8[4] = 0x700001c;
    local_c8[5] = 0x700001d;
    local_c8[6] = 0x700001e;
    local_c8[7] = 0x700001f;
    local_c8[8] = 0x7000020;
    local_c8[9] = 0x7000021;
    local_c8[10] = 0x7000022;
    local_c8[0xb] = 0x7000023;
    local_c8[0xc] = 0x7000024;
    do {
      iVar5 = *(int *)((longlong)local_100 + lVar11);
      if (iVar5 <= param_4) {
        uVar12 = *(uint *)((longlong)local_c8 + lVar11);
        lVar1 = *(longlong *)(param_5 + 0x60);
        bVar10 = 0;
        plVar7 = (longlong *)(*(longlong *)(param_5 + 0x68) - lVar1 >> 5);
        if (((longlong *)(ulonglong)(uVar12 & 0xffffff) < plVar7) && (uVar12 != 0xffffffff)) {
          lVar9 = (longlong)(ulonglong)(uVar12 & 0xffffff) * 0x20;
          plVar7 = *(longlong **)(lVar9 + lVar1);
          plVar2 = *(longlong **)(lVar9 + 8 + lVar1);
          if (plVar7 != plVar2) {
            do {
              lVar1 = *plVar7;
              plVar7 = plVar7 + 1;
              bVar10 = bVar10 | *(byte *)(lVar1 + 0x41);
            } while (plVar7 != plVar2);
            if (bVar10 != 0) {
              FUN_18007f680();
              cVar3 = FUN_180077320(param_5,uVar12,'\0');
              local_110 = L"false";
              if (cVar3 != '\0') {
                local_110 = L"true";
              }
              local_128 = *(undefined4 *)((longlong)local_90 + lVar11);
              local_120 = param_4;
              local_118 = iVar5;
              plVar7 = (longlong *)
                       (**(code **)(**(longlong **)(local_108 + 8) + 0x28))
                                 (*(longlong **)(local_108 + 8),&DAT_180097dd0,iVar4,param_3);
              if (cVar3 == '\x01') goto LAB_18004cf62;
            }
          }
        }
      }
      iVar4 = iVar4 + 1;
      lVar11 = lVar11 + 4;
    } while (iVar4 < 0xd);
    if ((cVar3 != '\0') || ((399 < param_3 && (2 < param_4)))) {
LAB_18004cf62:
      return CONCAT71((int7)((ulonglong)plVar7 >> 8),1);
    }
    FUN_1800770e0(param_5,0x7000059);
    FUN_1800770e0(param_5,0x7000058);
    uVar8 = extraout_var_07;
  }
  return (ulonglong)uVar8 << 8;
}



// ===== sub_4CFA0  FUN_18004cfa0  size=1698 =====

ulonglong FUN_18004cfa0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4,
                       char param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  short sVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  char local_res10;
  undefined4 local_4c [5];
  
  uVar15 = FUN_1800416e0((longlong *)param_2[1]);
  uVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar19 = (int)uVar15;
  if ((iVar19 == 0) && (param_5 == '\0')) {
    return uVar16 & 0xffffffffffffff00;
  }
  local_res10 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xeb);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xee);
  if (param_5 == '\0') {
    local_res10 = param_5;
    cVar5 = '\0';
  }
  bVar8 = 0;
  iVar13 = FUN_180041fa0(param_2,local_4c);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x29);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  if (((((cVar6 == '\x01') && (iVar13 - 0x5dcU < 0x5dd)) && (iVar14 != 0x12)) &&
      (((bVar7 = FUN_1800770e0(param_4,0x700003b), bVar7 == 1 &&
        (bVar8 = FUN_180077320(param_4,0x700003b,'\0'), bVar8 != 0)) ||
       (((int)uVar16 < 0x33 && (bVar8 = FUN_180077320(param_4,0x7000067,'\0'), bVar8 != 0)))))) ||
     (((iVar13 < 1 || (800 < iVar13)) && (param_5 == '\0')))) goto LAB_18004d620;
  (**(code **)(*param_1 + 0xd8))(param_1,param_2,param_3,param_4);
  plVar17 = (longlong *)*param_2;
  plVar1 = (longlong *)param_2[1];
  sVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,8);
  local_4c[0] = (**(code **)(*plVar1 + 0x38))(plVar1,9);
  sVar10 = (**(code **)(*plVar17 + 0x38))(plVar17,8);
  sVar11 = (**(code **)(*plVar17 + 0x38))(plVar17,9);
  uVar12 = (**(code **)(*plVar1 + 0x38))(plVar1);
  if (uVar12 < 0x168) {
    dVar21 = ((double)(int)(short)((short)((short)uVar12 + 0xb4) +
                                  (short)(((short)uVar12 + 0xb4) / 0x168) * -0x168) * 6.28) / 360.0;
    dVar20 = cos(dVar21);
    dVar21 = sin(dVar21);
    sVar11 = sVar11 - (short)local_4c[0];
    sVar10 = sVar10 - sVar9;
    sVar18 = (short)(int)(dVar21 * 10.0);
    sVar9 = (short)(int)(dVar20 * 10.0);
    iVar14 = (int)sVar11 * (int)sVar18 + (int)sVar10 * (int)sVar9;
    if ((iVar14 < 0) ||
       ((longlong)iVar14 * (longlong)iVar14 * 2 <
        ((longlong)sVar11 * (longlong)sVar11 + (longlong)sVar10 * (longlong)sVar10) *
        ((longlong)sVar18 * (longlong)sVar18 + (longlong)sVar9 * (longlong)sVar9)))
    goto LAB_18004d284;
    bVar4 = true;
  }
  else {
LAB_18004d284:
    bVar4 = false;
  }
  if (((iVar19 != 2) && (iVar19 != 3)) && (param_5 == '\0')) {
    FUN_180077320(param_4,0x7000040,'\0');
    bVar8 = FUN_180077320(param_4,0x700005f,'\0');
    goto LAB_18004d620;
  }
  if (local_res10 == '\0') {
    if (((cVar5 == '\0') && (bVar8 = FUN_180077320(param_4,0x7000068,'\x01'), bVar8 == 0)) &&
       (bVar8 = FUN_180077320(param_4,0x7000047,'\x01'), bVar8 == 0)) {
      if ((bVar4) || (cVar6 == '\x01')) {
        FUN_1800770e0(param_4,0x700005d);
        bVar8 = FUN_180077320(param_4,0x700005d,'\x01');
        if (bVar8 != 0) goto LAB_18004d5dd;
      }
      FUN_1800770e0(param_4,0x7000040);
      bVar8 = FUN_180077320(param_4,0x7000040,'\x01');
      if (((bVar8 == 0) && (bVar8 = FUN_180077320(param_4,0x700005f,'\x01'), bVar8 == 0)) &&
         ((bVar8 = FUN_1800770e0(param_4,0x700003e), bVar8 != 1 ||
          (bVar8 = FUN_180077320(param_4,0x700003e,'\x01'), bVar8 == 0)))) {
        FUN_1800770e0(param_4,0x7000038);
        bVar8 = FUN_180077320(param_4,0x7000038,'\x01');
        if (bVar8 == 0) {
          FUN_1800770e0(param_4,0x7000050);
          bVar8 = FUN_180077320(param_4,0x7000050,'\x01');
          if (bVar8 == 0) {
            lVar2 = *(longlong *)(param_4 + 0x60);
            bVar8 = 0;
            if (0x41 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar2 >> 5)) {
              plVar17 = *(longlong **)(lVar2 + 0x820);
              if (plVar17 != *(longlong **)(lVar2 + 0x828)) {
                do {
                  lVar3 = *plVar17;
                  plVar17 = plVar17 + 1;
                  bVar8 = bVar8 | *(byte *)(lVar3 + 0x39);
                } while (plVar17 != *(longlong **)(lVar2 + 0x828));
                if (bVar8 == 1) {
                  FUN_180077060(param_4,0x700003c);
                  bVar8 = FUN_180077320(param_4,0x700003c,'\x01');
                  if (bVar8 == 0) {
                    FUN_180077060(param_4,0x700003d);
                    bVar8 = FUN_180077320(param_4,0x700003d,'\x01');
                    if (bVar8 == 0) goto LAB_18004d494;
                  }
                  goto LAB_18004d5dd;
                }
              }
            }
LAB_18004d494:
            FUN_1800770e0(param_4,0x7000041);
            bVar8 = FUN_180077320(param_4,0x7000041,'\x01');
            if (bVar8 == 0) {
              bVar8 = FUN_180077320(param_4,0x7000060,'\x01');
              goto LAB_18004d4d6;
            }
          }
        }
      }
    }
  }
  else {
    if (cVar5 == '\0') {
LAB_18004d4d6:
      if ((bVar8 == 0) &&
         ((iVar19 != 2 || (bVar8 = FUN_180077320(param_4,0x7000039,'\x01'), bVar8 == 0)))) {
        bVar8 = FUN_180077320(param_4,0x700006a,'\x01');
      }
    }
    if (((local_res10 == '\0') && (cVar5 == '\0')) && (bVar8 == 0)) {
      lVar2 = *(longlong *)(param_4 + 0x60);
      bVar7 = 0;
      if (0x65 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar2 >> 5)) {
        plVar17 = *(longlong **)(lVar2 + 0xca0);
        if (plVar17 != *(longlong **)(lVar2 + 0xca8)) {
          do {
            lVar3 = *plVar17;
            plVar17 = plVar17 + 1;
            bVar7 = bVar7 | *(byte *)(lVar3 + 0x39);
          } while (plVar17 != *(longlong **)(lVar2 + 0xca8));
          if (bVar7 == 1) {
            bVar7 = FUN_180077060(param_4,0x700006c);
            if (bVar7 == 1) {
              bVar8 = FUN_180077320(param_4,0x700006c,'\x01');
            }
            bVar7 = FUN_1800770e0(param_4,0x700003e);
            if (bVar7 == 1) {
              bVar8 = FUN_180077320(param_4,0x700003e,'\x01');
            }
            if (bVar8 != 0) goto LAB_18004d5dd;
          }
        }
      }
      if ((bVar4) && (bVar7 = FUN_1800770e0(param_4,0x7000065), bVar7 == 1)) {
        bVar8 = FUN_180077320(param_4,0x7000065,'\x01');
      }
    }
  }
LAB_18004d5dd:
  if ((iVar19 == 2) && (bVar7 = FUN_1800770e0(param_4,0x7000051), bVar7 == 1)) {
    FUN_180077320(param_4,0x7000051,'\0');
  }
  (**(code **)(*(longlong *)param_1[1] + 0x28))
            ((longlong *)param_1[1],L"[GetMezzExtensionRule] Remain Time: %i [END]",iVar13);
LAB_18004d620:
  return (ulonglong)bVar8;
}



// ===== sub_4D650  FUN_18004d650  size=1159 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18004d650(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  wchar_t *pwVar11;
  ulonglong uVar12;
  undefined **ppuVar13;
  longlong lVar14;
  undefined1 auStack_1d8 [32];
  wchar_t *local_1b8;
  wchar_t *local_1b0;
  wchar_t *local_1a8;
  undefined4 local_1a0;
  wchar_t *local_198;
  undefined4 local_190;
  wchar_t *local_188;
  uint local_180;
  wchar_t *local_178;
  uint local_170;
  wchar_t *local_168;
  uint local_160;
  undefined4 local_158;
  char local_148;
  char local_147;
  char local_146;
  char local_145;
  char local_144;
  char local_143;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_130;
  longlong *local_128;
  longlong local_120;
  longlong local_118;
  undefined4 local_108 [2];
  undefined *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined *local_50;
  ulonglong local_48;
  
  local_48 = DAT_1800b4020 ^ (ulonglong)auStack_1d8;
  local_120 = param_4;
  local_118 = param_1;
  local_130 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  local_143 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  local_147 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  local_145 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  local_148 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  local_146 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  local_144 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  local_13c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  local_140 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  local_134 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_138 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  bVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x3d);
  bVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x3e);
  bVar6 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x3f);
  plVar2 = *(longlong **)(param_1 + 8);
  local_128 = plVar2;
  local_158 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0xe);
  local_160 = (uint)bVar6;
  local_170 = (uint)bVar5;
  local_168 = L"FALSE";
  local_178 = L"FALSE";
  local_188 = L"FALSE";
  if (local_144 != '\0') {
    local_168 = L"TRUE";
  }
  local_198 = L"FALSE";
  if (local_146 != '\0') {
    local_178 = L"TRUE";
  }
  if (local_148 != '\0') {
    local_188 = L"TRUE";
  }
  local_180 = (uint)bVar4;
  if (local_147 != '\0') {
    local_198 = L"TRUE";
  }
  local_190 = local_140;
  local_1a0 = local_134;
  local_1a8 = L"FALSE";
  local_1b8 = L"FALSE";
  if (local_145 != '\0') {
    local_1a8 = L"TRUE";
  }
  if (local_143 != '\0') {
    local_1b8 = L"TRUE";
  }
  local_1b0 = (wchar_t *)CONCAT44(local_1b0._4_4_,local_138);
  pwVar11 = L"FALSE";
  if (local_130 != 0) {
    pwVar11 = L"TRUE";
  }
  (**(code **)(*plVar2 + 0x28))
            (local_128,
             L"[COMBO-DEBUG / CURRENT TARGET STATUS] LINK:%s/%ims DOWN:%s/%ims KNEEL:%s/%ims STUN:%s/%ims MIDAIR1:%s/%ims MIDAIR2:%s/%ims MIDAIR3:%s/%ims <TIME TICK:%i>"
             ,pwVar11,local_13c);
  local_108[0] = 0x7000068;
  local_100 = &DAT_180094e80;
  local_f8 = 0x7000047;
  local_f0 = &DAT_180094ff8;
  local_e8 = 0x7000040;
  local_e0 = &DAT_180095040;
  local_d8 = 0x7000038;
  local_d0 = &DAT_1800950c0;
  local_c8 = 0x7000050;
  local_c0 = &DAT_180094f90;
  local_b8 = 0x7000041;
  local_b0 = &DAT_180095030;
  local_a8 = 0x700005f;
  local_a0 = &DAT_180094edc;
  local_98 = 0x7000039;
  local_90 = &DAT_1800950b0;
  local_88 = 0x7000067;
  local_80 = &DAT_180094e8c;
  local_78 = 0x700003e;
  local_70 = &DAT_180095060;
  local_68 = 0x7000065;
  local_60 = &DAT_180094e94;
  local_58 = 0x700006c;
  ppuVar13 = &local_100;
  lVar14 = 0xc;
  local_50 = &DAT_1800950e0;
  do {
    plVar2 = *(longlong **)(local_118 + 8);
    uVar7 = (**(code **)(**(longlong **)(local_118 + 0x10) + 0x38))
                      (*(longlong **)(local_118 + 0x10),0xe);
    uVar1 = *(uint *)(ppuVar13 + -1);
    bVar4 = 0;
    uVar10 = (ulonglong)(uVar1 & 0xffffff);
    uVar12 = *(longlong *)(local_120 + 0x68) - *(longlong *)(local_120 + 0x60) >> 5;
    if ((uVar10 < uVar12) && (uVar1 != 0xffffffff)) {
      puVar9 = (undefined8 *)(uVar10 * 0x20 + *(longlong *)(local_120 + 0x60));
      for (plVar8 = (longlong *)*puVar9; plVar8 != (longlong *)puVar9[1]; plVar8 = plVar8 + 1) {
        bVar4 = bVar4 | *(byte *)(*plVar8 + 0x39);
      }
    }
    bVar5 = 0;
    if ((uVar10 < uVar12) && (uVar1 != 0xffffffff)) {
      puVar9 = (undefined8 *)(uVar10 * 0x20 + *(longlong *)(local_120 + 0x60));
      for (plVar8 = (longlong *)*puVar9; plVar8 != (longlong *)puVar9[1]; plVar8 = plVar8 + 1) {
        bVar6 = 0;
        if (*(char *)(*(longlong *)(*plVar8 + 0x48) + 0xc) != '\0') {
          bVar6 = *(byte *)(*plVar8 + 0x38);
        }
        bVar5 = bVar5 | bVar6;
      }
    }
    lVar3 = *plVar2;
    bVar6 = FUN_1800765c0(local_120,uVar1);
    local_1a8 = (wchar_t *)CONCAT44(local_1a8._4_4_,uVar7);
    local_1b0 = L"FALSE";
    if (bVar6 != 0) {
      local_1b0 = L"TRUE";
    }
    local_1b8 = L"FALSE";
    if (bVar4 != 0) {
      local_1b8 = L"TRUE";
    }
    pwVar11 = L"FALSE";
    if (bVar5 != 0) {
      pwVar11 = L"TRUE";
    }
    (**(code **)(lVar3 + 0x28))
              (plVar2,L"[COMBO-DEBUG / SKILL STATUS] %s , AV:%s, COOL:%s, EFF:%s <TIME TICK:%i>",
               *ppuVar13,pwVar11);
    ppuVar13 = ppuVar13 + 2;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  return;
}



// ===== sub_4DAF0  FUN_18004daf0  size=250 =====

void FUN_18004daf0(longlong *param_1,undefined4 param_2,undefined8 *param_3,undefined8 param_4,
                  longlong param_5)

{
  FUN_18003e190(param_1,param_2,param_3,param_4,param_5);
  switch(param_2) {
  case 1:
    (**(code **)(*param_1 + 0x38))(param_1,param_3,param_4,param_5);
    break;
  case 2:
    (**(code **)(*param_1 + 0x50))(param_1,param_3,param_4,param_5);
    break;
  case 3:
    (**(code **)(*param_1 + 0x40))(param_1,param_3,param_4,param_5);
    break;
  case 5:
    (**(code **)(*param_1 + 0x48))(param_1,param_3,param_4,param_5);
    break;
  case 6:
    (**(code **)(*param_1 + 0x58))(param_1,param_3,param_4,param_5);
    break;
  case 7:
    (**(code **)(*param_1 + 0x30))(param_1,param_3,param_4,param_5);
    break;
  case 8:
    (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4,param_5);
  }
  return;
}



// ===== sub_4DC10  FUN_18004dc10  size=938 =====

ulonglong FUN_18004dc10(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  byte bVar13;
  
  uVar10 = FUN_1800489e0(param_1,param_2,param_3,param_4);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x29);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  FUN_1800771e0(param_4,0x7000059);
  FUN_1800771e0(param_4,0x7000063);
  FUN_1800771e0(param_4,0x7000048);
  FUN_1800771e0(param_4,0x7000058);
  FUN_1800771e0(param_4,0x700003d);
  FUN_1800771e0(param_4,0x7000064);
  FUN_1800771e0(param_4,0x7000069);
  FUN_1800771e0(param_4,0x7000065);
  FUN_1800771e0(param_4,0x700006c);
  FUN_1800771e0(param_4,0x700003e);
  FUN_1800771e0(param_4,0x700004c);
  FUN_1800771e0(param_4,0x7000050);
  FUN_1800771e0(param_4,0x7000038);
  FUN_1800771e0(param_4,0x7000041);
  if (((((cVar3 != '\0') || (cVar4 != '\0')) || (cVar5 != '\0')) ||
      ((cVar7 != '\0' || (cVar8 != '\0')))) || (cVar9 != '\0')) {
    FUN_1800771e0(param_4,0x7000049);
  }
  FUN_1800771e0(param_4,0x7000040);
  FUN_1800771e0(param_4,0x700003b);
  FUN_1800771e0(param_4,0x7000053);
  FUN_1800771e0(param_4,0x700004b);
  FUN_1800771e0(param_4,0x7000045);
  FUN_1800771e0(param_4,0x7000061);
  FUN_1800771e0(param_4,0x7000055);
  FUN_1800771e0(param_4,0x700005b);
  if (cVar6 == '\0') {
    FUN_1800771e0(param_4,0x700003b);
  }
  if (cVar5 == '\x01') {
    FUN_1800771e0(param_4,0x700003c);
  }
  if (((cVar7 == '\x01') || (cVar8 == '\x01')) || (cVar9 == '\x01')) {
    FUN_1800771e0(param_4,0x700004c);
  }
  FUN_1800771e0(param_4,0x7000051);
  FUN_1800771e0(param_4,0x7000069);
  lVar1 = *(longlong *)(param_4 + 0x60);
  bVar13 = 0;
  uVar12 = *(longlong *)(param_4 + 0x68) - lVar1 >> 5;
  if (0x65 < uVar12) {
    plVar11 = *(longlong **)(lVar1 + 0xca0);
    if (plVar11 != *(longlong **)(lVar1 + 0xca8)) {
      do {
        lVar2 = *plVar11;
        plVar11 = plVar11 + 1;
        bVar13 = bVar13 | *(byte *)(lVar2 + 0x39);
      } while (plVar11 != *(longlong **)(lVar1 + 0xca8));
      if (bVar13 != 0) {
        if ((0x3e < uVar12) &&
           (plVar11 = *(longlong **)(lVar1 + 0x7c0), plVar11 != *(longlong **)(lVar1 + 0x7c8))) {
          do {
            lVar2 = *plVar11;
            if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
                ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
               (*(char *)(lVar2 + 0x40) != '\0')) {
              *(undefined1 *)(lVar2 + 0x41) = 1;
            }
            plVar11 = plVar11 + 1;
          } while (plVar11 != *(longlong **)(lVar1 + 0x7c8));
        }
        goto LAB_18004df2f;
      }
    }
  }
  FUN_1800771e0(param_4,0x700003e);
LAB_18004df2f:
  uVar12 = FUN_18004dfc0(param_2);
  if ((char)uVar12 == '\x01') {
    lVar1 = *(longlong *)(param_4 + 0x60);
    if ((0x6a < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
       (plVar11 = *(longlong **)(lVar1 + 0xd40), plVar11 != *(longlong **)(lVar1 + 0xd48))) {
      do {
        lVar2 = *plVar11;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar11 = plVar11 + 1;
      } while (plVar11 != *(longlong **)(lVar1 + 0xd48));
    }
  }
  else {
    FUN_1800771e0(param_4,0x700006a);
  }
  return uVar10 & 0xff;
}



// ===== sub_4DFC0  FUN_18004dfc0  size=339 =====

ulonglong FUN_18004dfc0(undefined8 *param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  byte bVar9;
  
  cVar1 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x2f);
  cVar2 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x30);
  cVar3 = (**(code **)(*(longlong *)param_1[1] + 0x30))((longlong *)param_1[1],0x31);
  iVar5 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x53);
  cVar4 = (**(code **)(*(longlong *)*param_1 + 0x30))((longlong *)*param_1,0x61);
  iVar6 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x62);
  uVar8 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x44);
  bVar9 = 0;
  if (iVar5 == 0x61ae) {
    bVar9 = 0;
    uVar8 = 0;
    if (cVar4 != '\0') {
      bVar9 = 1;
    }
  }
  if (bVar9 == 0) {
    for (iVar5 = 0xe1; iVar5 + -0xe1 < iVar6; iVar5 = iVar5 + 1) {
      iVar7 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,iVar5 + -0x7e,0);
      uVar8 = (**(code **)(*(longlong *)*param_1 + 0x30))((longlong *)*param_1,iVar5);
      if ((iVar7 == 0x61ae) && ((char)uVar8 != '\0')) {
        bVar9 = 1;
        goto LAB_18004e0dc;
      }
    }
  }
  else if (bVar9 == 1) {
LAB_18004e0dc:
    if (((cVar1 == '\x01') || (cVar2 == '\x01')) || (cVar3 == '\x01')) {
      return uVar8 & 0xffffffffffffff00;
    }
  }
  return (ulonglong)bVar9;
}



// ===== sub_4E120  FUN_18004e120  size=21014 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180053077) */
/* WARNING: Removing unreachable block (ram,0x0001800530ba) */
/* WARNING: Removing unreachable block (ram,0x0001800530c7) */
/* WARNING: Removing unreachable block (ram,0x000180053084) */
/* WARNING: Removing unreachable block (ram,0x0001800530a1) */

undefined8 FUN_18004e120(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined7 extraout_var;
  undefined8 uVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  uint7 extraout_var_02;
  uint7 extraout_var_03;
  uint7 uVar22;
  uint7 extraout_var_04;
  uint7 extraout_var_05;
  undefined7 extraout_var_06;
  undefined4 extraout_var_09;
  uint7 extraout_var_07;
  longlong *plVar21;
  uint7 extraout_var_08;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStackY_188 [32];
  long local_108 [2];
  char local_100;
  char local_ff;
  char local_fe;
  int local_fc;
  int local_f8;
  undefined4 uStack_f4;
  char local_f0;
  char local_ef;
  char local_ee;
  char local_ed;
  char local_ec;
  char local_eb;
  char local_ea;
  int local_e8;
  char local_e4;
  int local_e0;
  char local_dc;
  int local_d8;
  char local_d4;
  char local_d3;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  uint local_bc;
  longlong *local_b8;
  int local_b0;
  int local_ac;
  uint local_a8;
  int local_a0 [4];
  ulonglong local_90;
  
  local_90 = DAT_1800b4020 ^ (ulonglong)auStackY_188;
  local_b8 = param_1;
  cVar4 = FUN_180045170(param_1,param_2,param_3,param_4);
  if (cVar4 != '\0') {
    return CONCAT71(extraout_var,1);
  }
  local_ef = '\x01';
  if (param_1[2] != 0) {
    local_ef = (**(code **)(*(longlong *)param_1[2] + 0x30))((longlong *)param_1[2],7);
  }
  local_ac = 0;
  local_b0 = 0;
  if (param_1[2] != 0) {
    (**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0xf);
    local_ac = local_b0;
  }
  local_b0 = local_ac;
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  fVar27 = floorf((float)iVar13 * 0.08);
  iVar13 = (int)fVar27;
  local_c8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  bVar26 = iVar14 == 7;
  local_d3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  local_ff = iVar14 == 2;
  local_d8 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2e);
  local_ec = cVar7;
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x42);
  local_eb = cVar8;
  cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  if ((cVar9 == '\0') &&
     (cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30),
     cVar9 == '\0')) {
    cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
    bVar2 = false;
    if (cVar9 != '\0') goto LAB_18004e340;
  }
  else {
LAB_18004e340:
    bVar2 = true;
  }
  if ((((cVar8 != '\0') || (cVar4 != '\0')) || (cVar5 != '\0')) ||
     (((cVar6 != '\0' || (bVar2)) || (bVar3 = false, cVar7 != '\0')))) {
    bVar3 = true;
  }
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  iVar15 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_e8 = iVar15;
  iVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  if ((iVar15 <= iVar14) && (local_e8 = iVar16, iVar16 < iVar14)) {
    local_e8 = iVar14;
  }
  local_100 = '\0';
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x40);
  if (((cVar6 == '\x01') ||
      (iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4),
      999 < iVar14)) ||
     (iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf5),
     999 < iVar14)) {
    local_100 = '\x01';
  }
  bVar10 = FUN_180041a20((longlong *)param_2[1],(longlong *)*param_2);
  bVar11 = FUN_180041820((longlong *)param_2[1],(longlong *)*param_2);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x58);
  if (((bVar10) || (bVar11)) || (bVar10 = false, cVar6 != '\0')) {
    bVar10 = true;
  }
  local_ee = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xec);
  local_dc = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1);
  local_a8 = (uint)(*(int *)(param_4 + 0xd8) - 0x13881U < 9999);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if (iVar14 < 1) {
LAB_18004e4f8:
    iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar15 = 0;
    if (0 < iVar14) {
      do {
        iVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar15 + 99);
        if (0 < iVar16) {
          local_108[0] = iVar16;
          FUN_180074d50(param_4 + 8,(longlong *)&local_f8,local_108);
          lVar25 = CONCAT44(uStack_f4,local_f8);
          if (((lVar25 != *(longlong *)(param_4 + 0x10)) && (lVar25 != -0x18)) &&
             (*(int *)(lVar25 + 0x24) == 0x1000049)) goto LAB_18004e4ee;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar14);
    }
    iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if ((iVar14 == 6) || (iVar14 == 9)) {
      iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f);
      if (0 < iVar14) {
        local_108[0] = iVar14;
        FUN_180074d50(param_4 + 8,(longlong *)&local_f8,local_108);
        lVar25 = CONCAT44(uStack_f4,local_f8);
        if (((lVar25 != *(longlong *)(param_4 + 0x10)) && (lVar25 != -0x18)) &&
           (*(int *)(lVar25 + 0x24) == 0x1000049)) {
          bVar11 = true;
          goto LAB_18004e614;
        }
      }
      iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b);
      if (0 < iVar14) {
        local_108[0] = iVar14;
        FUN_180074d50(param_4 + 8,(longlong *)&local_f8,local_108);
        lVar25 = CONCAT44(uStack_f4,local_f8);
        if (((lVar25 != *(longlong *)(param_4 + 0x10)) && (lVar25 != -0x18)) &&
           (bVar11 = true, *(int *)(lVar25 + 0x24) == 0x1000049)) goto LAB_18004e614;
      }
    }
    bVar11 = false;
  }
  else {
    local_108[0] = iVar14;
    FUN_180074d50(param_4 + 8,(longlong *)&local_f8,local_108);
    lVar25 = CONCAT44(uStack_f4,local_f8);
    if (((lVar25 == *(longlong *)(param_4 + 0x10)) || (lVar25 == -0x18)) ||
       (*(int *)(lVar25 + 0x24) != 0x1000049)) goto LAB_18004e4f8;
LAB_18004e4ee:
    bVar11 = true;
  }
LAB_18004e614:
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  if (iVar14 < 1) {
LAB_18004e661:
    iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    iVar15 = 0;
    if (0 < iVar14) {
      do {
        iVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar15 + 99);
        if (0 < iVar16) {
          local_108[0] = iVar16;
          FUN_180074d50(param_4 + 8,(longlong *)&local_f8,local_108);
          lVar25 = CONCAT44(uStack_f4,local_f8);
          if (((lVar25 != *(longlong *)(param_4 + 0x10)) && (lVar25 != -0x18)) &&
             (*(int *)(lVar25 + 0x24) == 0x1000054)) goto LAB_18004e657;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar14);
    }
    iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))();
    if ((iVar14 == 6) || (iVar14 == 9)) {
      iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f,0);
      if (0 < iVar14) {
        local_108[0] = iVar14;
        FUN_180074d50(param_4 + 8,(longlong *)&local_f8,local_108);
        lVar25 = CONCAT44(uStack_f4,local_f8);
        if (((lVar25 != *(longlong *)(param_4 + 0x10)) && (lVar25 != -0x18)) &&
           (*(int *)(lVar25 + 0x24) == 0x1000054)) {
          bVar1 = true;
          goto LAB_18004e782;
        }
      }
      iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b,0);
      if (0 < iVar14) {
        local_108[0] = iVar14;
        FUN_180074d50(param_4 + 8,(longlong *)&local_f8,local_108);
        lVar25 = CONCAT44(uStack_f4,local_f8);
        if (((lVar25 != *(longlong *)(param_4 + 0x10)) && (lVar25 != -0x18)) &&
           (bVar1 = true, *(int *)(lVar25 + 0x24) == 0x1000054)) goto LAB_18004e782;
      }
    }
    bVar1 = false;
  }
  else {
    local_108[0] = iVar14;
    FUN_180074d50(param_4 + 8,(longlong *)&local_f8,local_108);
    lVar25 = CONCAT44(uStack_f4,local_f8);
    if (((lVar25 == *(longlong *)(param_4 + 0x10)) || (lVar25 == -0x18)) ||
       (*(int *)(lVar25 + 0x24) != 0x1000054)) goto LAB_18004e661;
LAB_18004e657:
    bVar1 = true;
  }
LAB_18004e782:
  uVar18 = FUN_180041c20(0x1000056,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  local_d4 = (char)uVar18;
  local_ea = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x35);
  local_e4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x4b);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x56);
  local_ed = '\x01';
  local_f0 = iVar14 != 0;
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x59);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x5a);
  iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x5b);
  iVar15 = 300;
  if (local_b8[2] != 0) {
    iVar15 = (**(code **)(*(longlong *)local_b8[2] + 0x38))((longlong *)local_b8[2],0x12,300);
  }
  fVar27 = 0.5;
  if (local_b8[2] != 0) {
    fVar27 = (float)(**(code **)(*(longlong *)local_b8[2] + 0x48))((longlong *)local_b8[2],0x13);
  }
  fVar30 = 0.3;
  if (local_b8[2] != 0) {
    fVar30 = (float)(**(code **)(*(longlong *)local_b8[2] + 0x48))((longlong *)local_b8[2],0x14);
  }
  fVar28 = 0.2;
  if (local_b8[2] != 0) {
    fVar28 = (float)(**(code **)(*(longlong *)local_b8[2] + 0x48))((longlong *)local_b8[2],0x15);
  }
  fVar29 = 0.0;
  if ((cVar6 != '\0') || (cVar7 != '\0')) {
    if (iVar14 < iVar15) {
      fVar29 = fVar27;
      if (cVar7 != '\0') {
        fVar29 = fVar27 + fVar28;
      }
    }
    else if (iVar14 == iVar15) {
      fVar29 = fVar30;
      if (cVar7 != '\0') {
        fVar29 = fVar30 + fVar28;
      }
    }
    else if (cVar7 != '\0') {
      fVar29 = fVar28;
    }
  }
  iVar14 = rand();
  plVar21 = local_b8;
  if ((float)iVar14 / 32767.0 < fVar29) {
    local_ed = '\0';
  }
  iVar15 = (**(code **)(*(longlong *)local_b8[2] + 0x38))((longlong *)local_b8[2],0xe);
  local_c0 = 0;
  iVar14 = 0;
  local_f8 = iVar15;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x39,&local_c0);
    iVar14 = local_c0;
  }
  local_e0 = 0;
  local_c0 = 0;
  if (0 < iVar14 - iVar15) {
    local_c0 = iVar14 - iVar15;
  }
  iVar14 = 0;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x3e,&local_e0);
    iVar14 = local_e0;
  }
  local_cc = 0;
  local_e0 = 0;
  if (0 < iVar14 - iVar15) {
    local_e0 = iVar14 - iVar15;
  }
  iVar14 = 0;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x3b,&local_cc);
    iVar14 = local_cc;
  }
  local_d0 = 0;
  local_cc = 0;
  if (0 < iVar14 - iVar15) {
    local_cc = iVar14 - iVar15;
  }
  iVar14 = 0;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x3c,&local_d0);
    iVar14 = local_d0;
  }
  local_fc = 0;
  local_d0 = 0;
  if (0 < iVar14 - iVar15) {
    local_d0 = iVar14 - iVar15;
  }
  iVar14 = 0;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x3d,&local_fc);
    iVar14 = local_fc;
  }
  local_bc = 0;
  local_fc = 0;
  if (0 < iVar14 - iVar15) {
    local_fc = iVar14 - iVar15;
  }
  uVar23 = 0;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x32,&local_bc);
    uVar23 = local_bc;
  }
  local_c4 = 0;
  local_bc = 0;
  if (0 < (int)(uVar23 - iVar15)) {
    local_bc = uVar23 - iVar15;
  }
  iVar14 = 0;
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x33,&local_c4);
    iVar14 = local_c4;
  }
  local_c4 = 0;
  if (0 < iVar14 - iVar15) {
    local_c4 = iVar14 - iVar15;
  }
  uVar18 = FUN_1800534d0(param_2,param_4);
  if ((((char)uVar18 != '\0') && (local_fc == 0)) && (plVar21[2] != 0)) {
    FUN_18002df40(plVar21[2],0x3d,iVar15 + 6);
  }
  uVar18 = FUN_180041c20(0x100003e,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((((char)uVar18 != '\0') && (local_c0 == 0)) && (plVar21[2] != 0)) {
    FUN_18002df40(plVar21[2],0x39,iVar15 + 4);
  }
  uVar18 = FUN_180041c20(0x100004e,0,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
  if ((((char)uVar18 != '\0') && (local_e0 == 0)) && (plVar21[2] != 0)) {
    FUN_18002df40(plVar21[2],0x3e,iVar15 + 10);
  }
  uVar18 = FUN_180041c20(0x100004f,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((((char)uVar18 != '\0') && (local_d0 == 0)) && (plVar21[2] != 0)) {
    FUN_18002df40(plVar21[2],0x3c,iVar15 + 0x3c);
  }
  uVar18 = FUN_180041c20(0x1000064,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((((char)uVar18 != '\0') && (iVar13 < 4)) && ((local_cc == 0 && (plVar21[2] != 0)))) {
    FUN_18002df40(plVar21[2],0x3b,iVar15 + 0x32);
  }
  iVar14 = local_d8;
  if (local_d8 == 5) {
    uVar18 = FUN_180041c20(0x500004c,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
    if (((char)uVar18 != '\0') && (plVar21[2] != 0)) {
      FUN_18002df40(plVar21[2],0x32,iVar15 + 0x34);
    }
  }
  else if ((((local_d8 == 8) &&
            (uVar18 = FUN_180041c20(0x800004b,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0')) && (local_c4 == 0)) && (plVar21[2] != 0)) {
    FUN_18002e0f0(plVar21[2],0x33,(double)iVar13 * 0.3 + (double)iVar15);
  }
  iVar16 = local_e8;
  local_fe = '\0';
  if (((((iVar14 != 5) && (iVar14 != 6)) && ((local_fc == 0 && ((!bVar2 && (local_e8 < 500)))))) &&
      (3 < local_c8)) &&
     (((((iVar13 < 5 && (bVar12 = FUN_180076560(param_4,0x100004f), bVar12 != 0)) &&
        (bVar12 = FUN_180076560(param_4,0x100003c), bVar12 != 0)) &&
       ((bVar12 = FUN_180076560(param_4,0x100004b), bVar12 != 0 ||
        (bVar12 = FUN_180076560(param_4,0x1000042), bVar12 != 0)))) &&
      ((bVar12 = FUN_180076560(param_4,0x1000054), bVar12 != 0 ||
       (bVar12 = FUN_180076560(param_4,0x1000044), bVar12 != 0)))))) {
    local_fe = '\x01';
  }
  if (iVar14 == 9) {
    iVar14 = 0;
    local_a0[0] = 0;
    local_a0[1] = 0;
    local_a0[2] = 0;
    if (((plVar21[2] != 0) &&
        ((**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x34,local_a0),
        plVar21[2] != 0)) &&
       ((**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x35,local_a0 + 1),
       plVar21[2] != 0)) {
      (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x36,local_a0 + 2);
    }
    local_108[0] = 0;
    if (plVar21[2] != 0) {
      (**(code **)(*(longlong *)plVar21[2] + 0x20))((longlong *)plVar21[2],0x37,local_108);
    }
    iVar15 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
    if ((iVar15 == 0x6dbb) ||
       (iVar15 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53),
       iVar15 == 0x6dba)) {
      iVar14 = 1;
    }
    iVar15 = 99;
    lVar25 = 8;
    do {
      iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],iVar15,0);
      if ((iVar16 == 0x6dbb) ||
         (iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],iVar15),
         iVar16 == 0x6dba)) {
        iVar14 = iVar14 + 1;
      }
      plVar21 = local_b8;
      iVar15 = iVar15 + 1;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
    if (local_108[0] < iVar14) {
      if (local_a0[0] < local_f8) {
        local_a0[0] = local_f8 + 0x79;
      }
      else if (local_a0[1] < local_f8) {
        local_a0[1] = local_f8 + 0x79;
      }
      else {
        local_a0[2] = local_f8 + 0x79;
      }
    }
    if (local_b8[2] != 0) {
      FUN_18002df40(local_b8[2],0x37,iVar14);
    }
    lVar25 = 0;
    iVar14 = local_f8;
    do {
      iVar15 = local_a0[lVar25];
      if ((iVar15 - iVar14) - 0xbU < 0x5a) {
        uVar18 = FUN_180041c20(0x9000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar18 == '\0') {
          local_a0[lVar25] = 0;
          iVar14 = local_f8;
        }
        else {
          local_a0[lVar25] = (int)((float)iVar13 * 0.3 + 1.0) + (iVar15 - iVar14) + -100 + local_f8;
          iVar14 = local_f8;
        }
      }
      iVar16 = local_e8;
      lVar25 = lVar25 + 1;
    } while (lVar25 < 3);
    lVar25 = 0;
    do {
      if ((local_a0[lVar25] - iVar14) + 2U < 3) {
        FUN_1800434e0(param_4,'\x01',4,0x1000064);
        iVar14 = local_f8;
      }
      lVar25 = lVar25 + 1;
    } while (lVar25 < 3);
    uVar18 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if (((char)uVar18 != '\0') && (iVar13 - 4U < 9)) {
      FUN_1800434e0(param_4,'\x01',3,0x100003c);
    }
    lVar25 = plVar21[2];
    iVar14 = local_a0[0];
    if (lVar25 != 0) {
      if ((ulonglong)(*(longlong *)(lVar25 + 0x10) - *(longlong *)(lVar25 + 8) >> 3) < 0x35) {
        FUN_18002e520((longlong *)(lVar25 + 8),0x66);
        lVar25 = *(longlong *)(lVar25 + 8);
      }
      else {
        lVar25 = *(longlong *)(lVar25 + 8);
        lVar19 = *(longlong *)(lVar25 + 0x1a0);
        if (lVar19 != 0) {
          if (*(int *)(lVar19 + 8) == 2) {
            **(int **)(lVar19 + 0x10) = local_a0[0];
          }
          goto LAB_18004f007;
        }
      }
      lVar19 = FUN_18002d7d0(iVar14);
      *(longlong *)(lVar25 + 0x1a0) = lVar19;
    }
LAB_18004f007:
    lVar25 = plVar21[2];
    iVar14 = local_a0[1];
    if (lVar25 != 0) {
      if ((ulonglong)(*(longlong *)(lVar25 + 0x10) - *(longlong *)(lVar25 + 8) >> 3) < 0x36) {
        FUN_18002e520((longlong *)(lVar25 + 8),0x67);
        lVar25 = *(longlong *)(lVar25 + 8);
      }
      else {
        lVar25 = *(longlong *)(lVar25 + 8);
        lVar19 = *(longlong *)(lVar25 + 0x1a8);
        if (lVar19 != 0) {
          if (*(int *)(lVar19 + 8) == 2) {
            **(undefined4 **)(lVar19 + 0x10) = local_a0[1];
          }
          goto LAB_18004f066;
        }
      }
      lVar19 = FUN_18002d7d0(iVar14);
      *(longlong *)(lVar25 + 0x1a8) = lVar19;
    }
LAB_18004f066:
    iVar14 = local_a0[2];
    lVar25 = plVar21[2];
    if (lVar25 != 0) {
      if ((ulonglong)(*(longlong *)(lVar25 + 0x10) - *(longlong *)(lVar25 + 8) >> 3) < 0x37) {
        FUN_18002e520((longlong *)(lVar25 + 8),0x68);
        lVar25 = *(longlong *)(lVar25 + 8);
      }
      else {
        lVar25 = *(longlong *)(lVar25 + 8);
        lVar19 = *(longlong *)(lVar25 + 0x1b0);
        if (lVar19 != 0) {
          if (*(int *)(lVar19 + 8) == 2) {
            **(int **)(lVar19 + 0x10) = local_a0[2];
          }
          goto LAB_18004f0cb;
        }
      }
      lVar19 = FUN_18002d7d0(iVar14);
      *(longlong *)(lVar25 + 0x1b0) = lVar19;
    }
LAB_18004f0cb:
    iVar14 = local_d8;
    iVar15 = local_f8;
  }
  if ((((local_f0 == '\0') && (!bVar3)) &&
      ((cVar6 = (**(code **)(*(longlong *)*param_2 + 0x30))(), cVar6 != '\0' ||
       ((local_ea != '\0' || (local_e4 != '\0')))))) &&
     ((cVar6 = (**(code **)(*(longlong *)*param_2 + 0x30))(), cVar6 != '\0' &&
      ((FUN_1800434e0(param_4,'\x01',2,0x1000064), iVar14 != 5 && (iVar14 != 6)))))) {
    FUN_1800434e0(param_4,'\x01',1,0x100004f);
  }
  iVar14 = local_d8;
  uVar20 = 0;
  if ((char)local_a8 != '\0') {
    if (!bVar11) goto LAB_180053302;
LAB_180053248:
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_1800771e0(param_4,9);
    lVar25 = *(longlong *)(param_4 + 0x60);
    if ((0xc < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar25 >> 5)) &&
       (plVar21 = *(longlong **)(lVar25 + 0x180), plVar21 != *(longlong **)(lVar25 + 0x188))) {
      do {
        lVar19 = *plVar21;
        if (((*(char *)(*(longlong *)(lVar19 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar19 + 0x38) != '\0' && (*(char *)(lVar19 + 0x39) != '\0')))) ||
           (*(char *)(lVar19 + 0x40) != '\0')) {
          *(undefined1 *)(lVar19 + 0x41) = 1;
        }
        plVar21 = plVar21 + 1;
      } while (plVar21 != *(longlong **)(lVar25 + 0x188));
    }
    uVar23 = 0xc;
    goto LAB_1800532f7;
  }
  if (bVar11) goto LAB_180053248;
  if ((((bVar1) || (0x28 < local_cc)) || (local_d4 != '\0')) || (5 < local_e0)) goto LAB_180053302;
  if (bVar3) {
    if ((local_100 != '\0') || (bVar10)) goto LAB_180053302;
    if (local_eb != '\0') {
      if (local_fc == 0) {
        FUN_1800434e0(param_4,'\0',6,0x100003f);
      }
      FUN_1800771e0(param_4,4);
      FUN_1800771e0(param_4,1);
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      FUN_1800771e0(param_4,9);
      FUN_180077060(param_4,0);
      FUN_180077320(param_4,0,'\x01');
      FUN_1800434e0(param_4,'\x01',4,0x1000059);
    }
    if (0 < local_cc) {
      if ((local_fc == 0) && (iVar16 - 0xc9U < 599)) {
        if ((cVar4 == '\0') && (cVar5 == '\0')) {
          FUN_1800434e0(param_4,'\x01',6,0x1000042);
        }
        else {
          FUN_1800434e0(param_4,'\x01',7,0x100004b);
        }
      }
      if (!bVar26) {
        FUN_1800434e0(param_4,'\x01',1,0x1000054);
      }
    }
    iVar14 = local_c8;
    if (((1000 < iVar16) && (iVar13 < 5)) && (local_c8 < 8)) {
      FUN_1800434e0(param_4,'\x01',1,0x1000064);
    }
    if (0 < local_d0) {
      if (((local_fc == 0) && (6 < iVar13)) && (local_ec != '\0')) {
        FUN_1800434e0(param_4,'\x01',1,0x100003c);
      }
      if ((!bVar26) && (iVar13 < 4)) {
        FUN_1800434e0(param_4,'\x01',2,0x1000044);
      }
      if ((local_fc == 0) && (iVar16 - 0xc9U < 599)) {
        FUN_1800434e0(param_4,'\x01',2,0x100004b);
      }
      if (bVar26) {
        FUN_1800434e0(param_4,'\0',2,0x1000051);
      }
    }
    if (local_fe != '\0') {
      FUN_1800434e0(param_4,'\x01',1,0x100004f);
    }
    if (bVar2) {
      FUN_1800436a0(param_4,'\0',3,0x100005b);
    }
    if ((((local_fc == 0) && (!bVar2)) && (4 < iVar14)) && (100 < iVar16)) {
      if (bVar26) {
        if ((iVar16 < 500) && (iVar13 < 8)) {
          FUN_1800434e0(param_4,'\x01',1,0x1000056);
        }
      }
      else if ((iVar16 - 0x12dU < 499) && (iVar13 < 8)) {
        FUN_1800434e0(param_4,'\x01',3,0x1000057);
      }
    }
    if ((((0x5dc < iVar16) && (5 < iVar14)) && (iVar13 < 5)) && ((cVar5 != '\0' || (cVar4 != '\0')))
       ) {
      FUN_1800434e0(param_4,'\x01',1,0x1000044);
    }
    if ((local_fc == 0) &&
       (((iVar13 < 8 || (0x3e6 < iVar16 - 1U)) ||
        ((iVar14 < 4 || (FUN_1800434e0(param_4,'\0',4,0x100003c), local_fc == 0)))))) {
      if (iVar16 - 1U < 999) {
        (**(code **)(*(longlong *)plVar21[1] + 0x28))((longlong *)plVar21[1],&DAT_180098270,iVar16);
        if ((((bVar26) && (bVar12 = FUN_180076560(param_4,0x100004b), bVar12 == 0)) &&
            (bVar12 = FUN_180076560(param_4,0x1000042), bVar12 == 0)) &&
           (((bVar12 = FUN_180076560(param_4,0x100003c), bVar12 == 1 ||
             (bVar12 = FUN_180076560(param_4,0x1000053), bVar12 == 1)) ||
            ((bVar12 = FUN_180076560(param_4,0x1000061), bVar12 == 1 ||
             (bVar12 = FUN_180076560(param_4,0x1000057), bVar12 == 1)))))) {
          (**(code **)(*(longlong *)plVar21[1] + 0x28))
                    ((longlong *)plVar21[1],&DAT_1800982a8,iVar16);
          uVar20 = FUN_1800434e0(param_4,'\x01',1,0x1000054);
          if ((char)uVar20 != '\0') goto LAB_18004f7a5;
        }
        if (local_fc != 0) goto LAB_18004f7a5;
      }
      if (iVar16 - 1U < 599) {
        (**(code **)(*(longlong *)plVar21[1] + 0x28))((longlong *)plVar21[1],&DAT_1800982e0,iVar16);
        if ((cVar4 == '\0') && (cVar5 == '\0')) {
          FUN_1800436a0(param_4,'\x01',8,0x1000039);
          uVar20 = (ulonglong)extraout_var_00 << 8;
        }
        else {
          FUN_1800436a0(param_4,'\x01',9,0x1000039);
          uVar20 = (ulonglong)extraout_var_01 << 8;
        }
        goto LAB_180053302;
      }
    }
LAB_18004f7a5:
    if ((3 < local_c8) && (!bVar26)) {
      FUN_1800434e0(param_4,'\x01',1,0x1000054);
    }
    FUN_1800434e0(param_4,'\x01',3,0x1000038);
    if (((500 < iVar16) && (!bVar26)) && (local_d0 == 0)) {
      if (local_e0 < 1) {
        FUN_1800434e0(param_4,'\x01',4,0x1000059);
      }
      else {
        FUN_1800771e0(param_4,0x1000059);
      }
    }
    if (1 < iVar13) {
      FUN_1800771e0(param_4,4);
      FUN_1800771e0(param_4,1);
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      FUN_1800771e0(param_4,9);
      FUN_180077060(param_4,0);
    }
    else {
      FUN_1800771e0(param_4,0);
      FUN_1800771e0(param_4,4);
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      FUN_1800771e0(param_4,9);
      FUN_180077060(param_4,1);
    }
    FUN_180077320(param_4,(uint)(1 >= iVar13),'\x01');
    if ((0 < local_c0) || (uVar22 = extraout_var_02, 0 < local_e0)) {
      FUN_1800771e0(param_4,0);
      FUN_1800771e0(param_4,4);
      FUN_1800771e0(param_4,1);
      FUN_1800771e0(param_4,6);
      FUN_1800771e0(param_4,7);
      FUN_1800771e0(param_4,8);
      FUN_1800771e0(param_4,9);
      FUN_180077060(param_4,0xc);
      FUN_180077320(param_4,0xc,'\x01');
      uVar22 = extraout_var_03;
    }
    uVar20 = (ulonglong)uVar22 << 8;
    if ((*(int *)(param_4 + 0xf8) == -1) && (iVar16 < 500)) {
      FUN_1800436a0(param_4,'\x01',1,0x1000057);
      uVar20 = (ulonglong)extraout_var_04 << 8;
    }
    goto LAB_180053302;
  }
  uVar23 = local_d8 - 1;
  switch(uVar23) {
  case 0:
    uVar18 = FUN_180041c20(0x100003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 == '\0') {
      iVar16 = 0x100003a;
      goto LAB_18004fb63;
    }
    goto LAB_18004fb8e;
  case 1:
    iVar16 = 0x2000045;
    goto LAB_18004fb63;
  case 4:
    uVar18 = FUN_180041c20(0x500003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 == '\0') break;
    uVar24 = 0x500003c;
LAB_18004fae9:
    bVar12 = FUN_1800765c0(param_3,uVar24);
    if (bVar12 == 0) break;
    uVar20 = FUN_1800434e0(param_4,'\x01',2,0x100004e);
    goto LAB_18004fc07;
  case 5:
    iVar16 = 0x6000047;
LAB_18004fa5a:
    uVar18 = FUN_180041c20(iVar16,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 != '\0') goto LAB_18004fa85;
    break;
  case 6:
    uVar18 = FUN_180041c20(0x7000052,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 == '\0') {
      iVar16 = 0x700003c;
      goto LAB_18004fa5a;
    }
LAB_18004fa85:
    uVar20 = FUN_1800434e0(param_4,'\x01',1,0x100004e);
    if ((char)uVar20 != '\0') goto LAB_18004fc07;
    cVar4 = '\0';
    uVar18 = 0x1000039;
    goto LAB_18004fbff;
  case 7:
    uVar18 = FUN_180041c20(0x8000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 != '\0') {
      uVar24 = 0x8000042;
      goto LAB_18004fae9;
    }
    break;
  case 8:
    iVar16 = 0x9000044;
    goto LAB_18004fb63;
  case 9:
    iVar16 = 0xa000050;
LAB_18004fb63:
    uVar18 = FUN_180041c20(iVar16,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 != '\0') {
LAB_18004fb8e:
      uVar20 = FUN_1800434e0(param_4,'\x01',1,0x100004e);
      if (((char)uVar20 == '\0') &&
         (uVar20 = FUN_1800434e0(param_4,'\0',1,0x1000039), (char)uVar20 == '\0')) {
        if ((!bVar10) || (iVar16 = rand(), 1 < iVar16 % 10)) break;
        cVar4 = '\x01';
        uVar18 = 0x1000054;
LAB_18004fbff:
        uVar20 = FUN_1800434e0(param_4,cVar4,1,uVar18);
      }
LAB_18004fc07:
      if ((char)uVar20 == '\x01') goto LAB_180053302;
    }
  }
  if (local_ef == '\0') goto LAB_180052a5b;
  if (local_ed != '\0') {
    switch(uVar23) {
    case 0:
      uVar18 = FUN_180041c20(0x100003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar18 == '\0') || (bVar12 = FUN_1800765c0(param_3,0x100003c), bVar12 == 0)) &&
         ((((uVar18 = FUN_180041c20(0x1000060,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' ||
            ((bVar12 = FUN_1800765c0(param_3,0x1000060), bVar12 == 0 ||
             (bVar12 = FUN_1800765c0(param_3,0x1000060), bVar12 == 0)))) &&
           ((uVar18 = FUN_180041c20(0x1000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar12 = FUN_1800765c0(param_3,0x1000049), bVar12 == 0)))) &&
          (((uVar18 = FUN_180041c20(0x1000038,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar12 = FUN_1800765c0(param_3,0x1000038), bVar12 == 0)) &&
           ((uVar18 = FUN_180041c20(0x100004b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 == '\0' || (bVar12 = FUN_1800765c0(param_3,0x100004b), bVar12 == 0))))))))
      {
        uVar18 = FUN_180041c20(0x1000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar18 != '\0') {
          uVar24 = 0x1000056;
LAB_180050804:
          bVar12 = FUN_1800765c0(param_3,uVar24);
          if (bVar12 != 0) goto LAB_180050810;
        }
      }
      else {
LAB_180050810:
        uVar20 = FUN_1800434e0(param_4,'\x01',1,0x100003e);
        if ((char)uVar20 == '\x01') goto LAB_180053302;
      }
      break;
    case 1:
      uVar18 = FUN_180041c20(0x200005a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if (((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x200005a), bVar12 != 0)) ||
          ((((uVar18 = FUN_180041c20(0x2000063,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x2000063), bVar12 != 0)) ||
            ((uVar18 = FUN_180041c20(0x2000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x2000058), bVar12 != 0)))) ||
           ((uVar18 = FUN_180041c20(0x2000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x2000036), bVar12 != 0)))))) ||
         (((uVar18 = FUN_180041c20(0x2000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x2000051), bVar12 != 0)) ||
          ((uVar18 = FUN_180041c20(0x2000060,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x2000060), bVar12 != 0))))))
      goto LAB_180050810;
      uVar18 = FUN_180041c20(0x200005d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x200005d;
        goto LAB_180050804;
      }
      break;
    case 2:
      uVar18 = FUN_180041c20(0x3000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x3000057), bVar12 != 0)) &&
           (10 < iVar13)) ||
          (((uVar18 = FUN_180041c20(0x3000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x3000049), bVar12 != 0)) &&
           (iVar13 < 0xd)))) ||
         ((((uVar18 = FUN_180041c20(0x3000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x3000051), bVar12 != 0)) &&
           (iVar13 < 0xb)) ||
          ((uVar18 = FUN_180041c20(0x300003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x300003e), bVar12 != 0))))))
      goto LAB_180050810;
      uVar18 = FUN_180041c20(0x3000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x3000058;
        goto LAB_180050804;
      }
      break;
    case 3:
      break;
    case 4:
      uVar18 = FUN_180041c20(0x500004f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x500004f), bVar12 != 0)) ||
           (((uVar18 = FUN_180041c20(0x5000052,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x5000052), bVar12 != 0)) ||
            ((uVar18 = FUN_180041c20(0x5000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x5000058), bVar12 != 0))))))
          || ((uVar18 = FUN_180041c20(0x5000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x5000056), bVar12 != 0))))
         || (((uVar18 = FUN_180041c20(0x5000038,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x5000038), bVar12 != 0)) ||
             (((uVar18 = FUN_180041c20(0x5000037,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0
                                      ), (char)uVar18 != '\0' &&
               (bVar12 = FUN_1800765c0(param_3,0x5000037), bVar12 != 0)) ||
              ((uVar18 = FUN_180041c20(0x5000039,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0
                                      ), (char)uVar18 != '\0' &&
               (bVar12 = FUN_1800765c0(param_3,0x5000039), bVar12 != 0)))))))) goto LAB_180050810;
      uVar18 = FUN_180041c20(0x5000057,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x5000057;
        goto LAB_180050804;
      }
      break;
    case 5:
      uVar18 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x6000045), bVar12 != 0)) ||
         ((uVar18 = FUN_180041c20(0x6000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 != '\0' &&
          ((iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x10f,0),
           iVar16 == 0x6658 ||
           (iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x11b,0),
           iVar16 == 0x6658)))))) goto LAB_180050810;
      break;
    case 6:
      uVar18 = FUN_180041c20(0x7000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if (((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x7000058), bVar12 != 0))
      goto LAB_180050810;
      uVar18 = FUN_180041c20(0x700005d,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x700005d;
        goto LAB_180050804;
      }
      break;
    case 7:
      if ((((local_c4 == 1) ||
           ((uVar18 = FUN_180041c20(0x800003f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x800003f), bVar12 != 0)))) ||
          ((uVar18 = FUN_180041c20(0x8000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x8000036), bVar12 != 0)))) ||
         ((uVar18 = FUN_180041c20(0x8000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x8000054), bVar12 != 0))))
      goto LAB_180050810;
      uVar18 = FUN_180041c20(0x8000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x8000045;
        goto LAB_180050804;
      }
      break;
    case 8:
      uVar18 = FUN_180041c20(0x9000054,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x9000054), bVar12 != 0))
             && (4 < iVar13)) && (!bVar26)) ||
           ((uVar18 = FUN_180041c20(0x900004a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
            (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x900004a), bVar12 != 0)))) ||
          ((uVar18 = FUN_180041c20(0x9000056,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x9000056), bVar12 != 0)))) ||
         (((uVar18 = FUN_180041c20(0x9000050,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x9000050), bVar12 != 0)) &&
          (8 < iVar13)))) goto LAB_180050810;
      break;
    case 9:
      uVar18 = FUN_180041c20(0xa00005e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0xa00005e), bVar12 != 0))
             && (10 < iVar13)) ||
            (((uVar18 = FUN_180041c20(0xa000045,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0)
              , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa000045), bVar12 != 0)) &&
             (8 < iVar13)))) ||
           (((uVar18 = FUN_180041c20(0xa000044,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
             (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa000044), bVar12 != 0)) &&
            (0xb < iVar13)))) ||
          ((uVar18 = FUN_180041c20(0xa000052,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa000052), bVar12 != 0)))) ||
         (((uVar18 = FUN_180041c20(0xa000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa000036), bVar12 != 0)) ||
          ((uVar18 = FUN_180041c20(0xa00003f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa00003f), bVar12 != 0))))))
      goto LAB_180050810;
      uVar18 = FUN_180041c20(0xa000048,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0xa000048;
        goto LAB_180050804;
      }
      break;
    default:
      goto switchD_18004fc40_default;
    }
    switch(uVar23) {
    case 0:
      uVar18 = FUN_180041c20(0x1000054,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((((((char)uVar18 == '\0') || (bVar12 = FUN_1800765c0(param_3,0x1000054), bVar12 == 0)) &&
           ((uVar18 = FUN_180041c20(0x1000055,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 == '\0' || (bVar12 = FUN_1800765c0(param_3,0x1000055), bVar12 == 0)))) &&
          (((uVar18 = FUN_180041c20(0x1000038,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 == '\0' || (bVar12 = FUN_1800765c0(param_3,0x1000038), bVar12 == 0)) &&
           ((uVar18 = FUN_180041c20(0x1000053,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 == '\0' || (bVar12 = FUN_1800765c0(param_3,0x1000053), bVar12 == 0))))))
         && ((uVar18 = FUN_180041c20(0x100004e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 == '\0' ||
             (bVar12 = FUN_1800765c0(param_3,0x100004e), bVar12 == 0)))) {
        uVar18 = FUN_180041c20(0x100005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar18 != '\0') {
          uVar24 = 0x100005e;
LAB_180051531:
          bVar12 = FUN_1800765c0(param_3,uVar24);
          if (bVar12 != 0) goto LAB_18005153d;
        }
      }
      else {
LAB_18005153d:
        uVar20 = FUN_1800434e0(param_4,'\0',1,0x1000054);
        if ((char)uVar20 == '\x01') goto LAB_180053302;
      }
      break;
    case 1:
      uVar18 = FUN_180041c20(0x200005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x200005e), bVar12 != 0)) ||
            ((uVar18 = FUN_180041c20(0x2000052,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x2000052), bVar12 != 0)))) ||
           ((uVar18 = FUN_180041c20(0x2000065,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x2000065), bVar12 != 0)))) ||
          ((uVar18 = FUN_180041c20(0x200004f,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x200004f), bVar12 != 0)))) ||
         (((((uVar18 = FUN_180041c20(0x200003e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x200003e), bVar12 != 0)) ||
            ((uVar18 = FUN_180041c20(0x200005f,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x200005f), bVar12 != 0)))) ||
           ((uVar18 = FUN_180041c20(0x2000067,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x2000067), bVar12 != 0)))) ||
          ((uVar18 = FUN_180041c20(0x200003c,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x200003c), bVar12 != 0))))))
      goto LAB_18005153d;
      uVar18 = FUN_180041c20(0x2000041,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x2000041;
        goto LAB_180051531;
      }
      break;
    case 2:
      uVar18 = FUN_180041c20(0x3000051,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x3000051), bVar12 != 0)) ||
         ((uVar18 = FUN_180041c20(0x3000053,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
          (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x3000053), bVar12 != 0))))
      goto LAB_18005153d;
      uVar18 = FUN_180041c20(0x300003e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x300003e;
        goto LAB_180051531;
      }
      break;
    case 4:
      uVar18 = FUN_180041c20(0x5000056,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x5000056), bVar12 != 0)) ||
           ((uVar18 = FUN_180041c20(0x5000038,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x5000038), bVar12 != 0)))) ||
          (((uVar18 = FUN_180041c20(0x500005a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x500005a), bVar12 != 0)) ||
           ((uVar18 = FUN_180041c20(0x5000037,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x5000037), bVar12 != 0))))))
         || (((uVar18 = FUN_180041c20(0x5000039,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar18 != '\0' &&
              (bVar12 = FUN_1800765c0(param_3,0x5000039), bVar12 != 0)) ||
             ((uVar18 = FUN_180041c20(0x5000057,1,(longlong)param_2,param_3,param_4,'\x01',
                                      (int *)0x0), (char)uVar18 != '\0' &&
              (bVar12 = FUN_1800765c0(param_3,0x5000057), bVar12 != 0)))))) goto LAB_18005153d;
      uVar18 = FUN_180041c20(0x500005f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x500005f;
        goto LAB_180051531;
      }
      break;
    case 5:
      uVar18 = FUN_180041c20(0x6000045,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x6000045), bVar12 != 0)) ||
          ((uVar18 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x6000059), bVar12 != 0)))) ||
         ((uVar18 = FUN_180041c20(0x6000058,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x6000058), bVar12 != 0))))
      goto LAB_18005153d;
      uVar18 = FUN_180041c20(0x6000036,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x6000036;
        goto LAB_180051531;
      }
      break;
    case 6:
      uVar18 = FUN_180041c20(0x7000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x7000047), bVar12 != 0)) ||
           ((uVar18 = FUN_180041c20(0x7000049,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x7000049), bVar12 != 0)))) ||
          ((uVar18 = FUN_180041c20(0x7000065,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x7000065), bVar12 != 0)))) ||
         ((uVar18 = FUN_180041c20(0x7000038,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
          (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x7000038), bVar12 != 0))))
      goto LAB_18005153d;
      uVar18 = FUN_180041c20(0x7000068,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x7000068;
        goto LAB_180051531;
      }
      break;
    case 7:
      uVar18 = FUN_180041c20(0x8000053,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x8000053), bVar12 != 0)) ||
            ((uVar18 = FUN_180041c20(0x8000052,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x8000052), bVar12 != 0)))) ||
           (((uVar18 = FUN_180041c20(0x8000041,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x8000041), bVar12 != 0)) ||
            ((uVar18 = FUN_180041c20(0x8000054,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x8000054), bVar12 != 0)))))) ||
          (((uVar18 = FUN_180041c20(0x8000065,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x8000065), bVar12 != 0)) ||
           ((uVar18 = FUN_180041c20(0x8000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x8000047), bVar12 != 0))))))
         || ((uVar18 = FUN_180041c20(0x8000045,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x8000045), bVar12 != 0)))) goto LAB_18005153d;
      uVar18 = FUN_180041c20(0x800005a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x800005a;
        goto LAB_180051531;
      }
      break;
    case 8:
      uVar18 = FUN_180041c20(0x9000059,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x9000059), bVar12 != 0))
      goto LAB_18005153d;
      uVar18 = FUN_180041c20(0x9000042,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x9000042;
        goto LAB_180051531;
      }
      break;
    case 9:
      uVar18 = FUN_180041c20(0xa00003b,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0xa00003b), bVar12 != 0)) ||
           ((uVar18 = FUN_180041c20(0xa00003a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa00003a), bVar12 != 0)))) ||
          ((uVar18 = FUN_180041c20(0xa00003f,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa00003f), bVar12 != 0)))) ||
         (((uVar18 = FUN_180041c20(0xa00005c,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa00005c), bVar12 != 0)) ||
          ((((uVar18 = FUN_180041c20(0xa000057,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0xa000057), bVar12 != 0)) ||
            ((uVar18 = FUN_180041c20(0xa000059,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0xa000059), bVar12 != 0)))) ||
           ((uVar18 = FUN_180041c20(0xa000058,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa000058), bVar12 != 0)))))))
         ) goto LAB_18005153d;
      uVar18 = FUN_180041c20(0xa000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0xa000047;
        goto LAB_180051531;
      }
    }
switchD_18004fc40_default:
    if (iVar15 % 10 < 1) {
      FUN_1800434e0(param_4,'\x01',1,0x100003d);
    }
    switch(uVar23) {
    case 0:
      uVar18 = FUN_180041c20(0x100005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((((char)uVar18 == '\0') || (bVar12 = FUN_1800765c0(param_3,0x100005e), bVar12 == 0)) &&
          ((uVar18 = FUN_180041c20(0x1000053,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 == '\0' || (bVar12 = FUN_1800765c0(param_3,0x1000053), bVar12 == 0)))) &&
         ((uVar18 = FUN_180041c20(0x100004e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
          (char)uVar18 == '\0' || (bVar12 = FUN_1800765c0(param_3,0x100004e), bVar12 == 0)))) {
        uVar18 = FUN_180041c20(0x1000039,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
        if ((char)uVar18 != '\0') {
          uVar24 = 0x1000039;
LAB_180051ff1:
          bVar12 = FUN_1800765c0(param_3,uVar24);
          if (bVar12 != 0) goto LAB_180051ffd;
        }
      }
      else {
LAB_180051ffd:
        uVar20 = FUN_1800434e0(param_4,'\x01',1,0x1000066);
LAB_180052013:
        if ((char)uVar20 == '\x01') goto LAB_180053302;
      }
      break;
    case 1:
      uVar18 = FUN_180041c20(0x200005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x200005e), bVar12 != 0)) ||
          ((uVar18 = FUN_180041c20(0x2000052,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x2000052), bVar12 != 0)))) ||
         ((((uVar18 = FUN_180041c20(0x200004f,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x200004f), bVar12 != 0)) ||
           ((uVar18 = FUN_180041c20(0x200003e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x200003e), bVar12 != 0)))) ||
          ((((uVar18 = FUN_180041c20(0x200005f,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x200005f), bVar12 != 0)) ||
            ((uVar18 = FUN_180041c20(0x2000067,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x2000067), bVar12 != 0)))) ||
           ((uVar18 = FUN_180041c20(0x200003c,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x200003c), bVar12 != 0)))))))
         ) goto LAB_180051ffd;
      uVar18 = FUN_180041c20(0x2000038,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x2000038;
        goto LAB_180051ff1;
      }
      break;
    case 2:
      uVar18 = FUN_180041c20(0x300003e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x300003e), bVar12 != 0))
      goto LAB_180051ffd;
      uVar18 = FUN_180041c20(0x3000053,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x3000053;
        goto LAB_180051ff1;
      }
      break;
    case 4:
      uVar18 = FUN_180041c20(0x500005e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x500005e), bVar12 != 0)) ||
           ((uVar18 = FUN_180041c20(0x5000056,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x5000056), bVar12 != 0)))) ||
          ((uVar18 = FUN_180041c20(0x5000038,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x5000038), bVar12 != 0)))) ||
         (((uVar18 = FUN_180041c20(0x500005a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x500005a), bVar12 != 0)) ||
          ((((uVar18 = FUN_180041c20(0x5000037,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x5000037), bVar12 != 0)) ||
            ((uVar18 = FUN_180041c20(0x5000039,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0
                                    ), (char)uVar18 != '\0' &&
             (bVar12 = FUN_1800765c0(param_3,0x5000039), bVar12 != 0)))) ||
           ((uVar18 = FUN_180041c20(0x5000057,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x5000057), bVar12 != 0)))))))
         ) goto LAB_180051ffd;
      uVar18 = FUN_180041c20(0x500005f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x500005f;
        goto LAB_180051ff1;
      }
      break;
    case 5:
      uVar18 = FUN_180041c20(0x6000059,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x6000059), bVar12 != 0)) ||
          ((uVar18 = FUN_180041c20(0x6000043,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x6000043), bVar12 != 0)))) ||
         ((uVar18 = FUN_180041c20(0x6000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 != '\0' &&
          ((iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x10f,0),
           iVar16 == 0x6658 ||
           (iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x11b,0),
           iVar16 == 0x6658)))))) {
        uVar20 = FUN_1800434e0(param_4,'\x01',1,0x100001c);
        if ((char)uVar20 == '\0') goto LAB_180051ffd;
        goto LAB_180052013;
      }
      break;
    case 6:
      uVar18 = FUN_180041c20(0x7000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x7000047), bVar12 != 0)) ||
          ((uVar18 = FUN_180041c20(0x7000065,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x7000065), bVar12 != 0)))) ||
         (((uVar18 = FUN_180041c20(0x7000068,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x7000068), bVar12 != 0)) ||
          ((uVar18 = FUN_180041c20(0x700003e,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x700003e), bVar12 != 0))))))
      goto LAB_180051ffd;
      uVar18 = FUN_180041c20(0x700003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x700003e;
        goto LAB_180051ff1;
      }
      break;
    case 7:
      uVar18 = FUN_180041c20(0x800005a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x800005a), bVar12 != 0))
      goto LAB_180051ffd;
      uVar18 = FUN_180041c20(0x8000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0x8000047;
        goto LAB_180051ff1;
      }
      break;
    case 8:
      uVar18 = FUN_180041c20(0x9000039,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if (((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0x9000039), bVar12 != 0)) ||
          ((uVar18 = FUN_180041c20(0x9000037,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x9000037), bVar12 != 0)))) ||
         (((uVar18 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0x9000049), bVar12 != 0)) &&
          (9 < iVar13)))) goto LAB_180051ffd;
      break;
    case 9:
      uVar18 = FUN_180041c20(0xa00003b,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((((((char)uVar18 != '\0') && (bVar12 = FUN_1800765c0(param_3,0xa00003b), bVar12 != 0)) ||
           ((uVar18 = FUN_180041c20(0xa000057,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0)
            , (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa000057), bVar12 != 0)))) ||
          ((uVar18 = FUN_180041c20(0xa00005c,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa00005c), bVar12 != 0)))) ||
         ((uVar18 = FUN_180041c20(0xa000047,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
          (char)uVar18 != '\0' && (bVar12 = FUN_1800765c0(param_3,0xa000047), bVar12 != 0))))
      goto LAB_180051ffd;
      uVar18 = FUN_180041c20(0xa000059,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
      if ((char)uVar18 != '\0') {
        uVar24 = 0xa000059;
        goto LAB_180051ff1;
      }
    }
  }
  if (iVar14 == 3) {
    uVar18 = FUN_180041c20(0x3000039,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((((char)uVar18 != '\0') ||
        (uVar18 = FUN_180041c20(0x300003b,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar18 != '\0')) ||
       (uVar18 = FUN_180041c20(0x300005f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar18 != '\0')) {
      uVar18 = 0x1000046;
LAB_180052382:
      FUN_1800434e0(param_4,'\x01',1,uVar18);
    }
LAB_180052392:
    if (local_ff != '\0') {
      if ((iVar14 == 5) || (iVar14 == 6)) {
        FUN_1800434e0(param_4,'\x01',2,0x100004f);
      }
      if ((iVar14 == 3) || (iVar14 == 8)) {
        FUN_1800434e0(param_4,'\x01',1,0x100004f);
      }
    }
    if (iVar14 == 9) {
      uVar18 = FUN_180041c20(0x9000047,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
        FUN_1800771e0(param_4,0);
        FUN_1800771e0(param_4,1);
        FUN_1800771e0(param_4,6);
        FUN_1800771e0(param_4,7);
        FUN_1800771e0(param_4,8);
        FUN_1800771e0(param_4,9);
        FUN_180077060(param_4,4);
        FUN_180077320(param_4,4,'\x01');
      }
      uVar18 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar18 != '\0') && (0xf < iVar13)) ||
         (uVar18 = FUN_180041c20(0x9000046,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar18 != '\0')) {
        FUN_1800771e0(param_4,0);
        FUN_1800771e0(param_4,4);
        FUN_1800771e0(param_4,1);
        FUN_1800771e0(param_4,6);
        FUN_1800771e0(param_4,7);
        FUN_1800771e0(param_4,8);
        FUN_180077060(param_4,9);
        FUN_180077320(param_4,9,'\x01');
      }
    }
  }
  else if (iVar14 == 5) {
    uVar18 = FUN_180041c20(0x5000059,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((((char)uVar18 != '\0') ||
        (uVar18 = FUN_180041c20(0x5000048,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar18 != '\0')) ||
       ((uVar18 = FUN_180041c20(0x5000043,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar18 != '\0' ||
        (uVar18 = FUN_180041c20(0x5000040,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar18 != '\0')))) {
      FUN_1800434e0(param_4,'\x01',1,0x1000046);
    }
    if (local_ff != '\0') {
      iVar16 = 0x5000050;
LAB_1800521e9:
      uVar18 = FUN_180041c20(iVar16,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar18 != '\0') {
LAB_180052214:
        uVar18 = 0x1000036;
        goto LAB_180052382;
      }
      goto LAB_180052392;
    }
  }
  else {
    if (iVar14 != 8) goto LAB_180052392;
    uVar18 = FUN_180041c20(0x8000038,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((((char)uVar18 != '\0') ||
        (uVar18 = FUN_180041c20(0x800003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar18 != '\0')) ||
       ((uVar18 = FUN_180041c20(0x8000067,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar18 != '\0' ||
        (((uVar18 = FUN_180041c20(0x800003a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 != '\0' ||
          (uVar18 = FUN_180041c20(0x800004e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 != '\0')) ||
         (uVar18 = FUN_180041c20(0x8000051,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar18 != '\0')))))) {
      FUN_1800434e0(param_4,'\x01',1,0x1000046);
    }
    if (local_ff != '\0') {
      uVar18 = FUN_180041c20(0x8000066,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((((char)uVar18 == '\0') &&
          (uVar18 = FUN_180041c20(0x800003a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar18 == '\0')) &&
         (uVar18 = FUN_180041c20(0x800004e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar18 == '\0')) {
        iVar16 = 0x8000051;
        goto LAB_1800521e9;
      }
      goto LAB_180052214;
    }
  }
  if (local_d3 != '\0') {
    if (4 < iVar13) {
      FUN_1800434e0(param_4,'\0',1,0x100003b);
    }
    iVar16 = rand();
    if (iVar16 % 10 < 4) {
      uVar18 = 0x100003a;
    }
    else {
      uVar18 = 0x100003b;
      if (4 < iVar16 % 10) {
        uVar18 = 0x1000040;
      }
    }
    FUN_1800434e0(param_4,'\0',1,uVar18);
  }
  if ((iVar14 == 3) &&
     (uVar18 = FUN_180041c20(0x3000036,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
     (char)uVar18 != '\0')) {
LAB_1800525ea:
    if (iVar13 < 5) {
      FUN_1800434e0(param_4,'\x01',1,0x1000066);
    }
    goto LAB_180052607;
  }
  uVar20 = (ulonglong)local_bc;
  if (0 < (int)local_bc) {
    if (((int)local_bc < 0x28) && (iVar13 < 4)) {
      FUN_1800434e0(param_4,'\x01',2,0x100004e);
    }
    if (iVar13 < 5) {
      FUN_1800434e0(param_4,'\x01',1,0x1000066);
    }
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    goto LAB_180052623;
  }
  if ((iVar14 == 8) &&
     (uVar20 = FUN_180041c20(0x8000062,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
     (char)uVar20 != '\0')) goto LAB_1800525ea;
  if (local_ee != '\0') {
    if (iVar13 < 5) {
      FUN_1800434e0(param_4,'\x01',1,0x1000066);
    }
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_180077060(param_4,9);
    FUN_180077320(param_4,9,'\x01');
    uVar20 = (ulonglong)extraout_var_05 << 8;
  }
  if (local_100 != '\0') goto LAB_180053302;
  if (9 < uVar23) goto switchD_1800527c0_caseD_2;
  uVar20 = (ulonglong)(int)uVar23;
  switch(uVar23) {
  case 0:
    uVar18 = FUN_180041c20(0x100003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 == '\0') {
      iVar16 = 0x100003a;
      goto LAB_1800529ae;
    }
    goto LAB_1800529d6;
  case 1:
    iVar16 = 0x2000045;
    goto LAB_1800529ae;
  case 4:
    uVar20 = FUN_180041c20(0x500003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar20 != '\0') {
      uVar23 = 0x500003c;
LAB_18005282f:
      bVar12 = FUN_1800765c0(param_3,uVar23);
      uVar20 = CONCAT71(extraout_var_06,bVar12);
      if (bVar12 != 0) {
        uVar20 = FUN_1800434e0(param_4,'\x01',2,0x100004e);
      }
    }
    break;
  case 5:
    iVar16 = 0x6000047;
LAB_1800528db:
    uVar20 = FUN_180041c20(iVar16,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar20 != '\0') goto LAB_180052903;
    break;
  case 6:
    uVar18 = FUN_180041c20(0x7000052,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 == '\0') {
      iVar16 = 0x700003c;
      goto LAB_1800528db;
    }
LAB_180052903:
    FUN_1800434e0(param_4,'\x01',1,0x100004e);
    uVar20 = FUN_1800434e0(param_4,'\0',1,0x1000039);
    break;
  case 7:
    uVar20 = FUN_180041c20(0x8000042,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar20 != '\0') {
      uVar23 = 0x8000042;
      goto LAB_18005282f;
    }
    break;
  case 8:
    iVar16 = 0x9000044;
    goto LAB_1800529ae;
  case 9:
    iVar16 = 0xa000050;
LAB_1800529ae:
    uVar20 = FUN_180041c20(iVar16,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar20 == '\0') break;
LAB_1800529d6:
    FUN_1800434e0(param_4,'\x01',1,0x100004e);
    uVar20 = FUN_1800434e0(param_4,'\0',1,0x1000039);
    if (bVar10) {
      iVar16 = rand();
      uVar20 = (longlong)iVar16 * 0x66666667 & 0xffffffff;
      if (iVar16 % 10 < 2) {
        uVar20 = FUN_1800434e0(param_4,'\x01',1,0x1000054);
      }
    }
    goto LAB_18005285f;
  }
switchD_1800527c0_caseD_2:
LAB_18005285f:
  if ((iVar14 == 6) &&
     (uVar20 = FUN_180041c20((uint)(local_ac != 3),1,(longlong)param_2,param_3,param_4,'\0',
                             (int *)0x0), (char)uVar20 != '\0')) {
LAB_180052607:
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
LAB_180052623:
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_180077060(param_4,9);
    uVar23 = 9;
LAB_1800532f7:
    FUN_180077320(param_4,uVar23,'\x01');
    uVar20 = (ulonglong)extraout_var_08 << 8;
LAB_180053302:
    return CONCAT71((int7)(uVar20 >> 8),1);
  }
  if (bVar10) {
    if (iVar13 < 4) {
      uVar20 = FUN_1800434e0(param_4,'\x01',1,0x100004e);
    }
    goto LAB_180053302;
  }
LAB_180052a5b:
  if (iVar14 == 1) {
    iVar16 = 0x100003b;
  }
  else if (iVar14 == 5) {
    iVar16 = 0x500003e;
  }
  else if (iVar14 == 2) {
    iVar16 = 0x2000066;
  }
  else if (iVar14 == 8) {
    iVar16 = 0x800003d;
  }
  else if (iVar14 == 7) {
    iVar16 = 0x7000054;
  }
  else if (iVar14 == 9) {
    iVar16 = 0x900004e;
  }
  else {
    if (iVar14 != 10) goto LAB_180052b09;
    iVar16 = 0xa000061;
  }
  uVar18 = FUN_180041c20(iVar16,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
  if ((char)uVar18 != '\0') {
    FUN_1800434e0(param_4,'\x01',4,0x1000059);
  }
LAB_180052b09:
  if ((local_dc == '\x01') && (((iVar13 < 5 && (iVar16 = rand(), iVar16 % 5 < 1)) || (iVar13 < 4))))
  {
    FUN_180043340(param_4,'\x01',4,0x1000059);
  }
  if (iVar14 == 6) {
    uVar18 = FUN_180041c20(0x6000063,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 != '\0') {
      FUN_180053740(param_4);
    }
    uVar18 = FUN_180041c20(0x6000055,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar18 != '\0') {
      FUN_1800537b0(param_4);
    }
  }
  else if (iVar14 == 9) {
    uVar18 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if (((char)uVar18 != '\0') && (iVar13 < 5)) {
      FUN_1800434e0(param_4,'\x01',1,0x100004f);
    }
    uVar18 = FUN_180041c20(0x9000048,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
    if ((char)uVar18 != '\0') {
      if (iVar13 < 4) {
        FUN_1800434e0(param_4,'\x01',4,0x100004e);
      }
      if (iVar13 < 5) {
        FUN_1800434e0(param_4,'\0',1,0x1000061);
      }
      if (iVar13 < 0x10) {
        FUN_1800434e0(param_4,'\x01',5,0x1000053);
      }
    }
    uVar18 = FUN_180041c20(0x9000039,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0);
    if ((((char)uVar18 != '\0') ||
        (uVar18 = FUN_180041c20(0x900004a,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
        (char)uVar18 != '\0')) ||
       ((uVar18 = FUN_180041c20(0x9000055,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
        (char)uVar18 != '\0' ||
        ((((uVar18 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0' ||
           (uVar18 = FUN_180041c20(0x9000037,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
           (char)uVar18 != '\0')) ||
          (uVar18 = FUN_180041c20(0x9000036,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
          (char)uVar18 != '\0')) ||
         (uVar18 = FUN_180041c20(0x900004f,1,(longlong)param_2,param_3,param_4,'\x01',(int *)0x0),
         (char)uVar18 != '\0')))))) {
      FUN_1800434e0(param_4,'\x01',3,0x1000053);
    }
  }
  iVar16 = rand();
  if ((iVar16 % 10 < 3) && (local_ee == '\0')) {
    if (local_fe != '\0') {
      FUN_1800434e0(param_4,'\x01',1,0x100004f);
    }
    iVar16 = rand();
    if ((iVar16 % 10 < 5) && (local_fc == 0)) {
      FUN_1800436a0(param_4,'\x01',5,0x100003f);
    }
    if ((((iVar14 == 3) || (iVar14 == 6)) || (iVar14 == 9)) && (!bVar26)) {
      FUN_1800436a0(param_4,'\0',1,0x1000061);
    }
  }
  if (iVar13 < 4) {
    iVar17 = rand();
    iVar16 = local_c8;
    if ((local_c8 < iVar17 % 10) && (iVar17 = rand(), iVar16 < iVar17 % 10)) {
      FUN_1800434e0(param_4,'\x01',2,0x1000059);
    }
  }
  if (((iVar14 != 5) && (iVar14 != 6)) &&
     ((iVar13 < 6 && ((iVar16 = rand(), iVar16 % 10 < 1 && (local_f0 == '\0')))))) {
    FUN_1800434e0(param_4,'\x01',1,0x100003e);
  }
  if ((((iVar14 == 3) || (iVar14 == 6)) || (iVar14 == 9)) || (iVar14 == 7)) {
    FUN_1800434e0(param_4,'\0',1,0x1000047);
  }
  if (plVar21[2] != 0) {
    (**(code **)(*(longlong *)plVar21[2] + 0x28))();
  }
  iVar14 = FUN_180053400(param_4);
  uVar20 = CONCAT44(extraout_var_09,iVar14);
  if (iVar14 < 1) {
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_180077060(param_4,9);
    FUN_180077320(param_4,9,'\x01');
    uVar20 = (ulonglong)extraout_var_07 << 8;
    if (iVar13 < 10) {
      uVar20 = FUN_1800434e0(param_4,'\x01',1,0x1000066);
    }
    if (plVar21[2] != 0) {
      uVar20 = FUN_18002deb0(plVar21[2],0x3a,1);
    }
  }
  if (bVar26) {
    FUN_1800771e0(param_4,0);
    FUN_1800771e0(param_4,4);
    FUN_1800771e0(param_4,1);
    FUN_1800771e0(param_4,6);
    FUN_1800771e0(param_4,7);
    FUN_1800771e0(param_4,8);
    FUN_180077060(param_4,9);
    FUN_180077320(param_4,9,'\x01');
    if (plVar21[2] != 0) {
      FUN_18002deb0(plVar21[2],0x3a,1);
    }
    uVar20 = (ulonglong)(uint)((iVar15 / 10) * 10);
    if (iVar15 % 10 < 1) {
      uVar20 = FUN_1800434e0(param_4,'\x01',1,0x100003e);
    }
  }
  return uVar20 & 0xffffffffffffff00;
}



// ===== sub_53400  FUN_180053400  size=197 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180053400(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  byte bVar5;
  longlong lVar6;
  int iVar7;
  uint local_28 [8];
  
  iVar7 = 0;
  local_28[0] = 0x1000053;
  local_28[1] = 0x100004e;
  local_28[2] = 0x1000061;
  local_28[3] = 0x100003c;
  local_28[4] = 0x1000056;
  lVar6 = 0;
  do {
    bVar5 = 0;
    uVar2 = (ulonglong)(local_28[lVar6] & 0xffffff);
    if ((uVar2 < (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
       (local_28[lVar6] != 0xffffffff)) {
      plVar3 = (longlong *)(uVar2 * 0x20 + *(longlong *)(param_1 + 0x60));
      plVar4 = (longlong *)*plVar3;
      plVar3 = (longlong *)plVar3[1];
      if (plVar4 != plVar3) {
        do {
          lVar1 = *plVar4;
          plVar4 = plVar4 + 1;
          bVar5 = bVar5 | *(byte *)(lVar1 + 0x39);
        } while (plVar4 != plVar3);
        if (bVar5 != 0) {
          iVar7 = iVar7 + 1;
        }
      }
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 < 5);
  return iVar7;
}



// ===== sub_534D0  FUN_1800534d0  size=609 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800534d0(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined1 auStack_b8 [32];
  int local_98 [2];
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  int local_70 [12];
  longlong *local_40;
  
  plVar4 = (longlong *)(DAT_1800b4020 ^ (ulonglong)auStack_b8);
  local_70[0] = 0x1000053;
  local_70[1] = 0x100004e;
  local_70[2] = 0x1000061;
  local_70[3] = 0x100003f;
  local_70[4] = 0x100003c;
  local_70[5] = 0x1000042;
  local_70[6] = 0x100004b;
  local_70[7] = 0x1000056;
  local_70[8] = 0x1000049;
  local_70[9] = 0x1000039;
  local_70[10] = 0x100004f;
  local_70[0xb] = 0x1000057;
  lVar7 = 0;
  local_40 = plVar4;
  do {
    iVar1 = local_70[lVar7];
    if (iVar1 != -1) {
      iVar2 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x53);
      if (iVar2 < 1) {
LAB_1800535bc:
        iVar2 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x62);
        iVar5 = 0;
        if (0 < iVar2) {
          do {
            iVar3 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,iVar5 + 99);
            if (0 < iVar3) {
              iVar6 = -1;
              local_98[0] = iVar3;
              FUN_180074d50(param_2 + 8,&local_90,local_98);
              if ((local_90 != *(longlong *)(param_2 + 0x10)) && (local_90 != -0x18)) {
                iVar6 = *(int *)(local_90 + 0x24);
              }
              if (iVar6 == iVar1) {
                iVar5 = iVar5 + 0x7e;
                goto LAB_1800536e5;
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar2);
        }
        plVar4 = (longlong *)(**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x1d);
        if (((int)plVar4 == 6) || ((int)plVar4 == 9)) {
          iVar2 = (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x10f);
          if (0 < iVar2) {
            iVar5 = -1;
            local_98[0] = iVar2;
            FUN_180074d50(param_2 + 8,&local_88,local_98);
            if ((local_88 != *(longlong *)(param_2 + 0x10)) && (local_88 != -0x18)) {
              iVar5 = *(int *)(local_88 + 0x24);
            }
            if (iVar5 == iVar1) {
              iVar5 = 0x112;
              goto LAB_1800536e5;
            }
          }
          plVar4 = (longlong *)
                   (**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,0x11b);
          if (0 < (int)plVar4) {
            iVar2 = -1;
            local_98[0] = (int)plVar4;
            plVar4 = FUN_180074d50(param_2 + 8,&local_80,local_98);
            if ((local_80 != *(longlong *)(param_2 + 0x10)) && (local_80 != -0x18)) {
              iVar2 = *(int *)(local_80 + 0x24);
            }
            if (iVar2 == iVar1) {
              iVar5 = 0x124;
              goto LAB_1800536e5;
            }
          }
        }
      }
      else {
        iVar5 = -1;
        local_98[0] = iVar2;
        FUN_180074d50(param_2 + 8,&local_78,local_98);
        if ((local_78 != *(longlong *)(param_2 + 0x10)) && (local_78 != -0x18)) {
          iVar5 = *(int *)(local_78 + 0x24);
        }
        if (iVar5 != iVar1) goto LAB_1800535bc;
        iVar5 = 0x56;
LAB_1800536e5:
        plVar4 = (longlong *)(**(code **)(*(longlong *)*param_1 + 0x38))((longlong *)*param_1,iVar5)
        ;
        if ((int)plVar4 < 3) {
          return CONCAT71((int7)((ulonglong)plVar4 >> 8),1);
        }
      }
    }
    lVar7 = lVar7 + 1;
    if (0xb < lVar7) {
      return (ulonglong)plVar4 & 0xffffffffffffff00;
    }
  } while( true );
}



// ===== sub_53740  FUN_180053740  size=97 =====

undefined8 FUN_180053740(longlong param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1800434e0(param_1,'\x01',10,0x100003c);
  return CONCAT71((int7)(uVar1 >> 8),1);
}



// ===== sub_537B0  FUN_1800537b0  size=344 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1800537b0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  longlong *plVar5;
  undefined7 extraout_var;
  ulonglong uVar6;
  uint uVar7;
  uint *puVar8;
  longlong *plVar9;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  uint local_38 [10];
  ulonglong local_10;
  
  local_10 = DAT_1800b4020 ^ (ulonglong)auStack_68;
  local_38[0] = 0x100004e;
  local_38[1] = 0x1000042;
  local_38[2] = 0x1000039;
  local_38[3] = 0x1000053;
  local_38[4] = 0x1000049;
  local_38[5] = 0x1000056;
  local_38[6] = 0x100003c;
  local_38[7] = 0x100004f;
  local_38[8] = 0x100004b;
  uVar7 = 0;
  puVar8 = local_38;
  do {
    uVar1 = *puVar8;
    bVar3 = FUN_1800765c0(param_1,uVar1);
    if (bVar3 != 0) {
      if (((ulonglong)(uVar1 & 0xffffff) <
           (ulonglong)(*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 5)) &&
         (uVar1 != 0xffffffff)) {
        plVar9 = (longlong *)((ulonglong)(uVar1 & 0xffffff) * 0x20 + *(longlong *)(param_1 + 0x60));
        plVar5 = (longlong *)*plVar9;
        if (plVar5 != (longlong *)plVar9[1]) {
          do {
            lVar2 = *plVar5;
            if ((((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
                 (*(char *)(lVar2 + 0x38) != '\0')) && (*(char *)(lVar2 + 0x39) != '\0')) ||
               (*(char *)(lVar2 + 0x40) != '\0')) {
              *(undefined1 *)(lVar2 + 0x41) = 1;
            }
            plVar5 = plVar5 + 1;
          } while (plVar5 != (longlong *)plVar9[1]);
        }
      }
      cVar4 = FUN_180077320(param_1,uVar1,'\0');
      uVar6 = CONCAT71(extraout_var,cVar4);
      if (cVar4 != '\0') goto LAB_1800538e3;
    }
    uVar7 = uVar7 + 1;
    puVar8 = puVar8 + 1;
  } while (uVar7 < 9);
  local_48 = 0x1000066;
  uVar6 = FUN_1800434e0(param_1,'\x01',2,0x1000054);
LAB_1800538e3:
  return CONCAT71((int7)(uVar6 >> 8),1);
}



// ===== sub_53910  FUN_180053910  size=1068 =====

undefined8 FUN_180053910(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint7 extraout_var;
  byte bVar10;
  undefined4 local_34 [3];
  
  uVar8 = FUN_1800489e0(param_1,param_2,param_3,param_4);
  if ((char)uVar8 != '\0') {
    return CONCAT71((int7)(uVar8 >> 8),1);
  }
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x43);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  local_34[0] = 0;
  if (param_1[2] != 0) {
    (**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0xf,local_34);
  }
  lVar1 = *(longlong *)(param_4 + 0x60);
  if ((0x66 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
     (plVar9 = *(longlong **)(lVar1 + 0xcc0), plVar9 != *(longlong **)(lVar1 + 0xcc8))) {
    do {
      lVar2 = *plVar9;
      if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
          ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
         (*(char *)(lVar2 + 0x40) != '\0')) {
        *(undefined1 *)(lVar2 + 0x41) = 1;
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != *(longlong **)(lVar1 + 0xcc8));
  }
  lVar1 = *(longlong *)(param_4 + 0x60);
  if ((0x5e < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
     (plVar9 = *(longlong **)(lVar1 + 0xbc0), plVar9 != *(longlong **)(lVar1 + 0xbc8))) {
    do {
      lVar2 = *plVar9;
      if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
          ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
         (*(char *)(lVar2 + 0x40) != '\0')) {
        *(undefined1 *)(lVar2 + 0x41) = 1;
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != *(longlong **)(lVar1 + 0xbc8));
  }
  lVar1 = *(longlong *)(param_4 + 0x60);
  if ((0x3e < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
     (plVar9 = *(longlong **)(lVar1 + 0x7c0), plVar9 != *(longlong **)(lVar1 + 0x7c8))) {
    do {
      lVar2 = *plVar9;
      if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
          ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
         (*(char *)(lVar2 + 0x40) != '\0')) {
        *(undefined1 *)(lVar2 + 0x41) = 1;
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != *(longlong **)(lVar1 + 0x7c8));
  }
  FUN_1800771e0(param_4,0x100005a);
  FUN_1800771e0(param_4,0x100005c);
  if (iVar7 == 2) {
    FUN_1800771e0(param_4,0x1000036);
    FUN_1800771e0(param_4,0x1000046);
  }
  if (cVar3 != '\0') {
    FUN_1800771e0(param_4,0x1000049);
    FUN_1800771e0(param_4,0x100005f);
    FUN_1800771e0(param_4,0x1000051);
    FUN_1800771e0(param_4,0x1000039);
  }
  if (((cVar4 == '\0') && (cVar5 == '\0')) && (cVar6 == '\0')) {
    FUN_1800771e0(param_4,0x100004b);
  }
  FUN_1800771e0(param_4,0x1000044);
  FUN_1800771e0(param_4,0x1000064);
  FUN_1800771e0(param_4,0x100004f);
  FUN_1800771e0(param_4,0x100004e);
  FUN_1800771e0(param_4,0x1000066);
  FUN_1800771e0(param_4,0x100003e);
  if (param_1[2] != 0) {
    (**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0x3d);
  }
  iVar7 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
  if (0 < -iVar7) {
    FUN_1800771e0(param_4,0x1000053);
    FUN_1800771e0(param_4,0x100004e);
    FUN_1800771e0(param_4,0x100003f);
    FUN_1800771e0(param_4,0x100003c);
    FUN_1800771e0(param_4,0x1000042);
    FUN_1800771e0(param_4,0x100004b);
    FUN_1800771e0(param_4,0x1000056);
    FUN_1800771e0(param_4,0x1000049);
    FUN_1800771e0(param_4,0x1000039);
    FUN_1800771e0(param_4,0x100004f);
    FUN_1800771e0(param_4,0x1000057);
  }
  lVar1 = *(longlong *)(param_4 + 0x60);
  bVar10 = 0;
  plVar9 = (longlong *)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5);
  if ((longlong *)0x39 < plVar9) {
    plVar9 = *(longlong **)(lVar1 + 0x720);
    if (plVar9 != *(longlong **)(lVar1 + 0x728)) {
      do {
        lVar2 = *plVar9;
        plVar9 = plVar9 + 1;
        bVar10 = bVar10 | *(byte *)(lVar2 + 0x39);
      } while (plVar9 != *(longlong **)(lVar1 + 0x728));
      if (bVar10 != 0) {
        FUN_1800771e0(param_4,0x100005f);
        plVar9 = (longlong *)((ulonglong)extraout_var << 8);
      }
    }
  }
  return (ulonglong)plVar9 & 0xffffffffffffff00;
}



// ===== sub_53D40  FUN_180053d40  size=418 =====

ulonglong FUN_180053d40(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  uint7 extraout_var;
  int iVar4;
  int local_res10 [2];
  longlong local_28 [2];
  
  iVar1 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x53);
  if (iVar1 < 1) {
LAB_180053da6:
    iVar1 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x62);
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))
                          (*(longlong **)(param_2 + 8),iVar4 + 99,0);
        if (0 < iVar2) {
          local_res10[0] = iVar2;
          FUN_180074d50(param_3 + 8,local_28,local_res10);
          if (((local_28[0] != *(longlong *)(param_3 + 0x10)) && (local_28[0] != -0x18)) &&
             (*(int *)(local_28[0] + 0x24) == 0x100004e)) goto LAB_180053ec0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    plVar3 = (longlong *)
             (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x1d);
    if (((int)plVar3 != 6) && ((int)plVar3 != 9)) goto LAB_180053ecd;
    iVar1 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x10f,0);
    if (0 < iVar1) {
      local_res10[0] = iVar1;
      FUN_180074d50(param_3 + 8,local_28,local_res10);
      if (((local_28[0] != *(longlong *)(param_3 + 0x10)) && (local_28[0] != -0x18)) &&
         (*(int *)(local_28[0] + 0x24) == 0x100004e)) goto LAB_180053ec0;
    }
    plVar3 = (longlong *)
             (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x11b,0)
    ;
    local_res10[0] = (int)plVar3;
    if (local_res10[0] < 1) goto LAB_180053ecd;
    plVar3 = FUN_180074d50(param_3 + 8,local_28,local_res10);
    if (((local_28[0] == *(longlong *)(param_3 + 0x10)) || (local_28[0] == -0x18)) ||
       (*(int *)(local_28[0] + 0x24) != 0x100004e)) goto LAB_180053ecd;
  }
  else {
    local_res10[0] = iVar1;
    FUN_180074d50(param_3 + 8,local_28,local_res10);
    if (((local_28[0] == *(longlong *)(param_3 + 0x10)) || (local_28[0] == -0x18)) ||
       (*(int *)(local_28[0] + 0x24) != 0x100004e)) goto LAB_180053da6;
  }
LAB_180053ec0:
  FUN_1800771e0(param_4,0x100003e);
  plVar3 = (longlong *)((ulonglong)extraout_var << 8);
LAB_180053ecd:
  return (ulonglong)plVar3 & 0xffffffffffffff00;
}



// ===== sub_53EF0  FUN_180053ef0  size=444 =====

ulonglong FUN_180053ef0(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  uint7 extraout_var;
  int iVar4;
  int local_res10 [2];
  longlong local_28 [2];
  
  iVar1 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x53);
  if (iVar1 < 1) {
LAB_180053f56:
    iVar1 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x62);
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))
                          (*(longlong **)(param_2 + 8),iVar4 + 99,0);
        if (0 < iVar2) {
          local_res10[0] = iVar2;
          FUN_180074d50(param_3 + 8,local_28,local_res10);
          if (((local_28[0] != *(longlong *)(param_3 + 0x10)) && (local_28[0] != -0x18)) &&
             (*(int *)(local_28[0] + 0x24) == 0x9000057)) goto LAB_180054070;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    plVar3 = (longlong *)
             (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x1d);
    if (((int)plVar3 != 6) && ((int)plVar3 != 9)) goto LAB_180054097;
    iVar1 = (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x10f,0);
    if (0 < iVar1) {
      local_res10[0] = iVar1;
      FUN_180074d50(param_3 + 8,local_28,local_res10);
      if (((local_28[0] != *(longlong *)(param_3 + 0x10)) && (local_28[0] != -0x18)) &&
         (*(int *)(local_28[0] + 0x24) == 0x9000057)) goto LAB_180054070;
    }
    plVar3 = (longlong *)
             (**(code **)(**(longlong **)(param_2 + 8) + 0x38))(*(longlong **)(param_2 + 8),0x11b,0)
    ;
    local_res10[0] = (int)plVar3;
    if (local_res10[0] < 1) goto LAB_180054097;
    plVar3 = FUN_180074d50(param_3 + 8,local_28,local_res10);
    if (((local_28[0] == *(longlong *)(param_3 + 0x10)) || (local_28[0] == -0x18)) ||
       (*(int *)(local_28[0] + 0x24) != 0x9000057)) goto LAB_180054097;
  }
  else {
    local_res10[0] = iVar1;
    FUN_180074d50(param_3 + 8,local_28,local_res10);
    if (((local_28[0] == *(longlong *)(param_3 + 0x10)) || (local_28[0] == -0x18)) ||
       (*(int *)(local_28[0] + 0x24) != 0x9000057)) goto LAB_180053f56;
  }
LAB_180054070:
  FUN_1800771e0(param_4,0x1000054);
  FUN_1800771e0(param_4,0x1000066);
  FUN_1800771e0(param_4,0x1000064);
  plVar3 = (longlong *)((ulonglong)extraout_var << 8);
LAB_180054097:
  return (ulonglong)plVar3 & 0xffffffffffffff00;
}



// ===== sub_540B0  FUN_1800540b0  size=3022 =====

char FUN_1800540b0(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong *plVar24;
  uint uVar25;
  undefined4 local_2c;
  
  cVar3 = FUN_180045170(param_1,param_2,param_3,param_4);
  if (cVar3 != '\0') {
    return '\x01';
  }
  cVar10 = '\0';
  cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x4b);
  iVar11 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,1);
  iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,2);
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,3);
  iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf5);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x40);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x43);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x49);
  iVar15 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))();
  uVar23 = 0;
  uVar21 = FUN_1800416e0((longlong *)param_2[1]);
  uVar22 = FUN_180041c20(0x500003c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  plVar24 = (longlong *)param_2[1];
  if ((char)uVar22 == '\x01') {
    uVar23 = FUN_1800416e0(plVar24);
    if ((int)uVar23 != 0) {
      cVar3 = FUN_180077320(param_4,0x5000018,'\0');
      if (cVar3 == '\0') {
        cVar3 = FUN_180077320(param_4,0x5000053,'\0');
        return cVar3;
      }
      return cVar3;
    }
    iVar11 = rand();
    if (0x1d < iVar11 % 100) {
      return '\x01';
    }
    uVar23 = FUN_1800416e0((longlong *)param_2[1]);
    if ((int)uVar23 != 0) {
      return '\x01';
    }
    cVar3 = FUN_180055c30((longlong)param_1,param_2,param_4,'\x01');
    if (cVar3 == '\x01') {
      return '\x01';
    }
    return '\x01';
  }
  (**(code **)(*plVar24 + 0x30))(plVar24,0x4e);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x4f);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_1800984c0);
  if (iVar14 == 9) {
    if ((((cVar3 == '\x01') ||
         (uVar22 = FUN_180041c20(0x9000039,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar22 == '\x01')) &&
        ((bVar9 = FUN_180077060(param_4,0x5000061), bVar9 == 0 ||
         (cVar10 = FUN_180077320(param_4,0x5000061,'\x01'), cVar10 == '\0')))) &&
       (bVar9 = FUN_180077060(param_4,0x500004a), bVar9 != 0)) {
      cVar10 = FUN_180077320(param_4,0x500004a,'\x01');
    }
    uVar22 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)uVar22 == '\x01') {
      if (cVar5 == '\x01') {
        bVar9 = FUN_180077060(param_4,0x5000051);
        if (bVar9 != 0) {
          cVar10 = FUN_180077320(param_4,0x5000051,'\x01');
        }
        if (((cVar10 == '\0') && ((double)iVar11 / (double)(iVar12 + iVar13) < 0.2)) &&
           (bVar9 = FUN_180077060(param_4,0x5000049), bVar9 != 0)) {
          uVar20 = 0x5000049;
          goto LAB_1800544ae;
        }
      }
      else {
        bVar9 = FUN_180077060(param_4,0x5000056);
        if (bVar9 != 0) {
          FUN_180077320(param_4,0x5000056,'\x01');
        }
        bVar9 = FUN_180077060(param_4,0x5000038);
        if (bVar9 != 0) {
          uVar20 = 0x5000038;
LAB_1800544ae:
          FUN_180077320(param_4,uVar20,'\x01');
        }
      }
    }
  }
  uVar22 = FUN_1800416e0((longlong *)param_2[1]);
  iVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar19 = (int)uVar22;
  if (iVar19 == 0) {
    cVar3 = '\0';
  }
  else {
    (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xeb);
    (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xee);
    (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4);
    (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe);
    iVar17 = FUN_180041fa0(param_2,&local_2c);
    if ((iVar17 < 1) || (800 < iVar17)) {
      cVar3 = '\0';
    }
    else {
      if ((iVar19 == 2) || (iVar19 == 3)) {
        if (iVar16 < 0x33) {
          FUN_180077060(param_4,0x500005a);
          cVar3 = FUN_180077320(param_4,0x500005a,'\0');
          if (cVar3 == '\0') {
            FUN_180077060(param_4,0x5000038);
            cVar3 = FUN_180077320(param_4,0x5000038,'\0');
            if (cVar3 == '\0') {
              FUN_180077060(param_4,0x5000056);
              cVar3 = FUN_180077320(param_4,0x5000056,'\0');
              if (cVar3 == '\0') goto LAB_180054646;
            }
          }
        }
        else {
LAB_180054646:
          if (iVar16 < 0x27) {
            FUN_180077060(param_4,0x5000046);
            cVar3 = FUN_180077320(param_4,0x5000046,'\0');
            if (cVar3 != '\0') goto LAB_1800547d0;
          }
          cVar3 = FUN_180077320(param_4,0x500004a,'\0');
          if (cVar3 == '\0') {
            if ((iVar16 < 0x27) && (iVar19 != 2)) {
              FUN_180077060(param_4,0x5000055);
              cVar3 = FUN_180077320(param_4,0x5000055,'\0');
              if (cVar3 != '\0') goto LAB_1800547d0;
            }
            FUN_180077060(param_4,0x5000053);
            cVar3 = FUN_180077320(param_4,0x5000053,'\0');
            lVar1 = *(longlong *)(param_4 + 0x60);
            bVar9 = 0;
            if (0x53 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) {
              plVar24 = *(longlong **)(lVar1 + 0xa60);
              if (plVar24 != *(longlong **)(lVar1 + 0xa68)) {
                do {
                  lVar2 = *plVar24;
                  plVar24 = plVar24 + 1;
                  bVar9 = bVar9 | *(byte *)(lVar2 + 0x39);
                } while (plVar24 != *(longlong **)(lVar1 + 0xa68));
                if ((bVar9 == 1) && (cVar3 == '\0')) {
                  plVar24 = (longlong *)param_1[1];
                  uVar18 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe)
                  ;
                  lVar1 = *(longlong *)(*(longlong *)(param_4 + 0xe8) + 0xe0);
                  if ((lVar1 == 0) || (*(uint *)(param_4 + 0xfc) == 0xffffffff)) {
                    uVar21 = 0;
                  }
                  else {
                    uVar21 = *(undefined8 *)
                              (lVar1 + (ulonglong)(*(uint *)(param_4 + 0xfc) & 0xffffff) * 8);
                  }
                  lVar1 = *(longlong *)(*(longlong *)(param_4 + 0xe8) + 0xe0);
                  if ((lVar1 != 0) && (*(uint *)(param_4 + 0xf8) != 0xffffffff)) {
                    uVar23 = *(undefined8 *)
                              (lVar1 + (ulonglong)(*(uint *)(param_4 + 0xf8) & 0xffffff) * 8);
                  }
                  (**(code **)(*plVar24 + 0x28))(plVar24,&DAT_1800984f0,iVar17,uVar23,uVar21,uVar18)
                  ;
                  return '\x01';
                }
              }
            }
          }
        }
LAB_1800547d0:
        plVar24 = (longlong *)param_1[1];
        uVar18 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
        lVar1 = *(longlong *)(*(longlong *)(param_4 + 0xe8) + 0xe0);
        if ((lVar1 == 0) || (*(uint *)(param_4 + 0xfc) == 0xffffffff)) {
          uVar23 = 0;
        }
        else {
          uVar23 = *(undefined8 *)(lVar1 + (ulonglong)(*(uint *)(param_4 + 0xfc) & 0xffffff) * 8);
        }
        lVar1 = *(longlong *)(*(longlong *)(param_4 + 0xe8) + 0xe0);
        if ((lVar1 == 0) || (*(uint *)(param_4 + 0xf8) == 0xffffffff)) {
          uVar22 = 0;
        }
        else {
          uVar22 = *(undefined8 *)(lVar1 + (ulonglong)(*(uint *)(param_4 + 0xf8) & 0xffffff) * 8);
        }
        (**(code **)(*plVar24 + 0x28))
                  (plVar24,
                   L"[GetMezzExtensionRule] Remain Time: %i, Selected Skill: %s, Move: %s <TIME TICK:%i>"
                   ,iVar17,uVar22,uVar23,uVar18);
      }
      else {
        lVar1 = *(longlong *)(param_4 + 0x60);
        if ((0x53 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
           (plVar24 = *(longlong **)(lVar1 + 0xa60), plVar24 != *(longlong **)(lVar1 + 0xa68))) {
          do {
            lVar2 = *plVar24;
            if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
                ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
               (*(char *)(lVar2 + 0x40) != '\0')) {
              *(undefined1 *)(lVar2 + 0x41) = 1;
            }
            plVar24 = plVar24 + 1;
          } while (plVar24 != *(longlong **)(lVar1 + 0xa68));
        }
        cVar3 = FUN_180077320(param_4,0x5000053,'\0');
      }
      if (cVar3 == '\x01') {
        return '\x01';
      }
    }
  }
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((((cVar5 == '\0') &&
       (cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
       cVar5 == '\0')) &&
      (cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d),
      cVar5 == '\0')) &&
     (iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26),
     iVar16 == 0)) {
    cVar3 = FUN_180077320(param_4,0x5000053,'\0');
  }
  if (cVar3 == '\x01') {
    return '\x01';
  }
  uVar23 = FUN_1800416e0((longlong *)param_2[1]);
  if ((int)uVar23 != 0) {
    FUN_180077320(param_4,0x5000037,'\0');
    FUN_180077320(param_4,0x5000039,'\0');
    cVar3 = FUN_180077320(param_4,0x5000057,'\0');
    if (cVar3 == '\x01') {
      return '\x01';
    }
  }
  iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  if ((iVar16 != 2) ||
     (iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x27),
     iVar16 != 4)) goto LAB_180054a8b;
  iVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  iVar19 = 0;
  if (param_1[2] != 0) {
    iVar19 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0);
  }
  if (iVar16 < 0) {
    if (999 < iVar16) goto LAB_1800549e2;
  }
  else {
    if (iVar16 < 1000) {
      uVar20 = rand();
      uVar20 = uVar20 & 0x80000001;
      if ((int)uVar20 < 0) {
        uVar20 = (uVar20 - 1 | 0xfffffffe) + 1;
      }
      uVar25 = 0x5000059;
      if (0 < (int)uVar20) {
        uVar25 = 0x5000040;
      }
      cVar3 = FUN_180077320(param_4,uVar25,'\0');
      if (cVar3 != '\0') goto LAB_180054a4e;
      uVar20 = 0x5000050;
    }
    else {
LAB_1800549e2:
      if ((6000 < iVar16) || (cVar3 = FUN_180077320(param_4,0x5000049,'\0'), cVar3 != '\0'))
      goto LAB_180054a4e;
      FUN_1800771e0(param_4,0x5000059);
      iVar16 = rand();
      uVar20 = 0x5000050;
      if (0x4f < iVar16 % 100) {
        uVar20 = 0x5000040;
      }
    }
    cVar3 = FUN_180077320(param_4,uVar20,'\0');
  }
LAB_180054a4e:
  if (cVar3 == '\x01') {
    return '\x01';
  }
  if ((iVar19 == 3) && (cVar3 == '\0')) {
    FUN_180077060(param_4,0x5000054);
    cVar3 = FUN_180077320(param_4,0x5000054,'\0');
    if (cVar3 == '\x01') {
      return '\x01';
    }
  }
LAB_180054a8b:
  if ((cVar4 == '\x01') && (iVar15 < 0x3f)) {
    cVar3 = FUN_180077320(param_4,0x500003c,'\0');
  }
  if (((double)iVar11 / (double)(iVar12 + iVar13) < 0.1) &&
     (bVar9 = FUN_180077060(param_4,0x500005a), bVar9 != 0)) {
    cVar3 = FUN_180077320(param_4,0x500005a,'\x01');
  }
  if (((((iVar14 == 3) || (iVar14 == 10)) &&
       (cVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2a),
       cVar4 == '\x01')) &&
      (((cVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe),
        cVar4 == '\x01' && (cVar6 == '\0')) &&
       ((cVar7 == '\0' && ((cVar8 == '\0' && ((int)uVar21 == 0)))))))) &&
     (bVar9 = FUN_180077060(param_4,0x5000061), bVar9 == 1)) {
    FUN_180077320(param_4,0x5000061,'\0');
  }
  iVar11 = rand();
  if ((iVar15 < 0x65) || (0x1d < iVar11 % 100)) {
    uVar23 = FUN_180041c20(0x6000055,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((((char)uVar23 == '\x01') ||
        (uVar23 = FUN_180041c20(0x6000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
        (char)uVar23 == '\x01')) &&
       ((uVar23 = FUN_1800416e0((longlong *)param_2[1]), (int)uVar23 == 0 &&
        (cVar3 = FUN_180055c30((longlong)param_1,param_2,param_4,'\x01'), cVar3 == '\x01')))) {
      return '\x01';
    }
  }
  else {
    uVar23 = FUN_1800416e0((longlong *)param_2[1]);
    if (((int)uVar23 == 0) &&
       (cVar3 = FUN_180055c30((longlong)param_1,param_2,param_4,'\x01'), cVar3 == '\x01')) {
      return '\x01';
    }
  }
  return cVar3;
}



// ===== sub_54C80  FUN_180054c80  size=350 =====

char FUN_180054c80(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  byte bVar5;
  
  bVar5 = 0;
  if (0x5e < (ulonglong)(*(longlong *)(param_3 + 0x68) - *(longlong *)(param_3 + 0x60) >> 5)) {
    for (plVar3 = *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xbc0);
        plVar3 != *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xbc8); plVar3 = plVar3 + 1) {
      bVar5 = bVar5 | *(byte *)(*plVar3 + 0x39);
    }
  }
  cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((cVar1 != '\0') ||
     (cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
     cVar1 != '\0')) {
    iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
    if (iVar2 == 0xf) {
      FUN_180077320(param_4,0x5000060,'\0');
      FUN_180077320(param_4,0x5000050,'\0');
    }
    if (bVar5 == 0) {
      FUN_180077320(param_4,0x500001a,'\0');
      FUN_180077320(param_4,0x5000019,'\0');
    }
    cVar1 = FUN_180077320(param_4,0x5000018,'\0');
    if (cVar1 != '\0') {
      return cVar1;
    }
    cVar1 = FUN_180077320(param_4,0x5000056,'\0');
    if (cVar1 != '\0') {
      return cVar1;
    }
    cVar1 = FUN_180077320(param_4,0x5000038,'\0');
    if (cVar1 != '\0') {
      return cVar1;
    }
  }
  uVar4 = FUN_1800416e0((longlong *)param_2[1]);
  if ((int)uVar4 == 0) {
    cVar1 = FUN_180077320(param_4,0x500003c,'\0');
    return cVar1;
  }
  return '\0';
}



// ===== sub_54DE0  FUN_180054de0  size=388 =====

char FUN_180054de0(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  byte bVar5;
  
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  bVar5 = 0;
  if (0x53 < (ulonglong)(*(longlong *)(param_3 + 0x68) - *(longlong *)(param_3 + 0x60) >> 5)) {
    for (plVar3 = *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xa60);
        plVar3 != *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xa68); plVar3 = plVar3 + 1) {
      bVar5 = bVar5 | *(byte *)(*plVar3 + 0x39);
    }
  }
  cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((cVar1 != '\0') ||
     (cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
     cVar1 != '\0')) {
    iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
    if (iVar2 == 0xf) {
      FUN_180077320(param_4,0x5000060,'\0');
      FUN_180077320(param_4,0x5000050,'\0');
    }
    if (bVar5 == 0) {
      FUN_180077320(param_4,0x500001a,'\0');
      FUN_180077320(param_4,0x5000019,'\0');
    }
    cVar1 = FUN_180077320(param_4,0x5000018,'\0');
    if (cVar1 != '\0') {
      return cVar1;
    }
    cVar1 = FUN_180077320(param_4,0x5000056,'\0');
    if (cVar1 != '\0') {
      return cVar1;
    }
    cVar1 = FUN_180077320(param_4,0x5000038,'\0');
    if (cVar1 != '\0') {
      return cVar1;
    }
  }
  uVar4 = FUN_1800416e0((longlong *)param_2[1]);
  if ((int)uVar4 == 0) {
    cVar1 = FUN_180077320(param_4,0x500003c,'\0');
    return cVar1;
  }
  return '\0';
}



// ===== sub_54F70  FUN_180054f70  size=789 =====

char FUN_180054f70(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  uint uVar8;
  byte bVar9;
  
  bVar9 = 0;
  cVar3 = '\0';
  uVar6 = FUN_180041c20(0x500003c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((char)uVar6 == '\x01') {
    iVar5 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44,0);
    lVar1 = *(longlong *)(param_4 + 0x60);
    if (iVar5 < 0x27) {
      if ((0x55 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
         (plVar7 = *(longlong **)(lVar1 + 0xaa0), plVar7 != *(longlong **)(lVar1 + 0xaa8))) {
        do {
          lVar2 = *plVar7;
          if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
              ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
             (*(char *)(lVar2 + 0x40) != '\0')) {
            *(undefined1 *)(lVar2 + 0x41) = 1;
          }
          plVar7 = plVar7 + 1;
        } while (plVar7 != *(longlong **)(lVar1 + 0xaa8));
      }
      uVar8 = 0x5000055;
    }
    else {
      if ((0x4a < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar1 >> 5)) &&
         (plVar7 = *(longlong **)(lVar1 + 0x940), plVar7 != *(longlong **)(lVar1 + 0x948))) {
        do {
          lVar2 = *plVar7;
          if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
              ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
             (*(char *)(lVar2 + 0x40) != '\0')) {
            *(undefined1 *)(lVar2 + 0x41) = 1;
          }
          plVar7 = plVar7 + 1;
        } while (plVar7 != *(longlong **)(lVar1 + 0x948));
      }
      uVar8 = 0x500004a;
    }
    cVar3 = FUN_180077320(param_4,uVar8,'\0');
  }
  uVar6 = FUN_180041c20(0x500003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((char)uVar6 == '\x01') {
    FUN_180077320(param_4,0x500004f,'\0');
    cVar3 = FUN_180077320(param_4,0x5000050,'\0');
  }
  uVar6 = FUN_180041c20(0x500004f,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if (((char)uVar6 == '\x01') ||
     (uVar6 = FUN_180041c20(0x5000052,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
     (char)uVar6 == '\x01')) {
    cVar3 = FUN_180077320(param_4,0x500003c,'\0');
  }
  lVar1 = *(longlong *)(param_3 + 0x60);
  if (0x5e < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar1 >> 5)) {
    for (plVar7 = *(longlong **)(lVar1 + 0xbc0); plVar7 != *(longlong **)(lVar1 + 0xbc8);
        plVar7 = plVar7 + 1) {
      bVar9 = bVar9 | *(byte *)(*plVar7 + 0x39);
    }
  }
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((cVar4 != '\0') ||
     (cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
     cVar4 != '\0')) {
    iVar5 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
    if (iVar5 == 0xf) {
      FUN_180077320(param_4,0x5000060,'\0');
      FUN_180077320(param_4,0x5000050,'\0');
    }
    if (bVar9 == 0) {
      FUN_180077320(param_4,0x500001a,'\0');
      FUN_180077320(param_4,0x5000019,'\0');
    }
    cVar3 = FUN_180077320(param_4,0x5000018,'\0');
    if (cVar3 != '\0') {
      return cVar3;
    }
    cVar3 = FUN_180077320(param_4,0x5000056,'\0');
    if (cVar3 != '\0') {
      return cVar3;
    }
    cVar3 = FUN_180077320(param_4,0x5000038,'\0');
  }
  if ((cVar3 == '\0') && (uVar6 = FUN_1800416e0((longlong *)param_2[1]), (int)uVar6 == 0)) {
    cVar3 = FUN_180077320(param_4,0x500003c,'\0');
  }
  return cVar3;
}



// ===== sub_55290  FUN_180055290  size=350 =====

char FUN_180055290(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  byte bVar5;
  
  bVar5 = 0;
  if (0x5f < (ulonglong)(*(longlong *)(param_3 + 0x68) - *(longlong *)(param_3 + 0x60) >> 5)) {
    for (plVar3 = *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xbe0);
        plVar3 != *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xbe8); plVar3 = plVar3 + 1) {
      bVar5 = bVar5 | *(byte *)(*plVar3 + 0x39);
    }
  }
  cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((cVar1 != '\0') ||
     (cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
     cVar1 != '\0')) {
    iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
    if (iVar2 == 0xf) {
      FUN_180077320(param_4,0x5000060,'\0');
      FUN_180077320(param_4,0x5000050,'\0');
    }
    if (bVar5 == 0) {
      FUN_180077320(param_4,0x500001a,'\0');
      FUN_180077320(param_4,0x5000019,'\0');
    }
    cVar1 = FUN_180077320(param_4,0x5000018,'\0');
    if (cVar1 != '\0') {
      return cVar1;
    }
    cVar1 = FUN_180077320(param_4,0x5000056,'\0');
    if (cVar1 != '\0') {
      return cVar1;
    }
    cVar1 = FUN_180077320(param_4,0x5000038,'\0');
    if (cVar1 != '\0') {
      return cVar1;
    }
  }
  uVar4 = FUN_1800416e0((longlong *)param_2[1]);
  if ((int)uVar4 == 0) {
    cVar1 = FUN_180077320(param_4,0x500003c,'\0');
    return cVar1;
  }
  return '\0';
}



// ===== sub_553F0  FUN_1800553f0  size=846 =====

char FUN_1800553f0(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  longlong *plVar8;
  undefined8 uVar9;
  byte bVar10;
  
  cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x35);
  cVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x106);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x46);
  cVar6 = '\0';
  if ((cVar3 == '\x01') && (cVar4 == '\x01')) {
    if (0x61 < (ulonglong)(*(longlong *)(param_4 + 0x68) - *(longlong *)(param_4 + 0x60) >> 5)) {
      lVar1 = *(longlong *)(param_4 + 0x60);
      plVar8 = *(longlong **)(lVar1 + 0xc20);
      if (plVar8 != *(longlong **)(lVar1 + 0xc28)) {
        do {
          lVar2 = *plVar8;
          if ((((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
               (*(char *)(lVar2 + 0x38) != '\0')) && (*(char *)(lVar2 + 0x39) != '\0')) ||
             (*(char *)(lVar2 + 0x40) != '\0')) {
            *(undefined1 *)(lVar2 + 0x41) = 1;
          }
          plVar8 = plVar8 + 1;
        } while (plVar8 != *(longlong **)(lVar1 + 0xc28));
      }
    }
    cVar6 = FUN_180077320(param_4,0x5000061,'\0');
    if (((cVar6 == '\0') && (cVar6 = FUN_180077320(param_4,0x500003c,'\0'), cVar6 == '\0')) &&
       ((cVar6 = FUN_180077320(param_4,0x5000056,'\0'), cVar6 == '\0' &&
        (cVar6 = FUN_180077320(param_4,0x5000038,'\0'), cVar6 == '\0')))) {
      cVar6 = FUN_180077320(param_4,0x500004a,'\0');
    }
    if (cVar6 == '\x01') {
      return '\x01';
    }
  }
  bVar10 = 0;
  if (0x61 < (ulonglong)(*(longlong *)(param_3 + 0x68) - *(longlong *)(param_3 + 0x60) >> 5)) {
    for (plVar8 = *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xc20);
        plVar8 != *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xc28); plVar8 = plVar8 + 1) {
      bVar10 = bVar10 | *(byte *)(*plVar8 + 0x39);
    }
  }
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((cVar3 != '\0') ||
     (cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
     cVar3 != '\0')) {
    iVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
    if (iVar7 == 0xf) {
      FUN_180077320(param_4,0x5000060,'\0');
      cVar6 = FUN_180077320(param_4,0x5000050,'\0');
    }
    if (bVar10 == 0) {
      FUN_180077320(param_4,0x500001a,'\0');
      cVar6 = FUN_180077320(param_4,0x5000019,'\0');
    }
    if (((cVar6 == '\0') && (cVar6 = FUN_180077320(param_4,0x5000018,'\0'), cVar6 == '\0')) &&
       (cVar6 = FUN_180077320(param_4,0x5000056,'\0'), cVar6 == '\0')) {
      cVar6 = FUN_180077320(param_4,0x5000038,'\0');
    }
  }
  if (cVar5 == '\x01') {
    if (bVar10 == 0) {
      FUN_180077320(param_4,0x500001a,'\0');
      cVar6 = FUN_180077320(param_4,0x5000019,'\0');
    }
    if (cVar6 != '\0') {
      return cVar6;
    }
    cVar3 = FUN_180077320(param_4,0x5000018,'\0');
    if (cVar3 != '\0') {
      return cVar3;
    }
    cVar3 = FUN_180077320(param_4,0x5000056,'\0');
    if (cVar3 != '\0') {
      return cVar3;
    }
    cVar6 = FUN_180077320(param_4,0x5000038,'\0');
  }
  if ((cVar6 == '\0') && (uVar9 = FUN_1800416e0((longlong *)param_2[1]), (int)uVar9 == 0)) {
    cVar6 = FUN_180077320(param_4,0x500003c,'\0');
  }
  return cVar6;
}



// ===== sub_55740  FUN_180055740  size=399 =====

char FUN_180055740(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  byte bVar6;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  cVar2 = '\0';
  bVar6 = 0;
  if (0x4b < (ulonglong)(*(longlong *)(param_3 + 0x68) - *(longlong *)(param_3 + 0x60) >> 5)) {
    for (plVar4 = *(longlong **)(*(longlong *)(param_3 + 0x60) + 0x960);
        plVar4 != *(longlong **)(*(longlong *)(param_3 + 0x60) + 0x968); plVar4 = plVar4 + 1) {
      bVar6 = bVar6 | *(byte *)(*plVar4 + 0x39);
    }
  }
  cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((cVar1 != '\0') ||
     (cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
     cVar1 != '\0')) {
    iVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
    if (iVar3 == 0xf) {
      FUN_180077320(param_4,0x5000060,'\0');
      cVar2 = FUN_180077320(param_4,0x5000050,'\0');
    }
    if (bVar6 == 0) {
      FUN_180077320(param_4,0x500001a,'\0');
      cVar2 = FUN_180077320(param_4,0x5000019,'\0');
    }
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_180077320(param_4,0x5000018,'\0');
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_180077320(param_4,0x5000056,'\0');
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_180077320(param_4,0x5000038,'\0');
    if (cVar2 != '\0') {
      return cVar2;
    }
  }
  uVar5 = FUN_1800416e0((longlong *)param_2[1]);
  if ((int)uVar5 == 0) {
    cVar2 = FUN_180077320(param_4,0x500003c,'\0');
    return cVar2;
  }
  return '\0';
}



// ===== sub_558D0  FUN_1800558d0  size=431 =====

char FUN_1800558d0(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  byte bVar6;
  
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x106);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x46);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  cVar2 = '\0';
  bVar6 = 0;
  if (0x53 < (ulonglong)(*(longlong *)(param_3 + 0x68) - *(longlong *)(param_3 + 0x60) >> 5)) {
    for (plVar4 = *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xa60);
        plVar4 != *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xa68); plVar4 = plVar4 + 1) {
      bVar6 = bVar6 | *(byte *)(*plVar4 + 0x39);
    }
  }
  cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((cVar1 != '\0') ||
     (cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
     cVar1 != '\0')) {
    iVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
    if (iVar3 == 0xf) {
      FUN_180077320(param_4,0x5000060,'\0');
      cVar2 = FUN_180077320(param_4,0x5000050,'\0');
    }
    if (bVar6 == 0) {
      FUN_180077320(param_4,0x500001a,'\0');
      cVar2 = FUN_180077320(param_4,0x5000019,'\0');
    }
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_180077320(param_4,0x5000018,'\0');
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_180077320(param_4,0x5000056,'\0');
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_180077320(param_4,0x5000038,'\0');
    if (cVar2 != '\0') {
      return cVar2;
    }
  }
  uVar5 = FUN_1800416e0((longlong *)param_2[1]);
  if ((int)uVar5 == 0) {
    cVar2 = FUN_180077320(param_4,0x500003c,'\0');
    return cVar2;
  }
  return '\0';
}



// ===== sub_55A80  FUN_180055a80  size=431 =====

char FUN_180055a80(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  byte bVar6;
  
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x27);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  cVar2 = '\0';
  bVar6 = 0;
  if (0x5a < (ulonglong)(*(longlong *)(param_3 + 0x68) - *(longlong *)(param_3 + 0x60) >> 5)) {
    for (plVar4 = *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xb40);
        plVar4 != *(longlong **)(*(longlong *)(param_3 + 0x60) + 0xb48); plVar4 = plVar4 + 1) {
      bVar6 = bVar6 | *(byte *)(*plVar4 + 0x39);
    }
  }
  cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  if ((cVar1 != '\0') ||
     (cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c),
     cVar1 != '\0')) {
    iVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
    if (iVar3 == 0xf) {
      FUN_180077320(param_4,0x5000060,'\0');
      cVar2 = FUN_180077320(param_4,0x5000050,'\0');
    }
    if (bVar6 == 0) {
      FUN_180077320(param_4,0x500001a,'\0');
      cVar2 = FUN_180077320(param_4,0x5000019,'\0');
    }
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_180077320(param_4,0x5000018,'\0');
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_180077320(param_4,0x5000056,'\0');
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_180077320(param_4,0x5000038,'\0');
    if (cVar2 != '\0') {
      return cVar2;
    }
  }
  uVar5 = FUN_1800416e0((longlong *)param_2[1]);
  if ((int)uVar5 == 0) {
    cVar2 = FUN_180077320(param_4,0x500003c,'\0');
    return cVar2;
  }
  return '\0';
}



// ===== sub_55C30  FUN_180055c30  size=1287 =====

char FUN_180055c30(longlong param_1,undefined8 *param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  byte bVar12;
  int iVar13;
  char local_res10;
  undefined4 local_48 [4];
  
  uVar9 = FUN_1800416e0((longlong *)param_2[1]);
  iVar6 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar13 = (int)uVar9;
  if ((iVar13 == 0) && (param_4 == '\0')) {
    return '\0';
  }
  local_res10 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xeb);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xee);
  iVar7 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4);
  cVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe);
  if (999 < iVar7) {
    cVar3 = '\x01';
  }
  if (param_4 == '\0') {
    cVar3 = '\0';
    local_res10 = '\0';
  }
  cVar5 = '\0';
  iVar7 = FUN_180041fa0(param_2,local_48);
  if (((iVar7 < 1) || (800 < iVar7)) && (param_4 == '\0')) {
    return '\0';
  }
  if (((iVar13 != 2) && (iVar13 != 3)) && (param_4 == '\0')) {
    lVar1 = *(longlong *)(param_3 + 0x60);
    if ((0x53 < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar1 >> 5)) &&
       (plVar10 = *(longlong **)(lVar1 + 0xa60), plVar10 != *(longlong **)(lVar1 + 0xa68))) {
      do {
        lVar2 = *plVar10;
        if (((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar2 + 0x38) != '\0' && (*(char *)(lVar2 + 0x39) != '\0')))) ||
           (*(char *)(lVar2 + 0x40) != '\0')) {
          *(undefined1 *)(lVar2 + 0x41) = 1;
        }
        plVar10 = plVar10 + 1;
      } while (plVar10 != *(longlong **)(lVar1 + 0xa68));
    }
    cVar3 = FUN_180077320(param_3,0x5000053,'\0');
    return cVar3;
  }
  if (local_res10 == '\0') {
    if (cVar3 != '\0') goto LAB_180056087;
    if (param_4 == '\0') {
      if (iVar6 < 0x33) {
        FUN_180077060(param_3,0x500005a);
        cVar5 = FUN_180077320(param_3,0x500005a,'\0');
        if (cVar5 != '\0') goto LAB_180056087;
        FUN_180077060(param_3,0x5000038);
        cVar5 = FUN_180077320(param_3,0x5000038,'\0');
        if (cVar5 != '\0') goto LAB_180056087;
LAB_180055eb3:
        FUN_180077060(param_3,0x5000056);
        cVar5 = FUN_180077320(param_3,0x5000056,'\0');
        goto LAB_180055ed3;
      }
LAB_180055edb:
      if (iVar6 < 0x27) {
        FUN_180077060(param_3,0x5000046);
        cVar5 = FUN_180077320(param_3,0x5000046,'\0');
        if (cVar5 != '\0') goto LAB_180055f64;
      }
      cVar5 = FUN_180077320(param_3,0x500004a,'\0');
      if (cVar5 == '\0') goto LAB_180055f22;
    }
    else {
      if (cVar4 == '\x01') {
        if (200 < iVar6) goto LAB_180055e16;
LAB_180055df2:
        FUN_180077060(param_3,0x5000038);
        cVar5 = FUN_180077320(param_3,0x5000038,'\0');
        if (cVar5 == '\0') goto LAB_180055e16;
      }
      else {
        if ((cVar4 == '\0') && (iVar6 < 0x7e)) goto LAB_180055df2;
LAB_180055e16:
        if (iVar6 < 0x33) {
          FUN_180077060(param_3,0x500005a);
          cVar5 = FUN_180077320(param_3,0x500005a,'\0');
          if (cVar5 != '\0') goto LAB_180055e52;
        }
        if (cVar4 == '\x01') {
          if (iVar6 < 0xc9) goto LAB_180055eb3;
          goto LAB_180055edb;
        }
      }
LAB_180055e52:
      if ((cVar4 == '\0') && (iVar6 < 0x7e)) goto LAB_180055eb3;
LAB_180055ed3:
      if (cVar5 == '\0') goto LAB_180055edb;
    }
  }
  else {
    if (cVar3 == '\0') {
LAB_180055f22:
      if ((iVar6 < 0x27) && (iVar13 != 2)) {
        FUN_180077060(param_3,0x5000055);
        cVar5 = FUN_180077320(param_3,0x5000055,'\0');
      }
    }
    if ((local_res10 != '\0') || (cVar3 != '\0')) goto LAB_180056087;
  }
LAB_180055f64:
  if ((param_4 == '\0') && (cVar5 == '\0')) {
    FUN_180077060(param_3,0x5000053);
    cVar5 = FUN_180077320(param_3,0x5000053,'\0');
    lVar1 = *(longlong *)(param_3 + 0x60);
    bVar12 = 0;
    if (0x53 < (ulonglong)(*(longlong *)(param_3 + 0x68) - lVar1 >> 5)) {
      plVar10 = *(longlong **)(lVar1 + 0xa60);
      if (plVar10 != *(longlong **)(lVar1 + 0xa68)) {
        do {
          lVar2 = *plVar10;
          plVar10 = plVar10 + 1;
          bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
        } while (plVar10 != *(longlong **)(lVar1 + 0xa68));
        if ((bVar12 == 1) && (cVar5 == '\0')) {
          plVar10 = *(longlong **)(param_1 + 8);
          uVar8 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                            (*(longlong **)(param_1 + 0x10),0xe);
          lVar1 = *(longlong *)(*(longlong *)(param_3 + 0xe8) + 0xe0);
          uVar9 = 0;
          if ((lVar1 == 0) || (*(uint *)(param_3 + 0xfc) == 0xffffffff)) {
            uVar11 = 0;
          }
          else {
            uVar11 = *(undefined8 *)(lVar1 + (ulonglong)(*(uint *)(param_3 + 0xfc) & 0xffffff) * 8);
          }
          lVar1 = *(longlong *)(*(longlong *)(param_3 + 0xe8) + 0xe0);
          if ((lVar1 != 0) && (*(uint *)(param_3 + 0xf8) != 0xffffffff)) {
            uVar9 = *(undefined8 *)(lVar1 + (ulonglong)(*(uint *)(param_3 + 0xf8) & 0xffffff) * 8);
          }
          (**(code **)(*plVar10 + 0x28))(plVar10,&DAT_1800984f0,iVar7,uVar9,uVar11,uVar8);
          return '\x01';
        }
      }
    }
  }
LAB_180056087:
  plVar10 = *(longlong **)(param_1 + 8);
  uVar8 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))(*(longlong **)(param_1 + 0x10),0xe);
  lVar1 = *(longlong *)(*(longlong *)(param_3 + 0xe8) + 0xe0);
  uVar9 = 0;
  if ((lVar1 == 0) || (*(uint *)(param_3 + 0xfc) == 0xffffffff)) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined8 *)(lVar1 + (ulonglong)(*(uint *)(param_3 + 0xfc) & 0xffffff) * 8);
  }
  lVar1 = *(longlong *)(*(longlong *)(param_3 + 0xe8) + 0xe0);
  if ((lVar1 != 0) && (*(uint *)(param_3 + 0xf8) != 0xffffffff)) {
    uVar9 = *(undefined8 *)(lVar1 + (ulonglong)(*(uint *)(param_3 + 0xf8) & 0xffffff) * 8);
  }
  (**(code **)(*plVar10 + 0x28))
            (plVar10,
             L"[GetMezzExtensionRule] Remain Time: %i, Selected Skill: %s, Move: %s <TIME TICK:%i>",
             iVar7,uVar9,uVar11,uVar8);
  return cVar5;
}



// ===== sub_56140  FUN_180056140  size=1381 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180056140(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  short *psVar21;
  longlong *plVar22;
  undefined8 uVar23;
  uint7 extraout_var;
  uint7 extraout_var_00;
  longlong lVar24;
  short *psVar25;
  longlong *plVar26;
  short *psVar27;
  bool bVar28;
  double dVar29;
  undefined1 auStackY_e8 [32];
  uint local_68 [4];
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStackY_e8;
  uVar19 = FUN_1800489e0(param_1,param_2,param_3,param_4);
  if ((char)uVar19 != '\0') {
    return CONCAT71((int7)(uVar19 >> 8),1);
  }
  iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  cVar2 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x28);
  cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2a);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  cVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x35);
  lVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53);
  FUN_180075d60(param_4,lVar13);
  iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  iVar15 = FUN_180042a30((longlong)param_1,1,(longlong)param_2,param_3,param_4);
  iVar16 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  iVar17 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x27);
  uVar20 = FUN_1800416e0((longlong *)param_2[1]);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x10e,0);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x4c);
  sVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
  sVar9 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,10);
  sVar10 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x100,0);
  sVar11 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x101,0);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x102,0);
  lVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  psVar21 = (short *)FUN_180075d60(param_3,lVar13);
  cVar6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x43);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf3,0);
  local_68[0] = 0x5000061;
  local_68[1] = 0x5000045;
  local_68[2] = 0x500005e;
  lVar24 = 0;
  do {
    uVar19 = (ulonglong)(local_68[lVar24] & 0xffffff);
    if ((uVar19 < (ulonglong)(*(longlong *)(param_4 + 0x68) - *(longlong *)(param_4 + 0x60) >> 5))
       && (local_68[lVar24] != 0xffffffff)) {
      plVar26 = (longlong *)(uVar19 * 0x20 + *(longlong *)(param_4 + 0x60));
      plVar22 = (longlong *)*plVar26;
      if (plVar22 != (longlong *)plVar26[1]) {
        do {
          lVar1 = *plVar22;
          if ((((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
               (*(char *)(lVar1 + 0x38) != '\0')) && (*(char *)(lVar1 + 0x39) != '\0')) ||
             (*(char *)(lVar1 + 0x40) != '\0')) {
            *(undefined1 *)(lVar1 + 0x41) = 1;
          }
          plVar22 = plVar22 + 1;
        } while (plVar22 != (longlong *)plVar26[1]);
      }
    }
    lVar24 = lVar24 + 1;
  } while (lVar24 < 3);
  lVar24 = *(longlong *)(param_4 + 0x60);
  if ((0x3c < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar24 >> 5)) &&
     (plVar22 = *(longlong **)(lVar24 + 0x780), plVar22 != *(longlong **)(lVar24 + 0x788))) {
    do {
      lVar1 = *plVar22;
      if (((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
          ((*(char *)(lVar1 + 0x38) != '\0' && (*(char *)(lVar1 + 0x39) != '\0')))) ||
         (*(char *)(lVar1 + 0x40) != '\0')) {
        *(undefined1 *)(lVar1 + 0x41) = 1;
      }
      plVar22 = plVar22 + 1;
    } while (plVar22 != *(longlong **)(lVar24 + 0x788));
  }
  if (iVar14 == 9) {
    if (cVar5 == '\x01') {
      uVar18 = FUN_180042190((longlong *)*param_2,(longlong *)param_2[1],0x32);
      dVar29 = sqrt((double)((longlong)((int)sVar9 - (int)sVar11) *
                             (longlong)((int)sVar9 - (int)sVar11) +
                            (longlong)((int)sVar8 - (int)sVar10) *
                            (longlong)((int)sVar8 - (int)sVar10)));
      if ((0x4a < (int)(longlong)dVar29) && ((char)uVar18 == '\0')) {
        FUN_1800771e0(param_4,5);
        FUN_180077060(param_4,8);
      }
    }
  }
  else if (((iVar14 != 3) && (iVar14 != 6)) && (99 < iVar12)) {
    FUN_1800771e0(param_4,0x5000038);
    FUN_1800771e0(param_4,0x5000056);
  }
  uVar23 = FUN_18003e4b0((longlong *)param_2[1]);
  if ((char)uVar23 == '\0') {
LAB_18005653d:
    FUN_1800771e0(param_4,0x5000061);
  }
  else if ((iVar12 <= iVar15) && (bVar28 = psVar21 == (short *)0x0, !bVar28)) {
    lVar24 = 4;
    psVar25 = psVar21;
    psVar27 = &DAT_180095760;
    do {
      if (lVar24 == 0) break;
      lVar24 = lVar24 + -1;
      bVar28 = *psVar25 == *psVar27;
      psVar25 = psVar25 + 1;
      psVar27 = psVar27 + 1;
    } while (bVar28);
    if (bVar28) {
      lVar24 = 5;
      bVar28 = true;
      psVar25 = &DAT_1800954e8;
      do {
        if (lVar24 == 0) break;
        lVar24 = lVar24 + -1;
        bVar28 = *psVar21 == *psVar25;
        psVar21 = psVar21 + 1;
        psVar25 = psVar25 + 1;
      } while (bVar28);
      if (bVar28) goto LAB_18005654a;
    }
    goto LAB_18005653d;
  }
LAB_18005654a:
  if ((iVar16 != 2) || (iVar17 != 4)) {
    FUN_1800771e0(param_4,0x5000049);
  }
  uVar23 = FUN_18003e770((longlong)param_1,1,(longlong)param_2,param_3,param_4,(void *)0x0,
                         (uint *)0x0);
  if (((((int)uVar23 != 1) && (cVar2 != '\x01')) && (cVar3 != '\x01')) && (cVar4 != '\x01')) {
    if ((int)uVar20 == 0) goto LAB_1800565d7;
    FUN_1800771e0(param_4,0x500003c);
  }
  if ((int)uVar20 != 0) {
    FUN_1800771e0(param_4,0x5000051);
  }
LAB_1800565d7:
  if (iVar14 == 9) {
    FUN_1800771e0(param_4,0x5000051);
  }
  uVar19 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  if (0x14 < (int)uVar19) {
    FUN_1800771e0(param_4,0x500004f);
    FUN_1800771e0(param_4,0x5000052);
    uVar19 = (ulonglong)extraout_var << 8;
  }
  if ((cVar6 == '\x01') || (cVar7 == '\x01')) {
    FUN_1800771e0(param_4,0x500004a);
    uVar19 = (ulonglong)extraout_var_00 << 8;
  }
  return uVar19 & 0xffffffffffffff00;
}



// ===== sub_566B0  FUN_1800566b0  size=1849 =====

ulonglong FUN_1800566b0(longlong param_1,int param_2,undefined8 *param_3,undefined8 param_4,
                       longlong param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x1d);
  fVar13 = 0.0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    fVar13 = (float)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))
                              (*(longlong **)(param_1 + 0x10),3,0);
  }
  iVar3 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x44);
  fVar12 = floorf((float)iVar3 * 0.08);
  iVar11 = (int)fVar12;
  cVar1 = (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0xed,0);
  iVar3 = rand();
  if ((fVar13 <= (float)iVar3 / 32767.0) &&
     ((cVar1 == '\0' ||
      (iVar3 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x1d),
      iVar3 != 7)))) goto switchD_1800567b7_caseD_4;
  switch(iVar2) {
  case 1:
    if (iVar11 < 5) {
      FUN_1800435c0(param_5,'\x01',4,0x1000059);
    }
    break;
  case 2:
    if (iVar11 < 5) {
      FUN_1800435c0(param_5,'\x01',3,0x200005a);
    }
    break;
  case 3:
    FUN_1800435c0(param_5,'\x01',1,0x3000049);
    break;
  case 5:
    if (iVar11 < 5) {
      FUN_1800435c0(param_5,'\x01',3,0x500004f);
    }
    break;
  case 6:
    uVar10 = 0x6000056;
    goto LAB_1800568fa;
  case 7:
    if (iVar11 < 5) {
      FUN_1800435c0(param_5,'\x01',3,0x7000063);
    }
    break;
  case 8:
    if (iVar11 < 5) {
      FUN_1800435c0(param_5,'\x01',3,0x8000056);
    }
    break;
  case 9:
    uVar10 = 0x900004a;
LAB_1800568fa:
    FUN_1800435c0(param_5,'\x01',2,uVar10);
  }
switchD_1800567b7_caseD_4:
  iVar8 = 0;
  iVar3 = 0;
  if (iVar2 == 5) {
    if (*(int *)(param_5 + 0xf8) == 0x500003c || *(int *)(param_5 + 0xfc) == 0x500003c) {
      uVar4 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0xe,0xffffffff);
      lVar9 = *(longlong *)(param_1 + 0x10);
      if (lVar9 != 0) {
        if ((ulonglong)(*(longlong *)(lVar9 + 0x10) - *(longlong *)(lVar9 + 8) >> 3) < 0x39) {
          FUN_18002e520((longlong *)(lVar9 + 8),0x6a);
          lVar9 = *(longlong *)(lVar9 + 8);
        }
        else {
          lVar9 = *(longlong *)(lVar9 + 8);
          lVar6 = *(longlong *)(lVar9 + 0x1c0);
          if (lVar6 != 0) {
            if (*(int *)(lVar6 + 8) == 2) {
              **(undefined4 **)(lVar6 + 0x10) = uVar4;
            }
            goto LAB_180056b37;
          }
        }
        lVar6 = FUN_18002d7d0(uVar4);
        *(longlong *)(lVar9 + 0x1c0) = lVar6;
      }
    }
LAB_180056b37:
    if (iVar2 != 3) goto LAB_180056b41;
  }
  else {
    if (iVar2 == 3) {
      if (*(int *)(param_5 + 0xf8) != 0x3000036 && *(int *)(param_5 + 0xfc) != 0x3000036)
      goto LAB_180056b37;
      uVar4 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                        (*(longlong **)(param_1 + 0x10),0xe,0xffffffff);
      lVar9 = *(longlong *)(param_1 + 0x10);
      if (lVar9 != 0) {
        if ((ulonglong)(*(longlong *)(lVar9 + 0x10) - *(longlong *)(lVar9 + 8) >> 3) < 0x43) {
          FUN_18002e520((longlong *)(lVar9 + 8),0x74);
          lVar9 = *(longlong *)(lVar9 + 8);
        }
        else {
          lVar9 = *(longlong *)(lVar9 + 8);
          lVar6 = *(longlong *)(lVar9 + 0x210);
          if (lVar6 != 0) {
            if (*(int *)(lVar6 + 8) == 2) {
              **(undefined4 **)(lVar6 + 0x10) = uVar4;
            }
            goto LAB_180056a5b;
          }
        }
        lVar6 = FUN_18002d7d0(uVar4);
        *(longlong *)(lVar9 + 0x210) = lVar6;
      }
LAB_180056a5b:
      lVar9 = *(longlong *)(param_1 + 0x10);
      if (lVar9 != 0) {
        if ((ulonglong)(*(longlong *)(lVar9 + 0x10) - *(longlong *)(lVar9 + 8) >> 3) < 0x44) {
          FUN_18002e520((longlong *)(lVar9 + 8),0x75);
          puVar5 = operator_new(0x18);
          if (puVar5 == (undefined8 *)0x0) {
            lVar6 = 0;
          }
          else {
            *puVar5 = CFeatureObject::vftable;
            *(undefined4 *)(puVar5 + 1) = 2;
            puVar5[2] = 0;
            lVar6 = FUN_18002da30(puVar5,1);
          }
          if (*(int *)(lVar6 + 8) == 2) {
            **(undefined4 **)(lVar6 + 0x10) = 0x3000036;
          }
          else {
            lVar6 = 0;
          }
          *(longlong *)(*(longlong *)(lVar9 + 8) + 0x218) = lVar6;
        }
        else {
          lVar9 = *(longlong *)(lVar9 + 8);
          lVar6 = *(longlong *)(lVar9 + 0x218);
          if (lVar6 == 0) {
            lVar6 = FUN_18002d7d0(0x3000036);
            *(longlong *)(lVar9 + 0x218) = lVar6;
          }
          else if (*(int *)(lVar6 + 8) == 2) {
            **(undefined4 **)(lVar6 + 0x10) = 0x3000036;
          }
        }
      }
      goto LAB_180056b37;
    }
LAB_180056b41:
    if (iVar2 == 1) {
      if ((((*(int *)(param_5 + 0xf8) == 0x1000066 || *(int *)(param_5 + 0xfc) == 0x1000066) &&
           (7 < iVar11)) && ((param_2 == 9 || ((param_2 == 6 || (param_2 == 3)))))) &&
         (lVar9 = *(longlong *)(param_1 + 0x10), lVar9 != 0)) {
        if ((ulonglong)(*(longlong *)(lVar9 + 0x10) - *(longlong *)(lVar9 + 8) >> 3) < 0xb) {
          FUN_18002e520((longlong *)(lVar9 + 8),0x3c);
          puVar5 = operator_new(0x18);
          if (puVar5 == (undefined8 *)0x0) {
            lVar6 = 0;
          }
          else {
            *puVar5 = CFeatureObject::vftable;
            *(undefined4 *)(puVar5 + 1) = 2;
            puVar5[2] = 0;
            lVar6 = FUN_18002da30(puVar5,1);
          }
          if (*(int *)(lVar6 + 8) == 2) {
            **(undefined4 **)(lVar6 + 0x10) = 0xb4;
          }
          else {
            lVar6 = 0;
          }
          *(longlong *)(*(longlong *)(lVar9 + 8) + 0x50) = lVar6;
        }
        else {
          lVar9 = *(longlong *)(lVar9 + 8);
          lVar6 = *(longlong *)(lVar9 + 0x50);
          if (lVar6 == 0) {
            iVar8 = 0xb4;
            goto LAB_180056d0d;
          }
          if (*(int *)(lVar6 + 8) == 2) {
            **(undefined4 **)(lVar6 + 0x10) = 0xb4;
          }
        }
      }
    }
    else if ((iVar2 == 8) && (param_2 == 6)) {
      iVar11 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x26,0);
      if ((iVar11 == 1) &&
         (iVar11 = (**(code **)(*(longlong *)param_3[1] + 0x38))((longlong *)param_3[1],0x105,0),
         iVar11 == 2)) {
        if (*(longlong *)(param_1 + 0x10) != 0) {
          iVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                            (*(longlong **)(param_1 + 0x10),9,0);
        }
        iVar11 = FUN_1800437c0(param_3,1.0);
        iVar8 = (short)iVar11 - iVar3;
      }
      lVar9 = *(longlong *)(param_1 + 0x10);
      if (lVar9 != 0) {
        if ((ulonglong)(*(longlong *)(lVar9 + 0x10) - *(longlong *)(lVar9 + 8) >> 3) < 0xb) {
          FUN_18002e520((longlong *)(lVar9 + 8),0x3c);
          lVar9 = *(longlong *)(lVar9 + 8);
        }
        else {
          lVar9 = *(longlong *)(lVar9 + 8);
          lVar6 = *(longlong *)(lVar9 + 0x50);
          if (lVar6 != 0) {
            if (*(int *)(lVar6 + 8) == 2) {
              **(int **)(lVar6 + 0x10) = iVar8;
            }
            goto LAB_180056d16;
          }
        }
LAB_180056d0d:
        lVar6 = FUN_18002d7d0(iVar8);
        *(longlong *)(lVar9 + 0x50) = lVar6;
      }
    }
  }
LAB_180056d16:
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))(*(longlong **)(param_1 + 0x10),0xe);
  if ((iVar2 == 8) &&
     (*(int *)(param_5 + 0xf8) == 0x8000065 || *(int *)(param_5 + 0xfc) == 0x8000065)) {
    lVar9 = *(longlong *)(param_1 + 0x10);
    if (lVar9 != 0) {
      if ((ulonglong)(*(longlong *)(lVar9 + 0x10) - *(longlong *)(lVar9 + 8) >> 3) < 0x3e) {
        FUN_18002e520((longlong *)(lVar9 + 8),0x6f);
        lVar9 = *(longlong *)(lVar9 + 8);
      }
      else {
        lVar9 = *(longlong *)(lVar9 + 8);
        lVar6 = *(longlong *)(lVar9 + 0x1e8);
        if (lVar6 != 0) {
          if (*(int *)(lVar6 + 8) == 2) {
            **(int **)(lVar6 + 0x10) = iVar3 + 3;
          }
          goto LAB_180056da8;
        }
      }
      lVar6 = FUN_18002d7d0(iVar3 + 3);
      *(longlong *)(lVar9 + 0x1e8) = lVar6;
    }
  }
LAB_180056da8:
  (**(code **)(*(longlong *)param_3[1] + 0x30))((longlong *)param_3[1],0xf1,0);
  uVar7 = (**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,0x44);
  return uVar7 & 0xffffffffffffff00;
}



// ===== sub_56E10  FUN_180056e10  size=7810 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_180056e10(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  byte bVar16;
  byte bVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  longlong lVar46;
  longlong *plVar47;
  ulonglong uVar48;
  longlong lVar49;
  uint uVar50;
  longlong lVar51;
  int *piVar52;
  short sVar53;
  uint uVar54;
  bool bVar55;
  bool bVar56;
  bool bVar57;
  double dVar58;
  double dVar59;
  undefined1 auStackY_138 [32];
  char local_f8;
  char local_f7;
  char local_f6;
  char local_f5;
  char local_f4;
  char local_f3;
  short local_d8;
  short local_c0;
  short local_b8;
  undefined8 *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  ulonglong local_58;
  
  local_58 = DAT_1800b4020 ^ (ulonglong)auStackY_138;
  cVar3 = FUN_180045170(param_1,param_2,param_3,param_4);
  if (cVar3 != '\0') {
    return '\x01';
  }
  bVar17 = 0;
  iVar23 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x57);
  iVar24 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  iVar25 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  iVar26 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  cVar3 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  cVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  local_f5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  local_f4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  local_f7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  local_f3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  local_f8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  local_f6 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  cVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x40);
  iVar27 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x41);
  uVar41 = FUN_1800425b0(1,(longlong)param_2,param_3,param_4);
  uVar42 = FUN_1800427b0(1,(longlong)param_2,param_3,param_4);
  uVar43 = FUN_1800427b0(1,(longlong)param_2,param_3,param_4);
  cVar6 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x35);
  cVar7 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xe);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf5);
  iVar28 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x59);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x5b);
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf1);
  cVar9 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x4b);
  iVar29 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4);
  iVar30 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0xf4);
  iVar31 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],6);
  cVar10 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x49);
  uVar44 = FUN_1800416e0((longlong *)param_2[1]);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x56);
  iVar32 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,1);
  iVar33 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,2);
  iVar34 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,3);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2a);
  plVar47 = (longlong *)*param_2;
  plVar1 = (longlong *)param_2[1];
  (**(code **)(*plVar1 + 0x38))(plVar1,8);
  (**(code **)(*plVar1 + 0x38))(plVar1,9);
  (**(code **)(*plVar47 + 0x38))(plVar47,8);
  (**(code **)(*plVar47 + 0x38))(plVar47,9);
  (**(code **)(*plVar1 + 0x38))(plVar1,7);
  cVar11 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2a);
  cVar12 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf3);
  cVar13 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x43);
  cVar14 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0xf9);
  iVar35 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  iVar36 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  iVar37 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  iVar38 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3d);
  iVar39 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3e);
  iVar40 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3f);
  if ((local_f6 == '\0') || (iVar40 < 0)) {
    if ((local_f8 != '\0') && (-1 < iVar39)) {
      local_f6 = '\0';
      local_f7 = '\0';
      local_f4 = '\0';
      local_f5 = '\0';
      goto LAB_180057397;
    }
    if ((local_f3 == '\0') || (iVar38 < 0)) {
      if ((local_f4 == '\0') || (iVar36 < 0)) {
        if ((local_f7 == '\0') || (iVar37 < 0)) {
          if ((local_f5 == '\0') || (iVar35 < 0)) goto LAB_18005739c;
          local_f4 = '\0';
          local_f7 = '\0';
        }
        else {
          local_f4 = '\0';
          local_f5 = '\0';
        }
      }
      else {
        local_f7 = '\0';
        local_f5 = '\0';
      }
      local_f6 = '\0';
      goto LAB_180057392;
    }
    local_f6 = '\0';
    local_f8 = '\0';
    local_f7 = '\0';
    local_f4 = '\0';
    local_f5 = '\0';
  }
  else {
    local_f7 = '\0';
    local_f4 = '\0';
    local_f5 = '\0';
LAB_180057392:
    local_f8 = '\0';
LAB_180057397:
    local_f3 = '\0';
  }
LAB_18005739c:
  bVar56 = false;
  bVar57 = false;
  if (param_1[2] != 0) {
    cVar15 = (**(code **)(*(longlong *)param_1[2] + 0x30))((longlong *)param_1[2],7);
    bVar56 = cVar15 == '\0';
    if (param_1[2] != 0) {
      cVar15 = (**(code **)(*(longlong *)param_1[2] + 0x30))((longlong *)param_1[2],5);
      bVar57 = cVar15 == '\0';
    }
  }
  if (iVar24 == 9) {
    FUN_1800771e0(param_4,0x300004d);
    FUN_1800771e0(param_4,0x3000044);
    FUN_1800771e0(param_4,0x300004e);
    FUN_1800771e0(param_4,0x3000036);
    FUN_1800771e0(param_4,0x3000041);
    if (cVar9 == '\x01') {
      if ((iVar30 < 1000) && (bVar16 = FUN_180077060(param_4,0x300004d), bVar16 != 0)) {
        uVar50 = 0x300004d;
        goto LAB_180057580;
      }
    }
    else {
      uVar45 = FUN_180041c20(0x9000039,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar45 == '\x01') {
        uVar45 = FUN_180040350((longlong)param_1,(longlong *)param_2[1],param_3,(longlong *)0x0);
        if (((iVar30 < 1000) && ((char)uVar45 == '\x01')) &&
           (bVar16 = FUN_180077060(param_4,0x300004e), bVar16 != 0)) {
          uVar50 = 0x300004e;
          goto LAB_180057580;
        }
      }
      else {
        uVar45 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar45 == '\x01') {
          if (iVar30 < 1000) {
            if (iVar29 == 9) {
              FUN_180077060(param_4,0x3000036);
              uVar50 = 0x3000036;
            }
            else {
              uVar50 = 0x3000057;
            }
            goto LAB_180057580;
          }
        }
        else if ((cVar10 == '\x01') && (iVar30 < 1000)) {
          if (iVar29 == 9) {
            FUN_180077060(param_4,0x3000044);
            uVar50 = 0x3000044;
          }
          else {
            uVar50 = 0x3000057;
          }
LAB_180057580:
          bVar17 = FUN_180077320(param_4,uVar50,'\x01');
        }
      }
    }
  }
  cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x104);
  iVar35 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x105);
  local_68 = (undefined8 *)
             (**(code **)(*(longlong *)param_2[1] + 0x40))((longlong *)param_2[1],0xfb);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x46);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,4);
  iVar40 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  if ((0 < iVar23) && (!bVar56)) {
    uVar45 = FUN_18003f8e0(1,(longlong)param_2,param_3,param_4,iVar23,'\0');
    if (((int)uVar45 != 0) && ((int)uVar45 != 5)) {
      bVar17 = FUN_180077320(param_4,0x3000051,'\0');
    }
  }
  if (iVar24 == 6) {
    if (((cVar6 == '\x01') && (cVar7 == '\x01')) && (!bVar56)) {
      bVar16 = FUN_180077060(param_4,0x300004e);
      if (bVar16 == 1) {
        bVar17 = FUN_180077320(param_4,0x300004e,'\0');
      }
      if (bVar17 == 0) {
        bVar16 = FUN_180077060(param_4,0x300004d);
        if (bVar16 == 1) {
          bVar17 = FUN_180077320(param_4,0x300004d,'\0');
          goto LAB_1800576d8;
        }
      }
      else {
LAB_1800576d8:
        if (bVar17 == 1) {
          return '\x01';
        }
        if (bVar17 != 0) goto LAB_180057715;
      }
      cVar6 = (**(code **)(*param_1 + 0xe8))(param_1,param_2,param_3,param_4);
      if (cVar6 == '\x01') {
        bVar17 = FUN_180077320(param_4,0x3000051,'\0');
      }
    }
LAB_180057715:
    local_d8 = 0;
    if (param_1[2] != 0) {
      local_d8 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0x19,0);
    }
    local_b8 = 0;
    if (param_1[2] != 0) {
      local_b8 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0x1a);
    }
    local_c0 = 0;
    if (param_1[2] != 0) {
      local_c0 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0x1b);
    }
    sVar18 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
    sVar19 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
    sVar20 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,10);
    sVar21 = (**(code **)(*(longlong *)param_2[2] + 0x38))((longlong *)param_2[2],8);
    sVar22 = (**(code **)(*(longlong *)param_2[2] + 0x38))((longlong *)param_2[2],9);
    (**(code **)(*(longlong *)param_2[2] + 0x38))((longlong *)param_2[2],10);
    dVar58 = atan2((double)(int)(short)(sVar22 - sVar19),(double)(int)(short)(sVar21 - sVar18));
    sVar53 = (short)(int)((dVar58 * 180.0) / 3.14);
    if (sVar53 < 0) {
      sVar53 = sVar53 + 0x168;
    }
    lVar51 = (longlong)((int)sVar19 - (int)local_b8);
    dVar58 = sqrt((double)((longlong)((int)sVar20 - (int)local_c0) *
                           (longlong)((int)sVar20 - (int)local_c0) + lVar51 * lVar51 +
                          (longlong)((int)sVar18 - (int)local_d8) *
                          (longlong)((int)sVar18 - (int)local_d8)));
    if (14.0 <= (float)(longlong)dVar58 * 0.08) {
      if ((int)-sVar18 * (int)sVar22 + (int)sVar21 * (int)sVar19 < 0) {
        sVar20 = sVar19 - sVar18;
        sVar19 = -sVar18 - sVar19;
      }
      else {
        sVar20 = -sVar18 - sVar19;
        sVar19 = sVar18 - sVar19;
      }
      dVar58 = atan2((double)(int)sVar19,(double)(int)sVar20);
      sVar19 = (short)(int)((dVar58 * 180.0) / 3.14);
      if (sVar19 < 0) {
        sVar19 = sVar19 + 0x168;
      }
      iVar23 = 0;
      if (param_1[2] != 0) {
        iVar23 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],9);
      }
      iVar23 = sVar19 - iVar23;
    }
    else {
      iVar23 = 0;
      if (param_1[2] != 0) {
        iVar23 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],9);
      }
      iVar23 = (sVar53 - iVar23) + 0xb4;
    }
    if (0 < iVar35) {
      (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180098890);
      bVar16 = FUN_180077060(param_4,0x300004e);
      if (bVar16 != 1) goto LAB_180057a3a;
      lVar51 = param_1[2];
      if (lVar51 != 0) {
        if ((ulonglong)(*(longlong *)(lVar51 + 0x10) - *(longlong *)(lVar51 + 8) >> 3) < 0xb) {
          FUN_18002e520((longlong *)(lVar51 + 8),0x3c);
          lVar51 = *(longlong *)(lVar51 + 8);
        }
        else {
          lVar51 = *(longlong *)(lVar51 + 8);
          lVar46 = *(longlong *)(lVar51 + 0x50);
          if (lVar46 != 0) {
            if (*(int *)(lVar46 + 8) == 2) {
              **(int **)(lVar46 + 0x10) = iVar23;
            }
            goto LAB_180057a26;
          }
        }
        lVar46 = FUN_18002d7d0(iVar23);
        *(longlong *)(lVar51 + 0x50) = lVar46;
      }
LAB_180057a26:
      bVar17 = FUN_180077320(param_4,0x300004e,'\x01');
LAB_180057a3a:
      bVar16 = FUN_180077060(param_4,0x300003b);
      if (bVar16 == 1) {
        if (bVar17 != 0) {
          return '\x01';
        }
        bVar17 = FUN_180077320(param_4,0x300003b,'\x01');
      }
      if (bVar17 != 0) {
        return '\x01';
      }
      cVar3 = FUN_180077320(param_4,0x3000039,'\x01');
      if (cVar3 == '\0') {
        FUN_180077320(param_4,0x300005f,'\x01');
        return '\x01';
      }
      return '\x01';
    }
    if ((param_1[2] == 0) ||
       (iVar23 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0),
       iVar23 != 3)) {
      FUN_1800771e0(param_4,0x300005e);
    }
    else if (cVar9 == '\0') {
      (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_1800988e0);
      uVar45 = FUN_180041c20(0x6000054,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar45 == '\0') {
        bVar17 = 0;
        lVar51 = *(longlong *)(param_4 + 0x60);
        if ((ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5) < 0x3c) {
LAB_180057b9e:
          (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180098990);
          return '\x01';
        }
        plVar47 = *(longlong **)(lVar51 + 0x760);
        if (plVar47 == *(longlong **)(lVar51 + 0x768)) goto LAB_180057b9e;
        do {
          bVar17 = bVar17 | *(byte *)(*plVar47 + 0x39);
          plVar47 = plVar47 + 1;
        } while (plVar47 != *(longlong **)(lVar51 + 0x768));
        if (bVar17 != 1) goto LAB_180057b9e;
        FUN_180077060(param_4,0x300005e);
        bVar17 = FUN_180077320(param_4,0x300005e,'\0');
        (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180098940);
        if (bVar17 == 0) {
          return '\x01';
        }
        if (bVar17 == 1) {
          return '\x01';
        }
      }
      else if (bVar17 == 1) {
        lVar51 = param_1[2];
        if (lVar51 == 0) {
          return '\x01';
        }
        if ((ulonglong)(*(longlong *)(lVar51 + 0x10) - *(longlong *)(lVar51 + 8) >> 3) < 0x42) {
          FUN_18002e520((longlong *)(lVar51 + 8),0x73);
          lVar51 = *(longlong *)(lVar51 + 8);
        }
        else {
          lVar51 = *(longlong *)(lVar51 + 8);
          lVar46 = *(longlong *)(lVar51 + 0x208);
          if (lVar46 != 0) {
            if (*(int *)(lVar46 + 8) == 3) {
              **(undefined8 **)(lVar46 + 0x10) = local_68;
              return '\x01';
            }
            return '\x01';
          }
        }
        lVar46 = FUN_18002d840(local_68);
        *(longlong *)(lVar51 + 0x208) = lVar46;
        return '\x01';
      }
    }
    else {
      lVar51 = param_1[2];
      if (lVar51 != 0) {
        if ((ulonglong)(*(longlong *)(lVar51 + 0x10) - *(longlong *)(lVar51 + 8) >> 3) < 0x42) {
          FUN_18002e520((longlong *)(lVar51 + 8),0x73);
          local_68 = operator_new(0x18);
          if (local_68 == (undefined8 *)0x0) {
            lVar46 = 0;
          }
          else {
            *local_68 = CFeatureObject::vftable;
            *(undefined4 *)(local_68 + 1) = 2;
            local_68[2] = 0;
            lVar46 = FUN_18002da30(local_68,1);
          }
          if (*(int *)(lVar46 + 8) == 2) {
            **(undefined4 **)(lVar46 + 0x10) = 0;
          }
          else {
            lVar46 = 0;
          }
          *(longlong *)(*(longlong *)(lVar51 + 8) + 0x208) = lVar46;
        }
        else {
          lVar51 = *(longlong *)(lVar51 + 8);
          lVar46 = *(longlong *)(lVar51 + 0x208);
          if (lVar46 == 0) {
            lVar46 = FUN_18002d7d0(0);
            *(longlong *)(lVar51 + 0x208) = lVar46;
          }
          else if (*(int *)(lVar46 + 8) == 2) {
            **(undefined4 **)(lVar46 + 0x10) = 0;
          }
        }
      }
    }
  }
  else if ((iVar24 == 3) &&
          (uVar45 = FUN_180041c20(0x300005e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar45 == '\x01')) {
    bVar16 = FUN_180077060(param_4,0x3000044);
    if (bVar16 == 1) {
      bVar17 = FUN_180077320(param_4,0x3000044,'\0');
    }
    if ((bVar17 == 0) && (bVar16 = FUN_180077060(param_4,0x300004e), bVar16 == 1)) {
      bVar17 = FUN_180077320(param_4,0x300004e,'\0');
    }
  }
  if ((cVar5 == '\x01') && (iVar27 - 1U < 4999)) {
    iVar23 = rand();
    if ((1000 < iVar27) && (iVar23 % 100 < 0x5f)) {
      FUN_1800771e0(param_4,0x3000041);
      uVar50 = 0xd;
      goto LAB_180058c64;
    }
    cVar5 = '\0';
    bVar16 = FUN_180077060(param_4,0x3000041);
    if (bVar16 == 1) {
      cVar5 = FUN_180077320(param_4,0x3000041,'\0');
    }
    bVar16 = FUN_180077060(param_4,0xd);
    if (bVar16 == 1) {
      cVar5 = FUN_180077320(param_4,0xd,'\0');
    }
    if (cVar5 != '\0') {
      return '\x01';
    }
  }
  if (0 < iVar26) {
    (**(code **)(*param_1 + 0xe8))(param_1,param_2);
  }
  if (cVar8 == '\x01') {
    bVar55 = false;
    lVar51 = *(longlong *)(param_4 + 0x60);
    if ((0x44 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5)) &&
       (plVar47 = *(longlong **)(lVar51 + 0x880), plVar47 != *(longlong **)(lVar51 + 0x888))) {
      do {
        lVar46 = *plVar47;
        bVar16 = 0;
        if (((*(char *)(*(longlong *)(lVar46 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar46 + 0x38) != '\0' && (*(char *)(lVar46 + 0x39) != '\0')))) ||
           (*(char *)(lVar46 + 0x40) != '\0')) {
          *(undefined1 *)(lVar46 + 0x41) = 1;
          bVar16 = 1;
        }
        bVar55 = (bool)(bVar55 | bVar16);
        plVar47 = plVar47 + 1;
      } while (plVar47 != *(longlong **)(lVar51 + 0x888));
      if (bVar55) {
        bVar17 = FUN_180077320(param_4,0x3000044,'\0');
      }
    }
  }
  if ((param_1[2] != 0) &&
     (lVar51 = (**(code **)(*(longlong *)param_1[2] + 0x40))((longlong *)param_1[2],0x1d),
     lVar51 != 0)) {
    uVar50 = 0;
    if ((*(char *)(lVar51 + 0x30) != '\0') &&
       (iVar24 < (int)(*(longlong *)(lVar51 + 0x40) - *(longlong *)(lVar51 + 0x38) >> 5))) {
      lVar49 = (longlong)iVar24 * 0x20;
      lVar46 = *(longlong *)(lVar51 + 0x38);
      lVar2 = *(longlong *)(lVar49 + 8 + lVar46);
      if (*(longlong *)(lVar49 + lVar46) != lVar2) {
        uVar50 = (uint)(lVar2 - *(longlong *)(lVar49 + lVar46) >> 2);
      }
    }
    piVar52 = (int *)0x0;
    if ((*(char *)(lVar51 + 0x30) != '\0') &&
       (iVar24 < (int)(*(longlong *)(lVar51 + 0x40) - *(longlong *)(lVar51 + 0x38) >> 5))) {
      lVar46 = (longlong)iVar24 * 0x20;
      lVar51 = *(longlong *)(lVar51 + 0x38);
      if (*(longlong *)(lVar46 + lVar51) != *(longlong *)(lVar46 + 8 + lVar51)) {
        piVar52 = *(int **)(lVar46 + lVar51);
      }
    }
    uVar54 = 0;
    if (uVar50 != 0) {
      do {
        uVar45 = FUN_180041c20(*piVar52,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
        if ((char)uVar45 == '\x01') {
          if (999 < iVar30) break;
          dVar59 = (double)iVar32 / (double)(iVar33 + iVar34);
          dVar58 = 0.5;
          FUN_180077060(param_4,0x3000044);
          uVar50 = 0x3000044;
          if (dVar59 < dVar58) {
            bVar17 = FUN_180077320(param_4,0x3000044,'\x01');
            if (bVar17 != 0) break;
            FUN_180077060(param_4,0x3000036);
            uVar50 = 0x3000036;
          }
          bVar17 = FUN_180077320(param_4,uVar50,'\x01');
          break;
        }
        uVar54 = uVar54 + 1;
        piVar52 = piVar52 + 1;
      } while (uVar54 < uVar50);
    }
  }
  if ((iVar24 == 6) || (iVar24 == 3)) {
LAB_180058090:
    if (bVar56) {
LAB_1800580b6:
      if (iVar24 != 9) goto LAB_180058169;
      if (!bVar56) {
        local_68 = (undefined8 *)0x900005509000057;
        local_60 = 0x9000036;
        local_5c = 0x900003a;
        lVar51 = 0;
        do {
          uVar45 = FUN_180041c20(*(int *)((longlong)&local_68 + lVar51 * 4),1,(longlong)param_2,
                                 param_3,param_4,'\0',(int *)0x0);
          if ((char)uVar45 == '\x01') {
            bVar17 = FUN_180077320(param_4,0x300005a,'\0');
            goto LAB_1800581e7;
          }
          lVar51 = lVar51 + 1;
        } while (lVar51 < 4);
        bVar17 = FUN_1800771e0(param_4,0x300005a);
      }
    }
    else {
      FUN_180077320(param_4,0x300005a,'\0');
      uVar50 = 0x3000055;
LAB_1800581d2:
      bVar17 = FUN_180077320(param_4,uVar50,'\0');
    }
  }
  else {
    if (iVar24 != 10) goto LAB_1800580b6;
    if (iVar31 == 0x1f) goto LAB_180058090;
LAB_180058169:
    if (!bVar56) {
      local_68 = (undefined8 *)0x100005f01000049;
      local_60 = 0x1000065;
      lVar51 = 0;
      do {
        if ((iVar24 == 1) &&
           (uVar45 = FUN_180041c20(*(int *)((longlong)&local_68 + lVar51 * 4),1,(longlong)param_2,
                                   param_3,param_4,'\0',(int *)0x0), (char)uVar45 == '\x01')) {
          uVar50 = 0x300005a;
          goto LAB_1800581d2;
        }
        lVar51 = lVar51 + 1;
      } while (lVar51 < 3);
    }
  }
LAB_1800581e7:
  cVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))();
  if ((cVar5 != '\x01') || (cVar5 = (**(code **)(*(longlong *)*param_2 + 0x30))(), cVar5 != '\x01'))
  goto LAB_1800584a1;
  (**(code **)(*(longlong *)param_1[1] + 0x28))();
  bVar56 = false;
  lVar51 = *(longlong *)(param_4 + 0x60);
  if ((0x4d < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5)) &&
     (plVar47 = *(longlong **)(lVar51 + 0x9a0), plVar47 != *(longlong **)(lVar51 + 0x9a8))) {
    do {
      lVar46 = *plVar47;
      bVar16 = 0;
      if ((((*(char *)(*(longlong *)(lVar46 + 0x48) + 0xc) != '\0') &&
           (*(char *)(lVar46 + 0x38) != '\0')) && (*(char *)(lVar46 + 0x39) != '\0')) ||
         (*(char *)(lVar46 + 0x40) != '\0')) {
        *(undefined1 *)(lVar46 + 0x41) = 1;
        bVar16 = 1;
      }
      bVar56 = (bool)(bVar56 | bVar16);
      plVar47 = plVar47 + 1;
    } while (plVar47 != *(longlong **)(lVar51 + 0x9a8));
    if (bVar56) {
      bVar17 = FUN_180077320(param_4,0x300004d,'\x01');
    }
  }
  if (bVar17 == 0) {
    bVar56 = false;
    lVar51 = *(longlong *)(param_4 + 0x60);
    if ((0x4e < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5)) &&
       (plVar47 = *(longlong **)(lVar51 + 0x9c0), plVar47 != *(longlong **)(lVar51 + 0x9c8))) {
      do {
        lVar46 = *plVar47;
        bVar16 = 0;
        if (((*(char *)(*(longlong *)(lVar46 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar46 + 0x38) != '\0' && (*(char *)(lVar46 + 0x39) != '\0')))) ||
           (*(char *)(lVar46 + 0x40) != '\0')) {
          *(undefined1 *)(lVar46 + 0x41) = 1;
          bVar16 = 1;
        }
        bVar56 = (bool)(bVar56 | bVar16);
        plVar47 = plVar47 + 1;
      } while (plVar47 != *(longlong **)(lVar51 + 0x9c8));
      if ((bVar56) && (bVar17 = FUN_180077320(param_4,0x300004e,'\x01'), bVar17 != 0))
      goto LAB_180058358;
    }
LAB_180058372:
    bVar56 = false;
    lVar51 = *(longlong *)(param_4 + 0x60);
    if ((0x5a < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5)) &&
       (plVar47 = *(longlong **)(lVar51 + 0xb40), plVar47 != *(longlong **)(lVar51 + 0xb48))) {
      do {
        lVar46 = *plVar47;
        bVar16 = 0;
        if (((*(char *)(*(longlong *)(lVar46 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar46 + 0x38) != '\0' && (*(char *)(lVar46 + 0x39) != '\0')))) ||
           (*(char *)(lVar46 + 0x40) != '\0')) {
          *(undefined1 *)(lVar46 + 0x41) = 1;
          bVar16 = 1;
        }
        bVar56 = (bool)(bVar56 | bVar16);
        plVar47 = plVar47 + 1;
      } while (plVar47 != *(longlong **)(lVar51 + 0xb48));
      if (bVar56) {
        bVar17 = FUN_180077320(param_4,0x300005a,'\x01');
      }
    }
    if (bVar17 != 0) {
LAB_18005848d:
      (**(code **)(*(longlong *)param_1[1] + 0x28))();
      goto LAB_180058497;
    }
    bVar56 = false;
    lVar51 = *(longlong *)(param_4 + 0x60);
    if ((0x44 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5)) &&
       (plVar47 = *(longlong **)(lVar51 + 0x880), plVar47 != *(longlong **)(lVar51 + 0x888))) {
      do {
        lVar46 = *plVar47;
        bVar16 = 0;
        if (((*(char *)(*(longlong *)(lVar46 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar46 + 0x38) != '\0' && (*(char *)(lVar46 + 0x39) != '\0')))) ||
           (*(char *)(lVar46 + 0x40) != '\0')) {
          *(undefined1 *)(lVar46 + 0x41) = 1;
          bVar16 = 1;
        }
        bVar56 = (bool)(bVar56 | bVar16);
        plVar47 = plVar47 + 1;
      } while (plVar47 != *(longlong **)(lVar51 + 0x888));
      if (bVar56) {
        bVar17 = FUN_180077320(param_4,0x3000044,'\x01');
        if (bVar17 == 0) goto LAB_180058497;
        goto LAB_18005848d;
      }
    }
  }
  else {
    (**(code **)(*(longlong *)param_1[1] + 0x28))((longlong *)param_1[1],&DAT_180098a20);
LAB_180058358:
    (**(code **)(*(longlong *)param_1[1] + 0x28))();
    if (bVar17 == 0) goto LAB_180058372;
LAB_180058497:
    if (bVar17 == 1) {
      return '\x01';
    }
  }
LAB_1800584a1:
  if (iVar28 < 0x4b) {
    FUN_180077320(param_4,0x3000018,'\0');
    if ((iVar40 < 1) &&
       (cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x40),
       cVar5 == '\0')) {
      cVar5 = '\0';
      uVar50 = 0x300005e;
    }
    else {
      cVar5 = '\x01';
      uVar50 = 0x3000039;
    }
    bVar17 = FUN_180077320(param_4,uVar50,cVar5);
  }
  if (cVar14 == '\x01') {
    if (iVar24 == 3) {
      FUN_180041c20(0x900004c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    }
  }
  else if (((iVar24 == 6) &&
           (uVar45 = FUN_180041c20(0x600005c,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
           (char)uVar45 == '\x01')) &&
          (uVar45 = FUN_180040350((longlong)param_1,(longlong *)param_2[1],param_3,(longlong *)0x0),
          (char)uVar45 == '\x01')) {
    bVar56 = false;
    lVar51 = *(longlong *)(param_4 + 0x60);
    if ((0x4e < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5)) &&
       (plVar47 = *(longlong **)(lVar51 + 0x9c0), plVar47 != *(longlong **)(lVar51 + 0x9c8))) {
      do {
        lVar46 = *plVar47;
        bVar16 = 0;
        if (((*(char *)(*(longlong *)(lVar46 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar46 + 0x38) != '\0' && (*(char *)(lVar46 + 0x39) != '\0')))) ||
           (*(char *)(lVar46 + 0x40) != '\0')) {
          *(undefined1 *)(lVar46 + 0x41) = 1;
          bVar16 = 1;
        }
        bVar56 = (bool)(bVar56 | bVar16);
        plVar47 = plVar47 + 1;
      } while (plVar47 != *(longlong **)(lVar51 + 0x9c8));
      if ((bVar56) && (cVar5 = FUN_180077320(param_4,0x300004e,'\x01'), cVar5 != '\0')) {
        return cVar5;
      }
    }
  }
  if (cVar12 == '\x01') {
    cVar5 = FUN_180077320(param_4,0x3000055,'\0');
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(*param_1 + 0xe8))(param_1);
      if (cVar5 != '\x01') goto LAB_180058653;
      cVar5 = FUN_180077320(param_4,0x3000051,'\0');
    }
    if (cVar5 == '\x01') {
      return '\x01';
    }
  }
LAB_180058653:
  if ((cVar13 == '\x01') && (bVar56 = FUN_180040840((longlong)param_2,param_3), bVar56)) {
    cVar3 = FUN_180077320(param_4,0x3000055,'\0');
    if (cVar3 != '\0') {
      return '\x01';
    }
    cVar3 = (**(code **)(*param_1 + 0xe8))(param_1,param_2,param_3,param_4);
    if (cVar3 == '\x01') {
      FUN_180077320(param_4,0x3000051,'\0');
      return '\x01';
    }
    return '\x01';
  }
  if (cVar8 == '\x01') {
    if (iVar28 < 0x3f) {
      if ((cVar3 == '\x01') || (cVar4 == '\x01')) {
        bVar56 = false;
        lVar51 = *(longlong *)(param_4 + 0x60);
        if ((0x4d < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5)) &&
           (plVar47 = *(longlong **)(lVar51 + 0x9a0), plVar47 != *(longlong **)(lVar51 + 0x9a8))) {
          do {
            lVar46 = *plVar47;
            bVar16 = 0;
            if ((((*(char *)(*(longlong *)(lVar46 + 0x48) + 0xc) != '\0') &&
                 (*(char *)(lVar46 + 0x38) != '\0')) && (*(char *)(lVar46 + 0x39) != '\0')) ||
               (*(char *)(lVar46 + 0x40) != '\0')) {
              *(undefined1 *)(lVar46 + 0x41) = 1;
              bVar16 = 1;
            }
            bVar56 = (bool)(bVar56 | bVar16);
            plVar47 = plVar47 + 1;
          } while (plVar47 != *(longlong **)(lVar51 + 0x9a8));
          if (bVar56) {
            cVar3 = '\x01';
            uVar50 = 0x300004d;
            goto LAB_1800587b5;
          }
        }
      }
      else {
        if ((cVar9 == '\0') && (bVar17 = FUN_1800770e0(param_4,0x300005d), bVar17 != 0)) {
          FUN_180077320(param_4,0x300005d,'\x01');
        }
        bVar17 = FUN_180077320(param_4,0x3000055,'\0');
        if ((bVar17 == 0) &&
           (cVar3 = (**(code **)(*param_1 + 0xe8))(param_1,param_2), cVar3 != '\0')) {
          cVar3 = '\0';
          uVar50 = 0x3000051;
LAB_1800587b5:
          bVar17 = FUN_180077320(param_4,uVar50,cVar3);
        }
      }
      goto LAB_1800587c1;
    }
  }
  else {
LAB_1800587c1:
    if (iVar28 < 0x3f) {
      bVar17 = FUN_180077320(param_4,0x3000018,'\0');
    }
  }
  if ((iVar25 < 0x3f) && (((local_f4 != '\0' || (local_f7 != '\0')) || (local_f5 != '\0')))) {
    (**(code **)(*(longlong *)param_1[1] + 0x28))
              ((longlong *)param_1[1],&DAT_180098ac0,iVar36,iVar37);
    bVar16 = 0;
    lVar51 = *(longlong *)(param_4 + 0x60);
    if (0x5d < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5)) {
      plVar47 = *(longlong **)(lVar51 + 0xba0);
      if (plVar47 != *(longlong **)(lVar51 + 0xba8)) {
        do {
          bVar16 = bVar16 | *(byte *)(*plVar47 + 0x39);
          plVar47 = plVar47 + 1;
        } while (plVar47 != *(longlong **)(lVar51 + 0xba8));
        if (bVar16 == 1) {
          FUN_1800771e0(param_4,0x3000046);
          FUN_1800771e0(param_4,0x300005b);
          FUN_1800771e0(param_4,0x3000058);
          FUN_1800771e0(param_4,0x300003c);
          FUN_1800771e0(param_4,0x3000055);
          FUN_1800771e0(param_4,0x300003e);
          FUN_1800771e0(param_4,0x3000040);
          FUN_1800771e0(param_4,0x300003d);
          FUN_1800771e0(param_4,0x3000054);
        }
      }
    }
    bVar16 = FUN_1800770e0(param_4,0x300005d);
    if (bVar16 != 0) {
      bVar17 = FUN_180077320(param_4,0x300005d,'\0');
    }
    if (iVar29 == 9) {
      return '\x01';
    }
    if (bVar17 != 0) {
      return '\x01';
    }
    bVar17 = 0;
    lVar51 = *(longlong *)(param_4 + 0x60);
    if ((ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5) < 0x5e) {
      return '\x01';
    }
    plVar47 = *(longlong **)(lVar51 + 0xba0);
    if (plVar47 == *(longlong **)(lVar51 + 0xba8)) {
      return '\x01';
    }
    do {
      bVar17 = bVar17 | *(byte *)(*plVar47 + 0x39);
      plVar47 = plVar47 + 1;
    } while (plVar47 != *(longlong **)(lVar51 + 0xba8));
    if (bVar17 == 1) {
      FUN_180077320(param_4,0x3000049,'\0');
      return '\x01';
    }
    return '\x01';
  }
  bVar17 = 0;
  lVar51 = *(longlong *)(param_4 + 0x60);
  if ((ulonglong)(*(longlong *)(param_4 + 0x68) - lVar51 >> 5) < 0x38) {
LAB_1800589e4:
    if (((local_f3 != '\0') || (local_f8 != '\0')) || (local_f6 != '\0')) goto LAB_180058a0b;
  }
  else {
    plVar47 = *(longlong **)(lVar51 + 0x6e0);
    if (plVar47 == *(longlong **)(lVar51 + 0x6e8)) goto LAB_1800589e4;
    do {
      bVar16 = 0;
      if (*(char *)(*(longlong *)(*plVar47 + 0x48) + 0xc) != '\0') {
        bVar16 = *(byte *)(*plVar47 + 0x38);
      }
      bVar17 = bVar17 | bVar16;
      plVar47 = plVar47 + 1;
    } while (plVar47 != *(longlong **)(lVar51 + 0x6e8));
    if (bVar17 == 0) goto LAB_1800589e4;
LAB_180058a0b:
    (**(code **)(*(longlong *)param_1[1] + 0x28))
              ((longlong *)param_1[1],&DAT_180098b30,iVar38,iVar39);
    bVar17 = FUN_1800770e0(param_4,0x300003c);
    if (bVar17 != 0) {
      FUN_180077320(param_4,0x300003c,'\0');
    }
    FUN_180077320(param_4,0x3000037,'\0');
  }
  cVar3 = FUN_180077320(param_4,0x3000042,'\0');
  if (((local_f3 != '\0') || (local_f8 != '\0')) || (local_f6 != '\0')) {
    uVar50 = 0x3000052;
    if (iVar39 - 1U < 2000) {
      FUN_180077320(param_4,0x3000052,'\0');
      return '\x01';
    }
LAB_180058c64:
    FUN_1800771e0(param_4,uVar50);
    return '\x01';
  }
  if (cVar3 != '\0') {
    return '\x01';
  }
  uVar48 = FUN_180059320((longlong)param_1,param_2,param_3,param_4);
  if ((char)uVar48 != '\0') {
    return '\x01';
  }
  if (((local_f4 == '\0') || (iVar36 < 0x5dc)) && (local_f7 == '\0')) {
    FUN_1800771e0(param_4,0x300005b);
  }
  else {
    FUN_180077320(param_4,0x300005b,'\0');
  }
  cVar3 = '\0';
  if (iVar24 == 6) {
    iVar23 = 0x6000059;
  }
  else {
    if (iVar24 != 10) goto LAB_180058b5f;
    iVar23 = 0xa000045;
  }
  uVar45 = FUN_180041c20(iVar23,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if (((char)uVar45 == '\x01') &&
     (cVar4 = (**(code **)(*param_1 + 0xe8))(param_1,param_2,param_3,param_4), cVar4 == '\x01')) {
    cVar3 = FUN_180077320(param_4,0x3000051,'\0');
  }
LAB_180058b5f:
  if (((!bVar57) &&
      (((((local_f4 == '\x01' && ((char)uVar41 == '\0')) ||
         ((local_f7 == '\x01' && ((char)uVar42 == '\0')))) ||
        ((local_f5 == '\x01' && ((char)uVar43 == '\0')))) &&
       (cVar3 = FUN_180077320(param_4,0,'\0'), iVar28 < 0x3f)))) &&
     ((cVar9 == '\0' && (bVar17 = FUN_1800770e0(param_4,0x300005d), bVar17 != 0)))) {
    cVar3 = FUN_180077320(param_4,0x300005d,'\0');
  }
  if ((((cVar3 == '\0') && (iVar23 = rand(), iVar23 % 100 < 0x32)) && ((int)uVar44 == 0)) &&
     ((cVar11 == '\0' &&
      (cVar4 = (**(code **)(*param_1 + 0xe8))(param_1,param_2,param_3,param_4), cVar4 == '\x01'))))
  {
    cVar3 = FUN_180077320(param_4,0x3000051,'\0');
  }
  return cVar3;
}



// ===== sub_58CA0  FUN_180058ca0  size=349 =====

bool FUN_180058ca0(longlong *param_1,undefined8 *param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  double dVar9;
  
  iVar8 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  if (iVar8 == 6) {
    cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x104,0);
    if (cVar1 != '\0') {
      sVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
      sVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
      sVar4 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,10);
      sVar5 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x100,0);
      sVar6 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x101,0);
      sVar7 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x102,0);
      dVar9 = sqrt((double)((longlong)((int)sVar4 - (int)sVar7) *
                            (longlong)((int)sVar4 - (int)sVar7) +
                            (longlong)((int)sVar3 - (int)sVar6) *
                            (longlong)((int)sVar3 - (int)sVar6) +
                           (longlong)((int)sVar2 - (int)sVar5) * (longlong)((int)sVar2 - (int)sVar5)
                           ));
      if ((int)(longlong)dVar9 < 0x83) {
        cVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}



// ===== sub_58E70  FUN_180058e70  size=386 =====

ulonglong FUN_180058e70(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined7 extraout_var;
  
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  bVar1 = 0;
  iVar2 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  if ((iVar2 == 1) &&
     (uVar4 = FUN_180041c20(0x100003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
     (char)uVar4 == '\x01')) {
    bVar1 = FUN_180077320(param_4,0x300005e,'\0');
  }
  iVar2 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  iVar3 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x27);
  if ((iVar2 == 2) && (iVar3 == 7)) {
    iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
    if (iVar2 - 1U < 999) {
      bVar1 = FUN_180077060(param_4,0x3000039);
      if (bVar1 == 1) {
        FUN_180077320(param_4,0x3000039,'\0');
      }
      FUN_180077320(param_4,0x300005f,'\0');
      bVar1 = FUN_180077320(param_4,0x3000052,'\0');
    }
    else if (iVar2 - 0x3e9U < 5000) {
      FUN_180077320(param_4,0x300005c,'\0');
      return CONCAT71(extraout_var,1);
    }
  }
  uVar4 = FUN_180040350(param_1,(longlong *)param_2[1],param_3,(longlong *)0x0);
  if ((char)uVar4 != '\0') {
    bVar1 = FUN_180077320(param_4,2,'\0');
  }
  return (ulonglong)bVar1;
}



// ===== sub_59000  FUN_180059000  size=411 =====

ulonglong FUN_180059000(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined7 extraout_var;
  uint7 extraout_var_00;
  
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar3 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  if (iVar3 == 3) {
    lVar5 = FUN_180041c20(0x3000036,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((char)lVar5 != '\x01') {
      uVar6 = FUN_180041c20(0x300005a,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
      if ((char)uVar6 == '\x01') {
        FUN_180077320(param_4,0x300005e,'\0');
      }
      goto LAB_1800590ad;
    }
LAB_180059197:
    uVar7 = CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
  }
  else {
LAB_1800590ad:
    iVar3 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
    iVar4 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x27);
    if ((iVar3 == 2) && (iVar4 == 7)) {
      iVar3 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
      if (iVar3 - 1U < 999) {
        bVar1 = FUN_180077060(param_4,0x3000039);
        if (bVar1 == 1) {
          FUN_180077320(param_4,0x3000039,'\0');
        }
        FUN_180077320(param_4,0x300005f,'\0');
        FUN_180077320(param_4,0x3000052,'\0');
      }
      else if (iVar3 - 0x3e9U < 5000) {
        FUN_180077320(param_4,0x300005c,'\0');
        lVar5 = (ulonglong)extraout_var_00 << 8;
        goto LAB_180059197;
      }
    }
    uVar7 = FUN_180059320(param_1,param_2,param_3,param_4);
    if ((char)uVar7 == '\0') {
      uVar2 = FUN_180077320(param_4,0x300005a,'\0');
      uVar7 = CONCAT71(extraout_var,uVar2);
    }
  }
  return uVar7;
}



// ===== sub_591A0  FUN_1800591a0  size=383 =====

ulonglong FUN_1800591a0(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined7 extraout_var;
  
  iVar2 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  iVar3 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  if (0 < iVar2) {
    FUN_180075d60(param_3,iVar2);
  }
  if ((iVar3 == 5) &&
     (uVar4 = FUN_180041c20(0x500003e,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
     (char)uVar4 == '\x01')) {
    FUN_180077320(param_4,0x3000049,'\0');
    FUN_180077320(param_4,0x3000057,'\0');
  }
  iVar2 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  iVar3 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x27);
  if ((iVar2 == 2) && (iVar3 == 7)) {
    iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
    if (iVar2 - 1U < 999) {
      bVar1 = FUN_180077060(param_4,0x3000039);
      if (bVar1 == 1) {
        FUN_180077320(param_4,0x3000039,'\0');
      }
      FUN_180077320(param_4,0x300005f,'\0');
      FUN_180077320(param_4,0x3000052,'\0');
    }
    else if (iVar2 - 0x3e9U < 5000) {
      FUN_180077320(param_4,0x300005c,'\0');
      return CONCAT71(extraout_var,1);
    }
  }
  uVar5 = FUN_180059320(param_1,param_2,param_3,param_4);
  return uVar5;
}



// ===== sub_59320  FUN_180059320  size=2488 =====

ulonglong FUN_180059320(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined *puVar18;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 uVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  undefined *puVar23;
  
  cVar1 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  iVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  iVar9 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2a);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x28);
  iVar10 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x36);
  iVar11 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  iVar12 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],1);
  iVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],2);
  iVar14 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],3);
  uVar15 = (**(code **)(*(longlong *)*param_2 + 0x38))();
  uVar16 = FUN_180042a30(param_1,0,(longlong)param_2,param_3,param_4);
  iVar17 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,6);
  puVar23 = &DAT_180098b9c;
  puVar22 = &DAT_180096b18;
  if (iVar17 == 9) {
    puVar23 = &DAT_180098b94;
  }
  puVar20 = &DAT_180096b18;
  if (cVar2 != '\0') {
    puVar22 = &DAT_180096b10;
  }
  if (cVar1 != '\0') {
    puVar20 = &DAT_180096b10;
  }
  puVar18 = &DAT_180096b18;
  if (cVar3 != '\0') {
    puVar18 = &DAT_180096b10;
  }
  puVar21 = &DAT_180096b18;
  if (cVar4 != '\0') {
    puVar21 = &DAT_180096b10;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
            (*(longlong **)(param_1 + 8),&DAT_180098bb0,puVar21,iVar10,puVar18,puVar20,puVar22,iVar8
             ,iVar9,uVar15,uVar16,puVar23);
  bVar5 = FUN_1800765c0(param_4,0x300005d);
  if ((bVar5 == 1) &&
     ((((cVar1 != '\0' && (299 < iVar8)) || ((cVar2 != '\0' && (299 < iVar9)))) &&
      ((bVar5 = FUN_1800770e0(param_4,0x300005d), bVar5 == 1 &&
       (cVar6 = FUN_180077320(param_4,0x300005d,'\x01'), uVar19 = extraout_var, cVar6 != '\0'))))))
  goto LAB_1800598f2;
  bVar5 = 0;
  if ((cVar3 != '\0') &&
     ((((cVar1 != '\0' && (iVar8 < 0x3e9)) && (0 < iVar8)) ||
      ((cVar2 != '\0' && (iVar9 - 1U < 1000)))))) {
    FUN_1800771e0(param_4,0x3000046);
    FUN_1800771e0(param_4,0x300005b);
    FUN_1800771e0(param_4,0x3000058);
    FUN_1800771e0(param_4,0x300003c);
    FUN_1800771e0(param_4,0x3000055);
    FUN_1800771e0(param_4,0x300003e);
    FUN_1800771e0(param_4,0x3000040);
    FUN_1800771e0(param_4,0x300003d);
    FUN_1800771e0(param_4,0x3000054);
  }
  if (cVar4 == '\0') {
    if (cVar3 == '\0') {
      FUN_1800771e0(param_4,0x300003e);
      FUN_1800771e0(param_4,0x3000051);
      if (((((iVar11 == 9) || (iVar11 == 3)) || ((double)iVar12 / (double)(iVar13 + iVar14) < 0.3))
          || ((cVar1 == '\x01' || (cVar2 == '\x01')))) &&
         (bVar5 = FUN_1800770e0(param_4,0x300003d), bVar5 != 0)) {
        FUN_180077320(param_4,0x300003d,'\0');
      }
      FUN_180077320(param_4,0x3000058,'\0');
      FUN_180077320(param_4,0x3000054,'\0');
      bVar5 = FUN_180077320(param_4,0x3000057,'\0');
      if ((cVar1 != '\0') || (cVar2 != '\0')) {
        bVar5 = FUN_180077320(param_4,0x3000049,'\0');
      }
      puVar22 = &DAT_180098c70;
      goto LAB_180059c85;
    }
    if (cVar3 != '\x01') goto LAB_180059c9a;
    if (cVar1 == '\0') {
      if (cVar2 == '\0') {
        bVar5 = FUN_1800770e0(param_4,0x3000051);
        if (bVar5 != 0) {
          FUN_180077320(param_4,0x3000051,'\0');
        }
      }
      else {
LAB_180059881:
        if (iVar9 - 1U < 500) {
LAB_18005988f:
          (**(code **)(**(longlong **)(param_1 + 8) + 0x28))
                    (*(longlong **)(param_1 + 8),&DAT_180098d00);
          bVar7 = FUN_1800770e0(param_4,0x3000051);
          uVar19 = extraout_var_00;
          if (bVar7 != 0) {
            bVar5 = FUN_180077320(param_4,0x3000051,'\0');
            uVar19 = extraout_var_01;
          }
          if ((bVar5 == 0) &&
             (bVar5 = FUN_1800770e0(param_4,0x300005d), uVar19 = extraout_var_02, bVar5 != 0)) {
            FUN_180077320(param_4,0x300005d,'\0');
            uVar19 = extraout_var_03;
          }
LAB_1800598f2:
          return CONCAT71(uVar19,1);
        }
      }
    }
    else {
      if ((iVar8 < 0x1f5) && (0 < iVar8)) goto LAB_18005988f;
      if (cVar2 != '\0') goto LAB_180059881;
    }
    FUN_1800771e0(param_4,0x300003e);
    if (((((iVar11 == 9) || (iVar11 == 3)) || ((double)iVar12 / (double)(iVar13 + iVar14) < 0.3)) ||
        ((cVar1 == '\x01' || (cVar2 == '\x01')))) &&
       (bVar5 = FUN_1800770e0(param_4,0x300003d), bVar5 != 0)) {
      FUN_180077320(param_4,0x300003d,'\0');
    }
    FUN_180077320(param_4,0x3000058,'\0');
    FUN_180077320(param_4,0x3000054,'\0');
    bVar5 = FUN_180077320(param_4,0x3000057,'\0');
    if ((cVar1 != '\0') || (cVar2 != '\0')) {
      bVar5 = FUN_180077320(param_4,0x3000049,'\0');
    }
    if ((bVar5 == 0) && (bVar7 = FUN_1800770e0(param_4,0x3000051), bVar7 != 0)) {
      bVar5 = FUN_180077320(param_4,0x3000051,'\0');
    }
    puVar22 = &DAT_180098d40;
  }
  else {
    if (cVar4 != '\x01') goto LAB_180059c9a;
    if (iVar10 == 1) {
      if (cVar3 == '\0') {
        FUN_1800771e0(param_4,0x3000051);
        if ((cVar1 == '\0') && (cVar2 == '\0')) {
          FUN_180077320(param_4,0x300003e,'\0');
        }
        else {
          FUN_1800771e0(param_4,0x300003e);
        }
        if (((((iVar11 == 9) || (iVar11 == 3)) || ((double)iVar12 / (double)(iVar13 + iVar14) < 0.3)
             ) || ((cVar1 == '\x01' || (cVar2 == '\x01')))) &&
           (bVar5 = FUN_1800770e0(param_4,0x300003d), bVar5 != 0)) {
          FUN_180077320(param_4,0x300003d,'\0');
        }
        FUN_180077320(param_4,0x3000058,'\0');
        FUN_180077320(param_4,0x3000054,'\0');
        bVar5 = FUN_180077320(param_4,0x3000057,'\0');
        if ((cVar1 != '\0') || (cVar2 != '\0')) {
          bVar5 = FUN_180077320(param_4,0x3000049,'\0');
        }
        puVar22 = &DAT_180098ca0;
      }
      else {
        if (cVar3 != '\x01') goto LAB_180059c9a;
        if (cVar1 == '\0') {
          if (cVar2 == '\0') {
            bVar5 = FUN_1800770e0(param_4,0x3000051);
            if (bVar5 != 0) {
              FUN_180077320(param_4,0x3000051,'\0');
            }
          }
          else {
LAB_180059a66:
            if (iVar9 - 1U < 500) goto LAB_18005988f;
          }
        }
        else {
          if ((iVar8 < 0x1f5) && (0 < iVar8)) goto LAB_18005988f;
          if (cVar2 != '\0') goto LAB_180059a66;
        }
        FUN_1800771e0(param_4,0x300003e);
        FUN_180077320(param_4,0x3000058,'\0');
        FUN_180077320(param_4,0x3000054,'\0');
        bVar5 = FUN_180077320(param_4,0x3000057,'\0');
        if (((cVar1 != '\0') && (0x5db < iVar8)) || (cVar2 != '\0')) {
          bVar5 = FUN_180077320(param_4,0x300005b,'\0');
        }
        if ((cVar1 != '\0') || (cVar2 != '\0')) {
          bVar5 = FUN_180077320(param_4,0x3000049,'\0');
        }
        puVar22 = &DAT_180098d70;
      }
    }
    else {
      if (iVar10 != 2) goto LAB_180059c9a;
      if (cVar3 == '\0') {
        FUN_1800771e0(param_4,0x3000051);
        if ((cVar1 == '\0') && (cVar2 == '\0')) {
          FUN_180077320(param_4,0x300003e,'\0');
        }
        else {
          FUN_1800771e0(param_4,0x300003e);
        }
        FUN_180077320(param_4,0x3000058,'\0');
        FUN_180077320(param_4,0x3000054,'\0');
        bVar5 = FUN_180077320(param_4,0x3000057,'\0');
        if ((cVar1 != '\0') || (cVar2 != '\0')) {
          bVar5 = FUN_180077320(param_4,0x3000049,'\0');
        }
        puVar22 = &DAT_180098cd0;
      }
      else {
        if (cVar3 != '\x01') goto LAB_180059c9a;
        if (cVar1 == '\0') {
          if (cVar2 == '\0') {
            bVar5 = FUN_1800770e0(param_4,0x3000051);
            if (bVar5 != 0) {
              FUN_180077320(param_4,0x3000051,'\0');
            }
          }
          else {
LAB_180059c0e:
            if (iVar9 - 1U < 500) goto LAB_18005988f;
          }
        }
        else {
          if ((iVar8 < 0x1f5) && (0 < iVar8)) goto LAB_18005988f;
          if (cVar2 != '\0') goto LAB_180059c0e;
        }
        FUN_1800771e0(param_4,0x300003e);
        FUN_1800771e0(param_4,0x3000058);
        FUN_1800771e0(param_4,0x3000054);
        bVar5 = FUN_1800771e0(param_4,0x3000057);
        if ((cVar1 != '\0') || (cVar2 != '\0')) {
          bVar5 = FUN_180077320(param_4,0x3000049,'\0');
        }
        puVar22 = &DAT_180098da0;
      }
    }
  }
LAB_180059c85:
  (**(code **)(**(longlong **)(param_1 + 8) + 0x28))(*(longlong **)(param_1 + 8),puVar22);
LAB_180059c9a:
  if ((bVar5 == 0) && (iVar17 == 9)) {
    bVar5 = FUN_180077320(param_4,0x3000049,'\0');
  }
  return (ulonglong)bVar5;
}



// ===== sub_59CE0  FUN_180059ce0  size=283 =====

ulonglong FUN_180059ce0(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined7 extraout_var;
  
  iVar2 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  if (0 < iVar2) {
    FUN_180075d60(param_3,iVar2);
  }
  iVar2 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  iVar3 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x27);
  if ((iVar2 == 2) && (iVar3 == 7)) {
    iVar2 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
    if (iVar2 - 1U < 999) {
      bVar1 = FUN_180077060(param_4,0x3000039);
      if (bVar1 == 1) {
        FUN_180077320(param_4,0x3000039,'\0');
      }
      FUN_180077320(param_4,0x300005f,'\0');
      FUN_180077320(param_4,0x3000052,'\0');
    }
    else if (iVar2 - 0x3e9U < 5000) {
      FUN_180077320(param_4,0x300005c,'\0');
      return CONCAT71(extraout_var,1);
    }
  }
  uVar4 = FUN_180059320(param_1,param_2,param_3,param_4);
  return uVar4;
}



// ===== sub_59E00  FUN_180059e00  size=171 =====

void FUN_180059e00(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,10);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x100,0);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x101,0);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x102,0);
  FUN_180059320(param_1,param_2,param_3,param_4);
  return;
}



// ===== sub_59EB0  FUN_180059eb0  size=1973 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180059eb0(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  longlong *plVar18;
  uint7 extraout_var;
  uint7 extraout_var_00;
  uint7 uVar19;
  uint uVar20;
  int iVar21;
  longlong *plVar22;
  longlong lVar23;
  double dVar24;
  undefined1 auStackY_d8 [32];
  int local_a0 [2];
  char local_98;
  char local_97;
  longlong local_90;
  uint local_88 [6];
  ulonglong local_70;
  
  local_70 = DAT_1800b4020 ^ (ulonglong)auStackY_d8;
  uVar16 = FUN_1800489e0(param_1,param_2,param_3,param_4);
  if ((char)uVar16 != '\0') {
    return CONCAT71((int7)(uVar16 >> 8),1);
  }
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  uVar17 = FUN_1800416e0((longlong *)*param_2);
  plVar18 = (longlong *)*param_2;
  plVar22 = (longlong *)param_2[1];
  (**(code **)(*plVar18 + 0x38))(plVar18,8);
  (**(code **)(*plVar18 + 0x38))(plVar18,9);
  (**(code **)(*plVar22 + 0x38))(plVar22,8);
  (**(code **)(*plVar22 + 0x38))(plVar22,9);
  (**(code **)(*plVar18 + 0x38))(plVar18,7);
  iVar12 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,1);
  iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,3);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,2);
  iVar15 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  cVar2 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))();
  FUN_180042a30((longlong)param_1,0,(longlong)param_2,param_3,param_4);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  local_98 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  local_97 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  cVar3 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  FUN_180042a30((longlong)param_1,1,(longlong)param_2,param_3,param_4);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x28);
  cVar4 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xf3,0);
  cVar5 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x43);
  FUN_1800771e0(param_4,0x300003d);
  FUN_1800771e0(param_4,0x3000047);
  iVar21 = 0;
  local_88[0] = 0x300004d;
  lVar23 = 0;
  local_88[1] = 0x3000038;
  local_88[2] = 0x3000053;
  local_88[3] = 0x300005a;
  local_88[4] = 0x3000044;
  do {
    uVar16 = (ulonglong)(local_88[lVar23] & 0xffffff);
    if ((uVar16 < (ulonglong)(*(longlong *)(param_4 + 0x68) - *(longlong *)(param_4 + 0x60) >> 5))
       && (local_88[lVar23] != 0xffffffff)) {
      plVar22 = (longlong *)(uVar16 * 0x20 + *(longlong *)(param_4 + 0x60));
      plVar18 = (longlong *)*plVar22;
      if (plVar18 != (longlong *)plVar22[1]) {
        do {
          lVar1 = *plVar18;
          if ((((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
               (*(char *)(lVar1 + 0x38) != '\0')) && (*(char *)(lVar1 + 0x39) != '\0')) ||
             (*(char *)(lVar1 + 0x40) != '\0')) {
            *(undefined1 *)(lVar1 + 0x41) = 1;
          }
          plVar18 = plVar18 + 1;
        } while (plVar18 != (longlong *)plVar22[1]);
      }
    }
    lVar23 = lVar23 + 1;
  } while (lVar23 < 5);
  if (((iVar15 == 2) || (cVar2 == '\x01')) &&
     (cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2a),
     cVar2 == '\x01')) {
    lVar23 = *(longlong *)(param_4 + 0x60);
    if ((0x51 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar23 >> 5)) &&
       (plVar18 = *(longlong **)(lVar23 + 0xa20), plVar18 != *(longlong **)(lVar23 + 0xa28))) {
      do {
        lVar1 = *plVar18;
        if (((*(char *)(*(longlong *)(lVar1 + 0x48) + 0xc) != '\0') &&
            ((*(char *)(lVar1 + 0x38) != '\0' && (*(char *)(lVar1 + 0x39) != '\0')))) ||
           (*(char *)(lVar1 + 0x40) != '\0')) {
          *(undefined1 *)(lVar1 + 0x41) = 1;
        }
        plVar18 = plVar18 + 1;
      } while (plVar18 != *(longlong **)(lVar23 + 0xa28));
    }
  }
  else {
    FUN_1800771e0(param_4,0x3000051);
  }
  if (0.8 <= (float)iVar12 / ((float)iVar14 + (float)iVar13)) {
    FUN_1800771e0(param_4,0x3000036);
  }
  iVar12 = (int)uVar17;
  if (iVar12 != 3) {
    FUN_1800771e0(param_4,0x300004d);
  }
  if ((((local_98 == '\x01') || (local_97 == '\x01')) || (cVar3 == '\x01')) ||
     (((iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x53), 0 < iVar13
       && (local_a0[0] = iVar13, FUN_180074d50(param_4 + 8,&local_90,local_a0),
          local_90 != *(longlong *)(param_4 + 0x10))) &&
      ((local_90 != -0x18 && (*(int *)(local_90 + 0x24) == 0x3000044)))))) {
LAB_18005a43c:
    FUN_1800771e0(param_4,0x300005e);
  }
  else {
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x62);
    if (0 < iVar13) {
      do {
        iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,iVar21 + 99,0);
        if (((0 < iVar14) &&
            (local_a0[0] = iVar14, FUN_180074d50(param_4 + 8,&local_90,local_a0),
            local_90 != *(longlong *)(param_4 + 0x10))) &&
           ((local_90 != -0x18 && (*(int *)(local_90 + 0x24) == 0x3000044)))) goto LAB_18005a43c;
        iVar21 = iVar21 + 1;
      } while (iVar21 < iVar13);
    }
    iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x1d);
    if (((iVar13 == 6) || (iVar13 == 9)) &&
       (((iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x10f,0),
         0 < iVar13 &&
         (((local_a0[0] = iVar13, FUN_180074d50(param_4 + 8,&local_90,local_a0),
           local_90 != *(longlong *)(param_4 + 0x10) && (local_90 != -0x18)) &&
          (*(int *)(local_90 + 0x24) == 0x3000044)))) ||
        ((((iVar13 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x11b,0),
           0 < iVar13 &&
           (local_a0[0] = iVar13, FUN_180074d50(param_4 + 8,&local_90,local_a0),
           local_90 != *(longlong *)(param_4 + 0x10))) && (local_90 != -0x18)) &&
         (*(int *)(local_90 + 0x24) == 0x3000044)))))) goto LAB_18005a43c;
  }
  iVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xfc,0);
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x10e,0);
  if ((cVar2 == '\x01') && (0 < iVar13)) {
    FUN_1800771e0(param_4,0x300005e);
  }
  FUN_1800771e0(param_4,0x300004e);
  if (iVar12 != 3) {
    FUN_1800771e0(param_4,0x3000038);
  }
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x58);
  if (cVar2 == '\x01') {
    FUN_1800771e0(param_4,0x3000048);
    uVar20 = 0x3000058;
  }
  else {
    if (iVar12 != 0) goto LAB_18005a4e0;
    uVar20 = 0x3000048;
  }
  FUN_1800771e0(param_4,uVar20);
LAB_18005a4e0:
  cVar2 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x104,0);
  cVar3 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (cVar3 == '\0') {
    FUN_1800771e0(param_4,0x3000055);
  }
  if (cVar2 == '\x01') {
    sVar6 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,8);
    sVar7 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,9);
    sVar8 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,10);
    sVar9 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x100,0);
    sVar10 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x101,0);
    sVar11 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x102,0);
    dVar24 = sqrt((double)((longlong)((int)sVar6 - (int)sVar9) * (longlong)((int)sVar6 - (int)sVar9)
                           + (longlong)((int)sVar8 - (int)sVar11) *
                             (longlong)((int)sVar8 - (int)sVar11) +
                          (longlong)((int)sVar7 - (int)sVar10) *
                          (longlong)((int)sVar7 - (int)sVar10)));
    if ((int)(longlong)dVar24 < 0x51) {
      FUN_1800771e0(param_4,0x3000055);
    }
  }
  FUN_1800771e0(param_4,0x300003c);
  uVar19 = extraout_var;
  if (cVar2 == '\x01') {
    FUN_1800771e0(param_4,0x300005d);
    uVar19 = extraout_var_00;
  }
  uVar16 = (ulonglong)uVar19 << 8;
  if ((cVar4 != '\0') || (cVar5 != '\0')) {
    uVar16 = FUN_180043970(param_4);
  }
  return uVar16 & 0xffffffffffffff00;
}



// ===== sub_5A670  FUN_18005a670  size=86 =====

void FUN_18005a670(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  FUN_180048ae0(param_1,param_2,param_3,param_4);
  return;
}



// ===== sub_5A6D0  FUN_18005a6d0  size=5694 =====

char FUN_18005a6d0(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  byte bVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  longlong *plVar20;
  ulonglong uVar21;
  wchar_t *pwVar22;
  uint uVar23;
  wchar_t *pwVar24;
  wchar_t *pwVar25;
  wchar_t *pwVar26;
  longlong lVar27;
  wchar_t *pwVar28;
  bool bVar29;
  char local_87;
  char local_85;
  char local_84;
  char local_83;
  int local_68 [2];
  int local_60;
  int local_5c;
  int local_58;
  longlong local_50;
  longlong local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  cVar7 = FUN_180045170(param_1,param_2,param_3,param_4);
  if (cVar7 != '\0') {
    return '\x01';
  }
  local_58 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x26);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2d);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2b);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x2c);
  uVar13 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x26);
  local_48 = CONCAT44(local_48._4_4_,uVar13);
  local_87 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2d);
  local_84 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2b);
  local_85 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2c);
  cVar7 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x2f);
  cVar8 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x30);
  local_83 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0x31);
  (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3b);
  iVar14 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x38);
  iVar15 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x39);
  local_60 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3a);
  local_38 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3d);
  local_30 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3e);
  local_2c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x3f);
  iVar16 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0x44);
  local_40 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,1);
  local_3c = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,2);
  local_34 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,3);
  (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x40);
  (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xeb);
  cVar9 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xee);
  cVar10 = (**(code **)(*(longlong *)param_2[1] + 0x30))((longlong *)param_2[1],0xec);
  (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0xf4);
  (**(code **)(*(longlong *)param_2[1] + 0x40))((longlong *)param_2[1],0xfb);
  iVar17 = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x53);
  if (0 < iVar17) {
    local_68[0] = iVar17;
    FUN_180074d50(param_3 + 8,&local_50,local_68);
    if ((local_50 != *(longlong *)(param_3 + 0x10)) && (local_50 != -0x18)) {
      local_68[0] = iVar17;
      FUN_180074d50(param_3 + 8,&local_50,local_68);
    }
  }
  uVar1 = *(uint *)(param_4 + 0xd8);
  bVar6 = false;
  if ((((local_84 != '\0') || (local_85 != '\0')) || (local_87 != '\0')) ||
     (((cVar7 != '\0' || (cVar8 != '\0')) || ((local_83 != '\0' || ((int)local_48 != 0)))))) {
    bVar6 = true;
  }
  bVar29 = false;
  local_5c = 0;
  if (((param_1[2] == 0) ||
      ((**(code **)(*(longlong *)param_1[2] + 0x20))((longlong *)param_1[2],0), local_5c != 3)) &&
     (bVar29 = cVar10 == '\x01', cVar9 == '\x01')) {
    bVar29 = true;
  }
  local_50 = (**(code **)(*(longlong *)param_2[1] + 0x40))((longlong *)param_2[1],0xf0);
  local_48 = (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,0x47);
  if (((local_84 == '\x01') || (local_85 == '\x01')) || (bVar4 = false, local_87 == '\x01')) {
    FUN_18007f680();
    bVar4 = bVar6;
  }
  local_68[0] = (**(code **)(*(longlong *)param_2[1] + 0x38))((longlong *)param_2[1],0x1d);
  cVar9 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0x4b);
  cVar10 = (**(code **)(*(longlong *)param_2[1] + 0x30))();
  if (((((local_68[0] == 3) || (local_68[0] == 10)) &&
       ((cVar11 = (**(code **)(*(longlong *)*param_2 + 0x30))(), cVar11 == '\x01' &&
        ((cVar11 = (**(code **)(*(longlong *)*param_2 + 0x30))(), cVar11 == '\x01' &&
         (cVar7 == '\0')))))) && (cVar8 == '\0')) &&
     (((local_83 == '\0' && (!bVar4)) && (bVar12 = FUN_180077060(param_4,0x2000069), bVar12 == 1))))
  {
    FUN_180077320(param_4,0x2000069,'\0');
  }
  if (local_68[0] == 9) {
    if ((cVar9 == '\x01') ||
       (uVar19 = FUN_180041c20(0x9000039,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
       (char)uVar19 == '\x01')) {
      lVar27 = *(longlong *)(param_4 + 0x60);
      bVar4 = false;
      if ((0x69 < (ulonglong)(*(longlong *)(param_4 + 0x68) - lVar27 >> 5)) &&
         (plVar20 = *(longlong **)(lVar27 + 0xd20), plVar20 != *(longlong **)(lVar27 + 0xd28))) {
        do {
          lVar2 = *plVar20;
          bVar12 = 0;
          if ((((*(char *)(*(longlong *)(lVar2 + 0x48) + 0xc) != '\0') &&
               (*(char *)(lVar2 + 0x38) != '\0')) && (*(char *)(lVar2 + 0x39) != '\0')) ||
             (*(char *)(lVar2 + 0x40) != '\0')) {
            *(undefined1 *)(lVar2 + 0x41) = 1;
            bVar12 = 1;
          }
          plVar20 = plVar20 + 1;
          bVar4 = (bool)(bVar4 | bVar12);
        } while (plVar20 != *(longlong **)(lVar27 + 0xd28));
        if (bVar4) {
          FUN_180077320(param_4,0x2000069,'\x01');
        }
      }
    }
    uVar19 = FUN_180041c20(0x9000049,1,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
    if ((((char)uVar19 == '\x01') && (cVar10 == '\x01')) &&
       (bVar12 = FUN_180077060(param_4,0x2000065), bVar12 != 0)) {
      FUN_180077320(param_4,0x2000065,'\x01');
    }
  }
  uVar19 = FUN_180041c20(0x200004c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((char)uVar19 == '\x01') {
    return '\x01';
  }
  uVar19 = FUN_180041c20(0x200003c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((char)uVar19 == '\x01') {
    return '\x01';
  }
  uVar19 = FUN_180041c20(0x2000052,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  if ((char)uVar19 == '\x01') {
    return '\x01';
  }
  lVar27 = param_4;
  uVar19 = FUN_180041c20(0x200004f,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0);
  uVar13 = (undefined4)((ulonglong)lVar27 >> 0x20);
  if ((char)uVar19 == '\x01') {
    return '\x01';
  }
  if ((local_83 == '\0') || (local_2c < 0)) {
    if ((cVar8 == '\0') || (local_30 < 0)) {
      if ((cVar7 == '\0') || (local_38 < 0)) {
        if ((local_84 == '\0') || (iVar14 < 0)) {
          if ((local_85 == '\0') || (iVar15 < 0)) {
            if ((local_87 != '\0') && (-1 < local_60)) {
              cVar8 = '\0';
              cVar7 = '\0';
              local_83 = '\0';
              local_84 = '\0';
              local_85 = '\0';
            }
          }
          else {
            cVar8 = '\0';
            cVar7 = '\0';
            local_83 = '\0';
            local_84 = '\0';
            local_87 = '\0';
          }
        }
        else {
          cVar8 = '\0';
          cVar7 = '\0';
          local_83 = '\0';
          local_85 = '\0';
          local_87 = '\0';
        }
      }
      else {
        cVar8 = '\0';
        local_83 = '\0';
        local_85 = '\0';
        local_84 = '\0';
        local_87 = '\0';
      }
    }
    else {
      cVar7 = '\0';
      local_83 = '\0';
      local_85 = '\0';
      local_84 = '\0';
      local_87 = '\0';
    }
  }
  else {
    cVar8 = '\0';
    cVar7 = '\0';
    local_85 = '\0';
    local_84 = '\0';
    local_87 = '\0';
  }
  (**(code **)(*param_1 + 0xd8))(param_1,param_2,param_3,param_4);
  FUN_180077320(param_4,0x200004e,'\0');
  cVar9 = FUN_180077320(param_4,0x2000041,'\0');
  if (cVar9 != '\0') {
    return cVar9;
  }
  cVar9 = '\0';
  bVar4 = false;
  if ((((local_84 == '\x01') && (cVar7 == '\0')) && (cVar8 == '\0')) && (local_83 == '\0')) {
    plVar20 = (longlong *)param_1[1];
    uVar18 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
    (**(code **)(*plVar20 + 0x28))
              (plVar20,L"[MEZZ EXTENSION] TARGET: STUN %i <TIME TICK %i>",iVar14,uVar18);
    if (0x514 < iVar14) {
      if (iVar14 < 800) goto LAB_18005af4d;
      goto LAB_18005b1ae;
    }
    if (799 < iVar14) {
      bVar12 = FUN_1800770e0(param_4,0x2000059);
      if ((bVar12 == 1) && (!bVar29)) {
        FUN_180077320(param_4,0x2000059,'\0');
      }
      goto LAB_18005b1ae;
    }
LAB_18005af4d:
    cVar9 = '\0';
    bVar4 = true;
    bVar12 = FUN_1800770e0(param_4,0x200004f);
    if (((((bVar12 != 1) || (bVar29)) ||
         (cVar9 = FUN_180077320(param_4,0x200004f,'\0'), cVar9 == '\0')) &&
        ((((bVar12 = FUN_1800770e0(param_4,0x2000052), bVar12 != 1 || (bVar29)) ||
          (cVar9 = FUN_180077320(param_4,0x2000052,'\0'), cVar9 == '\0')) &&
         (((bVar12 = FUN_1800770e0(param_4,0x200003c), bVar12 != 1 || (bVar29)) ||
          (cVar9 = FUN_180077320(param_4,0x200003c,'\0'), cVar9 == '\0')))))) &&
       ((((bVar12 = FUN_1800770e0(param_4,0x200004c), bVar12 != 1 || (bVar29)) ||
         (cVar9 = FUN_180077320(param_4,0x200004c,'\0'), cVar9 == '\0')) &&
        ((((bVar12 = FUN_1800770e0(param_4,0x2000038), bVar12 != 1 ||
           (cVar9 = FUN_180077320(param_4,0x2000038,'\0'), cVar9 == '\0')) &&
          ((bVar12 = FUN_1800770e0(param_4,0x2000056), bVar12 != 1 ||
           (cVar9 = FUN_180077320(param_4,0x2000056,'\0'), cVar9 == '\0')))) &&
         ((bVar12 = FUN_1800770e0(param_4,0x200003e), bVar12 != 1 ||
          (cVar9 = FUN_180077320(param_4,0x200003e,'\0'), cVar9 == '\0')))))))) {
      lVar27 = *(longlong *)(param_4 + 0x60);
      bVar12 = 0;
      uVar21 = *(longlong *)(param_4 + 0x68) - lVar27 >> 5;
      if (uVar21 < 0x4f) {
LAB_18005b0e4:
        bVar12 = 0;
        if (0x41 < uVar21) {
          plVar20 = *(longlong **)(lVar27 + 0x820);
          if (plVar20 != *(longlong **)(lVar27 + 0x828)) {
            do {
              lVar2 = *plVar20;
              plVar20 = plVar20 + 1;
              bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
            } while (plVar20 != *(longlong **)(lVar27 + 0x828));
            if (bVar12 == 1) goto LAB_18005b114;
          }
        }
      }
      else {
        plVar20 = *(longlong **)(lVar27 + 0x9c0);
        if (plVar20 == *(longlong **)(lVar27 + 0x9c8)) goto LAB_18005b0e4;
        do {
          lVar2 = *plVar20;
          plVar20 = plVar20 + 1;
          bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
        } while (plVar20 != *(longlong **)(lVar27 + 0x9c8));
        if (bVar12 != 1) goto LAB_18005b0e4;
LAB_18005b114:
        bVar12 = FUN_180077060(param_4,0x2000069);
        if (bVar12 == 1) {
          cVar9 = FUN_180077320(param_4,0x2000069,'\0');
        }
      }
    }
    if (cVar9 == '\x01') {
      plVar20 = (longlong *)param_1[1];
      uVar18 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
      lVar27 = *plVar20;
      uVar19 = CONCAT44(uVar13,uVar18);
      pwVar24 = L"[MEZZ EXTENSION] TARGET: STUN %i - SKILL SELECTION:%s <TIME TICK %i>";
      goto LAB_18005b16e;
    }
    if (cVar9 == '\0') goto LAB_18005b1ae;
  }
  else {
LAB_18005b1ae:
    if ((((local_85 == '\x01') && (cVar7 == '\0')) && (cVar8 == '\0')) && (local_83 == '\0')) {
      plVar20 = (longlong *)param_1[1];
      uVar18 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
      (**(code **)(*plVar20 + 0x28))
                (plVar20,L"[MEZZ EXTENSION] TARGET: KNEEL %i <TIME TICK %i>",iVar15,uVar18);
      if (iVar15 < 0x515) {
        if (iVar15 < 800) goto LAB_18005b260;
        bVar12 = FUN_1800770e0(param_4,0x2000059);
        if ((bVar12 == 1) && (!bVar29)) {
          FUN_180077320(param_4,0x2000059,'\0');
        }
      }
      else if (iVar15 < 800) {
LAB_18005b260:
        cVar9 = '\0';
        bVar4 = true;
        bVar12 = FUN_1800770e0(param_4,0x200004f);
        if (((((bVar12 != 1) || (bVar29)) ||
             (cVar9 = FUN_180077320(param_4,0x200004f,'\0'), cVar9 == '\0')) &&
            ((((bVar12 = FUN_1800770e0(param_4,0x2000052), bVar12 != 1 || (bVar29)) ||
              (cVar9 = FUN_180077320(param_4,0x2000052,'\0'), cVar9 == '\0')) &&
             (((bVar12 = FUN_1800770e0(param_4,0x200003c), bVar12 != 1 || (bVar29)) ||
              (cVar9 = FUN_180077320(param_4,0x200003c,'\0'), cVar9 == '\0')))))) &&
           ((((bVar12 = FUN_1800770e0(param_4,0x200004c), bVar12 != 1 || (bVar29)) ||
             (cVar9 = FUN_180077320(param_4,0x200004c,'\0'), cVar9 == '\0')) &&
            ((((bVar12 = FUN_1800770e0(param_4,0x2000038), bVar12 != 1 ||
               (cVar9 = FUN_180077320(param_4,0x2000038,'\0'), cVar9 == '\0')) &&
              ((bVar12 = FUN_1800770e0(param_4,0x2000056), bVar12 != 1 ||
               (cVar9 = FUN_180077320(param_4,0x2000056,'\0'), cVar9 == '\0')))) &&
             ((bVar12 = FUN_1800770e0(param_4,0x200003e), bVar12 != 1 ||
              (cVar9 = FUN_180077320(param_4,0x200003e,'\0'), cVar9 == '\0')))))))) {
          lVar27 = *(longlong *)(param_4 + 0x60);
          bVar12 = 0;
          uVar21 = *(longlong *)(param_4 + 0x68) - lVar27 >> 5;
          if (uVar21 < 0x4f) {
LAB_18005b404:
            bVar12 = 0;
            if (0x41 < uVar21) {
              plVar20 = *(longlong **)(lVar27 + 0x820);
              if (plVar20 != *(longlong **)(lVar27 + 0x828)) {
                do {
                  lVar2 = *plVar20;
                  plVar20 = plVar20 + 1;
                  bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
                } while (plVar20 != *(longlong **)(lVar27 + 0x828));
                if (bVar12 == 1) goto LAB_18005b434;
              }
            }
          }
          else {
            plVar20 = *(longlong **)(lVar27 + 0x9c0);
            if (plVar20 == *(longlong **)(lVar27 + 0x9c8)) goto LAB_18005b404;
            do {
              lVar2 = *plVar20;
              plVar20 = plVar20 + 1;
              bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
            } while (plVar20 != *(longlong **)(lVar27 + 0x9c8));
            if (bVar12 != 1) goto LAB_18005b404;
LAB_18005b434:
            bVar12 = FUN_180077060(param_4,0x2000069);
            if (bVar12 == 1) {
              cVar9 = FUN_180077320(param_4,0x2000069,'\0');
            }
          }
        }
        if (cVar9 == '\x01') {
          plVar20 = (longlong *)param_1[1];
          uVar18 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
          lVar27 = *plVar20;
          uVar19 = CONCAT44(uVar13,uVar18);
          pwVar24 = L"[MEZZ EXTENSION] TARGET: KNEEL %i - SKILL SELECTION:%s <TIME TICK %i>";
          iVar14 = iVar15;
          goto LAB_18005b16e;
        }
        if (cVar9 != '\0') goto LAB_18005b4a7;
      }
    }
    if ((local_87 == '\x01') && (local_84 == '\0')) {
      plVar20 = (longlong *)param_1[1];
      uVar18 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
      (**(code **)(*plVar20 + 0x28))
                (plVar20,L"[MEZZ EXTENSION] TARGET: DOWN %i <TIME TICK %i>",local_60,uVar18);
      if (local_60 < 0x321) {
        cVar9 = '\0';
        bVar4 = true;
        bVar12 = FUN_1800770e0(param_4,0x200004c);
        if (((((bVar12 != 1) || (bVar29)) ||
             (cVar9 = FUN_180077320(param_4,0x200004c,'\0'), cVar9 == '\0')) &&
            (((bVar12 = FUN_1800770e0(param_4,0x2000052), bVar12 != 1 || (bVar29)) ||
             (cVar9 = FUN_180077320(param_4,0x2000052,'\0'), cVar9 == '\0')))) &&
           ((((bVar12 = FUN_1800770e0(param_4,0x200004f), bVar12 != 1 || (bVar29)) ||
             (cVar9 = FUN_180077320(param_4,0x200004f,'\0'), cVar9 == '\0')) &&
            ((bVar12 = FUN_1800770e0(param_4,0x200003c), bVar12 == 1 && (!bVar29)))))) {
          cVar9 = FUN_180077320(param_4,0x200003c,'\0');
        }
        if (cVar9 == '\x01') {
          plVar20 = (longlong *)param_1[1];
          uVar18 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
          lVar27 = *plVar20;
          uVar19 = CONCAT44(uVar13,uVar18);
          pwVar24 = L"[MEZZ EXTENSION] TARGET: DOWN %i - SKILL SELECTION:%s <TIME TICK %i>";
          iVar14 = local_60;
LAB_18005b16e:
          (**(code **)(lVar27 + 0x28))(plVar20,pwVar24,iVar14,L"TRUE",uVar19);
          return '\x01';
        }
        if (cVar9 != '\0') goto LAB_18005b4a7;
      }
      else {
        iVar14 = rand();
        if (iVar14 % 100 < 10) {
          bVar12 = FUN_1800770e0(param_4,0x2000060);
          if (bVar12 == 1) {
            FUN_180077320(param_4,0x2000060,'\0');
          }
          bVar12 = FUN_1800770e0(param_4,0x2000063);
          if (bVar12 == 1) {
            FUN_180077320(param_4,0x2000063,'\0');
          }
          bVar12 = FUN_1800770e0(param_4,0x200005a);
          if (bVar12 == 1) {
            FUN_180077320(param_4,0x200005a,'\0');
          }
          else {
            bVar12 = FUN_1800770e0(param_4,0x2000036);
            if (bVar12 == 1) {
              FUN_180077320(param_4,0x2000036,'\0');
            }
            else {
              bVar12 = FUN_1800770e0(param_4,0x2000051);
              if (bVar12 == 1) {
                FUN_180077320(param_4,0x2000051,'\0');
              }
            }
          }
        }
      }
    }
    else if (local_84 == '\x01') {
      if ((0x5db < iVar15) && (((90000 < uVar1 || (uVar1 < 80000)) && (0x24 < iVar16)))) {
        bVar12 = FUN_1800770e0(param_4,0x2000058);
        if (bVar12 == 1) {
          cVar7 = '\0';
          uVar23 = 0x2000058;
        }
        else {
          bVar12 = FUN_180077060(param_4,0);
          if (bVar12 != 1) goto LAB_18005b87b;
          uVar23 = 0;
          cVar7 = '\x01';
        }
        FUN_180077320(param_4,uVar23,cVar7);
      }
LAB_18005b87b:
      if ((((800 < iVar14) && ((90000 < uVar1 || (uVar1 < 80000)))) && (iVar16 < 0x25)) &&
         (uVar21 = FUN_18005cd00((longlong)param_1,iVar14,param_4), (char)uVar21 == '\x01')) {
        return '\x01';
      }
    }
    if (local_85 == '\x01') {
      if (((((0x5db < iVar15) && ((90000 < uVar1 || (uVar1 < 80000)))) && (0x24 < iVar16)) ||
          (uVar19 = FUN_180041c20(0x200004c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
          (char)uVar19 == '\x01')) &&
         (uVar19 = FUN_180041c20(0x200003c,0,(longlong)param_2,param_3,param_4,'\0',(int *)0x0),
         (char)uVar19 == '\0')) {
        bVar12 = FUN_1800770e0(param_4,0x2000058);
        if (bVar12 == 1) {
          cVar7 = '\0';
          uVar23 = 0x2000058;
        }
        else {
          bVar12 = FUN_180077060(param_4,0);
          if (bVar12 != 1) goto LAB_18005b980;
          uVar23 = 0;
          cVar7 = '\x01';
        }
        FUN_180077320(param_4,uVar23,cVar7);
      }
LAB_18005b980:
      if ((800 < iVar15) &&
         ((((90000 < uVar1 || (uVar1 < 80000)) && (iVar16 < 0x25)) &&
          (uVar21 = FUN_18005cd00((longlong)param_1,iVar15,param_4), (char)uVar21 == '\x01')))) {
        return '\x01';
      }
    }
  }
LAB_18005b4a7:
  lVar27 = *(longlong *)(param_4 + 0x60);
  bVar12 = 0;
  bVar5 = false;
  uVar21 = *(longlong *)(param_4 + 0x68) - lVar27 >> 5;
  if (uVar21 < 0x53) {
LAB_18005b4f4:
    bVar12 = 0;
    if (0x3c < uVar21) {
      plVar20 = *(longlong **)(lVar27 + 0x780);
      if (plVar20 != *(longlong **)(lVar27 + 0x788)) {
        do {
          lVar2 = *plVar20;
          plVar20 = plVar20 + 1;
          bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
        } while (plVar20 != *(longlong **)(lVar27 + 0x788));
        if (bVar12 == 1) goto LAB_18005b554;
      }
    }
    bVar12 = 0;
    if (0x4c < uVar21) {
      plVar20 = *(longlong **)(lVar27 + 0x980);
      if (plVar20 != *(longlong **)(lVar27 + 0x988)) {
        do {
          lVar2 = *plVar20;
          plVar20 = plVar20 + 1;
          bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
        } while (plVar20 != *(longlong **)(lVar27 + 0x988));
        if (bVar12 == 1) goto LAB_18005b554;
      }
    }
  }
  else {
    plVar20 = *(longlong **)(lVar27 + 0xa40);
    if (plVar20 == *(longlong **)(lVar27 + 0xa48)) goto LAB_18005b4f4;
    do {
      lVar2 = *plVar20;
      plVar20 = plVar20 + 1;
      bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
    } while (plVar20 != *(longlong **)(lVar27 + 0xa48));
    if (bVar12 != 1) goto LAB_18005b4f4;
LAB_18005b554:
    bVar5 = true;
  }
  bVar3 = uVar1 - 80000 < 0x2711;
  if ((cVar9 == '\0') &&
     ((param_1[2] == 0 || (cVar7 = (**(code **)(*(longlong *)param_1[2] + 0x30))(), cVar7 == '\x01')
      ))) {
    if (bVar5) {
      if ((!bVar3) && (!bVar6)) {
LAB_18005b9cd:
        if (bVar29) goto LAB_18005b9e4;
      }
LAB_18005b9d9:
      if (!bVar4) goto LAB_18005bc57;
    }
    else {
      if ((bVar3) || (bVar6)) goto LAB_18005b9d9;
      if (local_58 == 6) goto LAB_18005b9cd;
    }
LAB_18005b9e4:
    plVar20 = (longlong *)param_1[1];
    uVar13 = (**(code **)(*(longlong *)param_1[2] + 0x38))((longlong *)param_1[2],0xe);
    (**(code **)(*plVar20 + 0x28))(plVar20,&DAT_180099260,uVar13);
    pwVar25 = L"FALSE";
    pwVar28 = L"FALSE";
    pwVar24 = L"FALSE";
    if (bVar29) {
      pwVar28 = L"TRUE";
    }
    pwVar22 = L"FALSE";
    if (bVar29) {
      pwVar24 = L"TRUE";
    }
    pwVar26 = L"FALSE";
    if (bVar6) {
      pwVar22 = L"TRUE";
    }
    if (bVar3) {
      pwVar26 = L"TRUE";
    }
    if (bVar5) {
      pwVar25 = L"TRUE";
    }
    (**(code **)(*(longlong *)param_1[1] + 0x28))
              ((longlong *)param_1[1],&DAT_1800992b0,pwVar25,pwVar26,pwVar22,pwVar24,pwVar28);
    (**(code **)(*param_1 + 0xd8))(param_1,param_2,param_3,param_4);
    lVar2 = local_48;
    lVar27 = local_50;
    cVar7 = '\0';
    if (((((local_50 != local_48) || (bVar12 = FUN_180077060(param_4,0x2000069), bVar12 != 1)) ||
         (0x6e < iVar16)) || (cVar7 = FUN_180077320(param_4,0x2000069,'\0'), cVar7 == '\0')) &&
       (((iVar16 < 0x25 && (bVar12 = FUN_1800770e0(param_4,0x2000050), bVar12 == 1)) && (!bVar29))))
    {
      cVar7 = FUN_180077320(param_4,0x2000050,'\0');
    }
    if (((local_58 == 1) || (local_58 == 5)) ||
       ((local_58 == 2 || ((local_58 == 8 || (local_58 == 7)))))) {
      if (cVar7 == '\0') {
        if (0x32 < iVar16) goto LAB_18005bb3b;
        if ((lVar27 == lVar2) && (bVar12 = FUN_180077060(param_4,0x2000068), bVar12 == 1)) {
          cVar7 = FUN_180077320(param_4,0x2000068,'\0');
          goto LAB_18005bb91;
        }
        goto LAB_18005bb96;
      }
    }
    else if (cVar7 == '\0') {
LAB_18005bb3b:
      bVar12 = FUN_180077060(param_4,0x2000045);
      if (bVar12 == 1) {
        cVar7 = FUN_180077320(param_4,0x2000045,'\0');
        FUN_18007f680();
LAB_18005bb91:
        if (cVar7 != '\0') goto LAB_18005bbc7;
      }
LAB_18005bb96:
      if (((iVar16 < 0x3e) && (bVar12 = FUN_1800770e0(param_4,0x200003e), bVar12 == 1)) && (!bVar29)
         ) {
        cVar7 = FUN_180077320(param_4,0x200003e,'\0');
      }
    }
LAB_18005bbc7:
    bVar12 = FUN_180077060(param_4,9);
    if (bVar12 == 1) {
      FUN_180077320(param_4,9,'\x01');
    }
    if (cVar7 == '\0') {
      if (((0.4 <= (double)local_40 / (double)(local_3c + local_34)) || (0x7c < iVar16)) ||
         (bVar12 = FUN_180077060(param_4,0x2000065), bVar12 != 1)) goto LAB_18005bc57;
      cVar7 = FUN_180077320(param_4,0x2000065,'\0');
    }
    if (cVar7 == '\x01') {
      return '\x01';
    }
  }
LAB_18005bc57:
  if (*(int *)(param_4 + 0xf8) != -1) {
    return '\0';
  }
  if (bVar6) {
    return '\0';
  }
  lVar27 = *(longlong *)(param_4 + 0x60);
  bVar12 = 0;
  uVar21 = *(longlong *)(param_4 + 0x68) - lVar27 >> 5;
  if (0x4e < uVar21) {
    plVar20 = *(longlong **)(lVar27 + 0x9c0);
    if (plVar20 != *(longlong **)(lVar27 + 0x9c8)) {
      do {
        lVar2 = *plVar20;
        plVar20 = plVar20 + 1;
        bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
      } while (plVar20 != *(longlong **)(lVar27 + 0x9c8));
      if (bVar12 == 1) goto LAB_18005bce6;
    }
  }
  bVar12 = 0;
  if (uVar21 < 0x42) {
    return '\0';
  }
  plVar20 = *(longlong **)(lVar27 + 0x820);
  if (plVar20 == *(longlong **)(lVar27 + 0x828)) {
    return '\0';
  }
  do {
    lVar2 = *plVar20;
    plVar20 = plVar20 + 1;
    bVar12 = bVar12 | *(byte *)(lVar2 + 0x39);
  } while (plVar20 != *(longlong **)(lVar27 + 0x828));
  if (bVar12 != 1) {
    return '\0';
  }
LAB_18005bce6:
  bVar12 = FUN_180077060(param_4,0x2000069);
  if (bVar12 == 1) {
    FUN_180077320(param_4,0x2000069,'\0');
  }
  return '\0';
}


