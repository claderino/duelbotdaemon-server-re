// #### module: Skill.cpp   (2 functions) ####

// ===== sub_2FD80  FUN_7ff6b4b5fd80  size=1210 =====

ulonglong FUN_7ff6b4b5fd80(longlong *param_1,ulonglong param_2)

{
  uint *puVar1;
  void *_Src;
  void *_Dst;
  uint *puVar2;
  uint *puVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  wchar_t *pwVar17;
  ulonglong local_res10;
  char cVar18;
  undefined8 uVar19;
  
  uVar19 = 0xfffffffffffffffe;
  uVar9 = FUN_7ff6b4b60240(param_1);
  if (param_2 != 0) {
    lVar10 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))
                       (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),param_2);
    uVar9 = 0;
    if (lVar10 != 0) {
      *param_1 = lVar10;
      lVar11 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x860) + 0x70))
                         (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x860),*(undefined8 *)(lVar10 + 0xc0));
      param_1[1] = lVar11;
      lVar11 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x680) + 0x70))
                         (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x680),*(undefined8 *)(lVar10 + 200));
      param_1[2] = lVar11;
      lVar11 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x740) + 0x70))
                         (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x740),*(undefined8 *)(lVar10 + 0xb8));
      param_1[3] = lVar11;
      lVar11 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0) + 0x70))
                         (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0),*(undefined8 *)(lVar10 + 0xa8));
      param_1[4] = lVar11;
      lVar11 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x920) + 0x70))
                         (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x920),*(undefined8 *)(lVar10 + 0xd0));
      param_1[5] = lVar11;
      *(undefined1 *)(param_1 + 10) = 0;
      puVar14 = (undefined8 *)0x0;
      uVar16 = 0;
      do {
        lVar11 = (longlong)(int)uVar16;
        param_1[lVar11 + 6] = 0;
        cVar18 = *(char *)(lVar11 + 0xd8 + lVar10);
        if ((cVar18 != '\0') &&
           (lVar12 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x500) + 0x70))
                               (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x500),(longlong)cVar18),
           lVar12 != 0)) {
          param_1[lVar11 + 6] = lVar12;
          *(char *)(param_1 + 10) = (char)uVar16 + '\x01';
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < 4);
      _Src = (void *)param_1[0xc];
      _Dst = (void *)param_1[0xb];
      if (((longlong)_Src - (longlong)_Dst >> 2 != 0) && (_Dst != _Src)) {
        memmove(_Dst,_Src,0);
        param_1[0xc] = (longlong)_Dst;
      }
      while( true ) {
        local_res10 = param_2 & 0xffffffff;
        lVar10 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))
                           (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0),local_res10);
        cVar18 = (char)uVar19;
        if ((lVar10 == 0) || (puVar1 = (uint *)(lVar10 + 0x10), *puVar1 == (uint)param_2)) break;
        puVar2 = (uint *)param_1[0xc];
        if ((puVar1 < puVar2) && (puVar3 = (uint *)param_1[0xb], puVar3 <= puVar1)) {
          if (puVar2 == (uint *)param_1[0xd]) {
            uVar9 = (longlong)puVar2 - (longlong)puVar3 >> 2;
            if (0x3ffffffffffffffe < uVar9) {
              std::_Xlength_error("vector<T> too long");
              pcVar8 = (code *)swi(3);
              uVar19 = (*pcVar8)();
              return uVar19;
            }
            uVar9 = uVar9 + 1;
            uVar15 = param_1[0xd] - (longlong)puVar3 >> 2;
            if (uVar15 < uVar9) {
              if (0x3fffffffffffffff - (uVar15 >> 1) < uVar15) {
                uVar15 = 0;
              }
              else {
                uVar15 = uVar15 + (uVar15 >> 1);
              }
              if (uVar15 < uVar9) {
                uVar15 = uVar9;
              }
              FUN_7ff6b4b3a040(param_1 + 0xb,uVar15);
            }
          }
          if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
            *(undefined4 *)param_1[0xc] =
                 *(undefined4 *)(param_1[0xb] + ((longlong)puVar1 - (longlong)puVar3 >> 2) * 4);
          }
        }
        else {
          if (puVar2 == (uint *)param_1[0xd]) {
            uVar9 = (longlong)puVar2 - param_1[0xb] >> 2;
            if (0x3ffffffffffffffe < uVar9) {
              std::_Xlength_error("vector<T> too long");
              pcVar8 = (code *)swi(3);
              uVar19 = (*pcVar8)();
              return uVar19;
            }
            uVar9 = uVar9 + 1;
            uVar15 = param_1[0xd] - param_1[0xb] >> 2;
            if (uVar15 < uVar9) {
              if (0x3fffffffffffffff - (uVar15 >> 1) < uVar15) {
                uVar15 = 0;
              }
              else {
                uVar15 = uVar15 + (uVar15 >> 1);
              }
              if (uVar15 < uVar9) {
                uVar15 = uVar9;
              }
              FUN_7ff6b4b3a040(param_1 + 0xb,uVar15);
            }
          }
          if ((uint *)param_1[0xc] != (uint *)0x0) {
            *(uint *)param_1[0xc] = *puVar1;
          }
        }
        param_1[0xc] = param_1[0xc] + 4;
        param_2 = (ulonglong)*puVar1;
      }
      if (param_1[0xf] != 0) {
        pwVar17 = L"== CRASH == ASSERT CRASH";
        FUN_7ff6b4b65bd0(0,L"Skill.cpp",0x61,L"== CRASH == ASSERT CRASH",cVar18);
        FUN_7ff6b4b64ff0(L"Skill.cpp",0x61,L"== CRASH == ASSERT CRASH",pwVar17);
        FUN_7ff6b4b6ba10("Skill.cpp",0x61,L"",pwVar17);
      }
      puVar13 = (undefined8 *)
                (**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0x10,L"Skill.cpp");
      if (puVar13 != (undefined8 *)0x0) {
        puVar14 = FUN_7ff6b4b5fac0(puVar13);
      }
      param_1[0xf] = (longlong)puVar14;
      if (puVar14 == (undefined8 *)0x0) {
        pwVar17 = L"== CRASH == ASSERT CRASH";
        FUN_7ff6b4b65bd0(0,L"Skill.cpp",99,L"== CRASH == ASSERT CRASH",cVar18);
        FUN_7ff6b4b64ff0(L"Skill.cpp",99,L"== CRASH == ASSERT CRASH",pwVar17);
        FUN_7ff6b4b6ba10("Skill.cpp",99,L"",pwVar17);
      }
      plVar4 = (longlong *)param_1[0xf];
      *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
      if (*plVar4 == 0) {
        pwVar17 = L"== CRASH == reference null skillobject";
        FUN_7ff6b4b65bd0(0,
                         L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                         ,0x128,L"== CRASH == reference null skillobject",cVar18);
        FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                         ,0x128,L"== CRASH == reference null skillobject",pwVar17);
      }
      lVar10 = *plVar4;
      if (lVar10 == 0) {
        pwVar17 = L"== CRASH == ASSERT CRASH";
        FUN_7ff6b4b65bd0(0,L"Skill.cpp",0x65,L"== CRASH == ASSERT CRASH",cVar18);
        FUN_7ff6b4b64ff0(L"Skill.cpp",0x65,L"== CRASH == ASSERT CRASH",pwVar17);
        uVar19 = FUN_7ff6b4b6ba10("Skill.cpp",0x65,L"",pwVar17);
      }
      else {
        lVar11 = param_1[5];
        lVar12 = param_1[4];
        lVar5 = param_1[3];
        lVar6 = param_1[2];
        lVar7 = param_1[1];
        *(longlong *)(lVar10 + 0x80) = *param_1;
        *(longlong *)(lVar10 + 0x88) = lVar7;
        *(longlong *)(lVar10 + 0x90) = lVar6;
        *(longlong *)(lVar10 + 0x98) = lVar5;
        *(longlong *)(lVar10 + 0xa0) = lVar12;
        *(longlong *)(lVar10 + 0xa8) = lVar11;
        *(undefined1 *)(lVar10 + 0xc9) = 0;
        uVar19 = FUN_7ff6b4b5e4b0((longlong *)param_1[0xf]);
      }
      return CONCAT71((int7)((ulonglong)uVar19 >> 8),1);
    }
  }
  return uVar9 & 0xffffffffffffff00;
}



