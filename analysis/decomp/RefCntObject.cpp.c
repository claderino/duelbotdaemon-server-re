// #### module: RefCntObject.cpp   (1 functions) ####

// ===== sub_3A900  FUN_7ff6b4b6a900  size=670 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b6a900(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_1e8 [32];
  char cVar4;
  tm local_170;
  wchar_t local_148 [128];
  ulonglong local_48;
  
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_1e8;
  if ((*(longlong *)(param_1 + 4) != 0) && (param_2 != 0)) {
    LOCK();
    iVar3 = *param_1;
    if (iVar3 == 0) {
      *param_1 = 1;
    }
    UNLOCK();
    cVar4 = (char)param_2;
    if (iVar3 == 0) {
      FUN_7ff6b4b65bd0(1,L"source\\RefCntObject.cpp",0x132,
                       L"[refcnt-history], history dump, ptr:0x%p, tag:0x%08x, history-count:%d, history-max:%d"
                       ,cVar4);
      iVar3 = 0;
      if (0 < param_1[2]) {
        lVar2 = 0;
        do {
          lVar1 = *(longlong *)(param_1 + 4);
          if ((((*(longlong *)(lVar2 + lVar1) != 0) || (*(longlong *)(lVar2 + 8 + lVar1) != 0)) ||
              (*(int *)(lVar2 + 0x10 + lVar1) != 0)) ||
             (((*(int *)(lVar2 + 0x14 + lVar1) != 0 || (*(short *)(lVar2 + 0x18 + lVar1) != 0)) ||
              (*(char *)(lVar2 + 0x1a + lVar1) != '\0')))) {
            PathFindFileNameW(*(LPCWSTR *)(lVar2 + 8 + lVar1));
            _localtime64_s(&local_170,
                           (__time64_t *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 4)));
            FUN_7ff6b4b657c0(local_148,0x80,L"%04d/%02d/%02d-%02d:%02d:%02d%s%s",
                             (ulonglong)(local_170.tm_year + 0x76c));
            FUN_7ff6b4b65bd0(1,L"source\\RefCntObject.cpp",0x15a,
                             L"[refcnt-history], ptr:0x%p, tag:0x%08x, time:%s, thread-id:%d, seq:%d, op:%s, ref:%d, calc-ref:%d, file:%s, line:%d"
                             ,cVar4);
          }
          iVar3 = iVar3 + 1;
          lVar2 = lVar2 + 0x20;
        } while (iVar3 < param_1[2]);
      }
    }
    else {
      FUN_7ff6b4b65bd0(0,L"source\\RefCntObject.cpp",0x12e,
                       L"[refcnt-history], already dumped, ptr:0x%p, tag:0x%08x",cVar4);
    }
  }
  return;
}


