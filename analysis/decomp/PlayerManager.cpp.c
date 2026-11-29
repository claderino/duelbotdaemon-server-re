// #### module: PlayerManager.cpp   (6 functions) ####

// ===== sub_10CF0  FUN_7ff6b4b40cf0  size=682 =====

undefined4
FUN_7ff6b4b40cf0(longlong param_1,longlong param_2,char param_3,longlong *param_4,ulonglong param_5,
                longlong *param_6)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 local_res10;
  
  if (param_2 == 0) {
    return 6;
  }
  if ((*param_4 == 0) || (*param_6 == 0)) {
    return 6;
  }
  if (param_3 == '\0') {
    if (param_5 == 0) {
      return 0xe;
    }
    cVar1 = FUN_7ff6b4b49bd0(param_2);
    if (cVar1 == '\x01') {
      param_2 = FUN_7ff6b4b49c40(param_2);
    }
    if (*(char *)(*param_4 + 0x118) == '\x02') {
      if (param_2 == 0) {
        return 0xe;
      }
      if (*(char *)(param_5 + 0x328) == '\x01') {
        return 0xe;
      }
      if (*(longlong *)(param_2 + 0x18) != *(longlong *)(param_5 + 0x18)) {
        cVar1 = FUN_7ff6b4b49bd0(param_5);
        if (cVar1 != '\x01') {
          return 0xe;
        }
        lVar2 = FUN_7ff6b4b49c40(param_5);
        if (lVar2 == 0) {
          return 0xe;
        }
        if ((*(longlong *)(lVar2 + 0x18) != *(longlong *)(param_2 + 0x18)) &&
           (uVar3 = FUN_7ff6b4b49650(param_2,lVar2,'\x01'), (int)uVar3 != 2)) {
          return 0xe;
        }
      }
      if (*(char *)(*param_6 + 0x20) < '\0') {
        return 0xe;
      }
      if ('\x01' < *(char *)(*param_6 + 0x20)) {
        return 0xe;
      }
    }
    else if ((*(char *)(*param_4 + 0x118) == '\x01') &&
            (uVar3 = FUN_7ff6b4b49340(*(longlong *)(param_1 + 8),param_2,param_5),
            (char)uVar3 == '\0')) {
      return 0xe;
    }
  }
  (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x680) + 0x70))
            (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x680),*(undefined8 *)(*param_4 + 200));
  lVar2 = *param_6;
  uVar4 = FUN_7ff6b4b496f0(param_5,*(char *)(lVar2 + 0x3b),(char *)(lVar2 + 0x37),
                           *(char *)(lVar2 + 0x40),(char *)(lVar2 + 0x3c));
  if ((char)uVar4 == '\0') {
    return 0x20;
  }
  local_res10 = (ulonglong)local_res10._4_4_ << 0x20;
  if ((param_5 != 0) &&
     (cVar1 = FUN_7ff6b4b48f30(param_5,(char *)(lVar2 + 0x42),*(char *)(lVar2 + 0x46),
                               (int *)&local_res10), cVar1 != '\0')) {
    cVar1 = FUN_7ff6b4b48f30(param_5,(char *)(lVar2 + 0x47),*(char *)(lVar2 + 0x4b),
                             (int *)&local_res10);
    if (((int)local_res10 < 1) || (cVar1 != '\x01')) {
      local_res10 = lVar2;
      uVar4 = FUN_7ff6b4b40200(&local_res10,*(char *)(param_5 + 0x328));
      if ((char)uVar4 == '\0') {
        return 0x29;
      }
      if (((*(char *)(lVar2 + 0x4f) == '\x01') && (*(char *)(param_5 + 0x2f0) == '\x02')) &&
         (*(char *)(param_5 + 0x2f1) == '\x02')) {
        return 0x15;
      }
      if (((*(char *)(lVar2 + 0x4e) != '\x01') || (*(char *)(param_5 + 0x2f0) != '\x02')) ||
         (*(char *)(param_5 + 0x2f1) != '\x01')) {
        if (((*(char *)(lVar2 + 0x4d) == '\x01') && (*(char *)(param_5 + 0x2f0) == '\x01')) &&
           (*(char *)(param_5 + 0x2f1) == '\x02')) {
          return 0x15;
        }
        if (((*(char *)(lVar2 + 0x4c) != '\x01') || (*(char *)(param_5 + 0x2f0) != '\x01')) ||
           (*(char *)(param_5 + 0x2f1) != '\x01')) {
          if (((*(char *)(lVar2 + 0x51) == '\x01') && ((byte)(*(char *)(param_5 + 0x2f0) - 4U) < 4))
             && (*(char *)(param_5 + 0x2f1) == '\x02')) {
            return 0x15;
          }
          if (((*(char *)(lVar2 + 0x50) != '\x01') || (3 < (byte)(*(char *)(param_5 + 0x2f0) - 4U)))
             || (*(char *)(param_5 + 0x2f1) != '\x01')) {
            return 5;
          }
        }
      }
      return 0x14;
    }
  }
  return 0x21;
}



