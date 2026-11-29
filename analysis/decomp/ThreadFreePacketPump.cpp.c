// #### module: ThreadFreePacketPump.cpp   (5 functions) ####

// ===== sub_01D40  FUN_7ff6b4b31d40  size=59 =====

void FUN_7ff6b4b31d40(void)

{
  wchar_t *pwVar1;
  char in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR";
  FUN_7ff6b4b65bd0(0,
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Memory.h"
                   ,0xa5,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",
                   in_stack_fffffffffffffff8);
  FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Memory.h"
                   ,0xa5,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",pwVar1);
  return;
}



// ===== sub_01D80  FUN_7ff6b4b31d80  size=225 =====

void FUN_7ff6b4b31d80(longlong param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  char unaff_DIL;
  wchar_t *pwVar4;
  
  if ((param_2 == (char *)0x0) || (param_3 < 0)) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x34,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x34,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x34,L"",pwVar4);
  }
  lVar3 = -1;
  *(char **)(param_1 + 8) = param_2;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  *(int *)(param_1 + 0x14) = param_3;
  iVar2 = ~(uint)lVar3 - 1;
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 <= param_3) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x38,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x38,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff6b4b6ba10("e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x38,L"",pwVar4);
  }
  return;
}



// ===== sub_01F20  FUN_7ff6b4b31f20  size=93 =====

void FUN_7ff6b4b31f20(undefined8 param_1)

{
  FUN_7ff6b4b65bd0(0,
                   L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                   ,0x89,
                   L"== CRASH == [ref obj], DO NOT USE DELETE on RefCntObject, file:%s, line:%d",
                   (char)param_1);
  FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                   ,0x89,
                   L"== CRASH == [ref obj], DO NOT USE DELETE on RefCntObject, file:%s, line:%d",
                   param_1);
  return;
}



// ===== sub_01F80  FUN_7ff6b4b31f80  size=222 =====

int FUN_7ff6b4b31f80(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc) < 1) {
    FUN_7ff6b4b65bd0(0,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0x92,
                     L"== CRASH == [ref obj], cannot add reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,(char)param_1);
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0x92,
                     L"== CRASH == [ref obj], cannot add reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,param_1);
    return 0;
  }
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_7ff6b4b6a860(*(uint **)(param_1 + 0x10),(short)iVar2 + 1,param_2,param_3,1);
  }
  return iVar2 + 1;
}



// ===== sub_02060  FUN_7ff6b4b32060  size=240 =====

int FUN_7ff6b4b32060(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((longlong)param_1 + 0xc) < 1) {
    FUN_7ff6b4b65bd0(0,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0xa7,
                     L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,(char)param_1);
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0xa7,
                     L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,param_1);
    return 0;
  }
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if ((uint *)param_1[2] != (uint *)0x0) {
    FUN_7ff6b4b6a860((uint *)param_1[2],(short)iVar2,param_2,param_3,2);
  }
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
  }
  return iVar2;
}


