// #### module: ?   (40 functions) ####

// ===== sub_02A70  FUN_180002a70  size=380 =====

void FUN_180002a70(undefined8 *param_1,ulonglong *param_2)

{
  longlong lVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  byte *pbVar9;
  ulonglong local_res8;
  
  pbVar9 = (byte *)param_1[1];
  if (param_1[2] - (longlong)pbVar9 < 5) {
    uVar5 = FUN_180001e70(param_1);
    if ((char)uVar5 == '\0') {
      return;
    }
    pbVar9 = (byte *)param_1[1];
  }
  do {
    bVar2 = *pbVar9;
    puVar8 = (uint *)(pbVar9 + 1);
    if ((bVar2 & 3) == 0) {
      uVar4 = (bVar2 >> 2) + 1;
      uVar7 = (ulonglong)uVar4;
      if (0x3c < uVar7) {
        lVar1 = (ulonglong)uVar4 - 0x3c;
        uVar7 = (ulonglong)((*(uint *)(&DAT_18008fb18 + lVar1 * 4) & *puVar8) + 1);
        puVar8 = (uint *)((longlong)puVar8 + lVar1);
      }
      uVar6 = param_1[2] - (longlong)puVar8;
      if ((ulonglong)(param_1[2] - (longlong)puVar8) < uVar7) {
        do {
          param_2[1] = param_2[1] + uVar6;
          if (*param_2 < param_2[1]) {
            return;
          }
          uVar7 = uVar7 - uVar6;
          (**(code **)(*(longlong *)*param_1 + 0x18))
                    ((longlong *)*param_1,*(undefined4 *)(param_1 + 3));
          puVar8 = (uint *)(**(code **)(*(longlong *)*param_1 + 0x10))
                                     ((longlong *)*param_1,&local_res8);
          *(int *)(param_1 + 3) = (int)local_res8;
          if (local_res8 == 0) {
            return;
          }
          param_1[2] = (byte *)(local_res8 + (longlong)puVar8);
          uVar6 = local_res8;
        } while (local_res8 < uVar7);
      }
      param_2[1] = param_2[1] + uVar7;
      if (*param_2 < param_2[1]) {
        return;
      }
      pbVar9 = (byte *)((longlong)puVar8 + uVar7);
    }
    else {
      uVar3 = *(ushort *)(&DAT_18008fb30 + (ulonglong)bVar2 * 2);
      pbVar9 = (byte *)((longlong)puVar8 + (ulonglong)(uVar3 >> 0xb));
      if (param_2[1] <=
          (ulonglong)
          ((*(uint *)(&DAT_18008fb18 + (ulonglong)(uVar3 >> 0xb) * 4) & *puVar8) + (uVar3 & 0x700))
          - 1) {
        return;
      }
      uVar7 = (ulonglong)(uVar3 & 0xff) + param_2[1];
      param_2[1] = uVar7;
      if (*param_2 < uVar7) {
        return;
      }
    }
    if (param_1[2] - (longlong)pbVar9 < 5) {
      param_1[1] = pbVar9;
      uVar5 = FUN_180001e70(param_1);
      if ((char)uVar5 == '\0') {
        return;
      }
      pbVar9 = (byte *)param_1[1];
    }
  } while( true );
}



// ===== sub_02BF0  FUN_180002bf0  size=30 =====

void FUN_180002bf0(undefined8 *param_1)

{
  if ((undefined8 *)*param_1 != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)*param_1);
  }
  return;
}



// ===== sub_02C10  FUN_180002c10  size=128 =====

void FUN_180002c10(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  longlong *plVar3;
  
  if (param_3 == 0) {
    *param_1 = (longlong)&DAT_1800b7fc8;
    return;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3 + 0x1bU >> 2;
  _Var2 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  plVar3 = operator_new(_Var2);
  *param_1 = (longlong)plVar3;
  *plVar3 = param_2;
  *(undefined1 *)(*param_1 + 0x10 + param_2) = 0;
  *(longlong *)(*param_1 + 8) = param_3;
  return;
}



// ===== sub_02C90  FUN_180002c90  size=133 =====

void FUN_180002c90(int *param_1)

{
  void *pvVar1;
  int iVar2;
  longlong lVar3;
  
  if (*param_1 != 0) {
    iVar2 = 0;
    if (0 < *param_1) {
      lVar3 = 0;
      do {
        pvVar1 = *(void **)(lVar3 + *(longlong *)(param_1 + 4));
        if (pvVar1 != (void *)0x0) {
          if (*(undefined8 **)((longlong)pvVar1 + 0x10) != &DAT_1800b7fc8) {
            operator_delete(*(undefined8 **)((longlong)pvVar1 + 0x10));
          }
          operator_delete(pvVar1);
        }
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 8;
      } while (iVar2 < *param_1);
    }
    operator_delete(*(void **)(param_1 + 4));
  }
  return;
}



// ===== sub_02D20  FUN_180002d20  size=308 =====

void FUN_180002d20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  char *param_5)

