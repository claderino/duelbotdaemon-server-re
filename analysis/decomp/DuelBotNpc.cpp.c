// #### module: DuelBotNpc.cpp   (20 functions) ####

// ===== sub_1B0D0  FUN_7ff6b4b4b0d0  size=265 =====

void FUN_7ff6b4b4b0d0(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  wchar_t *pwVar3;
  undefined8 uVar4;
  undefined8 local_res18;
  
  *param_1 = &PTR_FUN_7ff6b4bcef40;
  lVar1 = *(longlong *)(DAT_7ff6b4bfbfc0 + 0x728);
  if ((((0 < *(int *)(lVar1 + 0x74)) &&
       ((ulonglong)param_1[0x150] <= (ulonglong)(longlong)*(int *)(lVar1 + 0x74))) &&
      (0 < *(int *)(lVar1 + 0x78))) &&
     (*(int *)(lVar1 + 0x78) <= (int)*(short *)((longlong)param_1 + 0xa5a))) {
    FUN_7ff6b4b65bd0(0,L"DuelBotNpc.cpp",0x30,
                     L"== CRASH == [creature] abnormal skill usage. creature:0x%I64x, skillIdCount:%u"
                     ,(char)param_1[3]);
    FUN_7ff6b4b64ff0(L"DuelBotNpc.cpp",0x30,
                     L"== CRASH == [creature] abnormal skill usage. creature:0x%I64x, skillIdCount:%u"
                     ,param_1[3]);
  }
  LOCK();
  DAT_7ff6b4c02140 = DAT_7ff6b4c02140 + -1;
  UNLOCK();
  FUN_7ff6b4b4c500((longlong)(param_1 + 0x14e),&local_res18,*(longlong **)param_1[0x14f],
                   (longlong *)param_1[0x14f]);
  uVar4 = 0x40;
  pwVar3 = 
  L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
  ;
  uVar2 = param_1[0x14f];
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))();
  FUN_7ff6b4b4f030(param_1,uVar2,pwVar3,uVar4);
  return;
}



// ===== sub_1B1E0  FUN_7ff6b4b4b1e0  size=247 =====

void FUN_7ff6b4b4b1e0(longlong param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  char unaff_BL;
  undefined4 uVar4;
  wchar_t *pwVar5;
  longlong lVar6;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x140) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x140),*(undefined8 *)(param_1 + 0xa40));
    if (lVar3 == 0) {
      pwVar5 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"DuelBotNpc.cpp",0x3b,L"== CRASH == ASSERT CRASH",unaff_BL);
      FUN_7ff6b4b64ff0(L"DuelBotNpc.cpp",0x3b,L"== CRASH == ASSERT CRASH",pwVar5);
      FUN_7ff6b4b6ba10("DuelBotNpc.cpp",0x3b,L"",pwVar5);
      lVar6 = 0;
    }
    else {
      lVar6 = lVar3;
    }
    iVar2 = DAT_7ff6b4befdec;
    cVar1 = *(char *)(lVar6 + 0x18);
    *(short *)(param_1 + 0xa5a) = (short)cVar1;
    uVar4 = 1;
    if (cVar1 <= iVar2) {
      uVar4 = DAT_7ff6b4befdf0;
    }
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0xb8))
              (*(longlong **)(param_1 + 0x28),(int)*(char *)(lVar3 + 0x18),uVar4);
    *(undefined1 *)(param_1 + 0xa5f) = *(undefined1 *)(lVar3 + 0x19);
    *(undefined1 *)(param_1 + 0xa60) = *(undefined1 *)(lVar3 + 0x1b);
    *(undefined1 *)(param_1 + 0xa61) = *(undefined1 *)(lVar3 + 0x1c);
    *(undefined1 *)(param_1 + 0xa62) = *(undefined1 *)(lVar3 + 0x1d);
    *(undefined1 *)(param_1 + 0xa63) = *(undefined1 *)(lVar3 + 0x1a);
  }
  return;
}



// ===== sub_1B2E0  FUN_7ff6b4b4b2e0  size=840 =====

