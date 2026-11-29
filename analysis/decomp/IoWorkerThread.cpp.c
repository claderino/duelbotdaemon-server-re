// #### module: IoWorkerThread.cpp   (2 functions) ####

// ===== sub_459F0  FUN_7ff6b4b759f0  size=153 =====

undefined1 FUN_7ff6b4b759f0(longlong param_1,int param_2,undefined8 param_3)

{
  char unaff_DIL;
  wchar_t *pwVar1;
  
  if (param_2 < 1) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\IoWorkerThread.cpp",0x28,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\IoWorkerThread.cpp",0x28,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("source\\IoWorkerThread.cpp",0x28,L"",pwVar1);
  }
  *(undefined8 *)(param_1 + 0x38) = param_3;
  *(code **)(param_1 + 0x40) = FUN_7ff6b4b5d610;
  *(int *)(param_1 + 0x30) = param_2;
  return 1;
}



// ===== sub_45AB0  FUN_7ff6b4b75ab0  size=761 =====

void FUN_7ff6b4b75ab0(longlong param_1)

{
  longlong lVar1;
  HANDLE CompletionPort;
  longlong *plVar2;
  longlong *plVar3;
  LPOVERLAPPED p_Var4;
  char cVar5;
  int iVar6;
  __time64_t _Var7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  DWORD local_res8 [2];
  longlong *local_res10;
  LPOVERLAPPED local_res18 [2];
  
  plVar2 = DAT_7ff6b4bfc130;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(param_1 + 0x30);
  local_res8[0] = 0;
  local_res18[0] = (LPOVERLAPPED)0x0;
  local_res10 = (longlong *)0x0;
  CompletionPort = *(HANDLE *)(*(longlong *)(param_1 + 0x38) + 0xd8);
  FUN_7ff6b4b70be0();
  FUN_7ff6b4b70570();
  _Var7 = _time64((__time64_t *)0x0);
  srand(*(int *)(param_1 + 0x30) + (int)_Var7);
  iVar6 = GetQueuedCompletionStatus
                    (CompletionPort,local_res8,(PULONG_PTR)&local_res10,local_res18,1000);
  cVar5 = *(char *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
  do {
    if (cVar5 == '\0') {
      pwVar9 = L"[worker], run flag has off; stop, id: %d";
      uVar8 = 0x59;
LAB_7ff6b4b75d4c:
      FUN_7ff6b4b65bd0(1,L"source\\IoWorkerThread.cpp",uVar8,pwVar9,
                       (char)*(undefined4 *)(lVar1 + 0x10));
      FUN_7ff6b4b65bd0(1,L"source\\IoWorkerThread.cpp",0x87,L"[worker], stopped, id: %d",
                       (char)*(undefined4 *)(lVar1 + 0x10));
      return;
    }
    if (iVar6 == 0) {
      if ((local_res10 == (longlong *)0x0) || (local_res18[0] == (LPOVERLAPPED)0x0)) {
        iVar6 = WSAGetLastError();
        if (iVar6 != 0x102) {
          FUN_7ff6b4b65bd0(1,L"source\\IoWorkerThread.cpp",0x82,L"[worker], IOCP error, error: %d",
                           (char)iVar6);
        }
      }
      else {
        FUN_7ff6b4b31f80((longlong)local_res10,L"source\\IoWorkerThread.cpp",0x79);
        p_Var4 = local_res18[0];
        plVar3 = local_res10;
        if ((*(int *)(DAT_7ff6b4bfc160 + 0x20) < 0) || (2 < *(int *)(DAT_7ff6b4bfc160 + 0x20))) {
          iVar6 = (**(code **)(*local_res10 + 0x20))(local_res10);
          if (iVar6 == 2) {
            FUN_7ff6b4b7a2c0((longlong)plVar3,(longlong)p_Var4);
          }
          else if (iVar6 == 3) {
            FUN_7ff6b4b68130(plVar3,(longlong)p_Var4);
          }
          (**(code **)(param_1 + 0x40))(plVar3);
        }
        FUN_7ff6b4b32060(local_res10,L"source\\IoWorkerThread.cpp",0x7b);
      }
    }
    else {
      if (local_res10 == plVar2) {
        pwVar9 = L"[worker], catch terminiate event, id: %d";
        uVar8 = 0x62;
        goto LAB_7ff6b4b75d4c;
      }
      if (local_res10 != (longlong *)0x0) {
        FUN_7ff6b4b31f80((longlong)local_res10,L"source\\IoWorkerThread.cpp",0x6a);
        cVar5 = (**(code **)(*local_res10 + 0x28))(local_res10,local_res18[0],local_res8[0]);
        if (cVar5 == '\0') {
          FUN_7ff6b4b65bd0(1,L"source\\IoWorkerThread.cpp",0x6d,
                           L"[worker], event object handle failed, id: %d",
                           (char)*(undefined4 *)(lVar1 + 0x10));
          p_Var4 = local_res18[0];
          plVar3 = local_res10;
          if ((*(int *)(DAT_7ff6b4bfc160 + 0x20) < 0) || (2 < *(int *)(DAT_7ff6b4bfc160 + 0x20))) {
            iVar6 = (**(code **)(*local_res10 + 0x20))(local_res10);
            if (iVar6 == 2) {
              FUN_7ff6b4b7a2c0((longlong)plVar3,(longlong)p_Var4);
            }
            else if (iVar6 == 3) {
              FUN_7ff6b4b68130(plVar3,(longlong)p_Var4);
            }
            (**(code **)(param_1 + 0x40))(plVar3);
          }
        }
        FUN_7ff6b4b32060(local_res10,L"source\\IoWorkerThread.cpp",0x70);
      }
    }
    iVar6 = GetQueuedCompletionStatus
                      (CompletionPort,local_res8,(PULONG_PTR)&local_res10,local_res18,1000);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    cVar5 = *(char *)(param_1 + 0x28);
  } while( true );
}