{
  int iVar1;
  char cVar2;
  undefined1 auVar3 [16];
  __uint64 _Var4;
  void *_Dst;
  undefined4 *puVar5;
  ulonglong uVar6;
  char *pcVar7;
  
  if (*param_1 == param_1[2]) {
    iVar1 = *param_1 + 100;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)iVar1;
    _Var4 = SUB168(ZEXT816(8) * auVar3,0);
    if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var4);
    memset(_Dst,0,(longlong)iVar1 * 8);
    if (*param_1 != 0) {
      memcpy(_Dst,*(void **)(param_1 + 4),(longlong)*param_1 << 3);
      operator_delete(*(void **)(param_1 + 4));
    }
    *(void **)(param_1 + 4) = _Dst;
    param_1[2] = iVar1;
  }
  puVar5 = operator_new(0x18);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = param_2;
    puVar5[1] = param_3;
    puVar5[2] = param_4;
    *(undefined8 *)(puVar5 + 4) = 0;
    uVar6 = 0xffffffffffffffff;
    pcVar7 = param_5;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    FUN_180002c10((longlong *)(puVar5 + 4),~uVar6 - 1,~uVar6 - 1);
    memcpy(*(size_t **)(puVar5 + 4) + 2,param_5,**(size_t **)(puVar5 + 4));
  }
  *(undefined4 **)(*(longlong *)(param_1 + 4) + (longlong)*param_1 * 8) = puVar5;
  *param_1 = *param_1 + 1;
  return;
}



// ===== sub_02E60  FUN_180002e60  size=688 =====

/* WARNING: Removing unreachable block (ram,0x00018000314d) */

uint FUN_180002e60(void *param_1,uint param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char *_Dst;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  _Dst = operator_new((ulonglong)(param_2 + 1));
  memcpy(_Dst,param_1,(ulonglong)param_2);
  _Dst[param_2] = '\0';
  uVar5 = 0x25;
  do {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(uVar5) {
    case 0:
      pcVar3 = "null";
      break;
    case 1:
      pcVar3 = "<small>none</small>";
      break;
    case 2:
      pcVar3 = "space";
      break;
    case 3:
      pcVar3 = "digit";
      break;
    case 4:
      pcVar3 = "base char";
      break;
    case 5:
      pcVar3 = "extender";
      break;
    case 6:
      pcVar3 = "slash";
      break;
    case 7:
      pcVar3 = "at";
      break;
    case 8:
      pcVar3 = "dot";
      break;
    case 9:
      pcVar3 = "minus";
      break;
    case 10:
      pcVar3 = "under";
      break;
    case 0xb:
      pcVar3 = "colon";
      break;
    case 0xc:
      pcVar3 = "semi colon";
      break;
    case 0xd:
      pcVar3 = "double quote";
      break;
    case 0xe:
      pcVar3 = "simple quote";
      break;
    case 0xf:
      pcVar3 = "dollar";
      break;
    case 0x10:
      pcVar3 = "opening parenthesis";
      break;
    case 0x11:
      pcVar3 = "closing parenthesis";
      break;
    case 0x12:
      pcVar3 = "star";
      break;
    case 0x13:
      pcVar3 = "plus";
      break;
    case 0x14:
      pcVar3 = "comma";
      break;
    case 0x15:
      pcVar3 = "less than";
      break;
    case 0x16:
      pcVar3 = "greater than";
      break;
    case 0x17:
      pcVar3 = "equal";
      break;
    case 0x18:
      pcVar3 = "opening bracket";
      break;
    case 0x19:
      pcVar3 = "closing bracket";
      break;
    case 0x1a:
      pcVar3 = "or character (|)";
      break;
    case 0x1b:
      pcVar3 = "exclamation (!)";
      break;
    case 0x1c:
      pcVar3 = "NCName";
      break;
    case 0x1d:
      pcVar3 = "Number";
      break;
    case 0x1e:
      pcVar3 = "literal";
      break;
    case 0x1f:
      pcVar3 = "::";
      break;
    case 0x20:
      pcVar3 = "//";
      break;
    case 0x21:
      pcVar3 = "..";
      break;
    case 0x22:
      pcVar3 = "!=";
      break;
    case 0x23:
      pcVar3 = "<=";
      break;
    case 0x24:
      pcVar3 = ">=";
      break;
    case 0x25:
      pcVar3 = "or";
      break;
    case 0x26:
      pcVar3 = "and";
      break;
    default:
      pcVar3 = "mod";
    }
    pcVar4 = _Dst;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[(longlong)pcVar3 - (longlong)_Dst];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if ((cVar1 == cVar2) && ((uVar5 != 0x39 || (param_3 == 0x10)))) {
      operator_delete(_Dst);
      return uVar5;
    }
    uVar5 = uVar5 + 1;
    if (0x39 < uVar5) {
      operator_delete(_Dst);
      return 0x1c;
    }
  } while( true );
}



// ===== sub_032B0  FUN_1800032b0  size=271 =====

longlong * FUN_1800032b0(longlong *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  *param_1 = (longlong)&DAT_1800b7fc8;
  uVar4 = 0xffffffffffffffff;
  pcVar6 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar3 = operator_new(~uVar4);
  for (pcVar6 = param_2; (*pcVar6 == ' ' || (*pcVar6 == '\t')); pcVar6 = pcVar6 + 1) {
  }
  uVar4 = 0xffffffffffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  for (pcVar5 = param_2 + (~uVar4 - 2);
      (pcVar2 = pcVar3, param_2 <= pcVar5 && ((*pcVar5 == ' ' || (*pcVar5 == '\t'))));
      pcVar5 = pcVar5 + -1) {
  }
  while (pcVar7 = pcVar2, pcVar6 <= pcVar5) {
    cVar1 = *pcVar6;
    if ((cVar1 == ' ') || (cVar1 == '\t')) {
      *pcVar2 = ' ';
      pcVar7 = pcVar2 + 1;
      do {
        pcVar6 = pcVar6 + 1;
        if (pcVar5 < pcVar6) goto LAB_180003385;
      } while ((*pcVar6 == ' ') || (*pcVar6 == '\t'));
    }
    else {
      *pcVar2 = cVar1;
      pcVar6 = pcVar6 + 1;
    }
    pcVar2 = pcVar2 + 1;
  }
LAB_180003385:
  *pcVar7 = '\0';
  uVar4 = 0xffffffffffffffff;
  pcVar6 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0(param_1,pcVar3,~uVar4 - 1);
  operator_delete(pcVar3);
  return param_1;
}



