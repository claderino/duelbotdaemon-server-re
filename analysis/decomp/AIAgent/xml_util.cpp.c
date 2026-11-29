// #### module: xml_util.cpp   (30 functions) ####

// ===== sub_09DC0  FUN_180009dc0  size=429 =====

int FUN_180009dc0(longlong param_1,char param_2)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong *plVar5;
  int iVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 *local_res8;
  
  puVar7 = &DAT_1800b7fc8;
  local_res8 = &DAT_1800b7fc8;
  if (param_1 == 0) {
    _wassert(L"XEp_elem",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xml_util.cpp",0x2d);
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (lVar2 == 0) {
    _wassert(L"XNp_parent",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xml_util.cpp",0x2f);
  }
  if (param_2 == '\0') {
    for (plVar5 = *(longlong **)(lVar2 + 0x28); plVar5 != (longlong *)0x0;
        plVar5 = (longlong *)plVar5[9]) {
      lVar2 = (**(code **)(*plVar5 + 0x30))(plVar5);
      if (lVar2 != 0) {
        lVar2 = (**(code **)(*plVar5 + 0x30))(plVar5);
        goto LAB_180009ee6;
      }
    }
    lVar2 = 0;
LAB_180009ee6:
    iVar6 = 1;
    while (lVar2 != 0) {
      if (lVar2 == param_1) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
      plVar5 = *(longlong **)(lVar2 + 0x48);
      while( true ) {
        if (plVar5 == (longlong *)0x0) goto LAB_180009f28;
        lVar2 = (**(code **)(*plVar5 + 0x30))(plVar5);
        if (lVar2 != 0) break;
        plVar5 = (longlong *)plVar5[9];
      }
      lVar2 = (**(code **)(*plVar5 + 0x30))(plVar5);
    }
  }
  else {
    pcVar4 = (char *)(*(longlong *)(param_1 + 0x38) + 0x10);
    uVar3 = 0xffffffffffffffff;
    pcVar8 = pcVar4;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_180003ea0((longlong *)&local_res8,pcVar4,~uVar3 - 1);
    puVar7 = local_res8;
    lVar2 = FUN_180004cb0(lVar2,(longlong)(local_res8 + 2));
    iVar6 = 1;
    for (; lVar2 != 0; lVar2 = FUN_180004dd0(lVar2,(longlong)(puVar7 + 2))) {
      if (lVar2 == param_1) {
        if (puVar7 != &DAT_1800b7fc8) {
          operator_delete(puVar7);
        }
        return iVar6;
      }
      iVar6 = iVar6 + 1;
    }
  }
LAB_180009f28:
  _wassert(L"false",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xml_util.cpp",0x4f);
  if (puVar7 != &DAT_1800b7fc8) {
    operator_delete(puVar7);
  }
  return -1;
}



// ===== sub_09F70  FUN_180009f70  size=202 =====

int FUN_180009f70(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  
  if (param_1 == 0) {
    _wassert(L"XEp_elem",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xml_util.cpp",0x5b);
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == 0) {
    _wassert(L"XNp_parent",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\xml_util.cpp",0x5d);
  }
  plVar2 = *(longlong **)(lVar1 + 0x28);
  iVar3 = 0;
  do {
    if (plVar2 == (longlong *)0x0) {
      lVar1 = 0;
joined_r0x000180009fe3:
      while( true ) {
        if (lVar1 == 0) {
          return iVar3;
        }
        plVar2 = *(longlong **)(lVar1 + 0x48);
        iVar3 = iVar3 + 1;
        if (plVar2 == (longlong *)0x0) break;
        while (lVar1 = (**(code **)(*plVar2 + 0x30))(plVar2), lVar1 == 0) {
          plVar2 = (longlong *)plVar2[9];
          if (plVar2 == (longlong *)0x0) {
            return iVar3;
          }
        }
        lVar1 = (**(code **)(*plVar2 + 0x30))(plVar2);
      }
      return iVar3;
    }
    lVar1 = (**(code **)(*plVar2 + 0x30))(plVar2);
    if (lVar1 != 0) {
      lVar1 = (**(code **)(*plVar2 + 0x30))(plVar2);
      goto joined_r0x000180009fe3;
    }
    plVar2 = (longlong *)plVar2[9];
  } while( true );
}



// ===== sub_0A040  FUN_18000a040  size=116 =====

uint FUN_18000a040(longlong param_1)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 *local_res8 [4];
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    return (uint)(*(char *)(param_1 + 8) != '\0');
  }
  if (iVar1 == 2) {
    return *(uint *)(param_1 + 0xc);
  }
  if (iVar1 == 3) {
    return (int)*(double *)(param_1 + 0x10);
  }
  plVar3 = FUN_18000a150((longlong *)param_1,(longlong *)local_res8);
  uVar2 = atoi((char *)(*plVar3 + 0x10));
  if (local_res8[0] != &DAT_1800b7fc8) {
    operator_delete(local_res8[0]);
  }
  return uVar2;
}



// ===== sub_0A0C0  FUN_18000a0c0  size=141 =====

double FUN_18000a0c0(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  double dVar3;
  undefined8 *local_res8 [4];
  
  iVar1 = (int)param_1[7];
  if (iVar1 == 0) {
    if ((char)param_1[1] == '\0') {
      return 0.0;
    }
    return 1.0;
  }
  if (iVar1 == 2) {
    return (double)*(int *)((longlong)param_1 + 0xc);
  }
  if (iVar1 == 3) {
    return (double)param_1[2];
  }
  plVar2 = FUN_18000a150(param_1,(longlong *)local_res8);
  dVar3 = atof((char *)(*plVar2 + 0x10));
  if (local_res8[0] != &DAT_1800b7fc8) {
    operator_delete(local_res8[0]);
  }
  return dVar3;
}



// ===== sub_0A150  FUN_18000a150  size=432 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_18000a150(longlong *param_1,longlong *param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  char *pcVar5;
  ulonglong *puVar6;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined8 local_80;
  longlong *local_78;
  ulonglong local_68 [10];
  ulonglong local_18;
  
  local_80 = 0xfffffffffffffffe;
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_a8;
  *param_2 = (longlong)&DAT_1800b7fc8;
  local_88 = 1;
  local_78 = param_2;
  FUN_180003ea0(param_2,&DAT_18009133b,0);
  iVar1 = (int)param_1[7];
  if (iVar1 == 0) {
    uVar4 = FUN_18000a310(param_1);
    if ((char)uVar4 == '\0') {
      uVar4 = 5;
      pcVar5 = "false";
    }
    else {
      uVar4 = 4;
      pcVar5 = &DAT_18009253c;
    }
  }
  else if (iVar1 == 1) {
    pcVar5 = (char *)((ulonglong *)*param_1 + 2);
    uVar4 = *(ulonglong *)*param_1;
  }
  else if (iVar1 == 2) {
    FUN_18000a040((longlong)param_1);
    sprintf((char *)local_68,"%d");
    uVar4 = 0xffffffffffffffff;
    puVar6 = local_68;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      uVar2 = *puVar6;
      puVar6 = (ulonglong *)((longlong)puVar6 + 1);
    } while ((char)uVar2 != '\0');
    uVar4 = ~uVar4 - 1;
    pcVar5 = (char *)local_68;
  }
  else {
    if (iVar1 == 3) {
      FUN_18000a0c0(param_1);
      FUN_1800033c0(param_2);
      return param_2;
    }
    if (iVar1 != 4) {
      return param_2;
    }
    if ((int)param_1[3] == 0) {
      return param_2;
    }
    FUN_180003cf0((uint *)(param_1 + 3),param_1[6]);
    if ((int)param_1[3] == 0) {
      _wassert(L"u_which < u_nb_node",
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
               ,0x87);
    }
    if (*(char *)param_1[5] == '\0') {
      lVar3 = FUN_1800034a0((uint *)(param_1 + 3),0);
      lVar3 = *(longlong *)(lVar3 + 0x38);
    }
    else {
      lVar3 = FUN_180003530((uint *)(param_1 + 3),0);
      lVar3 = *(longlong *)(lVar3 + 0x28);
    }
    pcVar5 = (char *)(lVar3 + 0x10);
    uVar4 = 0xffffffffffffffff;
    puVar6 = (ulonglong *)pcVar5;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      uVar2 = *puVar6;
      puVar6 = (ulonglong *)((longlong)puVar6 + 1);
    } while ((char)uVar2 != '\0');
    uVar4 = ~uVar4 - 1;
  }
  FUN_180003ea0(param_2,pcVar5,uVar4);
  return param_2;
}



