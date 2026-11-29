// #### module: unknown   (184 functions) ####

// ===== sub_0FE00  FUN_7ff6b4b3fe00  size=15 =====

void FUN_7ff6b4b3fe00(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bbcfd0;
  FUN_7ff6b4b5e9b0((longlong)param_1);
  return;
}



// ===== sub_13BD0  FUN_7ff6b4b43bd0  size=11 =====

void FUN_7ff6b4b43bd0(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff6b4bcea98;
  return;
}



// ===== sub_216B0  FUN_7ff6b4b516b0  size=40 =====

void FUN_7ff6b4b516b0(longlong param_1)

{
  *(undefined1 *)(param_1 + 0xe1) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined ***)(param_1 + 0x18) = &PTR_FUN_7ff6b4bbcc78;
  memset((void *)(param_1 + 0x30),0,0x60);
  return;
}



// ===== sub_21D90  FUN_7ff6b4b51d90  size=31 =====

void FUN_7ff6b4b51d90(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b51dab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_24D70  FUN_7ff6b4b54d70  size=11 =====

void FUN_7ff6b4b54d70(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff6b4bd13f0;
  return;
}



// ===== sub_24D80  FUN_7ff6b4b54d80  size=15 =====

void FUN_7ff6b4b54d80(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd13d0;
  FUN_7ff6b4b54cd0(param_1);
  return;
}



// ===== sub_2B180  FUN_7ff6b4b5b180  size=11 =====

void FUN_7ff6b4b5b180(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff6b4bd6e18;
  return;
}



// ===== sub_2C2B0  FUN_7ff6b4b5c2b0  size=6 =====

undefined8 FUN_7ff6b4b5c2b0(void)

{
  return 3;
}



// ===== sub_2C490  FUN_7ff6b4b5c490  size=11 =====

void FUN_7ff6b4b5c490(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff6b4bd7cc8;
  return;
}



// ===== sub_2C9C0  FUN_7ff6b4b5c9c0  size=3 =====

undefined1 FUN_7ff6b4b5c9c0(void)

{
  return 1;
}



// ===== sub_2E000  FUN_7ff6b4b5e000  size=22 =====

undefined8 * FUN_7ff6b4b5e000(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd8db8;
  LOCK();
  DAT_7ff6b4c02380 = DAT_7ff6b4c02380 + -1;
  UNLOCK();
  return param_1;
}



// ===== sub_43B90  FUN_7ff6b4b73b90  size=15 =====

void FUN_7ff6b4b73b90(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bded68;
  FUN_7ff6b4b54cd0(param_1);
  return;
}



// ===== sub_44F80  FUN_7ff6b4b74f80  size=16 =====

void FUN_7ff6b4b74f80(longlong param_1,SIZE_T param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b74f89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(*(HANDLE *)(param_1 + 8),0,param_2);
  return;
}



// ===== sub_44F90  FUN_7ff6b4b74f90  size=19 =====

void FUN_7ff6b4b74f90(longlong param_1,SIZE_T param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b74f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapAlloc(*(HANDLE *)(param_1 + 8),8,param_2);
  return;
}



// ===== sub_44FB0  FUN_7ff6b4b74fb0  size=39 =====

void FUN_7ff6b4b74fb0(longlong param_1,longlong param_2,SIZE_T param_3)

{
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b74fbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    HeapAlloc(*(HANDLE *)(param_1 + 8),8,param_3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b74fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapReAlloc(*(HANDLE *)(param_1 + 8),8,param_2,param_3);
  return;
}



// ===== sub_44FE0  FUN_7ff6b4b74fe0  size=16 =====

void FUN_7ff6b4b74fe0(longlong param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b74fe9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(*(undefined8 *)(param_1 + 8),0,param_2);
  return;
}



// ===== sub_44FF0  FUN_7ff6b4b74ff0  size=11 =====

void FUN_7ff6b4b74ff0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b74ff4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



// ===== sub_45170  FUN_7ff6b4b75170  size=11 =====

void FUN_7ff6b4b75170(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff6b4bdf2d0;
  return;
}



// ===== sub_463D0  FUN_7ff6b4b763d0  size=22 =====

void FUN_7ff6b4b763d0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bdded8;
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b763df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}



// ===== sub_4AB50  FUN_7ff6b4b7ab50  size=7 =====

uint FUN_7ff6b4b7ab50(undefined8 param_1,int param_2)

{
  return param_2 + 0xfU & 0xfffffff0;
}



// ===== sub_4ABF0  FUN_7ff6b4b7abf0  size=6 =====

undefined8 FUN_7ff6b4b7abf0(void)

{
  return 4;
}



// ===== sub_4AC00  FUN_7ff6b4b7ac00  size=6 =====

undefined8 FUN_7ff6b4b7ac00(void)

{
  return 8;
}



// ===== sub_4AC10  FUN_7ff6b4b7ac10  size=6 =====

undefined8 FUN_7ff6b4b7ac10(void)

{
  return 0x10;
}



// ===== sub_4AC20  FUN_7ff6b4b7ac20  size=7 =====

uint FUN_7ff6b4b7ac20(undefined8 param_1,int param_2)

{
  return param_2 + 7U & 0xfffffff8;
}



// ===== sub_4E900  FUN_7ff6b4b7e900  size=11 =====

void FUN_7ff6b4b7e900(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4b94848;
  return;
}



// ===== sub_615E0  Unwind@7ff6b4b915e0  size=12 =====

void Unwind_7ff6b4b915e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b7e900((undefined8 *)(param_2 + 0x40));
  return;
}



