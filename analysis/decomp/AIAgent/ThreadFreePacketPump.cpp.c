// #### module: ThreadFreePacketPump.cpp   (13 functions) ####

// ===== sub_01410  FUN_180001410  size=287 =====

void FUN_180001410(undefined8 *param_1,ulonglong param_2,size_t param_3)

{
  ulonglong uVar1;
  undefined8 *_Dst;
  ulonglong uVar2;
  undefined8 *_Src;
  ulonglong uVar3;
  char *local_res20;
  undefined **local_40 [4];
  
  uVar3 = param_2 | 0xf;
  if (uVar3 == 0xffffffffffffffff) {
    uVar3 = param_2;
  }
  else {
    uVar1 = param_1[3];
    uVar2 = uVar1 >> 1;
    if ((uVar3 / 3 < uVar2) && (uVar3 = 0xfffffffffffffffe, uVar1 <= -uVar2 - 2)) {
      uVar3 = uVar2 + uVar1;
    }
  }
  _Dst = (undefined8 *)0x0;
  if ((uVar3 + 1 != 0) && (_Dst = operator_new(uVar3 + 1), _Dst == (undefined8 *)0x0)) {
    local_res20 = (char *)0x0;
    std::exception::exception((exception *)local_40,&local_res20);
    local_40[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_1800b0e48);
  }
  if (param_3 != 0) {
    if ((ulonglong)param_1[3] < 0x10) {
      _Src = param_1;
    }
    else {
      _Src = (undefined8 *)*param_1;
    }
    memcpy(_Dst,_Src,param_3);
  }
  if (0xf < (ulonglong)param_1[3]) {
    operator_delete((void *)*param_1);
  }
  *(undefined1 *)param_1 = 0;
  *param_1 = _Dst;
  param_1[3] = uVar3;
  param_1[2] = param_3;
  if (0xf < uVar3) {
    param_1 = _Dst;
  }
  *(undefined1 *)((longlong)param_1 + param_3) = 0;
  return;
}



// ===== sub_01550  FUN_180001550  size=87 =====

void * FUN_180001550(__uint64 param_1)

{
  void *pvVar1;
  char *local_res8 [4];
  undefined **local_28 [5];
  
  pvVar1 = (void *)0x0;
  if ((param_1 != 0) && (pvVar1 = operator_new(param_1), pvVar1 == (void *)0x0)) {
    local_res8[0] = (char *)0x0;
    std::exception::exception((exception *)local_28,local_res8);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
  }
  return pvVar1;
}



// ===== sub_015B0  FUN_1800015b0  size=34 =====

exception * FUN_1800015b0(exception *param_1,exception *param_2)

{
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = std::bad_alloc::vftable;
  return param_1;
}



// ===== sub_015F0  FUN_1800015f0  size=215 =====

