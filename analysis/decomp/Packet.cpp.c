// #### module: Packet.cpp   (20 functions) ####

// ===== sub_2C210  FUN_7ff6b4b5c210  size=74 =====

undefined8 FUN_7ff6b4b5c210(longlong param_1)

{
  undefined8 uVar1;
  
  FUN_7ff6b4b331d0(*(LPCRITICAL_SECTION *)(DAT_7ff6b4bfbfc0 + 0x750),
                   (longlong)*(int *)(*(longlong *)(DAT_7ff6b4bfbfc0 + 0x728) + 0x50));
  uVar1 = FUN_7ff6b4b784d0(*(longlong *)(DAT_7ff6b4bfc160 + 0x718),3000,param_1);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_2C270  FUN_7ff6b4b5c270  size=56 =====

undefined8 FUN_7ff6b4b5c270(longlong param_1)

{
  undefined8 uVar1;
  
  FUN_7ff6b4b5c550(DAT_7ff6b4bfbfc0);
  uVar1 = FUN_7ff6b4b784d0(*(longlong *)(DAT_7ff6b4bfc160 + 0x718),1000,param_1);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_2C2D0  FUN_7ff6b4b5c2d0  size=50 =====

undefined8 FUN_7ff6b4b5c2d0(longlong param_1)

{
  undefined8 uVar1;
  
  FUN_7ff6b4b55040();
  uVar1 = FUN_7ff6b4b784d0(*(longlong *)(DAT_7ff6b4bfc160 + 0x718),DAT_7ff6b4bee51c,param_1);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_2C310  FUN_7ff6b4b5c310  size=339 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff6b4b5c310(int param_1,undefined8 *param_2,undefined8 param_3,wchar_t *param_4)

{
  undefined1 auStack_7c8 [32];
  undefined8 local_7a8;
  undefined **local_798 [5];
  HANDLE local_770;
  undefined8 local_70;
  undefined8 *local_68;
  undefined **local_58;
  undefined **local_50;
  undefined8 local_48;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_7a8 = 0xfffffffffffffffe;
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_7c8;
  FUN_7ff6b4b6cad0(local_798);
  local_798[0] = &PTR_FUN_7ff6b4bd7d80;
  local_70 = 0;
  local_68 = (undefined8 *)0x0;
  local_58 = &PTR_LAB_7ff6b4bd7d08;
  local_50 = &PTR_LAB_7ff6b4bd7d40;
  local_48 = 0;
  local_28 = 0;
  local_20 = 0;
  DAT_7ff6b4bfbfc0 = local_798;
  FUN_7ff6b4b6c6d0(param_1,param_2,param_3,param_4);
  local_798[0] = &PTR_FUN_7ff6b4bd7d80;
  if (local_68 != (undefined8 *)0x0) {
    (**(code **)*local_68)(local_68,1);
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,local_68,L"DuelBotDaemon.cpp",0x7c);
    local_68 = (undefined8 *)0x0;
  }
  local_50 = &PTR_LAB_7ff6b4bd7cc8;
  local_58 = &PTR_LAB_7ff6b4bd7cc8;
  local_798[0] = &PTR_FUN_7ff6b4bdd590;
  DAT_7ff6b4bfc160 = 0;
  if (local_770 != (HANDLE)0x0) {
    CloseHandle(local_770);
  }
  return 0;
}



// ===== sub_2C470  FUN_7ff6b4b5c470  size=23 =====

undefined8 *
FUN_7ff6b4b5c470(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff6b4b5c4a0(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_2C4A0  FUN_7ff6b4b5c4a0  size=169 =====

void FUN_7ff6b4b5c4a0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_7ff6b4bd7d80;
  puVar1 = (undefined8 *)param_1[0xe6];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,param_3,param_4,0xfffffffffffffffe);
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,param_1[0xe6],L"DuelBotDaemon.cpp",0x7c);
    param_1[0xe6] = 0;
  }
  param_1[0xe9] = &PTR_LAB_7ff6b4bd7cc8;
  param_1[0xe8] = &PTR_LAB_7ff6b4bd7cc8;
  *param_1 = &PTR_FUN_7ff6b4bdd590;
  DAT_7ff6b4bfc160 = 0;
  if ((HANDLE)param_1[5] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[5]);
    param_1[5] = 0;
  }
  return;
}