// ===== sub_033C0  FUN_1800033c0  size=217 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800033c0(longlong *param_1)

{
  char cVar1;
  ulonglong uVar2;
  char *pcVar3;
  undefined1 auStack_88 [30];
  char acStack_6a [82];
  ulonglong local_18;
  
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_88;
  sprintf(acStack_6a + 2,"%f");
  uVar2 = 0xffffffffffffffff;
  pcVar3 = acStack_6a + 2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = acStack_6a + ~uVar2;
  cVar1 = *pcVar3;
  while (cVar1 == '0') {
    *pcVar3 = '\0';
    uVar2 = 0xffffffffffffffff;
    pcVar3 = acStack_6a + 2;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = acStack_6a + ~uVar2;
    cVar1 = *pcVar3;
  }
  uVar2 = 0xffffffffffffffff;
  pcVar3 = acStack_6a + 2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (acStack_6a[~uVar2] == '.') {
    acStack_6a[~uVar2] = '\0';
  }
  uVar2 = 0xffffffffffffffff;
  pcVar3 = acStack_6a + 2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0(param_1,acStack_6a + 2,~uVar2 - 1);
  return;
}



// ===== sub_034A0  FUN_1800034a0  size=130 =====

undefined8 FUN_1800034a0(uint *param_1,uint param_2)

{
  if (*param_1 <= param_2) {
    _wassert(L"u_which < u_nb_node",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
             ,0x76);
  }
  if (*param_1 <= param_2) {
    _wassert(L"u_which < u_nb_node",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
             ,0x87);
  }
  if (*(char *)((ulonglong)param_2 + *(longlong *)(param_1 + 4)) != '\0') {
    _wassert(L"! o_is_attrib (u_which)",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
             ,0x77);
  }
  return *(undefined8 *)(*(longlong *)(param_1 + 2) + (ulonglong)param_2 * 8);
}



// ===== sub_03530  FUN_180003530  size=130 =====

undefined8 FUN_180003530(uint *param_1,uint param_2)

{
  if (*param_1 <= param_2) {
    _wassert(L"u_which < u_nb_node",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
             ,0x7e);
  }
  if (*param_1 <= param_2) {
    _wassert(L"u_which < u_nb_node",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
             ,0x87);
  }
  if (*(char *)((ulonglong)param_2 + *(longlong *)(param_1 + 4)) == '\0') {
    _wassert(L"o_is_attrib (u_which)",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
             ,0x7f);
  }
  return *(undefined8 *)(*(longlong *)(param_1 + 2) + (ulonglong)param_2 * 8);
}



// ===== sub_035C0  FUN_1800035c0  size=111 =====

uint * FUN_1800035c0(uint *param_1,longlong param_2)

{
  __uint64 _Var1;
  void *pvVar2;
  
  _Var1 = SUB168(ZEXT816(8) * ZEXT416(*param_1),0);
  if (SUB168(ZEXT816(8) * ZEXT416(*param_1),8) != 0) {
    _Var1 = 0xffffffffffffffff;
  }
  pvVar2 = operator_new(_Var1);
  *(void **)(param_1 + 2) = pvVar2;
  memcpy(pvVar2,*(void **)(param_2 + 8),(ulonglong)*param_1 << 3);
  pvVar2 = operator_new((ulonglong)*param_1);
  *(void **)(param_1 + 4) = pvVar2;
  memcpy(pvVar2,*(void **)(param_2 + 0x10),(ulonglong)*param_1);
  return param_1;
}



// ===== sub_03630  FUN_180003630  size=233 =====

void FUN_180003630(uint *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  longlong *plVar5;
  longlong lVar6;
  
  plVar5 = *(longlong **)(param_2 + 0x28);
  if (plVar5 != (longlong *)0x0) {
    while (lVar3 = (**(code **)(*plVar5 + 0x30))(plVar5), lVar3 == 0) {
      plVar5 = (longlong *)plVar5[9];
      if (plVar5 == (longlong *)0x0) {
        return;
      }
    }
    lVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
    while (lVar3 != 0) {
      if (param_3 == 0) {
LAB_1800036ba:
        FUN_180003940(param_1,lVar3,0);
      }
      else {
        pcVar4 = (char *)(*(longlong *)(lVar3 + 0x38) + 0x10);
        lVar6 = param_3 - (longlong)pcVar4;
        do {
          cVar1 = *pcVar4;
          cVar2 = pcVar4[lVar6];
          if (cVar1 != cVar2) break;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) goto LAB_1800036ba;
      }
      plVar5 = *(longlong **)(lVar3 + 0x48);
      if (plVar5 == (longlong *)0x0) {
        return;
      }
      while (lVar3 = (**(code **)(*plVar5 + 0x30))(plVar5), lVar3 == 0) {
        plVar5 = (longlong *)plVar5[9];
        if (plVar5 == (longlong *)0x0) {
          return;
        }
      }
      lVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
    }
  }
  return;
}



// ===== sub_03720  FUN_180003720  size=278 =====