// ===== sub_616A0  Unwind@7ff6b4b916a0  size=12 =====

void Unwind_7ff6b4b916a0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b87b80((undefined8 *)(param_2 + 0x40));
  return;
}



// ===== sub_61780  Unwind@7ff6b4b91780  size=12 =====

void Unwind_7ff6b4b91780(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b85850((undefined8 *)(param_2 + 0x40));
  return;
}



// ===== sub_61880  Unwind@7ff6b4b91880  size=12 =====

void Unwind_7ff6b4b91880(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b85850((undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_61890  Unwind@7ff6b4b91890  size=12 =====

void Unwind_7ff6b4b91890(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b85850((undefined8 *)(param_2 + 0x38));
  return;
}



// ===== sub_618A0  Unwind@7ff6b4b918a0  size=12 =====

void Unwind_7ff6b4b918a0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b85850((undefined8 *)(param_2 + 0x98));
  return;
}



// ===== sub_618B0  Unwind@7ff6b4b918b0  size=12 =====

void Unwind_7ff6b4b918b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b85850((undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_618C0  Unwind@7ff6b4b918c0  size=12 =====

void Unwind_7ff6b4b918c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8ce20(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_618D0  Unwind@7ff6b4b918d0  size=16 =====

void Unwind_7ff6b4b918d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b87b20(*(longlong *)(param_2 + 0x40) + 8);
  return;
}



// ===== sub_618E0  Unwind@7ff6b4b918e0  size=12 =====

void Unwind_7ff6b4b918e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8ce20(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_618F0  Unwind@7ff6b4b918f0  size=12 =====

void Unwind_7ff6b4b918f0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b87430((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_61900  Unwind@7ff6b4b91900  size=12 =====

void Unwind_7ff6b4b91900(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b85850((undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_61950  Unwind@7ff6b4b91950  size=12 =====

void Unwind_7ff6b4b91950(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8fc70(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_619E0  Unwind@7ff6b4b919e0  size=16 =====

void Unwind_7ff6b4b919e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8d5d0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}



// ===== sub_619F0  Unwind@7ff6b4b919f0  size=12 =====

void Unwind_7ff6b4b919f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8ce20(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_61A50  Unwind@7ff6b4b91a50  size=16 =====

void Unwind_7ff6b4b91a50(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8dc60((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}



// ===== sub_61AA0  Unwind@7ff6b4b91aa0  size=12 =====

void Unwind_7ff6b4b91aa0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8fc70(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_61AB0  Unwind@7ff6b4b91ab0  size=16 =====

void Unwind_7ff6b4b91ab0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b8ee30((longlong *)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}



// ===== sub_61C50  Unwind@7ff6b4b91c50  size=16 =====

void Unwind_7ff6b4b91c50(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b1b0((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x30));
  return;
}



// ===== sub_61C60  Unwind@7ff6b4b91c60  size=16 =====

void Unwind_7ff6b4b91c60(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}



// ===== sub_61CB0  Unwind@7ff6b4b91cb0  size=14 =====

void Unwind_7ff6b4b91cb0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b91cb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Container_base12::~_Container_base12(*(_Container_base12 **)(param_2 + 0x40));
  return;
}



// ===== sub_61CC0  Unwind@7ff6b4b91cc0  size=12 =====

void Unwind_7ff6b4b91cc0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b74d40(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_61CD0  Unwind@7ff6b4b91cd0  size=14 =====

void Unwind_7ff6b4b91cd0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b91cd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Container_base12::~_Container_base12(*(_Container_base12 **)(param_2 + 0x40));
  return;
}



// ===== sub_61D10  Unwind@7ff6b4b91d10  size=16 =====

void Unwind_7ff6b4b91d10(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x38));
  return;
}



// ===== sub_61D20  Unwind@7ff6b4b91d20  size=16 =====

void Unwind_7ff6b4b91d20(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b1b0((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0x60));
  return;
}



// ===== sub_61D40  Unwind@7ff6b4b91d40  size=16 =====

void Unwind_7ff6b4b91d40(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x30));
  return;
}



// ===== sub_61D50  Unwind@7ff6b4b91d50  size=19 =====

void Unwind_7ff6b4b91d50(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b76910((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x8c8));
  return;
}



// ===== sub_61D70  Unwind@7ff6b4b91d70  size=12 =====

void Unwind_7ff6b4b91d70(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b180(*(undefined8 **)(param_2 + 0x48));
  return;
}



// ===== sub_61D80  Unwind@7ff6b4b91d80  size=16 =====

void Unwind_7ff6b4b91d80(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b1b0((undefined8 *)(*(longlong *)(param_2 + 0x48) + 0x30));
  return;
}



// ===== sub_61D90  Unwind@7ff6b4b91d90  size=16 =====

void Unwind_7ff6b4b91d90(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x48) + 0x38));
  return;
}



// ===== sub_61DA0  Unwind@7ff6b4b91da0  size=12 =====

void Unwind_7ff6b4b91da0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b763d0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_61DB0  Unwind@7ff6b4b91db0  size=19 =====

void Unwind_7ff6b4b91db0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0xc0));
  return;
}



// ===== sub_61DD0  Unwind@7ff6b4b91dd0  size=12 =====

void Unwind_7ff6b4b91dd0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b180(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_61EF0  Unwind@7ff6b4b91ef0  size=19 =====

void Unwind_7ff6b4b91ef0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5c490((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x740));
  return;
}



// ===== sub_61F10  Unwind@7ff6b4b91f10  size=19 =====

void Unwind_7ff6b4b91f10(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5c490((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x748));
  return;
}



// ===== sub_61F30  Unwind@7ff6b4b91f30  size=12 =====

void Unwind_7ff6b4b91f30(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b57930((longlong *)(param_2 + 0x28));
  return;
}



// ===== sub_61F40  Unwind@7ff6b4b91f40  size=12 =====

void Unwind_7ff6b4b91f40(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b57930((longlong *)(param_2 + 0x28));
  return;
}



// ===== sub_61F50  Unwind@7ff6b4b91f50  size=12 =====

void Unwind_7ff6b4b91f50(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b57930((longlong *)(param_2 + 0x38));
  return;
}



// ===== sub_620A0  Unwind@7ff6b4b920a0  size=12 =====

void Unwind_7ff6b4b920a0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b54cd0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_620B0  Unwind@7ff6b4b920b0  size=16 =====

void Unwind_7ff6b4b920b0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x10));
  return;
}



// ===== sub_620C0  Unwind@7ff6b4b920c0  size=16 =====

void Unwind_7ff6b4b920c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(*(longlong *)(param_2 + 0x50) + 0x50));
  return;
}



