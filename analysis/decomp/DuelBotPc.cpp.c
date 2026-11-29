// #### module: DuelBotPc.cpp   (66 functions) ####

// ===== sub_1F120  FUN_7ff6b4b4f120  size=410 =====

void FUN_7ff6b4b4f120(longlong *param_1,longlong param_2,byte param_3,byte param_4,longlong param_5)

{
  longlong *plVar1;
  byte bVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  wchar_t *pwVar7;
  char cVar8;
  
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    bVar2 = (**(code **)(*(longlong *)param_1[5] + 0x170))();
    (**(code **)(*param_1 + 0xf8))(param_1,param_3);
    FUN_7ff6b4b44240(param_1,param_2,(ulonglong)param_3,param_4 & bVar2,param_5);
    cVar8 = (char)param_5;
    if ((param_4 & bVar2) != 0) {
      (**(code **)(*(longlong *)param_1[5] + 0x58))((longlong *)param_1[5],1);
    }
    (**(code **)(*param_1 + 0xf0))(param_1);
    FUN_7ff6b4b4f6f0(param_1);
    *(undefined1 *)((longlong)param_1 + 0xa39) = 0;
    FUN_7ff6b4b382c0((longlong)(param_1 + 0x7c),(longlong)param_1);
    if (((param_1[1] != 0) && (cVar3 = FUN_7ff6b4b49bd0((longlong)param_1), cVar3 == '\0')) &&
       (param_1[100] != 0)) {
      iVar6 = 0;
      plVar4 = (longlong *)(param_1[1] + 0x40);
      do {
        plVar1 = (longlong *)*plVar4;
        if ((plVar1 != (longlong *)0x0) && (plVar1[3] == param_1[100])) {
          if (plVar1 != (longlong *)0x0) {
            lVar5 = (**(code **)(*plVar1 + 0x38))();
            if (lVar5 == 0) {
              pwVar7 = L"== CRASH == ASSERT CRASH";
              FUN_7ff6b4b65bd0(0,L"DuelBotPc.cpp",0xa0,L"== CRASH == ASSERT CRASH",cVar8);
              FUN_7ff6b4b64ff0(L"DuelBotPc.cpp",0xa0,L"== CRASH == ASSERT CRASH",pwVar7);
              FUN_7ff6b4b6ba10("DuelBotPc.cpp",0xa0,L"",pwVar7);
            }
            lVar5 = (**(code **)(*plVar1 + 0x38))(plVar1);
            FUN_7ff6b4b383f0((longlong)(param_1 + 0x7c),(longlong)param_1,lVar5);
          }
          break;
        }
        iVar6 = iVar6 + 1;
        plVar4 = plVar4 + 1;
      } while (iVar6 < 4);
    }
    (**(code **)(*(longlong *)param_1[5] + 0x100))((longlong *)param_1[5],(int)(char)param_3);
  }
  return;
}



// ===== sub_1F2C0  FUN_7ff6b4b4f2c0  size=131 =====

void FUN_7ff6b4b4f2c0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong local_res8;
  
  *(longlong *)(param_1 + 0x388) = param_1;
  FUN_7ff6b4b617f0((longlong *)(param_1 + 0x388));
  local_res8 = (ulonglong)*(uint5 *)(param_1 + 0x368);
  lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x380) + 0x70))
                    (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x380),local_res8);
  *(longlong *)(param_1 + 0x370) = lVar1;
  if (lVar1 != 0) {
    uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x560) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x560),*(undefined8 *)(lVar1 + 0x28));
    *(undefined8 *)(param_1 + 0x378) = uVar2;
  }
  return;
}



// ===== sub_1F350  FUN_7ff6b4b4f350  size=864 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b4f350(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  int iVar8;
  undefined1 auStackY_1e8 [32];
  undefined1 local_198 [8];
  longlong local_190;
  int local_188 [20];
  longlong local_138 [20];
  char local_98 [20];
  int local_84 [20];
  int local_34;
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_1e8;
  if (((param_1[1] != 0) && (param_1[5] != 0)) && (param_1[6] != 0)) {
    if ('\0' < *(char *)((longlong)param_1 + 0xa39)) {
      *(char *)((longlong)param_1 + 0xa39) = *(char *)((longlong)param_1 + 0xa39) + -1;
    }
    memset(local_188,0,0x50);
    memset(local_138,0,0xa0);
    local_98[0] = '\0';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    local_98[4] = '\0';
    local_98[5] = '\0';
    local_98[6] = '\0';
    local_98[7] = '\0';
    local_98[8] = '\0';
    local_98[9] = '\0';
    local_98[10] = '\0';
    local_98[0xb] = '\0';
    local_98[0xc] = '\0';
    local_98[0xd] = '\0';
    local_98[0xe] = '\0';
    local_98[0xf] = '\0';
    local_98[0x10] = '\0';
    local_98[0x11] = '\0';
    local_98[0x12] = '\0';
    local_98[0x13] = '\0';
    memset(local_84,0,0x50);
    iVar5 = 0;
    local_34 = 0;
    lVar2 = FUN_7ff6b4b49ca0((longlong)param_1);
    iVar8 = 0;
    if (param_1 + 0x71 != (longlong *)0x0) {
      FUN_7ff6b4b38670((longlong)(param_1 + 0x7c),local_188,(longlong)param_1,lVar2,param_1 + 0x71);
      iVar8 = local_34;
    }
    iVar1 = *(int *)((longlong)param_1 + 0xa2c);
    plVar7 = param_1 + 0x11b;
    if (iVar1 == iVar8) {
      iVar6 = 0;
      lVar2 = 0;
      if (0 < iVar1) {
        plVar4 = plVar7;
        do {
          if ((((int)*plVar4 !=
                *(int *)(((longlong)local_188 - (longlong)plVar7) + (longlong)plVar4)) ||
              (plVar7[lVar2 + 10] != local_138[lVar2])) ||
             ((*(char *)((longlong)param_1 + lVar2 + 0x9c8) != local_98[lVar2] ||
              (*(int *)((longlong)plVar4 + 0x104) !=
               *(int *)((longlong)plVar4 + ((longlong)local_84 - (longlong)plVar7))))))
          goto LAB_7ff6b4b4f4f1;
          iVar6 = iVar6 + 1;
          lVar2 = lVar2 + 1;
          plVar4 = (longlong *)((longlong)plVar4 + 4);
        } while (iVar6 < iVar1);
      }
    }
    else {
LAB_7ff6b4b4f4f1:
      memmove(plVar7,local_188,0x158);
      if ((((int)param_1[2] == 3) && (lVar2 = (**(code **)(*param_1 + 0x28))(param_1), lVar2 != 0))
         && ((uVar3 = FUN_7ff6b4b4c380(lVar2), (char)uVar3 == '\x01' &&
             (FUN_7ff6b4b65bd0(1,L"DuelBotPc.cpp",0xdc,
                               L"[skill] creature:0x%I64x, context skill count:%d ---",
                               (char)param_1[3]), 0 < iVar8)))) {
        plVar7 = local_138;
        do {
          local_190 = *plVar7;
          lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))
                            (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),local_190);
          if (lVar2 == 0) {
            FUN_7ff6b4b65bd0(0,L"DuelBotPc.cpp",0xe9,
                             L"[skill] creature:0x%I64x, index:%2d, skillId:%10d, variation:%4hhd, no skill record, controlId:%d"
                             ,(char)param_1[3]);
          }
          else {
            FUN_7ff6b4b65bd0(1,L"DuelBotPc.cpp",0xe4,
                             L"[skill] creature:0x%I64x, index:%2d, skillId:%10d, variation:%4hhd, name:%s, controlId:%d"
                             ,(char)param_1[3]);
          }
          iVar5 = iVar5 + 1;
          plVar7 = plVar7 + 1;
        } while (iVar5 < iVar8);
      }
    }
    local_198[0] = 0;
    FUN_7ff6b4b516e0(param_1 + 0x117,local_198,(longlong)local_188,param_1);
    FUN_7ff6b4b51910(param_1 + 0x117,param_1,(longlong *)param_1[5],
                     '\0' < *(char *)((longlong)param_1 + 0xa39));
  }
  return;
}



// ===== sub_1F6B0  FUN_7ff6b4b4f6b0  size=62 =====

void FUN_7ff6b4b4f6b0(longlong *param_1,short param_2)

{
  if (param_2 == 0x8a) {
    FUN_7ff6b4b38230((longlong)(param_1 + 0x7c),(longlong)param_1);
  }
  FUN_7ff6b4b49d00(param_1,param_2);
  return;
}



// ===== sub_1F6F0  FUN_7ff6b4b4f6f0  size=1890 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fc93) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fc98) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fca0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fca9) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fcce) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fcd8) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fcde) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fceb) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fcb3) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fcc0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fccc) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fcee) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fb97) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fba0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fba9) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fbce) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fbd8) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fbde) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fbeb) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fbb3) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fbc0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fbcc) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fbee) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fd93) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fd98) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fda0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fda9) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fdce) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fdd8) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fdde) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fdeb) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fdb3) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fdc0) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fdcc) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b4fdee) */

void FUN_7ff6b4b4f6f0(longlong *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined4 *puVar12;
  longlong *plVar13;
  int *piVar14;
  short *psVar15;
  longlong lVar16;
  longlong *plVar17;
  int iVar18;
  undefined1 auStack_268 [32];
  int local_248;
  int local_240;
  double local_238;
  undefined1 local_230;
  int *local_228;
  undefined1 local_220;
  undefined1 local_218;
  wchar_t *local_210;
  longlong *local_208;
  undefined8 local_200;
  undefined1 local_1f8 [8];
  longlong *local_1f0;
  undefined8 local_1e8;
  undefined1 local_1d8 [8];
  undefined8 *local_1d0;
  longlong local_1c8;
  undefined1 local_1b8 [8];
  longlong local_1b0;
  undefined8 local_1a8;
  undefined8 local_198;
  undefined1 local_190 [40];
  int local_168;
  undefined4 local_164;
  undefined4 local_160;
  int local_15c;
  int local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  uint local_12c;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c [5];
  int local_f8 [5];
  int local_e4 [5];
  int local_d0 [5];
  int local_bc [5];
  int local_a8 [5];
  int local_94 [5];
  int local_80 [5];
  int local_6c [5];
  int local_58 [5];
  int local_44;
  int local_40;
  undefined1 local_3c;
  ulonglong local_38;
  
  local_198 = 0xfffffffffffffffe;
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_268;
  if (param_1[5] != 0) {
    puVar12 = (undefined4 *)param_1[0x118];
    local_208 = param_1;
    if ((undefined4 *)param_1[0x117] != puVar12) {
      puVar12 = (undefined4 *)FUN_7ff6b4b53c10(puVar12,puVar12,(undefined1 *)param_1[0x117]);
      FUN_7ff6b4b51f90(puVar12,(undefined4 *)param_1[0x118]);
      param_1[0x118] = (longlong)puVar12;
    }
    plVar17 = param_1 + 0x71;
    FUN_7ff6b4b619f0(plVar17);
    FUN_7ff6b4b51c00((longlong)local_1b8,(longlong)(param_1 + 0x72));
    FUN_7ff6b4b51c00((longlong)local_1d8,(longlong)(param_1 + 0x76));
    FUN_7ff6b4b51c00((longlong)local_1f8,(longlong)local_1b8);
    puVar9 = local_1d0;
    if (local_1c8 != 0) {
      puVar3 = (undefined8 *)*local_1d0;
      while (puVar3 != puVar9) {
        FUN_7ff6b4b528a0((longlong)local_1f8,&local_200,local_1f0,(int *)(puVar3 + 3));
        if (*(char *)((longlong)puVar3 + 0x21) == '\0') {
          puVar4 = (undefined8 *)puVar3[2];
          if (*(char *)((longlong)puVar4 + 0x21) == '\0') {
            cVar1 = *(char *)((longlong)*puVar4 + 0x21);
            puVar3 = puVar4;
            puVar4 = (undefined8 *)*puVar4;
            while (cVar1 == '\0') {
              cVar1 = *(char *)((longlong)*puVar4 + 0x21);
              puVar3 = puVar4;
              puVar4 = (undefined8 *)*puVar4;
            }
          }
          else {
            cVar1 = *(char *)((longlong)puVar3[1] + 0x21);
            puVar10 = (undefined8 *)puVar3[1];
            puVar4 = puVar3;
            while ((puVar3 = puVar10, cVar1 == '\0' && (puVar4 == (undefined8 *)puVar3[2]))) {
              cVar1 = *(char *)((longlong)puVar3[1] + 0x21);
              puVar10 = (undefined8 *)puVar3[1];
              puVar4 = puVar3;
            }
          }
        }
      }
    }
    plVar8 = local_1f0;
    plVar5 = (longlong *)*local_1f0;
    while (plVar5 != plVar8) {
      plVar13 = FUN_7ff6b4b61bb0((longlong)plVar17,(int)plVar5[3],
                                 *(undefined1 *)((longlong)plVar5 + 0x1c));
      if ((plVar13 != (longlong *)0x0) && (lVar6 = *plVar13, lVar6 != 0)) {
        puVar12 = (undefined4 *)(**(code **)(*param_1 + 0x98))(param_1,local_190,(int)plVar5[3]);
        FUN_7ff6b4b61df0((longlong)plVar17,(int)plVar5[3],puVar12);
        local_168 = (int)*(short *)(lVar6 + 0x11a);
        local_164 = *(undefined4 *)(lVar6 + 0x10c);
        local_154 = *(undefined4 *)(lVar6 + 0x124);
        local_150 = *(undefined4 *)(lVar6 + 0x134);
        local_14c = *(undefined4 *)(lVar6 + 0x144);
        local_148 = *(undefined4 *)(lVar6 + 0x154);
        local_144 = *(undefined4 *)(lVar6 + 0x164);
        local_140 = *(undefined4 *)(lVar6 + 300);
        local_13c = *(undefined4 *)(lVar6 + 0x13c);
        local_138 = *(undefined4 *)(lVar6 + 0x14c);
        local_134 = *(undefined4 *)(lVar6 + 0x15c);
        local_130 = *(undefined4 *)(lVar6 + 0x16c);
        local_15c = (int)*(char *)(lVar6 + 0xb2);
        local_158 = (int)*(char *)(lVar6 + 0x11e);
        local_160 = *(undefined4 *)(lVar6 + 0x114);
        local_12c = (uint)*(byte *)(lVar6 + 0xdc);
        local_120 = (int)*(char *)(lVar6 + 0x100);
        local_11c = (int)*(char *)(lVar6 + 0x108);
        local_118 = (int)*(char *)(lVar6 + 0x109);
        lVar7 = plVar13[3];
        if (lVar7 != 0) {
          local_110 = (int)*(char *)(lVar7 + 0x8e);
          piVar14 = local_f8;
          psVar15 = (short *)(lVar7 + 0x34);
          lVar16 = 5;
          do {
            piVar14[-5] = (int)psVar15[-5];
            *piVar14 = (int)*psVar15;
            piVar14[5] = (int)psVar15[0x23];
            piVar14[10] = (int)psVar15[0x28];
            piVar14[0xf] = (int)psVar15[0xf];
            piVar14[0x14] = (int)psVar15[0x14];
            piVar14[0x19] = (int)psVar15[5];
            piVar14[0x1e] = (int)psVar15[10];
            piVar14[0x23] = (int)psVar15[0x19];
            piVar14[0x28] = (int)psVar15[0x1e];
            psVar15 = psVar15 + 1;
            piVar14 = piVar14 + 1;
            lVar16 = lVar16 + -1;
          } while (lVar16 != 0);
          local_44 = (int)*(short *)(lVar7 + 0x1a);
          local_40 = (int)*(short *)(lVar7 + 0x1c);
          lVar7 = plVar13[4];
          if (lVar7 == 0) {
            param_1 = local_208;
          }
          else {
            local_3c = *(undefined1 *)(lVar7 + 0x1e);
            local_114 = (int)*(short *)(lVar6 + 2);
            iVar18 = *(int *)(lVar6 + 0xa0);
            iVar2 = *(int *)(lVar6 + 0x9c);
            if (iVar18 == 0) {
              iVar18 = 100;
            }
            local_238 = FUN_7ff6b4b4feb0((longlong)local_208,*(longlong *)(lVar6 + 8),iVar18,iVar2);
            param_1 = local_208;
            local_230 = *(char *)(lVar7 + 0x79) == '\0';
            local_210 = L"Registered by DuelBotPc";
            local_218 = 0;
            local_220 = 1;
            local_240 = local_168;
            local_248 = iVar2;
            local_228 = &local_168;
            (**(code **)(*(longlong *)local_208[5] + 0x38))
                      ((longlong *)local_208[5],*(undefined4 *)(lVar6 + 8),
                       (int)*(char *)(lVar6 + 0xc),iVar18);
            FUN_7ff6b4b515d0((ulonglong *)(param_1 + 0x117),*(longlong *)(lVar6 + 8),plVar13,
                             param_1[3]);
            plVar17 = param_1 + 0x71;
          }
        }
      }
      if (*(char *)((longlong)plVar5 + 0x21) == '\0') {
        plVar13 = (longlong *)plVar5[2];
        if (*(char *)((longlong)plVar13 + 0x21) == '\0') {
          cVar1 = *(char *)(*plVar13 + 0x21);
          plVar5 = plVar13;
          plVar13 = (longlong *)*plVar13;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar13 + 0x21);
            plVar5 = plVar13;
            plVar13 = (longlong *)*plVar13;
          }
        }
        else {
          cVar1 = *(char *)(plVar5[1] + 0x21);
          plVar11 = (longlong *)plVar5[1];
          plVar13 = plVar5;
          while ((plVar5 = plVar11, cVar1 == '\0' && (plVar13 == (longlong *)plVar5[2]))) {
            cVar1 = *(char *)(plVar5[1] + 0x21);
            plVar11 = (longlong *)plVar5[1];
            plVar13 = plVar5;
          }
        }
      }
    }
    cVar1 = *(char *)(local_1f0[1] + 0x21);
    plVar17 = (longlong *)local_1f0[1];
    while (cVar1 == '\0') {
      FUN_7ff6b4b52620(local_1f8,(longlong *)plVar17[2]);
      plVar5 = (longlong *)*plVar17;
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,plVar17,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
      plVar17 = plVar5;
      cVar1 = *(char *)((longlong)plVar5 + 0x21);
    }
    local_1f0[1] = (longlong)local_1f0;
    *local_1f0 = (longlong)local_1f0;
    local_1f0[2] = (longlong)local_1f0;
    local_1e8 = 0;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,local_1f0,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    cVar1 = *(char *)((longlong)local_1d0[1] + 0x21);
    plVar17 = (longlong *)local_1d0[1];
    while (cVar1 == '\0') {
      FUN_7ff6b4b52620(local_1d8,(longlong *)plVar17[2]);
      plVar5 = (longlong *)*plVar17;
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,plVar17,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
      plVar17 = plVar5;
      cVar1 = *(char *)((longlong)plVar5 + 0x21);
    }
    local_1d0[1] = local_1d0;
    *local_1d0 = local_1d0;
    local_1d0[2] = local_1d0;
    local_1c8 = 0;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,local_1d0,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    cVar1 = *(char *)((longlong)*(longlong **)(local_1b0 + 8) + 0x21);
    plVar17 = *(longlong **)(local_1b0 + 8);
    while (cVar1 == '\0') {
      FUN_7ff6b4b52620(local_1b8,(longlong *)plVar17[2]);
      plVar5 = (longlong *)*plVar17;
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,plVar17,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
      plVar17 = plVar5;
      cVar1 = *(char *)((longlong)plVar5 + 0x21);
    }
    *(longlong *)(local_1b0 + 8) = local_1b0;
    *(longlong *)local_1b0 = local_1b0;
    *(longlong *)(local_1b0 + 0x10) = local_1b0;
    local_1a8 = 0;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,local_1b0,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  return;
}