// ===== sub_0A310  FUN_18000a310  size=119 =====

ulonglong FUN_18000a310(longlong *param_1)

{
  int iVar1;
  ulonglong in_RAX;
  double dVar2;
  
  iVar1 = (int)param_1[7];
  if (iVar1 == 0) {
    return (ulonglong)*(byte *)(param_1 + 1);
  }
  if (iVar1 == 1) {
    return (ulonglong)(*(longlong *)*param_1 != 0);
  }
  if (iVar1 == 2) {
    return (ulonglong)(*(int *)((longlong)param_1 + 0xc) != 0);
  }
  if (iVar1 == 3) {
    dVar2 = FUN_18000a0c0(param_1);
    if (dVar2 == 0.0) {
      return 1;
    }
    return 0;
  }
  if (iVar1 == 4) {
    return (ulonglong)((int)param_1[3] != 0);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_0A390  FUN_18000a390  size=61 =====

ulonglong FUN_18000a390(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)*param_2;
  if (*(char **)*param_1 == pcVar4) {
    pcVar4 = (char *)((undefined8 *)*param_1 + 2);
    lVar3 = 0x10 - (longlong)pcVar4;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[(longlong)*param_2 + lVar3];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      return CONCAT71((int7)((ulonglong)pcVar4 >> 8),1);
    }
  }
  return (ulonglong)pcVar4 & 0xffffffffffffff00;
}



// ===== sub_0A3D0  FUN_18000a3d0  size=67 =====

void FUN_18000a3d0(int *param_1)

{
  if (*param_1 != 0) {
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 2));
    }
    if ((*param_1 != 0) && (*(void **)(param_1 + 4) != (void *)0x0)) {
      operator_delete(*(void **)(param_1 + 4));
    }
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// ===== sub_0A420  FUN_18000a420  size=179 =====