// ===== sub_10FA0  FUN_7ff6b4b40fa0  size=473 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_7ff6b4b40fa0(longlong param_1,longlong param_2,longlong *param_3,longlong *param_4,
                     longlong param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  float _X;
  longlong local_res18 [2];
  longlong local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  lVar1 = *param_3;
  if (lVar1 == 0) {
    return false;
  }
  lVar2 = *param_4;
  if (((lVar2 != 0) && (param_5 != 0)) && (param_1 != 0)) {
    iVar4 = 0;
    plVar6 = (longlong *)(param_1 + 0x40);
    do {
      lVar3 = *plVar6;
      if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x18) == param_5)) {
        if (lVar3 == 0) {
          return false;
        }
        if (param_2 == 0) {
          return false;
        }
        local_50 = (float)(int)*(short *)(lVar3 + 0x2d0);
        local_4c = (float)(int)*(short *)(lVar3 + 0x2d2);
        local_48 = (float)(int)*(short *)(lVar3 + 0x2d4);
        local_30 = (float)(int)*(short *)(param_2 + 0x2d0);
        local_2c = (float)(int)*(short *)(param_2 + 0x2d2);
        local_28 = (float)(int)*(short *)(param_2 + 0x2d4);
        _X = (float)(int)(short)((short)(int)((float)*(ushort *)(param_2 + 0x2d6) *
                                              _DAT_7ff6b4bf5390 + 0.5) % 0x168) * 3.1415927 *
             0.0055555557;
        local_40 = cosf(_X);
        local_3c = sinf(_X);
        local_38 = 0;
        local_res18[0] = lVar2;
        local_58 = lVar1;
        uVar5 = FUN_7ff6b4b40280(&local_30,&local_40,&local_50,8.0,&local_58,local_res18);
        return (int)uVar5 == 5;
      }
      iVar4 = iVar4 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar4 < 4);
  }
  return false;
}



// ===== sub_111A0  FUN_7ff6b4b411a0  size=57 =====

undefined8 * FUN_7ff6b4b411a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bbd670;
  FUN_7ff6b4b411e0((longlong)param_1);
  *param_1 = &PTR_LAB_7ff6b4bbd610;
  return param_1;
}



// ===== sub_111E0  FUN_7ff6b4b411e0  size=1170 =====