// ===== sub_1FE60  FUN_7ff6b4b4fe60  size=79 =====

void FUN_7ff6b4b4fe60(longlong param_1)

{
  undefined8 local_res10 [3];
  
  FUN_7ff6b4b51db0(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b4feab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_1FEB0  FUN_7ff6b4b4feb0  size=295 =====

double FUN_7ff6b4b4feb0(longlong param_1,longlong param_2,int param_3,int param_4)

{
  longlong lVar1;
  double dVar2;
  
  if (param_2 != 0) {
    lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))();
    if ((lVar1 != 0) && (*(short *)(lVar1 + 2) == 0)) {
      dVar2 = (double)(int)*(short *)(param_1 + 0x34c) * 0.001 + 1.0;
      return ((double)((int)((double)((int)*(short *)(param_1 + 0x34a) +
                                     (int)*(short *)(param_1 + 0x346)) * dVar2 * (double)param_3 *
                             0.01 + 0.5) + (int)*(short *)(param_1 + 0x34e)) +
             (double)((int)((double)((int)*(short *)(param_1 + 0x348) +
                                    (int)*(short *)(param_1 + 0x344)) * dVar2 * (double)param_4 *
                            0.01 + 0.5) + (int)*(short *)(param_1 + 0x34e))) * 0.5;
    }
  }
  return 0.0;
}



// ===== sub_1FFE0  FUN_7ff6b4b4ffe0  size=815 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

short * FUN_7ff6b4b4ffe0(longlong param_1,short *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 auStack_1a8 [32];
  longlong local_188;
  longlong local_178 [6];
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_f8;
  undefined8 local_f0;
  ulonglong local_48;
  
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_1a8;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  if ((param_3 != 0) && (*(longlong *)(param_1 + 0xa30) != 0)) {
    lVar6 = *(longlong *)(param_1 + 0xa30);
    memset(local_178,0,0x128);
    local_188 = 0;
    local_178[1] = *(undefined8 *)(lVar6 + 0x18);
    local_178[3] = *(undefined8 *)(lVar6 + 0x20);
    local_148 = *(undefined8 *)(lVar6 + 0x28);
    local_140 = *(undefined8 *)(lVar6 + 0x30);
    local_f8 = *(undefined8 *)(lVar6 + 0x78);
    local_f0 = *(undefined8 *)(lVar6 + 0x80);
    do {
      lVar6 = local_188;
      if ((local_178[local_188] != 0) &&
         (lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x380) + 0x70))(), lVar1 != 0)) {
        if (*(short *)(lVar1 + 2) == 0) {
          puVar5 = (undefined8 *)(lVar1 + 0x30);
          lVar6 = 2;
          do {
            lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x800) + 0x70))
                              (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x800),*puVar5);
            if (lVar1 != 0) {
              uVar3 = 0;
              piVar4 = (int *)(lVar1 + 0x18);
              do {
                if (*piVar4 == param_3) {
                  *param_2 = *param_2 + *(short *)(lVar1 + 0x28);
                  *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + *(int *)(lVar1 + 0x2c);
                  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (int)*(short *)(lVar1 + 0x30);
                  param_2[6] = param_2[6] + *(short *)(lVar1 + 0x32);
                  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + *(int *)(lVar1 + 0x34);
                  param_2[10] = param_2[10] + *(short *)(lVar1 + 0x38);
                  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + *(int *)(lVar1 + 0x3c);
                  param_2[0xe] = param_2[0xe] + *(short *)(lVar1 + 0x40);
                  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + *(int *)(lVar1 + 0x44);
                  break;
                }
                lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))
                                  (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0),(longlong)param_3);
                if ((lVar2 != 0) && (*piVar4 == *(int *)(lVar2 + 0x10))) {
                  *param_2 = *param_2 + *(short *)(lVar1 + 0x28);
                  *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + *(int *)(lVar1 + 0x2c);
                  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (int)*(short *)(lVar1 + 0x30);
                  param_2[6] = param_2[6] + *(short *)(lVar1 + 0x32);
                  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + *(int *)(lVar1 + 0x34);
                  param_2[10] = param_2[10] + *(short *)(lVar1 + 0x38);
                  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + *(int *)(lVar1 + 0x3c);
                  param_2[0xe] = param_2[0xe] + *(short *)(lVar1 + 0x40);
                  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + *(int *)(lVar1 + 0x44);
                  break;
                }
                uVar3 = uVar3 + 1;
                piVar4 = piVar4 + 1;
              } while (uVar3 < 4);
            }
            puVar5 = puVar5 + 1;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        else {
          if (*(short *)(lVar1 + 2) != 4) goto LAB_7ff6b4b502b5;
          puVar5 = (undefined8 *)(lVar1 + 0x20);
          lVar6 = 2;
          do {
            lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x800) + 0x70))
                              (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x800),*puVar5);
            if (lVar1 != 0) {
              uVar3 = 0;
              piVar4 = (int *)(lVar1 + 0x18);
              do {
                if ((*piVar4 == param_3) ||
                   ((lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))
                                       (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0),(longlong)param_3),
                    lVar2 != 0 && (*piVar4 == *(int *)(lVar2 + 0x10))))) {
                  *param_2 = *param_2 + *(short *)(lVar1 + 0x28);
                  *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + *(int *)(lVar1 + 0x2c);
                  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (int)*(short *)(lVar1 + 0x30);
                  param_2[6] = param_2[6] + *(short *)(lVar1 + 0x32);
                  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + *(int *)(lVar1 + 0x34);
                  param_2[10] = param_2[10] + *(short *)(lVar1 + 0x38);
                  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + *(int *)(lVar1 + 0x3c);
                  param_2[0xe] = param_2[0xe] + *(short *)(lVar1 + 0x40);
                  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + *(int *)(lVar1 + 0x44);
                  break;
                }
                uVar3 = uVar3 + 1;
                piVar4 = piVar4 + 1;
              } while (uVar3 < 4);
            }
            puVar5 = puVar5 + 1;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        lVar6 = local_188;
      }
LAB_7ff6b4b502b5:
      local_188 = lVar6 + 1;
    } while (local_188 < 0x25);
  }
  return param_2;
}



// ===== sub_20310  FUN_7ff6b4b50310  size=722 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_7ff6b4b50310(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined1 auStack_1e8 [32];
  int local_1c8 [2];
  undefined8 local_1c0 [2];
  undefined8 local_1b0 [2];
  undefined8 local_1a0 [2];
  undefined8 local_190 [3];
  longlong local_178 [38];
  ulonglong local_48;
  
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_1e8;
  FUN_7ff6b4b3f930(param_2);
  if ((param_3 == 0) || (*(longlong *)(param_1 + 0xa30) == 0)) {
    bVar9 = false;
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0xa30);
    memset(local_178,0,0x128);
    local_178[1] = *(undefined8 *)(lVar2 + 0x18);
    local_178[3] = *(undefined8 *)(lVar2 + 0x20);
    local_1c8[0] = 0;
    local_178[6] = *(undefined8 *)(lVar2 + 0x28);
    local_178[7] = *(undefined8 *)(lVar2 + 0x30);
    local_178[0x10] = *(undefined8 *)(lVar2 + 0x78);
    local_178[0x11] = *(undefined8 *)(lVar2 + 0x80);
    do {
      iVar1 = local_1c8[0];
      if ((local_178[local_1c8[0]] != 0) &&
         (lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x380) + 0x70))(), lVar2 != 0)) {
        if (*(short *)(lVar2 + 2) == 0) {
          puVar8 = (undefined8 *)(lVar2 + 0x30);
          lVar2 = 2;
          do {
            lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x800) + 0x70))
                              (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x800),*puVar8);
            if (lVar3 != 0) {
              uVar7 = 0;
              piVar6 = (int *)(lVar3 + 0x18);
              do {
                if (*piVar6 == param_3) {
                  plVar4 = FUN_7ff6b4b53b10(param_2,(undefined2 *)local_1c8);
                  puVar5 = local_1a0;
LAB_7ff6b4b5056a:
                  FUN_7ff6b4b52af0(param_2,puVar5,plVar4);
                  break;
                }
                lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))
                                  (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0),(longlong)param_3);
                if ((lVar3 != 0) && (*piVar6 == *(int *)(lVar3 + 0x10))) {
                  plVar4 = FUN_7ff6b4b53b10(param_2,(undefined2 *)local_1c8);
                  puVar5 = local_1b0;
                  goto LAB_7ff6b4b5056a;
                }
                uVar7 = uVar7 + 1;
                piVar6 = piVar6 + 1;
              } while (uVar7 < 4);
            }
            puVar8 = puVar8 + 1;
            lVar2 = lVar2 + -1;
          } while (lVar2 != 0);
        }
        else if (*(short *)(lVar2 + 2) == 4) {
          puVar8 = (undefined8 *)(lVar2 + 0x20);
          lVar2 = 2;
          do {
            lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x800) + 0x70))
                              (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x800),*puVar8);
            if (lVar3 != 0) {
              uVar7 = 0;
              piVar6 = (int *)(lVar3 + 0x18);
              do {
                if (*piVar6 == param_3) {
                  plVar4 = FUN_7ff6b4b53b10(param_2,(undefined2 *)local_1c8);
                  puVar5 = local_1c0;
LAB_7ff6b4b504be:
                  FUN_7ff6b4b52af0(param_2,puVar5,plVar4);
                  break;
                }
                lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))
                                  (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0),(longlong)param_3);
                if ((lVar3 != 0) && (*piVar6 == *(int *)(lVar3 + 0x10))) {
                  plVar4 = FUN_7ff6b4b53b10(param_2,(undefined2 *)local_1c8);
                  puVar5 = local_190;
                  goto LAB_7ff6b4b504be;
                }
                uVar7 = uVar7 + 1;
                piVar6 = piVar6 + 1;
              } while (uVar7 < 4);
            }
            puVar8 = puVar8 + 1;
            lVar2 = lVar2 + -1;
          } while (lVar2 != 0);
        }
      }
      local_1c8[0] = iVar1 + 1;
    } while (local_1c8[0] < 0x25);
    bVar9 = *(longlong *)(param_2 + 0x10) != 0;
  }
  return bVar9;
}



// ===== sub_205F0  FUN_7ff6b4b505f0  size=1035 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b505f0(longlong param_1,longlong param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  char *pcVar12;
  uint uVar13;
  undefined1 auStack_228 [32];
  int local_208;
  int local_204;
  undefined8 local_200;
  undefined8 local_1f0 [2];
  undefined8 local_1e0 [2];
  undefined8 local_1d0 [2];
  undefined8 local_1c0 [2];
  undefined8 local_1b0 [2];
  undefined8 local_1a0 [2];
  undefined8 local_190 [3];
  longlong local_178 [6];
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_f8;
  undefined8 local_f0;
  ulonglong local_48;
  
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_228;
  local_204 = param_3;
  uVar3 = FUN_7ff6b4b3f930(param_2);
  if ((param_3 == 0) || (*(longlong *)(param_1 + 0xa30) == 0)) {
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0xa30);
    memset(local_178,0,0x128);
    local_178[1] = *(undefined8 *)(lVar5 + 0x18);
    local_178[3] = *(undefined8 *)(lVar5 + 0x20);
    local_148 = *(undefined8 *)(lVar5 + 0x28);
    local_140 = *(undefined8 *)(lVar5 + 0x30);
    local_f8 = *(undefined8 *)(lVar5 + 0x78);
    local_f0 = *(undefined8 *)(lVar5 + 0x80);
    uVar4 = FUN_7ff6b4b61450((longlong *)(param_1 + 0x388),param_3);
    uVar3 = 0;
    if (uVar4 != 0) {
      local_200._4_1_ = (char)(uVar4 >> 0x20);
      cVar2 = local_200._4_1_;
      local_208 = 0;
      local_200 = uVar4;
      do {
        if (((local_178[local_208] != 0) &&
            ((((local_208 == 1 || (local_208 == 0x10)) || (local_208 == 0x23)) ||
             (local_208 == 0x24)))) &&
           (lVar5 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x380) + 0x70))(), lVar5 != 0))
        {
          if (*(short *)(lVar5 + 2) == 0) {
            uVar13 = 0;
            puVar11 = (undefined8 *)(lVar5 + 0x40);
            do {
              uVar9 = 0;
              lVar5 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x3e0) + 0x70))
                                (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x3e0),*puVar11);
              if (lVar5 != 0) {
                pcVar12 = (char *)(lVar5 + 0x1c);
                bVar1 = false;
                pcVar6 = pcVar12;
                do {
                  if (*pcVar6 != '\0') {
                    bVar1 = true;
                    break;
                  }
                  uVar9 = uVar9 + 1;
                  pcVar6 = pcVar6 + 1;
                } while (uVar9 < 8);
                if (*(int *)(lVar5 + 0x18) == local_204) {
                  if (!bVar1) {
                    plVar7 = FUN_7ff6b4b53b10(param_2,(undefined2 *)&local_208);
                    puVar11 = local_1c0;
                    goto LAB_7ff6b4b509ab;
                  }
                  uVar9 = 0;
                  do {
                    if (*pcVar12 == cVar2) {
                      plVar7 = FUN_7ff6b4b53b10(param_2,(undefined2 *)&local_208);
                      puVar10 = local_1b0;
                      goto LAB_7ff6b4b50966;
                    }
                    uVar9 = uVar9 + 1;
                    pcVar12 = pcVar12 + 1;
                  } while (uVar9 < 8);
                }
                else if (((*(char *)(lVar5 + 0x24) == '\x01') &&
                         (lVar8 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))(),
                         lVar8 != 0)) && (*(int *)(lVar5 + 0x18) == *(int *)(lVar8 + 0x10))) {
                  if (bVar1) {
                    uVar9 = 0;
LAB_7ff6b4b50943:
                    if (*pcVar12 != cVar2) goto code_r0x7ff6b4b50948;
                    plVar7 = FUN_7ff6b4b53b10(param_2,(undefined2 *)&local_208);
                    puVar10 = local_1e0;
LAB_7ff6b4b50966:
                    FUN_7ff6b4b52af0(param_2,puVar10,plVar7);
                    goto LAB_7ff6b4b50973;
                  }
                  plVar7 = FUN_7ff6b4b53b10(param_2,(undefined2 *)&local_208);
                  puVar11 = local_1a0;
                  goto LAB_7ff6b4b509ab;
                }
              }
