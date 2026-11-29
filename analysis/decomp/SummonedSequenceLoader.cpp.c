// #### module: SummonedSequenceLoader.cpp   (10 functions) ####

// ===== sub_12E50  FUN_7ff6b4b42e50  size=2073 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b42e50(longlong param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                          undefined8 param_5)

{
  undefined4 *puVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  void *pvVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined8 uVar15;
  longlong lVar16;
  int iVar17;
  undefined4 uVar18;
  wchar_t *pwVar19;
  longlong lVar20;
  int iVar21;
  undefined1 auStackY_10e8 [32];
  char in_stack_ffffffffffffef38;
  uint local_10a8;
  longlong local_10a0;
  longlong local_1098;
  undefined8 local_1088;
  longlong *local_1080;
  longlong local_1078;
  undefined8 local_1070;
  undefined4 *local_1068;
  undefined4 local_1060;
  undefined4 local_1058;
  undefined4 uStack_1054;
  undefined4 uStack_1050;
  undefined4 uStack_104c;
  undefined8 local_1048;
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x7ff6b4b42e6f;
  local_58 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_10e8;
  FUN_7ff6b4b43a60(*(void **)(param_1 + 8),*(uint *)(param_1 + 0x10));
  free(*(void **)(param_1 + 0x18));
  local_1068 = &local_1058;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  local_1070 = param_5;
  local_1060 = 0x1000;
  iVar17 = 0;
  local_1088 = param_2;
  local_1080 = param_3;
  local_1078 = param_4;
  if (0 < *(int *)(param_4 + 0x40)) {
    lVar16 = 0;
    do {
      if (*(longlong *)(lVar16 + *(longlong *)(param_4 + 0x38)) != 0) {
        puVar9 = (undefined8 *)
                 (**(code **)(**(longlong **)(lVar16 + *(longlong *)(param_4 + 0x38)) + 0x10))();
        uVar11 = 0;
        if (puVar9 == (undefined8 *)0x0) goto LAB_7ff6b4b42f5d;
        iVar4 = (**(code **)*puVar9)(puVar9);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar4;
      }
      iVar17 = iVar17 + 1;
      lVar16 = lVar16 + 8;
    } while (iVar17 < *(int *)(param_4 + 0x40));
  }
  pvVar10 = calloc((longlong)(*(int *)(param_1 + 0x10) + 1),0x60);
  *(void **)(param_1 + 8) = pvVar10;
  if (pvVar10 == (void *)0x0) {
    uVar11 = FUN_7ff6b4b65bd0(0,L"data\\SummonedSequenceLoader.cpp",0x81,
                              L"[summoned-sequence], memory allocation failed",
                              in_stack_ffffffffffffef38);
LAB_7ff6b4b42f5d:
    uVar11 = uVar11 & 0xffffffffffffff00;
  }
  else {
    lVar16 = 1;
    local_10a8 = 0;
    local_10a0 = 1;
    if (0 < *(int *)(param_4 + 0x40)) {
      local_1098 = 0;
      do {
        if (*(longlong *)(local_1098 + *(longlong *)(param_4 + 0x38)) != 0) {
          plVar12 = (longlong *)
                    (**(code **)(**(longlong **)(local_1098 + *(longlong *)(param_4 + 0x38)) + 0x10)
                    )();
          plVar12 = (longlong *)(**(code **)(*plVar12 + 8))(plVar12);
          if (plVar12 != (longlong *)0x0) {
            lVar20 = lVar16 * 0x60;
            do {
              plVar13 = (longlong *)(**(code **)(*plVar12 + 0x58))(plVar12);
              cVar3 = (**(code **)(*plVar13 + 8))(plVar13);
              if (cVar3 == '\0') break;
              cVar3 = (**(code **)(*param_3 + 0x18))
                                (param_3,plVar12,&PTR_u_summoned_sequence_7ff6b4ba25d0,&local_1058);
              if (cVar3 == '\x01') {
                lVar2 = *(longlong *)(param_1 + 8);
                puVar1 = (undefined4 *)(lVar2 + lVar20);
                *puVar1 = local_1058;
                puVar1[1] = uStack_1054;
                puVar1[2] = uStack_1050;
                puVar1[3] = uStack_104c;
                *(undefined8 *)(lVar2 + 0x10 + lVar20) = local_1048;
                *(longlong *)(*(longlong *)(param_1 + 8) + 8 + lVar20) = lVar16;
                plVar13 = (longlong *)(**(code **)(*plVar12 + 8))(plVar12);
                if (plVar13 != (longlong *)0x0) {
                  do {
                    plVar14 = (longlong *)(**(code **)(*plVar13 + 0x58))(plVar13);
                    cVar3 = (**(code **)(*plVar14 + 8))(plVar14);
                    if (cVar3 == '\0') break;
                    cVar3 = (**(code **)(*param_3 + 0x18))
                                      (param_3,plVar13,&PTR_u_summoned_sequence_7ff6b4ba25d0);
                    if ('\0' < cVar3) {
                      uVar15 = CONCAT44(uStack_1054,local_1058);
                      cVar3 = (char)local_1058;
                      if (cVar3 == '\x03') {
                        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x18 + lVar20) = uVar15;
                        if (*(longlong *)(param_1 + 8) + 0x18 + lVar20 == 0) {
                          plVar14 = (longlong *)0x0;
                        }
                        else {
                          plVar14 = (longlong *)(*(longlong *)(param_1 + 8) + 0x20 + lVar20);
                        }
                        uVar18 = 3;
LAB_7ff6b4b431b0:
                        uVar15 = FUN_7ff6b4b436d0(param_1,(longlong)&local_1088,plVar13,plVar14,
                                                  uVar18);
                        if ((char)uVar15 != '\0') goto LAB_7ff6b4b431fd;
                        (**(code **)(*plVar13 + 0x18))(plVar13);
                        cVar3 = (**(code **)(*plVar13 + 0x20))();
                        pwVar19 = 
                        L"[summoned-sequence], element create failed in line %d, tag name:%s";
                        uVar18 = 0xbd;
                      }
                      else {
                        if (cVar3 == '\x04') {
                          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x30 + lVar20) = uVar15;
                          if (*(longlong *)(param_1 + 8) + 0x30 + lVar20 == 0) {
                            plVar14 = (longlong *)0x0;
                            uVar18 = 4;
                          }
                          else {
                            plVar14 = (longlong *)(*(longlong *)(param_1 + 8) + 0x38 + lVar20);
                            uVar18 = 4;
                          }
                          goto LAB_7ff6b4b431b0;
                        }
                        if (cVar3 == '\x05') {
                          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x48 + lVar20) = uVar15;
                          if (*(longlong *)(param_1 + 8) + 0x48 + lVar20 == 0) {
                            plVar14 = (longlong *)0x0;
                            uVar18 = 5;
                          }
                          else {
                            plVar14 = (longlong *)(*(longlong *)(param_1 + 8) + 0x50 + lVar20);
                            uVar18 = 5;
                          }
                          goto LAB_7ff6b4b431b0;
                        }
                        (**(code **)(*plVar13 + 0x18))(plVar13);
                        cVar3 = (**(code **)(*plVar13 + 0x20))();
                        pwVar19 = L"[summoned-sequence], invalid element in line %d, tag name:%s";
                        uVar18 = 0xb7;
                      }
                      FUN_7ff6b4b65bd0(0,L"data\\SummonedSequenceLoader.cpp",uVar18,pwVar19,cVar3);
                    }
LAB_7ff6b4b431fd:
                    plVar13 = (longlong *)(**(code **)(*plVar13 + 0x10))(plVar13);
                  } while (plVar13 != (longlong *)0x0);
                  goto LAB_7ff6b4b43212;
                }
              }
              else {
                (**(code **)(*plVar12 + 0x18))();
                cVar3 = (**(code **)(*plVar12 + 0x20))();
                FUN_7ff6b4b65bd0(0,L"data\\SummonedSequenceLoader.cpp",0x96,
                                 L"[summoned-sequence], invalid element in line %d, tag name:%s",
                                 cVar3);
LAB_7ff6b4b43212:
                lVar16 = local_10a0;
              }
              lVar16 = lVar16 + 1;
              lVar20 = lVar20 + 0x60;
              plVar12 = (longlong *)(**(code **)(*plVar12 + 0x10))(plVar12);
              local_10a0 = lVar16;
            } while (plVar12 != (longlong *)0x0);
          }
        }
        local_1098 = local_1098 + 8;
        local_10a8 = local_10a8 + 1;
        pvVar10 = (void *)(ulonglong)local_10a8;
      } while ((int)local_10a8 < *(int *)(param_4 + 0x40));
    }
    iVar17 = 0;
    iVar4 = 0;
    if (-1 < *(int *)(param_1 + 0x10)) {
      lVar16 = 0;
      do {
        if (*(longlong *)(lVar16 + 8 + *(longlong *)(param_1 + 8)) != 0) {
          lVar20 = (longlong)iVar4 * 0x60;
          iVar5 = (**(code **)(*param_3 + 0x28))
                            (param_3,lVar20 + *(longlong *)(param_1 + 8),
                             &PTR_u_summoned_sequence_7ff6b4ba25d0);
          iVar6 = (**(code **)(*param_3 + 0x28))
                            (param_3,*(longlong *)(param_1 + 8) + 0x18 + lVar20,
                             &PTR_u_summoned_sequence_7ff6b4ba25d0);
          iVar7 = (**(code **)(*param_3 + 0x28))
                            (param_3,*(longlong *)(param_1 + 8) + 0x30 + lVar20,
                             &PTR_u_summoned_sequence_7ff6b4ba25d0);
          iVar8 = (**(code **)(*param_3 + 0x28))
                            (param_3,*(longlong *)(param_1 + 8) + 0x48 + lVar20,
                             &PTR_u_summoned_sequence_7ff6b4ba25d0);
          iVar21 = 0;
          iVar17 = iVar17 + iVar5 + iVar6 + iVar7 + iVar8;
          if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x28 + lVar16)) {
            lVar20 = 0;
            do {
              iVar5 = (**(code **)(*param_3 + 0x28))
                                (param_3,*(undefined8 *)
                                          (*(longlong *)(*(longlong *)(param_1 + 8) + 0x20 + lVar16)
                                          + lVar20),&PTR_u_summoned_sequence_7ff6b4ba25d0);
              iVar21 = iVar21 + 1;
              lVar20 = lVar20 + 8;
              iVar17 = iVar17 + iVar5;
            } while (iVar21 < *(int *)(*(longlong *)(param_1 + 8) + 0x28 + lVar16));
          }
          iVar5 = 0;
          if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x40 + lVar16)) {
            lVar20 = 0;
            do {
              iVar6 = (**(code **)(*param_3 + 0x28))
                                (param_3,*(undefined8 *)
                                          (*(longlong *)(*(longlong *)(param_1 + 8) + 0x38 + lVar16)
                                          + lVar20),&PTR_u_summoned_sequence_7ff6b4ba25d0);
              iVar5 = iVar5 + 1;
              lVar20 = lVar20 + 8;
              iVar17 = iVar17 + iVar6;
            } while (iVar5 < *(int *)(*(longlong *)(param_1 + 8) + 0x40 + lVar16));
          }
          pvVar10 = *(void **)(param_1 + 8);
          iVar5 = 0;
          if (0 < *(int *)((longlong)pvVar10 + lVar16 + 0x58)) {
            lVar20 = 0;
            do {
              iVar6 = (**(code **)(*param_3 + 0x28))
                                (param_3,*(undefined8 *)
                                          (*(longlong *)(*(longlong *)(param_1 + 8) + 0x50 + lVar16)
                                          + lVar20),&PTR_u_summoned_sequence_7ff6b4ba25d0);
              iVar5 = iVar5 + 1;
              lVar20 = lVar20 + 8;
              iVar17 = iVar17 + iVar6;
              pvVar10 = *(void **)(param_1 + 8);
            } while (iVar5 < *(int *)((longlong)pvVar10 + lVar16 + 0x58));
          }
        }
        iVar4 = iVar4 + 1;
        lVar16 = lVar16 + 0x60;
      } while (iVar4 <= *(int *)(param_1 + 0x10));
      if (0 < iVar17) {
        if (*(void **)(param_1 + 0x18) != (void *)0x0) {
          free(*(void **)(param_1 + 0x18));
        }
        pvVar10 = calloc(1,(longlong)iVar17);
        iVar4 = 0;
        *(int *)(param_1 + 0x20) = iVar17;
        *(void **)(param_1 + 0x18) = pvVar10;
        if (-1 < *(int *)(param_1 + 0x10)) {
          lVar16 = 0;
          do {
            if (*(longlong *)(lVar16 + 8 + *(longlong *)(param_1 + 8)) != 0) {
              lVar20 = (longlong)iVar4 * 0x60;
              (**(code **)(*param_3 + 0x30))
                        (param_3,lVar20 + *(longlong *)(param_1 + 8),
                         &PTR_u_summoned_sequence_7ff6b4ba25d0,*(undefined8 *)(param_1 + 0x18));
              (**(code **)(*param_3 + 0x30))
                        (param_3,*(longlong *)(param_1 + 8) + 0x18 + lVar20,
                         &PTR_u_summoned_sequence_7ff6b4ba25d0,*(undefined8 *)(param_1 + 0x18));
              (**(code **)(*param_3 + 0x30))
                        (param_3,*(longlong *)(param_1 + 8) + 0x30 + lVar20,
                         &PTR_u_summoned_sequence_7ff6b4ba25d0,*(undefined8 *)(param_1 + 0x18));
              (**(code **)(*param_3 + 0x30))
                        (param_3,*(longlong *)(param_1 + 8) + 0x48 + lVar20,
                         &PTR_u_summoned_sequence_7ff6b4ba25d0,*(undefined8 *)(param_1 + 0x18));
              iVar17 = 0;
              if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x28 + lVar16)) {
                lVar20 = 0;
                do {
                  (**(code **)(*param_3 + 0x30))
                            (param_3,*(undefined8 *)
                                      (*(longlong *)(*(longlong *)(param_1 + 8) + 0x20 + lVar16) +
                                      lVar20),&PTR_u_summoned_sequence_7ff6b4ba25d0,
                             *(undefined8 *)(param_1 + 0x18));
                  iVar17 = iVar17 + 1;
                  lVar20 = lVar20 + 8;
                } while (iVar17 < *(int *)(*(longlong *)(param_1 + 8) + 0x28 + lVar16));
              }
              iVar17 = 0;
              if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x40 + lVar16)) {
                lVar20 = 0;
                do {
                  (**(code **)(*param_3 + 0x30))
                            (param_3,*(undefined8 *)
                                      (*(longlong *)(*(longlong *)(param_1 + 8) + 0x38 + lVar16) +
                                      lVar20),&PTR_u_summoned_sequence_7ff6b4ba25d0,
                             *(undefined8 *)(param_1 + 0x18));
                  iVar17 = iVar17 + 1;
                  lVar20 = lVar20 + 8;
                } while (iVar17 < *(int *)(*(longlong *)(param_1 + 8) + 0x40 + lVar16));
              }
              pvVar10 = *(void **)(param_1 + 8);
              iVar17 = 0;
              if (0 < *(int *)((longlong)pvVar10 + lVar16 + 0x58)) {
                lVar20 = 0;
                do {
                  (**(code **)(*param_3 + 0x30))
                            (param_3,*(undefined8 *)
                                      (*(longlong *)(*(longlong *)(param_1 + 8) + 0x50 + lVar16) +
                                      lVar20),&PTR_u_summoned_sequence_7ff6b4ba25d0,
                             *(undefined8 *)(param_1 + 0x18));
                  pvVar10 = *(void **)(param_1 + 8);
                  iVar17 = iVar17 + 1;
                  lVar20 = lVar20 + 8;
                } while (iVar17 < *(int *)((longlong)pvVar10 + lVar16 + 0x58));
              }
            }
            iVar4 = iVar4 + 1;
            lVar16 = lVar16 + 0x60;
          } while (iVar4 <= *(int *)(param_1 + 0x10));
        }
      }
    }
    uVar11 = CONCAT71((int7)((ulonglong)pvVar10 >> 8),1);
  }
  return uVar11;
}



