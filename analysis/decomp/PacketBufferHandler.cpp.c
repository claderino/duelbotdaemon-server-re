// #### module: PacketBufferHandler.cpp   (4 functions) ####

// ===== sub_349B0  FUN_7ff6b4b649b0  size=79 =====

void FUN_7ff6b4b649b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_7ff6b4b64710(param_1,param_2);
  *(longlong *)(param_1 + 0x28) = lVar1;
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 8) != 1) {
      *(undefined4 *)(lVar1 + 0xc) = 0x4bf099c0;
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b649de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      QueryPerformanceCounter((LARGE_INTEGER *)(*(longlong *)(param_1 + 0x28) + 0x10));
      return;
    }
    *(undefined4 *)(lVar1 + 0xc) = 0x3e800000;
    QueryPerformanceCounter((LARGE_INTEGER *)(*(longlong *)(param_1 + 0x28) + 0x10));
  }
  return;
}



// ===== sub_34A00  FUN_7ff6b4b64a00  size=121 =====

ulonglong FUN_7ff6b4b64a00(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ulonglong in_RAX;
  
  if (param_2 == 1) {
    if (*(longlong *)(param_1 + 0x3a0) != 0) {
      *(int *)(param_1 + 0x390) = *(int *)(param_1 + 0x390) + 1;
      iVar1 = *(int *)(*(longlong *)(param_1 + 0x3a0) + 8);
      in_RAX = (longlong)*(int *)(param_1 + 0x390) / (longlong)iVar1 & 0xffffffff;
      *(int *)(param_1 + 0x390) = *(int *)(param_1 + 0x390) % iVar1;
    }
  }
  else if (param_2 == 2) {
    if (*(longlong *)(param_1 + 0x3f8) != 0) {
      *(int *)(param_1 + 1000) = *(int *)(param_1 + 1000) + 1;
      iVar1 = *(int *)(param_1 + 1000);
      iVar2 = *(int *)(*(longlong *)(param_1 + 0x3f8) + 8);
      *(int *)(param_1 + 1000) = iVar1 % iVar2;
      return (longlong)iVar1 / (longlong)iVar2 & 0xffffffff;
    }
  }
  else if ((param_2 == 3) && (*(longlong *)(param_1 + 0x450) != 0)) {
    *(int *)(param_1 + 0x440) = *(int *)(param_1 + 0x440) + 1;
    iVar1 = *(int *)(param_1 + 0x440);
    iVar2 = *(int *)(*(longlong *)(param_1 + 0x450) + 8);
    *(int *)(param_1 + 0x440) = iVar1 % iVar2;
    return (longlong)iVar1 / (longlong)iVar2 & 0xffffffff;
  }
  return in_RAX;
}



// ===== sub_34A80  FUN_7ff6b4b64a80  size=70 =====

void FUN_7ff6b4b64a80(longlong param_1)

{
  short sVar1;
  
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  sVar1 = (**(code **)(*(longlong *)(param_1 + 0x358) + 0x18))();
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(int *)(param_1 + 0x318) = (int)sVar1;
  return;
}



// ===== sub_425C0  FUN_7ff6b4b725c0  size=181 =====

int FUN_7ff6b4b725c0(undefined8 param_1,longlong param_2,short *param_3,int param_4,
                    undefined8 param_5,undefined8 *param_6)

{
  short sVar1;
  
  if (1 < param_4) {
    sVar1 = *param_3;
    if ((sVar1 < 2) || (4000 < sVar1)) {
      FUN_7ff6b4b65bd0(0,L"source\\PacketBufferHandler.cpp",0x3f,
                       L"== CRASH == [session], TrustedPacketBufferHandler; invalid packet size, id:%I64X, header->size:%d"
                       ,(char)*(undefined8 *)(param_2 + 0x68));
      FUN_7ff6b4b64ff0(L"source\\PacketBufferHandler.cpp",0x3f,
                       L"== CRASH == [session], TrustedPacketBufferHandler; invalid packet size, id:%I64X, header->size:%d"
                       ,*(undefined8 *)(param_2 + 0x68));
      return -1;
    }
    if (sVar1 <= param_4) {
      if (param_6 != (undefined8 *)0x0) {
        *param_6 = param_3;
      }
      return (int)*param_3;
    }
  }
  return 0;
}