longlong * FUN_18000a420(uint *param_1,longlong *param_2,uint param_3)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  char *pcVar4;
  
  *param_2 = (longlong)&DAT_1800b7fc8;
  if (*param_1 <= param_3) {
    _wassert(L"u_which < u_nb_node",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\node_set.h"
             ,0x87);
  }
  if (*(char *)((ulonglong)param_3 + *(longlong *)(param_1 + 4)) == '\0') {
    lVar2 = FUN_1800034a0(param_1,param_3);
    lVar2 = *(longlong *)(lVar2 + 0x38);
  }
  else {
    lVar2 = FUN_180003530(param_1,param_3);
    lVar2 = *(longlong *)(lVar2 + 0x28);
  }
  uVar3 = 0xffffffffffffffff;
  pcVar4 = (char *)(lVar2 + 0x10);
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0(param_2,(char *)(lVar2 + 0x10),~uVar3 - 1);
  return param_2;
}



// ===== sub_0A4E0  FUN_18000a4e0  size=60 =====

longlong * FUN_18000a4e0(longlong *param_1,longlong *param_2)

{
  *param_1 = (longlong)&DAT_1800b7fc8;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_18000a520(param_1,param_2);
  return param_1;
}



// ===== sub_0A520  FUN_18000a520  size=168 =====

longlong * FUN_18000a520(longlong *param_1,longlong *param_2)

{
  int iVar1;
  uint uVar2;
  
  param_1[6] = param_2[6];
  iVar1 = (int)param_2[7];
  *(int *)(param_1 + 7) = iVar1;
  if (iVar1 == 0) {
    *(char *)(param_1 + 1) = (char)param_2[1];
  }
  else {
    if (iVar1 == 1) {
      FUN_180003ea0(param_1,(ulonglong *)*param_2 + 2,*(ulonglong *)*param_2);
      return param_1;
    }
    if (iVar1 == 2) {
      *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)((longlong)param_2 + 0xc);
      return param_1;
    }
    if (iVar1 == 3) {
      param_1[2] = param_2[2];
      return param_1;
    }
    if (iVar1 == 4) {
      uVar2 = *(uint *)(param_2 + 3);
      *(uint *)(param_1 + 3) = uVar2;
      if (uVar2 == 0) {
        param_1[4] = 0;
        param_1[5] = 0;
        return param_1;
      }
      FUN_1800035c0((uint *)(param_1 + 3),(longlong)(param_2 + 3));
      return param_1;
    }
  }
  return param_1;
}



// ===== sub_0A5D0  FUN_18000a5d0  size=24 =====

void FUN_18000a5d0(longlong param_1)

{
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 8));
  }
  return;
}



// ===== sub_0A5F0  FUN_18000a5f0  size=178 =====

void FUN_18000a5f0(longlong param_1,undefined4 param_2,void *param_3,uint param_4)

{
  longlong *plVar1;
  void *_Dst;
  
  plVar1 = operator_new(0x20);
  if (plVar1 == (longlong *)0x0) {
    plVar1 = (longlong *)0x0;
  }
  else {
    *(undefined4 *)(plVar1 + 1) = param_2;
    _Dst = operator_new((ulonglong)(param_4 + 1));
    *plVar1 = (longlong)_Dst;
    if (param_4 != 0) {
      memcpy(_Dst,param_3,(ulonglong)param_4);
    }
    *(undefined1 *)((ulonglong)param_4 + *plVar1) = 0;
    plVar1[2] = 0;
    plVar1[3] = 0;
  }
  *(longlong **)(*(longlong *)(param_1 + 0x10) + 0x10) = plVar1;
  plVar1[2] = *(longlong *)(param_1 + 8);
  *(longlong **)(*(longlong *)(param_1 + 8) + 0x18) = plVar1;
  plVar1[3] = *(longlong *)(param_1 + 0x10);
  *(longlong **)(param_1 + 0x10) = plVar1;
  return;
}



// ===== sub_0A6B0  FUN_18000a6b0  size=73 =====

void FUN_18000a6b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *param_1 = TinyXPath::xpath_stream::vftable;
  puVar1 = (undefined8 *)param_1[6];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,param_3,param_4,0xfffffffffffffffe);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    operator_delete((void *)param_1[2]);
  }
  return;
}



// ===== sub_0A700  FUN_18000a700  size=659 =====

