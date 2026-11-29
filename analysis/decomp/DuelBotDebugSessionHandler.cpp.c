// #### module: DuelBotDebugSessionHandler.cpp   (4 functions) ####

// ===== sub_01040  FUN_7ff6b4b31040  size=86 =====

undefined8 FUN_7ff6b4b31040(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  FUN_7ff6b4b69330((in_addr)((_union_1248 *)(*(longlong *)(param_2 + 0x40) + 0x10))->S_un_b);
  uVar1 = FUN_7ff6b4b65bd0(1,L"DuelBotDebugSessionHandler.cpp",0x15,
                           L"[duelbot-debug], session opened, session:0x%I64x, ip:%s, port:%d",
                           (char)uVar1);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_010A0  FUN_7ff6b4b310a0  size=81 =====

undefined8 FUN_7ff6b4b310a0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_7ff6b4b65bd0(0,L"DuelBotDebugSessionHandler.cpp",0x1b,
                   L"== CRASH == [duelbot-debug], cannot enter here; OnConnect, session:0x%I64x",
                   (char)*(undefined8 *)(param_2 + 0x68));
  uVar1 = FUN_7ff6b4b64ff0(L"DuelBotDebugSessionHandler.cpp",0x1b,
                           L"== CRASH == [duelbot-debug], cannot enter here; OnConnect, session:0x%I64x"
                           ,*(undefined8 *)(param_2 + 0x68));
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_01100  FUN_7ff6b4b31100  size=84 =====

void FUN_7ff6b4b31100(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  FUN_7ff6b4b69330((in_addr)((_union_1248 *)(*(longlong *)(param_2 + 0x40) + 0x10))->S_un_b);
  FUN_7ff6b4b65bd0(1,L"DuelBotDebugSessionHandler.cpp",0x22,
                   L"[duelbot-debug], session closed, session:0x%I64x, ip:%s, port:%d",(char)uVar1);
  return;
}



// ===== sub_01160  FUN_7ff6b4b31160  size=318 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b31160(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  short sVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  undefined1 auStack_10f8 [32];
  char in_stack_ffffffffffffef28;
  wchar_t local_10c8 [2128];
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x7ff6b4b3116f;
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_10f8;
  sVar1 = FUN_7ff6b4b66c90(param_3,"s",local_10c8,0x80);
  if (sVar1 == 0) {
    uVar3 = FUN_7ff6b4b65bd0(0,L"DuelBotDebugSessionHandler.cpp",0x2d,
                             L"[debug-command], invalid command",in_stack_ffffffffffffef28);
  }
  else {
    ppuVar5 = &PTR_u_version_7ff6b4bf2770;
    iVar4 = 1;
    do {
      if (((wchar_t *)*ppuVar5 != (wchar_t *)0x0) &&
         (iVar2 = _wcsicmp(local_10c8,(wchar_t *)*ppuVar5), iVar2 == 0)) {
        if (*(code **)(&DAT_7ff6b4bf2980 + (longlong)iVar4 * 8) == (code *)0x0) {
          uVar6 = 0x41;
          goto LAB_7ff6b4b3120f;
        }
        uVar3 = 0;
        if ((1 < **(ushort **)(param_3 + 8)) && (uVar3 = 4000, **(ushort **)(param_3 + 8) < 4000)) {
          uVar3 = (**(code **)(&DAT_7ff6b4bf2980 + (longlong)iVar4 * 8))(param_2,param_3);
          return uVar3;
        }
        goto LAB_7ff6b4b31240;
      }
      iVar4 = iVar4 + 1;
      ppuVar5 = ppuVar5 + 1;
    } while (iVar4 < 7);
    uVar6 = 0x57;
LAB_7ff6b4b3120f:
    uVar3 = FUN_7ff6b4b65bd0(0,L"DuelBotDebugSessionHandler.cpp",uVar6,
                             L"[debug-command], unknown packet command, cmd:%s",(char)local_10c8);
  }
LAB_7ff6b4b31240:
  return uVar3 & 0xffffffffffffff00;
}


