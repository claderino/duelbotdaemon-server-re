// #### module: PacketBuffer.cpp   (13 functions) ####

// ===== sub_35CE0  FUN_7ff6b4b65ce0  size=61 =====

undefined8 * FUN_7ff6b4b65ce0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff6b4bd9f00;
  if ((HANDLE)param_1[7] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[7]);
    param_1[7] = 0;
  }
  *param_1 = &PTR_LAB_7ff6b4bd6e18;
  return param_1;
}



// ===== sub_35D20  FUN_7ff6b4b65d20  size=136 =====

void FUN_7ff6b4b65d20(longlong param_1)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar3 = DAT_7ff6b4bfbfc8;
  bVar2 = false;
  if (*(char *)(DAT_7ff6b4bfbfc8 + 0x30) != '\0') {
    iVar1 = *(int *)(param_1 + 0x78);
    lVar5 = *(longlong *)(DAT_7ff6b4bfbfc8 + 0x90 + (longlong)iVar1 * 8);
    if (lVar5 != 0) {
      do {
        uVar4 = FUN_7ff6b4b711b0(lVar5,param_1);
        lVar5 = *(longlong *)(lVar5 + 0x10 + (longlong)iVar1 * 8);
        if ((int)uVar4 == 0) {
          bVar2 = true;
        }
      } while (lVar5 != 0);
      if ((bVar2) && (*(HANDLE *)(lVar3 + 0x38) != (HANDLE)0x0)) {
        SetEvent(*(HANDLE *)(lVar3 + 0x38));
      }
    }
  }
  return;
}



// ===== sub_35DB0  FUN_7ff6b4b65db0  size=211 =====

void FUN_7ff6b4b65db0(longlong param_1)