LAB_7ff6b4b50973:
              uVar13 = uVar13 + 1;
              puVar11 = puVar11 + 1;
            } while (uVar13 < 8);
          }
          else if (*(short *)(lVar5 + 2) == 4) {
            uVar13 = 0;
            puVar11 = (undefined8 *)(lVar5 + 0x30);
LAB_7ff6b4b50766:
            uVar9 = 0;
            lVar5 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x3e0) + 0x70))
                              (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x3e0),*puVar11);
            if (lVar5 == 0) {
LAB_7ff6b4b50842:
              uVar13 = uVar13 + 1;
              puVar11 = puVar11 + 1;
              if (7 < uVar13) goto LAB_7ff6b4b509b6;
              goto LAB_7ff6b4b50766;
            }
            pcVar12 = (char *)(lVar5 + 0x1c);
            bVar1 = false;
            pcVar6 = pcVar12;
            do {
              if (*pcVar6 != '\0') {
                bVar1 = true;
                break;
              }
              uVar9 = uVar9 + 1;
              pcVar6 = pcVar6 + 1;
            } while (uVar9 < 8);
            if (*(int *)(lVar5 + 0x18) == local_204) {
              if (!bVar1) {
                plVar7 = FUN_7ff6b4b53b10(param_2,(undefined2 *)&local_208);
                puVar11 = local_1d0;
                goto LAB_7ff6b4b509ab;
              }
              uVar9 = 0;
              do {
                if (*pcVar12 == cVar2) {
                  plVar7 = FUN_7ff6b4b53b10(param_2,(undefined2 *)&local_208);
                  puVar10 = &local_200;
                  goto LAB_7ff6b4b50835;
                }
                uVar9 = uVar9 + 1;
                pcVar12 = pcVar12 + 1;
              } while (uVar9 < 8);
              goto LAB_7ff6b4b50842;
            }
            if (((*(char *)(lVar5 + 0x24) != '\x01') ||
                (lVar8 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))(),
                lVar8 == 0)) || (*(int *)(lVar5 + 0x18) != *(int *)(lVar8 + 0x10)))
            goto LAB_7ff6b4b50842;
            if (bVar1) {
              uVar9 = 0;
LAB_7ff6b4b50813:
              if (*pcVar12 != cVar2) goto code_r0x7ff6b4b50818;
              plVar7 = FUN_7ff6b4b53b10(param_2,(undefined2 *)&local_208);
              puVar10 = local_190;
LAB_7ff6b4b50835:
              FUN_7ff6b4b52af0(param_2,puVar10,plVar7);
              goto LAB_7ff6b4b50842;
            }
            plVar7 = FUN_7ff6b4b53b10(param_2,(undefined2 *)&local_208);
            puVar11 = local_1f0;
LAB_7ff6b4b509ab:
            FUN_7ff6b4b52af0(param_2,puVar11,plVar7);
          }
        }
LAB_7ff6b4b509b6:
        local_208 = local_208 + 1;
      } while (local_208 < 0x25);
      uVar3 = (ulonglong)(*(longlong *)(param_2 + 0x10) != 0);
    }
  }
  return uVar3;
code_r0x7ff6b4b50948:
  uVar9 = uVar9 + 1;
  pcVar12 = pcVar12 + 1;
  if (7 < uVar9) goto LAB_7ff6b4b50973;
  goto LAB_7ff6b4b50943;
code_r0x7ff6b4b50818:
  uVar9 = uVar9 + 1;
  pcVar12 = pcVar12 + 1;
  if (7 < uVar9) goto LAB_7ff6b4b50842;
  goto LAB_7ff6b4b50813;
}



// ===== sub_20A00  FUN_7ff6b4b50a00  size=145 =====

undefined8 FUN_7ff6b4b50a00(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined8 in_RAX;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  
  if ((param_2 == 0) || (*(longlong *)(param_1 + 0xa30) == 0)) {
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),0xff);
  }
  lVar1 = *(longlong *)(param_1 + 0x378);
  lVar2 = 0;
  if (lVar1 != 0) {
    uVar4 = 0;
    piVar3 = (int *)(lVar1 + 0x18);
    lVar2 = lVar1;
    do {
      if (*piVar3 == param_2) {
LAB_7ff6b4b50a77:
        return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
      }
      lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))
                        (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0),(longlong)param_2);
      if ((lVar2 != 0) && (*piVar3 == *(int *)(lVar2 + 0x10))) goto LAB_7ff6b4b50a77;
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < 4);
  }
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),0xff);
}



// ===== sub_20AA0  FUN_7ff6b4b50aa0  size=2295 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50cec) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50cf1) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50cfa) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50d1e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50d28) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50d2e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50d3b) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50d04) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50d10) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50d1c) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b50d3e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b512dc) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b512e1) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b512ea) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b5130e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b51318) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b5131e) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b5132b) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b512f4) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b51300) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b5130c) */
/* WARNING: Removing unreachable block (ram,0x7ff6b4b5132e) */

ulonglong FUN_7ff6b4b50aa0(longlong param_1,ulonglong *param_2,int param_3)

{
  ulonglong *puVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 **ppuVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 **ppuVar11;
  longlong *plVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  int *piVar16;
  uint uVar17;
  undefined1 auStack_228 [32];
  undefined1 local_208 [8];
  undefined8 *local_200;
  longlong local_1f8;
  undefined8 *local_1e8;
  ulonglong *local_1e0;
  undefined8 *local_1d8;
  undefined8 local_1d0;
  longlong local_1c8 [48];
  ulonglong local_48;
  
  local_1d0 = 0xfffffffffffffffe;
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_228;
  if ((param_3 != 0) && (*(longlong *)(param_1 + 0xa30) != 0)) {
    local_1f8 = 0;
    local_1e0 = param_2;
    local_200 = (undefined8 *)
                (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                          (DAT_7ff6b4bfba38,0x30,
                           L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                          );
    *local_200 = local_200;
    local_200[1] = local_200;
    local_200[2] = local_200;
    *(undefined1 *)(local_200 + 5) = 1;
    *(undefined1 *)((longlong)local_200 + 0x29) = 1;
    memset(local_1c8 + 10,0,0x128);
    lVar15 = *(longlong *)(param_1 + 0xa30);
    local_1c8[0x12] = *(undefined8 *)(lVar15 + 0x38);
    local_1c8[0x13] = *(undefined8 *)(lVar15 + 0x40);
    local_1c8[0x14] = *(undefined8 *)(lVar15 + 0x48);
    local_1c8[0x15] = *(undefined8 *)(lVar15 + 0x50);
    local_1c8[0x16] = *(undefined8 *)(lVar15 + 0x58);
    local_1c8[0x17] = *(undefined8 *)(lVar15 + 0x60);
    local_1c8[0x18] = *(undefined8 *)(lVar15 + 0x68);
    local_1c8[0x19] = *(undefined8 *)(lVar15 + 0x70);
    lVar15 = 0;
    do {
      if (((local_1c8[lVar15 + 10] != 0) &&
          (lVar8 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x380) + 0x70))(), lVar8 != 0))
         && (puVar1 = (ulonglong *)(lVar8 + 0x18), *puVar1 != 0)) {
        local_1e8 = local_200;
        if (*(char *)((longlong)local_200[1] + 0x29) == '\0') {
          puVar9 = (undefined8 *)local_200[1];
          do {
            if ((ulonglong)puVar9[3] < *puVar1) {
              puVar10 = (undefined8 *)puVar9[2];
            }
            else {
              puVar10 = (undefined8 *)*puVar9;
              local_1e8 = puVar9;
            }
            puVar9 = puVar10;
          } while (*(char *)((longlong)puVar10 + 0x29) == '\0');
        }
        if ((local_1e8 == local_200) || (*puVar1 < (ulonglong)local_1e8[3])) {
          local_1d8 = local_200;
          ppuVar11 = &local_1d8;
        }
        else {
          ppuVar11 = &local_1e8;
        }
        if (*ppuVar11 == local_200) {
          plVar12 = FUN_7ff6b4b51b60((longlong)local_208,puVar1);
          *(undefined4 *)plVar12 = 1;
        }
        else {
          plVar12 = FUN_7ff6b4b51b60((longlong)local_208,puVar1);
          *(int *)plVar12 = (int)*plVar12 + 1;
        }
      }
      puVar9 = local_200;
      lVar15 = lVar15 + 1;
    } while (lVar15 < 0x25);
    if (local_1f8 != 0) {
      puVar10 = (undefined8 *)*local_200;
      do {
        if (puVar10 == puVar9) {
          uVar13 = param_2[1];
          uVar14 = *param_2;
          cVar2 = *(char *)((longlong)local_200[1] + 0x29);
          plVar12 = (longlong *)local_200[1];
          while (cVar2 == '\0') {
            FUN_7ff6b4b52750(local_208,(longlong *)plVar12[2]);
            plVar3 = (longlong *)*plVar12;
            (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                      (DAT_7ff6b4bfba38,plVar12,
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                       ,0x40);
            plVar12 = plVar3;
            cVar2 = *(char *)((longlong)plVar3 + 0x29);
          }
          local_200[1] = local_200;
          *local_200 = local_200;
          local_200[2] = local_200;
          local_1f8 = 0;
          (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                    (DAT_7ff6b4bfba38,local_200,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x40);
          return (ulonglong)(uVar14 != uVar13);
        }
        lVar15 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x440) + 0x70))
                           (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x440),puVar10[3]);
        if (lVar15 != 0) {
          local_1c8[0] = 0;
          local_1c8[1] = 0;
          local_1c8[2] = 0;
          local_1c8[3] = 0;
          local_1c8[4] = 0;
          local_1c8[5] = 0;
          local_1c8[6] = 0;
          local_1c8[7] = 0;
          local_1c8[8] = 0;
          local_1c8[9] = 0;
          local_1d8 = (undefined8 *)((ulonglong)local_1d8 & 0xffffffff00000000);
          plVar12 = (longlong *)(lVar15 + 0x10);
          do {
            switch(*(undefined4 *)(puVar10 + 4)) {
            case 1:
              local_1c8[0] = *plVar12;
              break;
            case 2:
              local_1c8[0] = *plVar12;
              local_1c8[1] = plVar12[2];
              break;
            case 3:
              local_1c8[0] = *plVar12;
              local_1c8[1] = plVar12[2];
              local_1c8[2] = plVar12[4];
              break;
            case 4:
              local_1c8[0] = *plVar12;
              local_1c8[1] = plVar12[2];
              local_1c8[2] = plVar12[4];
              local_1c8[3] = plVar12[6];
              break;
            case 5:
              local_1c8[0] = *plVar12;
              local_1c8[1] = plVar12[2];
              local_1c8[2] = plVar12[4];
              local_1c8[3] = plVar12[6];
              local_1c8[4] = plVar12[8];
              break;
            case 6:
              local_1c8[0] = *plVar12;
              local_1c8[1] = plVar12[2];
              local_1c8[2] = plVar12[4];
              local_1c8[3] = plVar12[6];
              local_1c8[4] = plVar12[8];
              local_1c8[5] = plVar12[10];
              break;
            case 7:
              local_1c8[0] = *plVar12;
              local_1c8[1] = plVar12[2];
              local_1c8[2] = plVar12[4];
              local_1c8[3] = plVar12[6];
              local_1c8[4] = plVar12[8];
              local_1c8[5] = plVar12[10];
              local_1c8[6] = plVar12[0xc];
              break;
            case 8:
              local_1c8[0] = *plVar12;
              local_1c8[1] = plVar12[2];
              local_1c8[2] = plVar12[4];
              local_1c8[3] = plVar12[6];
              local_1c8[4] = plVar12[8];
              local_1c8[5] = plVar12[10];
              local_1c8[6] = plVar12[0xc];
              local_1c8[7] = plVar12[0xe];
              break;
            case 9:
              local_1c8[0] = *plVar12;
              local_1c8[1] = plVar12[2];
              local_1c8[2] = plVar12[4];
              local_1c8[3] = plVar12[6];
              local_1c8[4] = plVar12[8];
              local_1c8[5] = plVar12[10];
              local_1c8[6] = plVar12[0xc];
              local_1c8[7] = plVar12[0xe];
              local_1c8[8] = plVar12[0x10];
              break;
            case 10:
              local_1c8[0] = *plVar12;
              local_1c8[1] = plVar12[2];
              local_1c8[2] = plVar12[4];
              local_1c8[3] = plVar12[6];
              local_1c8[4] = plVar12[8];
              local_1c8[5] = plVar12[10];
              local_1c8[6] = plVar12[0xc];
              local_1c8[7] = plVar12[0xe];
              local_1c8[8] = plVar12[0x10];
              local_1c8[9] = plVar12[0x12];
            }
            lVar15 = 0;
            do {
              lVar8 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x800) + 0x70))
                                (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x800),local_1c8[lVar15]);
              if (lVar8 != 0) {
                uVar17 = 0;
                piVar16 = (int *)(lVar8 + 0x18);
                do {
                  if ((*piVar16 == param_3) ||
                     ((lVar8 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))
                                         (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0),(longlong)param_3
                                         ), lVar8 != 0 && (*piVar16 == *(int *)(lVar8 + 0x10))))) {
                    param_2 = local_1e0;
                    puVar5 = (undefined8 *)puVar10[3];
                    local_1e8 = puVar5;
                    ppuVar11 = (undefined8 **)local_1e0[1];
                    if ((&local_1e8 < ppuVar11) &&
                       (ppuVar4 = (undefined8 **)*local_1e0, ppuVar4 <= &local_1e8)) {
                      if (ppuVar11 == (undefined8 **)local_1e0[2]) {
                        uVar13 = (longlong)ppuVar11 - (longlong)ppuVar4 >> 3;
                        if (0x1ffffffffffffffe < uVar13) {
                          std::_Xlength_error("vector<T> too long");
                          pcVar6 = (code *)swi(3);
                          uVar13 = (*pcVar6)();
                          return uVar13;
                        }
                        uVar13 = uVar13 + 1;
                        uVar14 = (longlong)local_1e0[2] - (longlong)ppuVar4 >> 3;
                        if (uVar14 < uVar13) {
                          if (0x1fffffffffffffff - (uVar14 >> 1) < uVar14) {
                            uVar14 = 0;
                          }
                          else {
                            uVar14 = uVar14 + (uVar14 >> 1);
                          }
                          if (uVar14 < uVar13) {
                            uVar14 = uVar13;
                          }
                          FUN_7ff6b4b5e0e0((longlong *)local_1e0,uVar14);
                        }
                      }
                      if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
                        *(undefined8 *)param_2[1] =
                             *(undefined8 *)
                              (*param_2 +
                              ((longlong)local_1c8 + (-0x20 - (longlong)ppuVar4) >> 3) * 8);
                      }
                      param_2[1] = param_2[1] + 8;
                    }
                    else {
                      if (ppuVar11 == (undefined8 **)local_1e0[2]) {
                        uVar13 = (longlong)((longlong)ppuVar11 - *local_1e0) >> 3;
                        if (0x1ffffffffffffffe < uVar13) {
                          std::_Xlength_error("vector<T> too long");
                          pcVar6 = (code *)swi(3);
                          uVar13 = (*pcVar6)();
                          return uVar13;
                        }
                        uVar13 = uVar13 + 1;
                        uVar14 = (longlong)((longlong)local_1e0[2] - *local_1e0) >> 3;
                        if (uVar14 < uVar13) {
                          if (0x1fffffffffffffff - (uVar14 >> 1) < uVar14) {
                            uVar14 = 0;
                          }
                          else {
                            uVar14 = uVar14 + (uVar14 >> 1);
                          }
                          if (uVar14 < uVar13) {
                            uVar14 = uVar13;
                          }
                          FUN_7ff6b4b5e0e0((longlong *)local_1e0,uVar14);
                        }
                      }
                      if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
                        *(undefined8 *)param_2[1] = puVar5;
                      }
                      param_2[1] = param_2[1] + 8;
                    }
                    goto LAB_7ff6b4b511b8;
                  }
                  uVar17 = uVar17 + 1;
                  piVar16 = piVar16 + 1;
                } while (uVar17 < 4);
              }
              lVar15 = lVar15 + 1;
            } while (lVar15 < 10);
            param_2 = local_1e0;