// ===== sub_62100  Unwind@7ff6b4b92100  size=16 =====

void Unwind_7ff6b4b92100(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x18));
  return;
}



// ===== sub_62110  Unwind@7ff6b4b92110  size=19 =====

void Unwind_7ff6b4b92110(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b75170((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x90));
  return;
}



// ===== sub_62130  Unwind@7ff6b4b92130  size=12 =====

void Unwind_7ff6b4b92130(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0(*(longlong **)(param_2 + 0x40));
  return;
}



// ===== sub_62140  Unwind@7ff6b4b92140  size=12 =====

void Unwind_7ff6b4b92140(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_62150  Unwind@7ff6b4b92150  size=12 =====

void Unwind_7ff6b4b92150(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_2 + 0x40));
  return;
}



// ===== sub_62190  Unwind@7ff6b4b92190  size=16 =====

void Unwind_7ff6b4b92190(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b4fe60(*(longlong *)(param_2 + 0x40) + 8);
  return;
}



// ===== sub_621A0  Unwind@7ff6b4b921a0  size=12 =====

void Unwind_7ff6b4b921a0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(param_2 + 0x58));
  return;
}



// ===== sub_621B0  Unwind@7ff6b4b921b0  size=12 =====

void Unwind_7ff6b4b921b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b43bd0(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_621F0  Unwind@7ff6b4b921f0  size=19 =====

void Unwind_7ff6b4b921f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b43bf0(*(longlong *)(param_2 + 0x50) + 0x2a8);
  return;
}