{
  char cVar1;
  HANDLE pvVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  
  FUN_7ff6b4b70be0();
  FUN_7ff6b4b70570();
  pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)(param_1 + 0x38) = pvVar2;
  cVar1 = *(char *)(param_1 + 0x28);
  while (cVar1 != '\0') {
    if (*(HANDLE *)(param_1 + 0x38) != (HANDLE)0x0) {
      WaitForSingleObject(*(HANDLE *)(param_1 + 0x38),1000);
    }
    puVar3 = (undefined8 *)(param_1 + 0x40);
    lVar5 = 9;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    do {
      if ((longlong *)*puVar3 != (longlong *)0x0) {
        FUN_7ff6b4b71250((longlong *)*puVar3);
      }
      puVar3 = puVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    if (*(char *)(param_1 + 0x31) != '\0') {
      *(undefined1 *)(param_1 + 0x31) = 0;
      plVar4 = (longlong *)(param_1 + 0x40);
      lVar5 = 9;
      do {
        if (*plVar4 != 0) {
          (**(code **)(*(longlong *)*plVar4 + 0x10))();
        }
        plVar4 = plVar4 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    cVar1 = *(char *)(param_1 + 0x28);
  }
  return;
}



// ===== sub_35E90  FUN_7ff6b4b65e90  size=213 =====

ulonglong FUN_7ff6b4b65e90(short *param_1,short *param_2,short param_3)

{
  short sVar1;
  ulonglong in_RAX;
  void *_Dst;
  ulonglong uVar2;
  longlong lVar3;
  short *psVar4;
  
  if ((*(longlong *)(param_1 + 4) != 0) || (param_2 == (short *)0x0)) {
    return in_RAX & 0xffffffffffffff00;
  }
  if (param_3 < 0) {
    lVar3 = -1;
    psVar4 = param_2;
    do {
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    param_3 = ~(ushort)lVar3 - 1;
  }
  _Dst = (void *)(**(code **)(*DAT_7ff6b4bfba38 + 0x20))
                           (DAT_7ff6b4bfba38,(longlong)(param_3 + 1) * 2,L"source\\PropertySync.cpp"
                            ,0x316);
  uVar2 = 0;
  if (_Dst != (void *)0x0) {
    *param_1 = param_3;
    *(void **)(param_1 + 4) = _Dst;
    memmove(_Dst,param_2,(longlong)param_3 * 2);
    lVar3 = *(longlong *)(param_1 + 4);
    *(undefined2 *)(lVar3 + (longlong)*param_1 * 2) = 0;
    uVar2 = CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
  }
  return uVar2;
}



// ===== sub_35F70  FUN_7ff6b4b65f70  size=151 =====

bool FUN_7ff6b4b65f70(ushort *param_1,void *param_2,ushort param_3)

{
  void *_Dst;
  
  if (((*(longlong *)(param_1 + 4) != 0) || (param_2 == (void *)0x0)) || (0x7fff < param_3)) {
    return false;
  }
  _Dst = (void *)(**(code **)(*DAT_7ff6b4bfba38 + 0x20))
                           (DAT_7ff6b4bfba38,(longlong)(short)param_3,L"source\\PropertySync.cpp",
                            0x33d);
  if (_Dst != (void *)0x0) {
    *param_1 = param_3;
    *(void **)(param_1 + 4) = _Dst;
    memmove(_Dst,param_2,(longlong)(short)param_3);
  }
  return _Dst != (void *)0x0;
}



// ===== sub_36010  FUN_7ff6b4b66010  size=433 =====

ulonglong FUN_7ff6b4b66010(longlong *param_1,ushort *param_2,longlong param_3)

{
  ushort uVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  ushort *_Src;
  int iVar7;
  
  if ((param_2 == (ushort *)0x0) || (param_3 == 0)) {
    return 0;
  }
  iVar5 = 0;
  _Src = param_2;
  if (0 < (int)param_1[1]) {
    do {
      lVar6 = (longlong)iVar5 * 0x20 + *param_1;
      iVar7 = *(int *)(lVar6 + 4);
      if (iVar7 == 5) {
        uVar1 = *_Src;
        iVar7 = 0;
        do {
          lVar3 = (longlong)iVar7;
          lVar4 = lVar3 * 0x20;
          if ((*(int *)(lVar4 + 4 + lVar6) != 5) || ((int)param_1[1] <= iVar7 + iVar5)) break;
          bVar2 = (byte)iVar7;
          iVar7 = iVar7 + 1;
          *(bool *)((longlong)param_1 + *(longlong *)(lVar4 + 0x18 + lVar6)) =
               (byte)(((&DAT_7ff6b4bee470)[lVar3] & (byte)uVar1) >> (bVar2 & 0x1f)) != 0;
        } while (iVar7 < 8);
        iVar5 = iVar5 + -1 + iVar7;
        _Src = (ushort *)((longlong)_Src + 1);
      }
      else if (*(short *)(&DAT_7ff6b4ba0418 + (longlong)iVar7 * 2) < 1) {
        if (iVar7 == 6) {
          uVar1 = *_Src;
          FUN_7ff6b4b65e90((short *)((longlong)param_1 + *(longlong *)(lVar6 + 0x18)),
                           (short *)(_Src + 1),uVar1);
          _Src = _Src + (longlong)(short)uVar1 + 1;
        }
        else {
          if (iVar7 != 8) {
            return 0;
          }
          uVar1 = *_Src;
          FUN_7ff6b4b65f70((ushort *)((longlong)param_1 + *(longlong *)(lVar6 + 0x18)),_Src + 1,
                           uVar1);
          _Src = (ushort *)((longlong)(_Src + 1) + (longlong)(short)uVar1);
        }
      }
      else {
        if ((ulonglong)((longlong)param_2 + (param_3 - (longlong)_Src)) <
            (ulonglong)(longlong)*(short *)(&DAT_7ff6b4ba0418 + (longlong)iVar7 * 2)) {
          return 0;
        }
        memmove((void *)((longlong)param_1 + *(longlong *)(lVar6 + 0x18)),_Src,
                (longlong)*(short *)(lVar6 + 8));
        _Src = (ushort *)((longlong)_Src + (longlong)*(short *)(lVar6 + 8));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[1]);
  }
  return (longlong)_Src - (longlong)param_2 & 0xffff;
}



// ===== sub_36450  FUN_7ff6b4b66450  size=394 =====

void FUN_7ff6b4b66450(longlong *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  DWORD DVar7;
  undefined8 *puVar8;
  int iVar9;
  
  plVar5 = (longlong *)param_1[2];
  while (plVar5 != (longlong *)0x0) {
    param_1[2] = plVar5[0x1fa];
    if (*(int *)((longlong)plVar5 + 0xc) < 1) {
      FUN_7ff6b4b65bd0(0,
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                       ,0xa7,
                       L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                       ,(char)plVar5);
      FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                       ,0xa7,
                       L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                       ,plVar5);
    }
    else {
      LOCK();
      piVar1 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      piVar1 = (int *)plVar5[2];
      iVar9 = iVar3 + -1;
      if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (*(longlong *)(piVar1 + 4) != 0)) {
        LOCK();
        piVar2 = piVar1 + 1;
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + 1;
        UNLOCK();
        iVar6 = iVar4 + 1;
        if ((0 < iVar6) && (iVar6 <= piVar1[2])) {
          puVar8 = (undefined8 *)((longlong)iVar4 * 0x20 + *(longlong *)(piVar1 + 4));
          *puVar8 = DAT_7ff6b4bfc168;
          DVar7 = GetCurrentThreadId();
          puVar8[1] = L"source\\Packet.cpp";
          *(undefined4 *)(puVar8 + 2) = 0x23;
          *(short *)(puVar8 + 3) = (short)iVar9;
          *(undefined1 *)((longlong)puVar8 + 0x1a) = 2;
          *(DWORD *)((longlong)puVar8 + 0x14) = DVar7;
        }
      }
      if (iVar9 == 0) {
        (**(code **)(*plVar5 + 8))(plVar5,L"source\\Packet.cpp",iVar3 + 0x22);
      }
    }
    plVar5 = (longlong *)param_1[2];
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
  }
  return;
}



// ===== sub_365E0  FUN_7ff6b4b665e0  size=146 =====

longlong FUN_7ff6b4b665e0(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  undefined8 *puVar3;
  
  lVar1 = param_1[1];
  puVar3 = FUN_7ff6b4b703a0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x20));
  if (param_1[2] == 0) {
    param_1[2] = (longlong)puVar3;
  }
  else {
    *(undefined8 **)(param_1[3] + 0xfd0) = puVar3;
  }
  param_1[3] = (longlong)puVar3;
  param_1[1] = (longlong)(puVar3 + 4);
  *(undefined2 *)(puVar3 + 4) = 2;
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != (undefined8 *)0x0) {
    cVar2 = (**(code **)*puVar3)(puVar3,lVar1,param_1[1]);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return (longlong)*(short *)param_1[1] + param_1[1];
}