LAB_7ff6b4b511b8:
            uVar17 = (int)local_1d8 + 1;
            local_1d8 = (undefined8 *)CONCAT44(local_1d8._4_4_,uVar17);
            plVar12 = plVar12 + 1;
          } while (uVar17 < 2);
        }
        if (*(char *)((longlong)puVar10 + 0x29) == '\0') {
          puVar5 = (undefined8 *)puVar10[2];
          if (*(char *)((longlong)puVar5 + 0x29) == '\0') {
            cVar2 = *(char *)((longlong)*puVar5 + 0x29);
            puVar10 = puVar5;
            puVar5 = (undefined8 *)*puVar5;
            while (cVar2 == '\0') {
              cVar2 = *(char *)((longlong)*puVar5 + 0x29);
              puVar10 = puVar5;
              puVar5 = (undefined8 *)*puVar5;
            }
          }
          else {
            cVar2 = *(char *)((longlong)puVar10[1] + 0x29);
            puVar7 = (undefined8 *)puVar10[1];
            puVar5 = puVar10;
            while ((puVar10 = puVar7, cVar2 == '\0' && (puVar5 == (undefined8 *)puVar10[2]))) {
              cVar2 = *(char *)((longlong)puVar10[1] + 0x29);
              puVar7 = (undefined8 *)puVar10[1];
              puVar5 = puVar10;
            }
          }
        }
      } while( true );
    }
    local_1f8 = 0;
    cVar2 = *(char *)((longlong)local_200[1] + 0x29);
    plVar12 = (longlong *)local_200[1];
    while (cVar2 == '\0') {
      FUN_7ff6b4b52750(local_208,(longlong *)plVar12[2]);
      plVar3 = (longlong *)*plVar12;
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,plVar12,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
      plVar12 = plVar3;
      cVar2 = *(char *)((longlong)plVar3 + 0x29);
    }
    local_200[1] = local_200;
    *local_200 = local_200;
    local_200[2] = local_200;
    local_1f8 = 0;
    local_48 = (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                         (DAT_7ff6b4bfba38,local_200,
                          L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                          ,0x40);
  }
  return local_48 & 0xffffffffffffff00;
}



// ===== sub_213C0  FUN_7ff6b4b513c0  size=393 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b513c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined1 auStack_168 [32];
  longlong local_148 [38];
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_168;
  lVar1 = *(longlong *)(param_1 + 0xa30);
  memset(local_148,0,0x128);
  lVar4 = 0;
  local_148[1] = *(undefined8 *)(lVar1 + 0x18);
  local_148[3] = *(undefined8 *)(lVar1 + 0x20);
  local_148[6] = *(undefined8 *)(lVar1 + 0x28);
  local_148[7] = *(undefined8 *)(lVar1 + 0x30);
  local_148[0x10] = *(undefined8 *)(lVar1 + 0x78);
  uVar2 = *(ulonglong *)(lVar1 + 0x80);
  local_148[0x11] = uVar2;
  do {
    if (((local_148[lVar4] != 0) &&
        ((((lVar4 == 1 || (lVar4 == 0x10)) || (lVar4 == 0x23)) || (lVar4 == 0x24)))) &&
       (uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x380) + 0x70))(), uVar2 != 0)) {
      if (*(short *)(uVar2 + 2) == 0) {
        uVar3 = 0;
        puVar5 = (undefined8 *)(uVar2 + 0x40);
        do {
          uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x3e0) + 0x70))
                            (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x3e0),*puVar5);
          if ((uVar2 != 0) && (param_2 == *(longlong *)(uVar2 + 0x28))) goto LAB_7ff6b4b51545;
          uVar3 = uVar3 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar3 < 8);
      }
      else if (*(short *)(uVar2 + 2) == 4) {
        uVar3 = 0;
        puVar5 = (undefined8 *)(uVar2 + 0x30);
        do {
          uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x3e0) + 0x70))
                            (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x3e0),*puVar5);
          if ((uVar2 != 0) && (param_2 == *(longlong *)(uVar2 + 0x28))) {
LAB_7ff6b4b51545:
            return CONCAT71((int7)(uVar2 >> 8),1);
          }
          uVar3 = uVar3 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar3 < 8);
      }
    }
    lVar4 = lVar4 + 1;
    if (0x24 < lVar4) {
      return uVar2 & 0xffffffffffffff00;
    }
  } while( true );
}



// ===== sub_215D0  FUN_7ff6b4b515d0  size=223 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b515d0(ulonglong *param_1,longlong param_2,undefined8 *param_3,
                          undefined8 param_4)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  undefined2 local_128 [128];
  ulonglong local_28;
  
  local_138 = 0xfffffffffffffffe;
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_158;
  uVar2 = local_28;
  if (param_2 == 0) {
LAB_7ff6b4b51603:
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    uVar2 = *param_1;
    if (uVar2 != param_1[1]) {
      do {
        if (*(longlong *)(uVar2 + 0xf8) == param_2) goto LAB_7ff6b4b51603;
        uVar2 = uVar2 + 0x100;
      } while (uVar2 != param_1[1]);
    }
    puVar3 = FUN_7ff6b4b4ede0(local_128,param_3,param_4,param_2);
    puVar1 = (undefined2 *)param_1[1];
    puVar4 = puVar3;
    if ((puVar3 < puVar1) && (puVar4 = (undefined2 *)*param_1, puVar4 <= puVar3)) {
      uVar2 = (longlong)puVar3 - (longlong)puVar4;
      if (puVar1 == (undefined2 *)param_1[2]) {
        puVar4 = (undefined2 *)FUN_7ff6b4b51d00((longlong *)param_1);
      }
      puVar3 = (undefined2 *)((uVar2 & 0xffffffffffffff00) + *param_1);
    }
    else if (puVar1 == (undefined2 *)param_1[2]) {
      puVar4 = (undefined2 *)FUN_7ff6b4b51d00((longlong *)param_1);
    }
    if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
      puVar4 = (undefined2 *)FUN_7ff6b4b52e30((undefined1 *)param_1[1],(undefined1 *)puVar3);
    }
    param_1[1] = param_1[1] + 0x100;
    uVar2 = CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
  }
  return uVar2;
}



// ===== sub_216E0  FUN_7ff6b4b516e0  size=545 =====

void FUN_7ff6b4b516e0(undefined8 *param_1,undefined1 *param_2,longlong param_3,longlong *param_4)

{
  longlong lVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined7 extraout_var;
  int iVar7;
  int iVar8;
  longlong lVar9;
  char *pcVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong local_38;
  longlong local_30;
  
  lVar1 = param_4[6];
  if (lVar1 != 0) {
    if (((param_4[1] != 0) && (cVar2 = FUN_7ff6b4b49bd0((longlong)param_4), cVar2 == '\0')) &&
       (param_4[100] != 0)) {
      iVar7 = 0;
      plVar5 = (longlong *)(param_4[1] + 0x40);
      do {
        plVar11 = (longlong *)*plVar5;
        if ((plVar11 != (longlong *)0x0) && (plVar11[3] == param_4[100])) goto LAB_7ff6b4b51761;
        iVar7 = iVar7 + 1;
        plVar5 = plVar5 + 1;
      } while (iVar7 < 4);
    }
    plVar11 = (longlong *)0x0;
LAB_7ff6b4b51761:
    lVar6 = 0;
    if (plVar11 != (longlong *)0x0) {
      if (((param_4[1] != 0) && (cVar2 = FUN_7ff6b4b49bd0((longlong)param_4), cVar2 == '\0')) &&
         (param_4[100] != 0)) {
        iVar7 = 0;
        plVar5 = (longlong *)(param_4[1] + 0x40);
        do {
          lVar6 = *plVar5;
          if ((lVar6 != 0) && (*(longlong *)(lVar6 + 0x18) == param_4[100])) goto LAB_7ff6b4b517ac;
          iVar7 = iVar7 + 1;
          plVar5 = plVar5 + 1;
        } while (iVar7 < 4);
      }
      lVar6 = 0;
LAB_7ff6b4b517ac:
      lVar6 = *(longlong *)(lVar6 + 0x30);
    }
    pcVar10 = (char *)*param_1;
    if (pcVar10 != (char *)param_1[1]) {
      do {
        cVar2 = pcVar10[1];
        local_38 = (*(longlong **)(pcVar10 + 0x10))[4];
        local_30 = **(longlong **)(pcVar10 + 0x10);
        bVar3 = FUN_7ff6b4b3dff0(lVar1,&local_30,&local_38);
        if (bVar3 != (bool)cVar2) {
          *param_2 = 1;
          pcVar10[1] = cVar2 == '\0';
        }
        if (pcVar10[1] == '\x01') {
          iVar7 = 0;
          lVar12 = 0;
          if (0 < *(int *)(param_3 + 0x154)) {
            plVar5 = (longlong *)(param_3 + 0x50);
            do {
              if (*plVar5 == *(longlong *)(pcVar10 + 0xf8)) {
                if (-1 < lVar12) {
                  iVar7 = *(int *)(param_3 + 0x104 + lVar12 * 4);
                  if (iVar7 == 0) {
                    lVar9 = lVar1;
                  }
                  else {
                    if ((iVar7 != 1) || (lVar6 == 0)) goto LAB_7ff6b4b518bc;
                    lVar9 = lVar6;
                  }
                  bVar3 = FUN_7ff6b4b3df80(lVar9,(int *)(pcVar10 + 8),*(longlong **)(pcVar10 + 0x10)
                                          );
                  if (!bVar3) goto LAB_7ff6b4b518bc;
                  if (*pcVar10 == '\0') {
                    *param_2 = bVar3;
                    *pcVar10 = bVar3;
                  }
                  iVar7 = *(int *)(param_3 + 0x104 + lVar12 * 4);
                  iVar8 = 0;
                  if (iVar7 == 0) {
                    plVar5 = param_4;
LAB_7ff6b4b518a0:
                    uVar4 = FUN_7ff6b4b49da0(plVar5,(ulonglong)(pcVar10 + 0x18));
                    iVar8 = (int)CONCAT71(extraout_var,uVar4);
                  }
                  else if ((iVar7 == 1) && (plVar11 != (longlong *)0x0)) {
                    plVar5 = plVar11;
                    goto LAB_7ff6b4b518a0;
                  }
                  if (iVar8 == *(int *)(pcVar10 + 4)) goto LAB_7ff6b4b518d0;
                  *(int *)(pcVar10 + 4) = iVar8;
                  goto LAB_7ff6b4b518cb;
                }
                break;
              }
              iVar7 = iVar7 + 1;
              lVar12 = lVar12 + 1;
              plVar5 = plVar5 + 1;
            } while (iVar7 < *(int *)(param_3 + 0x154));
          }
          pcVar10[8] = '7';
          pcVar10[9] = '\0';
          pcVar10[10] = '\0';
          pcVar10[0xb] = '\0';
        }
        else {
          pcVar10[8] = '\t';
          pcVar10[9] = '\0';
          pcVar10[10] = '\0';
          pcVar10[0xb] = '\0';
        }
LAB_7ff6b4b518bc:
        if (*pcVar10 == '\x01') {
          *pcVar10 = '\0';
          pcVar10[4] = '\0';
          pcVar10[5] = '\0';
          pcVar10[6] = '\0';
          pcVar10[7] = '\0';
LAB_7ff6b4b518cb:
          *param_2 = 1;
        }
LAB_7ff6b4b518d0:
        pcVar10 = pcVar10 + 0x100;
      } while (pcVar10 != (char *)param_1[1]);
    }
  }
  return;
}



// ===== sub_21910  FUN_7ff6b4b51910  size=582 =====

void FUN_7ff6b4b51910(undefined8 *param_1,longlong *param_2,longlong *param_3,char param_4)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte *pbVar5;
  undefined4 local_838 [2];
  undefined1 local_830;
  undefined1 local_428 [1040];
  
  if (((param_3 != (longlong *)0x0) && (param_2 != (longlong *)0x0)) &&
     (cVar2 = (**(code **)(*param_3 + 0x18))(param_3), cVar2 != '\0')) {
    (**(code **)(*param_3 + 0x128))(param_3);
    if ((param_2[6] == 0) || (cVar2 = FUN_7ff6b4b3b3b0(param_2[6]), cVar2 != '\0')) {
      local_838[0] = 1;
      local_830 = 0;
      memmove(local_428,local_838,0x408);
      (**(code **)(*param_3 + 0x120))(param_3,0x52,local_428);
      pbVar5 = (byte *)*param_1;
      if (pbVar5 != (byte *)param_1[1]) {
        do {
          if (*(longlong *)(pbVar5 + 0xf0) == 0) {
            uVar3 = (**(code **)(*param_3 + 0x110))
                              (param_3,*(ulonglong *)(pbVar5 + 0xf8) & 0xffffffff);
            *(undefined8 *)(pbVar5 + 0xf0) = uVar3;
          }
          (**(code **)(*param_3 + 0x130))
                    (param_3,(int)param_2[2],*(undefined8 *)(pbVar5 + 0xf0),
                     param_4 == '\0' & *pbVar5,pbVar5[1],*(undefined4 *)(pbVar5 + 4));
          if (((int)param_2[2] == 3) &&
             (lVar4 = (**(code **)(*param_2 + 0x20))(param_2), lVar4 != 0)) {
            iVar1 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x6c);
            if ((0 < iVar1) &&
               (((*(ulonglong *)(lVar4 + 0xa80) <= (ulonglong)(longlong)iVar1 &&
                 (iVar1 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x70), 0 < iVar1)) &&
                (iVar1 <= *(short *)(lVar4 + 0xa5a))))) {
              FUN_7ff6b4b65bd0(1,L"DuelBotPc.cpp",0x528,
                               L"[skill] creature:0x%I64x, skillId:%d, level:%hhd, available:%d, cooldowned:%d, effective:%d, errorCode:%d"
                               ,(char)param_2[3]);
            }
          }
          pbVar5 = pbVar5 + 0x100;
        } while (pbVar5 != (byte *)param_1[1]);
      }
    }
    else {
      local_838[0] = 1;
      local_830 = 1;
      memmove(local_428,local_838,0x408);
      (**(code **)(*param_3 + 0x120))(param_3,0x52,local_428);
    }
  }
  return;
}



// ===== sub_21B60  FUN_7ff6b4b51b60  size=151 =====

longlong * FUN_7ff6b4b51b60(longlong param_1,ulonglong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong local_res8;
  ulonglong local_18;
  undefined4 local_10;
  
  plVar3 = *(longlong **)(param_1 + 8);
  if (*(char *)(plVar3[1] + 0x29) == '\0') {
    plVar2 = (longlong *)plVar3[1];
    do {
      if ((ulonglong)plVar2[3] < *param_2) {
        plVar1 = (longlong *)plVar2[2];
      }
      else {
        plVar1 = (longlong *)*plVar2;
        plVar3 = plVar2;
      }
      plVar2 = plVar1;
    } while (*(char *)((longlong)plVar1 + 0x29) == '\0');
  }
  if ((plVar3 == *(longlong **)(param_1 + 8)) || (*param_2 < (ulonglong)plVar3[3])) {
    local_18 = *param_2;
    local_10 = 0;
    plVar2 = FUN_7ff6b4b53b90(param_1,&local_18);
    FUN_7ff6b4b52c20(param_1,&local_res8,plVar3,plVar2);
    return (longlong *)(local_res8 + 0x20);
  }
  return plVar3 + 4;
}



// ===== sub_21C00  FUN_7ff6b4b51c00  size=247 =====

