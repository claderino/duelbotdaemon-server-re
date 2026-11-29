// #### module: DataReaderLib_StlMemory.h   (9 functions) ####

// ===== sub_01000  snappy_compress  size=140 =====

undefined8 snappy_compress(undefined8 param_1,ulonglong param_2,longlong param_3,ulonglong *param_4)

{
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  undefined8 local_20;
  ulonglong local_18;
  
                    /* 0x1000  11  snappy_compress */
  if (*param_4 < param_2 / 6 + 0x20 + param_2) {
    return 2;
  }
  local_28 = snappy::ByteArraySource::vftable;
  local_38 = snappy::UncheckedByteArraySink::vftable;
  local_30 = param_3;
  local_20 = param_1;
  local_18 = param_2;
  FUN_180002070((longlong *)&local_28,(longlong *)&local_38);
  *param_4 = local_30 - param_3;
  return 0;
}



// ===== sub_01090  snappy_uncompress  size=345 =====

undefined8 snappy_uncompress(byte *param_1,longlong param_2,longlong param_3,ulonglong *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined **local_38;
  byte *local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
                    /* 0x1090  13  snappy_uncompress */
  pbVar3 = param_1 + param_2;
  if (pbVar3 <= param_1) {
    return 1;
  }
  pbVar4 = param_1 + 1;
  uVar5 = *param_1 & 0x7f;
  if (0x7f < *param_1) {
    if (pbVar3 <= pbVar4) {
      return 1;
    }
    bVar1 = *pbVar4;
    pbVar4 = param_1 + 2;
    uVar5 = uVar5 | (bVar1 & 0x7f) << 7;
    if (0x7f < bVar1) {
      if (pbVar3 <= pbVar4) {
        return 1;
      }
      bVar1 = *pbVar4;
      pbVar4 = param_1 + 3;
      uVar5 = uVar5 | (bVar1 & 0x7f) << 0xe;
      if (0x7f < bVar1) {
        if (pbVar3 <= pbVar4) {
          return 1;
        }
        bVar1 = *pbVar4;
        pbVar4 = param_1 + 4;
        uVar5 = uVar5 | (bVar1 & 0x7f) << 0x15;
        if (0x7f < bVar1) {
          if (pbVar3 <= pbVar4) {
            return 1;
          }
          bVar1 = *pbVar4;
          pbVar4 = param_1 + 5;
          uVar5 = uVar5 | (uint)bVar1 << 0x1c;
          if (0xf < bVar1) {
            return 1;
          }
        }
      }
    }
  }
  if (pbVar4 == (byte *)0x0) {
    return 1;
  }
  if (*param_4 < (ulonglong)uVar5) {
    return 2;
  }
  local_38 = snappy::ByteArraySource::vftable;
  local_30 = param_1;
  local_28 = param_2;
  local_20 = param_3;
  local_18 = param_3;
  uVar2 = FUN_180002760((longlong *)&local_38,&local_20);
  if ((char)uVar2 == '\0') {
    return 1;
  }
  *param_4 = (ulonglong)uVar5;
  return 0;
}



// ===== sub_01210  snappy_uncompressed_length  size=23 =====

bool snappy_uncompressed_length(byte *param_1,longlong param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  
                    /* 0x1210  14  snappy_uncompressed_length */
  uVar1 = FUN_1800019e0(param_1,param_2,param_3);
  return (char)uVar1 == '\0';
}



// ===== sub_01230  snappy_validate_compressed_buffer  size=23 =====

bool snappy_validate_compressed_buffer(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  
                    /* 0x1230  15  snappy_validate_compressed_buffer */
  uVar1 = FUN_1800025a0(param_1,param_2);
  return (char)uVar1 == '\0';
}



// ===== sub_01250  FUN_180001250  size=39 =====

undefined8 * FUN_180001250(undefined8 *param_1,byte param_2)

{
  *param_1 = snappy::Sink::vftable;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_01280  FUN_180001280  size=39 =====

undefined8 * FUN_180001280(undefined8 *param_1,byte param_2)

{
  *param_1 = snappy::Source::vftable;
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_012F0  FUN_1800012f0  size=60 =====

void FUN_1800012f0(longlong param_1,void *param_2,size_t param_3)

{
  if (param_2 == *(void **)(param_1 + 8)) {
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + param_3;
    return;
  }
  memcpy(*(void **)(param_1 + 8),param_2,param_3);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + param_3;
  return;
}



// ===== sub_01360  FUN_180001360  size=59 =====

exception * FUN_180001360(exception *param_1,uint param_2)

{
  *(undefined ***)param_1 = std::bad_alloc::vftable;
  std::exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_013A0  FUN_1800013a0  size=109 =====

undefined1 FUN_1800013a0(undefined8 *param_1,ulonglong param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  
  if (param_2 == 0xffffffffffffffff) {
    std::_Xlength_error("string too long");
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  if ((ulonglong)param_1[3] < param_2) {
    FUN_180001410(param_1,param_2,param_1[2]);
    return param_2 != 0;
  }
  if (param_2 == 0) {
    param_1[2] = 0;
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined1 *)param_1 = 0;
  }
  return param_2 != 0;
}