// ===== sub_3F440  FUN_7ff6b4b6f440  size=808 =====

ulonglong FUN_7ff6b4b6f440(float *param_1,uint param_2,char *param_3,ulonglong param_4,
                          longlong param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  short *_Src;
  void *pvVar3;
  size_t _Size;
  short sVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 uVar7;
  short *psVar8;
  short *psVar9;
  char *pcVar10;
  float *pfVar11;
  float *pfVar12;
  wchar_t *pwVar13;
  float *pfVar14;
  char cVar15;
  undefined4 in_stack_ffffffffffffffc8;
  
  pfVar14 = (float *)((ulonglong)param_2 + (longlong)param_1);
  if (param_4 == 0) {
    uVar5 = 0xffffffffffffffff;
    pcVar10 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar15 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar15 != '\0');
    param_4 = ~uVar5 - 1;
  }
  pfVar12 = param_1;
  if (*param_3 != '\0') {
    psVar8 = (short *)(param_5 + -8);
    pcVar10 = param_3;
    pfVar11 = param_1;
    do {
      cVar15 = (char)in_stack_ffffffffffffffc8;
      pfVar12 = pfVar11;
      if (param_4 <= (ulonglong)((longlong)pcVar10 - (longlong)param_3)) break;
      psVar9 = psVar8;
      switch(*pcVar10) {
      case ';':
        break;
      default:
        cVar15 = *pcVar10;
        FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",0xb1,L"Unknown type %C",cVar15);
        pwVar13 = L"== CRASH == ASSERT CRASH";
        FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",0xb2,L"== CRASH == ASSERT CRASH",cVar15);
        FUN_7ff6b4b64ff0(L"source\\PacketBuffer.cpp",0xb2,L"== CRASH == ASSERT CRASH",pwVar13);
        uVar7 = 0xb2;
        goto LAB_7ff6b4b6f74b;
      case 'C':
      case 'E':
      case 'U':
      case 'h':
      case 'u':
        pfVar12 = (float *)((longlong)pfVar11 + 2);
        if (pfVar14 < pfVar12) goto LAB_7ff6b4b6f69b;
        psVar9 = psVar8 + 4;
        *(short *)pfVar11 = psVar8[4];
        break;
      case 'K':
      case 'b':
        sVar4 = psVar8[8];
        pvVar3 = *(void **)(psVar8 + 4);
        psVar9 = psVar8 + 8;
        pfVar12 = (float *)((longlong)sVar4 + 2U + (longlong)pfVar11);
        if (pfVar14 < pfVar12) goto LAB_7ff6b4b6f69b;
        *(short *)pfVar11 = sVar4;
        memmove((short *)((longlong)pfVar11 + 2),pvVar3,(longlong)sVar4);
        break;
      case 'P':
        if ((float *)((longlong)pfVar11 + 1U) <= pfVar14) {
          pfVar1 = (float *)((longlong)pfVar11 + 3);
          *(char *)pfVar11 = (char)psVar8[4];
          if (pfVar1 <= pfVar14) {
            psVar9 = psVar8 + 0x10;
            *(short *)((longlong)pfVar11 + 1U) = psVar8[8];
            sVar4 = *psVar9;
            pvVar3 = *(void **)(psVar8 + 0xc);
            pfVar12 = (float *)((longlong)sVar4 + 2U + (longlong)pfVar1);
            if (pfVar12 <= pfVar14) {
              *(short *)pfVar1 = sVar4;
              memmove((undefined1 *)((longlong)pfVar11 + 5),pvVar3,(longlong)sVar4);
              break;
            }
          }
        }
LAB_7ff6b4b6f69b:
        FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",0xbc,L"Compose overflow.",cVar15);
        pwVar13 = L"== CRASH == ASSERT CRASH";
        FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",0xbd,L"== CRASH == ASSERT CRASH",cVar15);
        FUN_7ff6b4b64ff0(L"source\\PacketBuffer.cpp",0xbd,L"== CRASH == ASSERT CRASH",pwVar13);
        uVar7 = 0xbd;
LAB_7ff6b4b6f74b:
        FUN_7ff6b4b6ba10("source\\PacketBuffer.cpp",uVar7,L"",pwVar13);
        return 0;
      case 'Q':
      case 'c':
        pfVar12 = (float *)((longlong)pfVar11 + 1);
        if (pfVar14 < pfVar12) goto LAB_7ff6b4b6f69b;
        psVar9 = psVar8 + 4;
        *(char *)pfVar11 = (char)psVar8[4];
        break;
      case 'd':
      case 'i':
        pfVar12 = pfVar11 + 1;
        if (pfVar14 < pfVar12) goto LAB_7ff6b4b6f69b;
        psVar9 = psVar8 + 4;
        *pfVar11 = *(float *)(psVar8 + 4);
        break;
      case 'f':
        pfVar12 = pfVar11 + 1;
        if (pfVar14 < pfVar12) goto LAB_7ff6b4b6f69b;
        psVar9 = psVar8 + 4;
        *pfVar11 = (float)*(double *)(psVar8 + 4);
        break;
      case 'o':
        pfVar12 = pfVar11 + 4;
        if (pfVar14 < pfVar12) goto LAB_7ff6b4b6f69b;
        puVar2 = *(undefined8 **)(psVar8 + 4);
        psVar9 = psVar8 + 4;
        *(undefined8 *)pfVar11 = *puVar2;
        *(undefined8 *)(pfVar11 + 2) = puVar2[1];
        break;
      case 'q':
        pfVar12 = pfVar11 + 2;
        if (pfVar14 < pfVar12) goto LAB_7ff6b4b6f69b;
        psVar9 = psVar8 + 4;
        *(undefined8 *)pfVar11 = *(undefined8 *)(psVar8 + 4);
        break;
      case 's':
        _Src = *(short **)(psVar8 + 4);
        lVar6 = -1;
        psVar9 = psVar8 + 4;
        psVar8 = _Src;
        do {
          if (lVar6 == 0) break;
          lVar6 = lVar6 + -1;
          sVar4 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar4 != 0);
        sVar4 = ~(ushort)lVar6 - 1;
        _Size = (longlong)sVar4 * 2;
        pfVar12 = (float *)(_Size + 2 + (longlong)pfVar11);
        if (pfVar14 < pfVar12) goto LAB_7ff6b4b6f69b;
        *(short *)pfVar11 = sVar4;
        memmove((short *)((longlong)pfVar11 + 2),_Src,_Size);
      }
      pcVar10 = pcVar10 + 1;
      psVar8 = psVar9;
      pfVar11 = pfVar12;
    } while (*pcVar10 != '\0');
  }
  return (longlong)pfVar12 - (longlong)param_1 & 0xffff;
}