void FUN_180003720(uint *param_1,longlong *param_2,longlong param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  
  if (param_3 != 0) {
    pcVar3 = (char *)(param_2[7] + 0x10);
    lVar6 = param_3 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      cVar2 = pcVar3[lVar6];
      if (cVar1 != cVar2) break;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (cVar1 != cVar2) goto LAB_180003775;
  }
  FUN_180003940(param_1,(longlong)param_2,0);
LAB_180003775:
  if ((int)param_2[4] == 1) {
    lVar4 = (**(code **)(*param_2 + 0x30))(param_2);
    lVar6 = *(longlong *)(lVar4 + 0x88);
    if (lVar6 != lVar4 + 0x50) {
      do {
        if (lVar6 == 0) break;
        FUN_180003940(param_1,lVar6,1);
        lVar6 = *(longlong *)(lVar6 + 0x38);
      } while ((**(longlong **)(lVar6 + 0x28) != 0) || (**(longlong **)(lVar6 + 0x20) != 0));
    }
  }
  plVar5 = (longlong *)param_2[5];
  do {
    if (plVar5 == (longlong *)0x0) {
      return;
    }
    FUN_180003720(param_1,plVar5,param_3);
    plVar5 = (longlong *)plVar5[9];
    while( true ) {
      if (plVar5 == (longlong *)0x0) {
        return;
      }
      lVar6 = (**(code **)(*plVar5 + 0x30))(plVar5);
      if (lVar6 != 0) break;
      plVar5 = (longlong *)plVar5[9];
    }
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x30))(plVar5);
  } while( true );
}



// ===== sub_03840  FUN_180003840  size=252 =====

void FUN_180003840(uint *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  longlong *plVar5;
  longlong lVar6;
  
  plVar5 = *(longlong **)(param_2 + 0x28);
  if (plVar5 != (longlong *)0x0) {
    while (lVar3 = (**(code **)(*plVar5 + 0x30))(plVar5), lVar3 == 0) {
      plVar5 = (longlong *)plVar5[9];
      if (plVar5 == (longlong *)0x0) {
        return;
      }
    }
    lVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
    while (lVar3 != 0) {
      if (param_3 == 0) {
LAB_1800038ca:
        FUN_180003940(param_1,lVar3,0);
      }
      else {
        pcVar4 = (char *)(*(longlong *)(lVar3 + 0x38) + 0x10);
        lVar6 = param_3 - (longlong)pcVar4;
        do {
          cVar1 = *pcVar4;
          cVar2 = pcVar4[lVar6];
          if (cVar1 != cVar2) break;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) goto LAB_1800038ca;
      }
      FUN_180003840(param_1,lVar3,param_3);
      plVar5 = *(longlong **)(lVar3 + 0x48);
      if (plVar5 == (longlong *)0x0) {
        return;
      }
      while (lVar3 = (**(code **)(*plVar5 + 0x30))(plVar5), lVar3 == 0) {
        plVar5 = (longlong *)plVar5[9];
        if (plVar5 == (longlong *)0x0) {
          return;
        }
      }
      lVar3 = (**(code **)(*plVar5 + 0x30))(plVar5);
    }
  }
  return;
}



// ===== sub_03940  FUN_180003940  size=223 =====

void FUN_180003940(uint *param_1,longlong param_2,undefined1 param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  longlong *plVar3;
  __uint64 _Var4;
  void *_Dst;
  void *_Dst_00;
  uint uVar5;
  
  uVar5 = 0;
  uVar1 = *param_1;
  if (uVar1 != 0) {
    plVar3 = *(longlong **)(param_1 + 2);
    do {
      if (*plVar3 == param_2) {
        return;
      }
      uVar5 = uVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar5 < uVar1);
  }
  auVar2 = ZEXT816(8) * ZEXT416(uVar1 + 1);
  _Var4 = auVar2._0_8_;
  if (auVar2._8_8_ != 0) {
    _Var4 = 0xffffffffffffffff;
  }
  _Dst = operator_new(_Var4);
  _Dst_00 = operator_new((ulonglong)(*param_1 + 1));
  if (*param_1 != 0) {
    memcpy(_Dst,*(void **)(param_1 + 2),(ulonglong)*param_1 << 3);
    operator_delete(*(void **)(param_1 + 2));
    memcpy(_Dst_00,*(void **)(param_1 + 4),(ulonglong)*param_1);
    operator_delete(*(void **)(param_1 + 4));
  }
  *(longlong *)((longlong)_Dst + (ulonglong)*param_1 * 8) = param_2;
  *(void **)(param_1 + 2) = _Dst;
  *(undefined1 *)((ulonglong)*param_1 + (longlong)_Dst_00) = param_3;
  *param_1 = *param_1 + 1;
  *(void **)(param_1 + 4) = _Dst_00;
  return;
}



// ===== sub_03A20  FUN_180003a20  size=354 =====

void FUN_180003a20(uint *param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  
  do {
    lVar4 = 2;
    pcVar9 = (char *)(*param_3 + 0x10);
    bVar10 = pcVar9 == (char *)0x0;
    pcVar6 = pcVar9;
    pcVar7 = "*";
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      bVar10 = *pcVar6 == *pcVar7;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar10);
    plVar3 = *(longlong **)(param_2 + 0x48);
    if (bVar10) {
      pcVar9 = (char *)0x0;
    }
    for (; plVar3 != (longlong *)0x0; plVar3 = (longlong *)plVar3[9]) {
      lVar4 = (**(code **)(*plVar3 + 0x30))(plVar3);
      if (lVar4 != 0) {
        lVar4 = (**(code **)(*plVar3 + 0x30))(plVar3);
        goto joined_r0x000180003aab;
      }
    }
LAB_180003b4f:
    param_2 = *(longlong *)(param_2 + 0x18);
    if ((param_2 == 0) || (*(int *)(param_2 + 0x20) != 1)) {
      return;
    }
  } while( true );
