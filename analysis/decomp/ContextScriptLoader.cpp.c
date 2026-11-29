// #### module: ContextScriptLoader.cpp   (8 functions) ####

// ===== sub_11820  FUN_7ff6b4b41820  size=672 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b41820(longlong param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                          undefined8 param_5)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  undefined1 auStackY_10c8 [32];
  undefined8 in_stack_ffffffffffffef58;
  undefined8 local_1088;
  longlong *local_1080;
  longlong local_1078;
  undefined8 local_1070;
  undefined1 *local_1068;
  undefined4 local_1060;
  undefined1 local_1058 [4096];
  ulonglong local_58;
  
  local_58 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_10c8;
  FUN_7ff6b4b411e0(param_1);
  cVar1 = (char)in_stack_ffffffffffffef58;
  local_1068 = local_1058;
  iVar9 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  local_1070 = param_5;
  local_1060 = 0x1000;
  local_1088 = param_2;
  local_1080 = param_3;
  local_1078 = param_4;
  if (0 < *(int *)(param_4 + 0x40)) {
    lVar8 = 0;
    do {
      if (*(longlong *)(lVar8 + *(longlong *)(param_4 + 0x38)) != 0) {
        puVar3 = (undefined8 *)
                 (**(code **)(**(longlong **)(lVar8 + *(longlong *)(param_4 + 0x38)) + 0x10))();
        uVar4 = 0;
        if (puVar3 == (undefined8 *)0x0) goto LAB_7ff6b4b4191e;
        iVar2 = (**(code **)*puVar3)(puVar3);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar2;
      }
      cVar1 = (char)in_stack_ffffffffffffef58;
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar9 < *(int *)(param_4 + 0x40));
  }
  lVar8 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                    (DAT_7ff6b4bfba30,(longlong)(*(int *)(param_1 + 0x10) + 1) * 0x18,
                     L"data\\ContextScriptLoader.cpp",0xdb);
  *(longlong *)(param_1 + 8) = lVar8;
  if (lVar8 == 0) {
    uVar4 = FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0xde,
                             L"[context-script], memory allocation failed",cVar1);
LAB_7ff6b4b4191e:
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    iVar9 = 0;
    *(undefined4 *)(param_1 + 0x14) = 1;
    if (0 < *(int *)(param_4 + 0x40)) {
      lVar10 = 0;
      do {
        lVar8 = *(longlong *)(param_4 + 0x38);
        if (*(longlong *)(lVar10 + lVar8) != 0) {
          plVar5 = (longlong *)(**(code **)(**(longlong **)(lVar10 + lVar8) + 0x10))();
          lVar8 = 0;
          if (plVar5 != (longlong *)0x0) {
            for (plVar5 = (longlong *)(**(code **)(*plVar5 + 8))(plVar5); lVar8 = 0,
                plVar5 != (longlong *)0x0;
                plVar5 = (longlong *)(**(code **)(*plVar5 + 0x10))(plVar5)) {
              plVar6 = (longlong *)(**(code **)(*plVar5 + 0x58))(plVar5);
              lVar8 = (**(code **)(*plVar6 + 8))(plVar6);
              if ((char)lVar8 == '\0') break;
              uVar7 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                                (DAT_7ff6b4bfba30,0x20,L"data\\ContextScriptLoader.cpp",0xf7);
              *(undefined8 *)
               (*(longlong *)(param_1 + 8) + 8 + (longlong)*(int *)(param_1 + 0x14) * 0x18) = uVar7;
              cVar1 = (**(code **)(*param_3 + 0x18))
                                (param_3,plVar5,&PTR_u_contextscript_7ff6b4bad568,
                                 *(undefined8 *)
                                  (*(longlong *)(param_1 + 8) + 8 +
                                  (longlong)*(int *)(param_1 + 0x14) * 0x18));
              if (cVar1 == '\x01') {
                FUN_7ff6b4b41b10(param_1,(longlong)&local_1088,param_3,param_5,plVar5);
              }
              else {
                (**(code **)(*plVar5 + 0x18))(plVar5);
                cVar1 = (**(code **)(*plVar5 + 0x20))();
                FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0xfa,
                                 L"[context-script], invalid contextscript element in line %d, tag name:%s"
                                 ,cVar1);
              }
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            }
          }
        }
        iVar9 = iVar9 + 1;
        lVar10 = lVar10 + 8;
      } while (iVar9 < *(int *)(param_4 + 0x40));
    }
    uVar4 = CONCAT71((int7)((ulonglong)lVar8 >> 8),1);
  }
  return uVar4;
}