void FUN_18000a700(longlong param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  bVar4 = false;
LAB_18000a727:
  iVar7 = 0;
LAB_18000a730:
  pbVar3 = *(byte **)(param_1 + 0x18);
  iVar2 = (&DAT_1800b6050)[*pbVar3];
  if (iVar7 == 0) {
    switch(iVar2) {
    case 0:
      goto switchD_18000a886_caseD_0;
    default:
      FUN_18000a5f0(*(longlong *)(param_1 + 0x30),iVar2,pbVar3,1);
      break;
    case 3:
      uVar8 = 1;
      bVar4 = false;
      cVar1 = *(char *)(param_1 + 0x28);
      iVar7 = 2;
      goto LAB_18000a809;
    case 4:
    case 10:
      uVar8 = 1;
      iVar7 = 1;
      break;
    case 8:
      if ((uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x18)) < 2) {
        bVar6 = 0;
      }
      else {
        bVar6 = *(byte *)(*(longlong *)(param_1 + 0x18) + 1);
      }
      if ((&DAT_1800b6050)[bVar6] == 3) {
        uVar8 = 1;
        bVar4 = true;
        iVar7 = 2;
      }
      else {
        FUN_18000a5f0(*(longlong *)(param_1 + 0x30),8,pbVar3,1);
      }
LAB_18000a805:
      cVar1 = *(char *)(param_1 + 0x28);
LAB_18000a809:
      if (cVar1 != '\0') {
        *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
        *(bool *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20);
      }
      goto LAB_18000a730;
    case 0xd:
      uVar8 = 0;
      if (*(char *)(param_1 + 0x28) != '\0') {
        *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
        *(bool *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20);
      }
      iVar7 = 4;
      goto LAB_18000a730;
    case 0xe:
      goto switchD_18000a886_caseD_e;
    }
  }
  else {
    if (iVar7 == 1) {
      if ((2 < iVar2) && ((iVar2 < 6 || (iVar2 - 8U < 3)))) {
        uVar8 = uVar8 + 1;
        goto LAB_18000a955;
      }
      uVar5 = FUN_180002e60(pbVar3 + (1 - (ulonglong)(uVar8 + 1)),uVar8,iVar2);
      FUN_18000a5f0(*(longlong *)(param_1 + 0x30),uVar5,
                    (void *)((*(longlong *)(param_1 + 0x18) - (ulonglong)(uVar8 + 1)) + 1),uVar8);
      iVar7 = 0;
      goto LAB_18000a96d;
    }
    if (iVar7 == 2) {
      if (iVar2 != 3) {
        if (iVar2 != 8) {
          FUN_18000a5f0(*(longlong *)(param_1 + 0x30),0x1d,pbVar3 + (1 - (ulonglong)(uVar8 + 1)),
                        uVar8);
          iVar7 = 0;
          goto LAB_18000a96d;
        }
        if (bVar4) goto code_r0x00018000a7e0;
        bVar4 = true;
      }
      uVar8 = uVar8 + 1;
      goto LAB_18000a805;
    }
    if (iVar7 != 3) {
      if (iVar7 != 4) goto LAB_18000a96d;
      if (iVar2 == 0xd) goto LAB_18000a76e;
      uVar8 = uVar8 + 1;
      goto LAB_18000a955;
    }
    if (iVar2 == 0xe) {
LAB_18000a76e:
      FUN_18000a5f0(*(longlong *)(param_1 + 0x30),0x1e,pbVar3 + (1 - (ulonglong)(uVar8 + 1)),uVar8);
      if (*(char *)(param_1 + 0x28) != '\0') {
        *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
        *(bool *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20);
      }
      goto LAB_18000a727;
    }
    uVar8 = uVar8 + 1;
  }
LAB_18000a955:
  if (*(char *)(param_1 + 0x28) != '\0') {
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
    *(bool *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20);
  }
LAB_18000a96d:
  if ((iVar2 == 0) || (iVar7 == 5)) {
switchD_18000a886_caseD_0:
    return;
  }
  goto LAB_18000a730;
code_r0x00018000a7e0:
  FUN_18000a5f0(*(longlong *)(param_1 + 0x30),0x1d,pbVar3 + (1 - (ulonglong)(uVar8 + 1)),uVar8);
  goto LAB_18000a727;
switchD_18000a886_caseD_e:
  uVar8 = 0;
  if (*(char *)(param_1 + 0x28) != '\0') {
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
    *(bool *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x20);
  }
  iVar7 = 3;
  goto LAB_18000a730;
}



// ===== sub_0A9D0  FUN_18000a9d0  size=103 =====

undefined8 * FUN_18000a9d0(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *param_1 = TinyXPath::xpath_stream::vftable;
  puVar1 = (undefined8 *)param_1[6];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,param_3,param_4,0xfffffffffffffffe);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    operator_delete((void *)param_1[2]);
  }
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_0AA40  FUN_18000aa40  size=113 =====

void FUN_18000aa40(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *param_1 = TinyXPath::xpath_processor::vftable;
  FUN_18000ac30(param_1 + 0xf);
  FUN_180002c90((int *)(param_1 + 0xb));
  FUN_180011e80(param_1 + 8);
  *param_1 = TinyXPath::xpath_stream::vftable;
  puVar1 = (undefined8 *)param_1[6];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    operator_delete((void *)param_1[2]);
  }
  return;
}



// ===== sub_0AAC0  FUN_18000aac0  size=129 =====

void FUN_18000aac0(longlong param_1,longlong *param_2)

{
  size_t *local_res8;
  longlong *local_res10;
  
  local_res8 = (size_t *)0x0;
  local_res10 = param_2;
  FUN_180002c10((longlong *)&local_res8,*(longlong *)*param_2,*(longlong *)*param_2);
  memcpy(local_res8 + 2,(void *)(*param_2 + 0x10),*local_res8);
  FUN_180012450((longlong *)(param_1 + 0x40),(longlong *)&local_res8);
  if ((undefined8 *)*param_2 != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)*param_2);
  }
  return;
}



// ===== sub_0AB50  FUN_18000ab50  size=77 =====

uint FUN_18000ab50(longlong param_1)