// ===== sub_3F7D0  FUN_7ff6b4b6f7d0  size=1047 =====

ulonglong FUN_7ff6b4b6f7d0(short *param_1,uint param_2,char *param_3,ulonglong param_4,
                          longlong param_5)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined8 *puVar4;
  undefined2 *_Dst;
  short *psVar5;
  char *pcVar6;
  short *psVar7;
  short sVar8;
  longlong lVar9;
  ulonglong uVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  size_t _Size;
  wchar_t *pwVar17;
  undefined4 in_stack_ffffffffffffff98;
  
  psVar13 = (short *)((ulonglong)param_2 + (longlong)param_1);
  if (param_4 == 0) {
    uVar10 = 0xffffffffffffffff;
    pcVar14 = param_3;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    param_4 = ~uVar10 - 1;
  }
  psVar12 = param_1;
  if (*param_3 != '\0') {
    puVar15 = (undefined8 *)(param_5 + -8);
    psVar11 = param_1;
    pcVar14 = param_3;
    do {
      psVar12 = psVar11;
      if (param_4 <= (ulonglong)((longlong)pcVar14 - (longlong)param_3)) break;
      switch(*pcVar14) {
      case ';':
        break;
      default:
        FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",0x193,L"Unknown type %C",*pcVar14);
        return 0;
      case 'C':
      case 'E':
      case 'U':
      case 'h':
      case 'u':
        psVar12 = psVar11 + 1;
        if (psVar13 < psVar12) {
LAB_7ff6b4b6fbaa:
          pwVar17 = L"Decompose overflow.";
          uVar16 = 0x19d;
LAB_7ff6b4b6fb12:
          FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",uVar16,pwVar17,
                           (char)in_stack_ffffffffffffff98);
          return 0;
        }
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(short *)*puVar4 = *psVar11;
        break;
      case 'K':
      case 'b':
        if (psVar13 < psVar11 + 1) goto LAB_7ff6b4b6fbaa;
        sVar2 = *psVar11;
        puVar4 = puVar15 + 1;
        psVar5 = (short *)puVar15[2];
        puVar15 = puVar15 + 2;
        if (sVar2 < 0) {
          pwVar17 = L"src size underflow";
          uVar16 = 300;
LAB_7ff6b4b6fae4:
          FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",uVar16,pwVar17,
                           (char)in_stack_ffffffffffffff98);
          return 0;
        }
        if (*psVar5 < sVar2) {
          pwVar17 = L"not enough buffer";
          uVar16 = 0x131;
          goto LAB_7ff6b4b6fae4;
        }
        psVar12 = (short *)((longlong)sVar2 + 2U + (longlong)psVar11);
        if (psVar13 < psVar12) {
          pwVar17 = L"buffer overflow";
          uVar16 = 0x136;
          goto LAB_7ff6b4b6fae4;
        }
        memmove((void *)*puVar4,psVar11 + 1,(longlong)sVar2);
        *psVar5 = sVar2;
        break;
      case 'P':
        if (psVar13 < (short *)((longlong)psVar11 + 5U)) goto LAB_7ff6b4b6fbaa;
        pcVar6 = (char *)puVar15[1];
        sVar8 = *psVar11;
        puVar4 = puVar15 + 3;
        sVar2 = *(short *)((longlong)psVar11 + 1);
        sVar3 = *(short *)((longlong)psVar11 + 3);
        psVar5 = (short *)puVar15[2];
        puVar15 = puVar15 + 4;
        psVar7 = (short *)*puVar15;
        if ((char)sVar8 < '\x01') {
          pwVar17 = L"invalid property type id";
          uVar16 = 0x150;
          goto LAB_7ff6b4b6fae4;
        }
        if (sVar2 < 0) {
          pwVar17 = L"src count underflow";
          uVar16 = 0x155;
          goto LAB_7ff6b4b6fae4;
        }
        if (sVar3 < 0) {
          pwVar17 = L"src size underflow";
          uVar16 = 0x15a;
          goto LAB_7ff6b4b6fae4;
        }
        if (*psVar7 < sVar3) {
          pwVar17 = L"not enough buffer";
          uVar16 = 0x15f;
          goto LAB_7ff6b4b6fae4;
        }
        _Size = (size_t)sVar3;
        if (psVar13 < (short *)((longlong)psVar11 + _Size + 4)) {
          pwVar17 = L"buffer overflow";
          uVar16 = 0x164;
          goto LAB_7ff6b4b6fae4;
        }
        memmove((void *)*puVar4,*(void **)((longlong)psVar11 + 5U),_Size);
        psVar12 = (short *)((longlong)psVar11 + _Size + 5);
        *pcVar6 = (char)sVar8;
        *psVar7 = sVar3;
        *psVar5 = sVar2;
        break;
      case 'Q':
      case 'c':
        psVar12 = (short *)((longlong)psVar11 + 1);
        if (psVar13 < psVar12) goto LAB_7ff6b4b6fbaa;
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(char *)*puVar4 = (char)*psVar11;
        break;
      case 'd':
      case 'f':
      case 'i':
        psVar12 = psVar11 + 2;
        if (psVar13 < psVar12) goto LAB_7ff6b4b6fbaa;
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(undefined4 *)*puVar4 = *(undefined4 *)psVar11;
        break;
      case 'o':
        psVar12 = psVar11 + 8;
        if (psVar13 < psVar12) goto LAB_7ff6b4b6fbaa;
        puVar4 = (undefined8 *)puVar15[1];
        puVar15 = puVar15 + 1;
        *puVar4 = *(undefined8 *)psVar11;
        puVar4[1] = *(undefined8 *)(psVar11 + 4);
        break;
      case 'q':
        psVar12 = psVar11 + 4;
        if (psVar13 < psVar12) goto LAB_7ff6b4b6fbaa;
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(undefined8 *)*puVar4 = *(undefined8 *)psVar11;
        break;
      case 's':
        if (psVar13 < psVar11 + 1) goto LAB_7ff6b4b6fbaa;
        sVar2 = *psVar11;
        _Dst = (undefined2 *)puVar15[1];
        sVar3 = *(short *)(puVar15 + 2);
        puVar15 = puVar15 + 2;
        *_Dst = 0;
        if (sVar2 < 0) {
          pwVar17 = L"length underflow";
          uVar16 = 0x10c;
          goto LAB_7ff6b4b6fb12;
        }
        if ((int)sVar3 < sVar2 + 1) {
          pwVar17 = L"string buffer is too small";
          uVar16 = 0x111;
          goto LAB_7ff6b4b6fb12;
        }
        lVar9 = (longlong)sVar2;
        psVar12 = psVar11 + lVar9 + 1;
        if (psVar13 < psVar12) {
          pwVar17 = L"length overflow";
          uVar16 = 0x116;
          goto LAB_7ff6b4b6fae4;
        }
        memmove(_Dst,psVar11 + 1,lVar9 * 2);
        _Dst[lVar9] = 0;
      }
      pcVar14 = pcVar14 + 1;
      psVar11 = psVar12;
    } while (*pcVar14 != '\0');
  }
  return (longlong)psVar12 - (longlong)param_1 & 0xffff;
}