int FUN_1800015f0(longlong param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (param_3 < param_2) {
    _wassert(L"s2_limit >= s2",
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\snappy-windows-1.1.1.8\\src\\snappy-internal.h"
             ,0x7d);
  }
  puVar1 = param_3 + -1;
  iVar6 = 0;
  if (param_2 <= puVar1) {
    lVar4 = param_1 - (longlong)param_2;
    do {
      if (*param_2 != *(uint *)(lVar4 + (longlong)param_2)) break;
      param_2 = param_2 + 1;
      iVar6 = iVar6 + 4;
    } while (param_2 <= puVar1);
    if (param_2 <= puVar1) {
      iVar3 = 0x10;
      iVar7 = 0x1f;
      iVar8 = 4;
      uVar9 = *(uint *)(iVar6 + param_1) ^ *param_2;
      do {
        uVar2 = uVar9 << (sbyte)iVar3;
        if (uVar2 != 0) {
          iVar7 = iVar7 - iVar3;
          uVar9 = uVar2;
        }
        iVar3 = iVar3 >> 1;
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
      return (iVar7 >> 3) + iVar6;
    }
  }
  if (param_2 < param_3) {
    pcVar5 = (char *)(iVar6 + param_1);
    do {
      if (*pcVar5 != (char)*param_2) {
        return iVar6;
      }
      param_2 = (uint *)((longlong)param_2 + 1);
      iVar6 = iVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while (param_2 < param_3);
  }
  return iVar6;
}



// ===== sub_016D0  FUN_1800016d0  size=96 =====

void FUN_1800016d0(longlong param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  
  if (param_3 < 1) {
    _wassert(L"len > 0",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",99);
  }
  puVar1 = param_2;
  do {
    param_3 = param_3 + -1;
    *puVar1 = puVar1[param_1 - (longlong)param_2];
    puVar1 = puVar1 + 1;
  } while (0 < param_3);
  return;
}



// ===== sub_01730  FUN_180001730  size=230 =====

char * FUN_180001730(char *param_1,undefined8 *param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  char *_Dst;
  
  iVar1 = param_3 + -1;
  _Dst = param_1 + 1;
  if (iVar1 < 0x3c) {
    *param_1 = (char)iVar1 << 2;
    if ((param_4 != '\0') && (param_3 < 0x11)) {
      *(undefined8 *)_Dst = *param_2;
      *(undefined8 *)(param_1 + 9) = param_2[1];
      goto LAB_180001801;
    }
  }
  else {
    iVar2 = 0;
    if (iVar1 < 1) {
LAB_1800017a7:
      _wassert(L"count >= 1",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0xbe);
    }
    else {
      do {
        *_Dst = (char)iVar1;
        iVar1 = iVar1 >> 8;
        _Dst = _Dst + 1;
        iVar2 = iVar2 + 1;
      } while (0 < iVar1);
      if (iVar2 < 1) goto LAB_1800017a7;
    }
    if (4 < iVar2) {
      _wassert(L"count <= 4",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0xbf);
    }
    *param_1 = ((char)iVar2 + -5) * '\x04';
  }
  memcpy(_Dst,param_2,(longlong)param_3);
LAB_180001801:
  return _Dst + param_3;
}



// ===== sub_01820  FUN_180001820  size=248 =====

char * FUN_180001820(char *param_1,ulonglong param_2,int param_3)

{
  if (0x40 < param_3) {
    _wassert(L"len <= 64",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",199);
  }
  if (param_3 < 4) {
    _wassert(L"len >= 4",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",200);
  }
  if (0xffff < param_2) {
    _wassert(L"offset < 65536",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0xc9
            );
  }
  if ((0xb < param_3) || (0x7ff < param_2)) {
    *param_1 = (char)param_3 * '\x04' + -2;
    *(short *)(param_1 + 1) = (short)param_2;
    return param_1 + 3;
  }
  if (7 < param_3 - 4U) {
    _wassert(L"len_minus_4 < 8",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",
             0xcd);
  }
  *param_1 = ((byte)(param_2 >> 3) & 0xe0) + (char)(param_3 - 4U) * '\x04' + '\x01';
  param_1[1] = (char)param_2;
  return param_1 + 2;
}



// ===== sub_01920  FUN_180001920  size=191 =====

void FUN_180001920(char *param_1,ulonglong param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (0x43 < param_3) {
    uVar1 = param_3 - 4U >> 6;
    uVar2 = (ulonglong)uVar1;
    param_3 = param_3 + uVar1 * -0x40;
    do {
      if (0xffff < param_2) {
        _wassert(L"offset < 65536",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",
                 0xc9);
      }
      *param_1 = -2;
      *(short *)(param_1 + 1) = (short)param_2;
      param_1 = param_1 + 3;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (0x40 < param_3) {
    if (0xffff < param_2) {
      _wassert(L"offset < 65536",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",
               0xc9);
    }
    *param_1 = -0x12;
    *(short *)(param_1 + 1) = (short)param_2;
    param_1 = param_1 + 3;
    param_3 = param_3 + -0x3c;
  }
  FUN_180001820(param_1,param_2,param_3);
  return;
}



// ===== sub_019E0  FUN_1800019e0  size=165 =====

ulonglong FUN_1800019e0(byte *param_1,longlong param_2,ulonglong *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulonglong in_RAX;
  byte *pbVar4;
  uint uVar5;
  
  pbVar1 = param_1 + param_2;
  if (pbVar1 <= param_1) goto LAB_180001a82;
  in_RAX = 0;
  pbVar4 = param_1 + 1;
  uVar5 = *param_1 & 0x7f;
  if (0x7f < *param_1) {
    if (pbVar1 <= pbVar4) goto LAB_180001a82;
    bVar2 = *pbVar4;
    pbVar4 = param_1 + 2;
    uVar3 = (bVar2 & 0x7f) << 7;
    in_RAX = (ulonglong)uVar3;
    uVar5 = uVar5 | uVar3;
    if (0x7f < bVar2) {
      if (pbVar1 <= pbVar4) goto LAB_180001a82;
      bVar2 = *pbVar4;
      pbVar4 = param_1 + 3;
      uVar3 = (bVar2 & 0x7f) << 0xe;
      in_RAX = (ulonglong)uVar3;
      uVar5 = uVar5 | uVar3;
      if (0x7f < bVar2) {
        if (pbVar1 <= pbVar4) goto LAB_180001a82;
        bVar2 = *pbVar4;
        pbVar4 = param_1 + 4;
        uVar3 = (bVar2 & 0x7f) << 0x15;
        in_RAX = (ulonglong)uVar3;
        uVar5 = uVar5 | uVar3;
        if (0x7f < bVar2) {
          if (pbVar1 <= pbVar4) goto LAB_180001a82;
          bVar2 = *pbVar4;
          pbVar4 = param_1 + 5;
          uVar3 = (uint)bVar2 << 0x1c;
          in_RAX = (ulonglong)uVar3;
          uVar5 = uVar5 | uVar3;
          if (0xf < bVar2) goto LAB_180001a82;
        }
      }
    }
  }
  if (pbVar4 != (byte *)0x0) {
    *param_3 = (ulonglong)uVar5;
    return CONCAT71((uint7)(uint3)(uVar5 >> 8),1);
  }
LAB_180001a82:
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_01A90  FUN_180001a90  size=969 =====

char * FUN_180001a90(uint *param_1,ulonglong param_2,char *param_3,longlong param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  byte bVar7;
  uint uVar8;
  uint *puVar9;
  ulonglong uVar10;
  uint *_Buf2;
  char cVar11;
  uint *_Buf1;
  uint *puVar12;
  short sVar13;
  char *local_res18;
  
  if (0x10000 < param_2) {
    _wassert(L"input_size <= kBlockSize",
             L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x150);
  }
  uVar8 = param_5 - 1;
  if ((param_5 & uVar8) != 0) {
    _wassert(L"(table_size & (table_size - 1)) == 0",
             L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x151);
  }
  if (param_5 == 0) {
    cVar11 = -1;
  }
  else {
    iVar4 = 0;
    uVar5 = 0x10;
    iVar3 = 4;
    do {
      uVar2 = param_5 >> ((byte)uVar5 & 0x1f);
      if (uVar2 != 0) {
        iVar4 = iVar4 + uVar5;
        param_5 = uVar2;
      }
      cVar11 = (char)iVar4;
      uVar5 = uVar5 >> 1 | (uint)((uVar5 & 1) != 0) << 0x1f;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
    if (param_5 != 1) {
      _wassert(L"value == 1",
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\aiagent\\3rdparty\\snappy-windows-1.1.1.8\\src\\snappy-stubs-internal.h"
               ,0x186);
    }
  }
  bVar7 = 0x20 - cVar11;
  if (0xffffffffU >> (bVar7 & 0x1f) != uVar8) {
    _wassert(L"static_cast<int>(kuint32max >> shift) == table_size - 1",
             L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x153);
  }
  puVar1 = (uint *)((longlong)param_1 + param_2);
  puVar12 = param_1;
  if (0xe < param_2) {
    uVar8 = (uint)(*(int *)((longlong)param_1 + 1) * 0x1e35a7bd) >> (bVar7 & 0x1f);
    local_res18 = param_3;
    do {
      if ((uint *)((longlong)puVar12 + 1) <= puVar12) {
        _wassert(L"next_emit < ip",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",
                 0x15f);
      }
      puVar9 = (uint *)((longlong)puVar12 + 1);
      uVar5 = 0x20;
      do {
        _Buf1 = puVar9;
        uVar10 = (ulonglong)uVar8;
        if (uVar8 != *_Buf1 * 0x1e35a7bd >> (bVar7 & 0x1f)) {
          _wassert(L"hash == Hash(ip, shift)",
                   L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x180);
        }
        puVar9 = (uint *)((longlong)_Buf1 + (ulonglong)(uVar5 >> 5));
        if ((uint *)((longlong)puVar1 - 0xfU) < puVar9) goto LAB_180001e09;
        _Buf2 = (uint *)((ulonglong)*(ushort *)(param_4 + uVar10 * 2) + (longlong)param_1);
        uVar8 = *puVar9 * 0x1e35a7bd >> (bVar7 & 0x1f);
        if (_Buf2 < param_1) {
          _wassert(L"candidate >= base_ip",
                   L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x188);
        }
        if (_Buf1 <= _Buf2) {
          _wassert(L"candidate < ip",
                   L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x189);
        }
        *(short *)(param_4 + uVar10 * 2) = (short)_Buf1 - (short)param_1;
        uVar5 = uVar5 + 1;
      } while (*_Buf1 != *_Buf2);
      if (puVar1 < puVar12 + 4) {
        _wassert(L"next_emit + 16 <= ip_end",
                 L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x192);
      }
      local_res18 = FUN_180001730(local_res18,(undefined8 *)puVar12,(int)_Buf1 - (int)puVar12,'\x01'
                                 );
      do {
        iVar3 = FUN_1800015f0((longlong)(_Buf2 + 1),_Buf1 + 1,puVar1);
        iVar3 = iVar3 + 4;
        puVar12 = (uint *)((longlong)_Buf1 + (longlong)iVar3);
        iVar4 = memcmp(_Buf1,_Buf2,(longlong)iVar3);
        if (iVar4 != 0) {
          _wassert(L"0 == memcmp(base, candidate, matched)",
                   L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x1a7);
        }
        local_res18 = (char *)FUN_180001920(local_res18,(longlong)_Buf1 - (longlong)_Buf2,iVar3);
        if ((uint *)((longlong)puVar1 - 0xfU) <= puVar12) goto LAB_180001e09;
        sVar13 = (short)puVar12 - (short)param_1;
        *(short *)(param_4 +
                  (ulonglong)
                  ((uint)(*(int *)((longlong)puVar12 + -1) * 0x1e35a7bd) >> (bVar7 & 0x3f)) * 2) =
             sVar13 + -1;
        uVar5 = *puVar12 * 0x1e35a7bd >> (bVar7 & 0x1f);
        _Buf2 = (uint *)((ulonglong)*(ushort *)(param_4 + (ulonglong)uVar5 * 2) + (longlong)param_1)
        ;
        uVar8 = *_Buf2;
        *(short *)(param_4 + (ulonglong)uVar5 * 2) = sVar13;
        _Buf1 = puVar12;
      } while (*puVar12 == uVar8);
      uVar8 = (uint)(*(int *)((longlong)puVar12 + 1) * 0x1e35a7bd) >> (bVar7 & 0x1f);
    } while( true );
  }
LAB_180001e13:
  if (puVar12 < puVar1) {
    pcVar6 = FUN_180001730(param_3,(undefined8 *)puVar12,(int)puVar1 - (int)puVar12,'\0');
    return pcVar6;
  }
  return param_3;
LAB_180001e09:
  param_3 = local_res18;
  goto LAB_180001e13;
}



// ===== sub_01E70  FUN_180001e70  size=499 =====

undefined8 FUN_180001e70(undefined8 *param_1)

{
  byte *_Src;
  ulonglong uVar1;
  ulonglong extraout_RAX;
  void *_Src_00;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint local_res8;
  undefined4 uStackX_c;
  uint local_res10 [2];
  longlong local_res18 [2];
  
  _Src = (byte *)param_1[1];
  if (_Src == (byte *)param_1[2]) {
    (**(code **)(*(longlong *)*param_1 + 0x18))((longlong *)*param_1,*(undefined4 *)(param_1 + 3));
    _Src = (byte *)(**(code **)(*(longlong *)*param_1 + 0x10))((longlong *)*param_1,&local_res8);
    *(uint *)(param_1 + 3) = local_res8;
    if (CONCAT44(uStackX_c,local_res8) == 0) {
      *(undefined1 *)((longlong)param_1 + 0x1c) = 1;
      return 0;
    }
    param_1[2] = _Src + CONCAT44(uStackX_c,local_res8);
  }
  if ((byte *)param_1[2] <= _Src) {
    _wassert(L"ip < ip_limit_",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",
             0x326);
  }
  uVar1 = (ulonglong)*_Src;
  uVar3 = (*(ushort *)(&DAT_18008fb30 + uVar1 * 2) >> 0xb) + 1;
  if (5 < uVar3) {
    _wassert(L"needed <= sizeof(scratch_)",
             L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x32a);
    uVar1 = extraout_RAX;
  }
  uVar4 = *(int *)(param_1 + 2) - (int)_Src;
  uVar6 = (ulonglong)uVar4;
  if (uVar4 < uVar3) {
    memmove((void *)((longlong)param_1 + 0x1d),_Src,(ulonglong)uVar4);
    (**(code **)(*(longlong *)*param_1 + 0x18))((longlong *)*param_1,*(undefined4 *)(param_1 + 3));
    *(undefined4 *)(param_1 + 3) = 0;
    do {
      _Src_00 = (void *)(**(code **)(*(longlong *)*param_1 + 0x10))
                                  ((longlong *)*param_1,local_res18);
      if (local_res18[0] == 0) {
        return (ulonglong)_Src_00 & 0xffffffffffffff00;
      }
      local_res8 = (uint)local_res18[0];
      local_res10[0] = uVar3 - (int)uVar6;
      puVar2 = &local_res8;
      if (local_res10[0] <= (uint)local_res18[0]) {
        puVar2 = local_res10;
      }
      uVar4 = *puVar2;
      memcpy((void *)(uVar6 + 0x1d + (longlong)param_1),_Src_00,(ulonglong)uVar4);
      uVar5 = (int)uVar6 + uVar4;
      uVar6 = (ulonglong)uVar5;
      (**(code **)(*(longlong *)*param_1 + 0x18))((longlong *)*param_1,uVar4);
    } while (uVar5 < uVar3);
    if (uVar5 != uVar3) {
      _wassert(L"nbuf == needed",L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",
               0x33f);
    }
    param_1[1] = (void *)((longlong)param_1 + 0x1d);
    uVar1 = 0;
    param_1[2] = (ulonglong)uVar3 + 0x1d + (longlong)param_1;
  }
  else if (uVar4 < 5) {
    memmove((void *)((longlong)param_1 + 0x1d),_Src,(ulonglong)uVar4);
    (**(code **)(*(longlong *)*param_1 + 0x18))((longlong *)*param_1,*(undefined4 *)(param_1 + 3));
    uVar1 = uVar6 + 0x1d + (longlong)param_1;
    *(undefined4 *)(param_1 + 3) = 0;
    param_1[2] = uVar1;
    param_1[1] = (void *)((longlong)param_1 + 0x1d);
  }
  else {
    param_1[1] = _Src;
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}



// ===== sub_0206C  FUN_18000206c  size=1 =====

void FUN_18000206c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// ===== sub_02070  FUN_180002070  size=1007 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180002070(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  size_t _Size;
  uint uVar2;
  ulonglong uVar3;
  uint *_Dst;
  void *pvVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  ulonglong *puVar8;
  size_t *psVar9;
  ulonglong uVar10;
  int iVar11;
  byte *pbVar12;
  longlong lVar13;
  undefined1 auStackY_8c8 [32];
  ulonglong local_898;
  ulonglong local_890;
  uint *local_888;
  void *local_880;
  longlong *local_878;
  ulonglong local_870;
  longlong local_868;
  undefined8 local_860;
  undefined1 local_858 [2048];
  undefined1 *local_58;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43 [3];
  ulonglong local_40;
  
  local_860 = 0xfffffffffffffffe;
  local_40 = DAT_1800b4020 ^ (ulonglong)auStackY_8c8;
  local_878 = param_2;
  uVar3 = (**(code **)(*param_1 + 8))();
  uVar2 = (uint)uVar3;
  local_48 = (byte)uVar3;
  if (uVar2 < 0x80) {
    pbVar12 = &local_47;
  }
  else if (uVar2 < 0x4000) {
    local_48 = local_48 | 0x80;
    local_47 = (byte)(uVar3 >> 7);
    pbVar12 = &local_46;
  }
  else if (uVar2 < 0x200000) {
    local_48 = local_48 | 0x80;
    local_47 = (byte)(uVar3 >> 7) | 0x80;
    local_46 = (byte)(uVar3 >> 0xe);
    pbVar12 = &local_45;
  }
  else if (uVar2 < 0x10000000) {
    local_48 = local_48 | 0x80;
    local_47 = (byte)(uVar3 >> 7) | 0x80;
    local_46 = (byte)(uVar3 >> 0xe) | 0x80;
    local_45 = (byte)(uVar3 >> 0x15);
    pbVar12 = &local_44;
  }
  else {
    local_48 = local_48 | 0x80;
    local_47 = (byte)(uVar3 >> 7) | 0x80;
    local_46 = (byte)(uVar3 >> 0xe) | 0x80;
    local_45 = (byte)(uVar3 >> 0x15) | 0x80;
    local_44 = (byte)(uVar3 >> 0x1c) & 0xf;
    pbVar12 = local_43;
  }
  lVar13 = (longlong)pbVar12 - (longlong)&local_48;
  local_890 = uVar3;
  local_868 = lVar13;
  (**(code **)(*param_2 + 8))(param_2,&local_48,lVar13);
  local_58 = (undefined1 *)0x0;
  _Dst = (uint *)0x0;
  local_880 = (void *)0x0;
  if (uVar3 != 0) {
    do {
      puVar5 = local_58;
      local_888 = (uint *)(**(code **)(*param_1 + 0x10))(param_1);
      if (local_898 == 0) {
        _wassert(L"fragment_size != 0",
                 L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x37a);
      }
      uVar10 = local_898;
      puVar8 = &local_890;
      if (0x10000 < uVar3) {
        puVar8 = &DAT_18008fb10;
      }
      uVar1 = *puVar8;
      local_870 = 0;
      if (local_898 < uVar1) {
        if (_Dst == (uint *)0x0) {
          _Dst = operator_new(uVar1);
        }
        memcpy(_Dst,local_888,uVar10);
        (**(code **)(*param_1 + 0x18))(param_1,uVar10);
        do {
          pvVar4 = (void *)(**(code **)(*param_1 + 0x10))(param_1,&local_898);
          local_890 = uVar1 - uVar10;
          psVar9 = &local_890;
          if (local_898 <= uVar1 - uVar10) {
            psVar9 = &local_898;
          }
          _Size = *psVar9;
          memcpy((void *)(uVar10 + (longlong)_Dst),pvVar4,_Size);
          uVar10 = uVar10 + _Size;
          (**(code **)(*param_1 + 0x18))(param_1);
        } while (uVar10 < uVar1);
        if (uVar10 != uVar1) {
          _wassert(L"bytes_read == num_to_read",
                   L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x395);
        }
        local_888 = _Dst;
      }
      else {
        local_870 = uVar1;
      }
      uVar10 = 0x100;
      do {
        if (uVar1 <= uVar10) break;
        uVar10 = uVar10 * 2;
      } while (uVar10 < 0x4000);
      local_898 = uVar1;
      if (uVar10 < 0x401) {
        puVar5 = local_858;
      }
      else if (puVar5 == (undefined1 *)0x0) {
        puVar5 = operator_new(0x8000);
        local_58 = puVar5;
      }
      memset(puVar5,0,uVar10 * 2);
      iVar11 = (int)(uVar1 / 6) + 0x20 + (int)uVar1;
      if (local_880 == (void *)0x0) {
        local_880 = operator_new((longlong)iVar11);
      }
      pcVar6 = (char *)(**(code **)(*local_878 + 0x10))(local_878,(longlong)iVar11,local_880);
      pcVar7 = FUN_180001a90(local_888,local_898,pcVar6,(longlong)puVar5,(uint)uVar10);
      (**(code **)(*local_878 + 8))(local_878,pcVar6,(longlong)pcVar7 - (longlong)pcVar6);
      lVar13 = local_868 + ((longlong)pcVar7 - (longlong)pcVar6);
      uVar3 = uVar3 - uVar1;
      local_890 = uVar3;
      local_868 = lVar13;
      (**(code **)(*param_1 + 0x18))(param_1,local_870);
    } while (uVar3 != 0);
  }
  puVar5 = local_58;
  pvVar4 = local_880;
  operator_delete__(_Dst);
  operator_delete__(pvVar4);
  operator_delete__(puVar5);
  return lVar13;
}