longlong FUN_7ff6b4b51c00(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar5 = 0x3c;
  uVar1 = (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                    (DAT_7ff6b4bfba38,0x28,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x3c,0xfffffffffffffffe);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x20) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x21) = 1;
  lVar4 = *(longlong *)(param_1 + 8);
  puVar2 = FUN_7ff6b4b524f0(param_1,*(undefined8 **)(*(longlong *)(param_2 + 8) + 8),lVar4,uVar5);
  *(undefined8 **)(lVar4 + 8) = puVar2;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  lVar4 = *(longlong *)(param_1 + 8);
  plVar3 = *(longlong **)(lVar4 + 8);
  if (*(char *)((longlong)*(longlong **)(lVar4 + 8) + 0x21) == '\0') {
    while (*(char *)(*plVar3 + 0x21) == '\0') {
      plVar3 = (longlong *)*plVar3;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar3;
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + 8);
    while (*(char *)(*(longlong *)(lVar4 + 0x10) + 0x21) == '\0') {
      lVar4 = *(longlong *)(lVar4 + 0x10);
    }
    *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = lVar4;
  }
  else {
    *(longlong *)lVar4 = lVar4;
    *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  }
  return param_1;
}



// ===== sub_21D00  FUN_7ff6b4b51d00  size=137 =====

void FUN_7ff6b4b51d00(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = param_1[1] - *param_1 >> 8;
  if (0xfffffffffffffe < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = param_1[2] - *param_1 >> 8;
  if (uVar2 < uVar3) {
    if (0xffffffffffffff - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_7ff6b4b51e90(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_7ff6b4b51e90(param_1,uVar2);
  }
  return;
}



// ===== sub_21DB0  FUN_7ff6b4b51db0  size=218 =====

undefined8 *
FUN_7ff6b4b51db0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_7ff6b4b52460(param_1);
    *param_2 = **(undefined8 **)(param_1 + 8);
    return param_2;
  }
  while (param_3 != param_4) {
    local_res18 = param_3;
    if (*(char *)((longlong)param_3 + 0x21) == '\0') {
      local_res18 = (longlong *)param_3[2];
      if (*(char *)((longlong)local_res18 + 0x21) == '\0') {
        cVar1 = *(char *)(*local_res18 + 0x21);
        plVar2 = (longlong *)*local_res18;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x21);
          local_res18 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x21);
        plVar3 = (longlong *)param_3[1];
        plVar2 = param_3;
        while ((local_res18 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)local_res18[2]))) {
          cVar1 = *(char *)(local_res18[1] + 0x21);
          plVar3 = (longlong *)local_res18[1];
          plVar2 = local_res18;
        }
      }
    }
    FUN_7ff6b4b520f0(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_21E90  FUN_7ff6b4b51e90  size=241 =====

void FUN_7ff6b4b51e90(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined1 *puVar4;
  
  if (0xffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 8) < param_2) {
    puVar4 = (undefined1 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,param_2 * 0x100,
                        L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        ,0x3c,0xfffffffffffffffe);
    FUN_7ff6b4b53e10((undefined1 *)*param_1,(undefined1 *)param_1[1],puVar4);
    puVar1 = (undefined4 *)param_1[1];
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_7ff6b4b51f90(puVar2,puVar1);
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,*param_1,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    param_1[2] = (longlong)(puVar4 + param_2 * 0x100);
    param_1[1] = (longlong)(puVar4 + ((longlong)puVar1 - (longlong)puVar2 & 0xffffffffffffff00));
    *param_1 = (longlong)puVar4;
  }
  return;
}



// ===== sub_21F90  FUN_7ff6b4b51f90  size=114 =====

void FUN_7ff6b4b51f90(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 10;
    do {
      *(undefined1 *)((longlong)puVar2 + 0xb9) = 0;
      *(undefined ***)(puVar2 + -4) = &PTR_FUN_7ff6b4bbcc78;
      *puVar2 = 0;
      memset(puVar2 + 2,0,0x60);
      puVar1 = puVar2 + 0x36;
      puVar2 = puVar2 + 0x40;
    } while (puVar1 != param_2);
  }
  return;
}



// ===== sub_22010  FUN_7ff6b4b52010  size=218 =====

undefined8 *
FUN_7ff6b4b52010(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_7ff6b4b52590(param_1);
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
    FUN_7ff6b4b37160(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_220F0  FUN_7ff6b4b520f0  size=879 =====

undefined8 * FUN_7ff6b4b520f0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  if (*(char *)((longlong)param_3 + 0x21) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  plVar8 = (longlong *)param_3[2];
  plVar9 = param_3 + 2;
  if (*(char *)((longlong)plVar8 + 0x21) == '\0') {
    cVar1 = *(char *)(*plVar8 + 0x21);
    plVar7 = (longlong *)*plVar8;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar7 + 0x21);
      plVar8 = plVar7;
      plVar7 = (longlong *)*plVar7;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x21);
    plVar10 = (longlong *)param_3[1];
    plVar7 = param_3;
    while ((plVar8 = plVar10, cVar1 == '\0' && (plVar7 == (longlong *)plVar8[2]))) {
      cVar1 = *(char *)(plVar8[1] + 0x21);
      plVar10 = (longlong *)plVar8[1];
      plVar7 = plVar8;
    }
  }
  plVar7 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar7 + 0x21) == '\0') {
    if (*(char *)(*plVar9 + 0x21) == '\0') {
      plVar10 = (longlong *)plVar8[2];
      if (plVar8 != param_3) {
        plVar7[1] = (longlong)plVar8;
        *plVar8 = *param_3;
        if (plVar8 == (longlong *)*plVar9) {
          plVar7 = plVar8;
        }
        else {
          plVar7 = (longlong *)plVar8[1];
          if (*(char *)((longlong)plVar10 + 0x21) == '\0') {
            plVar10[1] = (longlong)plVar7;
          }
          *plVar7 = (longlong)plVar10;
          plVar8[2] = *plVar9;
          *(longlong **)(*plVar9 + 8) = plVar8;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          plVar9 = (longlong *)param_3[1];
          if ((longlong *)*plVar9 == param_3) {
            *plVar9 = (longlong)plVar8;
          }
          else {
            plVar9[2] = (longlong)plVar8;
          }
        }
        plVar8[1] = param_3[1];
        lVar2 = plVar8[4];
        *(char *)(plVar8 + 4) = (char)param_3[4];
        *(char *)(param_3 + 4) = (char)lVar2;
        goto LAB_7ff6b4b522bf;
      }
    }
    else {
      plVar10 = plVar7;
    }
  }
  else {
    plVar10 = (longlong *)*plVar9;
  }
  plVar7 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar10 + 0x21) == '\0') {
    plVar10[1] = (longlong)plVar7;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar10;
  }
  else if ((longlong *)*plVar7 == param_3) {
    *plVar7 = (longlong)plVar10;
  }
  else {
    plVar7[2] = (longlong)plVar10;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x21) == '\0') {
      cVar1 = *(char *)(*plVar10 + 0x21);
      plVar9 = (longlong *)*plVar10;
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar9 + 0x21);
        plVar6 = plVar4;
      }
    }
    else {
      plVar6 = plVar7;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar6;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar2 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x21) == '\0') {
      cVar1 = *(char *)(plVar10[2] + 0x21);
      plVar9 = (longlong *)plVar10[2];
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)plVar4[2];
        cVar1 = *(char *)((longlong)plVar9 + 0x21);
        plVar6 = plVar4;
      }
      *(longlong **)(lVar2 + 0x10) = plVar6;
    }
    else {
      *(longlong **)(lVar2 + 0x10) = plVar7;
    }
  }
LAB_7ff6b4b522bf:
  if ((char)param_3[4] == '\x01') {
    if (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar9 = plVar7;
        if ((char)plVar10[4] != '\x01') break;
        plVar7 = (longlong *)*plVar9;
        if (plVar10 == plVar7) {
          plVar7 = (longlong *)plVar9[2];
          if ((char)plVar7[4] == '\0') {
            *(undefined1 *)(plVar7 + 4) = 1;
            *(undefined1 *)(plVar9 + 4) = 0;
            FUN_7ff6b4b52690(param_1,(longlong)plVar9);
            plVar7 = (longlong *)plVar9[2];
          }
          if (*(char *)((longlong)plVar7 + 0x21) == '\0') {
            if ((*(char *)(*plVar7 + 0x20) != '\x01') || (*(char *)(plVar7[2] + 0x20) != '\x01')) {
              if (*(char *)(plVar7[2] + 0x20) == '\x01') {
                *(undefined1 *)(*plVar7 + 0x20) = 1;
                *(undefined1 *)(plVar7 + 4) = 0;
                FUN_7ff6b4b526f0(param_1,plVar7);
                plVar7 = (longlong *)plVar9[2];
              }
              *(char *)(plVar7 + 4) = (char)plVar9[4];
              *(undefined1 *)(plVar9 + 4) = 1;
              *(undefined1 *)(plVar7[2] + 0x20) = 1;
              FUN_7ff6b4b52690(param_1,(longlong)plVar9);
              break;
            }
LAB_7ff6b4b523b0:
            *(undefined1 *)(plVar7 + 4) = 0;
          }
        }
        else {
          if ((char)plVar7[4] == '\0') {
            *(undefined1 *)(plVar7 + 4) = 1;
            *(undefined1 *)(plVar9 + 4) = 0;
            FUN_7ff6b4b526f0(param_1,plVar9);
            plVar7 = (longlong *)*plVar9;
          }
          if (*(char *)((longlong)plVar7 + 0x21) == '\0') {
            if ((*(char *)(plVar7[2] + 0x20) == '\x01') && (*(char *)(*plVar7 + 0x20) == '\x01'))
            goto LAB_7ff6b4b523b0;
            if (*(char *)(*plVar7 + 0x20) == '\x01') {
              *(undefined1 *)(plVar7[2] + 0x20) = 1;
              *(undefined1 *)(plVar7 + 4) = 0;
              FUN_7ff6b4b52690(param_1,(longlong)plVar7);
              plVar7 = (longlong *)*plVar9;
            }
            *(char *)(plVar7 + 4) = (char)plVar9[4];
            *(undefined1 *)(plVar9 + 4) = 1;
            *(undefined1 *)(*plVar7 + 0x20) = 1;
            FUN_7ff6b4b526f0(param_1,plVar9);
            break;
          }
        }
        plVar7 = (longlong *)plVar9[1];
        plVar10 = plVar9;
      } while (plVar9 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)(plVar10 + 4) = 1;
  }
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,param_3,
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar8;
  return param_2;
}



// ===== sub_22460  FUN_7ff6b4b52460  size=135 =====

void FUN_7ff6b4b52460(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar2 + 0x21);
  while (cVar1 == '\0') {
    FUN_7ff6b4b52620(param_1,(longlong *)plVar2[2]);
    plVar3 = (longlong *)*plVar2;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,plVar2,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar2 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x21);
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_224F0  FUN_7ff6b4b524f0  size=147 =====

undefined8 *
FUN_7ff6b4b524f0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(char *)((longlong)param_2 + 0x21) == '\0') {
    puVar1 = FUN_7ff6b4b52820(param_1,(undefined4 *)(param_2 + 3));
    puVar1[1] = param_3;
    *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_2 + 4);
    if (*(char *)((longlong)puVar3 + 0x21) != '\0') {
      puVar3 = puVar1;
    }
    puVar2 = FUN_7ff6b4b524f0(param_1,(undefined8 *)*param_2,puVar1,param_4);
    *puVar1 = puVar2;
    puVar2 = FUN_7ff6b4b524f0(param_1,(undefined8 *)param_2[2],puVar1,param_4);
    puVar1[2] = puVar2;
  }
  return puVar3;
}



// ===== sub_22590  FUN_7ff6b4b52590  size=135 =====

void FUN_7ff6b4b52590(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar2 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff6b4b52750(param_1,(longlong *)plVar2[2]);
    plVar3 = (longlong *)*plVar2;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,plVar2,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar2 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x29);
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_22620  FUN_7ff6b4b52620  size=101 =====

void FUN_7ff6b4b52620(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x21);
  while (cVar1 == '\0') {
    FUN_7ff6b4b52620(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_2,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x21);
  }
  return;
}



// ===== sub_22690  FUN_7ff6b4b52690  size=86 =====

void FUN_7ff6b4b52690(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x21) == '\0') {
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



// ===== sub_226F0  FUN_7ff6b4b526f0  size=90 =====

void FUN_7ff6b4b526f0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x21) == '\0') {
    *(longlong **)(*(longlong *)(lVar1 + 0x10) + 8) = param_2;
  }
  *(longlong *)(lVar1 + 8) = param_2[1];
  if (param_2 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  plVar2 = (longlong *)param_2[1];
  if (param_2 == (longlong *)plVar2[2]) {
    plVar2[2] = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 0x10) = param_2;
  param_2[1] = lVar1;
  return;
}



// ===== sub_22750  FUN_7ff6b4b52750  size=101 =====

void FUN_7ff6b4b52750(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff6b4b52750(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_2,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
  }
  return;
}



// ===== sub_227C0  FUN_7ff6b4b527c0  size=90 =====

void FUN_7ff6b4b527c0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x29) == '\0') {
    *(longlong **)(*(longlong *)(lVar1 + 0x10) + 8) = param_2;
  }
  *(longlong *)(lVar1 + 8) = param_2[1];
  if (param_2 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  plVar2 = (longlong *)param_2[1];
  if (param_2 == (longlong *)plVar2[2]) {
    plVar2[2] = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 0x10) = param_2;
  param_2[1] = lVar1;
  return;
}



// ===== sub_22820  FUN_7ff6b4b52820  size=127 =====

undefined8 * FUN_7ff6b4b52820(longlong param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,0x28,
                      L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar1 = *(undefined8 *)(param_1 + 8);
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar1 + 4) = 0;
  if (puVar1 + 3 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 3) = *param_2;
    *(undefined1 *)((longlong)puVar1 + 0x1c) = *(undefined1 *)(param_2 + 1);
  }
  return puVar1;
}



// ===== sub_228A0  FUN_7ff6b4b528a0  size=577 =====

undefined8 * FUN_7ff6b4b528a0(longlong param_1,undefined8 *param_2,longlong *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 local_18 [2];
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    puVar6 = *(undefined8 **)(param_1 + 8);
    plVar5 = FUN_7ff6b4b52820(param_1,param_4);
    FUN_7ff6b4b53860(param_1,param_2,'\x01',puVar6,plVar5);
    return param_2;
  }
  plVar5 = *(longlong **)(param_1 + 8);
  if (param_3 == (longlong *)*plVar5) {
    if (*param_4 < (int)param_3[3]) {
      FUN_7ff6b4b53170(param_1,param_2,'\x01',param_3,param_4);
      return param_2;
    }
  }
  else {
    if (param_3 == plVar5) {
      if (*(int *)((undefined8 *)plVar5[2] + 3) < *param_4) {
        FUN_7ff6b4b53170(param_1,param_2,'\0',(undefined8 *)plVar5[2],param_4);
        return param_2;
      }
      goto LAB_7ff6b4b52ab8;
    }
    iVar2 = *param_4;
    plVar7 = param_3;
    if (iVar2 < (int)param_3[3]) {
      if (*(char *)((longlong)param_3 + 0x21) == '\0') {
        plVar8 = (longlong *)*param_3;
        if (*(char *)((longlong)plVar8 + 0x21) == '\0') {
          cVar1 = *(char *)(plVar8[2] + 0x21);
          plVar4 = (longlong *)plVar8[2];
          while (cVar1 == '\0') {
            cVar1 = *(char *)(plVar4[2] + 0x21);
            plVar8 = plVar4;
            plVar4 = (longlong *)plVar4[2];
          }
        }
        else {
          cVar1 = *(char *)(param_3[1] + 0x21);
          plVar4 = (longlong *)param_3[1];
          plVar8 = param_3;
          while ((plVar3 = plVar4, cVar1 == '\0' && (plVar8 == (longlong *)*plVar3))) {
            cVar1 = *(char *)(plVar3[1] + 0x21);
            plVar4 = (longlong *)plVar3[1];
            plVar8 = plVar3;
          }
          if (*(char *)((longlong)plVar8 + 0x21) == '\0') {
            plVar8 = plVar3;
          }
        }
      }
      else {
        plVar8 = (longlong *)param_3[2];
      }
      if ((int)plVar8[3] < iVar2) {
        if (*(char *)(plVar8[2] + 0x21) != '\0') goto LAB_7ff6b4b52a9d;
        goto LAB_7ff6b4b529ff;
      }
    }
    if ((int)param_3[3] < iVar2) {
      if (*(char *)((longlong)param_3 + 0x21) == '\0') {
        plVar7 = (longlong *)param_3[2];
        if (*(char *)((longlong)plVar7 + 0x21) == '\0') {
          cVar1 = *(char *)(*plVar7 + 0x21);
          plVar8 = (longlong *)*plVar7;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar8 + 0x21);
            plVar7 = plVar8;
            plVar8 = (longlong *)*plVar8;
          }
        }
        else {
          cVar1 = *(char *)(param_3[1] + 0x21);
          plVar4 = (longlong *)param_3[1];
          plVar8 = param_3;
          while ((plVar7 = plVar4, cVar1 == '\0' && (plVar8 == (longlong *)plVar7[2]))) {
            cVar1 = *(char *)(plVar7[1] + 0x21);
            plVar4 = (longlong *)plVar7[1];
            plVar8 = plVar7;
          }
        }
      }
      if ((plVar7 == plVar5) || (iVar2 < (int)plVar7[3])) {
        if (*(char *)(param_3[2] + 0x21) != '\0') {
          plVar8 = param_3;
LAB_7ff6b4b52a9d:
          FUN_7ff6b4b53170(param_1,param_2,'\0',plVar8,param_4);
          return param_2;
        }
LAB_7ff6b4b529ff:
        FUN_7ff6b4b53170(param_1,param_2,'\x01',plVar7,param_4);
        return param_2;
      }
    }
  }