void FUN_7ff6b4b4b2e0(longlong param_1,undefined1 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  wchar_t *pwVar7;
  ulonglong local_res8;
  char in_stack_ffffffffffffffb8;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x140) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x140),*(undefined8 *)(param_1 + 0xa40));
    if (lVar2 == 0) {
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"DuelBotNpc.cpp",0x55,L"== CRASH == ASSERT CRASH",
                       in_stack_ffffffffffffffb8);
      FUN_7ff6b4b64ff0(L"DuelBotNpc.cpp",0x55,L"== CRASH == ASSERT CRASH",pwVar7);
      FUN_7ff6b4b6ba10("DuelBotNpc.cpp",0x55,L"",pwVar7);
    }
    lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x1a0) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x1a0),*(undefined8 *)(lVar2 + 0x20));
    *(longlong *)(param_1 + 0xa30) = lVar3;
    if (lVar3 == 0) {
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"DuelBotNpc.cpp",0x5a,L"== CRASH == ASSERT CRASH",
                       in_stack_ffffffffffffffb8);
      FUN_7ff6b4b64ff0(L"DuelBotNpc.cpp",0x5a,L"== CRASH == ASSERT CRASH",pwVar7);
      FUN_7ff6b4b6ba10("DuelBotNpc.cpp",0x5a,L"",pwVar7);
    }
    uVar5 = 0;
    local_res8 = (ulonglong)*(uint5 *)(param_1 + 0x368);
    if ((*(ulonglong *)(*(longlong *)(param_1 + 0xa30) + 0x18) != local_res8) &&
       (*(longlong *)(param_1 + 8) != 0)) {
      in_stack_ffffffffffffffb8 = (char)*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x20);
      FUN_7ff6b4b65bd0(0,L"DuelBotNpc.cpp",99,
                       L"brain:0x%I64x, zone:0x%I64x, creature:0x%I64x, unexpected weapon. property:%d, %hhd, data:%d, %hhd, %s"
                       ,in_stack_ffffffffffffffb8);
    }
    lVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x380) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x380),
                       *(undefined8 *)(*(longlong *)(param_1 + 0xa30) + 0x18));
    *(longlong *)(param_1 + 0x370) = lVar3;
    if (lVar3 != 0) {
      uVar4 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x560) + 0x70))
                        (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x560),*(undefined8 *)(lVar3 + 0x28));
      *(undefined8 *)(param_1 + 0x378) = uVar4;
    }
    switch(param_2) {
    case 1:
      uVar5 = *(undefined8 *)(lVar2 + 0x28);
      break;
    case 2:
      uVar5 = *(undefined8 *)(lVar2 + 0x30);
      break;
    case 3:
      uVar5 = *(undefined8 *)(lVar2 + 0x38);
      break;
    default:
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"DuelBotNpc.cpp",0x87,L"== CRASH == ASSERT CRASH",
                       in_stack_ffffffffffffffb8);
      FUN_7ff6b4b64ff0(L"DuelBotNpc.cpp",0x87,L"== CRASH == ASSERT CRASH",pwVar7);
      FUN_7ff6b4b6ba10("DuelBotNpc.cpp",0x87,L"",pwVar7);
      break;
    case 5:
      uVar5 = *(undefined8 *)(lVar2 + 0x40);
      break;
    case 6:
      uVar5 = *(undefined8 *)(lVar2 + 0x48);
      break;
    case 7:
      uVar5 = *(undefined8 *)(lVar2 + 0x50);
      break;
    case 8:
      uVar5 = *(undefined8 *)(lVar2 + 0x58);
      break;
    case 9:
      uVar5 = *(undefined8 *)(lVar2 + 0x60);
      break;
    case 10:
      uVar5 = *(undefined8 *)(lVar2 + 0x68);
    }
    plVar1 = (longlong *)(param_1 + 0x388);
    *plVar1 = param_1;
    FUN_7ff6b4b52460(param_1 + 0x390);
    lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x200) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x200),uVar5);
    if (lVar2 == 0) {
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff6b4b65bd0(0,L"DuelBotNpc.cpp",0x8e,L"== CRASH == ASSERT CRASH",
                       in_stack_ffffffffffffffb8);
      FUN_7ff6b4b64ff0(L"DuelBotNpc.cpp",0x8e,L"== CRASH == ASSERT CRASH",pwVar7);
      FUN_7ff6b4b6ba10("DuelBotNpc.cpp",0x8e,L"",pwVar7);
    }
    lVar3 = 0x68;
    lVar6 = 0x32;
    do {
      FUN_7ff6b4b61740((longlong)plVar1,*(ulonglong *)(lVar3 + lVar2));
      lVar3 = lVar3 + 8;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    FUN_7ff6b4b617f0(plVar1);
  }
  return;
}



// ===== sub_1B650  FUN_7ff6b4b4b650  size=1409 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b4b650(longlong param_1)