{
  uint uVar1;
  undefined4 local_res8 [2];
  
  if (*(longlong *)(param_1 + 0x40) == 0) {
    local_res8[0] = 0x22;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res8,(ThrowInfo *)&DAT_1800b0ea0);
  }
  uVar1 = FUN_18000a040(*(longlong *)(param_1 + 0x40));
  FUN_180012640((undefined8 *)(param_1 + 0x40));
  return uVar1;
}



// ===== sub_0ABA0  FUN_18000aba0  size=35 =====

longlong * FUN_18000aba0(longlong param_1,longlong *param_2)

{
  FUN_180011f10((undefined8 *)(param_1 + 0x40),param_2);
  return param_2;
}



// ===== sub_0ABD0  FUN_18000abd0  size=35 =====

uint * FUN_18000abd0(longlong param_1,uint *param_2)

{
  FUN_180011fb0((longlong *)(param_1 + 0x40),param_2);
  return param_2;
}



// ===== sub_0AC00  FUN_18000ac00  size=48 =====

undefined8 *
FUN_18000ac00(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18000aa40(param_1,param_2,param_3,param_4);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_0AC30  FUN_18000ac30  size=104 =====

void FUN_18000ac30(undefined8 *param_1)

{
  if (*(int *)(param_1 + 3) != 0) {
    if ((void *)param_1[4] != (void *)0x0) {
      operator_delete((void *)param_1[4]);
    }
    if ((*(int *)(param_1 + 3) != 0) && ((void *)param_1[5] != (void *)0x0)) {
      operator_delete((void *)param_1[5]);
    }
  }
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if ((undefined8 *)*param_1 != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)*param_1);
  }
  return;
}



// ===== sub_0ACA0  FUN_18000aca0  size=209 =====

undefined8 * FUN_18000aca0(undefined8 *param_1,longlong param_2,char *param_3)

{
  FUN_180012990(param_1,param_3);
  *param_1 = TinyXPath::xpath_processor::vftable;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xf] = &DAT_1800b7fc8;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 5;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  param_1[0x11] = 0;
  if ((param_2 == 0) || (param_3 == (char *)0x0)) {
    param_1[0x18] = 0;
  }
  else {
    param_1[0x18] = param_2;
  }
  param_1[0xe] = 0;
  param_1[0x15] = param_1[0x18];
  param_1[10] = param_1[0x18];
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x19] = 0;
  return param_1;
}



// ===== sub_0AD80  FUN_18000ad80  size=425 =====

longlong * FUN_18000ad80(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 *local_58;
  undefined1 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  int local_40;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  local_60 = 0xfffffffffffffffe;
  lVar1 = (*(longlong **)(param_1 + 0xc0))[3];
  *(longlong *)(param_1 + 200) = lVar1;
  if (lVar1 == 0) {
    local_68 = 1;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&DAT_1800b0ea0);
  }
  lVar1 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x30))();
  if (lVar1 != 0) {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x30))();
    *(undefined8 *)(param_1 + 0x70) = uVar2;
  }
  FUN_18000a700(param_1);
  FUN_180012a50(*(longlong **)(param_1 + 0x30));
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x58) + -1;
  FUN_18000b9c0(param_1,0xe,'\0');
  if (*(int *)(param_1 + 0x48) == 1) {
    if (*(longlong **)(param_1 + 0x40) == (longlong *)0x0) {
      local_64 = 0x22;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_64,(ThrowInfo *)&DAT_1800b0ea0);
    }
    FUN_18000a520((longlong *)(param_1 + 0x78),*(longlong **)(param_1 + 0x40));
    FUN_180012640((undefined8 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    local_58 = &DAT_1800b7fc8;
    local_40 = 0;
    local_38 = (void *)0x0;
    local_30 = (void *)0x0;
    local_28 = 0;
    local_20 = 5;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    FUN_18000a520((longlong *)(param_1 + 0x78),(longlong *)&local_58);
    *(undefined4 *)(param_1 + 0x38) = 4;
    if (local_40 != 0) {
      if (local_38 != (void *)0x0) {
        operator_delete(local_38);
      }
      if (local_30 != (void *)0x0) {
        operator_delete(local_30);
      }
    }
    if (local_58 != &DAT_1800b7fc8) {
      operator_delete(local_58);
    }
  }
  *param_2 = (longlong)&DAT_1800b7fc8;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  FUN_18000a520(param_2,(longlong *)(param_1 + 0x78));
  return param_2;
}



// ===== sub_0AF50  FUN_18000af50  size=618 =====

longlong * FUN_18000af50(longlong param_1,longlong *param_2)

