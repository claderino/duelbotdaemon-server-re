// #### module: Channel.cpp   (5 functions) ####

// ===== sub_31E70  FUN_7ff6b4b61e70  size=144 =====

longlong FUN_7ff6b4b61e70(longlong param_1,int *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  int local_res8;
  uint uStackX_c;
  
  plVar3 = *(longlong **)(param_1 + 8);
  if (*(char *)(plVar3[1] + 0x21) == '\0') {
    plVar2 = (longlong *)plVar3[1];
    do {
      if ((int)plVar2[3] < *param_2) {
        plVar1 = (longlong *)plVar2[2];
      }
      else {
        plVar1 = (longlong *)*plVar2;
        plVar3 = plVar2;
      }
      plVar2 = plVar1;
    } while (*(char *)((longlong)plVar1 + 0x21) == '\0');
  }
  if ((plVar3 == *(longlong **)(param_1 + 8)) || (*param_2 < (int)plVar3[3])) {
    local_res8 = *param_2;
    uStackX_c = uStackX_c & 0xffffff00;
    plVar2 = FUN_7ff6b4b52820(param_1,&local_res8);
    FUN_7ff6b4b61f00(param_1,(undefined8 *)&local_res8,plVar3,plVar2);
    return CONCAT44(uStackX_c,local_res8) + 0x1c;
  }
  return (longlong)plVar3 + 0x1c;
}



// ===== sub_31F00  FUN_7ff6b4b61f00  size=527 =====

undefined8 *
FUN_7ff6b4b61f00(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 local_18 [2];
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    FUN_7ff6b4b53860(param_1,param_2,'\x01',*(undefined8 **)(param_1 + 8),param_4);
    return param_2;
  }
  plVar4 = *(longlong **)(param_1 + 8);
  if (param_3 == (longlong *)*plVar4) {
    if ((int)param_4[3] < (int)param_3[3]) {
      FUN_7ff6b4b53860(param_1,param_2,'\x01',param_3,param_4);
      return param_2;
    }
  }
  else {
    if (param_3 == plVar4) {
      if (*(int *)((undefined8 *)plVar4[2] + 3) < (int)param_4[3]) {
        FUN_7ff6b4b53860(param_1,param_2,'\0',(undefined8 *)plVar4[2],param_4);
        return param_2;
      }
      goto LAB_7ff6b4b620eb;
    }
    iVar2 = (int)param_4[3];
    iVar3 = (int)param_3[3];
    iVar5 = iVar3 - iVar2;
    plVar9 = param_3;
    if (iVar2 < iVar3) {
      if (*(char *)((longlong)param_3 + 0x21) == '\0') {
        plVar10 = (longlong *)*param_3;
        if (*(char *)((longlong)plVar10 + 0x21) == '\0') {
          cVar1 = *(char *)(plVar10[2] + 0x21);
          plVar7 = (longlong *)plVar10[2];
          while (cVar1 == '\0') {
            cVar1 = *(char *)(plVar7[2] + 0x21);
            plVar10 = plVar7;
            plVar7 = (longlong *)plVar7[2];
          }
        }
        else {
          cVar1 = *(char *)(param_3[1] + 0x21);
          plVar7 = (longlong *)param_3[1];
          plVar10 = param_3;
          while ((plVar6 = plVar7, cVar1 == '\0' && (plVar10 == (longlong *)*plVar6))) {
            cVar1 = *(char *)(plVar6[1] + 0x21);
            plVar7 = (longlong *)plVar6[1];
            plVar10 = plVar6;
          }
          if (*(char *)((longlong)plVar10 + 0x21) == '\0') {
            plVar10 = plVar6;
          }
        }
      }
      else {
        plVar10 = (longlong *)param_3[2];
      }
      if ((int)plVar10[3] < iVar2) {
        if (*(char *)(plVar10[2] + 0x21) != '\0') goto LAB_7ff6b4b620d5;
        goto LAB_7ff6b4b6203f;
      }
      iVar3 = (int)param_3[3];
      iVar5 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar5 < 0) {
      if (*(char *)((longlong)param_3 + 0x21) == '\0') {
        plVar9 = (longlong *)param_3[2];
        if (*(char *)((longlong)plVar9 + 0x21) == '\0') {
          cVar1 = *(char *)(*plVar9 + 0x21);
          plVar10 = (longlong *)*plVar9;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar10 + 0x21);
            plVar9 = plVar10;
            plVar10 = (longlong *)*plVar10;
          }
        }
        else {
          cVar1 = *(char *)(param_3[1] + 0x21);
          plVar7 = (longlong *)param_3[1];
          plVar10 = param_3;
          while ((plVar9 = plVar7, cVar1 == '\0' && (plVar10 == (longlong *)plVar9[2]))) {
            cVar1 = *(char *)(plVar9[1] + 0x21);
            plVar7 = (longlong *)plVar9[1];
            plVar10 = plVar9;
          }
        }
      }
      if ((plVar9 == plVar4) || (iVar2 < (int)plVar9[3])) {
        if (*(char *)(param_3[2] + 0x21) != '\0') {
          plVar10 = param_3;
LAB_7ff6b4b620d5:
          FUN_7ff6b4b53860(param_1,param_2,'\0',plVar10,param_4);
          return param_2;
        }
LAB_7ff6b4b6203f:
        FUN_7ff6b4b53860(param_1,param_2,'\x01',plVar9,param_4);
        return param_2;
      }
    }
  }
