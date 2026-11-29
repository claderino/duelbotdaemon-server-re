// #### module: Log.cpp   (3 functions) ####

// ===== sub_2C0B0  FUN_7ff6b4b5c0b0  size=22 =====

longlong FUN_7ff6b4b5c0b0(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0;
  }
  return (longlong)**(short **)(param_1 + 8) + (longlong)*(short **)(param_1 + 8);
}



// ===== sub_2C0D0  FUN_7ff6b4b5c0d0  size=69 =====

void FUN_7ff6b4b5c0d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  (**(code **)*param_1)(param_1,0);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b5c111. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,param_2,param_3,param_4);
  return;
}



// ===== sub_2C150  FUN_7ff6b4b5c150  size=71 =====

undefined8 * FUN_7ff6b4b5c150(undefined8 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_7ff6b4bd7d00;
  if (param_1[1] != 0) {
    iVar1 = (*DAT_7ff6b4c029c0)(DAT_7ff6b4c02990);
    if (iVar1 == 0) {
      param_1[1] = 0;
      return param_1;
    }
  }
  return param_1;
}