LAB_7ff6b4b52ab8:
  puVar6 = FUN_7ff6b4b53030(param_1,local_18,param_4);
  *param_2 = *puVar6;
  return param_2;
}



// ===== sub_22AF0  FUN_7ff6b4b52af0  size=299 =====

undefined8 * FUN_7ff6b4b52af0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  bool bVar6;
  longlong *plVar7;
  undefined8 local_res8;
  
  plVar7 = *(longlong **)(param_1 + 8);
  bVar6 = true;
  if (*(char *)(plVar7[1] + 0x1b) == '\0') {
    plVar4 = (longlong *)plVar7[1];
    do {
      plVar7 = plVar4;
      bVar6 = (short)param_3[3] < (short)plVar7[3];
      if (bVar6) {
        plVar4 = (longlong *)*plVar7;
      }
      else {
        plVar4 = (longlong *)plVar7[2];
      }
    } while (*(char *)((longlong)plVar4 + 0x1b) == '\0');
  }
  plVar4 = plVar7;
  if (bVar6 != false) {
    if (plVar7 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar6 = true;
      goto LAB_7ff6b4b52b58;
    }
    if (*(char *)((longlong)plVar7 + 0x1b) == '\0') {
      plVar4 = (longlong *)*plVar7;
      if (*(char *)((longlong)plVar4 + 0x1b) == '\0') {
        cVar1 = *(char *)(plVar4[2] + 0x1b);
        plVar3 = (longlong *)plVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x1b);
          plVar4 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar7[1] + 0x1b);
        plVar3 = (longlong *)plVar7[1];
        plVar4 = plVar7;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x1b);
          plVar3 = (longlong *)plVar2[1];
          plVar4 = plVar2;
        }
        if (*(char *)((longlong)plVar4 + 0x1b) == '\0') {
          plVar4 = plVar2;
        }
      }
    }
    else {
      plVar4 = (longlong *)plVar7[2];
    }
  }
  if ((short)param_3[3] <= (short)plVar4[3]) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_3,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff6b4b52b58:
  puVar5 = FUN_7ff6b4b531d0(param_1,&local_res8,bVar6,plVar7,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_22C20  FUN_7ff6b4b52c20  size=527 =====

undefined8 *
FUN_7ff6b4b52c20(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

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
    FUN_7ff6b4b535b0(param_1,param_2,'\x01',*(undefined8 **)(param_1 + 8),param_4);
    return param_2;
  }
  plVar2 = *(longlong **)(param_1 + 8);
  if (param_3 == (longlong *)*plVar2) {
    if ((ulonglong)param_4[3] < (ulonglong)param_3[3]) {
      FUN_7ff6b4b535b0(param_1,param_2,'\x01',param_3,param_4);
      return param_2;
    }
  }
  else {
    if (param_3 == plVar2) {
      if ((ulonglong)((undefined8 *)plVar2[2])[3] < (ulonglong)param_4[3]) {
        FUN_7ff6b4b535b0(param_1,param_2,'\0',(undefined8 *)plVar2[2],param_4);
        return param_2;
      }
      goto LAB_7ff6b4b52e0b;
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
        if (*(char *)(plVar9[2] + 0x29) != '\0') goto LAB_7ff6b4b52df5;
        goto LAB_7ff6b4b52d5f;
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
LAB_7ff6b4b52df5:
          FUN_7ff6b4b535b0(param_1,param_2,'\0',plVar9,param_4);
          return param_2;
        }
LAB_7ff6b4b52d5f:
        FUN_7ff6b4b535b0(param_1,param_2,'\x01',plVar8,param_4);
        return param_2;
      }
    }
  }
LAB_7ff6b4b52e0b:
  puVar7 = FUN_7ff6b4b53480(param_1,local_18,param_4);
  *param_2 = *puVar7;
  return param_2;
}



// ===== sub_22E30  FUN_7ff6b4b52e30  size=124 =====

undefined1 * FUN_7ff6b4b52e30(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  FUN_7ff6b4b52eb0((undefined8 *)(param_1 + 0x18),(longlong)(param_2 + 0x18));
  *(undefined ***)(param_1 + 0x18) = &PTR_FUN_7ff6b4bcf5d0;
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  return param_1;
}



// ===== sub_22EB0  FUN_7ff6b4b52eb0  size=314 =====

undefined8 * FUN_7ff6b4b52eb0(undefined8 *param_1,longlong param_2)

{
  *param_1 = &PTR_FUN_7ff6b4bbcc78;
  param_1[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  memmove(param_1 + 3,(void *)(param_2 + 0x18),0x60);
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 0x78);
  *(undefined1 *)((longlong)param_1 + 0x79) = *(undefined1 *)(param_2 + 0x79);
  *(undefined1 *)((longlong)param_1 + 0x7a) = *(undefined1 *)(param_2 + 0x7a);
  *param_1 = &PTR_FUN_7ff6b4bcf5d0;
  param_1[0x10] = *(undefined8 *)(param_2 + 0x80);
  param_1[0x11] = *(undefined8 *)(param_2 + 0x88);
  param_1[0x12] = *(undefined8 *)(param_2 + 0x90);
  param_1[0x13] = *(undefined8 *)(param_2 + 0x98);
  param_1[0x14] = *(undefined8 *)(param_2 + 0xa0);
  param_1[0x15] = *(undefined8 *)(param_2 + 0xa8);
  *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_2 + 0xb0);
  *(undefined4 *)((longlong)param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined1 *)((longlong)param_1 + 0xbc) = *(undefined1 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)((longlong)param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 200);
  *(undefined1 *)((longlong)param_1 + 0xc9) = *(undefined1 *)(param_2 + 0xc9);
  *(undefined4 *)((longlong)param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(param_2 + 0xd0);
  return param_1;
}



// ===== sub_22FF0  FUN_7ff6b4b52ff0  size=57 =====

undefined8 * FUN_7ff6b4b52ff0(undefined8 *param_1)

{
  *(undefined1 *)((longlong)param_1 + 0xc9) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_7ff6b4bbcc78;
  memset(param_1 + 3,0,0x60);
  return param_1;
}



// ===== sub_23030  FUN_7ff6b4b53030  size=309 =====

undefined8 * FUN_7ff6b4b53030(longlong param_1,undefined8 *param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 local_res8;
  
  plVar6 = *(longlong **)(param_1 + 8);
  bVar2 = true;
  if (*(char *)(plVar6[1] + 0x21) == '\0') {
    plVar5 = (longlong *)plVar6[1];
    do {
      plVar6 = plVar5;
      bVar2 = *param_3 < (int)plVar6[3];
      if (bVar2) {
        plVar5 = (longlong *)*plVar6;
      }
      else {
        plVar5 = (longlong *)plVar6[2];
      }
    } while (*(char *)((longlong)plVar5 + 0x21) == '\0');
  }
  plVar5 = plVar6;
  if (bVar2) {
    if (plVar6 == (longlong *)**(longlong **)(param_1 + 8)) {
      plVar5 = FUN_7ff6b4b52820(param_1,param_3);
      bVar2 = true;
      goto LAB_7ff6b4b530a2;
    }
    if (*(char *)((longlong)plVar6 + 0x21) == '\0') {
      plVar5 = (longlong *)*plVar6;
      if (*(char *)((longlong)plVar5 + 0x21) == '\0') {
        cVar1 = *(char *)(plVar5[2] + 0x21);
        plVar4 = (longlong *)plVar5[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar4[2] + 0x21);
          plVar5 = plVar4;
          plVar4 = (longlong *)plVar4[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x21);
        plVar4 = (longlong *)plVar6[1];
        plVar5 = plVar6;
        while ((plVar3 = plVar4, cVar1 == '\0' && (plVar5 == (longlong *)*plVar3))) {
          cVar1 = *(char *)(plVar3[1] + 0x21);
          plVar4 = (longlong *)plVar3[1];
          plVar5 = plVar3;
        }
        if (*(char *)((longlong)plVar5 + 0x21) == '\0') {
          plVar5 = plVar3;
        }
      }
    }
    else {
      plVar5 = (longlong *)plVar6[2];
    }
  }
  if (*param_3 <= (int)plVar5[3]) {
    *param_2 = plVar5;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  plVar5 = FUN_7ff6b4b52820(param_1,param_3);
LAB_7ff6b4b530a2:
  FUN_7ff6b4b53860(param_1,&local_res8,bVar2,plVar6,plVar5);
  *param_2 = local_res8;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}



// ===== sub_23170  FUN_7ff6b4b53170  size=90 =====

undefined8 *
FUN_7ff6b4b53170(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
                undefined4 *param_5)

{
  longlong *plVar1;
  
  plVar1 = FUN_7ff6b4b52820(param_1,param_5);
  FUN_7ff6b4b53860(param_1,param_2,param_3,param_4,plVar1);
  return param_2;
}



// ===== sub_231D0  FUN_7ff6b4b531d0  size=674 =====

undefined8 *
FUN_7ff6b4b531d0(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
                longlong *param_5)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (0x7ffffffffffffffd < *(ulonglong *)(param_1 + 0x10)) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_5,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    std::_Xlength_error("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar3)();
    return puVar4;
  }
  *(ulonglong *)(param_1 + 0x10) = *(ulonglong *)(param_1 + 0x10) + 1;
  param_5[1] = (longlong)param_4;
  if (param_4 == *(undefined8 **)(param_1 + 8)) {
    (*(undefined8 **)(param_1 + 8))[1] = param_5;
    **(undefined8 **)(param_1 + 8) = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_5;
      if (param_4 == (undefined8 *)**(longlong **)(param_1 + 8)) {
        **(longlong **)(param_1 + 8) = (longlong)param_5;
      }
      goto LAB_7ff6b4b5326e;
    }
    param_4[2] = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_7ff6b4b5326e;
  }
  *(longlong **)(lVar5 + 0x10) = param_5;
LAB_7ff6b4b5326e:
  cVar1 = *(char *)(param_5[1] + 0x1a);
  plVar7 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x1a) = 1;
      return param_2;
    }
    plVar6 = (longlong *)plVar7[1];
    plVar8 = (longlong *)plVar6[1];
    if (plVar6 == (longlong *)*plVar8) {
      lVar5 = plVar8[2];
      if (*(char *)(lVar5 + 0x1a) == '\0') goto LAB_7ff6b4b53372;
      if (plVar7 == (longlong *)plVar6[2]) {
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x1b) == '\0') {
          *(longlong **)(*plVar7 + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar7;
        }
        else {
          plVar8 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)*plVar8) {
            *plVar8 = (longlong)plVar7;
          }
          else {
            plVar8[2] = (longlong)plVar7;
          }
        }
        *plVar7 = (longlong)plVar6;
        plVar6[1] = (longlong)plVar7;
        plVar7 = plVar6;
      }
      *(undefined1 *)(plVar7[1] + 0x1a) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x1a) = 0;
      plVar6 = *(longlong **)(plVar7[1] + 8);
      plVar8 = (longlong *)*plVar6;
      *plVar6 = plVar8[2];
      if (*(char *)(plVar8[2] + 0x1b) == '\0') {
        *(longlong **)(plVar8[2] + 8) = plVar6;
      }
      plVar8[1] = plVar6[1];
      if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
        *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        plVar8[2] = (longlong)plVar6;
      }
      else {
        plVar2 = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)plVar2[2]) {
          plVar2[2] = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
        else {
          *plVar2 = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
      }
LAB_7ff6b4b53448:
      plVar6[1] = (longlong)plVar8;
    }
    else {
      lVar5 = *plVar8;
      if (*(char *)(lVar5 + 0x1a) != '\0') {
        if (plVar7 == (longlong *)*plVar6) {
          lVar5 = *plVar6;
          *plVar6 = *(longlong *)(lVar5 + 0x10);
          if (*(char *)(*(longlong *)(lVar5 + 0x10) + 0x1b) == '\0') {
            *(longlong **)(*(longlong *)(lVar5 + 0x10) + 8) = plVar6;
          }
          *(longlong *)(lVar5 + 8) = plVar6[1];
          if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
            *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar5;
          }
          else {
            plVar7 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)plVar7[2]) {
              plVar7[2] = lVar5;
            }
            else {
              *plVar7 = lVar5;
            }
          }
          *(longlong **)(lVar5 + 0x10) = plVar6;
          plVar6[1] = lVar5;
          plVar7 = plVar6;
        }
        *(undefined1 *)(plVar7[1] + 0x1a) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x1a) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x1b) == '\0') {
          *(longlong **)(*plVar8 + 8) = plVar6;
        }
        plVar8[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          puVar4 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar4) {
            *puVar4 = plVar8;
          }
          else {
            puVar4[2] = plVar8;
          }
        }
        *plVar8 = (longlong)plVar6;
        goto LAB_7ff6b4b53448;
      }
LAB_7ff6b4b53372:
      *(undefined1 *)((longlong)plVar6 + 0x1a) = 1;
      *(undefined1 *)(lVar5 + 0x1a) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x1a) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x1a);
  } while( true );
}



// ===== sub_23480  FUN_7ff6b4b53480  size=298 =====