// ===== sub_11AC0  FUN_7ff6b4b41ac0  size=73 =====

void FUN_7ff6b4b41ac0(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 8))();
  *param_2 = uVar2;
  lVar1 = param_1[2];
  param_2[1] = (int)lVar1;
  param_2[2] = (int)param_1[2];
  param_2[3] = 0x18;
  param_2[5] = 0;
  param_2[4] = (int)lVar1 * 0x18;
  return;
}



// ===== sub_11B10  FUN_7ff6b4b41b10  size=889 =====

ulonglong FUN_7ff6b4b41b10(longlong param_1,longlong param_2,longlong *param_3,undefined8 param_4,
                          longlong *param_5)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  int iVar8;
  
  lVar3 = (**(code **)(*param_5 + 0x58))(param_5);
  uVar5 = 0;
  if (lVar3 != 0) {
    plVar4 = (longlong *)(**(code **)(*param_5 + 0x58))(param_5);
    uVar5 = (**(code **)(*plVar4 + 8))(plVar4);
    if ((char)uVar5 != '\0') {
      iVar2 = (**(code **)*param_5)(param_5);
      plVar6 = (longlong *)(**(code **)(*param_5 + 8))(param_5);
      plVar4 = plVar6;
      if ((plVar6 != (longlong *)0x0) && (*(longlong *)(param_1 + 8) != 0)) {
        uVar7 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                          (DAT_7ff6b4bfba30,(longlong)iVar2 * 0x18,L"data\\ContextScriptLoader.cpp",
                           299);
        *(undefined8 *)(*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18) =
             uVar7;
        plVar4 = *(longlong **)(param_1 + 8);
        if (plVar4[(longlong)*(int *)(param_1 + 0x14) * 3] != 0) {
          *(int *)(plVar4 + (longlong)*(int *)(param_1 + 0x14) * 3 + 2) = iVar2;
          *(undefined4 *)(param_1 + 0x18) = 0;
          do {
            lVar3 = (**(code **)(*plVar6 + 0x58))(plVar6);
            uVar7 = 0;
            if (lVar3 == 0) break;
            plVar4 = (longlong *)(**(code **)(*plVar6 + 0x58))(plVar6);
            uVar7 = (**(code **)(*plVar4 + 8))(plVar4);
            if ((char)uVar7 == '\0') break;
            uVar7 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                              (DAT_7ff6b4bfba30,10,L"data\\ContextScriptLoader.cpp",0x133);
            *(undefined8 *)
             (*(longlong *)(*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18)
              + 0x10 + (longlong)*(int *)(param_1 + 0x18) * 0x18) = uVar7;
            cVar1 = (**(code **)(*param_3 + 0x18))
                              (param_3,plVar6,&PTR_u_contextscript_7ff6b4bad568,
                               *(undefined8 *)
                                (*(longlong *)
                                  (*(longlong *)(param_1 + 8) +
                                  (longlong)*(int *)(param_1 + 0x14) * 0x18) + 0x10 +
                                (longlong)*(int *)(param_1 + 0x18) * 0x18),10,param_4,0);
            if (cVar1 == '\x02') {
              FUN_7ff6b4b41e90(param_1,param_2,param_3,param_4,plVar6);
            }
            else {
              (**(code **)(*plVar6 + 0x18))(plVar6);
              (**(code **)(*plVar6 + 0x20))(plVar6);
              (**(code **)(*param_5 + 0x18))(param_5);
              cVar1 = (**(code **)(*param_5 + 0x20))();
              FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x13b,
                               L"[context-script], invalid stance element in line:%d, tag name:%s, line:%d, tag name:%s. job:%hhd, race:%hhd"
                               ,cVar1);
              iVar8 = 0;
              iVar2 = (**(code **)(*param_5 + 0x28))(param_5);
              if (0 < iVar2) {
                do {
                  (**(code **)(*param_5 + 0x38))(param_5,iVar8);
                  cVar1 = (**(code **)(*param_5 + 0x48))(param_5,iVar8);
                  FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x13f,
                                   L"[context-script], invalid stance element. attribute: %s=%s",
                                   cVar1);
                  iVar8 = iVar8 + 1;
                  iVar2 = (**(code **)(*param_5 + 0x28))(param_5);
                } while (iVar8 < iVar2);
              }
              iVar8 = 0;
              iVar2 = (**(code **)(*plVar6 + 0x28))(plVar6);
              if (0 < iVar2) {
                do {
                  (**(code **)(*plVar6 + 0x38))(plVar6,iVar8);
                  cVar1 = (**(code **)(*plVar6 + 0x48))(plVar6,iVar8);
                  FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x144,
                                   L"[context-script], invalid stance element. attribute: %s=%s",
                                   cVar1);
                  iVar8 = iVar8 + 1;
                  iVar2 = (**(code **)(*plVar6 + 0x28))(plVar6);
                } while (iVar8 < iVar2);
              }
            }
            plVar6 = (longlong *)(**(code **)(*plVar6 + 0x10))(plVar6);
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
            uVar7 = 0;
          } while (plVar6 != (longlong *)0x0);
          return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
        }
      }
      return (ulonglong)plVar4 & 0xffffffffffffff00;
    }
  }
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_11E90  FUN_7ff6b4b41e90  size=909 =====