{
  ulonglong *puVar1;
  ulonglong _Size;
  undefined1 auVar2 [16];
  longlong *plVar3;
  __uint64 _Var4;
  ulonglong *puVar5;
  bool bVar6;
  undefined8 *local_res18 [2];
  ulonglong *local_c8;
  undefined1 local_c0;
  undefined4 local_bc;
  longlong local_b8;
  uint local_b0 [2];
  void *local_a8;
  void *local_a0;
  longlong local_98;
  int local_90;
  undefined8 *local_88 [3];
  int local_70;
  void *local_68;
  void *local_60;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_98 = *(undefined8 *)(param_1 + 0xc0);
  local_c8 = &DAT_1800b7fc8;
  local_b0[0] = 0;
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_90 = 5;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  *param_2 = (longlong)&DAT_1800b7fc8;
  plVar3 = FUN_18000ad80(param_1,(longlong *)local_88);
  local_98 = plVar3[6];
  local_90 = (int)plVar3[7];
  if (local_90 == 0) {
    local_c0 = (undefined1)plVar3[1];
  }
  else if (local_90 == 1) {
    _Size = *(ulonglong *)*plVar3;
    puVar1 = (ulonglong *)*plVar3 + 2;
    if ((local_c8[1] < _Size) || (_Size * 3 + 0x18 < local_c8[1])) {
      local_res18[0] = &DAT_1800b7fc8;
      if (_Size == 0) {
        puVar5 = &DAT_1800b7fc8;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = _Size + 0x1b >> 2;
        _Var4 = SUB168(ZEXT816(4) * auVar2,0);
        if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
          _Var4 = 0xffffffffffffffff;
        }
        puVar5 = operator_new(_Var4);
        *puVar5 = _Size;
        *(undefined1 *)((longlong)puVar5 + _Size + 0x10) = 0;
        puVar5[1] = _Size;
      }
      memcpy(puVar5 + 2,puVar1,_Size);
      puVar1 = local_c8;
      bVar6 = local_c8 != &DAT_1800b7fc8;
      local_c8 = puVar5;
      if (bVar6) {
        operator_delete(puVar1);
      }
    }
    else {
      memmove(local_c8 + 2,puVar1,_Size);
      *local_c8 = _Size;
      *(undefined1 *)(_Size + 0x10 + (longlong)local_c8) = 0;
    }
  }
  else if (local_90 == 2) {
    local_bc = *(undefined4 *)((longlong)plVar3 + 0xc);
  }
  else if (local_90 == 3) {
    local_b8 = plVar3[2];
  }
  else if (local_90 == 4) {
    local_b0[0] = *(uint *)(plVar3 + 3);
    if (local_b0[0] == 0) {
      local_a8 = (void *)0x0;
      local_a0 = (void *)0x0;
    }
    else {
      FUN_1800035c0(local_b0,(longlong)(plVar3 + 3));
    }
  }
  if (local_70 != 0) {
    if (local_68 != (void *)0x0) {
      operator_delete(local_68);
    }
    if ((local_70 != 0) && (local_60 != (void *)0x0)) {
      operator_delete(local_60);
    }
  }
  local_70 = 0;
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  if (local_88[0] != &DAT_1800b7fc8) {
    operator_delete(local_88[0]);
  }
  plVar3 = FUN_18000a150((longlong *)&local_c8,(longlong *)local_res18);
  FUN_180003ea0(param_2,(ulonglong *)*plVar3 + 2,*(ulonglong *)*plVar3);
  if (local_res18[0] != &DAT_1800b7fc8) {
    operator_delete(local_res18[0]);
  }
  if (local_b0[0] != 0) {
    if (local_a8 != (void *)0x0) {
      operator_delete(local_a8);
    }
    if ((local_b0[0] != 0) && (local_a0 != (void *)0x0)) {
      operator_delete(local_a0);
    }
  }
  local_b0[0] = 0;
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  if (local_c8 != &DAT_1800b7fc8) {
    operator_delete(local_c8);
  }
  return param_2;
}



// ===== sub_0B1C0  FUN_18000b1c0  size=646 =====