{
  short sVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  ULONGLONG UVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  uint *puVar11;
  short *psVar12;
  longlong lVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined4 uVar17;
  short sVar18;
  undefined1 auStackY_2a8 [32];
  undefined4 local_258;
  uint local_238;
  undefined1 local_234 [4];
  undefined4 local_230;
  short local_22c [6];
  short local_220 [244];
  ulonglong local_38;
  
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_2a8;
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  if (*(longlong *)(param_1 + 0x28) == 0) {
    return;
  }
  local_238 = 0;
  memset(local_234,0,0x1fc);
  UVar6 = GetTickCount64();
  uVar17 = *(undefined4 *)(param_1 + 0xa50);
  lVar7 = UVar6 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
  sVar18 = *(short *)(param_1 + 0xa54);
  sVar14 = *(short *)(param_1 + 0xa56);
  sVar15 = *(short *)(param_1 + 0xa58);
  if ('\0' < *(char *)(param_1 + 0xa5c)) {
    *(char *)(param_1 + 0xa5c) = *(char *)(param_1 + 0xa5c) + -1;
  }
  if (*(char *)(param_1 + 0xa5d) < '\x01') {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x88))();
  }
  else {
    *(char *)(param_1 + 0xa5d) = *(char *)(param_1 + 0xa5d) + -1;
  }
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x148))
                    (*(longlong **)(param_1 + 0x28),&local_238,0x10,*(undefined4 *)(param_1 + 0xa6c)
                    );
  lVar13 = (longlong)iVar5;
  if (iVar5 < 0) {
    FUN_7ff6b4b65bd0(0,L"DuelBotNpc.cpp",0x174,
                     L"== CRASH == [duelbot], occured error in aiagent dll, creatureId:0x%I64x",
                     (char)*(undefined8 *)(param_1 + 0x18));
    FUN_7ff6b4b64ff0(L"DuelBotNpc.cpp",0x174,
                     L"== CRASH == [duelbot], occured error in aiagent dll, creatureId:0x%I64x",
                     *(undefined8 *)(param_1 + 0x18));
    return;
  }
  iVar5 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x6c);
  if (iVar5 < 1) {
    bVar3 = false;
  }
  else if ((ulonglong)(longlong)iVar5 < *(ulonglong *)(param_1 + 0xa80)) {
    bVar3 = false;
  }
  else {
    iVar5 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x70);
    if (iVar5 < 1) {
      bVar3 = false;
    }
    else {
      bVar3 = iVar5 <= *(short *)(param_1 + 0xa5a);
    }
  }
  if (bVar3) {
    FUN_7ff6b4b65bd0(1,L"DuelBotNpc.cpp",0xe4,L"[skill] decision. tacticalMode:%d, count:%d",
                     (char)*(undefined4 *)(param_1 + 0xa6c));
    cVar4 = '\0';
    lVar10 = lVar13;
    if (0 < lVar13) {
      do {
        FUN_7ff6b4b65bd0(1,L"DuelBotNpc.cpp",0xe8,
                         L"[skill] decision. index:%d, skill id:%u, level:%d, destination:(%hd,%hd,%hd)"
                         ,cVar4);
        cVar4 = cVar4 + '\x01';
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
  }
  if (*(longlong *)(param_1 + 0x30) == 0) {
    return;
  }
  if ((*(char *)(param_1 + 0xa5c) < '\x01') &&
     ((*(char *)(param_1 + 0xa5f) == '\0' ||
      ((int)*(char *)(param_1 + 0xa5e) % (int)*(char *)(param_1 + 0xa5f) == 0)))) {
    *(undefined1 *)(param_1 + 0xa5e) = 0;
  }
  bVar3 = false;
  if ((*(char *)(param_1 + 0xa5c) < '\x01') &&
     ((*(char *)(param_1 + 0xa5f) == '\0' ||
      ((int)*(char *)(param_1 + 0xa5e) % (int)*(char *)(param_1 + 0xa5f) == 0)))) {
    *(undefined1 *)(param_1 + 0xa5e) = 0;
    local_258 = uVar17;
    if (0 < lVar13) {
      psVar12 = local_220;
      lVar10 = lVar13;
      do {
        uVar2 = *(uint *)(psVar12 + -0xc);
        if (89999 < uVar2) {
          if (uVar2 == 90000) {
            FUN_7ff6b4b3dd20(*(longlong *)(param_1 + 0x30),sVar14);
            bVar3 = true;
          }
          else if (uVar2 == 0x15ff4) {
            cVar4 = *(char *)(param_1 + 0x2ba);
            sVar14 = *psVar12;
            if (((cVar4 != '\x01') && (cVar4 != '\x03')) && (cVar4 != '\b')) {
              sVar16 = *(short *)(param_1 + 0xa50);
              sVar1 = *(short *)(param_1 + 0xa52);
LAB_7ff6b4b4b94f:
              FUN_7ff6b4b3dab0(*(longlong *)(param_1 + 0x30),(int)sVar16,(int)sVar1,(int)sVar14,
                               sVar15);
            }
          }
          else if (uVar2 == 0x16058) {
            sVar15 = *psVar12;
          }
          else {
            uVar17 = *(undefined4 *)(psVar12 + -8);
            sVar18 = psVar12[-6];
            local_258 = uVar17;
            if (*(char *)(param_1 + 0x2ba) != '\x03') {
              local_258._2_2_ = (short)((uint)uVar17 >> 0x10);
              sVar16 = (short)uVar17;
              sVar1 = local_258._2_2_;
              goto LAB_7ff6b4b4b94f;
            }
          }
        }
        psVar12 = psVar12 + 0x10;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      if (bVar3) goto LAB_7ff6b4b4ba24;
    }
    if (((*(short *)(param_1 + 0xa50) == (short)local_258) &&
        (*(short *)(param_1 + 0xa52) == local_258._2_2_)) &&
       ((*(short *)(param_1 + 0xa54) == sVar18 &&
        ((*(short *)(param_1 + 0xa56) == sVar14 && (*(short *)(param_1 + 0xa58) == sVar15)))))) {
      if (*(longlong *)(param_1 + 0xa48) + 500 < lVar7) {
        *(longlong *)(param_1 + 0xa48) = lVar7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xa50) = uVar17;
      *(longlong *)(param_1 + 0xa48) = lVar7;
      *(short *)(param_1 + 0xa54) = sVar18;
      *(short *)(param_1 + 0xa56) = sVar14;
      *(short *)(param_1 + 0xa58) = sVar15;
      if (*(char *)(param_1 + 0x2ba) == '\x03') {
        FUN_7ff6b4b3dab0(*(longlong *)(param_1 + 0x30),(int)(short)local_258,(int)local_258._2_2_,
                         (int)sVar14,sVar15);
      }
    }
  }
LAB_7ff6b4b4ba24:
  *(char *)(param_1 + 0xa5e) = *(char *)(param_1 + 0xa5e) + '\x01';
  if (lVar13 < 1) {
    return;
  }
  puVar11 = &local_238;
LAB_7ff6b4b4ba40:
  uVar2 = *puVar11;
  if (uVar2 < 90000) {
    if (uVar2 == 20000) {
      FUN_7ff6b4b3b400(*(longlong *)(param_1 + 0x30),'\0');
    }
    else {
      iVar5 = 0;
      lVar7 = 0;
      if (0 < *(int *)(param_1 + 0xa2c)) {
        do {
          if (*(uint *)(param_1 + 0x8d8 + lVar7 * 4) == uVar2) {
            if (-1 < lVar7) {
              if (*(int *)(param_1 + 0x9dc + lVar7 * 4) == 1) {
                if (((*(longlong *)(param_1 + 8) == 0) ||
                    (cVar4 = FUN_7ff6b4b49bd0(param_1), cVar4 != '\0')) ||
                   (*(longlong *)(param_1 + 800) == 0)) goto LAB_7ff6b4b4baec;
                iVar5 = 0;
                plVar8 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
                goto LAB_7ff6b4b4bad3;
              }
              if (((*(longlong *)(param_1 + 0x3d0) != 0) && (uVar2 != 0)) &&
                 ((-1 < (int)uVar2 &&
                  (((int)uVar2 < *(int *)(param_1 + 0x3d8) &&
                   (plVar8 = *(longlong **)
                              (*(longlong *)(param_1 + 0x3d0) + (longlong)(int)uVar2 * 8),
                   plVar8 != (longlong *)0x0)))))) {
                FUN_7ff6b4b3b6f0(*(longlong **)(param_1 + 0x30),plVar8,
                                 *(undefined2 *)(param_1 + 0xa56));
              }
            }
            break;
          }
          iVar5 = iVar5 + 1;
          lVar7 = lVar7 + 1;
        } while (iVar5 < *(int *)(param_1 + 0xa2c));
      }
    }
  }
  goto LAB_7ff6b4b4bb31;
  while( true ) {
    iVar5 = iVar5 + 1;
    plVar8 = plVar8 + 1;
    if (3 < iVar5) break;
LAB_7ff6b4b4bad3:
    plVar9 = (longlong *)*plVar8;
    if ((plVar9 != (longlong *)0x0) && (plVar9[3] == *(longlong *)(param_1 + 800)))
    goto LAB_7ff6b4b4baee;
  }
LAB_7ff6b4b4baec:
  plVar9 = (longlong *)0x0;
LAB_7ff6b4b4baee:
  FUN_7ff6b4b385a0(plVar9,*(undefined8 *)(param_1 + 0x928 + lVar7 * 8));
LAB_7ff6b4b4bb31:
  puVar11 = puVar11 + 8;
  lVar13 = lVar13 + -1;
  if (lVar13 == 0) {
    return;
  }
  goto LAB_7ff6b4b4ba40;
}



// ===== sub_1BBE0  FUN_7ff6b4b4bbe0  size=207 =====

undefined8 FUN_7ff6b4b4bbe0(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    iVar4 = 0;
    plVar3 = (longlong *)(lVar1 + 0x40);
    iVar5 = 0;
    do {
      lVar2 = *plVar3;
      if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x18) == *(longlong *)(param_1 + 0x20))) {
        if (lVar2 == 0) {
          return 0;
        }
        if (param_2 == '\x01') {
          if (*(char *)(lVar2 + 0x380) == '\x01') {
            return 0;
          }
          if (*(char *)(param_1 + 0x381) == '\x01') {
            return 0;
          }
          if (*(char *)(lVar2 + 0x382) == '\x01') {
            return 0;
          }
        }
        if (((*(int *)(param_1 + 0xa6c) != 2) && (*(int *)(param_1 + 0xa6c) != 3)) ||
           (*(longlong *)(lVar2 + 800) == 0)) goto LAB_7ff6b4b4bc89;
        plVar3 = (longlong *)(lVar1 + 0x40);
        goto LAB_7ff6b4b4bc70;
      }
      iVar5 = iVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar5 < 4);
  }
  return 0;
