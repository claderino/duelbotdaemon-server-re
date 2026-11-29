// #### module: WindowConsole.cpp   (1 functions) ####

// ===== sub_48DE0  FUN_7ff6b4b78de0  size=709 =====

ulonglong FUN_7ff6b4b78de0(longlong param_1)

{
  BOOL BVar1;
  ulonglong uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  HANDLE pvVar8;
  undefined4 extraout_var;
  wchar_t *pwVar9;
  char in_stack_ffffffffffffff98;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0xb8) == 0) {
    *(undefined1 *)(param_1 + 0xe8) = 1;
    *(code **)(param_1 + 0xf0) = FUN_7ff6b4b78c60;
    *(undefined1 *)(param_1 + 0xf8) = 1;
    *(code **)(param_1 + 0x100) = FUN_7ff6b4b78c90;
    *(undefined8 *)(param_1 + 0x108) = FUN_7ff6b4b8cd00;
    *(code **)(param_1 + 0x110) = FUN_7ff6b4b8cd00;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    hModule = LoadLibraryW(L"bsConsole_sv64.dll");
    *(HMODULE *)(param_1 + 0xc0) = hModule;
    uVar2 = 0;
    if (hModule != (HMODULE)0x0) {
      pFVar3 = GetProcAddress(hModule,"GetInterfaceVersion");
      *(FARPROC *)(param_1 + 0xd0) = pFVar3;
      pFVar3 = GetProcAddress(*(HMODULE *)(param_1 + 0xc0),"CreateConsoleWindow");
      *(FARPROC *)(param_1 + 0xd8) = pFVar3;
      pFVar3 = GetProcAddress(*(HMODULE *)(param_1 + 0xc0),"DestroyConsoleWindow");
      *(FARPROC *)(param_1 + 0xe0) = pFVar3;
      uVar2 = (**(code **)(param_1 + 0xd8))(*(undefined8 *)(param_1 + 0xc0));
      *(ulonglong *)(param_1 + 200) = uVar2;
    }
    if ((*(longlong *)(param_1 + 0xc0) != 0) &&
       (*(undefined8 **)(param_1 + 200) != (undefined8 *)0x0)) {
      puVar6 = (undefined8 *)**(undefined8 **)(param_1 + 200);
      uVar4 = (**(code **)(*DAT_7ff6b4bfc160 + 0x18))();
      uVar5 = (**(code **)(*DAT_7ff6b4bfc160 + 0x18))();
      uVar2 = (*(code *)*puVar6)(*(undefined8 *)(param_1 + 200),0,uVar5,uVar4,0,FUN_7ff6b4b78c30,
                                 (undefined1 *)(param_1 + 0xe8),(undefined1 *)(param_1 + 0xf8),0,
                                 (undefined8 *)(param_1 + 0x108),uVar10);
      if ((char)uVar2 != '\0') {
        puVar6 = (undefined8 *)
                 (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                           (&PTR_PTR_7ff6b4bf5a50,0x38,L"source\\WindowConsole.cpp",0x9d);
        if (puVar6 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)0x0;
        }
        else {
          puVar6[1] = 0;
          *(undefined1 *)(puVar6 + 5) = 0;
          puVar6[3] = 0;
          puVar6[2] = 0;
          puVar6[4] = 0;
          *puVar6 = &PTR_FUN_7ff6b4be0428;
          DAT_7ff6b4bfc208 = param_1;
          puVar7 = (undefined8 *)
                   (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                             (&PTR_PTR_7ff6b4bf5a50,8,L"source\\WindowConsole.cpp",0x2c);
          if (puVar7 == (undefined8 *)0x0) {
            puVar7 = (undefined8 *)0x0;
          }
          else {
            *puVar7 = 0;
          }
          puVar6[6] = puVar7;
          pvVar8 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
          *puVar7 = pvVar8;
        }
        *(undefined8 **)(param_1 + 0xb8) = puVar6;
        FUN_7ff6b4b6ec10((uint *)DAT_7ff6b4bfc160[3],puVar6,(ulonglong *)0x0);
        FUN_7ff6b4b78b70(*(longlong *)(param_1 + 0xb8));
        BVar1 = FreeConsole();
        return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
      }
    }
  }
  else {
    pwVar9 = L"== CRASH == [console], already opened";
    FUN_7ff6b4b65bd0(0,L"source\\WindowConsole.cpp",0x7e,L"== CRASH == [console], already opened",
                     in_stack_ffffffffffffff98);
    uVar2 = FUN_7ff6b4b64ff0(L"source\\WindowConsole.cpp",0x7e,
                             L"== CRASH == [console], already opened",pwVar9);
  }
  return uVar2 & 0xffffffffffffff00;
}