// ===== sub_62210  Unwind@7ff6b4b92210  size=12 =====

void Unwind_7ff6b4b92210(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_62260  Unwind@7ff6b4b92260  size=12 =====

void Unwind_7ff6b4b92260(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_2 + 0x40));
  return;
}



// ===== sub_62270  Unwind@7ff6b4b92270  size=16 =====

void Unwind_7ff6b4b92270(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b325f0(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}



// ===== sub_62280  Unwind@7ff6b4b92280  size=12 =====

void Unwind_7ff6b4b92280(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(*(longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_622A0  Unwind@7ff6b4b922a0  size=16 =====

void Unwind_7ff6b4b922a0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x30));
  return;
}



// ===== sub_622B0  Unwind@7ff6b4b922b0  size=16 =====

void Unwind_7ff6b4b922b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b74ff0(*(longlong *)(param_2 + 0x50) + 0x58);
  return;
}



// ===== sub_622C0  Unwind@7ff6b4b922c0  size=19 =====

void Unwind_7ff6b4b922c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b74a20((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0xa0));
  return;
}



// ===== sub_622E0  Unwind@7ff6b4b922e0  size=12 =====

void Unwind_7ff6b4b922e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b74d40(*(undefined8 **)(param_2 + 0x58));
  return;
}



// ===== sub_622F0  Unwind@7ff6b4b922f0  size=14 =====

void Unwind_7ff6b4b922f0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b922f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Container_base12::~_Container_base12(*(_Container_base12 **)(param_2 + 0x58));
  return;
}



// ===== sub_62300  Unwind@7ff6b4b92300  size=12 =====

void Unwind_7ff6b4b92300(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b73b90(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_62310  Unwind@7ff6b4b92310  size=16 =====

void Unwind_7ff6b4b92310(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x30));
  return;
}



// ===== sub_62320  Unwind@7ff6b4b92320  size=16 =====

void Unwind_7ff6b4b92320(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b74ff0(*(longlong *)(param_2 + 0x50) + 0x58);
  return;
}



// ===== sub_62330  Unwind@7ff6b4b92330  size=14 =====

void Unwind_7ff6b4b92330(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b92337. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::_Container_base12::~_Container_base12(*(_Container_base12 **)(param_2 + 0x60));
  return;
}



// ===== sub_62340  Unwind@7ff6b4b92340  size=19 =====

void Unwind_7ff6b4b92340(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b74a20((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0xa0));
  return;
}



// ===== sub_62360  Unwind@7ff6b4b92360  size=12 =====

void Unwind_7ff6b4b92360(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b763d0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_62370  Unwind@7ff6b4b92370  size=16 =====

void Unwind_7ff6b4b92370(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x60) + 0x28));
  return;
}