// ===== sub_2C550  FUN_7ff6b4b5c550  size=659 =====

void FUN_7ff6b4b5c550(longlong param_1)

{
  longlong lVar1;
  
  if (*(longlong *)(param_1 + 0x738) != 0) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,1,DAT_7ff6b4c02000);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,2,DAT_7ff6b4c02040);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,3,DAT_7ff6b4c02080);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,4,DAT_7ff6b4c020c0);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,5,DAT_7ff6b4c02100);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,6,DAT_7ff6b4c02140);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,7,DAT_7ff6b4c02180);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,8,DAT_7ff6b4c021c0);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,9,DAT_7ff6b4c02200);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,10,DAT_7ff6b4c02240);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,0xb,DAT_7ff6b4c02280);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,0xc,DAT_7ff6b4c022c0);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,0xd,DAT_7ff6b4c02300);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,0xe,DAT_7ff6b4c02340);
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x738) + 8);
    if (lVar1 != 0) {
      (*DAT_7ff6b4c029d0)(DAT_7ff6b4c02990,lVar1,0xf,DAT_7ff6b4c02380);
    }
  }
  return;
}



// ===== sub_2C7F0  FUN_7ff6b4b5c7f0  size=457 =====

undefined8
FUN_7ff6b4b5c7f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  uVar4 = (**(code **)(*DAT_7ff6b4bfc160 + 0x10))();
  puVar5 = (undefined8 *)FUN_7ff6b4b72ce0(uVar4,param_2,param_3,param_4);
  *(undefined8 **)(param_1 + 0x728) = puVar5;
  if (puVar5 == (undefined8 *)0x0) {
    return 0;
  }
  SetCurrentDirectoryW((LPCWSTR)*puVar5);
  lVar2 = DAT_7ff6b4bfc158;
  uVar8 = 0x105;
  uVar9 = 3;
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x728) + 0x4c);
  if (-1 < iVar1) {
    uVar3 = 0x105;
    if (1 < iVar1) {
      if (iVar1 != 2) goto LAB_7ff6b4b5c85e;
      uVar3 = 0x147;
    }
    uVar8 = uVar3;
    uVar9 = 7;
  }
LAB_7ff6b4b5c85e:
  *(undefined4 *)(DAT_7ff6b4bfc158 + 0x218) = uVar9;
  *(undefined4 *)(lVar2 + 0x21c) = uVar8;
  FUN_7ff6b4b6b850(*(wchar_t **)(*(longlong *)(param_1 + 0x728) + 0x10));
  puVar6 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,0x508,L"DuelBotDaemon.cpp",0xb4,uVar10);
  puVar5 = (undefined8 *)0x0;
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = FUN_7ff6b4b71300(puVar6,*(wchar_t **)(*(longlong *)(param_1 + 0x728) + 0x10),
                              *(undefined4 *)(*(longlong *)(param_1 + 0x728) + 0x38));
  }
  *(undefined8 **)(param_1 + 0x730) = puVar5;
  puVar5[0xe] = 0;
  *(undefined4 *)(puVar5 + 0xf) = 0;
  *(undefined1 *)(*(longlong *)(param_1 + 0x730) + 0x71) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x730) + 0x70) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x730) + 0x73) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x730) + 0x75) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x72) = 0;
  if (DAT_7ff6b4bfc1d0 == (longlong *)0x0) {
    puVar5 = (undefined8 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x168,L"source\\LogNetwork.cpp",0x29);
    plVar7 = (longlong *)0x0;
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = FUN_7ff6b4b726a0(puVar5);
    }
    DAT_7ff6b4bfc1d0 = plVar7;
  }
  *(undefined1 *)((longlong)DAT_7ff6b4bfc1d0 + 0x72) = 0;
  FUN_7ff6b4b65910(*(longlong **)(param_1 + 8));
  FUN_7ff6b4b65910(*(longlong **)(param_1 + 0x730));
  if (DAT_7ff6b4bfc1d0 == (longlong *)0x0) {
    puVar5 = (undefined8 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,0x168,L"source\\LogNetwork.cpp",0x29);
    plVar7 = (longlong *)0x0;
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = FUN_7ff6b4b726a0(puVar5);
    }
    DAT_7ff6b4bfc1d0 = plVar7;
  }
  uVar4 = FUN_7ff6b4b65910(DAT_7ff6b4bfc1d0);
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_2E1D0  FUN_7ff6b4b5e1d0  size=584 =====

