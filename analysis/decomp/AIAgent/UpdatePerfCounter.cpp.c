// #### module: UpdatePerfCounter.cpp   (5 functions) ####

// ===== sub_33450  FUN_180033450  size=84 =====

void FUN_180033450(undefined8 *param_1)

{
  void *_Dst;
  
  _Dst = (void *)*param_1;
  if (_Dst != (void *)param_1[1]) {
    memmove(_Dst,(void *)param_1[1],0);
    param_1[1] = _Dst;
  }
  return;
}



// ===== sub_334B0  FUN_1800334b0  size=158 =====

undefined8 * FUN_1800334b0(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 local_18;
  longlong *local_10;
  
  uVar4 = 0;
  local_18 = 0;
  if (&local_18 != param_1) {
    uVar4 = param_1[1];
    param_1[1] = 0;
    local_18 = *param_1;
    *param_1 = 0;
  }
  plVar3 = DAT_1800b8240;
  DAT_1800b8238 = local_18;
  DAT_1800b8240 = (longlong *)uVar4;
  local_10 = plVar3;
  if (plVar3 == (longlong *)0x0) {
    return &DAT_1800b8238;
  }
  LOCK();
  plVar1 = plVar3 + 1;
  *(int *)plVar1 = (int)*plVar1 + -1;
  UNLOCK();
  if ((int)*plVar1 == 0) {
    (**(code **)*plVar3)(plVar3);
    LOCK();
    piVar2 = (int *)((longlong)plVar3 + 0xc);
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      (**(code **)(*local_10 + 8))();
    }
  }
  return &DAT_1800b8238;
}



// ===== sub_33550  FUN_180033550  size=60 =====

void FUN_180033550(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  
  plVar3 = *(longlong **)(param_1 + 8);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar3 + 1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)*plVar1 == 0) {
      (**(code **)*plVar3)(plVar3);
      LOCK();
      piVar2 = (int *)((longlong)plVar3 + 0xc);
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  return;
}



// ===== sub_33590  FUN_180033590  size=378 =====

bool FUN_180033590(undefined8 param_1,char *param_2,longlong param_3,longlong param_4,
                  longlong *param_5,longlong param_6,longlong param_7,longlong *param_8)

{
  byte bVar1;
  longlong lVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  *param_5 = param_3;
  *param_8 = param_6;
  lVar2 = *param_5;
  do {
    if ((lVar2 == param_4) || (*param_8 == param_7)) goto LAB_18003369a;
    pbVar4 = (byte *)*param_5;
    bVar1 = *pbVar4;
    if (bVar1 < 0x80) {
      uVar5 = (uint)bVar1;
      *param_5 = (longlong)(pbVar4 + 1);
    }
    else {
      if (bVar1 < 0xc0) {
        *param_5 = *param_5 + 1;
        return true;
      }
      uVar5 = (uint)bVar1;
      if (bVar1 < 0xe0) {
        uVar5 = uVar5 & 0x1f;
        iVar6 = 1;
      }
      else if (bVar1 < 0xf0) {
        uVar5 = uVar5 & 0xf;
        iVar6 = 2;
      }
      else if (bVar1 < 0xf8) {
        uVar5 = uVar5 & 7;
        iVar6 = 3;
      }
      else {
        uVar5 = uVar5 & 3;
        iVar6 = 5 - (uint)(bVar1 < 0xfc);
        if (iVar6 == 0) {
          *param_5 = (longlong)(pbVar4 + 1);
          goto LAB_180033671;
        }
      }
      if (param_4 - (longlong)pbVar4 < (longlong)(iVar6 + 1)) {
LAB_18003369a:
        return param_3 == *param_5;
      }
      pbVar4 = pbVar4 + 1;
      *param_5 = (longlong)pbVar4;
      for (; 0 < iVar6; iVar6 = iVar6 + -1) {
        bVar1 = *pbVar4;
        if (0x3f < (byte)(bVar1 + 0x80)) {
          return true;
        }
        pbVar4 = pbVar4 + 1;
        *param_5 = (longlong)pbVar4;
        uVar5 = bVar1 & 0x3f | uVar5 << 6;
      }
    }
LAB_180033671:
    cVar3 = *param_2;
    if (*param_2 == '\0') {
      cVar3 = '\x01';
    }
    *param_2 = cVar3;
    if (0x10ffff < uVar5) {
      return true;
    }
    *(short *)*param_8 = (short)uVar5;
    *param_8 = *param_8 + 2;
    lVar2 = *param_5;
  } while( true );
}



// ===== sub_33710  FUN_180033710  size=384 =====

bool FUN_180033710(undefined8 param_1,char *param_2,longlong param_3,longlong param_4,
                  longlong *param_5,longlong param_6,longlong param_7,longlong *param_8)

{
  ushort uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  
  *param_5 = param_3;
  *param_8 = param_6;
  lVar2 = *param_5;
  while ((lVar2 != param_4 && (*param_8 != param_7))) {
    uVar1 = *(ushort *)*param_5;
    if (0x10ffff < uVar1) {
      return true;
    }
    if (uVar1 < 0x80) {
      bVar8 = (byte)uVar1;
      iVar7 = 0;
    }
    else {
      uVar6 = (uint)uVar1;
      if (uVar6 < 0x800) {
        iVar7 = 1;
        bVar8 = (byte)(uVar1 >> 6) | 0xc0;
      }
      else if (uVar6 < 0x10000) {
        iVar7 = 2;
        bVar8 = (byte)(uVar1 >> 0xc) | 0xe0;
      }
      else if (uVar6 < 0x200000) {
        iVar7 = 3;
        bVar8 = 0xf0;
      }
      else if (uVar1 < 0x4000000) {
        iVar7 = 4;
        bVar8 = 0xf8;
      }
      else {
        iVar7 = 5;
        bVar8 = 0xfc;
      }
    }
    cVar3 = *param_2;
    if (*param_2 == '\0') {
      cVar3 = '\x01';
    }
    *param_2 = cVar3;
    if (param_7 - *param_8 < (longlong)(iVar7 + 1)) break;
    *param_5 = *param_5 + 2;
    *(byte *)*param_8 = bVar8;
    *param_8 = *param_8 + 1;
    pbVar5 = (byte *)*param_8;
    if (iVar7 != 0) {
      iVar4 = iVar7 * 6;
      do {
        iVar4 = iVar4 + -6;
        iVar7 = iVar7 + -1;
        *pbVar5 = (byte)(uVar1 >> ((byte)iVar4 & 0x1f)) & 0x3f | 0x80;
        *param_8 = *param_8 + 1;
        pbVar5 = (byte *)*param_8;
      } while (0 < iVar7);
    }
    lVar2 = *param_5;
  }
  return param_3 == *param_5;
}