// ===== sub_13670  FUN_7ff6b4b43670  size=70 =====

void FUN_7ff6b4b43670(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 8))();
  *param_2 = uVar2;
  lVar1 = param_1[2];
  param_2[3] = 0x60;
  param_2[1] = (int)lVar1;
  param_2[2] = (int)lVar1;
  lVar1 = param_1[2];
  param_2[5] = 0;
  param_2[4] = (int)lVar1 * 0x60;
  return;
}



// ===== sub_136D0  FUN_7ff6b4b436d0  size=668 =====

undefined8
FUN_7ff6b4b436d0(undefined8 param_1,longlong param_2,longlong *param_3,longlong *param_4,
                undefined4 param_5)

{
  ushort uVar1;
  undefined4 *_Src;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  void *pvVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined4 *_Memory;
  ulonglong extraout_RAX;
  int iVar10;
  longlong lVar11;
  char in_stack_ffffffffffffffb8;
  char cVar12;
  ushort uStack_26;
  
  *param_4 = 0;
  *(undefined4 *)(param_4 + 1) = 0;
  iVar3 = FUN_7ff6b4b43970(param_3);
  if (iVar3 == 0) {
    return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
  }
  pvVar5 = calloc((longlong)iVar3,8);
  *param_4 = (longlong)pvVar5;
  if (pvVar5 == (void *)0x0) {
    uVar6 = FUN_7ff6b4b65bd0(0,L"data\\SummonedSequenceLoader.cpp",0x13d,
                             L"[summoned-sequence], memory allocation failed",
                             in_stack_ffffffffffffffb8);
    return uVar6 & 0xffffffffffffff00;
  }
  for (plVar7 = (longlong *)(**(code **)(*param_3 + 8))(param_3); uVar9 = 0,
      plVar7 != (longlong *)0x0; plVar7 = (longlong *)(**(code **)(*plVar7 + 0x10))(plVar7)) {
    plVar8 = (longlong *)(**(code **)(*plVar7 + 0x58))(plVar7);
    uVar9 = (**(code **)(*plVar8 + 8))(plVar8);
    if ((char)uVar9 == '\0') break;
    lVar11 = (longlong)*(int *)(param_2 + 0x28);
    cVar2 = (**(code **)(**(longlong **)(param_2 + 8) + 0x18))
                      (*(longlong **)(param_2 + 8),plVar7,
                       *(undefined8 *)(*(longlong *)(param_2 + 0x10) + 8),
                       *(undefined8 *)(param_2 + 0x20),lVar11,*(undefined8 *)(param_2 + 0x18),0);
    cVar12 = (char)lVar11;
    if (cVar2 == '\x02') {
      _Src = *(undefined4 **)(param_2 + 0x20);
      uStack_26 = (ushort)((uint)*_Src >> 0x10);
      if (uStack_26 < 3) {
        if (uStack_26 == 2) {
          _Memory = calloc(1,0x28);
          if (_Memory == (undefined4 *)0x0) {
            uVar4 = 0x16a;
            goto LAB_7ff6b4b43945;
          }
          *_Memory = *_Src;
          _Memory[1] = _Src[1];
          _Memory[2] = _Src[2];
          _Memory[3] = _Src[3];
          uVar9 = FUN_7ff6b4b436d0(param_1,param_2,plVar7,(longlong *)(_Memory + 4),param_5);
          if ((char)uVar9 == '\0') {
            FUN_7ff6b4b43a00((longlong *)(_Memory + 4));
            free(_Memory);
            return extraout_RAX & 0xffffffffffffff00;
          }
          iVar3 = 0;
          _Memory[8] = 0;
          if (0 < (int)_Memory[6]) {
            plVar8 = *(longlong **)(_Memory + 4);
            iVar10 = 0;
            do {
              lVar11 = *plVar8;
              iVar3 = iVar3 + 1;
              plVar8 = plVar8 + 1;
              iVar10 = iVar10 + *(char *)(lVar11 + 0xc);
              _Memory[8] = iVar10;
            } while (iVar3 < (int)_Memory[6]);
          }
        }
        else {
          uVar1 = *(ushort *)(_Src + 1);
          _Memory = calloc(1,(ulonglong)uVar1);
          if (_Memory == (undefined4 *)0x0) {
            uVar4 = 0x15b;
LAB_7ff6b4b43945:
            uVar6 = FUN_7ff6b4b65bd0(0,L"data\\SummonedSequenceLoader.cpp",uVar4,
                                     L"[summoned-sequence], memory allocation failed",cVar12);
            return uVar6 & 0xffffffffffffff00;
          }
          memmove(_Memory,_Src,(ulonglong)uVar1);
        }
        uVar4 = (**(code **)(*plVar7 + 0x20))(plVar7);
        _Memory[2] = uVar4;
        *(undefined4 **)(*param_4 + (longlong)(int)param_4[1] * 8) = _Memory;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      }
      else {
        cVar2 = (**(code **)(*plVar7 + 0x20))();
        FUN_7ff6b4b65bd0(0,L"data\\SummonedSequenceLoader.cpp",0x14f,
                         L"[summoned-sequence], invalid element subtype, line:%d, subtype:%d",cVar2)
        ;
      }
    }
  }
  return CONCAT71((int7)((ulonglong)uVar9 >> 8),1);
}