undefined8 * FUN_7ff6b4b53480(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  bool bVar7;
  undefined8 local_res8;
  
  plVar6 = *(longlong **)(param_1 + 8);
  bVar7 = true;
  if (*(char *)(plVar6[1] + 0x29) == '\0') {
    plVar4 = (longlong *)plVar6[1];
    do {
      plVar6 = plVar4;
      bVar7 = (ulonglong)param_3[3] < (ulonglong)plVar6[3];
      if (bVar7) {
        plVar4 = (longlong *)*plVar6;
      }
      else {
        plVar4 = (longlong *)plVar6[2];
      }
    } while (*(char *)((longlong)plVar4 + 0x29) == '\0');
  }
  plVar4 = plVar6;
  if (bVar7 != false) {
    if (plVar6 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar7 = true;
      goto LAB_7ff6b4b534e7;
    }
    if (*(char *)((longlong)plVar6 + 0x29) == '\0') {
      plVar4 = (longlong *)*plVar6;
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
        cVar1 = *(char *)(plVar6[1] + 0x29);
        plVar3 = (longlong *)plVar6[1];
        plVar4 = plVar6;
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
      plVar4 = (longlong *)plVar6[2];
    }
  }
  if ((ulonglong)param_3[3] <= (ulonglong)plVar4[3]) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_3,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff6b4b534e7:
  puVar5 = FUN_7ff6b4b535b0(param_1,&local_res8,bVar7,plVar6,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_235B0  FUN_7ff6b4b535b0  size=674 =====

undefined8 *
FUN_7ff6b4b535b0(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
                longlong *param_5)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (0xffffffffffffffd < *(ulonglong *)(param_1 + 0x10)) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_5,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    std::_Xlength_error("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar3)();
    return puVar4;
  }
  *(ulonglong *)(param_1 + 0x10) = *(ulonglong *)(param_1 + 0x10) + 1;
  param_5[1] = (longlong)param_4;
  if (param_4 == *(undefined8 **)(param_1 + 8)) {
    (*(undefined8 **)(param_1 + 8))[1] = param_5;
    **(undefined8 **)(param_1 + 8) = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_5;
      if (param_4 == (undefined8 *)**(longlong **)(param_1 + 8)) {
        **(longlong **)(param_1 + 8) = (longlong)param_5;
      }
      goto LAB_7ff6b4b5364e;
    }
    param_4[2] = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_7ff6b4b5364e;
  }
  *(longlong **)(lVar5 + 0x10) = param_5;
LAB_7ff6b4b5364e:
  cVar1 = *(char *)(param_5[1] + 0x28);
  plVar7 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x28) = 1;
      return param_2;
    }
    plVar6 = (longlong *)plVar7[1];
    plVar8 = (longlong *)plVar6[1];
    if (plVar6 == (longlong *)*plVar8) {
      lVar5 = plVar8[2];
      if (*(char *)(lVar5 + 0x28) == '\0') goto LAB_7ff6b4b53752;
      if (plVar7 == (longlong *)plVar6[2]) {
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x29) == '\0') {
          *(longlong **)(*plVar7 + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar7;
        }
        else {
          plVar8 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)*plVar8) {
            *plVar8 = (longlong)plVar7;
          }
          else {
            plVar8[2] = (longlong)plVar7;
          }
        }
        *plVar7 = (longlong)plVar6;
        plVar6[1] = (longlong)plVar7;
        plVar7 = plVar6;
      }
      *(undefined1 *)(plVar7[1] + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
      plVar6 = *(longlong **)(plVar7[1] + 8);
      plVar8 = (longlong *)*plVar6;
      *plVar6 = plVar8[2];
      if (*(char *)(plVar8[2] + 0x29) == '\0') {
        *(longlong **)(plVar8[2] + 8) = plVar6;
      }
      plVar8[1] = plVar6[1];
      if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
        *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        plVar8[2] = (longlong)plVar6;
      }
      else {
        plVar2 = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)plVar2[2]) {
          plVar2[2] = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
        else {
          *plVar2 = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
      }
LAB_7ff6b4b53828:
      plVar6[1] = (longlong)plVar8;
    }
    else {
      lVar5 = *plVar8;
      if (*(char *)(lVar5 + 0x28) != '\0') {
        if (plVar7 == (longlong *)*plVar6) {
          lVar5 = *plVar6;
          *plVar6 = *(longlong *)(lVar5 + 0x10);
          if (*(char *)(*(longlong *)(lVar5 + 0x10) + 0x29) == '\0') {
            *(longlong **)(*(longlong *)(lVar5 + 0x10) + 8) = plVar6;
          }
          *(longlong *)(lVar5 + 8) = plVar6[1];
          if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
            *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar5;
          }
          else {
            plVar7 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)plVar7[2]) {
              plVar7[2] = lVar5;
            }
            else {
              *plVar7 = lVar5;
            }
          }
          *(longlong **)(lVar5 + 0x10) = plVar6;
          plVar6[1] = lVar5;
          plVar7 = plVar6;
        }
        *(undefined1 *)(plVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x29) == '\0') {
          *(longlong **)(*plVar8 + 8) = plVar6;
        }
        plVar8[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          puVar4 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar4) {
            *puVar4 = plVar8;
          }
          else {
            puVar4[2] = plVar8;
          }
        }
        *plVar8 = (longlong)plVar6;
        goto LAB_7ff6b4b53828;
      }
LAB_7ff6b4b53752:
      *(undefined1 *)(plVar6 + 5) = 1;
      *(undefined1 *)(lVar5 + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x28);
  } while( true );
}



// ===== sub_23860  FUN_7ff6b4b53860  size=674 =====

undefined8 *
FUN_7ff6b4b53860(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
                longlong *param_5)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (0x1ffffffffffffffd < *(ulonglong *)(param_1 + 0x10)) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_5,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    std::_Xlength_error("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar3)();
    return puVar4;
  }
  *(ulonglong *)(param_1 + 0x10) = *(ulonglong *)(param_1 + 0x10) + 1;
  param_5[1] = (longlong)param_4;
  if (param_4 == *(undefined8 **)(param_1 + 8)) {
    (*(undefined8 **)(param_1 + 8))[1] = param_5;
    **(undefined8 **)(param_1 + 8) = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_5;
      if (param_4 == (undefined8 *)**(longlong **)(param_1 + 8)) {
        **(longlong **)(param_1 + 8) = (longlong)param_5;
      }
      goto LAB_7ff6b4b538fe;
    }
    param_4[2] = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_7ff6b4b538fe;
  }
  *(longlong **)(lVar5 + 0x10) = param_5;
LAB_7ff6b4b538fe:
  cVar1 = *(char *)(param_5[1] + 0x20);
  plVar7 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x20) = 1;
      return param_2;
    }
    plVar6 = (longlong *)plVar7[1];
    plVar8 = (longlong *)plVar6[1];
    if (plVar6 == (longlong *)*plVar8) {
      lVar5 = plVar8[2];
      if (*(char *)(lVar5 + 0x20) == '\0') goto LAB_7ff6b4b53a02;
      if (plVar7 == (longlong *)plVar6[2]) {
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x21) == '\0') {
          *(longlong **)(*plVar7 + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar7;
        }
        else {
          plVar8 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)*plVar8) {
            *plVar8 = (longlong)plVar7;
          }
          else {
            plVar8[2] = (longlong)plVar7;
          }
        }
        *plVar7 = (longlong)plVar6;
        plVar6[1] = (longlong)plVar7;
        plVar7 = plVar6;
      }
      *(undefined1 *)(plVar7[1] + 0x20) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x20) = 0;
      plVar6 = *(longlong **)(plVar7[1] + 8);
      plVar8 = (longlong *)*plVar6;
      *plVar6 = plVar8[2];
      if (*(char *)(plVar8[2] + 0x21) == '\0') {
        *(longlong **)(plVar8[2] + 8) = plVar6;
      }
      plVar8[1] = plVar6[1];
      if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
        *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        plVar8[2] = (longlong)plVar6;
      }
      else {
        plVar2 = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)plVar2[2]) {
          plVar2[2] = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
        else {
          *plVar2 = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
      }
LAB_7ff6b4b53ad8:
      plVar6[1] = (longlong)plVar8;
    }
    else {
      lVar5 = *plVar8;
      if (*(char *)(lVar5 + 0x20) != '\0') {
        if (plVar7 == (longlong *)*plVar6) {
          lVar5 = *plVar6;
          *plVar6 = *(longlong *)(lVar5 + 0x10);
          if (*(char *)(*(longlong *)(lVar5 + 0x10) + 0x21) == '\0') {
            *(longlong **)(*(longlong *)(lVar5 + 0x10) + 8) = plVar6;
          }
          *(longlong *)(lVar5 + 8) = plVar6[1];
          if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
            *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar5;
          }
          else {
            plVar7 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)plVar7[2]) {
              plVar7[2] = lVar5;
            }
            else {
              *plVar7 = lVar5;
            }
          }
          *(longlong **)(lVar5 + 0x10) = plVar6;
          plVar6[1] = lVar5;
          plVar7 = plVar6;
        }
        *(undefined1 *)(plVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x20) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x21) == '\0') {
          *(longlong **)(*plVar8 + 8) = plVar6;
        }
        plVar8[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          puVar4 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar4) {
            *puVar4 = plVar8;
          }
          else {
            puVar4[2] = plVar8;
          }
        }
        *plVar8 = (longlong)plVar6;
        goto LAB_7ff6b4b53ad8;
      }
LAB_7ff6b4b53a02:
      *(undefined1 *)(plVar6 + 4) = 1;
      *(undefined1 *)(lVar5 + 0x20) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x20) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x20);
  } while( true );
}



// ===== sub_23B10  FUN_7ff6b4b53b10  size=119 =====

undefined8 * FUN_7ff6b4b53b10(longlong param_1,undefined2 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,0x20,
                      L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar1 = *(undefined8 *)(param_1 + 8);
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)((longlong)puVar1 + 0x1a) = 0;
  if (puVar1 + 3 != (undefined8 *)0x0) {
    *(undefined2 *)(puVar1 + 3) = *param_2;
  }
  return puVar1;
}



// ===== sub_23B90  FUN_7ff6b4b53b90  size=128 =====

undefined8 * FUN_7ff6b4b53b90(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,0x30,
                      L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar1 = *(undefined8 *)(param_1 + 8);
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar1 + 5) = 0;
  if (puVar1 + 3 != (undefined8 *)0x0) {
    puVar1[3] = *param_2;
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_2 + 1);
  }
  return puVar1;
}



// ===== sub_23C10  FUN_7ff6b4b53c10  size=147 =====

undefined1 * FUN_7ff6b4b53c10(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 1;
    do {
      *param_3 = *(undefined1 *)(puVar2 + -1);
      param_3[1] = *(undefined1 *)((longlong)puVar2 + -3);
      *(undefined4 *)(param_3 + 4) = *puVar2;
      *(undefined4 *)(param_3 + 8) = puVar2[1];
      *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(puVar2 + 3);
      FUN_7ff6b4b53cb0((longlong)(param_3 + 0x18),(longlong)(puVar2 + 5));
      *(undefined8 *)(param_3 + 0xf0) = *(undefined8 *)(puVar2 + 0x3b);
      *(undefined8 *)(param_3 + 0xf8) = *(undefined8 *)(puVar2 + 0x3d);
      puVar1 = puVar2 + 0x3f;
      param_3 = param_3 + 0x100;
      puVar2 = puVar2 + 0x40;
    } while (puVar1 != param_2);
  }
  return param_3;
}



// ===== sub_23CB0  FUN_7ff6b4b53cb0  size=343 =====

longlong FUN_7ff6b4b53cb0(longlong param_1,longlong param_2)

{
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)(param_2 + 0x78);
  *(undefined1 *)(param_1 + 0x79) = *(undefined1 *)(param_2 + 0x79);
  *(undefined1 *)(param_1 + 0x7a) = *(undefined1 *)(param_2 + 0x7a);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined1 *)(param_1 + 0xbc) = *(undefined1 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_2 + 200);
  *(undefined1 *)(param_1 + 0xc9) = *(undefined1 *)(param_2 + 0xc9);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
  return param_1;
}



// ===== sub_23E10  FUN_7ff6b4b53e10  size=185 =====

undefined1 * FUN_7ff6b4b53e10(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x100) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_1 + 0x10);
      FUN_7ff6b4b52eb0((undefined8 *)(param_3 + 0x18),(longlong)(param_1 + 0x18));
      *(undefined ***)(param_3 + 0x18) = &PTR_FUN_7ff6b4bcf5d0;
      *(undefined8 *)(param_3 + 0xf0) = *(undefined8 *)(param_1 + 0xf0);
      *(undefined8 *)(param_3 + 0xf8) = *(undefined8 *)(param_1 + 0xf8);
    }
    param_3 = param_3 + 0x100;
  }
  return param_3;
}



// ===== sub_23ED0  FUN_7ff6b4b53ed0  size=23 =====