void FUN_7ff6b4b411e0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint local_res8;
  uint local_res10;
  int local_res18;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    local_res18 = 0;
    if (-1 < *(int *)(param_1 + 0x10)) {
      lVar3 = 0;
      do {
        uVar5 = 0;
        if (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) != 0) {
          local_res10 = 0;
          if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x10 + lVar3)) {
            uVar4 = uVar5;
            do {
              uVar2 = 0;
              lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + lVar3);
              uVar7 = (uint)uVar5;
              if (*(longlong *)(lVar1 + uVar4) != 0) {
                local_res8 = 0;
                if (0 < *(int *)(lVar1 + 8 + uVar4)) {
                  uVar5 = uVar2;
                  do {
                    uVar7 = (uint)uVar2;
                    uVar2 = 0;
                    lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + uVar4)
                    ;
                    if (*(longlong *)(lVar1 + uVar5) != 0) {
                      if (0 < *(int *)(lVar1 + 8 + uVar5)) {
                        uVar9 = uVar2;
                        do {
                          uVar6 = 0;
                          lVar1 = *(longlong *)
                                   (*(longlong *)
                                     (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + uVar4) +
                                   uVar5);
                          if (*(longlong *)(lVar1 + uVar2) != 0) {
                            uVar8 = uVar6;
                            if (0 < *(int *)(lVar1 + 8 + uVar2)) {
                              do {
                                lVar1 = *(longlong *)
                                         (uVar6 + *(longlong *)
                                                   (*(longlong *)
                                                     (*(longlong *)
                                                       (*(longlong *)
                                                         (*(longlong *)(param_1 + 8) + lVar3) +
                                                       uVar4) + uVar5) + uVar2));
                                if (lVar1 != 0) {
                                  (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
                                            (DAT_7ff6b4bfba30,lVar1,L"data\\ContextScriptLoader.cpp"
                                             ,0x43);
                                  *(undefined8 *)
                                   (uVar6 + *(longlong *)
                                             (*(longlong *)
                                               (*(longlong *)
                                                 (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3)
                                                 + uVar4) + uVar5) + uVar2)) = 0;
                                }
                                uVar7 = (int)uVar8 + 1;
                                uVar6 = uVar6 + 8;
                                uVar8 = (ulonglong)uVar7;
                              } while ((int)uVar7 <
                                       *(int *)(*(longlong *)
                                                 (*(longlong *)
                                                   (*(longlong *)
                                                     (*(longlong *)(param_1 + 8) + lVar3) + uVar4) +
                                                 uVar5) + 8 + uVar2));
                            }
                            (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
                                      (DAT_7ff6b4bfba30,
                                       *(undefined8 *)
                                        (*(longlong *)
                                          (*(longlong *)
                                            (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) +
                                            uVar4) + uVar5) + uVar2),
                                       L"data\\ContextScriptLoader.cpp",0x46);
                            *(undefined8 *)
                             (uVar2 + *(longlong *)
                                       (*(longlong *)
                                         (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + uVar4)
                                       + uVar5)) = 0;
                          }
                          uVar6 = 0;
                          lVar1 = *(longlong *)
                                   (*(longlong *)
                                     (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + uVar4) +
                                   uVar5);
                          if (*(longlong *)(lVar1 + 0x10 + uVar2) != 0) {
                            uVar8 = uVar6;
                            if (0 < *(int *)(lVar1 + 0x18 + uVar2)) {
                              do {
                                lVar1 = *(longlong *)
                                         (uVar6 + *(longlong *)
                                                   (*(longlong *)
                                                     (*(longlong *)
                                                       (*(longlong *)
                                                         (*(longlong *)(param_1 + 8) + lVar3) +
                                                       uVar4) + uVar5) + 0x10 + uVar2));
                                if (lVar1 != 0) {
                                  (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
                                            (DAT_7ff6b4bfba30,lVar1,L"data\\ContextScriptLoader.cpp"
                                             ,0x4e);
                                  *(undefined8 *)
                                   (uVar6 + *(longlong *)
                                             (*(longlong *)
                                               (*(longlong *)
                                                 (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3)
                                                 + uVar4) + uVar5) + 0x10 + uVar2)) = 0;
                                }
                                uVar7 = (int)uVar8 + 1;
                                uVar8 = (ulonglong)uVar7;
                                uVar6 = uVar6 + 8;
                              } while ((int)uVar7 <
                                       *(int *)(*(longlong *)
                                                 (*(longlong *)
                                                   (*(longlong *)
                                                     (*(longlong *)(param_1 + 8) + lVar3) + uVar4) +
                                                 uVar5) + 0x18 + uVar2));
                            }
                            (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
                                      (DAT_7ff6b4bfba30,
                                       *(undefined8 *)
                                        (*(longlong *)
                                          (*(longlong *)
                                            (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) +
                                            uVar4) + uVar5) + 0x10 + uVar2),
                                       L"data\\ContextScriptLoader.cpp",0x51);
                            *(undefined8 *)
                             (*(longlong *)
                               (*(longlong *)
                                 (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + uVar4) + uVar5
                               ) + 0x10 + uVar2) = 0;
                          }
                          uVar7 = (int)uVar9 + 1;
                          uVar9 = (ulonglong)uVar7;
                          uVar2 = uVar2 + 0x20;
                        } while ((int)uVar7 <
                                 *(int *)(*(longlong *)
                                           (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) +
                                           uVar4) + 8 + uVar5));
                        uVar7 = local_res8;
                      }
                      (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
                                (DAT_7ff6b4bfba30,
                                 *(undefined8 *)
                                  (*(longlong *)
                                    (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + uVar4) +
                                  uVar5),L"data\\ContextScriptLoader.cpp",0x54);
                      *(undefined8 *)
                       (uVar5 + *(longlong *)
                                 (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + uVar4)) = 0;
                    }
                    local_res8 = uVar7 + 1;
                    uVar2 = (ulonglong)local_res8;
                    uVar5 = uVar5 + 0x10;
                  } while ((int)local_res8 <
                           *(int *)(*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + 8 + uVar4));
                }
                (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
                          (DAT_7ff6b4bfba30,
                           *(undefined8 *)
                            (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + uVar4),
                           L"data\\ContextScriptLoader.cpp",0x57);
                *(undefined8 *)(uVar4 + *(longlong *)(*(longlong *)(param_1 + 8) + lVar3)) = 0;
                uVar7 = local_res10;
              }
              lVar1 = *(longlong *)
                       (*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + 0x10 + uVar4);
              if (lVar1 != 0) {
                (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
                          (DAT_7ff6b4bfba30,lVar1,L"data\\ContextScriptLoader.cpp",0x5c);
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + lVar3) + 0x10 + uVar4) =
                     0;
              }
              local_res10 = uVar7 + 1;
              uVar5 = (ulonglong)local_res10;
              uVar4 = uVar4 + 0x18;
            } while ((int)local_res10 < *(int *)(*(longlong *)(param_1 + 8) + 0x10 + lVar3));
          }
          (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
                    (DAT_7ff6b4bfba30,*(undefined8 *)(*(longlong *)(param_1 + 8) + lVar3),
                     L"data\\ContextScriptLoader.cpp",0x5f);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + lVar3) = 0;
        }
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + 8 + lVar3);
        if (lVar1 != 0) {
          (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
                    (DAT_7ff6b4bfba30,lVar1,L"data\\ContextScriptLoader.cpp",100);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 8 + lVar3) = 0;
        }
        local_res18 = local_res18 + 1;
        lVar3 = lVar3 + 0x18;
      } while (local_res18 <= *(int *)(param_1 + 0x10));
    }
    (**(code **)(*DAT_7ff6b4bfba30 + 0x38))
              (DAT_7ff6b4bfba30,*(undefined8 *)(param_1 + 8),L"data\\ContextScriptLoader.cpp",0x67);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}