joined_r0x000180003aab:
  if (lVar4 == 0) goto LAB_180003b4f;
  lVar5 = 2;
  pcVar8 = (char *)(*param_3 + 0x10);
  bVar10 = pcVar8 == (char *)0x0;
  pcVar6 = pcVar8;
  pcVar7 = "*";
  do {
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    bVar10 = *pcVar6 == *pcVar7;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  } while (bVar10);
  if (bVar10) {
LAB_180003afc:
    FUN_180003940(param_1,lVar4,0);
  }
  else {
    pcVar6 = (char *)(*(longlong *)(lVar4 + 0x38) + 0x10);
    lVar5 = (longlong)pcVar8 - (longlong)pcVar6;
    do {
      cVar1 = *pcVar6;
      cVar2 = pcVar6[lVar5];
      if (cVar1 != cVar2) break;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) goto LAB_180003afc;
  }
  FUN_180003630(param_1,lVar4,(longlong)pcVar9);
  plVar3 = *(longlong **)(lVar4 + 0x48);
  while( true ) {
    if (plVar3 == (longlong *)0x0) goto LAB_180003b4f;
    lVar4 = (**(code **)(*plVar3 + 0x30))(plVar3);
    if (lVar4 != 0) break;
    plVar3 = (longlong *)plVar3[9];
  }
  lVar4 = (**(code **)(*plVar3 + 0x30))(plVar3);
  goto joined_r0x000180003aab;
}



// ===== sub_03B90  FUN_180003b90  size=285 =====

undefined8 FUN_180003b90(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (((param_1 != (longlong *)0x0) && (param_2 != (longlong *)0x0)) && (param_3 != (longlong *)0x0)
     ) {
    if (param_1 == param_2) {
      uVar2 = 1;
      if (param_1 == param_3) {
        uVar2 = 3;
      }
      return uVar2;
    }
    if (param_1 == param_3) {
      return 2;
    }
    lVar3 = (**(code **)(*param_1 + 0x30))();
    if (lVar3 != 0) {
      lVar3 = (**(code **)(*param_1 + 0x30))(param_1);
      plVar1 = *(longlong **)(lVar3 + 0x88);
      if (plVar1 != (longlong *)(lVar3 + 0x50)) {
        do {
          if (plVar1 == (longlong *)0x0) break;
          if (plVar1 == param_2) {
            uVar2 = 1;
            if (plVar1 == param_3) {
              uVar2 = 3;
            }
            return uVar2;
          }
          if (plVar1 == param_3) {
            return 2;
          }
          plVar1 = (longlong *)plVar1[7];
        } while ((*(longlong *)plVar1[5] != 0) || (*(longlong *)plVar1[4] != 0));
      }
    }
    for (plVar1 = (longlong *)param_1[5]; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[9])
    {
      uVar2 = FUN_180003b90(plVar1,param_2,param_3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
  }
  return 0;
}



// ===== sub_03CB0  FUN_180003cb0  size=52 =====

undefined8 FUN_180003cb0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180003b90((longlong *)param_1[1],(longlong *)*param_1,(longlong *)*param_1);
  if ((int)uVar1 == 1) {
    return 0xffffffff;
  }
  if ((int)uVar1 == 2) {
    return 1;
  }
  return 0;
}



// ===== sub_03CF0  FUN_180003cf0  size=247 =====

void FUN_180003cf0(uint *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined1 auVar3 [16];
  __uint64 _Var4;
  undefined8 *_Base;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  uint uVar8;
  
  if (1 < *param_1) {
    auVar3 = ZEXT816(0x18) * ZEXT416(*param_1);
    _Var4 = auVar3._0_8_;
    if (auVar3._8_8_ != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    _Base = operator_new(_Var4);
    if (*param_1 != 0) {
      puVar6 = _Base + 1;
      lVar7 = 0;
      uVar5 = 0;
      do {
        uVar8 = (int)uVar5 + 1;
        puVar6[-1] = *(undefined8 *)(lVar7 + *(longlong *)(param_1 + 2));
        uVar2 = *(undefined1 *)(uVar5 + *(longlong *)(param_1 + 4));
        *puVar6 = param_2;
        *(undefined1 *)(puVar6 + 1) = uVar2;
        puVar6 = puVar6 + 3;
        lVar7 = lVar7 + 8;
        uVar5 = (ulonglong)uVar8;
      } while (uVar8 < *param_1);
    }
    qsort(_Base,(ulonglong)*param_1,0x18,FUN_180003cb0);
    if (*param_1 != 0) {
      lVar7 = 0;
      uVar5 = 0;
      puVar6 = _Base;
      do {
        *(undefined8 *)(lVar7 + *(longlong *)(param_1 + 2)) = *puVar6;
        puVar1 = puVar6 + 2;
        uVar8 = (int)uVar5 + 1;
        lVar7 = lVar7 + 8;
        puVar6 = puVar6 + 3;
        *(undefined1 *)(uVar5 + *(longlong *)(param_1 + 4)) = *(undefined1 *)puVar1;
        uVar5 = (ulonglong)uVar8;
      } while (uVar8 < *param_1);
    }
    operator_delete(_Base);
  }
  return;
}



// ===== sub_03DF0  FUN_180003df0  size=168 =====

void FUN_180003df0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  __uint64 _Var4;
  longlong *plVar5;
  
  lVar1 = *(longlong *)*param_1;
  if (param_2 == 0) {
    plVar5 = &DAT_1800b7fc8;
  }
  else {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_2 + 0x1bU >> 2;
    _Var4 = SUB168(ZEXT816(4) * auVar3,0);
    if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    plVar5 = operator_new(_Var4);
    *plVar5 = lVar1;
    *(undefined1 *)((longlong)plVar5 + lVar1 + 0x10) = 0;
    plVar5[1] = param_2;
  }
  memcpy(plVar5 + 2,(size_t *)*param_1 + 2,*(size_t *)*param_1);
  puVar2 = (undefined8 *)*param_1;
  *param_1 = (longlong)plVar5;
  if (puVar2 != &DAT_1800b7fc8) {
    operator_delete(puVar2);
  }
  return;
}



// ===== sub_03EA0  FUN_180003ea0  size=215 =====

longlong * FUN_180003ea0(longlong *param_1,void *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  __uint64 _Var4;
  ulonglong *puVar5;
  
  uVar1 = *(ulonglong *)(*param_1 + 8);
  if ((uVar1 < param_3) || (param_3 * 3 + 0x18 < uVar1)) {
    if (param_3 == 0) {
      puVar5 = &DAT_1800b7fc8;
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_3 + 0x1b >> 2;
      _Var4 = SUB168(ZEXT816(4) * auVar3,0);
      if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
        _Var4 = 0xffffffffffffffff;
      }
      puVar5 = operator_new(_Var4);
      *puVar5 = param_3;
      *(undefined1 *)((longlong)puVar5 + param_3 + 0x10) = 0;
      puVar5[1] = param_3;
    }
    memcpy(puVar5 + 2,param_2,param_3);
    puVar2 = (undefined8 *)*param_1;
    *param_1 = (longlong)puVar5;
    if (puVar2 != &DAT_1800b7fc8) {
      operator_delete(puVar2);
    }
  }
  else {
    memmove((void *)(*param_1 + 0x10),param_2,param_3);
    *(ulonglong *)*param_1 = param_3;
    *(undefined1 *)(*param_1 + 0x10 + param_3) = 0;
  }
  return param_1;
}