// ===== sub_62390  Unwind@7ff6b4b92390  size=16 =====

void Unwind_7ff6b4b92390(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x18));
  return;
}



// ===== sub_623A0  Unwind@7ff6b4b923a0  size=19 =====

void Unwind_7ff6b4b923a0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b75170((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0x90));
  return;
}



// ===== sub_623C0  Unwind@7ff6b4b923c0  size=12 =====

void Unwind_7ff6b4b923c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(param_2 + 0x50));
  return;
}



// ===== sub_623F0  Unwind@7ff6b4b923f0  size=12 =====

void Unwind_7ff6b4b923f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b180(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_62400  Unwind@7ff6b4b92400  size=16 =====

void Unwind_7ff6b4b92400(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x40) + 0x38));
  return;
}



// ===== sub_62410  Unwind@7ff6b4b92410  size=16 =====

void Unwind_7ff6b4b92410(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b1b0((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x60));
  return;
}



// ===== sub_62440  Unwind@7ff6b4b92440  size=12 =====

void Unwind_7ff6b4b92440(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54d80(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_62450  Unwind@7ff6b4b92450  size=12 =====

void Unwind_7ff6b4b92450(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54e40(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_62460  Unwind@7ff6b4b92460  size=12 =====

void Unwind_7ff6b4b92460(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54d80(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_62590  Unwind@7ff6b4b92590  size=12 =====

void Unwind_7ff6b4b92590(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b325f0(param_2 + 0x20);
  return;
}



// ===== sub_625A0  Unwind@7ff6b4b925a0  size=12 =====

void Unwind_7ff6b4b925a0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(param_2 + 0x20);
  return;
}



// ===== sub_625B0  Unwind@7ff6b4b925b0  size=12 =====

void Unwind_7ff6b4b925b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(param_2 + 0x20);
  return;
}



// ===== sub_62600  Unwind@7ff6b4b92600  size=19 =====

void Unwind_7ff6b4b92600(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b43bf0(*(longlong *)(param_2 + 0x40) + 0x2a8);
  return;
}



// ===== sub_626F0  Unwind@7ff6b4b926f0  size=16 =====

void Unwind_7ff6b4b926f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b1b0((undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x28));
  return;
}



// ===== sub_62720  Unwind@7ff6b4b92720  size=12 =====

void Unwind_7ff6b4b92720(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_62730  Unwind@7ff6b4b92730  size=12 =====

void Unwind_7ff6b4b92730(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b57930((longlong *)(param_2 + 0x28));
  return;
}



// ===== sub_62740  Unwind@7ff6b4b92740  size=16 =====

void Unwind_7ff6b4b92740(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(*(longlong *)(param_2 + 0x40) + 0x58));
  return;
}



// ===== sub_62790  Unwind@7ff6b4b92790  size=12 =====

void Unwind_7ff6b4b92790(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff6b4b43df0(*(undefined8 **)(param_2 + 0x40),param_2,param_3,param_4);
  return;
}



// ===== sub_62850  Unwind@7ff6b4b92850  size=12 =====

void Unwind_7ff6b4b92850(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b516b0(param_2 + 0x30);
  return;
}



// ===== sub_62860  Unwind@7ff6b4b92860  size=12 =====

void Unwind_7ff6b4b92860(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b3fe00(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_628B0  Unwind@7ff6b4b928b0  size=12 =====

void Unwind_7ff6b4b928b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b3fe00(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_62900  Unwind@7ff6b4b92900  size=12 =====

void Unwind_7ff6b4b92900(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(param_2 + 0x38));
  return;
}



// ===== sub_62940  Unwind@7ff6b4b92940  size=12 =====

void Unwind_7ff6b4b92940(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5b180(*(undefined8 **)(param_2 + 0x98));
  return;
}



// ===== sub_62980  Unwind@7ff6b4b92980  size=12 =====

void Unwind_7ff6b4b92980(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_2 + 0x58));
  return;
}



// ===== sub_629B0  Unwind@7ff6b4b929b0  size=16 =====

void Unwind_7ff6b4b929b0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x28));
  return;
}