ulonglong FUN_7ff6b4b41e90(longlong param_1,longlong param_2,longlong *param_3,undefined8 param_4,
                          longlong *param_5)

{
  char cVar1;
  int iVar2;
  ulonglong in_RAX;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 uVar6;
  int iVar7;
  
  if (param_5 != (longlong *)0x0) {
    lVar3 = (**(code **)(*param_5 + 0x58))(param_5);
    in_RAX = 0;
    if (lVar3 != 0) {
      plVar4 = (longlong *)(**(code **)(*param_5 + 0x58))(param_5);
      in_RAX = (**(code **)(*plVar4 + 8))(plVar4);
      if ((char)in_RAX != '\0') {
        iVar2 = (**(code **)*param_5)(param_5);
        plVar5 = (longlong *)(**(code **)(*param_5 + 8))(param_5);
        plVar4 = plVar5;
        if (((plVar5 != (longlong *)0x0) && (*(longlong *)(param_1 + 8) != 0)) &&
           (plVar4 = (longlong *)(longlong)*(int *)(param_1 + 0x14),
           *(longlong *)(*(longlong *)(param_1 + 8) + (longlong)plVar4 * 0x18) != 0)) {
          uVar6 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                            (DAT_7ff6b4bfba30,(longlong)iVar2 << 4,L"data\\ContextScriptLoader.cpp",
                             0x167);
          *(undefined8 *)
           (*(longlong *)(*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18) +
           (longlong)*(int *)(param_1 + 0x18) * 0x18) = uVar6;
          plVar4 = *(longlong **)
                    (*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18);
          if (plVar4[(longlong)*(int *)(param_1 + 0x18) * 3] != 0) {
            *(int *)(plVar4 + (longlong)*(int *)(param_1 + 0x18) * 3 + 1) = iVar2;
            *(undefined4 *)(param_1 + 0x1c) = 0;
            do {
              lVar3 = (**(code **)(*plVar5 + 0x58))(plVar5);
              uVar6 = 0;
              if (lVar3 == 0) break;
              plVar4 = (longlong *)(**(code **)(*plVar5 + 0x58))(plVar5);
              uVar6 = (**(code **)(*plVar4 + 8))(plVar4);
              if ((char)uVar6 == '\0') break;
              cVar1 = (**(code **)(*param_3 + 0x18))
                                (param_3,plVar5,&PTR_u_contextscript_7ff6b4bad568,
                                 *(undefined8 *)(param_2 + 0x20),(longlong)*(int *)(param_2 + 0x28),
                                 param_4,0);
              if (cVar1 == '\x03') {
                FUN_7ff6b4b42220(param_1,param_2,param_3,param_4,plVar5);
              }
              else {
                (**(code **)(*plVar5 + 0x18))(plVar5);
                (**(code **)(*plVar5 + 0x20))(plVar5);
                (**(code **)(*param_5 + 0x18))(param_5);
                cVar1 = (**(code **)(*param_5 + 0x20))(param_5);
                FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x177,
                                 L"[context-script], invalid layer element in line:%d, tag name:%s, line:%d, tag name:%s. stance:%hhd, job:%hhd, race:%hhd"
                                 ,cVar1);
                iVar7 = 0;
                iVar2 = (**(code **)(*param_5 + 0x28))(param_5);
                if (0 < iVar2) {
                  do {
                    (**(code **)(*param_5 + 0x38))(param_5,iVar7);
                    cVar1 = (**(code **)(*param_5 + 0x48))(param_5,iVar7);
                    FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x17b,
                                     L"[context-script], invalid layer element. attribute: %s=%s",
                                     cVar1);
                    iVar7 = iVar7 + 1;
                    iVar2 = (**(code **)(*param_5 + 0x28))(param_5);
                  } while (iVar7 < iVar2);
                }
                iVar7 = 0;
                iVar2 = (**(code **)(*plVar5 + 0x28))(plVar5);
                if (0 < iVar2) {
                  do {
                    (**(code **)(*plVar5 + 0x38))(plVar5,iVar7);
                    cVar1 = (**(code **)(*plVar5 + 0x48))(plVar5,iVar7);
                    FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x180,
                                     L"[context-script], invalid layer element. attribute: %s=%s",
                                     cVar1);
                    iVar7 = iVar7 + 1;
                    iVar2 = (**(code **)(*plVar5 + 0x28))(plVar5);
                  } while (iVar7 < iVar2);
                }
              }
              plVar5 = (longlong *)(**(code **)(*plVar5 + 0x10))(plVar5);
              *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
              uVar6 = 0;
            } while (plVar5 != (longlong *)0x0);
            return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
          }
        }
        return (ulonglong)plVar4 & 0xffffffffffffff00;
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_12220  FUN_7ff6b4b42220  size=995 =====

uint FUN_7ff6b4b42220(longlong param_1,longlong param_2,longlong *param_3,undefined8 param_4,
                     longlong *param_5)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  int iVar8;
  
  if (param_5 != (longlong *)0x0) {
    lVar4 = (**(code **)(*param_5 + 0x58))(param_5);
    in_EAX = 0;
    if (lVar4 != 0) {
      plVar5 = (longlong *)(**(code **)(*param_5 + 0x58))(param_5);
      in_EAX = (**(code **)(*plVar5 + 8))(plVar5);
      if ((char)in_EAX != '\0') {
        iVar2 = (**(code **)*param_5)(param_5);
        plVar6 = (longlong *)(**(code **)(*param_5 + 8))(param_5);
        plVar5 = plVar6;
        if ((plVar6 != (longlong *)0x0) && (*(longlong *)(param_1 + 8) != 0)) {
          plVar5 = (longlong *)(longlong)*(int *)(param_1 + 0x14);
          lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + (longlong)plVar5 * 0x18);
          if ((lVar4 != 0) &&
             (plVar5 = (longlong *)(longlong)*(int *)(param_1 + 0x18),
             *(longlong *)(lVar4 + (longlong)plVar5 * 0x18) != 0)) {
            uVar7 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                              (DAT_7ff6b4bfba30,(longlong)iVar2 << 5,
                               L"data\\ContextScriptLoader.cpp",0x1a7);
            *(undefined8 *)
             (*(longlong *)
               (*(longlong *)
                 (*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18) +
               (longlong)*(int *)(param_1 + 0x18) * 0x18) +
             (longlong)*(int *)(param_1 + 0x1c) * 0x10) = uVar7;
            plVar5 = *(longlong **)
                      (*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18);
            if (*(longlong *)
                 (plVar5[(longlong)*(int *)(param_1 + 0x18) * 3] +
                 (longlong)*(int *)(param_1 + 0x1c) * 0x10) != 0) {
              *(int *)(plVar5[(longlong)*(int *)(param_1 + 0x18) * 3] + 8 +
                      (longlong)*(int *)(param_1 + 0x1c) * 0x10) = iVar2;
              *(undefined4 *)(param_1 + 0x20) = 0;
              do {
                lVar4 = (**(code **)(*plVar6 + 0x58))(plVar6);
                uVar7 = 0;
                if (lVar4 == 0) break;
                plVar5 = (longlong *)(**(code **)(*plVar6 + 0x58))(plVar6);
                uVar7 = (**(code **)(*plVar5 + 8))(plVar5);
                if ((char)uVar7 == '\0') break;
                cVar1 = (**(code **)(*param_3 + 0x18))
                                  (param_3,plVar6,&PTR_u_contextscript_7ff6b4bad568,
                                   *(undefined8 *)(param_2 + 0x20),
                                   (longlong)*(int *)(param_2 + 0x28),param_4,0);
                if (cVar1 == '\x04') {
                  uVar3 = FUN_7ff6b4b42610(param_1,param_2,param_3,param_4,plVar6);
                  if ((char)uVar3 == '\0') {
                    return uVar3;
                  }
                }
                else {
                  (**(code **)(*plVar6 + 0x18))(plVar6);
                  (**(code **)(*plVar6 + 0x20))(plVar6);
                  (**(code **)(*param_5 + 0x18))(param_5);
                  cVar1 = (**(code **)(*param_5 + 0x20))(param_5);
                  FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x1ba,
                                   L"[context-script], invalid decision element in line:%d, tag name:%s, line:%d, tag name:%s. layerIndex:%d, decisionIndex:%d, job:%hhd, race:%hhd"
                                   ,cVar1);
                  iVar8 = 0;
                  iVar2 = (**(code **)(*param_5 + 0x28))(param_5);
                  if (0 < iVar2) {
                    do {
                      (**(code **)(*param_5 + 0x38))(param_5,iVar8);
                      cVar1 = (**(code **)(*param_5 + 0x48))(param_5,iVar8);
                      FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x1be,
                                       L"[context-script], invalid decision element. attribute: %s=%s"
                                       ,cVar1);
                      iVar8 = iVar8 + 1;
                      iVar2 = (**(code **)(*param_5 + 0x28))(param_5);
                    } while (iVar8 < iVar2);
                  }
                  iVar8 = 0;
                  iVar2 = (**(code **)(*plVar6 + 0x28))(plVar6);
                  if (0 < iVar2) {
                    do {
                      (**(code **)(*plVar6 + 0x38))(plVar6,iVar8);
                      cVar1 = (**(code **)(*plVar6 + 0x48))(plVar6,iVar8);
                      FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x1c3,
                                       L"[context-script], invalid decision element. attribute: %s=%s"
                                       ,cVar1);
                      iVar8 = iVar8 + 1;
                      iVar2 = (**(code **)(*plVar6 + 0x28))(plVar6);
                    } while (iVar8 < iVar2);
                  }
                }
                plVar6 = (longlong *)(**(code **)(*plVar6 + 0x10))(plVar6);
                *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                uVar7 = 0;
              } while (plVar6 != (longlong *)0x0);
              return (int)CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
            }
          }
        }
        return (uint)plVar5 & 0xffffff00;
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== sub_12610  FUN_7ff6b4b42610  size=1799 =====

