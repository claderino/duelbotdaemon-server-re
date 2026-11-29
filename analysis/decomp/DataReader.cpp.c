// #### module: DataReader.cpp   (5 functions) ####

// ===== sub_4E4E0  FUN_7ff6b4b7e4e0  size=79 =====

undefined8 * FUN_7ff6b4b7e4e0(void)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  ppuVar1 = FUN_7ff6b4b7f420(0);
  puVar2 = (undefined8 *)(**(code **)*ppuVar1)(ppuVar1,8,L"src\\DataReader.cpp",0x2b,uVar3);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = FUN_7ff6b4b7ec00(puVar2);
  }
  return puVar2;
}



// ===== sub_4E530  FUN_7ff6b4b7e530  size=75 =====

void FUN_7ff6b4b7e530(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined **ppuVar2;
  
  puVar1 = (undefined8 *)*param_1;
  FUN_7ff6b4b7e5b0(puVar1);
  ppuVar2 = FUN_7ff6b4b7f420(0);
  (**(code **)(*ppuVar2 + 0x10))(ppuVar2,puVar1,L"src\\DataReader.cpp",0x32);
  *param_1 = 0;
  return;
}



// ===== sub_4E580  FUN_7ff6b4b7e580  size=47 =====

undefined8 * FUN_7ff6b4b7e580(undefined8 *param_1,uint param_2)

{
  FUN_7ff6b4b7f340(param_1);
  if ((param_2 & 1) != 0) {
    FUN_7ff6b4b8cd00();
  }
  return param_1;
}



// ===== sub_4E5B0  FUN_7ff6b4b7e5b0  size=11 =====

void FUN_7ff6b4b7e5b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4b94860;
  return;
}



// ===== sub_4E5C0  FUN_7ff6b4b7e5c0  size=38 =====

void FUN_7ff6b4b7e5c0(void)

{
  PTR_PTR_7ff6b4bfaac0 = (undefined *)0x0;
  FUN_7ff6b4b7f320(0,(undefined *)0x0);
  FUN_7ff6b4b7f320(1,(undefined *)0x0);
  return;
}