// ===== sub_03F80  FUN_180003f80  size=127 =====

longlong * FUN_180003f80(longlong *param_1,void *param_2,size_t param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)*param_1;
  uVar1 = param_3 + *plVar3;
  if (((ulonglong)plVar3[1] < uVar1) && (uVar2 = plVar3[1] + uVar1, (ulonglong)plVar3[1] < uVar2)) {
    FUN_180003df0(param_1,uVar2);
  }
  memmove((void *)(*(longlong *)*param_1 + 0x10 + *param_1),param_2,param_3);
  *(ulonglong *)*param_1 = uVar1;
  *(undefined1 *)(*param_1 + 0x10 + uVar1) = 0;
  return param_1;
}



// ===== sub_04000  FUN_180004000  size=106 =====

longlong * FUN_180004000(longlong *param_1,undefined1 param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined1 local_res10 [24];
  
  plVar2 = (longlong *)*param_1;
  uVar3 = *plVar2 + 1;
  local_res10[0] = param_2;
  if (((ulonglong)plVar2[1] < uVar3) && (uVar1 = plVar2[1] + uVar3, (ulonglong)plVar2[1] < uVar1)) {
    FUN_180003df0(param_1,uVar1);
  }
  memmove((void *)(*(longlong *)*param_1 + 0x10 + *param_1),local_res10,1);
  *(ulonglong *)*param_1 = uVar3;
  *(undefined1 *)(*param_1 + 0x10 + uVar3) = 0;
  return param_1;
}



// ===== sub_04080  FUN_180004080  size=39 =====

undefined8 * FUN_180004080(undefined8 *param_1,byte param_2)