// ===== sub_3FF30  FUN_7ff6b4b6ff30  size=744 =====

ulonglong FUN_7ff6b4b6ff30(short *param_1,char *param_2,longlong param_3)

{
  undefined8 *puVar1;
  short *psVar2;
  wchar_t *pwVar3;
  int iVar4;
  ulonglong uVar5;
  char cVar6;
  longlong lVar7;
  char *pcVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  longlong local_res8;
  char in_stack_ffffffffffffffc8;
  
  pwVar10 = param_1 + 1;
  pwVar3 = pwVar10 + *param_1;
  if (*param_2 != '\0') {
    lVar7 = param_3 + -8;
    pcVar8 = param_2;
    do {
      if ((longlong)pcVar8 - (longlong)param_2 == -1) break;
      switch(*pcVar8) {
      case 'C':
      case 'h':
        if (pwVar3 <= pwVar10) {
LAB_7ff6b4b701b4:
          FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",899,L"Decompose Text overflow.",
                           in_stack_ffffffffffffffc8);
          return 0;
        }
        uVar5 = FUN_7ff6b4b6fc50(pwVar10);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_7ff6b4b6fdc0((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        else {
          uVar5 = FUN_7ff6b4b6fcd0((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        if (iVar4 < 0) goto LAB_7ff6b4b701b4;
        pwVar10 = pwVar10 + iVar4;
        if (0xffff < local_res8 + 0x8000U) {
          uVar9 = 0x310;
LAB_7ff6b4b70181:
          cVar6 = (char)local_res8;
          pwVar10 = L"Decompose Text, format(\'%C\'), value(%I64d)";
LAB_7ff6b4b7018d:
          FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",uVar9,pwVar10,cVar6);
          return 0;
        }
        puVar1 = (undefined8 *)(lVar7 + 8);
        lVar7 = lVar7 + 8;
        *(short *)*puVar1 = (short)local_res8;
        break;
      default:
        cVar6 = *pcVar8;
        pwVar10 = L"Unknown type %C";
        uVar9 = 0x379;
        goto LAB_7ff6b4b7018d;
      case 'c':
        if (pwVar3 <= pwVar10) goto LAB_7ff6b4b701b4;
        uVar5 = FUN_7ff6b4b6fc50(pwVar10);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_7ff6b4b6fdc0((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        else {
          uVar5 = FUN_7ff6b4b6fcd0((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        if (iVar4 < 0) goto LAB_7ff6b4b701b4;
        pwVar10 = pwVar10 + iVar4;
        if (0xff < local_res8 + 0x80U) {
          uVar9 = 0x308;
          goto LAB_7ff6b4b70181;
        }
        puVar1 = (undefined8 *)(lVar7 + 8);
        lVar7 = lVar7 + 8;
        *(char *)*puVar1 = (char)local_res8;
        break;
      case 'd':
      case 'i':
        if (pwVar3 <= pwVar10) goto LAB_7ff6b4b701b4;
        uVar5 = FUN_7ff6b4b6fc50(pwVar10);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_7ff6b4b6fdc0((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        else {
          uVar5 = FUN_7ff6b4b6fcd0((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        if (iVar4 < 0) goto LAB_7ff6b4b701b4;
        pwVar10 = pwVar10 + iVar4;
        if (0xffffffff < local_res8 + 0x80000000U) {
          uVar9 = 0x318;
          goto LAB_7ff6b4b70181;
        }
        puVar1 = (undefined8 *)(lVar7 + 8);
        lVar7 = lVar7 + 8;
        *(int *)*puVar1 = (int)local_res8;
        break;
      case 'q':
        if (pwVar3 <= pwVar10) goto LAB_7ff6b4b701b4;
        uVar5 = FUN_7ff6b4b6fc50(pwVar10);
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_7ff6b4b6fdc0((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        else {
          uVar5 = FUN_7ff6b4b6fcd0((ushort *)pwVar10,(ushort *)pwVar3,&local_res8);
          iVar4 = (int)uVar5;
        }
        if (iVar4 < 0) goto LAB_7ff6b4b701b4;
        puVar1 = (undefined8 *)(lVar7 + 8);
        lVar7 = lVar7 + 8;
        pwVar10 = pwVar10 + iVar4;
        *(longlong *)*puVar1 = local_res8;
        break;
      case 's':
        puVar1 = (undefined8 *)(lVar7 + 8);
        psVar2 = (short *)(lVar7 + 0x10);
        lVar7 = lVar7 + 0x10;
        uVar5 = FUN_7ff6b4b6fea0(pwVar10,pwVar3,(short *)*puVar1,*psVar2);
        iVar4 = (int)uVar5;
        if (iVar4 == -2) {
          FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",0x33e,L"Decompose Text, invalid string",
                           in_stack_ffffffffffffffc8);
          return 0;
        }
        if (iVar4 < 0) goto LAB_7ff6b4b701b4;
        pwVar10 = pwVar10 + iVar4;
      }
      pcVar8 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
  }
  return (longlong)pwVar10 - (longlong)param_1 & 0xffff;
}



// ===== sub_40270  FUN_7ff6b4b70270  size=261 =====

undefined8 FUN_7ff6b4b70270(longlong param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  int iVar3;
  undefined1 local_res10 [8];
  uint local_res20 [2];
  int local_28 [4];
  
  if (param_2 != (longlong *)0x0) {
    local_res10[0] = 0;
    for (; param_1 != 0; param_1 = *(longlong *)(param_1 + 0xfd0)) {
      if (*(longlong *)(param_1 + 0xfc8) == 0) {
        local_res20[0] = 0xfa2;
        iVar3 = (int)*(short *)(param_1 + 0x20);
        if (param_3 != (longlong *)0x0) {
          local_28[0] = iVar3 + -2;
          iVar1 = (**(code **)(*param_3 + 8))(param_3,param_1 + 0x22,local_28,local_res10);
          if (iVar1 == 0) {
            iVar3 = local_28[0] + 2;
          }
        }
        iVar3 = (**(code **)(*param_2 + 0x20))
                          (param_2,param_1 + 0x1e,local_res20,iVar3,local_res10[0]);
        if (iVar3 != 0) {
          uVar2 = FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",0x3c7,
                                   L"PacketBuffer, cannot ecrypt packet, error-code:%d",(char)iVar3)
          ;
          return uVar2 & 0xffffffffffffff00;
        }
        in_RAX = (ulonglong)local_res20[0];
        *(longlong *)(param_1 + 0xfc8) = param_1 + 0x1e;
        *(uint *)(param_1 + 0xfc0) = local_res20[0];
      }
    }
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}



// ===== sub_403A0  FUN_7ff6b4b703a0  size=200 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff6b4b703a0(uint *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 2) == 0) {
    if (*param_1 != 0) {
      FUN_7ff6b4b65bd0(0,L"source\\PacketBuffer.cpp",0x407,
                       L"== CRASH == [PacketBuffer], _list는 NULL이지만 _count(%d)는 0이 아닙니다."
                       ,(char)*param_1);
      FUN_7ff6b4b64ff0(L"source\\PacketBuffer.cpp",0x407,
                       L"== CRASH == [PacketBuffer], _list는 NULL이지만 _count(%d)는 0이 아닙니다."
                       ,(ulonglong)*param_1);
    }
    puVar2 = FUN_7ff6b4b70690();
    *param_1 = 0x10;
    *(undefined8 **)(param_1 + 2) = puVar2;
  }
  puVar2 = *(undefined8 **)(param_1 + 2);
  uVar1 = puVar2[0x1fa];
  *param_1 = *param_1 - 1;
  *(undefined8 *)(param_1 + 2) = uVar1;
  puVar2[0x1fa] = 0;
  LOCK();
  *(int *)((longlong)puVar2 + 0xc) = *(int *)((longlong)puVar2 + 0xc) + 1;
  UNLOCK();
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  puVar2[2] = 0;
  *puVar2 = &PTR_FUN_7ff6b4bddbd0;
  *(undefined4 *)(puVar2 + 1) = 0x50a;
  *(undefined4 *)(puVar2 + 0x1f8) = 0;
  puVar2[0x1f9] = 0;
  puVar2[3] = 0;
  *(undefined2 *)(puVar2 + 4) = 0;
  puVar2[0x1fa] = 0;
  LOCK();
  _DAT_7ff6b4bfc200 = _DAT_7ff6b4bfc200 + 1;
  UNLOCK();
  return puVar2;
}