// ===== sub_629C0  Unwind@7ff6b4b929c0  size=16 =====

void Unwind_7ff6b4b929c0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x28));
  return;
}



// ===== sub_629D0  Unwind@7ff6b4b929d0  size=16 =====

void Unwind_7ff6b4b929d0(undefined8 param_1,longlong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_2 + 0x50) + 0x28));
  return;
}



// ===== sub_62A00  Unwind@7ff6b4b92a00  size=12 =====

void Unwind_7ff6b4b92a00(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(*(longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_62A10  Unwind@7ff6b4b92a10  size=12 =====

void Unwind_7ff6b4b92a10(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_62A20  Unwind@7ff6b4b92a20  size=12 =====

void Unwind_7ff6b4b92a20(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff6b4b43df0(*(undefined8 **)(param_2 + 0x40),param_2,param_3,param_4);
  return;
}



// ===== sub_62A30  Unwind@7ff6b4b92a30  size=19 =====

void Unwind_7ff6b4b92a30(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b61940((longlong *)(*(longlong *)(param_2 + 0x40) + 0x388));
  return;
}



// ===== sub_62A50  Unwind@7ff6b4b92a50  size=12 =====

void Unwind_7ff6b4b92a50(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff6b4b43df0(*(undefined8 **)(param_2 + 0x40),param_2,param_3,param_4);
  return;
}



// ===== sub_62A60  Unwind@7ff6b4b92a60  size=19 =====

void Unwind_7ff6b4b92a60(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b61940((longlong *)(*(longlong *)(param_2 + 0x40) + 0x388));
  return;
}



// ===== sub_62A80  Unwind@7ff6b4b92a80  size=19 =====

void Unwind_7ff6b4b92a80(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b4efe0((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x8b8));
  return;
}



// ===== sub_62AA0  Unwind@7ff6b4b92aa0  size=12 =====

void Unwind_7ff6b4b92aa0(undefined8 param_1,longlong param_2,wchar_t *param_3,undefined8 param_4)

{
  FUN_7ff6b4b4f030(*(undefined8 **)(param_2 + 0x50),param_2,param_3,param_4);
  return;
}



// ===== sub_62AB0  Unwind@7ff6b4b92ab0  size=19 =====

void Unwind_7ff6b4b92ab0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b4b080(*(longlong *)(param_2 + 0x50) + 0xa70);
  return;
}



// ===== sub_62AD0  Unwind@7ff6b4b92ad0  size=12 =====

void Unwind_7ff6b4b92ad0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(*(longlong *)(param_2 + 0x58));
  return;
}



// ===== sub_62AE0  Unwind@7ff6b4b92ae0  size=12 =====

void Unwind_7ff6b4b92ae0(undefined8 param_1,longlong param_2,wchar_t *param_3,undefined8 param_4)

{
  FUN_7ff6b4b4f030(*(undefined8 **)(param_2 + 0x40),param_2,param_3,param_4);
  return;
}



// ===== sub_62AF0  Unwind@7ff6b4b92af0  size=12 =====

void Unwind_7ff6b4b92af0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x38));
  return;
}



// ===== sub_62B00  Unwind@7ff6b4b92b00  size=12 =====

void Unwind_7ff6b4b92b00(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b6a7e0((longlong *)(param_2 + 0x28));
  return;
}



// ===== sub_62B10  Unwind@7ff6b4b92b10  size=12 =====

void Unwind_7ff6b4b92b10(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x38));
  return;
}



// ===== sub_62B20  Unwind@7ff6b4b92b20  size=12 =====

void Unwind_7ff6b4b92b20(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff6b4b5c4a0((undefined8 *)(param_2 + 0x30),param_2,param_3,param_4);
  return;
}



// ===== sub_62B30  Unwind@7ff6b4b92b30  size=12 =====