{
  *param_1 = TiXmlBase::vftable;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_040B0  FUN_1800040b0  size=62 =====

undefined8 FUN_1800040b0(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  while( true ) {
    if (param_1 == (longlong *)0x0) {
      return 0;
    }
    lVar1 = (**(code **)(*param_1 + 0x20))(param_1);
    if (lVar1 != 0) break;
    param_1 = (longlong *)param_1[3];
  }
                    /* WARNING: Could not recover jumptable at 0x0001800040ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
  return uVar2;
}



// ===== sub_04100  FUN_180004100  size=169 =====

undefined8 * FUN_180004100(undefined8 *param_1,char *param_2,char *param_3)

{
  char cVar1;
  ulonglong uVar2;
  char *pcVar3;
  
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0;
  *param_1 = TiXmlAttribute::vftable;
  param_1[4] = &DAT_1800b7fc8;
  param_1[5] = &DAT_1800b7fc8;
  uVar2 = 0xffffffffffffffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0(param_1 + 4,param_2,~uVar2 - 1);
  uVar2 = 0xffffffffffffffff;
  pcVar3 = param_3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0(param_1 + 5,param_3,~uVar2 - 1);
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return param_1;
}



// ===== sub_041C0  FUN_1800041c0  size=117 =====

undefined8 * FUN_1800041c0(undefined8 *param_1,uint param_2)

{
  if ((undefined8 *)param_1[5] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[5]);
  }
  if ((undefined8 *)param_1[4] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[4]);
  }
  *param_1 = TiXmlBase::vftable;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_04240  FUN_180004240  size=87 =====

void FUN_180004240(undefined8 *param_1)

{
  if ((undefined8 *)param_1[5] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[5]);
  }
  if ((undefined8 *)param_1[4] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[4]);
  }
  *param_1 = TiXmlBase::vftable;
  return;
}



// ===== sub_042A0  `scalar_deleting_destructor'  size=58 =====

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl std::bad_alloc::`scalar deleting destructor'(unsigned
   int) __ptr64
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release */

void * __thiscall std::bad_alloc::_scalar_deleting_destructor_(bad_alloc *this,uint param_1)

{
  undefined4 in_register_00000014;
  undefined8 in_R8;
  undefined8 in_R9;
  
  *(undefined ***)this = TiXmlComment::vftable;
  FUN_1800049e0((undefined8 *)this,CONCAT44(in_register_00000014,param_1),in_R8,in_R9);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ===== sub_042E0  FUN_1800042e0  size=115 =====

undefined8 * FUN_1800042e0(undefined8 *param_1)

{
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0;
  param_1[7] = &DAT_1800b7fc8;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = TiXmlText::vftable;
  FUN_180003ea0(param_1 + 7,&DAT_18009133b,0);
  *(undefined1 *)(param_1 + 10) = 0;
  return param_1;
}



// ===== sub_04360  `scalar_deleting_destructor'  size=58 =====

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl std::bad_alloc::`scalar deleting destructor'(unsigned
   int) __ptr64
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release */

void * __thiscall std::bad_alloc::_scalar_deleting_destructor_(bad_alloc *this,uint param_1)

{
  undefined4 in_register_00000014;
  undefined8 in_R8;
  undefined8 in_R9;
  
  *(undefined ***)this = TiXmlText::vftable;
  FUN_1800049e0((undefined8 *)this,CONCAT44(in_register_00000014,param_1),in_R8,in_R9);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ===== sub_043A0  FUN_1800043a0  size=110 =====

void FUN_1800043a0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = TiXmlDeclaration::vftable;
  if ((undefined8 *)param_1[0xc] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[0xc]);
  }
  if ((undefined8 *)param_1[0xb] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[0xb]);
  }
  if ((undefined8 *)param_1[10] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[10]);
  }
  FUN_1800049e0(param_1,param_2,param_3,param_4);
  return;
}



// ===== sub_04420  FUN_180004420  size=48 =====

undefined8 *
FUN_180004420(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800043a0(param_1,param_2,param_3,param_4);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_04450  `scalar_deleting_destructor'  size=58 =====

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl std::bad_alloc::`scalar deleting destructor'(unsigned
   int) __ptr64
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release */

void * __thiscall std::bad_alloc::_scalar_deleting_destructor_(bad_alloc *this,uint param_1)

{
  undefined4 in_register_00000014;
  undefined8 in_R8;
  undefined8 in_R9;
  
  *(undefined ***)this = TiXmlUnknown::vftable;
  FUN_1800049e0((undefined8 *)this,CONCAT44(in_register_00000014,param_1),in_R8,in_R9);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ===== sub_04490  FUN_180004490  size=68 =====

void FUN_180004490(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = TiXmlDocument::vftable;
  if ((undefined8 *)param_1[0xb] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[0xb]);
  }
  FUN_1800049e0(param_1,param_2,param_3,param_4);
  return;
}



// ===== sub_044F0  FUN_1800044f0  size=99 =====

undefined8 *
FUN_1800044f0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  
  *param_1 = TiXmlDocument::vftable;
  uVar1 = param_2;
  if ((undefined8 *)param_1[0xb] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[0xb]);
  }
  FUN_1800049e0(param_1,uVar1,param_3,param_4);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_04560  FUN_180004560  size=1095 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180004560(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  char cVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *_Src;
  __uint64 _Var7;
  longlong *plVar8;
  int *piVar9;
  longlong lVar10;
  int iVar11;
  size_t _Size;
  char *pcVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 auStack_98 [32];
  longlong *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  char local_60 [32];
  ulonglong local_40;
  
  local_68 = 0xfffffffffffffffe;
  local_40 = DAT_1800b4020 ^ (ulonglong)auStack_98;
  iVar11 = 0;
  uVar13 = *(ulonglong *)*param_1;
  local_78 = param_1;
  if (0 < (int)uVar13) {
    do {
      lVar10 = -1;
      uVar14 = (ulonglong)iVar11;
      if (uVar13 <= uVar14) {
        _wassert(L"index < length()",
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinystr.h"
                 ,0xaa);
      }
      bVar3 = *(byte *)(uVar14 + 0x10 + *param_1);
      if (bVar3 == 0x26) {
        uVar13 = *(ulonglong *)*param_1;
        if (iVar11 < (int)uVar13 + -2) {
          if (uVar13 <= (ulonglong)(longlong)(iVar11 + 1)) {
            _wassert(L"index < length()",
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinystr.h"
                     ,0xaa);
          }
          if (*(char *)(*param_1 + (longlong)(iVar11 + 1) + 0x10U) == '#') {
            if (*(ulonglong *)*param_1 <= (ulonglong)(longlong)(iVar11 + 2)) {
              _wassert(L"index < length()",
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinystr.h"
                       ,0xaa);
            }
            piVar9 = (int *)*param_1;
            if (*(char *)((longlong)piVar9 + (longlong)(iVar11 + 2) + 0x10U) == 'x') {
              if (iVar11 < (int)*(undefined8 *)piVar9 + -1) {
                do {
                  plVar8 = (longlong *)*param_2;
                  uVar13 = *plVar8 + 1;
                  if (((ulonglong)plVar8[1] < uVar13) &&
                     (uVar1 = plVar8[1] + uVar13, (ulonglong)plVar8[1] < uVar1)) {
                    local_70 = &DAT_1800b7fc8;
                    lVar10 = *plVar8;
                    if (uVar1 == 0) {
                      plVar8 = &DAT_1800b7fc8;
                    }
                    else {
                      auVar5._8_8_ = 0;
                      auVar5._0_8_ = uVar1 + 0x1b >> 2;
                      _Var7 = SUB168(ZEXT816(4) * auVar5,0);
                      if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
                        _Var7 = 0xffffffffffffffff;
                      }
                      plVar8 = operator_new(_Var7);
                      *plVar8 = lVar10;
                      *(undefined1 *)(lVar10 + 0x10 + (longlong)plVar8) = 0;
                      plVar8[1] = uVar1;
                    }
                    memcpy(plVar8 + 2,(size_t *)*param_2 + 2,*(size_t *)*param_2);
                    puVar4 = (undefined8 *)*param_2;
                    *param_2 = (longlong)plVar8;
                    if (puVar4 != &DAT_1800b7fc8) {
                      operator_delete(puVar4);
                    }
                  }
                  memmove((void *)(*(longlong *)*param_2 + 0x10 + *param_2),
                          (void *)((longlong)iVar11 + 0x10 + (longlong)piVar9),1);
                  param_1 = local_78;
                  *(ulonglong *)*param_2 = uVar13;
                  *(undefined1 *)(*param_2 + 0x10 + uVar13) = 0;
                  iVar11 = iVar11 + 1;
                  if (*(ulonglong *)*local_78 <= uVar14 + 1) {
                    _wassert(L"index < length()",
                             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinystr.h"
                             ,0xaa);
                  }
                  piVar9 = (int *)*param_1;
                } while ((*(char *)((longlong)piVar9 + uVar14 + 0x11) != ';') &&
                        (uVar14 = uVar14 + 1, iVar11 < *piVar9 + -1));
              }
              goto LAB_180004973;
            }
          }
        }
        _Src = PTR_DAT_1800b5f70;
        uVar14 = (ulonglong)DAT_1800b5f78;
        plVar8 = (longlong *)*param_2;
        uVar13 = *plVar8 + uVar14;
        if (((ulonglong)plVar8[1] < uVar13) &&
           (uVar1 = plVar8[1] + uVar13, (ulonglong)plVar8[1] < uVar1)) {
          local_70 = &DAT_1800b7fc8;
          lVar10 = *plVar8;
          if (uVar1 == 0) {
            plVar8 = &DAT_1800b7fc8;
          }
          else {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar1 + 0x1b >> 2;
            _Var7 = SUB168(ZEXT816(4) * auVar6,0);
            if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
              _Var7 = 0xffffffffffffffff;
            }
            plVar8 = operator_new(_Var7);
            *plVar8 = lVar10;
            *(undefined1 *)(lVar10 + 0x10 + (longlong)plVar8) = 0;
            plVar8[1] = uVar1;
          }
          memcpy(plVar8 + 2,(size_t *)*param_2 + 2,*(size_t *)*param_2);
          puVar4 = (undefined8 *)*param_2;
          *param_2 = (longlong)plVar8;
          if (puVar4 != &DAT_1800b7fc8) {
            operator_delete(puVar4);
          }
        }
        memmove((void *)(*(longlong *)*param_2 + 0x10 + *param_2),_Src,uVar14);
        *(ulonglong *)*param_2 = uVar13;
        *(undefined1 *)(*param_2 + 0x10 + uVar13) = 0;
        iVar11 = iVar11 + 1;
        param_1 = local_78;
      }
      else if (bVar3 == 0x3c) {
        FUN_180003f80(param_2,PTR_DAT_1800b5f80,(ulonglong)DAT_1800b5f88);
        iVar11 = iVar11 + 1;
      }
      else if (bVar3 == 0x3e) {
        FUN_180003f80(param_2,PTR_DAT_1800b5f90,(ulonglong)DAT_1800b5f98);
        iVar11 = iVar11 + 1;
      }
      else if (bVar3 == 0x22) {
        FUN_180003f80(param_2,PTR_s__quot__1800b5fa0,(ulonglong)DAT_1800b5fa8);
        iVar11 = iVar11 + 1;
      }
      else if (bVar3 == 0x27) {
        FUN_180003f80(param_2,PTR_s__apos__1800b5fb0,(ulonglong)DAT_1800b5fb8);
        iVar11 = iVar11 + 1;
      }
      else if (bVar3 < 0x20) {
        FUN_180006bc0(local_60,0x20,"&#x%02X;",(ulonglong)bVar3);
        pcVar12 = local_60;
        do {
          if (lVar10 == 0) break;
          lVar10 = lVar10 + -1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        _Size = (size_t)(int)(~(uint)lVar10 - 1);
        plVar8 = (longlong *)*param_2;
        uVar13 = *plVar8 + _Size;
        if (((ulonglong)plVar8[1] < uVar13) &&
           (uVar14 = plVar8[1] + uVar13, (ulonglong)plVar8[1] < uVar14)) {
          FUN_180003df0(param_2,uVar14);
        }
        memmove((void *)(*(longlong *)*param_2 + 0x10 + *param_2),local_60,_Size);
        *(ulonglong *)*param_2 = uVar13;
        *(undefined1 *)(*param_2 + 0x10 + uVar13) = 0;
        iVar11 = iVar11 + 1;
      }
      else {
        FUN_180004000(param_2,bVar3);
        iVar11 = iVar11 + 1;
      }
LAB_180004973:
      uVar13 = *(ulonglong *)*param_1;
    } while (iVar11 < (int)uVar13);
  }
  return;
}



// ===== sub_049B0  FUN_1800049b0  size=48 =====

undefined8 *
FUN_1800049b0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800049e0(param_1,param_2,param_3,param_4);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_049E0  FUN_1800049e0  size=114 =====

void FUN_1800049e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *param_1 = TiXmlNode::vftable;
  puVar2 = (undefined8 *)param_1[5];
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)puVar2[9];
    (**(code **)*puVar2)(puVar2,1);
    puVar2 = puVar1;
  }
  if ((undefined8 *)param_1[7] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[7]);
  }
  *param_1 = TiXmlBase::vftable;
  return;
}



// ===== sub_04A60  FUN_180004a60  size=96 =====

void FUN_180004a60(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x28);
  if (puVar2 == (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    return;
  }
  do {
    puVar1 = (undefined8 *)puVar2[9];
    (**(code **)*puVar2)(puVar2,1);
    puVar2 = puVar1;
  } while (puVar1 != (undefined8 *)0x0);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}


