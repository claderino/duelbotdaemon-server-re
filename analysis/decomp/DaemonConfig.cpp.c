// #### module: DaemonConfig.cpp   (4 functions) ####

// ===== sub_32240  FUN_7ff6b4b62240  size=54 =====

undefined2 * FUN_7ff6b4b62240(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 0x40400000;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 4));
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return param_1;
}



// ===== sub_32280  FUN_7ff6b4b62280  size=435 =====

undefined8 * FUN_7ff6b4b62280(undefined8 *param_1)

{
  undefined8 *_Dst;
  undefined8 *_Dst_00;
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  _Dst = param_1 + 0xf;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar1 = _Dst;
  lVar4 = 5;
  do {
    lVar3 = lVar4;
    puVar2 = puVar1;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    lVar4 = lVar3 + -1;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar1 = puVar2 + 8;
  } while (lVar4 != 0);
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar1 = param_1 + 0x3c;
  puVar2 = param_1 + 0x46;
  *puVar1 = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  memset(puVar2,0,(ulonglong)((int)lVar3 + 0x77));
  _Dst_00 = param_1 + 0x5a;
  memset(_Dst_00,0,0x78);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  memset(_Dst,0,0x168);
  memset(puVar1,0,0x50);
  memset(puVar2,0,0x78);
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  memset(_Dst_00,0,0x78);
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[10] = puVar2;
  param_1[0xb] = param_1 + 0x55;
  param_1[0xe] = param_1 + 0x69;
  param_1[9] = _Dst;
  param_1[0xc] = puVar1;
  param_1[0xd] = _Dst_00;
  return param_1;
}



// ===== sub_32440  FUN_7ff6b4b62440  size=204 =====

void FUN_7ff6b4b62440(longlong param_1,char param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  switch(param_2 + -1) {
  case 0:
    cVar1 = '-';
    break;
  case 1:
  case 4:
    cVar1 = '\x0f';
    break;
  case 2:
    cVar1 = '\x05';
    break;
  case 3:
    cVar1 = '\n';
    break;
  case 5:
    cVar1 = '\x02';
    break;
  default:
    cVar1 = '\0';
  }
  iVar3 = 0;
  if (cVar1 != '\0') {
    do {
      if ((byte)(param_2 - 1U) < 6) {
        switch(param_2 + -1) {
        case 0:
          cVar2 = '-';
          break;
        case 1:
        case 4:
          cVar2 = '\x0f';
          break;
        case 2:
          cVar2 = '\x05';
          break;
        case 3:
          cVar2 = '\n';
          break;
        case 5:
          cVar2 = '\x02';
          break;
        default:
          cVar2 = '\0';
        }
        iVar4 = (short)((short)iVar3 + 1) + -1;
        if ((-1 < iVar4) && (iVar4 < cVar2)) {
          *(undefined8 *)
           (*(longlong *)(param_1 + 0x48 + (longlong)(char)(param_2 - 1U) * 8) + (longlong)iVar4 * 8
           ) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < cVar1);
  }
  return;
}



// ===== sub_430D0  FUN_7ff6b4b730d0  size=611 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b730d0(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  char *lpMultiByteStr;
  wchar_t *pwVar3;
  undefined1 auStackY_878 [32];
  WCHAR local_838 [1023];
  undefined2 local_3a;
  ulonglong local_38;
  
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_878;
  plVar1 = &DAT_7ff6b4bfa338;
  do {
    if (*plVar1 == 0) {
      if (plVar1[3] != 0) {
        FUN_7ff6b4b65bd0(1,L"source\\DaemonConfig.cpp",0x84,L"[%s], ==== %s ====",'H');
      }
      goto switchD_7ff6b4b73180_default;
    }
    switch((int)plVar1[1]) {
    case 1:
      pwVar3 = L"[%s], %s : %d";
      uVar2 = 0x8d;
      goto LAB_7ff6b4b732e4;
    case 2:
      pwVar3 = L"[%s], %s : %I64d";
      uVar2 = 0x8e;
      goto LAB_7ff6b4b732e4;
    case 3:
      pwVar3 = L"[%s], %s : %f";
      uVar2 = 0x8f;
      goto LAB_7ff6b4b732e4;
    case 4:
      uVar2 = 0x90;
      break;
    case 5:
      if (*(longlong *)(param_1 + plVar1[-1]) == 0) {
        uVar2 = 0x94;
      }
      else {
        FUN_7ff6b4b69330((in_addr)SUB84(*(longlong *)(param_1 + plVar1[-1]),0).S_un_b);
        uVar2 = 0x94;
      }
      break;
    case 6:
    case 7:
      uVar2 = 0x9c;
      break;
    case 8:
      local_838[0] = L'\0';
      lpMultiByteStr = *(char **)(param_1 + plVar1[-1]);
      if ((lpMultiByteStr == (char *)0x0) || (*lpMultiByteStr == '\0')) {
        lpMultiByteStr = "N/A";
      }
      local_3a = 0;
      MultiByteToWideChar(0,0,lpMultiByteStr,-1,local_838,0x3ff);
      local_3a = 0;
      uVar2 = 0xa4;
      break;
    default:
      goto switchD_7ff6b4b73180_default;
    }
    pwVar3 = L"[%s], %s : %s";
LAB_7ff6b4b732e4:
    FUN_7ff6b4b65bd0(1,L"source\\DaemonConfig.cpp",uVar2,pwVar3,'H');
switchD_7ff6b4b73180_default:
    plVar1 = plVar1 + 5;
    if (0x7ff6b4bfa80f < (longlong)plVar1) {
      return;
    }
  } while( true );
}


