// #### module: Channel.h   (1 functions) ####

// ===== sub_31DF0  FUN_7ff6b4b61df0  size=123 =====

void FUN_7ff6b4b61df0(longlong param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x48);
  if ((((lVar1 != 0) && (0 < param_2)) && (param_2 < *(int *)(param_1 + 0x50))) &&
     (*(longlong *)(lVar1 + (longlong)param_2 * 8) != 0)) {
    lVar1 = *(longlong *)(lVar1 + (longlong)param_2 * 8);
    *(undefined4 *)(lVar1 + 0x80) = *param_3;
    *(undefined4 *)(lVar1 + 0x84) = param_3[1];
    *(undefined4 *)(lVar1 + 0x88) = param_3[2];
    *(undefined4 *)(lVar1 + 0x8c) = param_3[3];
    *(undefined4 *)(lVar1 + 0x90) = param_3[4];
    *(undefined4 *)(lVar1 + 0x94) = param_3[5];
    *(undefined4 *)(lVar1 + 0x98) = param_3[6];
    *(undefined4 *)(lVar1 + 0x9c) = param_3[7];
    *(undefined4 *)(lVar1 + 0xa0) = param_3[8];
  }
  return;
}


