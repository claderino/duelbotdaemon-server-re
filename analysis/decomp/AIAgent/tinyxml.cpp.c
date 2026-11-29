// #### module: tinyxml.cpp   (35 functions) ####

// ===== sub_04AC0  FUN_180004ac0  size=488 =====

longlong * FUN_180004ac0(longlong *param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  char *pcVar8;
  
  if (((longlong *)param_2[3] != (longlong *)0x0) && ((longlong *)param_2[3] != param_1)) {
    _wassert(L"node->parent == 0 || node->parent == this",
             L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",0xba);
  }
  plVar7 = param_2;
  do {
    lVar3 = (**(code **)(*plVar7 + 0x20))(plVar7);
    lVar5 = 0;
    if (lVar3 != 0) {
      lVar3 = (**(code **)(*plVar7 + 0x20))(plVar7);
      if (lVar3 != 0) {
        plVar7 = param_2;
        goto LAB_180004b40;
      }
      break;
    }
    plVar7 = (longlong *)plVar7[3];
  } while (plVar7 != (longlong *)0x0);
  goto LAB_180004bae;
  while (plVar7 = (longlong *)plVar7[3], plVar7 != (longlong *)0x0) {
LAB_180004b40:
    lVar3 = (**(code **)(*plVar7 + 0x20))(plVar7);
    plVar2 = param_1;
    if (lVar3 != 0) {
      lVar3 = (**(code **)(*plVar7 + 0x20))(plVar7);
      goto joined_r0x000180004b6e;
    }
  }
  lVar3 = 0;
joined_r0x000180004b6e:
  do {
    if (plVar2 == (longlong *)0x0) goto LAB_180004b87;
    lVar4 = (**(code **)(*plVar2 + 0x20))(plVar2);
    if (lVar4 != 0) {
      lVar4 = (**(code **)(*plVar2 + 0x20))(plVar2);
      goto LAB_180004b8a;
    }
    plVar2 = (longlong *)plVar2[3];
  } while( true );
  while (param_1 = (longlong *)param_1[3], param_1 != (longlong *)0x0) {
LAB_180004c05:
    lVar3 = (**(code **)(*param_1 + 0x20))();
    if (lVar3 != 0) {
      lVar5 = (**(code **)(*param_1 + 0x20))();
      break;
    }
  }
  if (*(char *)(lVar5 + 0x50) == '\0') {
    uVar6 = 0xffffffffffffffff;
    *(undefined1 *)(lVar5 + 0x50) = 1;
    *(undefined4 *)(lVar5 + 0x54) = 0x10;
    pcVar8 = PTR_s_Error_when_TiXmlDocument_added_t_1800b6040;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_180003ea0((longlong *)(lVar5 + 0x58),PTR_s_Error_when_TiXmlDocument_added_t_1800b6040,
                  ~uVar6 - 1);
    *(undefined8 *)(lVar5 + 100) = 0xffffffffffffffff;
  }
  goto LAB_180004c65;
LAB_180004b87:
  lVar4 = 0;
LAB_180004b8a:
  if (lVar3 != lVar4) {
    _wassert(L"node->GetDocument() == 0 || node->GetDocument() == this->GetDocument()",
             L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",0xbb);
  }
LAB_180004bae:
  if ((int)param_2[4] == 0) {
    (**(code **)*param_2)(param_2,1);
    plVar7 = param_1;
    if (param_1 == (longlong *)0x0) {
LAB_180004c65:
      param_2 = (longlong *)0x0;
    }
    else {
      do {
        lVar3 = (**(code **)(*plVar7 + 0x20))(plVar7);
        if (lVar3 != 0) {
          lVar3 = (**(code **)(*plVar7 + 0x20))(plVar7);
          if (lVar3 != 0) goto LAB_180004c05;
          goto LAB_180004c65;
        }
        plVar7 = (longlong *)plVar7[3];
      } while (plVar7 != (longlong *)0x0);
      param_2 = (longlong *)0x0;
    }
  }
  else {
    param_2[3] = (longlong)param_1;
    lVar3 = param_1[6];
    param_2[9] = 0;
    param_2[8] = lVar3;
    if (param_1[6] == 0) {
      param_1[5] = (longlong)param_2;
    }
    else {
      *(longlong **)(param_1[6] + 0x48) = param_2;
    }
    param_1[6] = (longlong)param_2;
  }
  return param_2;
}



// ===== sub_04CB0  FUN_180004cb0  size=206 =====

undefined8 FUN_180004cb0(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  
  plVar5 = *(longlong **)(param_1 + 0x28);
  do {
    if (plVar5 == (longlong *)0x0) {
      return 0;
    }
    pcVar3 = (char *)(plVar5[7] + 0x10);
    lVar6 = param_2 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      cVar2 = pcVar3[lVar6];
      if (cVar1 != cVar2) break;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
LAB_180004d10:
      lVar6 = (**(code **)(*plVar5 + 0x30))(plVar5);
      if (lVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000180004d7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)(*plVar5 + 0x30))(plVar5);
        return uVar4;
      }
      plVar5 = (longlong *)plVar5[9];
      if (plVar5 == (longlong *)0x0) {
        return 0;
      }
      do {
        pcVar3 = (char *)(plVar5[7] + 0x10);
        lVar6 = param_2 - (longlong)pcVar3;
        do {
          cVar1 = *pcVar3;
          cVar2 = pcVar3[lVar6];
          if (cVar1 != cVar2) break;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) goto LAB_180004d10;
        plVar5 = (longlong *)plVar5[9];
        if (plVar5 == (longlong *)0x0) {
          return 0;
        }
      } while( true );
    }
    plVar5 = (longlong *)plVar5[9];
  } while( true );
}



// ===== sub_04D90  FUN_180004d90  size=62 =====

