// #### module: LogBuffer.cpp   (1 functions) ####

// ===== sub_40A10  FUN_7ff6b4b70a10  size=220 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff6b4b70a10(uint *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 2) == 0) {
    if (*param_1 != 0) {
      FUN_7ff6b4b65bd0(0,L"source\\LogBuffer.cpp",0xae,
                       L"== CRASH == [LogBuffer], _list는 NULL이지만 _count(%d)는 0이 아닙니다."
                       ,(char)*param_1);
      FUN_7ff6b4b64ff0(L"source\\LogBuffer.cpp",0xae,
                       L"== CRASH == [LogBuffer], _list는 NULL이지만 _count(%d)는 0이 아닙니다."
                       ,(ulonglong)*param_1);
    }
    puVar2 = FUN_7ff6b4b70d10();
    *param_1 = 0x10;
    *(undefined8 **)(param_1 + 2) = puVar2;
  }
  puVar2 = *(undefined8 **)(param_1 + 2);
  uVar1 = puVar2[4];
  *param_1 = *param_1 - 1;
  *(undefined8 *)(param_1 + 2) = uVar1;
  puVar2[4] = 0;
  LOCK();
  *(int *)((longlong)puVar2 + 0xc) = *(int *)((longlong)puVar2 + 0xc) + 1;
  UNLOCK();
  puVar2[2] = 0;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *(undefined4 *)(puVar2 + 1) = 0x10a;
  *(undefined1 *)((longlong)puVar2 + 0x8c) = 0;
  *puVar2 = &PTR_FUN_7ff6b4bddcf0;
  puVar2[3] = &PTR_FUN_7ff6b4bddd10;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  LOCK();
  _DAT_7ff6b4bfc280 = _DAT_7ff6b4bfc280 + 1;
  UNLOCK();
  return puVar2;
}