uint FUN_7ff6b4b42610(longlong param_1,longlong param_2,longlong *param_3,undefined8 param_4,
                     longlong *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *_Dst;
  char cVar3;
  uint in_EAX;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  wchar_t *pwVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 uVar11;
  wchar_t *pwVar12;
  longlong lVar13;
  int iVar14;
  undefined1 uVar15;
  undefined8 in_stack_ffffffffffffffa8;
  
  if (param_5 == (longlong *)0x0) {
LAB_7ff6b4b42636:
    return in_EAX & 0xffffff00;
  }
  lVar5 = (**(code **)(*param_5 + 0x58))(param_5);
  in_EAX = 0;
  if (lVar5 == 0) goto LAB_7ff6b4b42636;
  plVar6 = (longlong *)(**(code **)(*param_5 + 0x58))(param_5);
  in_EAX = (**(code **)(*plVar6 + 8))(plVar6);
  if ((char)in_EAX == '\0') goto LAB_7ff6b4b42636;
  iVar4 = (**(code **)*param_5)(param_5);
  if (iVar4 == 0) {
    return 0;
  }
  plVar7 = (longlong *)(**(code **)(*param_5 + 8))(param_5);
  plVar6 = plVar7;
  if ((plVar7 == (longlong *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
LAB_7ff6b4b426df:
    return (uint)plVar6 & 0xffffff00;
  }
  plVar6 = (longlong *)(longlong)*(int *)(param_1 + 0x14);
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 8) + (longlong)plVar6 * 0x18);
  if (lVar5 == 0) goto LAB_7ff6b4b426df;
  plVar6 = (longlong *)(longlong)*(int *)(param_1 + 0x18);
  lVar5 = *(longlong *)(lVar5 + (longlong)plVar6 * 0x18);
  if ((lVar5 == 0) ||
     (plVar6 = (longlong *)((longlong)*(int *)(param_1 + 0x1c) * 0x10),
     *(longlong *)((longlong)plVar6 + lVar5) == 0)) goto LAB_7ff6b4b426df;
  if (0 < iVar4) {
    iVar4 = 0;
    iVar14 = 0;
    do {
      lVar5 = (**(code **)(*plVar7 + 0x58))(plVar7);
      if (lVar5 == 0) break;
      plVar6 = (longlong *)(**(code **)(*plVar7 + 0x58))(plVar7);
      cVar3 = (**(code **)(*plVar6 + 8))(plVar6);
      uVar15 = cVar3 == '\0';
      if ((bool)uVar15) break;
      pwVar8 = (wchar_t *)(**(code **)(*plVar7 + 0x18))(plVar7);
      lVar5 = 10;
      pwVar12 = L"condition";
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        uVar15 = *pwVar12 == *pwVar8;
        pwVar12 = pwVar12 + 1;
        pwVar8 = pwVar8 + 1;
      } while ((bool)uVar15);
      if ((bool)uVar15) {
        iVar4 = iVar4 + 1;
      }
      else {
        pwVar8 = (wchar_t *)(**(code **)(*plVar7 + 0x18))(plVar7);
        lVar5 = 7;
        pwVar12 = L"result";
        do {
          if (lVar5 == 0) break;
          lVar5 = lVar5 + -1;
          uVar15 = *pwVar12 == *pwVar8;
          pwVar12 = pwVar12 + 1;
          pwVar8 = pwVar8 + 1;
        } while ((bool)uVar15);
        if ((bool)uVar15) {
          iVar14 = iVar14 + 1;
        }
        else {
          pwVar12 = L"== CRASH == ASSERT CRASH";
          FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x20a,L"== CRASH == ASSERT CRASH",
                           (char)in_stack_ffffffffffffffa8);
          FUN_7ff6b4b64ff0(L"data\\ContextScriptLoader.cpp",0x20a,L"== CRASH == ASSERT CRASH",
                           pwVar12);
          FUN_7ff6b4b6ba10("data\\ContextScriptLoader.cpp",0x20a,L"",pwVar12);
        }
      }
      plVar7 = (longlong *)(**(code **)(*plVar7 + 0x10))(plVar7);
    } while (plVar7 != (longlong *)0x0);
    plVar7 = (longlong *)(**(code **)(*param_5 + 8))(param_5);
    plVar6 = plVar7;
    if (iVar4 != 0) {
      uVar9 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                        (DAT_7ff6b4bfba30,(longlong)iVar4 << 3,L"data\\ContextScriptLoader.cpp",
                         0x218);
      *(undefined8 *)
       ((longlong)*(int *)(param_1 + 0x20) * 0x20 +
       *(longlong *)
        (*(longlong *)
          (*(longlong *)(*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18) +
          (longlong)*(int *)(param_1 + 0x18) * 0x18) + (longlong)*(int *)(param_1 + 0x1c) * 0x10)) =
           uVar9;
      lVar5 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)
                   (*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18) +
                 (longlong)*(int *)(param_1 + 0x18) * 0x18) +
               (longlong)*(int *)(param_1 + 0x1c) * 0x10);
      plVar6 = (longlong *)((longlong)*(int *)(param_1 + 0x20) * 0x20);
      if (*(longlong *)(lVar5 + (longlong)plVar6) == 0) goto LAB_7ff6b4b42917;
      *(int *)(lVar5 + 8 + (longlong)plVar6) = iVar4;
    }
    if (iVar14 != 0) {
      uVar9 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                        (DAT_7ff6b4bfba30,(longlong)iVar14 << 3,L"data\\ContextScriptLoader.cpp",
                         0x222);
      *(undefined8 *)
       (*(longlong *)
         (*(longlong *)
           (*(longlong *)(*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18) +
           (longlong)*(int *)(param_1 + 0x18) * 0x18) + (longlong)*(int *)(param_1 + 0x1c) * 0x10) +
        0x10 + (longlong)*(int *)(param_1 + 0x20) * 0x20) = uVar9;
      lVar5 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)
                   (*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18) +
                 (longlong)*(int *)(param_1 + 0x18) * 0x18) +
               (longlong)*(int *)(param_1 + 0x1c) * 0x10);
      plVar6 = (longlong *)((longlong)*(int *)(param_1 + 0x20) * 0x20);
      if (*(longlong *)(lVar5 + 0x10 + (longlong)plVar6) == 0) {
LAB_7ff6b4b42917:
        return (uint)plVar6 & 0xffffff00;
      }
      *(int *)(lVar5 + 0x18 + (longlong)plVar6) = iVar14;
    }
    if (plVar7 != (longlong *)0x0) {
      lVar5 = 0;
      lVar13 = 0;
      do {
        lVar10 = (**(code **)(*plVar7 + 0x58))(plVar7);
        plVar6 = (longlong *)0x0;
        if (lVar10 == 0) break;
        plVar6 = (longlong *)(**(code **)(*plVar7 + 0x58))(plVar7);
        plVar6 = (longlong *)(**(code **)(*plVar6 + 8))(plVar6);
        uVar15 = (char)plVar6 == '\0';
        if ((bool)uVar15) break;
        pwVar8 = (wchar_t *)(**(code **)(*plVar7 + 0x18))(plVar7);
        lVar10 = 10;
        pwVar12 = L"condition";
        do {
          if (lVar10 == 0) break;
          lVar10 = lVar10 + -1;
          uVar15 = *pwVar12 == *pwVar8;
          pwVar12 = pwVar12 + 1;
          pwVar8 = pwVar8 + 1;
        } while ((bool)uVar15);
        if ((bool)uVar15) {
          *(undefined8 *)
           (lVar13 + *(longlong *)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18)
                          + (longlong)*(int *)(param_1 + 0x18) * 0x18) +
                        (longlong)*(int *)(param_1 + 0x1c) * 0x10) +
                      (longlong)*(int *)(param_1 + 0x20) * 0x20)) = 0;
          memset(*(void **)(param_2 + 0x20),0,(longlong)*(int *)(param_2 + 0x28));
          in_stack_ffffffffffffffa8 = 0x10;
          cVar3 = (**(code **)(*param_3 + 0x18))
                            (param_3,plVar7,&PTR_u_contextscript_7ff6b4bad568,
                             *(undefined8 *)(param_2 + 0x20),0x10,param_4,0);
          if (cVar3 != '\x05') {
            pwVar12 = L"== CRASH == ASSERT CRASH";
            FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x23a,L"== CRASH == ASSERT CRASH",
                             (char)in_stack_ffffffffffffffa8);
            FUN_7ff6b4b64ff0(L"data\\ContextScriptLoader.cpp",0x23a,L"== CRASH == ASSERT CRASH",
                             pwVar12);
            uVar11 = 0x23a;
            goto LAB_7ff6b4b42cc7;
          }
          uVar9 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                            (DAT_7ff6b4bfba30,0x10,L"data\\ContextScriptLoader.cpp",0x231);
          *(undefined8 *)
           (lVar13 + *(longlong *)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18)
                          + (longlong)*(int *)(param_1 + 0x18) * 0x18) +
                        (longlong)*(int *)(param_1 + 0x1c) * 0x10) +
                      (longlong)*(int *)(param_1 + 0x20) * 0x20)) = uVar9;
          puVar1 = *(undefined8 **)
                    (lVar13 + *(longlong *)
                               (*(longlong *)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (*(longlong *)(param_1 + 8) +
                                     (longlong)*(int *)(param_1 + 0x14) * 0x18) +
                                   (longlong)*(int *)(param_1 + 0x18) * 0x18) +
                                 (longlong)*(int *)(param_1 + 0x1c) * 0x10) +
                               (longlong)*(int *)(param_1 + 0x20) * 0x20));
          if (puVar1 != (undefined8 *)0x0) {
            puVar2 = *(undefined8 **)(param_2 + 0x20);
            lVar13 = lVar13 + 8;
            *puVar1 = *puVar2;
            puVar1[1] = puVar2[1];
          }
        }
        else {
          pwVar8 = (wchar_t *)(**(code **)(*plVar7 + 0x18))(plVar7);
          lVar10 = 7;
          pwVar12 = L"result";
          do {
            if (lVar10 == 0) break;
            lVar10 = lVar10 + -1;
            uVar15 = *pwVar12 == *pwVar8;
            pwVar12 = pwVar12 + 1;
            pwVar8 = pwVar8 + 1;
          } while ((bool)uVar15);
          if ((bool)uVar15) {
            *(undefined8 *)
             (lVar5 + *(longlong *)
                       (*(longlong *)
                         (*(longlong *)
                           (*(longlong *)
                             (*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x14) * 0x18
                             ) + (longlong)*(int *)(param_1 + 0x18) * 0x18) +
                         (longlong)*(int *)(param_1 + 0x1c) * 0x10) + 0x10 +
                       (longlong)*(int *)(param_1 + 0x20) * 0x20)) = 0;
            memset(*(void **)(param_2 + 0x20),0,(longlong)*(int *)(param_2 + 0x28));
            in_stack_ffffffffffffffa8 = 0xd4;
            cVar3 = (**(code **)(*param_3 + 0x18))
                              (param_3,plVar7,&PTR_u_contextscript_7ff6b4bad568,
                               *(undefined8 *)(param_2 + 0x20),0xd4,param_4,0);
            if (cVar3 == '\x06') {
              uVar9 = (**(code **)(*DAT_7ff6b4bfba30 + 0x20))
                                (DAT_7ff6b4bfba30,0xd4,L"data\\ContextScriptLoader.cpp",0x243);
              *(undefined8 *)
               (lVar5 + *(longlong *)
                         (*(longlong *)
                           (*(longlong *)
                             (*(longlong *)
                               (*(longlong *)(param_1 + 8) +
                               (longlong)*(int *)(param_1 + 0x14) * 0x18) +
                             (longlong)*(int *)(param_1 + 0x18) * 0x18) +
                           (longlong)*(int *)(param_1 + 0x1c) * 0x10) + 0x10 +
                         (longlong)*(int *)(param_1 + 0x20) * 0x20)) = uVar9;
              _Dst = *(void **)(lVar5 + *(longlong *)
                                         (*(longlong *)
                                           (*(longlong *)
                                             (*(longlong *)
                                               (*(longlong *)(param_1 + 8) +
                                               (longlong)*(int *)(param_1 + 0x14) * 0x18) +
                                             (longlong)*(int *)(param_1 + 0x18) * 0x18) +
                                           (longlong)*(int *)(param_1 + 0x1c) * 0x10) + 0x10 +
                                         (longlong)*(int *)(param_1 + 0x20) * 0x20));
              if (_Dst != (void *)0x0) {
                memmove(_Dst,*(void **)(param_2 + 0x20),0xd4);
                lVar5 = lVar5 + 8;
              }
              goto LAB_7ff6b4b42cda;
            }
            pwVar12 = L"== CRASH == ASSERT CRASH";
            FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x24c,L"== CRASH == ASSERT CRASH",
                             (char)in_stack_ffffffffffffffa8);
            FUN_7ff6b4b64ff0(L"data\\ContextScriptLoader.cpp",0x24c,L"== CRASH == ASSERT CRASH",
                             pwVar12);
            uVar11 = 0x24c;
          }
          else {
            pwVar12 = L"== CRASH == ASSERT CRASH";
            FUN_7ff6b4b65bd0(0,L"data\\ContextScriptLoader.cpp",0x251,L"== CRASH == ASSERT CRASH",
                             (char)in_stack_ffffffffffffffa8);
            FUN_7ff6b4b64ff0(L"data\\ContextScriptLoader.cpp",0x251,L"== CRASH == ASSERT CRASH",
                             pwVar12);
            uVar11 = 0x251;
          }
