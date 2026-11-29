// #### module: EffectCatalog.cpp   (3 functions) ####

// ===== sub_2DAD0  FUN_7ff6b4b5dad0  size=517 =====

void FUN_7ff6b4b5dad0(longlong *param_1,longlong param_2,short *param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  int iVar7;
  wchar_t *pwVar8;
  int iVar9;
  char unaff_R13B;
  
  if (param_2 == 0) {
    pwVar8 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"EffectCatalog.cpp",0xce,L"== CRASH == ASSERT CRASH",unaff_R13B);
    FUN_7ff6b4b64ff0(L"EffectCatalog.cpp",0xce,L"== CRASH == ASSERT CRASH",pwVar8);
    FUN_7ff6b4b6ba10("EffectCatalog.cpp",0xce,L"",pwVar8);
  }
  uVar6 = 0;
  iVar7 = 1;
  iVar9 = ((int)*param_3 & 0xfffU) - 1;
  if (iVar9 < 0) {
LAB_7ff6b4b5db8d:
    puVar3 = (undefined8 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x38,L"EffectCatalog.cpp",0xd4);
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      *puVar3 = &PTR_FUN_7ff6b4bd8db8;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 6) = 0;
      QueryPerformanceCounter((LARGE_INTEGER *)(puVar3 + 5));
      LOCK();
      DAT_7ff6b4c02380 = DAT_7ff6b4c02380 + 1;
      UNLOCK();
    }
    uVar2 = FUN_7ff6b4b5d9e0(param_1,iVar9,(longlong)puVar3);
    if ((char)uVar2 == '\0') {
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,puVar3,L"EffectCatalog.cpp",0xd9);
      }
      goto LAB_7ff6b4b5dc79;
    }
    if (puVar3 == (undefined8 *)0x0) goto LAB_7ff6b4b5dc79;
  }
  else {
    uVar2 = param_1[1] - *param_1 >> 3;
    if ((int)uVar2 <= iVar9) goto LAB_7ff6b4b5db8d;
    if (uVar2 <= (ulonglong)(longlong)iVar9) {
      std::_Xout_of_range("invalid vector<T> subscript");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    puVar3 = *(undefined8 **)(*param_1 + (longlong)iVar9 * 8);
    if (puVar3 == (undefined8 *)0x0) goto LAB_7ff6b4b5db8d;
  }
  puVar3[1] = *(undefined8 *)param_3;
  puVar3[2] = *(undefined8 *)(param_3 + 4);
  puVar3[3] = *(undefined8 *)(param_3 + 8);
  *(float *)(puVar3 + 6) = (float)*(int *)(param_3 + 4) * 0.001;
  QueryPerformanceCounter((LARGE_INTEGER *)(puVar3 + 5));
  uVar4 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x2c0) + 0x70))
                    (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x2c0),
                     (longlong)*(int *)((longlong)puVar3 + 0xc));
  puVar3[4] = uVar4;