uint FUN_18000b1c0(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong _Size;
  undefined1 auVar2 [16];
  uint uVar3;
  longlong *plVar4;
  __uint64 _Var5;
  ulonglong *puVar6;
  bool bVar7;
  undefined8 *local_res8;
  ulonglong *local_a8;
  char local_a0;
  uint local_9c;
  double local_98;
  uint local_90 [2];
  void *local_88;
  void *local_80;
  longlong local_78;
  int local_70;
  undefined8 *local_68 [3];
  int local_50;
  void *local_48;
  void *local_40;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_78 = *(undefined8 *)(param_1 + 0xc0);
  local_a8 = &DAT_1800b7fc8;
  local_90[0] = 0;
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  local_70 = 5;
  local_a0 = '\0';
  local_9c = 0;
  local_98 = 0.0;
  plVar4 = FUN_18000ad80(param_1,(longlong *)local_68);
  local_78 = plVar4[6];
  local_70 = (int)plVar4[7];
  if (local_70 == 0) {
    local_a0 = (char)plVar4[1];
  }
  else if (local_70 == 1) {
    _Size = *(ulonglong *)*plVar4;
    puVar1 = (ulonglong *)*plVar4 + 2;
    if ((local_a8[1] < _Size) || (_Size * 3 + 0x18 < local_a8[1])) {
      local_res8 = &DAT_1800b7fc8;
      if (_Size == 0) {
        puVar6 = &DAT_1800b7fc8;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = _Size + 0x1b >> 2;
        _Var5 = SUB168(ZEXT816(4) * auVar2,0);
        if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
          _Var5 = 0xffffffffffffffff;
        }
        puVar6 = operator_new(_Var5);
        *puVar6 = _Size;
        *(undefined1 *)((longlong)puVar6 + _Size + 0x10) = 0;
        puVar6[1] = _Size;
      }
      memcpy(puVar6 + 2,puVar1,_Size);
      puVar1 = local_a8;
      bVar7 = local_a8 != &DAT_1800b7fc8;
      local_a8 = puVar6;
      if (bVar7) {
        operator_delete(puVar1);
      }
    }
    else {
      memmove(local_a8 + 2,puVar1,_Size);
      *local_a8 = _Size;
      *(undefined1 *)(_Size + 0x10 + (longlong)local_a8) = 0;
    }
  }
  else if (local_70 == 2) {
    local_9c = *(uint *)((longlong)plVar4 + 0xc);
  }
  else if (local_70 == 3) {
    local_98 = (double)plVar4[2];
  }
  else if (local_70 == 4) {
    local_90[0] = *(uint *)(plVar4 + 3);
    if (local_90[0] == 0) {
      local_88 = (void *)0x0;
      local_80 = (void *)0x0;
    }
    else {
      FUN_1800035c0(local_90,(longlong)(plVar4 + 3));
    }
  }
  if (local_50 != 0) {
    if (local_48 != (void *)0x0) {
      operator_delete(local_48);
    }
    if ((local_50 != 0) && (local_40 != (void *)0x0)) {
      operator_delete(local_40);
    }
  }
  local_50 = 0;
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  if (local_68[0] != &DAT_1800b7fc8) {
    operator_delete(local_68[0]);
  }
  if (local_70 == 0) {
    uVar3 = (uint)(local_a0 != '\0');
  }
  else if (local_70 == 2) {
    uVar3 = local_9c;
  }
  else if (local_70 == 3) {
    uVar3 = (int)local_98;
  }
  else {
    plVar4 = FUN_18000a150((longlong *)&local_a8,(longlong *)&local_res8);
    uVar3 = atoi((char *)(*plVar4 + 0x10));
    if (local_res8 != &DAT_1800b7fc8) {
      operator_delete(local_res8);
    }
  }
  if (local_90[0] != 0) {
    if (local_88 != (void *)0x0) {
      operator_delete(local_88);
    }
    if ((local_90[0] != 0) && (local_80 != (void *)0x0)) {
      operator_delete(local_80);
    }
  }
  local_90[0] = 0;
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  if (local_a8 != &DAT_1800b7fc8) {
    operator_delete(local_a8);
  }
  return uVar3;
}



// ===== sub_0B450  FUN_18000b450  size=657 =====

undefined1 FUN_18000b450(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong _Size;
  undefined1 auVar2 [16];
  longlong *plVar3;
  __uint64 _Var4;
  ulonglong *puVar5;
  undefined1 uVar6;
  bool bVar7;
  double dVar8;
  ulonglong *local_b8;
  undefined1 local_b0;
  int local_ac;
  longlong local_a8;
  uint local_a0 [2];
  void *local_98;
  void *local_90;
  longlong local_88;
  int local_80;
  undefined8 *local_78 [3];
  int local_60;
  void *local_58;
  void *local_50;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_88 = *(undefined8 *)(param_1 + 0xc0);
  local_b8 = &DAT_1800b7fc8;
  local_a0[0] = 0;
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_80 = 5;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  plVar3 = FUN_18000ad80(param_1,(longlong *)local_78);
  local_88 = plVar3[6];
  local_80 = (int)plVar3[7];
  if (local_80 == 0) {
    local_b0 = (undefined1)plVar3[1];
  }
  else if (local_80 == 1) {
    _Size = *(ulonglong *)*plVar3;
    puVar1 = (ulonglong *)*plVar3 + 2;
    if ((local_b8[1] < _Size) || (_Size * 3 + 0x18 < local_b8[1])) {
      if (_Size == 0) {
        puVar5 = &DAT_1800b7fc8;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = _Size + 0x1b >> 2;
        _Var4 = SUB168(ZEXT816(4) * auVar2,0);
        if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
          _Var4 = 0xffffffffffffffff;
        }
        puVar5 = operator_new(_Var4);
        *puVar5 = _Size;
        *(undefined1 *)((longlong)puVar5 + _Size + 0x10) = 0;
        puVar5[1] = _Size;
      }
      memcpy(puVar5 + 2,puVar1,_Size);
      puVar1 = local_b8;
      bVar7 = local_b8 != &DAT_1800b7fc8;
      local_b8 = puVar5;
      if (bVar7) {
        operator_delete(puVar1);
      }
    }
    else {
      memmove(local_b8 + 2,puVar1,_Size);
      *local_b8 = _Size;
      *(undefined1 *)(_Size + 0x10 + (longlong)local_b8) = 0;
    }
  }
  else if (local_80 == 2) {
    local_ac = *(int *)((longlong)plVar3 + 0xc);
  }
  else if (local_80 == 3) {
    local_a8 = plVar3[2];
  }
  else if (local_80 == 4) {
    local_a0[0] = *(uint *)(plVar3 + 3);
    if (local_a0[0] == 0) {
      local_98 = (void *)0x0;
      local_90 = (void *)0x0;
    }
    else {
      FUN_1800035c0(local_a0,(longlong)(plVar3 + 3));
    }
  }
  if (local_60 != 0) {
    if (local_58 != (void *)0x0) {
      operator_delete(local_58);
    }
    if ((local_60 != 0) && (local_50 != (void *)0x0)) {
      operator_delete(local_50);
    }
  }
  local_60 = 0;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  if (local_78[0] != &DAT_1800b7fc8) {
    operator_delete(local_78[0]);
  }
  if (local_80 == 0) {
    uVar6 = local_b0;
  }
  else if (local_80 == 1) {
    uVar6 = *local_b8 != 0;
  }
  else if (local_80 == 2) {
    uVar6 = local_ac != 0;
  }
  else {
    if (local_80 == 3) {
      dVar8 = FUN_18000a0c0((longlong *)&local_b8);
      if (dVar8 == 0.0) {
        uVar6 = 1;
        goto LAB_18000b677;
      }
    }
    else if (local_80 == 4) {
      uVar6 = local_a0[0] != 0;
      goto LAB_18000b677;
    }
    uVar6 = 0;
  }