LAB_7ff6b4b4bc70:
  lVar1 = *plVar3;
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == *(longlong *)(lVar2 + 800))) {
    if (lVar1 != 0) {
      if (*(char *)(lVar1 + 0x380) == '\x01') {
        return 0;
      }
      return *(undefined8 *)(lVar1 + 0x18);
    }
    goto LAB_7ff6b4b4bc89;
  }
  iVar4 = iVar4 + 1;
  plVar3 = plVar3 + 1;
  if (3 < iVar4) {
LAB_7ff6b4b4bc89:
    return *(undefined8 *)(param_1 + 0x20);
  }
  goto LAB_7ff6b4b4bc70;
}



// ===== sub_1BCB0  FUN_7ff6b4b4bcb0  size=311 =====

void FUN_7ff6b4b4bcb0(longlong *param_1,short param_2)

{
  ulonglong uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  if ((int)param_2 - 0x87U < 2) {
    uVar1 = param_1[0x61];
    bVar2 = (byte)uVar1 & 1;
    bVar4 = (byte)(uVar1 >> 10) & 1;
    bVar5 = (byte)(uVar1 >> 0xd) & 1;
    bVar7 = (byte)uVar1 >> 2 & 1;
    bVar6 = (byte)(uVar1 >> 0xb) & 1;
    bVar3 = (byte)(uVar1 >> 0x1b) & 1;
    if (*(byte *)((longlong)param_1 + 0xa64) != bVar2) {
      *(byte *)((longlong)param_1 + 0xa64) = bVar2;
      *(undefined1 *)((longlong)param_1 + 0xa39) = *(undefined1 *)((longlong)param_1 + 0xa61);
    }
    if (*(byte *)((longlong)param_1 + 0xa65) != bVar4) {
      *(byte *)((longlong)param_1 + 0xa65) = bVar4;
      *(undefined1 *)((longlong)param_1 + 0xa39) = *(undefined1 *)((longlong)param_1 + 0xa61);
    }
    if (*(byte *)((longlong)param_1 + 0xa66) != bVar5) {
      *(byte *)((longlong)param_1 + 0xa66) = bVar5;
      *(undefined1 *)((longlong)param_1 + 0xa39) = *(undefined1 *)((longlong)param_1 + 0xa61);
    }
    if (*(byte *)((longlong)param_1 + 0xa67) != bVar7) {
      *(byte *)((longlong)param_1 + 0xa67) = bVar7;
      *(undefined1 *)((longlong)param_1 + 0xa39) = *(undefined1 *)((longlong)param_1 + 0xa61);
    }
    if (*(byte *)(param_1 + 0x14d) != bVar6) {
      *(byte *)(param_1 + 0x14d) = bVar6;
      *(undefined1 *)((longlong)param_1 + 0xa39) = *(undefined1 *)((longlong)param_1 + 0xa61);
    }
    if (*(byte *)((longlong)param_1 + 0xa69) != bVar3) {
      *(byte *)((longlong)param_1 + 0xa69) = bVar3;
      *(undefined1 *)((longlong)param_1 + 0xa39) = *(undefined1 *)((longlong)param_1 + 0xa61);
    }
  }
  if (param_2 == 0x8a) {
    FUN_7ff6b4b38230((longlong)(param_1 + 0x7c),(longlong)param_1);
  }
  FUN_7ff6b4b49d00(param_1,param_2);
  return;
}