LAB_7ff6b4b42cc7:
          FUN_7ff6b4b6ba10("data\\ContextScriptLoader.cpp",uVar11,L"",pwVar12);
        }
LAB_7ff6b4b42cda:
        plVar7 = (longlong *)(**(code **)(*plVar7 + 0x10))(plVar7);
        plVar6 = (longlong *)0x0;
      } while (plVar7 != (longlong *)0x0);
    }
  }
  return (int)CONCAT71((int7)((ulonglong)plVar6 >> 8),1);
}



// ===== sub_12D20  FUN_7ff6b4b42d20  size=79 =====

undefined8 * FUN_7ff6b4b42d20(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bcde00;
  FUN_7ff6b4b43a60((void *)param_1[1],*(uint *)(param_1 + 2));
  free((void *)param_1[3]);
  *param_1 = &PTR_LAB_7ff6b4bbd610;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return param_1;
}



// ===== sub_12D70  FUN_7ff6b4b42d70  size=216 =====

undefined8
FUN_7ff6b4b42d70(undefined8 param_1,undefined8 param_2,longlong *param_3,longlong param_4,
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
                    (param_3,plVar1,&PTR_u_summoned_sequence_7ff6b4ba25d0,param_5,&local_res20);
          local_res20 = local_res20 + 1;
        }
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(param_4 + 0x40));
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}