LAB_18000b677:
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
  if (local_b8 != &DAT_1800b7fc8) {
    operator_delete(local_b8);
  }
  return uVar6;
}



// ===== sub_0B6F0  FUN_18000b6f0  size=670 =====

double FUN_18000b6f0(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong _Size;
  undefined1 auVar2 [16];
  longlong *plVar3;
  __uint64 _Var4;
  ulonglong *puVar5;
  bool bVar6;
  double dVar7;
  undefined8 *local_res8;
  ulonglong *local_b8;
  char local_b0;
  int local_ac;
  double local_a8;
  uint local_a0 [2];
  void *local_98;
  void *local_90;
  longlong local_88;
  int local_80;
  undefined8 *local_78 [3];
  int local_60;
  void *local_58;
  void *local_50;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_88 = *(undefined8 *)(param_1 + 0xc0);
  local_b8 = &DAT_1800b7fc8;
  local_a0[0] = 0;
  local_98 = (void *)0x0;
  local_90 = (void *)0x0;
  local_80 = 5;
  local_b0 = '\0';
  local_ac = 0;
  dVar7 = 0.0;
  local_a8 = 0.0;
  plVar3 = FUN_18000ad80(param_1,(longlong *)local_78);
  local_88 = plVar3[6];
  local_80 = (int)plVar3[7];
  if (local_80 == 0) {
    local_b0 = (char)plVar3[1];
  }
  else if (local_80 == 1) {
    _Size = *(ulonglong *)*plVar3;
    puVar1 = (ulonglong *)*plVar3 + 2;
    if ((local_b8[1] < _Size) || (_Size * 3 + 0x18 < local_b8[1])) {
      local_res8 = &DAT_1800b7fc8;
      if (_Size == 0) {
        puVar5 = &DAT_1800b7fc8;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = _Size + 0x1b >> 2;
        _Var4 = SUB168(ZEXT816(4) * auVar2,0);
        if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
          _Var4 = 0xffffffffffffffff;
        }
        puVar5 = operator_new(_Var4);
        *puVar5 = _Size;
        *(undefined1 *)((longlong)puVar5 + _Size + 0x10) = 0;
        puVar5[1] = _Size;
      }
      memcpy(puVar5 + 2,puVar1,_Size);
      puVar1 = local_b8;
      bVar6 = local_b8 != &DAT_1800b7fc8;
      local_b8 = puVar5;
      if (bVar6) {
        operator_delete(puVar1);
      }
    }
    else {
      memmove(local_b8 + 2,puVar1,_Size);
      *local_b8 = _Size;
      *(undefined1 *)(_Size + 0x10 + (longlong)local_b8) = 0;
    }
  }
  else if (local_80 == 2) {
    local_ac = *(int *)((longlong)plVar3 + 0xc);
  }
  else if (local_80 == 3) {
    local_a8 = (double)plVar3[2];
  }
  else if (local_80 == 4) {
    local_a0[0] = *(uint *)(plVar3 + 3);
    if (local_a0[0] == 0) {
      local_98 = (void *)0x0;
      local_90 = (void *)0x0;
    }
    else {
      FUN_1800035c0(local_a0,(longlong)(plVar3 + 3));
    }
  }
  if (local_60 != 0) {
    if (local_58 != (void *)0x0) {
      operator_delete(local_58);
    }
    if ((local_60 != 0) && (local_50 != (void *)0x0)) {
      operator_delete(local_50);
    }
  }
  local_60 = 0;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  if (local_78[0] != &DAT_1800b7fc8) {
    operator_delete(local_78[0]);
  }
  if (local_80 == 0) {
    if (local_b0 != '\0') {
      dVar7 = 1.0;
    }
  }
  else if (local_80 == 2) {
    dVar7 = (double)local_ac;
  }
  else if (local_80 == 3) {
    dVar7 = local_a8;
  }
  else {
    plVar3 = FUN_18000a150((longlong *)&local_b8,(longlong *)&local_res8);
    dVar7 = atof((char *)(*plVar3 + 0x10));
    if (local_res8 != &DAT_1800b7fc8) {
      operator_delete(local_res8);
    }
  }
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
  if (local_b8 != &DAT_1800b7fc8) {
    operator_delete(local_b8);
  }
  return dVar7;
}



// ===== sub_0B990  FUN_18000b990  size=28 =====

void FUN_18000b990(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  char *param_5)

{
  FUN_180002d20((int *)(param_1 + 0x58),param_2,param_3,param_4,param_5);
  return;
}