// ===== sub_1BDF0  FUN_7ff6b4b4bdf0  size=1415 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_7ff6b4b4bdf0(longlong param_1,int param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  undefined1 auStack_308 [32];
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined8 local_258;
  longlong local_250;
  undefined8 *local_248;
  undefined4 local_240;
  undefined4 *local_238;
  undefined4 local_230;
  undefined8 *local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined8 *local_208;
  undefined4 local_200;
  undefined4 *local_1f8;
  undefined4 local_1f0;
  undefined4 *local_1e8;
  undefined4 local_1e0;
  undefined8 *local_1d8;
  undefined4 local_1d0;
  undefined4 *local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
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
  undefined4 local_158;
  undefined4 local_154;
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
  undefined4 local_e8;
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
  ulonglong local_38;
  
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_308;
  if ((((param_2 == 1) && (*(longlong *)(param_1 + 0x30) != 0)) && (param_3 != 0)) &&
     (((*(char *)(param_3 + 0x18) == '\b' &&
       (lVar5 = FUN_7ff6b4b5eb50(*(longlong *)(param_1 + 0x30),*(char *)(param_3 + 0x15)),
       lVar5 != 0)) &&
      ((*(longlong *)(lVar5 + 0xa0) != 0 &&
       (*(char *)(*(longlong *)(lVar5 + 0xa0) + 0x79) == '\x02')))))) {
    *(undefined1 *)(param_1 + 0xa5c) = *(undefined1 *)(param_1 + 0xa60);
  }
  uVar6 = FUN_7ff6b4b49020(param_1,param_2,param_3,param_4);
  if (param_2 == 1) {
    if (((*(longlong *)(param_1 + 0x30) != 0) && (param_3 != 0)) &&
       (*(char *)(param_3 + 0x18) == '\0')) {
      FUN_7ff6b4b4c3c0(param_1 + 0xa70,&local_2d8,(int *)(param_3 + 0x10));
      iVar9 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x6c);
      if ((((0 < iVar9) && (*(longlong *)(param_1 + 0xa80) == (longlong)(iVar9 + 1))) &&
          (iVar9 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x70), 0 < iVar9)) &&
         (iVar9 <= *(short *)(param_1 + 0xa5a))) {
        FUN_7ff6b4b65bd0(1,L"DuelBotNpc.cpp",0x1f7,
                         L"[skill] end skill log. creature:0x%I64x, skillCount:%u",
                         (char)*(undefined8 *)(param_1 + 0x18));
      }
      lVar5 = FUN_7ff6b4b5eb50(*(longlong *)(param_1 + 0x30),*(char *)(param_3 + 0x15));
      if (((lVar5 != 0) && (*(longlong *)(lVar5 + 0x80) != 0)) &&
         (*(char *)(*(longlong *)(lVar5 + 0x80) + 0xdd) == '\0')) {
        *(undefined1 *)(param_1 + 0xa39) = *(undefined1 *)(param_1 + 0xa62);
      }
    }
  }
  else if (((param_2 == 4) && (param_3 != 0)) &&
          ((lVar5 = *(longlong *)(param_3 + 8), lVar5 != 0 && (*(char *)(lVar5 + 8) == '\x01')))) {
    uVar3 = *(ushort *)(lVar5 + 0x10) >> 0xc;
    if (((uVar3 < 0xd) &&
        (plVar1 = (longlong *)(param_1 + 0x38 + (ulonglong)uVar3 * 0x30), plVar1 != (longlong *)0x0)
        ) && (iVar9 = (*(ushort *)(lVar5 + 0x10) & 0xfff) - 1, -1 < iVar9)) {
      uVar7 = plVar1[1] - *plVar1 >> 3;
      if (iVar9 < (int)uVar7) {
        if (uVar7 <= (ulonglong)(longlong)iVar9) {
          std::_Xout_of_range("invalid vector<T> subscript");
          pcVar2 = (code *)swi(3);
          uVar6 = (*pcVar2)();
          return uVar6;
        }
        lVar5 = *(longlong *)(*plVar1 + (longlong)iVar9 * 8);
        if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x20) != 0)) {
          lVar10 = 0;
          uVar4 = 0;
          lVar8 = 0;
          do {
            if (*(char *)(lVar8 + 0x1a + *(longlong *)(lVar5 + 0x20)) == '\x12') {
              *(char *)(param_1 + 0xa5d) = *(char *)(param_1 + 0xa63);
              if ('\0' < *(char *)(param_1 + 0xa63)) {
                local_248 = &local_d8;
                local_288 = 0x5211;
                local_d8 = 0x4e2e00004e23;
                uStack_d0 = 0x4e3000004e2f;
                local_c8 = 0x4ea400004e31;
                uStack_c0 = 0x51e000004efb;
                local_284 = 0x533d;
                local_280 = 0x53a1;
                local_27c = 0x5405;
                local_b8 = 0x517c000051e1;
                uStack_b0 = 0x51180000517d;
                local_278 = 0x540f;
                local_274 = 0x5273;
                local_270 = 0x5500;
                local_98 = 0x4f8800004f56;
                uStack_90 = 0x4f8a00004f89;
                local_a8 = 0x4f5200005119;
                uStack_a0 = 0x4f5500004f8b;
                local_26c = 0x5564;
                local_268 = 0x55c8;
                local_e8 = 0x600c;
                local_88 = 0x5704000056e3;
                uStack_80 = 0x59a600005747;
                local_2d8._0_4_ = 0x660d;
                local_2d8._4_4_ = 0x6671;
                local_2d0 = 0x67bb;
                local_68 = 0x59ac000059ab;
                uStack_60 = 0x59ae000059ad;
                local_78 = 0x59a8000059a7;
                uStack_70 = 0x59aa000059a9;
                local_48 = 0x5703000056e5;
                uStack_40 = 0x570800005706;
                local_2cc = 0x67bc;
                local_2c8 = 0x67bd;
                local_2c0 = 0x61b5;
                local_138 = 0x5e6a00005dcf;
                uStack_130 = 0x5e6c00005e6b;
                local_58 = 0x5702000056e4;
                uStack_50 = 0x570700005705;
                local_2bc = 0x655e;
                local_2b8 = 0x61be;
                local_2b4 = 0x6298;
                local_118 = 0x600100006000;
                uStack_110 = 0x600300006002;
                local_2b0 = 0x6299;
                local_2ac = 0x629a;
                local_158 = 0x6d33;
                local_148 = 0x5dcc00005dca;
                uStack_140 = 0x5dce00005dcd;
                local_f8 = 0x600900006008;
                uStack_f0 = 0x600b0000600a;
                local_154 = 0x6d34;
                local_2a8 = 0x6da6;
                local_2a4 = 0x6da7;
                local_128 = 0x5e6e00005e6d;
                uStack_120 = 0x5fff00005ffe;
                local_2a0 = 0x6ebe;
                local_29c = 0x6ebf;
                local_298 = 0x6e8c;
                local_1a8 = 0x6a0d000069df;
                uStack_1a0 = 0x6a1c000069ea;
                local_108 = 0x600500006004;
                uStack_100 = 0x600700006006;
                local_294 = 0x712d;
                local_290 = 0x712e;
                local_28c = 0x712f;
                local_188 = 0x6a1f00006a23;
                uStack_180 = 0x6a20000069ee;
                local_258 = 0;
                local_250._0_4_ = 0;
                local_240 = 0x14;
                local_198 = 0x6a1e00006a22;
                uStack_190 = 0x6a1d000069eb;
                local_168 = 0x6d3000006d2f;
                uStack_160 = 0x6d3200006d31;
                local_178 = 0x6d2c00006a84;
                uStack_170 = 0x6d2e00006d2d;
                local_238 = &local_288;
                local_230 = 9;
                local_220 = 0x14;
                local_218 = 0;
                local_228 = &local_88;
                local_210 = 0;
                local_208 = &local_148;
                local_200 = 0x19;
                local_1f8 = (undefined4 *)&local_2d8;
                local_1f0 = 5;
                local_1e8 = &local_2c0;
                local_1e0 = 6;
                local_1d8 = &local_1a8;
                local_1d0 = 0x16;
                local_1c8 = &local_2a8;
                local_1c0 = 8;
                local_1b8 = 0;
                local_1b0 = 0;
                iVar9 = *(int *)(&local_250 + (longlong)*(char *)(param_1 + 0x2ba) * 2);
                if (0 < (longlong)iVar9) {
                  do {
                    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x78))
                              (*(longlong **)(param_1 + 0x28),
                               *(undefined4 *)
                                ((&local_250)[(longlong)*(char *)(param_1 + 0x2ba) * 2 + -1] +
                                lVar10 * 4));
                    lVar10 = lVar10 + 1;
                  } while (lVar10 < iVar9);
                }
              }
              break;
            }
            uVar4 = uVar4 + 1;
            lVar8 = lVar8 + 1;
          } while (uVar4 < 4);
        }
      }
    }
  }
  return uVar6 & 0xff;
}