// ===== sub_13970  FUN_7ff6b4b43970  size=142 =====

int FUN_7ff6b4b43970(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  wchar_t *pwVar4;
  longlong lVar5;
  int iVar6;
  wchar_t *pwVar7;
  undefined1 uVar8;
  
  iVar6 = 0;
  plVar2 = (longlong *)(**(code **)(*param_1 + 8))();
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
  do {
    plVar3 = (longlong *)(**(code **)(*plVar2 + 0x58))(plVar2);
    cVar1 = (**(code **)(*plVar3 + 8))(plVar3);
    uVar8 = cVar1 == '\0';
    if ((bool)uVar8) {
      return iVar6;
    }
    pwVar4 = (wchar_t *)(**(code **)(*plVar2 + 0x18))(plVar2);
    lVar5 = 7;
    pwVar7 = L"action";
    do {
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
      uVar8 = *pwVar4 == *pwVar7;
      pwVar4 = pwVar4 + 1;
      pwVar7 = pwVar7 + 1;
    } while ((bool)uVar8);
    if ((bool)uVar8) {
      iVar6 = iVar6 + 1;
    }
    plVar2 = (longlong *)(**(code **)(*plVar2 + 0x10))(plVar2);
    if (plVar2 == (longlong *)0x0) {
      return iVar6;
    }
  } while( true );
}