LAB_7ff6b4b620eb:
  puVar8 = FUN_7ff6b4b62110(param_1,local_18,param_4);
  *param_2 = *puVar8;
  return param_2;
}



// ===== sub_32110  FUN_7ff6b4b62110  size=297 =====

undefined8 * FUN_7ff6b4b62110(longlong param_1,undefined8 *param_2,longlong *param_3)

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
  if (*(char *)(plVar7[1] + 0x21) == '\0') {
    plVar4 = (longlong *)plVar7[1];
    do {
      plVar7 = plVar4;
      bVar6 = (int)param_3[3] < (int)plVar7[3];
      if (bVar6) {
        plVar4 = (longlong *)*plVar7;
      }
      else {
        plVar4 = (longlong *)plVar7[2];
      }
    } while (*(char *)((longlong)plVar4 + 0x21) == '\0');
  }
  plVar4 = plVar7;
  if (bVar6 != false) {
    if (plVar7 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar6 = true;
      goto LAB_7ff6b4b62177;
    }
    if (*(char *)((longlong)plVar7 + 0x21) == '\0') {
      plVar4 = (longlong *)*plVar7;
      if (*(char *)((longlong)plVar4 + 0x21) == '\0') {
        cVar1 = *(char *)(plVar4[2] + 0x21);
        plVar3 = (longlong *)plVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x21);
          plVar4 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar7[1] + 0x21);
        plVar3 = (longlong *)plVar7[1];
        plVar4 = plVar7;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x21);
          plVar3 = (longlong *)plVar2[1];
          plVar4 = plVar2;
        }
        if (*(char *)((longlong)plVar4 + 0x21) == '\0') {
          plVar4 = plVar2;
        }
      }
    }
    else {
      plVar4 = (longlong *)plVar7[2];
    }
  }
  if ((int)param_3[3] <= (int)plVar4[3]) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_3,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff6b4b62177:
  puVar5 = FUN_7ff6b4b53860(param_1,&local_res8,bVar6,plVar7,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_3E6F0  FUN_7ff6b4b6e6f0  size=177 =====

void FUN_7ff6b4b6e6f0(longlong param_1,longlong param_2)

{
  char unaff_DIL;
  wchar_t *pwVar1;
  
  if ((param_2 == 0) || (*(longlong *)(param_1 + 0x18) != 0)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Channel.cpp",0x35,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\Channel.cpp",0x35,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("source\\Channel.cpp",0x35,L"",pwVar1);
  }
  FUN_7ff6b4b31f80(param_2,L"source\\Channel.cpp",0x37);
  *(longlong *)(param_1 + 0x18) = param_2;
  if (*(longlong *)(param_2 + 0xc0) == 0) {
    FUN_7ff6b4b31f80(param_1,L"source\\Session.cpp",0x3ef);
    *(longlong *)(param_2 + 0xc0) = param_1;
  }
  return;
}



// ===== sub_3E7B0  FUN_7ff6b4b6e7b0  size=327 =====

void FUN_7ff6b4b6e7b0(_LIST_ENTRY *param_1,_LIST_ENTRY *param_2,char param_3)

{
  _LIST_ENTRY *p_Var1;
  _LIST_ENTRY *p_Var2;
  longlong lVar3;
  ULONGLONG UVar4;
  
  if ((param_2 != (_LIST_ENTRY *)0x0) && (param_2 != param_1[1].Blink)) {
    (*(code *)param_1->Flink[3].Blink)();
    FUN_7ff6b4b65bd0(0,L"source\\Channel.cpp",0x44,
                     L"Channel(%p, %I64X), session(%p, %I64X), removing session(%p, %I64X)",
                     (char)param_1);
  }
  lVar3 = DAT_7ff6b4bfc160;
  if ((param_3 == '\0') && (*(char *)&param_1[2].Flink != '\0')) {
    p_Var1 = param_1[1].Blink;
    if (p_Var1 != (_LIST_ENTRY *)0x0) {
      *(undefined1 *)((longlong)&param_1[2].Flink + 1) = 1;
      *(undefined1 *)&p_Var1[0xd].Flink = 1;
      p_Var1 = param_1[1].Blink;
      UVar4 = GetTickCount64();
      FUN_7ff6b4b75e70(*(LPCRITICAL_SECTION *)(lVar3 + 0x720),
                       (_RTL_CRITICAL_SECTION *)(UVar4 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38)),
                       param_1,(longlong)p_Var1);
      return;
    }
  }
  else {
    p_Var1 = param_1[1].Blink;
    if (p_Var1 != (_LIST_ENTRY *)0x0) {
      param_1[1].Blink = (_LIST_ENTRY *)0x0;
      p_Var2 = p_Var1[0xc].Flink;
      if (p_Var2 != (_LIST_ENTRY *)0x0) {
        p_Var1[0xc].Flink = (_LIST_ENTRY *)0x0;
        FUN_7ff6b4b32060((longlong *)p_Var2,L"source\\Channel.cpp",0x62);
      }
      FUN_7ff6b4b32060((longlong *)p_Var1,L"source\\Channel.cpp",100);
    }
  }
  return;
}