// ===== sub_1C380  FUN_7ff6b4b4c380  size=57 =====

ulonglong FUN_7ff6b4b4c380(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x6c);
  if (((iVar1 < 1) || ((ulonglong)(longlong)iVar1 < *(ulonglong *)(param_1 + 0xa80))) ||
     (iVar2 = *(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x70), iVar2 < 1)) {
    return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
  }
  return (ulonglong)
         CONCAT31((int3)(char)((ushort)*(short *)(param_1 + 0xa5a) >> 8),
                  iVar2 <= *(short *)(param_1 + 0xa5a));
}



// ===== sub_1C3C0  FUN_7ff6b4b4c3c0  size=309 =====

undefined8 * FUN_7ff6b4b4c3c0(longlong param_1,undefined8 *param_2,int *param_3)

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
  if (*(char *)(plVar6[1] + 0x1d) == '\0') {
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
    } while (*(char *)((longlong)plVar5 + 0x1d) == '\0');
  }
  plVar5 = plVar6;
  if (bVar2) {
    if (plVar6 == (longlong *)**(longlong **)(param_1 + 8)) {
      plVar5 = FUN_7ff6b4b4cc90(param_1,param_3);
      bVar2 = true;
      goto LAB_7ff6b4b4c432;
    }
    if (*(char *)((longlong)plVar6 + 0x1d) == '\0') {
      plVar5 = (longlong *)*plVar6;
      if (*(char *)((longlong)plVar5 + 0x1d) == '\0') {
        cVar1 = *(char *)(plVar5[2] + 0x1d);
        plVar4 = (longlong *)plVar5[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar4[2] + 0x1d);
          plVar5 = plVar4;
          plVar4 = (longlong *)plVar4[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x1d);
        plVar4 = (longlong *)plVar6[1];
        plVar5 = plVar6;
        while ((plVar3 = plVar4, cVar1 == '\0' && (plVar5 == (longlong *)*plVar3))) {
          cVar1 = *(char *)(plVar3[1] + 0x1d);
          plVar4 = (longlong *)plVar3[1];
          plVar5 = plVar3;
        }
        if (*(char *)((longlong)plVar5 + 0x1d) == '\0') {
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
  plVar5 = FUN_7ff6b4b4cc90(param_1,param_3);
LAB_7ff6b4b4c432:
  FUN_7ff6b4b4c9e0(param_1,&local_res8,bVar2,plVar6,plVar5);
  *param_2 = local_res8;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}



// ===== sub_1C500  FUN_7ff6b4b4c500  size=218 =====

undefined8 *
FUN_7ff6b4b4c500(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_7ff6b4b4c950(param_1);
    *param_2 = **(undefined8 **)(param_1 + 8);
    return param_2;
  }
  while (param_3 != param_4) {
    local_res18 = param_3;
    if (*(char *)((longlong)param_3 + 0x1d) == '\0') {
      local_res18 = (longlong *)param_3[2];
      if (*(char *)((longlong)local_res18 + 0x1d) == '\0') {
        cVar1 = *(char *)(*local_res18 + 0x1d);
        plVar2 = (longlong *)*local_res18;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x1d);
          local_res18 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x1d);
        plVar3 = (longlong *)param_3[1];
        plVar2 = param_3;
        while ((local_res18 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)local_res18[2]))) {
          cVar1 = *(char *)(local_res18[1] + 0x1d);
          plVar3 = (longlong *)local_res18[1];
          plVar2 = local_res18;
        }
      }
    }
    FUN_7ff6b4b4c5e0(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_1C5E0  FUN_7ff6b4b4c5e0  size=879 =====

undefined8 * FUN_7ff6b4b4c5e0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  undefined1 uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  
  if (*(char *)((longlong)param_3 + 0x1d) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
    pcVar4 = (code *)swi(3);
    puVar6 = (undefined8 *)(*pcVar4)();
    return puVar6;
  }
  plVar9 = (longlong *)param_3[2];
  plVar10 = param_3 + 2;
  if (*(char *)((longlong)plVar9 + 0x1d) == '\0') {
    cVar1 = *(char *)(*plVar9 + 0x1d);
    plVar8 = (longlong *)*plVar9;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar8 + 0x1d);
      plVar9 = plVar8;
      plVar8 = (longlong *)*plVar8;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x1d);
    plVar11 = (longlong *)param_3[1];
    plVar8 = param_3;
    while ((plVar9 = plVar11, cVar1 == '\0' && (plVar8 == (longlong *)plVar9[2]))) {
      cVar1 = *(char *)(plVar9[1] + 0x1d);
      plVar11 = (longlong *)plVar9[1];
      plVar8 = plVar9;
    }
  }
  plVar8 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar8 + 0x1d) == '\0') {
    if (*(char *)(*plVar10 + 0x1d) == '\0') {
      plVar11 = (longlong *)plVar9[2];
      if (plVar9 != param_3) {
        plVar8[1] = (longlong)plVar9;
        *plVar9 = *param_3;
        if (plVar9 == (longlong *)*plVar10) {
          plVar8 = plVar9;
        }
        else {
          plVar8 = (longlong *)plVar9[1];
          if (*(char *)((longlong)plVar11 + 0x1d) == '\0') {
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
        uVar2 = *(undefined1 *)((longlong)plVar9 + 0x1c);
        *(undefined1 *)((longlong)plVar9 + 0x1c) = *(undefined1 *)((longlong)param_3 + 0x1c);
        *(undefined1 *)((longlong)param_3 + 0x1c) = uVar2;
        goto LAB_7ff6b4b4c7af;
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
  if (*(char *)((longlong)plVar11 + 0x1d) == '\0') {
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
    if (*(char *)((longlong)plVar11 + 0x1d) == '\0') {
      cVar1 = *(char *)(*plVar11 + 0x1d);
      plVar10 = (longlong *)*plVar11;
      plVar7 = plVar11;
      while (plVar5 = plVar10, cVar1 == '\0') {
        plVar10 = (longlong *)*plVar5;
        cVar1 = *(char *)((longlong)plVar10 + 0x1d);
        plVar7 = plVar5;
      }
    }
    else {
      plVar7 = plVar8;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar7;
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar3 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar11 + 0x1d) == '\0') {
      cVar1 = *(char *)(plVar11[2] + 0x1d);
      plVar10 = (longlong *)plVar11[2];
      plVar7 = plVar11;
      while (plVar5 = plVar10, cVar1 == '\0') {
        plVar10 = (longlong *)plVar5[2];
        cVar1 = *(char *)((longlong)plVar10 + 0x1d);
        plVar7 = plVar5;
      }
      *(longlong **)(lVar3 + 0x10) = plVar7;
    }
    else {
      *(longlong **)(lVar3 + 0x10) = plVar8;
    }
  }
LAB_7ff6b4b4c7af:
  if (*(char *)((longlong)param_3 + 0x1c) == '\x01') {
    if (plVar11 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar10 = plVar8;
        if (*(char *)((longlong)plVar11 + 0x1c) != '\x01') break;
        plVar8 = (longlong *)*plVar10;
        if (plVar11 == plVar8) {
          plVar8 = (longlong *)plVar10[2];
          if (*(char *)((longlong)plVar8 + 0x1c) == '\0') {
            *(undefined1 *)((longlong)plVar8 + 0x1c) = 1;
            *(undefined1 *)((longlong)plVar10 + 0x1c) = 0;
            FUN_7ff6b4b4cd80(param_1,(longlong)plVar10);
            plVar8 = (longlong *)plVar10[2];
          }
          if (*(char *)((longlong)plVar8 + 0x1d) == '\0') {
            if ((*(char *)(*plVar8 + 0x1c) != '\x01') || (*(char *)(plVar8[2] + 0x1c) != '\x01')) {
              if (*(char *)(plVar8[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*plVar8 + 0x1c) = 1;
                *(undefined1 *)((longlong)plVar8 + 0x1c) = 0;
                FUN_7ff6b4b4cde0(param_1,plVar8);
                plVar8 = (longlong *)plVar10[2];
              }
              *(undefined1 *)((longlong)plVar8 + 0x1c) = *(undefined1 *)((longlong)plVar10 + 0x1c);
              *(undefined1 *)((longlong)plVar10 + 0x1c) = 1;
              *(undefined1 *)(plVar8[2] + 0x1c) = 1;
              FUN_7ff6b4b4cd80(param_1,(longlong)plVar10);
              break;
            }
LAB_7ff6b4b4c8a0:
            *(undefined1 *)((longlong)plVar8 + 0x1c) = 0;
          }
        }
        else {
          if (*(char *)((longlong)plVar8 + 0x1c) == '\0') {
            *(undefined1 *)((longlong)plVar8 + 0x1c) = 1;
            *(undefined1 *)((longlong)plVar10 + 0x1c) = 0;
            FUN_7ff6b4b4cde0(param_1,plVar10);
            plVar8 = (longlong *)*plVar10;
          }
          if (*(char *)((longlong)plVar8 + 0x1d) == '\0') {
            if ((*(char *)(plVar8[2] + 0x1c) == '\x01') && (*(char *)(*plVar8 + 0x1c) == '\x01'))
            goto LAB_7ff6b4b4c8a0;
            if (*(char *)(*plVar8 + 0x1c) == '\x01') {
              *(undefined1 *)(plVar8[2] + 0x1c) = 1;
              *(undefined1 *)((longlong)plVar8 + 0x1c) = 0;
              FUN_7ff6b4b4cd80(param_1,(longlong)plVar8);
              plVar8 = (longlong *)*plVar10;
            }
            *(undefined1 *)((longlong)plVar8 + 0x1c) = *(undefined1 *)((longlong)plVar10 + 0x1c);
            *(undefined1 *)((longlong)plVar10 + 0x1c) = 1;
            *(undefined1 *)(*plVar8 + 0x1c) = 1;
            FUN_7ff6b4b4cde0(param_1,plVar10);
            break;
          }
        }
        plVar8 = (longlong *)plVar10[1];
        plVar11 = plVar10;
      } while (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)((longlong)plVar11 + 0x1c) = 1;
  }
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,param_3,
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar9;
  return param_2;
}



// ===== sub_1C950  FUN_7ff6b4b4c950  size=135 =====

void FUN_7ff6b4b4c950(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar2 + 0x1d);
  while (cVar1 == '\0') {
    FUN_7ff6b4b4cd10(param_1,(longlong *)plVar2[2]);
    plVar3 = (longlong *)*plVar2;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,plVar2,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar2 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x1d);
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_1C9E0  FUN_7ff6b4b4c9e0  size=674 =====

undefined8 *
FUN_7ff6b4b4c9e0(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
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
  
  if (0x3ffffffffffffffd < *(ulonglong *)(param_1 + 0x10)) {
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
      goto LAB_7ff6b4b4ca7e;
    }
    param_4[2] = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_7ff6b4b4ca7e;
  }
  *(longlong **)(lVar5 + 0x10) = param_5;
LAB_7ff6b4b4ca7e:
  cVar1 = *(char *)(param_5[1] + 0x1c);
  plVar7 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x1c) = 1;
      return param_2;
    }
    plVar6 = (longlong *)plVar7[1];
    plVar8 = (longlong *)plVar6[1];
    if (plVar6 == (longlong *)*plVar8) {
      lVar5 = plVar8[2];
      if (*(char *)(lVar5 + 0x1c) == '\0') goto LAB_7ff6b4b4cb82;
      if (plVar7 == (longlong *)plVar6[2]) {
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x1d) == '\0') {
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
      *(undefined1 *)(plVar7[1] + 0x1c) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x1c) = 0;
      plVar6 = *(longlong **)(plVar7[1] + 8);
      plVar8 = (longlong *)*plVar6;
      *plVar6 = plVar8[2];
      if (*(char *)(plVar8[2] + 0x1d) == '\0') {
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
LAB_7ff6b4b4cc58:
      plVar6[1] = (longlong)plVar8;
    }
    else {
      lVar5 = *plVar8;
      if (*(char *)(lVar5 + 0x1c) != '\0') {
        if (plVar7 == (longlong *)*plVar6) {
          lVar5 = *plVar6;
          *plVar6 = *(longlong *)(lVar5 + 0x10);
          if (*(char *)(*(longlong *)(lVar5 + 0x10) + 0x1d) == '\0') {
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
        *(undefined1 *)(plVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x1c) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x1d) == '\0') {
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
        goto LAB_7ff6b4b4cc58;
      }
LAB_7ff6b4b4cb82:
      *(undefined1 *)((longlong)plVar6 + 0x1c) = 1;
      *(undefined1 *)(lVar5 + 0x1c) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x1c) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x1c);
  } while( true );
}