undefined8 FUN_180004d90(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x48);
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 0;
    }
    lVar2 = (**(code **)(*plVar1 + 0x30))(plVar1);
    if (lVar2 != 0) break;
    plVar1 = (longlong *)plVar1[9];
  }
                    /* WARNING: Could not recover jumptable at 0x000180004dca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1);
  return uVar3;
}



// ===== sub_04DD0  FUN_180004dd0  size=206 =====

undefined8 FUN_180004dd0(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  
  plVar5 = *(longlong **)(param_1 + 0x48);
  do {
    if (plVar5 == (longlong *)0x0) {
      return 0;
    }
    pcVar3 = (char *)(plVar5[7] + 0x10);
    lVar6 = param_2 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      cVar2 = pcVar3[lVar6];
      if (cVar1 != cVar2) break;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
LAB_180004e30:
      lVar6 = (**(code **)(*plVar5 + 0x30))(plVar5);
      if (lVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000180004e9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)(*plVar5 + 0x30))(plVar5);
        return uVar4;
      }
      plVar5 = (longlong *)plVar5[9];
      if (plVar5 == (longlong *)0x0) {
        return 0;
      }
      do {
        pcVar3 = (char *)(plVar5[7] + 0x10);
        lVar6 = param_2 - (longlong)pcVar3;
        do {
          cVar1 = *pcVar3;
          cVar2 = pcVar3[lVar6];
          if (cVar1 != cVar2) break;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) goto LAB_180004e30;
        plVar5 = (longlong *)plVar5[9];
        if (plVar5 == (longlong *)0x0) {
          return 0;
        }
      } while( true );
    }
    plVar5 = (longlong *)plVar5[9];
  } while( true );
}



// ===== sub_04EB0  FUN_180004eb0  size=178 =====

undefined8 * FUN_180004eb0(undefined8 *param_1,char *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  ulonglong uVar3;
  char *pcVar4;
  
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0;
  param_1[7] = &DAT_1800b7fc8;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = TiXmlElement::vftable;
  puVar1 = param_1 + 10;
  param_1[0xb] = 0xffffffffffffffff;
  param_1[0xc] = 0;
  *puVar1 = TiXmlAttribute::vftable;
  param_1[0xe] = &DAT_1800b7fc8;
  param_1[0xf] = &DAT_1800b7fc8;
  param_1[0xd] = 0;
  param_1[0x11] = puVar1;
  param_1[0x10] = puVar1;
  param_1[6] = 0;
  param_1[5] = 0;
  uVar3 = 0xffffffffffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  FUN_180003ea0(param_1 + 7,param_2,~uVar3 - 1);
  return param_1;
}



// ===== sub_04F70  FUN_180004f70  size=91 =====

undefined8 *
FUN_180004f70(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  
  *param_1 = TiXmlElement::vftable;
  uVar1 = param_2;
  FUN_180004fd0((longlong)param_1);
  FUN_180006a90(param_1 + 10);
  FUN_1800049e0(param_1,uVar1,param_3,param_4);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_04FD0  FUN_180004fd0  size=164 =====

void FUN_180004fd0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  FUN_180004a60(param_1);
  do {
    puVar1 = *(undefined8 **)(param_1 + 0x88);
    if ((puVar1 == (undefined8 *)(param_1 + 0x50)) || (puVar2 = puVar1, puVar1 == (undefined8 *)0x0)
       ) {
      return;
    }
    for (; puVar2 != (undefined8 *)(param_1 + 0x50); puVar2 = (undefined8 *)puVar2[7]) {
      if (puVar2 == puVar1) {
        *(undefined8 *)(puVar2[6] + 0x38) = puVar2[7];
        *(undefined8 *)(puVar2[7] + 0x30) = puVar2[6];
        puVar2[7] = 0;
        puVar2[6] = 0;
        goto LAB_18000502e;
      }
    }
    _wassert(L"0",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",0x60a);
LAB_18000502e:
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
  } while( true );
}



// ===== sub_05080  FUN_180005080  size=335 =====

void FUN_180005080(longlong *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  for (plVar3 = (longlong *)param_1[0x11]; plVar3 != param_1 + 10; plVar3 = (longlong *)plVar3[7]) {
    pcVar4 = (char *)(plVar3[4] + 0x10);
    lVar8 = (longlong)param_2 - (longlong)pcVar4;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[lVar8];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      if (plVar3 != (longlong *)0x0) {
        uVar7 = 0xffffffffffffffff;
        pcVar4 = param_3;
        goto code_r0x000180005100;
      }
      break;
    }
  }
  puVar5 = operator_new(0x40);
  puVar6 = (undefined8 *)0x0;
  if (puVar5 != (undefined8 *)0x0) {
    puVar6 = FUN_180004100(puVar5,param_2,param_3);
  }
  if (puVar6 != (undefined8 *)0x0) {
    FUN_180006b30((longlong)(param_1 + 10),(longlong)puVar6);
    return;
  }
  while( true ) {
    if (param_1 == (longlong *)0x0) {
      return;
    }
    lVar8 = (**(code **)(*param_1 + 0x20))(param_1);
    if (lVar8 != 0) break;
    param_1 = (longlong *)param_1[3];
  }
  lVar8 = (**(code **)(*param_1 + 0x20))();
  if (lVar8 == 0) {
    return;
  }
  if (*(char *)(lVar8 + 0x50) != '\0') {
    return;
  }
  *(undefined1 *)(lVar8 + 0x50) = 1;
  *(undefined4 *)(lVar8 + 0x54) = 3;
  uVar7 = 0xffffffffffffffff;
  pcVar4 = PTR_s_Memory_allocation_failed__1800b5fd8;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0((longlong *)(lVar8 + 0x58),PTR_s_Memory_allocation_failed__1800b5fd8,~uVar7 - 1);
  *(undefined8 *)(lVar8 + 100) = 0xffffffffffffffff;
  return;
  while( true ) {
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '\0') break;
code_r0x000180005100:
    if (uVar7 == 0) break;
  }
  FUN_180003ea0(plVar3 + 5,param_3,~uVar7 - 1);
  return;
}



// ===== sub_051D0  FUN_1800051d0  size=482 =====

void FUN_1800051d0(longlong param_1,FILE *param_2,uint param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = (ulonglong)param_3;
  if (param_2 == (FILE *)0x0) {
    _wassert(L"cfile",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",0x306);
  }
  if (0 < (int)param_3) {
    uVar3 = uVar4;
    do {
      fprintf(param_2,"    ");
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  fprintf(param_2,"<%s");
  plVar1 = *(longlong **)(param_1 + 0x88);
  if (plVar1 != (longlong *)(param_1 + 0x50)) {
    do {
      if (plVar1 == (longlong *)0x0) break;
      fprintf(param_2," ");
      (**(code **)(*plVar1 + 8))(plVar1,param_2,uVar4);
      plVar1 = (longlong *)plVar1[7];
    } while ((*(longlong *)plVar1[5] != 0) || (*(longlong *)plVar1[4] != 0));
  }
  plVar1 = *(longlong **)(param_1 + 0x28);
  if (plVar1 == (longlong *)0x0) {
    fprintf(param_2," />");
  }
  else {
    if ((plVar1 == *(longlong **)(param_1 + 0x30)) &&
       (lVar2 = (**(code **)(*plVar1 + 0x58))(plVar1), lVar2 != 0)) {
      fprintf(param_2,">");
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                (*(longlong **)(param_1 + 0x28),param_2,param_3 + 1);
    }
    else {
      fprintf(param_2,">");
      for (plVar1 = *(longlong **)(param_1 + 0x28); plVar1 != (longlong *)0x0;
          plVar1 = (longlong *)plVar1[9]) {
        lVar2 = (**(code **)(*plVar1 + 0x58))(plVar1);
        if (lVar2 == 0) {
          fprintf(param_2,"\n");
        }
        (**(code **)(*plVar1 + 8))(plVar1,param_2,param_3 + 1);
      }
      fprintf(param_2,"\n");
      if (0 < (int)param_3) {
        do {
          fprintf(param_2,"    ");
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
    fprintf(param_2,"</%s>");
  }
  return;
}



// ===== sub_053C0  FUN_1800053c0  size=205 =====

void FUN_1800053c0(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0xffffffffffffffff;
  pcVar6 = (char *)(*(longlong *)(param_1 + 0x38) + 0x10);
  pcVar7 = pcVar6;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0(param_2 + 7,pcVar6,~uVar5 - 1);
  param_2[2] = *(longlong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 0x88);
  if (lVar2 != param_1 + 0x50) {
    do {
      if (lVar2 == 0) break;
      FUN_180005080(param_2,(char *)(*(longlong *)(lVar2 + 0x20) + 0x10),
                    (char *)(*(longlong *)(lVar2 + 0x28) + 0x10));
      lVar2 = *(longlong *)(lVar2 + 0x38);
    } while ((**(longlong **)(lVar2 + 0x28) != 0) || (**(longlong **)(lVar2 + 0x20) != 0));
  }
  for (plVar3 = *(longlong **)(param_1 + 0x28); plVar3 != (longlong *)0x0;
      plVar3 = (longlong *)plVar3[9]) {
    plVar4 = (longlong *)(**(code **)(*plVar3 + 0x78))(plVar3);
    FUN_180004ac0(param_2,plVar4);
  }
  return;
}



// ===== sub_05490  FUN_180005490  size=120 =====

void FUN_180005490(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0x88);
  if (lVar3 == param_1 + 0x50) {
    lVar3 = 0;
  }
  cVar2 = (**(code **)(*param_2 + 8))(param_2,param_1,lVar3);
  if (cVar2 != '\0') {
    plVar1 = *(longlong **)(param_1 + 0x28);
    while ((plVar1 != (longlong *)0x0 &&
           (cVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,param_2), cVar2 != '\0'))) {
      plVar1 = (longlong *)plVar1[9];
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000180005504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x18))(param_2,param_1);
  return;
}



// ===== sub_05510  FUN_180005510  size=101 =====

longlong * FUN_180005510(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = operator_new(0x90);
  if (puVar1 == (undefined8 *)0x0) {
    plVar2 = (longlong *)0x0;
  }
  else {
    plVar2 = FUN_180004eb0(puVar1,(char *)(*(longlong *)(param_1 + 0x38) + 0x10));
  }
  if (plVar2 == (longlong *)0x0) {
    plVar2 = (longlong *)0x0;
  }
  else {
    FUN_1800053c0(param_1,plVar2);
  }
  return plVar2;
}



// ===== sub_05580  FUN_180005580  size=151 =====

undefined8 * FUN_180005580(undefined8 *param_1)

{
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0;
  param_1[7] = &DAT_1800b7fc8;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = TiXmlDocument::vftable;
  param_1[0xb] = &DAT_1800b7fc8;
  *(undefined8 *)((longlong)param_1 + 100) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xc) = 4;
  *(undefined1 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  FUN_180003ea0(param_1 + 0xb,&DAT_18009133b,0);
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  return param_1;
}



// ===== sub_05620  FUN_180005620  size=353 =====

ulonglong FUN_180005620(longlong *param_1,char *param_2)

{
  char cVar1;
  undefined1 auVar2 [16];
  FILE *_File;
  errno_t eVar3;
  __uint64 _Var4;
  size_t *psVar5;
  undefined4 extraout_var;
  longlong *plVar6;
  longlong *extraout_RAX;
  ulonglong uVar7;
  size_t sVar8;
  char *pcVar9;
  FILE *local_res8;
  
  uVar7 = 0xffffffffffffffff;
  pcVar9 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  sVar8 = uVar7 - 1;
  if (sVar8 == 0) {
    psVar5 = &DAT_1800b7fc8;
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar7 + 0x1a >> 2;
    _Var4 = SUB168(ZEXT816(4) * auVar2,0);
    if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    psVar5 = operator_new(_Var4);
    *psVar5 = sVar8;
    *(undefined1 *)(uVar7 + 0xf + (longlong)psVar5) = 0;
    psVar5[1] = sVar8;
  }
  memcpy(psVar5 + 2,param_2,*psVar5);
  FUN_180003ea0(param_1 + 7,psVar5 + 2,*psVar5);
  local_res8 = (FILE *)0x0;
  eVar3 = fopen_s(&local_res8,(char *)(param_1[7] + 0x10),"rb");
  _File = local_res8;
  plVar6 = (longlong *)CONCAT44(extraout_var,eVar3);
  if ((eVar3 == 0) && (local_res8 != (FILE *)0x0)) {
    uVar7 = FUN_180005790(param_1,local_res8);
    fclose(_File);
    if (psVar5 != &DAT_1800b7fc8) {
      operator_delete(psVar5);
    }
    uVar7 = uVar7 & 0xff;
  }
  else {
    if ((char)param_1[10] == '\0') {
      *(undefined1 *)(param_1 + 10) = 1;
      *(undefined4 *)((longlong)param_1 + 0x54) = 2;
      uVar7 = 0xffffffffffffffff;
      pcVar9 = PTR_s_Failed_to_open_file_1800b5fd0;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      plVar6 = FUN_180003ea0(param_1 + 0xb,PTR_s_Failed_to_open_file_1800b5fd0,~uVar7 - 1);
      *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 100) = 0xffffffff;
    }
    if (psVar5 != &DAT_1800b7fc8) {
      operator_delete(psVar5);
      plVar6 = extraout_RAX;
    }
    uVar7 = (ulonglong)plVar6 & 0xffffffffffffff00;
  }
  return uVar7;
}



// ===== sub_05790  FUN_180005790  size=1421 =====

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_180005790(longlong *param_1,FILE *param_2)

{
  ulonglong uVar1;
  char cVar2;
  size_t sVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  int iVar8;
  longlong *in_RAX;
  undefined4 extraout_var;
  longlong *plVar9;
  char *pcVar10;
  size_t sVar11;
  longlong *extraout_RAX;
  longlong *extraout_RAX_00;
  size_t *psVar12;
  __uint64 _Var13;
  size_t *psVar14;
  longlong *extraout_RAX_01;
  ulonglong uVar15;
  char *pcVar16;
  char *pcVar17;
  char *_Src;
  char *local_res10;
  char *local_res18;
  size_t *local_res20;
  
  if (param_2 == (FILE *)0x0) {
    if ((char)param_1[10] == '\0') {
      *(undefined1 *)(param_1 + 10) = 1;
      *(undefined4 *)((longlong)param_1 + 0x54) = 2;
      uVar15 = 0xffffffffffffffff;
      pcVar10 = PTR_s_Failed_to_open_file_1800b5fd0;
      do {
        if (uVar15 == 0) break;
        uVar15 = uVar15 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      in_RAX = FUN_180003ea0(param_1 + 0xb,PTR_s_Failed_to_open_file_1800b5fd0,~uVar15 - 1);
      *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 100) = 0xffffffff;
    }
    uVar15 = (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  else {
    FUN_180004a60((longlong)param_1);
    *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
    *(undefined4 *)(param_1 + 1) = 0xffffffff;
    fseek(param_2,0,2);
    lVar7 = ftell(param_2);
    uVar15 = (ulonglong)lVar7;
    iVar8 = fseek(param_2,0,0);
    plVar9 = (longlong *)CONCAT44(extraout_var,iVar8);
    if (lVar7 < 1) {
      if ((char)param_1[10] == '\0') {
        *(undefined1 *)(param_1 + 10) = 1;
        *(undefined4 *)((longlong)param_1 + 0x54) = 0xd;
        uVar15 = 0xffffffffffffffff;
        pcVar10 = PTR_s_Error_document_empty__1800b6028;
        do {
          if (uVar15 == 0) break;
          uVar15 = uVar15 - 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        plVar9 = FUN_180003ea0(param_1 + 0xb,PTR_s_Error_document_empty__1800b6028,~uVar15 - 1);
        *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 100) = 0xffffffff;
      }
      uVar15 = (ulonglong)plVar9 & 0xffffffffffffff00;
    }
    else {
      local_res20 = &DAT_1800b7fc8;
      if (DAT_1800b7fd0 < uVar15) {
        FUN_180003df0((longlong *)&local_res20,uVar15);
      }
      psVar14 = local_res20;
      pcVar10 = operator_new((longlong)(lVar7 + 1));
      *pcVar10 = '\0';
      sVar11 = fread(pcVar10,uVar15,1,param_2);
      if (sVar11 == 1) {
        local_res18 = pcVar10 + uVar15;
        *local_res18 = '\0';
        pcVar16 = pcVar10;
        pcVar17 = pcVar10;
        _Src = pcVar10;
        if (*pcVar10 != '\0') {
          do {
            if (local_res18 <= pcVar16) {
              _wassert(L"p < (buf+length)",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",
                       0x40e);
            }
            if (*pcVar16 == '\n') {
              local_res10 = pcVar16 + (1 - (longlong)_Src);
              pcVar17 = local_res10 + *psVar14;
              psVar12 = psVar14;
              if ((char *)psVar14[1] < pcVar17) {
                uVar15 = psVar14[1] + (longlong)pcVar17;
                if (psVar14[1] < uVar15) {
                  psVar12 = &DAT_1800b7fc8;
                  sVar11 = *psVar14;
                  if (uVar15 != 0) {
                    auVar4._8_8_ = 0;
                    auVar4._0_8_ = uVar15 + 0x1b >> 2;
                    _Var13 = SUB168(ZEXT816(4) * auVar4,0);
                    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
                      _Var13 = 0xffffffffffffffff;
                    }
                    psVar12 = operator_new(_Var13);
                    *psVar12 = sVar11;
                    *(undefined1 *)(sVar11 + 0x10 + (longlong)psVar12) = 0;
                    psVar12[1] = uVar15;
                  }
                  memcpy(psVar12 + 2,psVar14 + 2,*psVar14);
                  local_res20 = psVar12;
                  if (psVar14 != &DAT_1800b7fc8) {
                    operator_delete(psVar14);
                  }
                }
              }
              psVar14 = psVar12;
              memmove((void *)(*psVar14 + 0x10 + (longlong)psVar14),_Src,(size_t)local_res10);
              *psVar14 = (size_t)pcVar17;
              (pcVar17 + 0x10)[(longlong)psVar14] = '\0';
              pcVar17 = pcVar16 + 1;
              _Src = pcVar17;
              if (pcVar17 <= local_res18) goto LAB_180005c9a;
              _wassert(L"p <= (buf+length)",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",
                       0x415);
LAB_180005c92:
            }
            else {
              if (*pcVar16 != '\r') {
                pcVar17 = pcVar16 + 1;
                goto LAB_180005c92;
              }
              sVar11 = (longlong)pcVar16 - (longlong)_Src;
              psVar12 = psVar14;
              if (0 < (longlong)sVar11) {
                uVar15 = *psVar14 + sVar11;
                if (psVar14[1] < uVar15) {
                  uVar1 = psVar14[1] + uVar15;
                  if (psVar14[1] < uVar1) {
                    local_res10 = (char *)*psVar14;
                    if (uVar1 == 0) {
                      psVar12 = &DAT_1800b7fc8;
                    }
                    else {
                      auVar5._8_8_ = 0;
                      auVar5._0_8_ = uVar1 + 0x1b >> 2;
                      _Var13 = SUB168(ZEXT816(4) * auVar5,0);
                      if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
                        _Var13 = 0xffffffffffffffff;
                      }
                      psVar12 = operator_new(_Var13);
                      *psVar12 = (size_t)local_res10;
                      (local_res10 + 0x10)[(longlong)psVar12] = '\0';
                      psVar12[1] = uVar1;
                    }
                    memcpy(psVar12 + 2,psVar14 + 2,*psVar14);
                    local_res20 = psVar12;
                    if (psVar14 != &DAT_1800b7fc8) {
                      operator_delete(psVar14);
                    }
                  }
                }
                memmove((void *)(*psVar12 + 0x10 + (longlong)psVar12),_Src,sVar11);
                *psVar12 = uVar15;
                *(undefined1 *)(uVar15 + 0x10 + (longlong)psVar12) = 0;
              }
              local_res10 = (char *)CONCAT71(local_res10._1_7_,10);
              sVar11 = *psVar12;
              uVar15 = sVar11 + 1;
              psVar14 = psVar12;
              if (psVar12[1] < uVar15) {
                uVar1 = psVar12[1] + uVar15;
                if (psVar12[1] < uVar1) {
                  sVar3 = *psVar12;
                  if (uVar1 == 0) {
                    psVar14 = &DAT_1800b7fc8;
                  }
                  else {
                    auVar6._8_8_ = 0;
                    auVar6._0_8_ = uVar1 + 0x1b >> 2;
                    _Var13 = SUB168(ZEXT816(4) * auVar6,0);
                    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
                      _Var13 = 0xffffffffffffffff;
                    }
                    psVar14 = operator_new(_Var13);
                    *psVar14 = sVar3;
                    *(undefined1 *)(sVar3 + 0x10 + (longlong)psVar14) = 0;
                    psVar14[1] = uVar1;
                  }
                  memcpy(psVar14 + 2,psVar12 + 2,*psVar12);
                  local_res20 = psVar14;
                  if (psVar12 != &DAT_1800b7fc8) {
                    operator_delete(psVar12);
                  }
                }
              }
              memmove((void *)(*psVar14 + 0x10 + (longlong)psVar14),&local_res10,1);
              *psVar14 = uVar15;
              *(undefined1 *)((longlong)psVar14 + sVar11 + 0x11) = 0;
              pcVar17 = pcVar16 + 1;
              if (*pcVar17 == '\n') {
                pcVar17 = pcVar16 + 2;
                _Src = pcVar17;
                if (local_res18 < pcVar17) {
                  _wassert(L"p <= (buf+length)",
                           L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",0x423);
                  goto LAB_180005c92;
                }
              }
              else {
                _Src = pcVar17;
                if (local_res18 < pcVar17) {
                  _wassert(L"p <= (buf+length)",
                           L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",0x429);
                  goto LAB_180005c92;
                }
              }
            }
LAB_180005c9a:
            pcVar16 = pcVar17;
          } while (*pcVar17 != '\0');
        }
        if ((longlong)pcVar17 - (longlong)_Src != 0) {
          FUN_180003f80((longlong *)&local_res20,_Src,(longlong)pcVar17 - (longlong)_Src);
          psVar14 = local_res20;
        }
        operator_delete(pcVar10);
        plVar9 = (longlong *)(**(code **)(*param_1 + 0x10))(param_1,psVar14 + 2,0,0);
        if ((char)param_1[10] == '\0') {
          if (psVar14 != &DAT_1800b7fc8) {
            operator_delete(psVar14);
            plVar9 = extraout_RAX_01;
          }
          return CONCAT71((int7)((ulonglong)plVar9 >> 8),1);
        }
      }
      else {
        operator_delete(pcVar10);
        plVar9 = extraout_RAX;
        if ((char)param_1[10] == '\0') {
          *(undefined1 *)(param_1 + 10) = 1;
          *(undefined4 *)((longlong)param_1 + 0x54) = 2;
          uVar15 = 0xffffffffffffffff;
          pcVar10 = PTR_s_Failed_to_open_file_1800b5fd0;
          do {
            if (uVar15 == 0) break;
            uVar15 = uVar15 - 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          plVar9 = FUN_180003ea0(param_1 + 0xb,PTR_s_Failed_to_open_file_1800b5fd0,~uVar15 - 1);
          *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
          *(undefined4 *)((longlong)param_1 + 100) = 0xffffffff;
        }
      }
      if (psVar14 != &DAT_1800b7fc8) {
        operator_delete(psVar14);
        plVar9 = extraout_RAX_00;
      }
      uVar15 = (ulonglong)plVar9 & 0xffffffffffffff00;
    }
  }
  return uVar15;
}



// ===== sub_05D20  FUN_180005d20  size=173 =====

void FUN_180005d20(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar4 = 0xffffffffffffffff;
  pcVar5 = (char *)(*(longlong *)(param_1 + 0x38) + 0x10);
  pcVar6 = pcVar5;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0(param_2 + 7,pcVar5,~uVar4 - 1);
  param_2[2] = *(longlong *)(param_1 + 0x10);
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)(param_1 + 0x50);
  *(undefined4 *)((longlong)param_2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  FUN_180003ea0(param_2 + 0xb,*(ulonglong **)(param_1 + 0x58) + 2,**(ulonglong **)(param_1 + 0x58));
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x60);
  *(undefined8 *)((longlong)param_2 + 100) = *(undefined8 *)(param_1 + 100);
  *(undefined1 *)((longlong)param_2 + 0x6c) = *(undefined1 *)(param_1 + 0x6c);
  for (plVar2 = *(longlong **)(param_1 + 0x28); plVar2 != (longlong *)0x0;
      plVar2 = (longlong *)plVar2[9]) {
    plVar3 = (longlong *)(**(code **)(*plVar2 + 0x78))(plVar2);
    FUN_180004ac0(param_2,plVar3);
  }
  return;
}



// ===== sub_05DD0  FUN_180005dd0  size=93 =====

longlong * FUN_180005dd0(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = operator_new(0x70);
  if (puVar1 == (undefined8 *)0x0) {
    plVar2 = (longlong *)0x0;
  }
  else {
    plVar2 = FUN_180005580(puVar1);
  }
  if (plVar2 == (longlong *)0x0) {
    plVar2 = (longlong *)0x0;
  }
  else {
    FUN_180005d20(param_1,plVar2);
  }
  return plVar2;
}



// ===== sub_05E30  FUN_180005e30  size=120 =====

void FUN_180005e30(longlong param_1,FILE *param_2,undefined4 param_3)

{
  longlong *plVar1;
  
  if (param_2 == (FILE *)0x0) {
    _wassert(L"cfile",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",0x47f);
  }
  for (plVar1 = *(longlong **)(param_1 + 0x28); plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[9]) {
    (**(code **)(*plVar1 + 8))(plVar1,param_2,param_3);
    fprintf(param_2,"\n");
  }
  return;
}



// ===== sub_05EB0  FUN_180005eb0  size=104 =====

void FUN_180005eb0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_2 + 0x10))(param_2,param_1);
  if (cVar2 != '\0') {
    plVar1 = *(longlong **)(param_1 + 0x28);
    while ((plVar1 != (longlong *)0x0 &&
           (cVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,param_2), cVar2 != '\0'))) {
      plVar1 = (longlong *)plVar1[9];
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000180005f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2,param_1);
  return;
}



// ===== sub_05F20  FUN_180005f20  size=643 =====

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_180005f20(longlong param_1,FILE *param_2,longlong *param_3)

{
  ulonglong uVar1;
  char cVar2;
  longlong *plVar3;
  size_t *psVar4;
  size_t *psVar5;
  longlong *plVar6;
  undefined *_Src;
  ulonglong uVar7;
  size_t *local_res8;
  size_t *local_res20;
  
  local_res8 = &DAT_1800b7fc8;
  local_res20 = &DAT_1800b7fc8;
  FUN_180004560((longlong *)(param_1 + 0x20),(longlong *)&local_res8);
  FUN_180004560((longlong *)(param_1 + 0x28),(longlong *)&local_res20);
  psVar5 = local_res20;
  psVar4 = local_res8;
  plVar3 = *(longlong **)(param_1 + 0x28);
  if (*plVar3 != 0) {
    plVar6 = plVar3 + 2;
    cVar2 = (char)*plVar6;
    while (cVar2 != '\0') {
      if (cVar2 == '\"') {
        if ((longlong)plVar6 - (longlong)plVar3 != 0xf) {
          if (param_2 != (FILE *)0x0) {
            fprintf(param_2,"%s=\'%s\'",local_res8 + 2,local_res20 + 2);
          }
          if (param_3 == (longlong *)0x0) goto LAB_180006173;
          FUN_180003f80(param_3,psVar4 + 2,*psVar4);
          plVar3 = (longlong *)*param_3;
          uVar7 = *plVar3 + 2;
          if (((ulonglong)plVar3[1] < uVar7) &&
             (uVar1 = plVar3[1] + uVar7, (ulonglong)plVar3[1] < uVar1)) {
            FUN_180003df0(param_3,uVar1);
          }
          memmove((void *)(*param_3 + *(longlong *)*param_3 + 0x10),&DAT_180091828,2);
          *(ulonglong *)*param_3 = uVar7;
          *(undefined1 *)(*param_3 + 0x10 + uVar7) = 0;
          FUN_180003f80(param_3,psVar5 + 2,*psVar5);
          plVar3 = (longlong *)*param_3;
          uVar7 = *plVar3 + 1;
          if (((ulonglong)plVar3[1] < uVar7) &&
             (uVar1 = plVar3[1] + uVar7, (ulonglong)plVar3[1] < uVar1)) {
            FUN_180003df0(param_3,uVar1);
          }
          _Src = &DAT_18009182c;
          goto LAB_18000614e;
        }
        break;
      }
      plVar6 = (longlong *)((longlong)plVar6 + 1);
      cVar2 = *(char *)plVar6;
    }
  }
  if (param_2 != (FILE *)0x0) {
    fprintf(param_2,"%s=\"%s\"",local_res8 + 2,local_res20 + 2);
  }
  if (param_3 != (longlong *)0x0) {
    FUN_180003f80(param_3,psVar4 + 2,*psVar4);
    plVar3 = (longlong *)*param_3;
    uVar7 = *plVar3 + 2;
    if (((ulonglong)plVar3[1] < uVar7) && (uVar1 = plVar3[1] + uVar7, (ulonglong)plVar3[1] < uVar1))
    {
      FUN_180003df0(param_3,uVar1);
    }
    memmove((void *)(*param_3 + *(longlong *)*param_3 + 0x10),&DAT_180091818,2);
    *(ulonglong *)*param_3 = uVar7;
    *(undefined1 *)(*param_3 + 0x10 + uVar7) = 0;
    FUN_180003f80(param_3,psVar5 + 2,*psVar5);
    plVar3 = (longlong *)*param_3;
    uVar7 = *plVar3 + 1;
    if (((ulonglong)plVar3[1] < uVar7) && (uVar1 = plVar3[1] + uVar7, (ulonglong)plVar3[1] < uVar1))
    {
      FUN_180003df0(param_3,uVar1);
    }
    _Src = &DAT_18009181c;
LAB_18000614e:
    memmove((void *)(*param_3 + *(longlong *)*param_3 + 0x10),_Src,1);
    *(ulonglong *)*param_3 = uVar7;
    *(undefined1 *)(*param_3 + 0x10 + uVar7) = 0;
  }
LAB_180006173:
  if (psVar5 != &DAT_1800b7fc8) {
    operator_delete(psVar5);
  }
  if (psVar4 != &DAT_1800b7fc8) {
    operator_delete(psVar4);
  }
  return;
}



// ===== sub_061B0  FUN_1800061b0  size=125 =====

void FUN_1800061b0(undefined8 param_1,FILE *param_2,uint param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_3;
  if (param_2 == (FILE *)0x0) {
    _wassert(L"cfile",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",0x516);
  }
  if (0 < (int)param_3) {
    do {
      fprintf(param_2,"    ");
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x000180006226. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fprintf(param_2,"<!--%s-->");
  return;
}



// ===== sub_06240  FUN_180006240  size=176 =====

undefined8 * FUN_180006240(longlong param_1)

{
  char cVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  char *pcVar4;
  char *pcVar5;
  
  puVar2 = operator_new(0x50);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar2[1] = 0xffffffffffffffff;
  uVar3 = 0xffffffffffffffff;
  puVar2[2] = 0;
  puVar2[7] = &DAT_1800b7fc8;
  puVar2[3] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  *(undefined4 *)(puVar2 + 4) = 2;
  *puVar2 = TiXmlComment::vftable;
  pcVar4 = (char *)(*(longlong *)(param_1 + 0x38) + 0x10);
  pcVar5 = pcVar4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0(puVar2 + 7,pcVar4,~uVar3 - 1);
  puVar2[2] = *(undefined8 *)(param_1 + 0x10);
  return puVar2;
}



// ===== sub_062F0  FUN_1800062f0  size=230 =====
// DECOMPILE FAILED: Low-level Error: Overlapping input varnodes

// ===== sub_063F0  FUN_1800063f0  size=138 =====

undefined8 * FUN_1800063f0(longlong param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *pcVar6;
  
  puVar2 = operator_new(0x58);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = FUN_1800042e0(puVar2);
  }
  puVar3 = (undefined8 *)0x0;
  if (puVar2 != (undefined8 *)0x0) {
    pcVar5 = (char *)(*(longlong *)(param_1 + 0x38) + 0x10);
    uVar4 = 0xffffffffffffffff;
    pcVar6 = pcVar5;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_180003ea0(puVar2 + 7,pcVar5,~uVar4 - 1);
    puVar2[2] = *(undefined8 *)(param_1 + 0x10);
    *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(param_1 + 0x50);
    puVar3 = puVar2;
  }
  return puVar3;
}



// ===== sub_06480  FUN_180006480  size=951 =====

void FUN_180006480(longlong param_1,FILE *param_2,undefined8 param_3,longlong *param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_2 != (FILE *)0x0) {
    fprintf(param_2,"<?xml ");
  }
  if (param_4 != (longlong *)0x0) {
    plVar2 = (longlong *)*param_4;
    uVar4 = *plVar2 + 6;
    if (((ulonglong)plVar2[1] < uVar4) && (uVar1 = plVar2[1] + uVar4, (ulonglong)plVar2[1] < uVar1))
    {
      FUN_180003df0(param_4,uVar1);
    }
    memmove((void *)(*param_4 + *(longlong *)*param_4 + 0x10),"<?xml ",6);
    *(ulonglong *)*param_4 = uVar4;
    *(undefined1 *)(*param_4 + 0x10 + uVar4) = 0;
  }
  if (**(longlong **)(param_1 + 0x50) != 0) {
    if (param_2 != (FILE *)0x0) {
      fprintf(param_2,"version=\"%s\" ");
    }
    if (param_4 != (longlong *)0x0) {
      plVar2 = (longlong *)*param_4;
      uVar4 = *plVar2 + 9;
      if (((ulonglong)plVar2[1] < uVar4) &&
         (uVar1 = plVar2[1] + uVar4, (ulonglong)plVar2[1] < uVar1)) {
        FUN_180003df0(param_4,uVar1);
      }
      memmove((void *)(*param_4 + *(longlong *)*param_4 + 0x10),"version=\"",9);
      *(ulonglong *)*param_4 = uVar4;
      *(undefined1 *)(*param_4 + 0x10 + uVar4) = 0;
      FUN_180003f80(param_4,*(size_t **)(param_1 + 0x50) + 2,**(size_t **)(param_1 + 0x50));
      plVar2 = (longlong *)*param_4;
      uVar4 = *plVar2 + 2;
      if (((ulonglong)plVar2[1] < uVar4) &&
         (uVar1 = plVar2[1] + uVar4, (ulonglong)plVar2[1] < uVar1)) {
        FUN_180003df0(param_4,uVar1);
      }
      memmove((void *)(*param_4 + *(longlong *)*param_4 + 0x10),&DAT_18009187c,2);
      *(ulonglong *)*param_4 = uVar4;
      *(undefined1 *)(*param_4 + 0x10 + uVar4) = 0;
    }
  }
  if (**(longlong **)(param_1 + 0x58) != 0) {
    if (param_2 != (FILE *)0x0) {
      fprintf(param_2,"encoding=\"%s\" ");
    }
    if (param_4 != (longlong *)0x0) {
      plVar2 = (longlong *)*param_4;
      uVar4 = *plVar2 + 10;
      if (((ulonglong)plVar2[1] < uVar4) &&
         (uVar1 = plVar2[1] + uVar4, (ulonglong)plVar2[1] < uVar1)) {
        FUN_180003df0(param_4,uVar1);
      }
      memmove((void *)(*param_4 + *(longlong *)*param_4 + 0x10),"encoding=\"",10);
      *(ulonglong *)*param_4 = uVar4;
      *(undefined1 *)(*param_4 + 0x10 + uVar4) = 0;
      FUN_180003f80(param_4,*(size_t **)(param_1 + 0x58) + 2,**(size_t **)(param_1 + 0x58));
      plVar2 = (longlong *)*param_4;
      uVar4 = *plVar2 + 2;
      if (((ulonglong)plVar2[1] < uVar4) &&
         (uVar1 = plVar2[1] + uVar4, (ulonglong)plVar2[1] < uVar1)) {
        FUN_180003df0(param_4,uVar1);
      }
      memmove((void *)(*param_4 + *(longlong *)*param_4 + 0x10),&DAT_18009187c,2);
      *(ulonglong *)*param_4 = uVar4;
      *(undefined1 *)(*param_4 + 0x10 + uVar4) = 0;
    }
  }
  if (**(longlong **)(param_1 + 0x60) != 0) {
    if (param_2 != (FILE *)0x0) {
      fprintf(param_2,"standalone=\"%s\" ");
    }
    if (param_4 != (longlong *)0x0) {
      plVar2 = (longlong *)*param_4;
      uVar4 = *plVar2 + 0xc;
      if (((ulonglong)plVar2[1] < uVar4) &&
         (uVar1 = plVar2[1] + uVar4, (ulonglong)plVar2[1] < uVar1)) {
        FUN_180003df0(param_4,uVar1);
      }
      memmove((void *)(*param_4 + *(longlong *)*param_4 + 0x10),"standalone=\"",0xc);
      *(ulonglong *)*param_4 = uVar4;
      *(undefined1 *)(*param_4 + 0x10 + uVar4) = 0;
      FUN_180003f80(param_4,*(size_t **)(param_1 + 0x60) + 2,**(size_t **)(param_1 + 0x60));
      plVar2 = (longlong *)*param_4;
      lVar3 = *plVar2;
      uVar4 = lVar3 + 2;
      if (((ulonglong)plVar2[1] < uVar4) &&
         (uVar1 = plVar2[1] + uVar4, (ulonglong)plVar2[1] < uVar1)) {
        FUN_180003df0(param_4,uVar1);
      }
      memmove((void *)(*param_4 + *(longlong *)*param_4 + 0x10),&DAT_18009187c,2);
      *(ulonglong *)*param_4 = uVar4;
      *(undefined1 *)(lVar3 + 0x12 + *param_4) = 0;
    }
  }
  if (param_2 != (FILE *)0x0) {
    fprintf(param_2,"?>");
  }
  if (param_4 != (longlong *)0x0) {
    plVar2 = (longlong *)*param_4;
    lVar3 = *plVar2;
    uVar4 = lVar3 + 2;
    if (((ulonglong)plVar2[1] < uVar4) && (uVar1 = plVar2[1] + uVar4, (ulonglong)plVar2[1] < uVar1))
    {
      FUN_180003df0(param_4,uVar1);
    }
    memmove((void *)(*param_4 + *(longlong *)*param_4 + 0x10),&DAT_1800918c8,2);
    *(ulonglong *)*param_4 = uVar4;
    *(undefined1 *)(lVar3 + 0x12 + *param_4) = 0;
  }
  return;
}



// ===== sub_06840  FUN_180006840  size=139 =====

void FUN_180006840(longlong param_1,longlong param_2)

{
  char cVar1;
  ulonglong uVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar2 = 0xffffffffffffffff;
  pcVar3 = (char *)(*(longlong *)(param_1 + 0x38) + 0x10);
  pcVar4 = pcVar3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0((longlong *)(param_2 + 0x38),pcVar3,~uVar2 - 1);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  FUN_180003ea0((longlong *)(param_2 + 0x50),*(ulonglong **)(param_1 + 0x50) + 2,
                **(ulonglong **)(param_1 + 0x50));
  FUN_180003ea0((longlong *)(param_2 + 0x58),*(ulonglong **)(param_1 + 0x58) + 2,
                **(ulonglong **)(param_1 + 0x58));
  FUN_180003ea0((longlong *)(param_2 + 0x60),*(ulonglong **)(param_1 + 0x60) + 2,
                **(ulonglong **)(param_1 + 0x60));
  return;
}



// ===== sub_068E0  FUN_1800068e0  size=142 =====

undefined8 * FUN_1800068e0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x68);
  if (puVar1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar1[1] = 0xffffffffffffffff;
  puVar1[2] = 0;
  puVar1[7] = &DAT_1800b7fc8;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined4 *)(puVar1 + 4) = 5;
  *puVar1 = TiXmlDeclaration::vftable;
  puVar1[10] = &DAT_1800b7fc8;
  puVar1[0xb] = &DAT_1800b7fc8;
  puVar1[0xc] = &DAT_1800b7fc8;
  FUN_180006840(param_1,(longlong)puVar1);
  return puVar1;
}



// ===== sub_06970  FUN_180006970  size=93 =====

void FUN_180006970(undefined8 param_1,FILE *param_2,uint param_3)

{
  ulonglong uVar1;
  
  if (0 < (int)param_3) {
    uVar1 = (ulonglong)param_3;
    do {
      fprintf(param_2,"    ");
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x0001800069c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fprintf(param_2,"<%s>");
  return;
}



// ===== sub_069E0  FUN_1800069e0  size=176 =====

undefined8 * FUN_1800069e0(longlong param_1)

{
  char cVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  char *pcVar4;
  char *pcVar5;
  
  puVar2 = operator_new(0x50);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar2[1] = 0xffffffffffffffff;
  uVar3 = 0xffffffffffffffff;
  puVar2[2] = 0;
  puVar2[7] = &DAT_1800b7fc8;
  puVar2[3] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  *(undefined4 *)(puVar2 + 4) = 3;
  *puVar2 = TiXmlUnknown::vftable;
  pcVar4 = (char *)(*(longlong *)(param_1 + 0x38) + 0x10);
  pcVar5 = pcVar4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_180003ea0(puVar2 + 7,pcVar4,~uVar3 - 1);
  puVar2[2] = *(undefined8 *)(param_1 + 0x10);
  return puVar2;
}



// ===== sub_06A90  FUN_180006a90  size=152 =====

void FUN_180006a90(undefined8 *param_1)

{
  if ((undefined8 *)param_1[7] != param_1) {
    _wassert(L"sentinel.next == &sentinel",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",
             0x5e7);
  }
  if ((undefined8 *)param_1[6] != param_1) {
    _wassert(L"sentinel.prev == &sentinel",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",
             0x5e8);
  }
  if ((undefined8 *)param_1[5] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[5]);
  }
  if ((undefined8 *)param_1[4] != &DAT_1800b7fc8) {
    operator_delete((undefined8 *)param_1[4]);
  }
  *param_1 = TiXmlBase::vftable;
  return;
}



// ===== sub_06B30  FUN_180006b30  size=143 =====

void FUN_180006b30(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  
  lVar3 = *(longlong *)(param_1 + 0x38);
  do {
    if (lVar3 == param_1) {
LAB_180006b9c:
      *(longlong *)(param_2 + 0x38) = param_1;
      *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_1 + 0x30);
      *(longlong *)(*(longlong *)(param_1 + 0x30) + 0x38) = param_2;
      *(longlong *)(param_1 + 0x30) = param_2;
      return;
    }
    pcVar4 = (char *)(*(longlong *)(lVar3 + 0x20) + 0x10);
    lVar5 = (*(longlong *)(param_2 + 0x20) + 0x10) - (longlong)pcVar4;
    do {
      cVar1 = *pcVar4;
      cVar2 = pcVar4[lVar5];
      if (cVar1 != cVar2) break;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      _wassert(L"!Find( addMe->Name() )",L"..\\AIAgent\\3rdParty\\tinyxpath_1_3_1\\tinyxml.cpp",
               0x5f1);
      goto LAB_180006b9c;
    }
    lVar3 = *(longlong *)(lVar3 + 0x38);
  } while( true );
}



// ===== sub_06BC0  FUN_180006bc0  size=46 =====

void FUN_180006bc0(char *param_1,size_t param_2,char *param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  _vsnprintf_s(param_1,0x20,param_2,param_3,(va_list)&local_res20);
  return;
}



// ===== sub_06BF0  FUN_180006bf0  size=45 =====

undefined4 FUN_180006bf0(byte param_1)

{
  int iVar1;
  
  iVar1 = isspace((uint)param_1);
  if (((iVar1 == 0) && (param_1 != 10)) && (param_1 != 0xd)) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// ===== sub_06C20  FUN_180006c20  size=236 =====

byte * FUN_180006c20(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  if (param_1 == (byte *)0x0) {
    _wassert(L"p",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinyxml.h"
             ,0x14a);
  }
  if (param_4 == 1) {
    iVar3 = *(int *)(&DAT_18008f710 + (ulonglong)*param_1 * 4);
    *param_3 = iVar3;
    if ((iVar3 < 0) || (4 < iVar3)) {
      _wassert(L"*length >= 0 && *length < 5",
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\tinyxpath_1_3_1\\tinyxml.h"
               ,0x14e);
    }
    if (*param_3 != 1) {
      if (*param_3 == 0) {
        return (byte *)0x0;
      }
      iVar3 = 0;
      if (*param_1 != 0) {
        pbVar2 = param_1;
        do {
          if (*param_3 <= iVar3) break;
          bVar1 = *pbVar2;
          pbVar2 = pbVar2 + 1;
          iVar3 = iVar3 + 1;
          pbVar2[(longlong)(param_2 + (-1 - (longlong)param_1))] = bVar1;
        } while (*pbVar2 != 0);
      }
      return param_1 + *param_3;
    }
  }
  else {
    *param_3 = 1;
  }
  if (*param_1 == 0x26) {
    pbVar2 = (byte *)FUN_1800071c0((char *)param_1,(char *)param_2,param_3,param_4);
  }
  else {
    *param_2 = *param_1;
    pbVar2 = param_1 + 1;
  }
  return pbVar2;
}



// ===== sub_06D10  FUN_180006d10  size=259 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180006d10(uint param_1,longlong param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1800b4020 ^ (ulonglong)local_38;
  local_38[8] = 0xc0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  local_38[0xc] = 0xe0;
  local_38[0xd] = 0;
  local_38[0xe] = 0;
  local_38[0xf] = 0;
  local_38[0x10] = 0xf0;
  local_38[0x11] = 0;
  local_38[0x12] = 0;
  local_38[0x13] = 0;
  local_38[0x14] = 0xf8;
  local_38[0x15] = 0;
  local_38[0x16] = 0;
  local_38[0x17] = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[0x18] = 0xfc;
  local_38[0x19] = 0;
  local_38[0x1a] = 0;
  local_38[0x1b] = 0;
  if (param_1 < 0x80) {
    *param_3 = 1;
  }
  else if (param_1 < 0x800) {
    *param_3 = 2;
  }
  else if (param_1 < 0x10000) {
    *param_3 = 3;
  }
  else {
    if (0x1fffff < param_1) {
      *param_3 = 0;
      return;
    }
    *param_3 = 4;
  }
  iVar1 = *param_3;
  pbVar3 = (byte *)(param_2 + iVar1);
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        if (iVar1 != 4) {
          return;
        }
        pbVar3 = pbVar3 + -1;
        bVar2 = (byte)param_1;
        param_1 = param_1 >> 6;
        *pbVar3 = bVar2 & 0x3f | 0x80;
      }
      pbVar3 = pbVar3 + -1;
      bVar2 = (byte)param_1;
      param_1 = param_1 >> 6;
      *pbVar3 = bVar2 & 0x3f | 0x80;
    }
    pbVar3 = pbVar3 + -1;
    bVar2 = (byte)param_1;
    param_1 = param_1 >> 6;
    *pbVar3 = bVar2 & 0x3f | 0x80;
  }
  pbVar3[-1] = local_38[(longlong)*param_3 * 4] | (byte)param_1;
  return;
}


