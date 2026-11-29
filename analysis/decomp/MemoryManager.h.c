// #### module: MemoryManager.h   (1 functions) ####

// ===== sub_3A860  FUN_7ff6b4b6a860  size=155 =====

uint FUN_7ff6b4b6a860(uint *param_1,undefined2 param_2,undefined8 param_3,undefined4 param_4,
                     undefined1 param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  DWORD DVar4;
  undefined8 *puVar5;
  
  uVar3 = *param_1;
  if ((uVar3 == 0) && (*(longlong *)(param_1 + 4) != 0)) {
    LOCK();
    puVar1 = param_1 + 1;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    uVar3 = uVar2 + 1;
    if ((0 < (int)uVar3) && ((int)uVar3 <= (int)param_1[2])) {
      puVar5 = (undefined8 *)((longlong)(int)uVar2 * 0x20 + *(longlong *)(param_1 + 4));
      *puVar5 = DAT_7ff6b4bfc168;
      DVar4 = GetCurrentThreadId();
      puVar5[1] = param_3;
      *(DWORD *)((longlong)puVar5 + 0x14) = DVar4;
      *(undefined4 *)(puVar5 + 2) = param_4;
      *(undefined1 *)((longlong)puVar5 + 0x1a) = param_5;
      *(undefined2 *)(puVar5 + 3) = param_2;
      return 1;
    }
  }
  return uVar3 & 0xffffff00;
}