undefined8 *
FUN_7ff6b4b53ed0(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff6b4b53ef0(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_23EF0  FUN_7ff6b4b53ef0  size=343 =====

void FUN_7ff6b4b53ef0(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_7ff6b4bcf770;
  LOCK();
  DAT_7ff6b4c020c0 = DAT_7ff6b4c020c0 + -1;
  UNLOCK();
  if (((param_1[1] != 0) && (cVar2 = FUN_7ff6b4b49bd0((longlong)param_1), cVar2 == '\x01')) &&
     (param_2 = param_1[100], param_2 != 0)) {
    iVar6 = 0;
    plVar3 = (longlong *)(param_1[1] + 0x40);
    do {
      plVar1 = (longlong *)*plVar3;
      if ((plVar1 != (longlong *)0x0) && (plVar1[3] == param_2)) {
        if ((plVar1 != (longlong *)0x0) &&
           (lVar4 = (**(code **)(*plVar1 + 0x18))(plVar1), lVar4 != 0)) {
          lVar4 = (**(code **)(*plVar1 + 0x18))(plVar1);
          lVar5 = (**(code **)(*plVar1 + 0x18))(plVar1);
          FUN_7ff6b4b383f0(lVar4 + 0x3e0,lVar5,(longlong)param_1);
          lVar4 = (**(code **)(*plVar1 + 0x18))(plVar1);
          FUN_7ff6b4b39660(lVar4 + 0x3e0,1);
          *(undefined8 *)(lVar4 + 0x440) = 0;
          *(undefined8 *)(lVar4 + 0x448) = 0;
          *(undefined8 *)(lVar4 + 0x450) = 0;
          *(undefined8 *)(lVar4 + 0x458) = 0;
          *(undefined8 *)(lVar4 + 0x460) = 0;
          *(undefined8 *)(lVar4 + 0x468) = 0;
          *(undefined8 *)(lVar4 + 0x470) = 0;
          *(undefined8 *)(lVar4 + 0x478) = 0;
          *(undefined8 *)(lVar4 + 0x480) = 0;
          param_2 = 0;
          param_3 = 0xc0;
          memset((void *)(lVar4 + 0x5d8),0,0xc0);
          *(undefined8 *)(lVar4 + 0x830) = 0;
          *(undefined8 *)(lVar4 + 0x838) = 0;
          *(undefined8 *)(lVar4 + 0x840) = 0;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar6 < 4);
  }
  FUN_7ff6b4b43df0(param_1,param_2,param_3,param_4);
  return;
}



// ===== sub_24050  FUN_7ff6b4b54050  size=321 =====

void FUN_7ff6b4b54050(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  if (((param_1[5] == 0) && (param_1[100] != 0)) && (param_1[1] != 0)) {
    iVar3 = 0;
    plVar4 = (longlong *)(param_1[1] + 0x40);
    while ((lVar1 = *plVar4, lVar1 == 0 || (*(longlong *)(lVar1 + 0x18) != param_1[100]))) {
      iVar3 = iVar3 + 1;
      plVar4 = plVar4 + 1;
      if (3 < iVar3) {
        return;
      }
    }
    if ((lVar1 != 0) && ((*(longlong *)(lVar1 + 0x28) != 0 && (0 < param_1[0x5b])))) {
      if ((param_1[6] == 0) && ((char)param_1[0x57] == '\v')) {
        FUN_7ff6b4b441d0((longlong)param_1);
        (**(code **)(*param_1 + 0xc0))(param_1,1);
        plVar4 = (longlong *)FUN_7ff6b4b49c40((longlong)param_1);
        if (plVar4 != (longlong *)0x0) {
          lVar1 = (**(code **)(*plVar4 + 0x18))(plVar4);
          if (lVar1 != 0) {
            lVar1 = (**(code **)(*plVar4 + 0x18))(plVar4);
            lVar2 = (**(code **)(*plVar4 + 0x18))(plVar4);
            FUN_7ff6b4b383f0(lVar1 + 0x3e0,lVar2,(longlong)param_1);
          }
        }
        lVar1 = (**(code **)(*param_1 + 0x48))(param_1);
        if (lVar1 != 0) {
          FUN_7ff6b4b4d360(lVar1);
        }
      }
      if (param_1[6] != 0) {
        FUN_7ff6b4b3c430(param_1[6]);
        FUN_7ff6b4b3c510(param_1[6]);
      }
      (**(code **)(*param_1 + 0xc0))(param_1,0);
    }
  }
  return;
}



// ===== sub_241A0  FUN_7ff6b4b541a0  size=437 =====

void FUN_7ff6b4b541a0(longlong *param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 local_828 [2];
  longlong local_820;
  undefined1 local_418 [1040];
  
  if (((param_1[5] == 0) && (lVar1 = param_1[100], lVar1 != 0)) && (lVar2 = param_1[1], lVar2 != 0))
  {
    plVar6 = (longlong *)0x0;
    plVar5 = (longlong *)(lVar2 + 0x40);
    iVar4 = 0;
    while ((lVar3 = *plVar5, lVar3 == 0 || (*(longlong *)(lVar3 + 0x18) != lVar1))) {
      iVar4 = iVar4 + 1;
      plVar5 = plVar5 + 1;
      if (3 < iVar4) {
        return;
      }
    }
    if (((lVar3 != 0) && (*(longlong *)(lVar3 + 0x28) != 0)) && (param_1[6] != 0)) {
      if (param_2 == '\x01') {
        iVar4 = 0;
        plVar5 = (longlong *)(lVar2 + 0x40);
        do {
          lVar2 = *plVar5;
          if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x18) == lVar1)) {
            if (lVar2 != 0) {
              plVar6 = *(longlong **)(lVar2 + 0x28);
            }
            break;
          }
          iVar4 = iVar4 + 1;
          plVar5 = plVar5 + 1;
        } while (iVar4 < 4);
        local_820 = param_1[3];
        local_828[0] = 3;
        memmove(local_418,local_828,0x408);
        (**(code **)(*plVar6 + 0x120))(plVar6,0xfb,local_418);
        FUN_7ff6b4b477c0(param_1,0x6d);
        FUN_7ff6b4b477c0(param_1,0xc9);
        FUN_7ff6b4b477c0(param_1,0xca);
        FUN_7ff6b4b477c0(param_1,0x66);
        FUN_7ff6b4b477c0(param_1,99);
        FUN_7ff6b4b477c0(param_1,100);
        FUN_7ff6b4b477c0(param_1,0x65);
      }
      if (*(char *)((longlong)param_1 + 899) == '\x01') {
        (**(code **)(*param_1 + 200))(param_1);
        (**(code **)(*param_1 + 0xd0))(param_1);
        *(undefined1 *)((longlong)param_1 + 899) = 0;
      }
      (**(code **)(*param_1 + 0xd8))(param_1);
      (**(code **)(*param_1 + 0xe0))(param_1);
    }
  }
  return;
}



// ===== sub_24360  FUN_7ff6b4b54360  size=209 =====

void FUN_7ff6b4b54360(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 local_828 [2];
  byte local_820;
  undefined1 local_418 [1040];
  
  if (((*(longlong *)(param_1 + 0x28) == 0) && (*(longlong *)(param_1 + 800) != 0)) &&
     (*(longlong *)(param_1 + 8) != 0)) {
    iVar3 = 0;
    plVar2 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    while ((lVar1 = *plVar2, lVar1 == 0 ||
           (*(longlong *)(lVar1 + 0x18) != *(longlong *)(param_1 + 800)))) {
      iVar3 = iVar3 + 1;
      plVar2 = plVar2 + 1;
      if (3 < iVar3) {
        return;
      }
    }
    if (((lVar1 != 0) && (plVar2 = *(longlong **)(lVar1 + 0x28), plVar2 != (longlong *)0x0)) &&
       (*(longlong *)(param_1 + 0x30) != 0)) {
      local_828[0] = 1;
      local_820 = (byte)(*(uint *)(param_1 + 0x308) >> 0xb) & 1;
      memmove(local_418,local_828,0x408);
      (**(code **)(*plVar2 + 0x120))(plVar2,0x104,local_418);
    }
  }
  return;
}



// ===== sub_24440  FUN_7ff6b4b54440  size=756 =====

void FUN_7ff6b4b54440(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  longlong *plVar4;
  undefined4 local_828 [2];
  int local_820;
  undefined1 local_418 [1040];
  
  if (((*(longlong *)(param_1 + 0x28) == 0) && (*(longlong *)(param_1 + 800) != 0)) &&
     (*(longlong *)(param_1 + 8) != 0)) {
    iVar3 = 0;
    plVar4 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
    while ((lVar1 = *plVar4, lVar1 == 0 ||
           (*(longlong *)(lVar1 + 0x18) != *(longlong *)(param_1 + 800)))) {
      iVar3 = iVar3 + 1;
      plVar4 = plVar4 + 1;
      if (3 < iVar3) {
        return;
      }
    }
    if (((lVar1 != 0) && (plVar4 = *(longlong **)(lVar1 + 0x28), plVar4 != (longlong *)0x0)) &&
       (*(longlong *)(param_1 + 0x30) != 0)) {
      local_828[0] = 1;
      uVar2 = FUN_7ff6b4b48490(param_1,0x6d);
      local_820._0_1_ = (char)uVar2;
      memmove(local_418,local_828,0x408);
      (**(code **)(*plVar4 + 0x120))(plVar4,0x10c,local_418);
      local_828[0] = 1;
      uVar2 = FUN_7ff6b4b48490(param_1,0x3a);
      local_820._0_1_ = (undefined1)uVar2;
      memmove(local_418,local_828,0x408);
      (**(code **)(*plVar4 + 0x120))(plVar4,0x106,local_418);
      local_828[0] = 1;
      uVar2 = FUN_7ff6b4b48490(param_1,0x5a);
      local_820._0_1_ = (undefined1)uVar2;
      memmove(local_418,local_828,0x408);
      (**(code **)(*plVar4 + 0x120))(plVar4,0x107,local_418);
      local_828[0] = 1;
      uVar2 = FUN_7ff6b4b48490(param_1,0x58);
      local_820._0_1_ = (undefined1)uVar2;
      memmove(local_418,local_828,0x408);
      (**(code **)(*plVar4 + 0x120))(plVar4,0x103,local_418);
      local_828[0] = 1;
      uVar2 = FUN_7ff6b4b48490(param_1,0x55);
      local_820._0_1_ = (undefined1)uVar2;
      memmove(local_418,local_828,0x408);
      (**(code **)(*plVar4 + 0x120))(plVar4,0x108,local_418);
      local_828[0] = 1;
      uVar2 = FUN_7ff6b4b48490(param_1,0x56);
      local_820._0_1_ = (undefined1)uVar2;
      memmove(local_418,local_828,0x408);
      (**(code **)(*plVar4 + 0x120))(plVar4,0x109,local_418);
      local_828[0] = 1;
      uVar2 = FUN_7ff6b4b48490(param_1,0x57);
      local_820 = CONCAT31(local_820._1_3_,(char)uVar2);
      memmove(local_418,local_828,0x408);
      (**(code **)(*plVar4 + 0x120))(plVar4,0x10a,local_418);
      local_820 = (int)*(char *)(param_1 + 0x2f1);
      local_828[0] = 2;
      memmove(local_418,local_828,0x408);
      (**(code **)(*plVar4 + 0x120))(plVar4,0x105,local_418);
    }
  }
  return;
}



// ===== sub_24740  FUN_7ff6b4b54740  size=417 =====

void FUN_7ff6b4b54740(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  if (((param_1[5] == 0) && (param_1[100] != 0)) && (param_1[1] != 0)) {
    iVar3 = 0;
    plVar4 = (longlong *)(param_1[1] + 0x40);
    while ((lVar2 = *plVar4, lVar2 == 0 || (*(longlong *)(lVar2 + 0x18) != param_1[100]))) {
      iVar3 = iVar3 + 1;
      plVar4 = plVar4 + 1;
      if (3 < iVar3) {
        return;
      }
    }
    if ((lVar2 != 0) && (plVar1 = *(longlong **)(lVar2 + 0x28), plVar1 != (longlong *)0x0)) {
      lVar2 = (**(code **)(*param_1 + 0x80))(param_1,CONCAT71((int7)((ulonglong)plVar4 >> 8),1));
      FUN_7ff6b4b461b0((longlong)param_1,plVar1,param_1[6],lVar2,0x114,0,0,0,0x116,0x117,0x118,0x10f
                       ,0x110,0x111,0x112,0x115,0x119,0x11a,0x113);
    }
  }
  return;
}



// ===== sub_248F0  FUN_7ff6b4b548f0  size=992 =====

void FUN_7ff6b4b548f0(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 local_848 [2];
  uint local_840;
  undefined1 local_438 [1040];
  
  if (((param_1[5] == 0) && (param_1[100] != 0)) && (param_1[1] != 0)) {
    plVar3 = (longlong *)(param_1[1] + 0x40);
    iVar2 = 0;
    while ((lVar1 = *plVar3, lVar1 == 0 || (*(longlong *)(lVar1 + 0x18) != param_1[100]))) {
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
      if (3 < iVar2) {
        return;
      }
    }
    if ((lVar1 != 0) && (plVar3 = *(longlong **)(lVar1 + 0x28), plVar3 != (longlong *)0x0)) {
      local_848[0] = 2;
      local_840 = 0xffffffff;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x11b,local_438);
      local_848[0] = 2;
      local_840 = 0;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x121,local_438);
      local_848[0] = 2;
      local_840 = 0;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x124,local_438);
      local_848[0] = 2;
      local_840 = 0;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x12a,local_438);
      local_848[0] = 1;
      local_840 = local_840 & 0xffffff00;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x12d,local_438);
      local_848[0] = 2;
      local_840 = 0;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x130,local_438);
      local_848[0] = 2;
      local_840 = 0;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x133,local_438);
      local_848[0] = 2;
      local_840 = 0;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x136,local_438);
      local_848[0] = 1;
      local_840 = local_840 & 0xffffff00;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x139,local_438);
      local_848[0] = 1;
      local_840 = local_840 & 0xffffff00;
      memmove(local_438,local_848,0x408);
      (**(code **)(*plVar3 + 0x120))(plVar3,0x13c,local_438);
      lVar1 = (**(code **)(*param_1 + 0x80))(param_1,1);
      FUN_7ff6b4b46d90((longlong)param_1,plVar3,param_1[6],lVar1,0x12a,0x130,0x133,0x136,0x11b,0x11e
                       ,0x121,0x124,0x12d,0x139,0x13c,0,0,0,0);
    }
  }
  return;
}



// ===== sub_24CD0  FUN_7ff6b4b54cd0  size=133 =====

void FUN_7ff6b4b54cd0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd13b0;
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0xf0;
  if (*(int *)((longlong)param_1 + 0xc) != 0) {
    FUN_7ff6b4b65bd0(0,
                     L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\RefCntObject.h"
                     ,0x7f,
                     L"== CRASH == [ref obj], destructring with not zero reference count, this:0x%p, ref:%d, tag:0x%08x"
                     ,(char)param_1);
    FUN_7ff6b4b64ff0(L"E:\\DailyBuild01\\DuelBotDaemon-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\RefCntObject.h"
                     ,0x7f,
                     L"== CRASH == [ref obj], destructring with not zero reference count, this:0x%p, ref:%d, tag:0x%08x"
                     ,param_1);
  }
  param_1[2] = 0;
  return;
}



// ===== sub_24D90  FUN_7ff6b4b54d90  size=33 =====

undefined8 * FUN_7ff6b4b54d90(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_24DC0  FUN_7ff6b4b54dc0  size=114 =====

undefined8 * FUN_7ff6b4b54dc0(undefined8 *param_1,longlong param_2)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff6b4bd13f8;
  param_1[3] = 0;
  param_1[4] = 0;
  LOCK();
  DAT_7ff6b4c021c0 = DAT_7ff6b4c021c0 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_7ff6b4bd1420;
  param_1[5] = param_2;
  FUN_7ff6b4b31f80(param_2,L"DuelBotTask.cpp",0x1b);
  return param_1;
}



// ===== sub_24E40  FUN_7ff6b4b54e40  size=78 =====

void FUN_7ff6b4b54e40(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd1420;
  FUN_7ff6b4b32060((longlong *)param_1[5],L"DuelBotTask.cpp",0x20);
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return;
}



// ===== sub_24E90  FUN_7ff6b4b54e90  size=327 =====

ulonglong FUN_7ff6b4b54e90(undefined2 param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  longlong *plVar5;
  undefined4 extraout_var;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  
  puVar1 = *(ulonglong **)(DAT_7ff6b4bfbfc0 + 0x770);
  if (puVar1 == (ulonglong *)0x0) {
    return DAT_7ff6b4bfbfc0 & 0xffffffffffffff00;
  }
  uVar3 = puVar1[1];
  iVar8 = 0;
  lVar7 = 0;
  uVar6 = DAT_7ff6b4bfbfc0;
  if (0 < (longlong)(int)uVar3) {
    do {
      uVar6 = *puVar1;
      if ((((uVar6 != 0) && (-1 < lVar7)) && (iVar8 < (int)puVar1[1])) &&
         (lVar2 = *(longlong *)(uVar6 + lVar7 * 8), lVar2 != 0)) {
        plVar5 = (longlong *)
                 (**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0x30,L"DuelBotTask.cpp");
        uVar6 = 0;
        if (plVar5 != (longlong *)0x0) {
          *(undefined4 *)((longlong)plVar5 + 0xc) = 1;
          *(undefined4 *)(plVar5 + 1) = 10;
          plVar5[2] = 0;
          *plVar5 = (longlong)&PTR_FUN_7ff6b4bd13f8;
          plVar5[3] = 0;
          plVar5[4] = 0;
          LOCK();
          DAT_7ff6b4c021c0 = DAT_7ff6b4c021c0 + 1;
          UNLOCK();
          *plVar5 = (longlong)&PTR_FUN_7ff6b4bd1448;
          *(undefined2 *)(plVar5 + 5) = param_1;
          FUN_7ff6b4b5b4a0(lVar2,(longlong)plVar5);
          iVar4 = FUN_7ff6b4b32060(plVar5,L"DuelBotTask.cpp",0x35);
          uVar6 = CONCAT44(extraout_var,iVar4);
        }
      }
      lVar7 = lVar7 + 1;
      iVar8 = iVar8 + 1;
    } while (lVar7 < (int)uVar3);
  }
  return CONCAT71((int7)(uVar6 >> 8),1);
}



// ===== sub_25000  FUN_7ff6b4b55000  size=51 =====

undefined8 * FUN_7ff6b4b55000(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd1470;
  LOCK();
  DAT_7ff6b4c02200 = DAT_7ff6b4c02200 + -1;
  UNLOCK();
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return param_1;
}



// ===== sub_25040  FUN_7ff6b4b55040  size=332 =====

ulonglong FUN_7ff6b4b55040(void)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  longlong *plVar5;
  undefined4 extraout_var;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  
  puVar1 = *(ulonglong **)(DAT_7ff6b4bfbfc0 + 0x770);
  if (puVar1 == (ulonglong *)0x0) {
    return DAT_7ff6b4bfbfc0 & 0xffffffffffffff00;
  }
  uVar3 = puVar1[1];
  iVar8 = 0;
  lVar7 = 0;
  uVar6 = DAT_7ff6b4bfbfc0;
  if (0 < (longlong)(int)uVar3) {
    do {
      uVar6 = *puVar1;
      if ((((uVar6 != 0) && (-1 < lVar7)) && (iVar8 < (int)puVar1[1])) &&
         (lVar2 = *(longlong *)(uVar6 + lVar7 * 8), lVar2 != 0)) {
        plVar5 = (longlong *)
                 (**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0x30,L"DuelBotTask.cpp");
        uVar6 = 0;
        if (plVar5 != (longlong *)0x0) {
          *(undefined4 *)((longlong)plVar5 + 0xc) = 1;
          *(undefined4 *)(plVar5 + 1) = 10;
          plVar5[2] = 0;
          *plVar5 = (longlong)&PTR_FUN_7ff6b4bd13f8;
          plVar5[3] = 0;
          plVar5[4] = 0;
          LOCK();
          DAT_7ff6b4c021c0 = DAT_7ff6b4c021c0 + 1;
          UNLOCK();
          *plVar5 = (longlong)&PTR_FUN_7ff6b4bd1470;
          *(undefined2 *)(plVar5 + 5) = 0xffff;
          LOCK();
          DAT_7ff6b4c02200 = DAT_7ff6b4c02200 + 1;
          UNLOCK();
          FUN_7ff6b4b5b4a0(lVar2,(longlong)plVar5);
          iVar4 = FUN_7ff6b4b32060(plVar5,L"DuelBotTask.cpp",0x66);
          uVar6 = CONCAT44(extraout_var,iVar4);
        }
      }
      lVar7 = lVar7 + 1;
      iVar8 = iVar8 + 1;
    } while (lVar7 < (int)uVar3);
  }
  return CONCAT71((int7)(uVar6 >> 8),1);
}



// ===== sub_25190  FUN_7ff6b4b55190  size=158 =====

void FUN_7ff6b4b55190(longlong param_1,longlong param_2)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  sVar1 = *(short *)(param_1 + 0x28);
  iVar3 = 0;
  if (sVar1 == -1) {
    if (0 < *(int *)(param_2 + 0x9c)) {
      lVar4 = 0;
      do {
        lVar2 = *(longlong *)(lVar4 + *(longlong *)(param_2 + 0x90));
        if (lVar2 != 0) {
          FUN_7ff6b4b59520(lVar2);
        }
        iVar3 = iVar3 + 1;
        lVar4 = lVar4 + 8;
      } while (iVar3 < *(int *)(param_2 + 0x9c));
    }
  }
  else if (0 < *(int *)(param_2 + 0x9c)) {
    lVar4 = 0;
    do {
      lVar2 = *(longlong *)(lVar4 + *(longlong *)(param_2 + 0x90));
      if ((lVar2 != 0) && (*(short *)(lVar2 + 0x28) == sVar1)) {
        FUN_7ff6b4b59520(lVar2);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(param_2 + 0x9c));
  }
  return;
}