void FUN_7ff6b4b5e1d0(longlong *param_1,undefined8 *param_2,ulonglong param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *local_res18 [2];
  
  if (param_3 != 0) {
    puVar5 = (undefined8 *)param_1[1];
    lVar7 = (longlong)puVar5 - *param_1 >> 3;
    if (0x1fffffffffffffffU - lVar7 < param_3) {
      std::_Xlength_error("vector<T> too long");
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    uVar1 = lVar7 + param_3;
    uVar8 = param_1[2] - *param_1 >> 3;
    if (uVar8 < uVar1) {
      if (0x1fffffffffffffff - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (uVar8 < uVar1) {
        uVar8 = uVar1;
      }
      puVar5 = (undefined8 *)
               (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                         (DAT_7ff6b4bfba38,uVar8 * 8,
                          L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                          ,0x3c,0xfffffffffffffffe);
      lVar7 = (longlong)param_2 - *param_1 >> 3;
      local_res18[0] = puVar5;
      FUN_7ff6b4b5e420(puVar5 + lVar7,param_3,param_4);
      FUN_7ff6b4b74d80((undefined8 *)*param_1,param_2,puVar5);
      FUN_7ff6b4b74d80(param_2,(undefined8 *)param_1[1],puVar5 + lVar7 + param_3);
      lVar7 = *param_1;
      lVar2 = param_1[1];
      if (lVar7 != 0) {
        (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                  (DAT_7ff6b4bfba38,lVar7,
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                   ,0x40);
      }
      param_1[2] = (longlong)(puVar5 + uVar8);
      param_1[1] = (longlong)(puVar5 + param_3 + (lVar2 - lVar7 >> 3));
      *param_1 = (longlong)puVar5;
    }
    else if ((ulonglong)((longlong)puVar5 - (longlong)param_2 >> 3) < param_3) {
      puVar6 = (undefined8 *)*param_4;
      local_res18[0] = puVar6;
      FUN_7ff6b4b74d80(param_2,puVar5,param_2 + param_3);
      FUN_7ff6b4b5e420((undefined8 *)param_1[1],param_3 - (param_1[1] - (longlong)param_2 >> 3),
                       local_res18);
      param_1[1] = param_1[1] + param_3 * 8;
      lVar7 = param_1[1];
      for (; param_2 != (undefined8 *)(lVar7 + param_3 * -8); param_2 = param_2 + 1) {
        *param_2 = puVar6;
      }
    }
    else {
      uVar3 = *param_4;
      puVar6 = FUN_7ff6b4b74d80(puVar5 + -param_3,puVar5,puVar5);
      param_1[1] = (longlong)puVar6;
      lVar7 = (longlong)(puVar5 + -param_3) - (longlong)param_2 >> 3;
      memmove(puVar5 + -lVar7,param_2,lVar7 * 8);
      puVar5 = param_2;
      if (param_2 != param_2 + param_3) {
        do {
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        } while (puVar5 != param_2 + param_3);
      }
    }
  }
  return;
}



// ===== sub_36680  FUN_7ff6b4b66680  size=179 =====

longlong FUN_7ff6b4b66680(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  char unaff_SIL;
  longlong lVar2;
  wchar_t *pwVar3;
  
  if (param_2 == (longlong *)0x0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0x41,L"== CRASH == ASSERT CRASH",unaff_SIL);
    FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0x41,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff6b4b6ba10("source\\Packet.cpp",0x41,L"",pwVar3);
  }
  if (param_1[1] == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (longlong)*(short *)param_1[1] + param_1[1];
  }
  lVar1 = FUN_7ff6b4b665e0(param_1);
  if (lVar1 != 0) {
    (**(code **)(*param_2 + 0x20))(param_2,param_1,lVar2);
  }
  return lVar1;
}



// ===== sub_36740  FUN_7ff6b4b66740  size=241 =====

ulonglong FUN_7ff6b4b66740(longlong param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  short sVar1;
  short *psVar2;
  char *pcVar3;
  ulonglong uVar4;
  int iVar5;
  wchar_t *pwVar6;
  undefined8 local_res20;
  char in_stack_ffffffffffffffb8;
  
  local_res20 = param_4;
  if ((param_2 == (longlong *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0x7a,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffb8);
    FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0x7a,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff6b4b6ba10("source\\Packet.cpp",0x7a,L"",pwVar6);
  }
  iVar5 = param_3;
  if (param_3 < 0) {
    iVar5 = (int)param_2[2] - *(int *)((longlong)param_2 + 0x14);
  }
  psVar2 = *(short **)(param_1 + 8);
  sVar1 = *psVar2;
  pcVar3 = (char *)(**(code **)(*param_2 + 0x28))(param_2);
  uVar4 = FUN_7ff6b4b6f440((float *)((longlong)psVar2 + (longlong)sVar1),4000 - (int)sVar1,pcVar3,
                           (longlong)iVar5,(longlong)&local_res20);
  (**(code **)(*param_2 + 0x10))(param_2,param_3);
  FUN_7ff6b4b66a00(param_1,(short)uVar4);
  return uVar4 & 0xffff;
}



// ===== sub_36840  FUN_7ff6b4b66840  size=207 =====

void FUN_7ff6b4b66840(longlong param_1,void *param_2,ushort param_3)

{
  char unaff_DIL;
  uint uVar1;
  wchar_t *pwVar2;
  
  if (param_3 < 0x8000) {
    if (*(short **)(param_1 + 8) == (short *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4000 - (int)**(short **)(param_1 + 8);
    }
    if ((int)(short)param_3 <= (int)(uVar1 & 0xffff)) goto LAB_7ff6b4b668d6;
  }
  pwVar2 = L"== CRASH == ASSERT CRASH";
  FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0xe2,L"== CRASH == ASSERT CRASH",unaff_DIL);
  FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0xe2,L"== CRASH == ASSERT CRASH",pwVar2);
  FUN_7ff6b4b6ba10("source\\Packet.cpp",0xe2,L"",pwVar2);
LAB_7ff6b4b668d6:
  if (0 < (short)param_3) {
    memmove((void *)((longlong)**(short **)(param_1 + 8) + (longlong)*(short **)(param_1 + 8)),
            param_2,(longlong)(short)param_3);
    **(short **)(param_1 + 8) = **(short **)(param_1 + 8) + param_3;
  }
  return;
}



// ===== sub_36910  FUN_7ff6b4b66910  size=234 =====

void FUN_7ff6b4b66910(longlong *param_1,void *param_2,ushort param_3)

{
  uint uVar1;
  wchar_t *pwVar2;
  char unaff_R12B;
  
  if (param_3 < 0x8000) {
    if ((short *)param_1[1] == (short *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4000 - (int)*(short *)param_1[1];
    }
    if ((int)(short)param_3 <= (int)(uVar1 & 0xffff)) goto LAB_7ff6b4b669ac;
  }
  pwVar2 = L"== CRASH == ASSERT CRASH";
  FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0xec,L"== CRASH == ASSERT CRASH",unaff_R12B);
  FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0xec,L"== CRASH == ASSERT CRASH",pwVar2);
  FUN_7ff6b4b6ba10("source\\Packet.cpp",0xec,L"",pwVar2);
LAB_7ff6b4b669ac:
  if ((short *)param_1[1] == (short *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 4000 - (int)*(short *)param_1[1];
  }
  if ((int)(uVar1 & 0xffff) < (int)(short)param_3) {
    FUN_7ff6b4b665e0(param_1);
  }
  FUN_7ff6b4b66840((longlong)param_1,param_2,param_3);
  return;
}



// ===== sub_36A00  FUN_7ff6b4b66a00  size=153 =====

void FUN_7ff6b4b66a00(longlong param_1,short param_2)

{
  short *psVar1;
  char unaff_DIL;
  wchar_t *pwVar2;
  
  psVar1 = *(short **)(param_1 + 8);
  if ((psVar1 == (short *)0x0) || ((int)(uint)(ushort)(4000 - *psVar1) < (int)param_2)) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff6b4b6ba10("source\\Packet.cpp",0xf6,L"",pwVar2);
    **(short **)(param_1 + 8) = **(short **)(param_1 + 8) + param_2;
    return;
  }
  *psVar1 = *psVar1 + param_2;
  return;
}



// ===== sub_36AA0  FUN_7ff6b4b66aa0  size=157 =====

void FUN_7ff6b4b66aa0(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  wchar_t *pwVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  char in_stack_ffffffffffffffe8;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((param_2 == (char *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0x1a9,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0x1a9,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("source\\Packet.cpp",0x1a9,L"",pwVar1);
  }
  FUN_7ff6b4b6f7d0(*(short **)(param_1 + 8) + 1,(int)**(short **)(param_1 + 8) - 2,param_2,
                   0xffffffffffffffff,(longlong)&local_res18);
  return;
}



// ===== sub_36B40  FUN_7ff6b4b66b40  size=335 =====

ulonglong FUN_7ff6b4b66b40(longlong param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  short *psVar1;
  char *pcVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  undefined8 local_res20;
  char in_stack_ffffffffffffffb8;
  
  local_res20 = param_4;
  if (param_2 == (longlong *)0x0) {
    pwVar7 = L"== CRASH == [packet], invalid pdr";
    FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0x1b8,L"== CRASH == [packet], invalid pdr",
                     in_stack_ffffffffffffffb8);
    pwVar6 = L"== CRASH == [packet], invalid pdr";
    uVar4 = 0x1b8;
  }
  else {
    if (*(short **)(param_1 + 8) != (short *)0x0) {
      if (**(short **)(param_1 + 8) + -2 <= (int)param_2[3]) {
        FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0x1c5,
                         L"[packet], pdr->offset %d >= CurHeader->size %d - HEADER_SIZE %d",
                         (char)param_2[3]);
        return 0;
      }
      iVar5 = param_3;
      if (param_3 < 0) {
        iVar5 = (int)param_2[2] - *(int *)((longlong)param_2 + 0x14);
      }
      psVar1 = *(short **)(param_1 + 8);
      uVar4 = *(uint *)(param_2 + 3);
      pcVar2 = (char *)(**(code **)(*param_2 + 0x28))(param_2);
      uVar3 = FUN_7ff6b4b6f7d0((short *)((ulonglong)uVar4 + 2 + (longlong)psVar1),
                               ((int)*psVar1 - uVar4) - 2,pcVar2,(longlong)iVar5,
                               (longlong)&local_res20);
      *(int *)((longlong)param_2 + 0x14) = *(int *)((longlong)param_2 + 0x14) + param_3;
      *(uint *)(param_2 + 3) = (int)param_2[3] + ((uint)uVar3 & 0xffff);
      return uVar3;
    }
    pwVar7 = L"== CRASH == [packet], invalid CurHeader";
    FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0x1bd,L"== CRASH == [packet], invalid CurHeader",
                     in_stack_ffffffffffffffb8);
    pwVar6 = L"== CRASH == [packet], invalid CurHeader";
    uVar4 = 0x1bd;
  }
  FUN_7ff6b4b64ff0(L"source\\Packet.cpp",uVar4,pwVar6,pwVar7);
  return 0;
}



// ===== sub_36C90  FUN_7ff6b4b66c90  size=139 =====

void FUN_7ff6b4b66c90(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  char unaff_BL;
  wchar_t *pwVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((param_2 == (char *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0x227,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0x227,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("source\\Packet.cpp",0x227,L"",pwVar1);
  }
  FUN_7ff6b4b6ff30((short *)(*(longlong *)(param_1 + 8) + 2),param_2,(longlong)&local_res18);
  return;
}



// ===== sub_382B0  FUN_7ff6b4b682b0  size=528 =====

ulonglong FUN_7ff6b4b682b0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  wchar_t *pwVar9;
  longlong local_res8;
  ulonglong uVar10;
  longlong local_30;
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  uVar7 = 0;
  local_28 = 0;
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  uVar8 = *(uint *)(*(longlong *)(param_1 + 0xe0) + 0x48);
  if (*(uint *)(param_1 + 0x78) <= uVar8) {
    do {
      uVar7 = (uint)uVar6;
      uVar10 = (ulonglong)(0xfa8 - *(int *)(*(longlong *)(param_1 + 0xe0) + 0x48));
      iVar4 = (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x28))
                        (*(longlong **)(param_1 + 0xe8),param_1,
                         uVar6 + 0x4c + *(longlong *)(param_1 + 0xe0),uVar8,uVar10,&local_res8);
      lVar2 = local_res8;
      if (iVar4 < 0) goto LAB_7ff6b4b6849e;
      if (iVar4 == 0) break;
      if (local_res8 == 0) {
        pwVar9 = L"== CRASH == ASSERT CRASH";
        FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0x235,L"== CRASH == ASSERT CRASH",(char)uVar10);
        FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0x235,L"== CRASH == ASSERT CRASH",pwVar9);
        FUN_7ff6b4b6ba10("source\\Packet.cpp",0x235,L"",pwVar9);
      }
      FUN_7ff6b4b66450(&local_30);
      local_28 = lVar2;
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
      cVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_1,&local_30);
      if (cVar3 == '\0') {
        FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x3c4,
                         L"[session], packet handler failed, id:%I64x, this:%p, port-running:%s",
                         (char)*(undefined8 *)(param_1 + 0x68));
        goto LAB_7ff6b4b6849e;
      }
      uVar7 = uVar7 + iVar4;
      uVar6 = (ulonglong)uVar7;
      uVar8 = *(int *)(*(longlong *)(param_1 + 0xe0) + 0x48) - uVar7;
    } while (*(uint *)(param_1 + 0x78) <= uVar8);
  }
  lVar2 = *(longlong *)(param_1 + 0xe0);
  uVar8 = *(uint *)(lVar2 + 0x48);
  if (uVar8 < uVar7) {
    FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x3d2,
                     L"[session], clear recv buffer error, id:%I64x, this:%p",
                     (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff6b4b6849e:
    uVar6 = FUN_7ff6b4b66450(&local_30);
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    if (uVar7 < uVar8) {
      memmove((void *)(lVar2 + 0x4c),(void *)((ulonglong)uVar7 + 0x4c + lVar2),
              (ulonglong)(uVar8 - uVar7));
    }
    *(int *)(lVar2 + 0x48) = *(int *)(lVar2 + 0x48) - uVar7;
    uVar5 = FUN_7ff6b4b66450(&local_30);
    uVar6 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar6;
}



// ===== sub_38540  FUN_7ff6b4b68540  size=415 =====

void FUN_7ff6b4b68540(longlong param_1,char *param_2,longlong param_3)

{
  short *psVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  undefined8 *local_res8;
  char in_stack_ffffffffffffffa8;
  longlong local_40;
  short *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  if (param_2 == (char *)0x0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Session.cpp",0x46d,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff6b4b64ff0(L"source\\Session.cpp",0x46d,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("source\\Session.cpp",0x46d,L"",pwVar4);
  }
  local_38 = (short *)0x0;
  local_40 = 0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  puVar2 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
  psVar1 = (short *)(puVar2 + 4);
  *psVar1 = 2;
  local_38 = psVar1;
  local_30 = puVar2;
  local_28 = puVar2;
  uVar3 = FUN_7ff6b4b6f440((float *)((longlong)puVar2 + 0x22),0xf9e,param_2,0xffffffffffffffff,
                           param_3);
  if ((int)(uint)(ushort)(4000 - *psVar1) < (int)(short)uVar3) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",(char)param_3);
    FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("source\\Packet.cpp",0xf6,L"",pwVar4);
  }
  *psVar1 = *psVar1 + (short)uVar3;
  FUN_7ff6b4b70270((longlong)puVar2,*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120))
  ;
  local_res8 = puVar2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff6b4b68930(param_1,(longlong *)&local_res8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  FUN_7ff6b4b66450(&local_40);
  return;
}



