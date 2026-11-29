// #### module: FragmentPacket.cpp   (5 functions) ####

// ===== sub_024D0  FUN_7ff6b4b324d0  size=83 =====

undefined8 * FUN_7ff6b4b324d0(undefined8 *param_1,undefined2 param_2)

{
  ULONGLONG UVar1;
  
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 1) = 10;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)(param_1 + 5) = param_2;
  *param_1 = &PTR_FUN_7ff6b4bbc7b0;
  UVar1 = GetTickCount64();
  param_1[6] = UVar1 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
  return param_1;
}



// ===== sub_07970  FUN_7ff6b4b37970  size=408 =====

ulonglong FUN_7ff6b4b37970(longlong *param_1,longlong param_2,undefined1 *param_3)

{
  short *psVar1;
  int iVar2;
  longlong lVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  short sVar8;
  char unaff_DIL;
  undefined4 uVar9;
  wchar_t *pwVar10;
  
  lVar3 = *(longlong *)(param_2 + 8);
  *param_3 = 0;
  iVar2 = *(int *)(lVar3 + 4);
  if (iVar2 == 0) {
    uVar6 = FUN_7ff6b4b6a490(param_1,(longlong)(*(short **)(param_2 + 8) + 1),
                             **(short **)(param_2 + 8) + -2);
    if ((char)uVar6 == '\0') {
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, END_DATA";
      uVar9 = 0xac;
LAB_7ff6b4b37ae5:
      uVar7 = FUN_7ff6b4b65bd0(0,L"..\\Packet\\FragmentPacket.cpp",uVar9,pwVar10,unaff_DIL);
      return uVar7 & 0xffffffffffffff00;
    }
    uVar5 = *(uint *)((longlong)param_1 + 100);
    if (*(uint *)(param_1 + 2) != uVar5) {
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, Size != total";
      uVar9 = 0xb0;
      goto LAB_7ff6b4b37ae5;
    }
  }
  else {
    if (iVar2 == -1) {
      if ((int)param_1[2] == 0) {
        pwVar10 = L"FragmentPacketConcatenater::Add() failed, Size = 0";
        uVar9 = 0xb8;
        goto LAB_7ff6b4b37ae5;
      }
      uVar7 = FUN_7ff6b4b6a490(param_1,(longlong)(*(short **)(param_2 + 8) + 1),
                               **(short **)(param_2 + 8) + -2);
      if ((char)uVar7 == '\0') {
        pwVar10 = L"FragmentPacketConcatenater::Add() failed, MORE_DATA";
        uVar9 = 0xbc;
        goto LAB_7ff6b4b37ae5;
      }
      goto LAB_7ff6b4b37a97;
    }
    if (iVar2 < 1) {
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, total < 0";
      uVar9 = 0xd2;
      goto LAB_7ff6b4b37ae5;
    }
    if (((ushort)(**(short **)(param_2 + 8) - 2) - 6 != iVar2) || ((int)param_1[2] != 0)) {
      uVar7 = FUN_7ff6b4b6a490(param_1,(longlong)(*(short **)(param_2 + 8) + 1),
                               **(short **)(param_2 + 8) + -2);
      if ((char)uVar7 != '\0') goto LAB_7ff6b4b37a97;
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, FIRST";
      uVar9 = 0xcc;
      goto LAB_7ff6b4b37ae5;
    }
    psVar1 = *(short **)(param_2 + 8) + 1;
    sVar8 = **(short **)(param_2 + 8) + -2;
    uVar4 = (**(code **)(*param_1 + 0x28))(param_1,psVar1,sVar8);
    if (0x7fff < uVar4) {
      pwVar10 = L"FragmentPacketConcatenater::Add() failed, add failed";
      uVar9 = 0xc4;
      goto LAB_7ff6b4b37ae5;
    }
    uVar5 = (uint)(short)uVar4;
    param_1[1] = (longlong)(short)uVar4 + (longlong)psVar1;
    *(uint *)(param_1 + 2) = (int)sVar8 - uVar5;
  }
  uVar7 = (ulonglong)uVar5;
  *param_3 = 1;
LAB_7ff6b4b37a97:
  return CONCAT71((int7)(uVar7 >> 8),1);
}



// ===== sub_07B10  FUN_7ff6b4b37b10  size=149 =====

undefined8 FUN_7ff6b4b37b10(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char unaff_DIL;
  wchar_t *pwVar3;
  
  if (param_2 == 0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"..\\Packet\\FragmentPacket.cpp",0xdb,L"== CRASH == ASSERT CRASH",unaff_DIL)
    ;
    FUN_7ff6b4b64ff0(L"..\\Packet\\FragmentPacket.cpp",0xdb,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff6b4b6ba10("..\\Packet\\FragmentPacket.cpp",0xdb,L"",pwVar3);
  }
  uVar2 = FUN_7ff6b4b6a670(param_1,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_2 + 0x60);
  uVar1 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 100) = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}



// ===== sub_07C10  FUN_7ff6b4b37c10  size=143 =====

undefined8 * FUN_7ff6b4b37c10(undefined8 param_1,undefined8 *param_2)

{
  wchar_t *pwVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    pwVar1 = L"== CRASH == [network], FragmentPacketConcatenater Clone() failed";
    FUN_7ff6b4b65bd0(0,L"..\\Packet\\FragmentPacket.cpp",0x104,
                     L"== CRASH == [network], FragmentPacketConcatenater Clone() failed",-2);
    FUN_7ff6b4b64ff0(L"..\\Packet\\FragmentPacket.cpp",0x104,
                     L"== CRASH == [network], FragmentPacketConcatenater Clone() failed",pwVar1);
    param_2 = (undefined8 *)0x0;
  }
  else {
    param_2[6] = 0;
    param_2[7] = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    param_2[5] = &PTR_LAB_7ff6b4bbc770;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xffffffff;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    param_2[3] = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *param_2 = &PTR_FUN_7ff6b4bbcbd8;
    *(undefined2 *)(param_2 + 0xc) = 0;
    *(undefined4 *)((longlong)param_2 + 100) = 0;
  }
  return param_2;
}



// ===== sub_07CB0  FUN_7ff6b4b37cb0  size=50 =====

undefined8 * FUN_7ff6b4b37cb0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_7ff6b4bbcc78;
  memset(param_1 + 3,0,0x60);
  return param_1;
}