void Unwind_7ff6b4b92b30(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b6ccf0((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_62B40  Unwind@7ff6b4b92b40  size=19 =====

void Unwind_7ff6b4b92b40(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5c490((undefined8 *)(param_2 + 0x770));
  return;
}



// ===== sub_62B60  Unwind@7ff6b4b92b60  size=19 =====

void Unwind_7ff6b4b92b60(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b5c490((undefined8 *)(param_2 + 0x778));
  return;
}



// ===== sub_62C00  Unwind@7ff6b4b92c00  size=12 =====

void Unwind_7ff6b4b92c00(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b43bf0(param_2 + 0x80);
  return;
}



// ===== sub_62C10  Unwind@7ff6b4b92c10  size=12 =====

void Unwind_7ff6b4b92c10(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b43bf0(param_2 + 0x80);
  return;
}



// ===== sub_62C30  Unwind@7ff6b4b92c30  size=12 =====

void Unwind_7ff6b4b92c30(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_62C50  Unwind@7ff6b4b92c50  size=12 =====

void Unwind_7ff6b4b92c50(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_62C60  Unwind@7ff6b4b92c60  size=12 =====

void Unwind_7ff6b4b92c60(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54d70((undefined8 *)(param_2 + 0xf8));
  return;
}



// ===== sub_62C70  Unwind@7ff6b4b92c70  size=12 =====

void Unwind_7ff6b4b92c70(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_62C80  Unwind@7ff6b4b92c80  size=12 =====

void Unwind_7ff6b4b92c80(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x98));
  return;
}



// ===== sub_62C90  Unwind@7ff6b4b92c90  size=12 =====

void Unwind_7ff6b4b92c90(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_62CA0  Unwind@7ff6b4b92ca0  size=12 =====

void Unwind_7ff6b4b92ca0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54d70((undefined8 *)(param_2 + 0xf8));
  return;
}



// ===== sub_62CB0  Unwind@7ff6b4b92cb0  size=12 =====

void Unwind_7ff6b4b92cb0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_62CC0  Unwind@7ff6b4b92cc0  size=12 =====

void Unwind_7ff6b4b92cc0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54d70((undefined8 *)(param_2 + 0xf8));
  return;
}



// ===== sub_62CD0  Unwind@7ff6b4b92cd0  size=12 =====

void Unwind_7ff6b4b92cd0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x98));
  return;
}



// ===== sub_62CE0  Unwind@7ff6b4b92ce0  size=12 =====

void Unwind_7ff6b4b92ce0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_62CF0  Unwind@7ff6b4b92cf0  size=12 =====

void Unwind_7ff6b4b92cf0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54d70((undefined8 *)(param_2 + 0xc0));
  return;
}



// ===== sub_62D00  Unwind@7ff6b4b92d00  size=12 =====

void Unwind_7ff6b4b92d00(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_62D10  Unwind@7ff6b4b92d10  size=12 =====

void Unwind_7ff6b4b92d10(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54d70((undefined8 *)(param_2 + 0xf8));
  return;
}



// ===== sub_62D20  Unwind@7ff6b4b92d20  size=12 =====

void Unwind_7ff6b4b92d20(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_62D30  Unwind@7ff6b4b92d30  size=12 =====

void Unwind_7ff6b4b92d30(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54d70((undefined8 *)(param_2 + 0xf8));
  return;
}



// ===== sub_62D40  Unwind@7ff6b4b92d40  size=12 =====

void Unwind_7ff6b4b92d40(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b54e40(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_62D60  Unwind@7ff6b4b92d60  size=12 =====

void Unwind_7ff6b4b92d60(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b4fe60(param_2 + 0x90);
  return;
}



// ===== sub_62D70  Unwind@7ff6b4b92d70  size=12 =====

void Unwind_7ff6b4b92d70(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b4fe60(param_2 + 0x70);
  return;
}



// ===== sub_62D90  Unwind@7ff6b4b92d90  size=12 =====

void Unwind_7ff6b4b92d90(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(param_2 + 0x90);
  return;
}



// ===== sub_62DA0  Unwind@7ff6b4b92da0  size=12 =====

void Unwind_7ff6b4b92da0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(param_2 + 0xb0);
  return;
}



// ===== sub_62DB0  Unwind@7ff6b4b92db0  size=12 =====

void Unwind_7ff6b4b92db0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b3c3e0(param_2 + 0xa8);
  return;
}



// ===== sub_62DC0  Unwind@7ff6b4b92dc0  size=12 =====

void Unwind_7ff6b4b92dc0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(param_2 + 0xd0));
  return;
}



