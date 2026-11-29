// #### module: SkillBook.cpp   (2 functions) ####

// ===== sub_319F0  FUN_7ff6b4b619f0  size=436 =====

void FUN_7ff6b4b619f0(longlong *param_1)

{
  short sVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  char unaff_DIL;
  
  if (param_1[9] == 0) {
    return;
  }
  if ((int)param_1[10] < 1) goto LAB_7ff6b4b61b77;
  if (*param_1 != 0) {
    lVar2 = *(longlong *)(*param_1 + 0x30);
    if (lVar2 != 0) {
      FUN_7ff6b4b5e9b0(lVar2);
    }
    lVar2 = FUN_7ff6b4b49ca0(*param_1);
    if ((lVar2 != 0) && (lVar2 = FUN_7ff6b4b49ca0(*param_1), *(longlong *)(lVar2 + 0x30) != 0)) {
      lVar2 = FUN_7ff6b4b49ca0(*param_1);
      lVar2 = *(longlong *)(lVar2 + 0x30);
      goto LAB_7ff6b4b61afb;
    }
    lVar2 = *(longlong *)(*param_1 + 8);
    if (lVar2 != 0) {
      sVar1 = *(short *)(*param_1 + 0x1e);
      if (sVar1 == 1) {
        plVar3 = (longlong *)(lVar2 + 0x40);
        iVar4 = 0;
        do {
          lVar2 = *plVar3;
          if ((lVar2 != 0) && (*(short *)(lVar2 + 0x1e) == 2)) goto LAB_7ff6b4b61ad1;
          iVar4 = iVar4 + 1;
          plVar3 = plVar3 + 1;
        } while (iVar4 < 4);
      }
      else if (sVar1 == 0xf0) {
        plVar3 = (longlong *)(lVar2 + 0x40);
        iVar4 = 0;
        do {
          lVar2 = *plVar3;
          if ((lVar2 != 0) && (*(short *)(lVar2 + 0x1e) == 0xf1)) goto LAB_7ff6b4b61ad1;
          iVar4 = iVar4 + 1;
          plVar3 = plVar3 + 1;
        } while (iVar4 < 4);
      }
    }
  }
LAB_7ff6b4b61b00:
  iVar4 = 0;
  if (0 < (int)param_1[10]) {
    lVar2 = 0;
    do {
      if (*(longlong *)(lVar2 + param_1[9]) != 0) {
        FUN_7ff6b4b60240(*(undefined8 **)(lVar2 + param_1[9]));
        if (*(longlong *)(lVar2 + param_1[9]) != 0) {
          FUN_7ff6b4b60310(*(longlong *)(lVar2 + param_1[9]));
        }
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                  (DAT_7ff6b4bfba38,*(undefined8 *)(lVar2 + param_1[9]),L"SkillBook.cpp",0x192);
        *(undefined8 *)(lVar2 + param_1[9]) = 0;
      }
      iVar4 = iVar4 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar4 < (int)param_1[10]);
  }
  *(undefined4 *)(param_1 + 10) = 0;
LAB_7ff6b4b61b77:
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,param_1[9],L"SkillBook.cpp",0x198);
  param_1[9] = 0;
  return;
LAB_7ff6b4b61ad1:
  if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x30) != 0)) {
    FUN_7ff6b4b65bd0(0,L"SkillBook.cpp",0x184,
                     L"[skill] ClearSkillRecordAggregateList. clear summoned creature\'s skill by creature type."
                     ,unaff_DIL);
    lVar2 = *(longlong *)(lVar2 + 0x30);
LAB_7ff6b4b61afb:
    FUN_7ff6b4b5e9b0(lVar2);
  }
  goto LAB_7ff6b4b61b00;
}



// ===== sub_31BB0  FUN_7ff6b4b61bb0  size=570 =====

longlong * FUN_7ff6b4b61bb0(longlong param_1,int param_2,undefined1 param_3)

{
  undefined8 uVar1;
  longlong *plVar2;
  char unaff_DIL;
  longlong lVar3;
  wchar_t *pwVar4;
  undefined8 local_res8;
  
  lVar3 = (longlong)param_2;
  if (*(longlong *)(param_1 + 0x48) == 0) {
    *(undefined4 *)(param_1 + 0x50) = 70000;
    uVar1 = (**(code **)(*DAT_7ff6b4bfba38 + 0x20))(DAT_7ff6b4bfba38,560000,L"SkillBook.cpp",0x1a1);
    *(undefined8 *)(param_1 + 0x48) = uVar1;
  }
  if (*(longlong *)(param_1 + 0x48) == 0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"SkillBook.cpp",0x1a3,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"SkillBook.cpp",0x1a3,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("SkillBook.cpp",0x1a3,L"",pwVar4);
  }
  if (((param_2 == 0) || (param_2 < 0)) || (*(int *)(param_1 + 0x50) <= param_2)) {
    return (longlong *)0x0;
  }
  local_res8 = (ulonglong)CONCAT14(param_3,param_2);
  if (local_res8 == 0) {
    return (longlong *)0x0;
  }
  if (*(longlong *)(*(longlong *)(param_1 + 0x48) + lVar3 * 8) != 0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"SkillBook.cpp",0x1c1,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"SkillBook.cpp",0x1c1,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("SkillBook.cpp",0x1c1,L"",pwVar4);
  }
  if ((*(longlong *)(*(longlong *)(param_1 + 0x48) + lVar3 * 8) == 0) &&
     (plVar2 = (longlong *)
               (**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0xa8,L"SkillBook.cpp",0x1c4)
     , plVar2 != (longlong *)0x0)) {
    *plVar2 = 0;
    plVar2[1] = 0;
    plVar2[2] = 0;
    plVar2[3] = 0;
    plVar2[4] = 0;
    plVar2[5] = 0;
    plVar2[0xb] = 0;
    plVar2[0xc] = 0;
    plVar2[0xd] = 0;
    plVar2[0xf] = 0;
    *(undefined2 *)(plVar2 + 0x10) = 0;
    *(undefined8 *)((longlong)plVar2 + 0x84) = 0;
    *(undefined2 *)((longlong)plVar2 + 0x8c) = 0;
    *(undefined4 *)(plVar2 + 0x12) = 0;
    *(undefined2 *)((longlong)plVar2 + 0x94) = 0;
    *(undefined4 *)(plVar2 + 0x13) = 0;
    *(undefined2 *)((longlong)plVar2 + 0x9c) = 0;
    *(undefined4 *)(plVar2 + 0x14) = 0;
    plVar2[6] = 0;
    plVar2[7] = 0;
    plVar2[8] = 0;
    plVar2[9] = 0;
    *(undefined1 *)(plVar2 + 10) = 0;
    uVar1 = FUN_7ff6b4b5fd80(plVar2,local_res8);
    if ((char)uVar1 == '\x01') {
      *(longlong **)(*(longlong *)(param_1 + 0x48) + lVar3 * 8) = plVar2;
      return plVar2;
    }
    FUN_7ff6b4b60310((longlong)plVar2);
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,plVar2,L"SkillBook.cpp",0x1d8);
  }
  return (longlong *)0x0;
}