// ===== sub_13A00  FUN_7ff6b4b43a00  size=95 =====

void FUN_7ff6b4b43a00(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = 0;
    if (0 < (int)param_1[1]) {
      lVar1 = 0;
      do {
        if (*(void **)(lVar1 + *param_1) != (void *)0x0) {
          free(*(void **)(lVar1 + *param_1));
        }
        iVar2 = iVar2 + 1;
        lVar1 = lVar1 + 8;
      } while (iVar2 < (int)param_1[1]);
    }
    free((void *)*param_1);
    *(undefined4 *)(param_1 + 1) = 0;
  }
  return;
}



// ===== sub_13A60  FUN_7ff6b4b43a60  size=358 =====

void FUN_7ff6b4b43a60(void *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  
  if (param_1 != (void *)0x0) {
    if (0 < (int)param_2) {
      plVar2 = (longlong *)((longlong)param_1 + 0x20);
      uVar5 = (ulonglong)param_2;
      do {
        plVar1 = (longlong *)0x0;
        if (plVar2 != (longlong *)&DAT_00000008) {
          plVar1 = plVar2;
        }
        if (*plVar1 != 0) {
          iVar4 = 0;
          if (0 < (int)plVar1[1]) {
            lVar3 = 0;
            do {
              if (*(void **)(lVar3 + *plVar1) != (void *)0x0) {
                free(*(void **)(lVar3 + *plVar1));
              }
              iVar4 = iVar4 + 1;
              lVar3 = lVar3 + 8;
            } while (iVar4 < (int)plVar1[1]);
          }
          free((void *)*plVar1);
          *(undefined4 *)(plVar1 + 1) = 0;
        }
        plVar1 = plVar2 + 3;
        if (plVar2 == (longlong *)0xfffffffffffffff0) {
          plVar1 = (longlong *)0x0;
        }
        if (*plVar1 != 0) {
          iVar4 = 0;
          if (0 < (int)plVar1[1]) {
            lVar3 = 0;
            do {
              if (*(void **)(lVar3 + *plVar1) != (void *)0x0) {
                free(*(void **)(lVar3 + *plVar1));
              }
              iVar4 = iVar4 + 1;
              lVar3 = lVar3 + 8;
            } while (iVar4 < (int)plVar1[1]);
          }
          free((void *)*plVar1);
          *(undefined4 *)(plVar1 + 1) = 0;
        }
        plVar1 = plVar2 + 6;
        if (plVar2 == (longlong *)0xffffffffffffffd8) {
          plVar1 = (longlong *)0x0;
        }
        if (*plVar1 != 0) {
          iVar4 = 0;
          if (0 < (int)plVar1[1]) {
            lVar3 = 0;
            do {
              if (*(void **)(lVar3 + *plVar1) != (void *)0x0) {
                free(*(void **)(lVar3 + *plVar1));
              }
              iVar4 = iVar4 + 1;
              lVar3 = lVar3 + 8;
            } while (iVar4 < (int)plVar1[1]);
          }
          free((void *)*plVar1);
          *(undefined4 *)(plVar1 + 1) = 0;
        }
        plVar2 = plVar2 + 0xc;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    free(param_1);
  }
  return;
}



// ===== sub_13BF0  FUN_7ff6b4b43bf0  size=62 =====

void FUN_7ff6b4b43bf0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x20) != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*(longlong *)(param_1 + 0x20),L"source\\PropertySync.cpp",0x305);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  return;
}