// ===== sub_42950  FUN_7ff6b4b72950  size=899 =====

void FUN_7ff6b4b72950(longlong param_1,longlong param_2)

{
  short *psVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  short *psVar9;
  wchar_t *pwVar10;
  undefined8 *local_res8;
  undefined8 uVar11;
  longlong local_50;
  short *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  uVar11 = 0xfffffffffffffffe;
  if (0 < *(int *)(param_1 + 0xb8)) {
    while (param_2 != 0) {
      if (*(char *)(param_2 + 0x8c) == '\0') {
        local_48 = (short *)0x0;
        local_50 = 0;
        local_40 = (undefined8 *)0x0;
        local_38 = (undefined8 *)0x0;
        puVar5 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
        psVar1 = (short *)(puVar5 + 4);
        psVar1[0] = 2;
        psVar1[1] = 0;
        local_48 = psVar1;
        local_40 = puVar5;
        local_38 = puVar5;
        FUN_7ff6b4b657c0((wchar_t *)((longlong)puVar5 + 0x24),
                         (ulonglong)((ushort)(4000U - *psVar1) >> 1),L"%c> ",
                         (ulonglong)(ushort)L"EDTNRA12345"[*(int *)(param_2 + 0x78)]);
        lVar6 = -1;
        psVar9 = (short *)((longlong)puVar5 +
                          (longlong)*(short *)((longlong)puVar5 + 0x22) * 2 + 0x24);
        do {
          if (lVar6 == 0) break;
          lVar6 = lVar6 + -1;
          sVar2 = *psVar9;
          psVar9 = psVar9 + 1;
        } while (sVar2 != 0);
        *(short *)((longlong)puVar5 + 0x22) =
             *(short *)((longlong)puVar5 + 0x22) + (~(ushort)lVar6 - 1);
        wcsncpy((wchar_t *)
                ((longlong)puVar5 + (longlong)*(short *)((longlong)puVar5 + 0x22) * 2 + 0x24),
                (wchar_t *)(param_2 + 0x8e),
                (ulonglong)((ushort)(4000U - *psVar1) >> 1) -
                (longlong)*(short *)((longlong)puVar5 + 0x22));
        lVar6 = -1;
        psVar9 = (short *)((longlong)puVar5 +
                          (longlong)*(short *)((longlong)puVar5 + 0x22) * 2 + 0x24);
        do {
          if (lVar6 == 0) break;
          lVar6 = lVar6 + -1;
          sVar2 = *psVar9;
          psVar9 = psVar9 + 1;
        } while (sVar2 != 0);
        *(ushort *)((longlong)puVar5 + 0x22) =
             *(short *)((longlong)puVar5 + 0x22) + (~(ushort)lVar6 - 1);
        lVar6 = -1;
        psVar9 = (short *)((longlong)puVar5 + 0x24);
        do {
          if (lVar6 == 0) break;
          lVar6 = lVar6 + -1;
          sVar2 = *psVar9;
          psVar9 = psVar9 + 1;
        } while (sVar2 != 0);
        sVar2 = (~(ushort)lVar6 - 1) * 2;
        if ((int)(uint)(ushort)(4000 - *psVar1) < (int)sVar2) {
          pwVar10 = L"== CRASH == ASSERT CRASH";
          FUN_7ff6b4b65bd0(0,L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",(char)uVar11);
          FUN_7ff6b4b64ff0(L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",pwVar10);
          FUN_7ff6b4b6ba10("source\\Packet.cpp",0xf6,L"",pwVar10);
        }
        *psVar1 = *psVar1 + sVar2;
        lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xc0);
        iVar3 = (int)param_1;
        if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
          pwVar10 = L"== CRASH == ASSERT CRASH";
          FUN_7ff6b4b65bd0(0,
                           L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar3 + 0x131,L"== CRASH == ASSERT CRASH",(char)uVar11);
          FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar3 + 0x131,L"== CRASH == ASSERT CRASH",pwVar10);
          FUN_7ff6b4b6ba10("e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar3 + 0x131,L"",pwVar10);
        }
        EnterCriticalSection(lpCriticalSection);
        plVar8 = (longlong *)(param_1 + 0xe8);
        lVar6 = 0x10;
        do {
          lVar7 = lVar6;
          lVar6 = *plVar8;
          if (lVar6 != 0) {
            FUN_7ff6b4b70270((longlong)puVar5,*(longlong **)(lVar6 + 0x108),
                             *(longlong **)(lVar6 + 0x120));
            local_res8 = puVar5;
            EnterCriticalSection((LPCRITICAL_SECTION)(lVar6 + 0x18));
            FUN_7ff6b4b68930(lVar6,(longlong *)&local_res8);
            LeaveCriticalSection((LPCRITICAL_SECTION)(lVar6 + 0x18));
          }
          plVar8 = plVar8 + 1;
          lVar6 = lVar7 + -1;
        } while (lVar6 != 0);
        if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
          pwVar10 = L"== CRASH == ASSERT CRASH";
          iVar4 = (int)lVar7;
          FUN_7ff6b4b65bd0(0,
                           L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar4 + 0x79,L"== CRASH == ASSERT CRASH",(char)uVar11);
          FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar4 + 0x79,L"== CRASH == ASSERT CRASH",pwVar10);
          FUN_7ff6b4b6ba10("e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar4 + 0x79,L"",pwVar10);
        }
        LeaveCriticalSection(lpCriticalSection);
        if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
          pwVar10 = L"== CRASH == ASSERT CRASH";
          FUN_7ff6b4b65bd0(0,
                           L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar3 + 0x13a,L"== CRASH == ASSERT CRASH",(char)uVar11);
          FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar3 + 0x13a,L"== CRASH == ASSERT CRASH",pwVar10);
          FUN_7ff6b4b6ba10("e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Lock.h"
                           ,iVar3 + 0x13a,L"",pwVar10);
        }
        FUN_7ff6b4b66450(&local_50);
      }
      if (*(int *)(param_1 + 8) < 0) {
        param_2 = 0;
      }
      else {
        param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
      }
    }
  }
  return;
}