// ===== sub_11680  FUN_7ff6b4b41680  size=189 =====

longlong FUN_7ff6b4b41680(longlong param_1,char param_2,char param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  
  lVar2 = *(longlong *)(param_1 + 8);
  if ((lVar2 == 0) || (param_2 == '\0')) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  lVar6 = 0;
  iVar4 = 0;
  if (-1 < iVar1) {
    plVar5 = (longlong *)(lVar2 + 8);
    do {
      lVar3 = *plVar5;
      if (((lVar3 != 0) && (param_2 == *(char *)(lVar3 + 0x18))) &&
         (param_3 == *(char *)(lVar3 + 0x19))) {
        return lVar2 + (longlong)iVar4 * 0x18;
      }
      iVar4 = iVar4 + 1;
      plVar5 = plVar5 + 3;
    } while (iVar4 <= iVar1);
  }
  iVar4 = 0;
  if (-1 < iVar1) {
    plVar5 = (longlong *)(lVar2 + 8);
    while (((lVar6 = *plVar5, lVar6 == 0 || (param_2 != *(char *)(lVar6 + 0x18))) ||
           (*(char *)(lVar6 + 0x19) != '\0'))) {
      iVar4 = iVar4 + 1;
      plVar5 = plVar5 + 3;
      if (iVar1 < iVar4) {
        return 0;
      }
    }
    lVar6 = lVar2 + (longlong)iVar4 * 0x18;
  }
  return lVar6;
}



// ===== sub_11740  FUN_7ff6b4b41740  size=216 =====

undefined8
FUN_7ff6b4b41740(undefined8 param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                undefined8 param_5)

{
  longlong in_RAX;
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong local_res20;
  
  iVar3 = 0;
  local_res20 = 1;
  if (0 < *(int *)(param_4 + 0x40)) {
    lVar4 = 0;
    do {
      in_RAX = *(longlong *)(param_4 + 0x38);
      if (*(longlong *)(lVar4 + in_RAX) != 0) {
        plVar1 = (longlong *)(**(code **)(**(longlong **)(lVar4 + in_RAX) + 0x10))();
        for (plVar1 = (longlong *)(**(code **)(*plVar1 + 8))(plVar1); in_RAX = 0,
            plVar1 != (longlong *)0x0; plVar1 = (longlong *)(**(code **)(*plVar1 + 0x10))(plVar1)) {
          plVar2 = (longlong *)(**(code **)(*plVar1 + 0x58))(plVar1);
          in_RAX = (**(code **)(*plVar2 + 8))(plVar2);
          if ((char)in_RAX == '\0') break;
          (**(code **)(*param_3 + 8))
                    (param_3,plVar1,&PTR_u_contextscript_7ff6b4bad568,param_5,&local_res20);
          local_res20 = local_res20 + 1;
        }
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(param_4 + 0x40));
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}