// ===== sub_13C40  FUN_7ff6b4b43c40  size=385 =====

undefined8 * FUN_7ff6b4b43c40(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = &PTR_FUN_7ff6b4bceab0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  _eh_vector_constructor_iterator_(param_1 + 7,0x30,0xd,FUN_7ff6b4b5d850,FUN_7ff6b4b5d900);
  param_1[0x55] = &DAT_7ff6b4bf70f0;
  *(undefined4 *)(param_1 + 0x56) = 0x3b;
  *(undefined2 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)((longlong)param_1 + 900) = 0;
  LOCK();
  DAT_7ff6b4c02080 = DAT_7ff6b4c02080 + 1;
  UNLOCK();
  FUN_7ff6b4b5d870(param_1 + 7,0x23);
  FUN_7ff6b4b5d870(param_1 + 0xd,0x1e);
  FUN_7ff6b4b5d870(param_1 + 0x13,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x19,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x1f,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x25,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x2b,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x31,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x37,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x3d,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x43,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x49,0x14);
  FUN_7ff6b4b5d870(param_1 + 0x4f,0x14);
  return param_1;
}



// ===== sub_13DD0  FUN_7ff6b4b43dd0  size=23 =====

undefined8 *
FUN_7ff6b4b43dd0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff6b4b43df0(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_13DF0  FUN_7ff6b4b43df0  size=202 =====

void FUN_7ff6b4b43df0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff6b4bceab0;
  FUN_7ff6b4b44080((longlong)param_1,param_2,param_3,param_4);
  puVar1 = (undefined8 *)param_1[6];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[6],L"DuelBotCreature.cpp",0xfe,uVar2);
    param_1[6] = 0;
  }
  LOCK();
  DAT_7ff6b4c02080 = DAT_7ff6b4c02080 + -1;
  UNLOCK();
  if (param_1[0x59] != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[0x59],L"source\\PropertySync.cpp",0x305);
    param_1[0x59] = 0;
    *(undefined2 *)(param_1 + 0x58) = 0;
  }
  _eh_vector_destructor_iterator_(param_1 + 7,0x30,0xd,FUN_7ff6b4b5d900);
  *param_1 = &PTR_LAB_7ff6b4bcea98;
  return;
}