LAB_7ff6b4b5dc79:
  plVar5 = (longlong *)*param_1;
  *(undefined4 *)(param_1 + 5) = 0;
  uVar2 = param_1[1] - (longlong)plVar5 >> 3;
  iVar9 = (int)uVar2;
  if (0 < iVar9) {
    do {
      if (uVar2 <= uVar6) {
        std::_Xout_of_range("invalid vector<T> subscript");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if (*plVar5 != 0) {
        *(int *)(param_1 + 5) = iVar7;
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 1;
      plVar5 = plVar5 + 1;
    } while ((longlong)uVar6 < (longlong)iVar9);
  }
  return;
}



// ===== sub_2DCE0  FUN_7ff6b4b5dce0  size=435 =====

void FUN_7ff6b4b5dce0(longlong *param_1,longlong param_2,uint param_3,undefined1 param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  ulonglong uVar5;
  int iVar6;
  wchar_t *pwVar7;
  int iVar8;
  char unaff_R13B;
  
  if (param_2 == 0) {
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"EffectCatalog.cpp",0xf4,L"== CRASH == ASSERT CRASH",unaff_R13B);
    FUN_7ff6b4b64ff0(L"EffectCatalog.cpp",0xf4,L"== CRASH == ASSERT CRASH",pwVar7);
    FUN_7ff6b4b6ba10("EffectCatalog.cpp",0xf4,L"",pwVar7);
  }
  uVar5 = 0;
  iVar8 = (param_3 & 0xfff) - 1;
  iVar6 = 1;
  if (iVar8 < 0) {
LAB_7ff6b4b5dd9b:
    puVar3 = (undefined8 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x38,L"EffectCatalog.cpp",0xf9);
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      *puVar3 = &PTR_FUN_7ff6b4bd8db8;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 6) = 0;
      QueryPerformanceCounter((LARGE_INTEGER *)(puVar3 + 5));
      LOCK();
      DAT_7ff6b4c02380 = DAT_7ff6b4c02380 + 1;
      UNLOCK();
    }
    uVar2 = FUN_7ff6b4b5d9e0(param_1,iVar8,(longlong)puVar3);
    if ((char)uVar2 == '\0') {
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,puVar3,L"EffectCatalog.cpp",0xfe);
      }
      goto LAB_7ff6b4b5de33;
    }
    if (puVar3 == (undefined8 *)0x0) goto LAB_7ff6b4b5de33;
  }
  else {
    uVar2 = param_1[1] - *param_1 >> 3;
    if ((int)uVar2 <= iVar8) goto LAB_7ff6b4b5dd9b;
    if (uVar2 <= (ulonglong)(longlong)iVar8) {
      std::_Xout_of_range("invalid vector<T> subscript");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    puVar3 = *(undefined8 **)(*param_1 + (longlong)iVar8 * 8);
    if (puVar3 == (undefined8 *)0x0) goto LAB_7ff6b4b5dd9b;
  }
  *(undefined1 *)((longlong)puVar3 + 0x15) = param_4;
LAB_7ff6b4b5de33:
  plVar4 = (longlong *)*param_1;
  *(undefined4 *)(param_1 + 5) = 0;
  uVar2 = param_1[1] - (longlong)plVar4 >> 3;
  iVar8 = (int)uVar2;
  if (0 < iVar8) {
    do {
      if (uVar2 <= uVar5) {
        std::_Xout_of_range("invalid vector<T> subscript");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if (*plVar4 != 0) {
        *(int *)(param_1 + 5) = iVar6;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 1;
      plVar4 = plVar4 + 1;
    } while ((longlong)uVar5 < (longlong)iVar8);
  }
  return;
}



// ===== sub_2DEA0  FUN_7ff6b4b5dea0  size=340 =====

void FUN_7ff6b4b5dea0(longlong *param_1,longlong param_2,uint param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  char unaff_DIL;
  int iVar8;
  wchar_t *pwVar9;
  
  if (param_2 == 0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"EffectCatalog.cpp",0x119,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"EffectCatalog.cpp",0x119,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff6b4b6ba10("EffectCatalog.cpp",0x119,L"",pwVar9);
  }
  uVar5 = 0;
  iVar6 = (param_3 & 0xfff) - 1;
  iVar8 = 1;
  if (-1 < iVar6) {
    uVar3 = param_1[1] - *param_1 >> 3;
    if (iVar6 < (int)uVar3) {
      uVar7 = (ulonglong)iVar6;
      if (uVar3 <= uVar7) {
        std::_Xout_of_range("invalid vector<T> subscript");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      puVar1 = *(undefined8 **)(*param_1 + uVar7 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        *(int *)(param_1 + 4) = (int)param_1[4] + -1;
        if ((puVar1[4] != 0) && (*(char *)(puVar1[4] + 0x29) == '\x01')) {
          *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
        }
        (**(code **)*puVar1)(puVar1,1);
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,puVar1,L"EffectCatalog.cpp",0x55);
      }
      *(undefined8 *)(*param_1 + uVar7 * 8) = 0;
    }
  }
  plVar4 = (longlong *)*param_1;
  *(undefined4 *)(param_1 + 5) = 0;
  uVar3 = param_1[1] - (longlong)plVar4 >> 3;
  iVar6 = (int)uVar3;
  if (0 < iVar6) {
    do {
      if (uVar3 <= uVar5) {
        std::_Xout_of_range("invalid vector<T> subscript");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*plVar4 != 0) {
        *(int *)(param_1 + 5) = iVar8;
      }
      uVar5 = uVar5 + 1;
      iVar8 = iVar8 + 1;
      plVar4 = plVar4 + 1;
    } while ((longlong)uVar5 < (longlong)iVar6);
  }
  return;
}