// ===== sub_30B90  FUN_7ff6b4b60b90  size=580 =====

ulonglong FUN_7ff6b4b60b90(int param_1,ushort param_2,short *param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  ulonglong extraout_RAX;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  bool bVar10;
  bool bVar11;
  double dVar12;
  double dVar13;
  
  if (0x167 < param_2) {
    FUN_7ff6b4b65bd0(0,L"Skill.cpp",0x46b,
                     L"== CRASH == [skill], check direction failed, invalid-yaw:%d",(char)param_2);
    uVar3 = FUN_7ff6b4b64ff0(L"Skill.cpp",0x46b,
                             L"== CRASH == [skill], check direction failed, invalid-yaw:%d",
                             (ulonglong)(uint)(int)(short)param_2);
    return uVar3 & 0xffffffffffffff00;
  }
  if ((param_1 == 2) || (param_1 == 4)) {
    param_2 = (short)((short)param_2 + 0xb4) + (short)(((short)param_2 + 0xb4) / 0x168) * -0x168;
  }
  iVar5 = (int)(short)param_2;
  dVar13 = ((double)iVar5 * 6.28) / 360.0;
  dVar12 = cos(dVar13);
  dVar13 = sin(dVar13);
  sVar7 = *param_4 - *param_3;
  sVar8 = param_4[1] - param_3[1];
  sVar9 = (short)(int)(dVar13 * 10.0);
  sVar1 = (short)(int)(dVar12 * 10.0);
  switch(param_1) {
  case 0:
    uVar3 = CONCAT71((int7)(int3)((uint)param_1 >> 8),1);
    break;
  case 1:
  case 2:
    uVar3 = (ulonglong)(-1 < (int)sVar8 * (int)sVar9 + (int)sVar7 * (int)sVar1);
    break;
  case 3:
  case 4:
    iVar5 = (int)sVar8 * (int)sVar9 + (int)sVar7 * (int)sVar1;
    if ((iVar5 < 0) ||
       ((longlong)iVar5 * (longlong)iVar5 * 2 <
        ((longlong)sVar8 * (longlong)sVar8 + (longlong)sVar7 * (longlong)sVar7) *
        ((longlong)sVar9 * (longlong)sVar9 + (longlong)sVar1 * (longlong)sVar1))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    break;
  case 5:
    iVar2 = FUN_7ff6b4b5fd20(param_3,param_4);
    uVar6 = iVar5 - (short)iVar2;
    uVar4 = (int)uVar6 >> 0x1f;
    uVar4 = (uVar6 ^ uVar4) - uVar4;
    uVar3 = (ulonglong)uVar4;
    sVar1 = (short)uVar4;
    if (0xb4 < sVar1) {
      uVar3 = (ulonglong)(ushort)(0x168 - sVar1);
    }
    sVar7 = (short)uVar3;
    bVar11 = SBORROW2(sVar7,0x1e);
    sVar1 = sVar7 + -0x1e;
    bVar10 = sVar7 == 0x1e;
    goto LAB_7ff6b4b60cac;
  case 6:
    iVar2 = FUN_7ff6b4b5fd20(param_3,param_4);
    uVar6 = iVar5 - (short)iVar2;
    uVar4 = (int)uVar6 >> 0x1f;
    uVar4 = (uVar6 ^ uVar4) - uVar4;
    uVar3 = (ulonglong)uVar4;
    sVar1 = (short)uVar4;
    if (0xb4 < sVar1) {
      uVar3 = (ulonglong)(ushort)(0x168 - sVar1);
    }
    bVar11 = SBORROW2((short)uVar3,0x3c);
    sVar1 = (short)uVar3 + -0x3c;
    bVar10 = sVar1 == 0;
LAB_7ff6b4b60cac:
    uVar3 = CONCAT71((int7)(uVar3 >> 8),bVar10 || bVar11 != sVar1 < 0);
    break;
  default:
    uVar3 = extraout_RAX & 0xffffffffffffff00;
  }
  return uVar3;
}