// ===== sub_62DD0  Unwind@7ff6b4b92dd0  size=12 =====

void Unwind_7ff6b4b92dd0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x88));
  return;
}



// ===== sub_62DE0  Unwind@7ff6b4b92de0  size=12 =====

void Unwind_7ff6b4b92de0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(param_2 + 0xa8);
  return;
}



// ===== sub_62E00  Unwind@7ff6b4b92e00  size=12 =====

void Unwind_7ff6b4b92e00(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(param_2 + 0xe0));
  return;
}



// ===== sub_62E10  Unwind@7ff6b4b92e10  size=12 =====

void Unwind_7ff6b4b92e10(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x98));
  return;
}



// ===== sub_62E20  Unwind@7ff6b4b92e20  size=12 =====

void Unwind_7ff6b4b92e20(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(param_2 + 0xb8);
  return;
}



// ===== sub_62E30  Unwind@7ff6b4b92e30  size=12 =====

void Unwind_7ff6b4b92e30(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x70));
  return;
}



// ===== sub_62E40  Unwind@7ff6b4b92e40  size=12 =====

void Unwind_7ff6b4b92e40(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x60));
  return;
}



// ===== sub_62E70  Unwind@7ff6b4b92e70  size=12 =====

void Unwind_7ff6b4b92e70(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0xa0));
  return;
}



// ===== sub_62E80  Unwind@7ff6b4b92e80  size=12 =====

void Unwind_7ff6b4b92e80(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0x90));
  return;
}



// ===== sub_62EF0  Unwind@7ff6b4b92ef0  size=12 =====

void Unwind_7ff6b4b92ef0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b378e0((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_62F90  Unwind@7ff6b4b92f90  size=12 =====

void Unwind_7ff6b4b92f90(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b378e0((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_62FD0  Unwind@7ff6b4b92fd0  size=12 =====

void Unwind_7ff6b4b92fd0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b378e0((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_63010  Unwind@7ff6b4b93010  size=12 =====

void Unwind_7ff6b4b93010(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b378e0((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_63080  Unwind@7ff6b4b93080  size=12 =====

void Unwind_7ff6b4b93080(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b3c3e0(param_2 + 0xb0);
  return;
}



// ===== sub_63090  Unwind@7ff6b4b93090  size=12 =====

void Unwind_7ff6b4b93090(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(param_2 + 0x100));
  return;
}



// ===== sub_630A0  Unwind@7ff6b4b930a0  size=12 =====

void Unwind_7ff6b4b930a0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0xd0));
  return;
}



// ===== sub_630B0  Unwind@7ff6b4b930b0  size=12 =====

void Unwind_7ff6b4b930b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(param_2 + 0xb0);
  return;
}



// ===== sub_630C0  Unwind@7ff6b4b930c0  size=12 =====

void Unwind_7ff6b4b930c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b3c3e0(param_2 + 0xb0);
  return;
}



// ===== sub_630D0  Unwind@7ff6b4b930d0  size=12 =====

void Unwind_7ff6b4b930d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b374d0((longlong *)(param_2 + 0x100));
  return;
}



// ===== sub_630E0  Unwind@7ff6b4b930e0  size=12 =====

void Unwind_7ff6b4b930e0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff6b4b66450((longlong *)(param_2 + 0xd0));
  return;
}



// ===== sub_630F0  Unwind@7ff6b4b930f0  size=12 =====

void Unwind_7ff6b4b930f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff6b4b51d90(param_2 + 0xb0);
  return;
}



// ===== sub_63100  Unwind@7ff6b4b93100  size=12 =====

void Unwind_7ff6b4b93100(void)

{
  FUN_7ff6b4b5b180(&PTR_PTR_7ff6b4c02760);
  return;
}



// ===== sub_632E0  FUN_7ff6b4b932e0  size=15 =====

void FUN_7ff6b4b932e0(void)

{
  PTR_PTR_7ff6b4bf53e0 = (undefined *)&PTR_LAB_7ff6b4bbd610;
  return;
}