// ===== sub_1CC90  FUN_7ff6b4b4cc90  size=120 =====

undefined8 * FUN_7ff6b4b4cc90(longlong param_1,undefined4 *param_2)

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
  *(undefined2 *)((longlong)puVar1 + 0x1c) = 0;
  if (puVar1 + 3 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 3) = *param_2;
  }
  return puVar1;
}



// ===== sub_1CD10  FUN_7ff6b4b4cd10  size=101 =====

void FUN_7ff6b4b4cd10(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x1d);
  while (cVar1 == '\0') {
    FUN_7ff6b4b4cd10(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_2,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x1d);
  }
  return;
}



// ===== sub_1CD80  FUN_7ff6b4b4cd80  size=86 =====

void FUN_7ff6b4b4cd80(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x1d) == '\0') {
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



// ===== sub_1CDE0  FUN_7ff6b4b4cde0  size=90 =====

void FUN_7ff6b4b4cde0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x1d) == '\0') {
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



// ===== sub_1CE50  FUN_7ff6b4b4ce50  size=176 =====

undefined8 * FUN_7ff6b4b4ce50(undefined8 *param_1,undefined8 param_2)

{
  FUN_7ff6b4b43c40(param_1,param_2);
  *param_1 = &PTR_FUN_7ff6b4bcf770;
  LOCK();
  DAT_7ff6b4c020c0 = DAT_7ff6b4c020c0 + 1;
  UNLOCK();
  *(undefined4 *)(param_1 + 2) = 2;
  *param_1 = &PTR_FUN_7ff6b4bcf190;
  FUN_7ff6b4b63330(param_1 + 0x71);
  param_1[0x100] = 0;
  *(undefined4 *)(param_1 + 0x101) = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x102));
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined2 *)((longlong)param_1 + 0x824) = 0;
  *(undefined4 *)(param_1 + 0x106) = 0x3f000000;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x105));
  *(undefined4 *)(param_1 + 0x107) = 0;
  *(undefined2 *)((longlong)param_1 + 0x83c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x83e) = 0;
  *(undefined4 *)(param_1 + 0x109) = 0;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}



// ===== sub_1CF00  FUN_7ff6b4b4cf00  size=23 =====

undefined8 *
FUN_7ff6b4b4cf00(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff6b4b4cf20(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_1CF20  FUN_7ff6b4b4cf20  size=141 =====

void FUN_7ff6b4b4cf20(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = &PTR_FUN_7ff6b4bcf190;
  param_1[0xf2] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xe7] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xdc] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xd5] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xcf] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xc9] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xc3] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xbf] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xbb] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xb0] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xa9] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0xa3] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0x9f] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0x93] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0x8c] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0x86] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0x82] = &PTR_LAB_7ff6b4bd9cc0;
  FUN_7ff6b4b53ef0(param_1,param_2,param_3,param_4);
  return;
}


