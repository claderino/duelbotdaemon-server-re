// #### module: PacketBufferHandler.cpp   (2 functions) ####

// ===== sub_34980  FUN_180034980  size=190 =====

longlong * FUN_180034980(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  char cVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  uVar4 = param_3[2] + param_2[2];
  uVar1 = param_1[2];
  if ((uVar1 <= uVar4) && (param_1[3] != uVar4)) {
    cVar2 = FUN_1800289a0(param_1,uVar4,'\x01');
    if (cVar2 != '\0') {
      param_1[2] = uVar1;
      if ((ulonglong)param_1[3] < 8) {
        plVar3 = param_1;
      }
      else {
        plVar3 = (longlong *)*param_1;
      }
      *(undefined2 *)((longlong)plVar3 + uVar1 * 2) = 0;
    }
  }
  FUN_1800297c0(param_1,param_2,0,0xffffffffffffffff);
  FUN_1800297c0(param_1,param_3,0,0xffffffffffffffff);
  return param_1;
}



// ===== sub_34A40  FUN_180034a40  size=67 =====

undefined8 * FUN_180034a40(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  
  plVar1 = FUN_18002be90(param_3,param_2);
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  FUN_1800284c0(param_1,plVar1);
  return param_1;
}


