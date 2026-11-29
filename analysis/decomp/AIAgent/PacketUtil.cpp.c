// #### module: PacketUtil.cpp   (17 functions) ####

// ===== sub_025A0  FUN_1800025a0  size=282 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800025a0(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_98 [32];
  ulonglong local_78;
  ulonglong local_70;
  longlong local_68;
  undefined **local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined ***local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  char local_24;
  ulonglong local_18;
  
  local_48 = 0xfffffffffffffffe;
  local_18 = DAT_1800b4020 ^ (ulonglong)auStack_98;
  local_60 = snappy::ByteArraySource::vftable;
  local_58 = param_1;
  local_50 = param_2;
  uVar4 = 0;
  local_70 = 0;
  local_40 = &local_60;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_24 = '\0';
  uVar5 = 0;
  do {
    pbVar2 = (byte *)(*(code *)(*local_40)[2])(local_40,&local_68);
    if (local_68 == 0) break;
    bVar1 = *pbVar2;
    (*(code *)(*local_40)[3])(local_40,1);
    uVar4 = uVar4 | (bVar1 & 0x7f) << ((byte)uVar5 & 0x1f);
    if (bVar1 < 0x80) {
      local_78 = (ulonglong)uVar4;
      FUN_180002a70(&local_40,&local_78);
      if ((local_24 == '\0') || (local_78 != local_70)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (*(code *)(*local_40)[3])(local_40,local_28);
      return uVar3;
    }
    uVar5 = uVar5 + 7;
  } while (uVar5 < 0x20);
  uVar3 = (*(code *)(*local_40)[3])(local_40,local_28);
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_026C0  FUN_1800026c0  size=159 =====

longlong * FUN_1800026c0(longlong *param_1,ulonglong param_2,ulonglong param_3)

{
  code *pcVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((ulonglong)param_1[2] < param_2) {
    std::_Xout_of_range("invalid string position");
    pcVar1 = (code *)swi(3);
    plVar2 = (longlong *)(*pcVar1)();
    return plVar2;
  }
  uVar4 = param_1[2] - param_2;
  if (uVar4 < param_3) {
    param_3 = uVar4;
  }
  if (param_3 != 0) {
    if ((ulonglong)param_1[3] < 0x10) {
      plVar2 = param_1;
      plVar3 = param_1;
    }
    else {
      plVar2 = (longlong *)*param_1;
      plVar3 = (longlong *)*param_1;
    }
    memmove((void *)((longlong)plVar2 + param_2),(void *)((longlong)plVar3 + param_3 + param_2),
            uVar4 - param_3);
    lVar5 = param_1[2] - param_3;
    param_1[2] = lVar5;
    if (0xf < (ulonglong)param_1[3]) {
      *(undefined1 *)(*param_1 + lVar5) = 0;
      return param_1;
    }
    *(undefined1 *)((longlong)param_1 + lVar5) = 0;
  }
  return param_1;
}



// ===== sub_02760  FUN_180002760  size=252 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180002760(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_78 [32];
  longlong local_58 [2];
  longlong *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  char local_2c;
  ulonglong local_20;
  
  local_58[1] = 0xfffffffffffffffe;
  local_20 = DAT_1800b4020 ^ (ulonglong)auStack_78;
  uVar4 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = '\0';
  uVar5 = 0;
  local_48 = param_1;
  do {
    pbVar2 = (byte *)(**(code **)(*local_48 + 0x10))(local_48,local_58);
    if (local_58[0] == 0) break;
    bVar1 = *pbVar2;
    (**(code **)(*local_48 + 0x18))(local_48,1);
    uVar4 = uVar4 | (bVar1 & 0x7f) << ((byte)uVar5 & 0x1f);
    if (bVar1 < 0x80) {
      param_2[2] = (ulonglong)uVar4 + param_2[1];
      FUN_180002860(&local_48,param_2);
      if ((local_2c == '\0') || (param_2[1] != param_2[2])) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*local_48 + 0x18))(local_48,local_30);
      return uVar3;
    }
    uVar5 = uVar5 + 7;
  } while (uVar5 < 0x20);
  uVar3 = (**(code **)(*local_48 + 0x18))(local_48,local_30);
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_02860  FUN_180002860  size=527 =====

void FUN_180002860(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  byte bVar2;
  ushort uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint *_Src;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong _Size;
  ulonglong local_res8;
  
  pbVar7 = (byte *)param_1[1];
  if (param_1[2] - (longlong)pbVar7 < 5) {
    uVar6 = FUN_180001e70(param_1);
    if ((char)uVar6 == '\0') {
      return;
    }
    pbVar7 = (byte *)param_1[1];
  }
  do {
    while( true ) {
      bVar2 = *pbVar7;
      _Src = (uint *)(pbVar7 + 1);
      if ((bVar2 & 3) == 0) break;
      uVar3 = *(ushort *)(&DAT_18008fb30 + (ulonglong)bVar2 * 2);
      pbVar7 = (byte *)((longlong)_Src + (ulonglong)(uVar3 >> 0xb));
      uVar8 = FUN_180002460(param_2,(ulonglong)
                                    ((*(uint *)(&DAT_18008fb18 + (ulonglong)(uVar3 >> 0xb) * 4) &
                                     *_Src) + (uVar3 & 0x700)),(ulonglong)uVar3 & 0xff);
      if ((char)uVar8 == '\0') {
        return;
      }
LAB_180002a28:
      if (param_1[2] - (longlong)pbVar7 < 5) {
        param_1[1] = pbVar7;
        uVar6 = FUN_180001e70(param_1);
        if ((char)uVar6 == '\0') {
          return;
        }
        pbVar7 = (byte *)param_1[1];
      }
    }
    puVar4 = (undefined8 *)param_2[1];
    uVar8 = (ulonglong)((bVar2 >> 2) + 1);
    if (((0x10 < uVar8) || ((ulonglong)(param_1[2] - (longlong)_Src) < 0x15)) ||
       ((ulonglong)(param_2[2] - (longlong)puVar4) < 0x10)) {
      if (0x3c < uVar8) {
        lVar1 = uVar8 - 0x3c;
        uVar8 = (ulonglong)((*(uint *)(&DAT_18008fb18 + lVar1 * 4) & *_Src) + 1);
        _Src = (uint *)((longlong)_Src + lVar1);
      }
      _Size = param_1[2] - (longlong)_Src;
      if ((ulonglong)(param_1[2] - (longlong)_Src) < uVar8) {
        do {
          pvVar5 = (void *)param_2[1];
          if ((ulonglong)(param_2[2] - (longlong)pvVar5) < _Size) {
            return;
          }
          memcpy(pvVar5,_Src,_Size);
          uVar8 = uVar8 - _Size;
          param_2[1] = (longlong)pvVar5 + _Size;
          (**(code **)(*(longlong *)*param_1 + 0x18))
                    ((longlong *)*param_1,*(undefined4 *)(param_1 + 3));
          _Src = (uint *)(**(code **)(*(longlong *)*param_1 + 0x10))
                                   ((longlong *)*param_1,&local_res8);
          *(int *)(param_1 + 3) = (int)local_res8;
          if (local_res8 == 0) {
            return;
          }
          param_1[2] = (byte *)((longlong)_Src + local_res8);
          _Size = local_res8;
        } while (local_res8 < uVar8);
      }
      pvVar5 = (void *)param_2[1];
      if ((ulonglong)(param_2[2] - (longlong)pvVar5) < uVar8) {
        return;
      }
      memcpy(pvVar5,_Src,uVar8);
      pbVar7 = (byte *)((longlong)_Src + uVar8);
      param_2[1] = (longlong)pvVar5 + uVar8;
      goto LAB_180002a28;
    }
    *puVar4 = *(undefined8 *)_Src;
    puVar4[1] = *(undefined8 *)(pbVar7 + 9);
    param_2[1] = (longlong)puVar4 + uVar8;
    if (0x3c < uVar8) {
      _wassert(L"literal_length < 61",
               L"..\\AIAgent\\3rdParty\\snappy-windows-1.1.1.8\\src\\snappy.cc",0x2e1);
    }
    pbVar7 = (byte *)((longlong)_Src + uVar8);
  } while( true );
}



// ===== sub_2E640  FUN_18002e640  size=264 =====

void FUN_18002e640(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  longlong lVar2;
  code *pcVar3;
  char *pcVar4;
  char *local_res10;
  undefined **local_20 [3];
  
  if (0x1fffffffffffffff < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 3) < param_2) {
    local_res10 = (char *)0x0;
    if (param_2 != 0) {
      local_res10 = operator_new(param_2 * 8);
      if (local_res10 == (char *)0x0) {
        std::exception::exception((exception *)local_20,&local_res10);
        local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
      }
    }
    pcVar4 = local_res10;
    memmove(local_res10,(void *)*param_1,param_1[1] - *param_1 & 0xfffffffffffffff8);
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[2] = (longlong)(pcVar4 + param_2 * 8);
    param_1[1] = (longlong)(pcVar4 + (lVar2 - (longlong)pvVar1 >> 3) * 8);
    *param_1 = (longlong)pcVar4;
  }
  return;
}



// ===== sub_2E750  FUN_18002e750  size=167 =====

undefined2 * FUN_18002e750(undefined2 *param_1)

{
  void *pvVar1;
  undefined2 local_res8;
  char *local_res10;
  undefined **local_20 [3];
  
  local_res8 = SUB82(param_1,0);
  *param_1 = local_res8;
  *(undefined8 *)(param_1 + 8) = 0;
  pvVar1 = operator_new(0x40);
  if (pvVar1 == (void *)0x0) {
    local_res10 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res10);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(void **)(param_1 + 4) = pvVar1;
  *(void **)pvVar1 = pvVar1;
  *(longlong *)(*(longlong *)(param_1 + 4) + 8) = *(longlong *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  FUN_180029190((longlong)param_1,8);
  return param_1;
}



// ===== sub_2E800  FUN_18002e800  size=43 =====

void FUN_18002e800(longlong *param_1)

{
  FUN_18002e830(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018002e824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete((void *)*param_1);
  return;
}



// ===== sub_2E830  FUN_18002e830  size=124 =====

void FUN_18002e830(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_1;
  plVar2 = (longlong *)*plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(*param_1 + 8) = *param_1;
  param_1[1] = 0;
  if (plVar2 != (longlong *)*param_1) {
    do {
      plVar1 = (longlong *)*plVar2;
      if (7 < (ulonglong)plVar2[5]) {
        operator_delete((void *)plVar2[2]);
      }
      plVar2[5] = 7;
      plVar2[4] = 0;
      *(undefined2 *)(plVar2 + 2) = 0;
      operator_delete(plVar2);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)*param_1);
  }
  return;
}



// ===== sub_2E8B0  FUN_18002e8b0  size=545 =====

longlong * FUN_18002e8b0(longlong param_1,longlong *param_2,ushort *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ushort *puVar8;
  undefined8 *puVar9;
  ushort *puVar10;
  uint uVar11;
  
  uVar7 = *(ulonglong *)(param_1 + 0x40);
  uVar6 = FUN_18002a5e0((undefined8 *)param_3);
  uVar6 = uVar6 & uVar7;
  if (*(ulonglong *)(param_1 + 0x48) <= uVar6) {
    uVar6 = uVar6 + (-1 - (uVar7 >> 1));
  }
  puVar9 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x20) + uVar6 * 0x10);
  if (puVar1 != puVar9) {
    puVar9 = (undefined8 *)**(undefined8 **)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10);
  }
  if (puVar9 != puVar1) {
    uVar7 = *(ulonglong *)(param_3 + 8);
    do {
      puVar9 = (undefined8 *)puVar9[1];
      uVar2 = puVar9[4];
      puVar8 = (ushort *)(puVar9 + 2);
      if (7 < (ulonglong)puVar9[5]) {
        puVar8 = *(ushort **)puVar8;
      }
      if (*(ulonglong *)(param_3 + 0xc) < 8) {
        puVar10 = param_3;
      }
      else {
        puVar10 = *(ushort **)param_3;
      }
      uVar5 = uVar2;
      if (uVar7 < uVar2) {
        uVar5 = uVar7;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (*puVar10 != *puVar8) {
          uVar11 = 1;
          if (*puVar10 < *puVar8) {
            uVar11 = 0xffffffff;
          }
          goto LAB_18002e980;
        }
        puVar10 = puVar10 + 1;
        puVar8 = puVar8 + 1;
      }
      uVar11 = 0;
LAB_18002e980:
      if (uVar11 == 0) {
        if (uVar2 <= uVar7) {
          uVar11 = (uint)(uVar7 != uVar2);
          goto LAB_18002e993;
        }
      }
      else {
LAB_18002e993:
        if (uVar11 == 0) {
          uVar7 = FUN_18002b320((ushort *)(puVar9 + 2),param_3);
          if ((int)uVar7 == 0) {
            if (param_4 != *(longlong **)(param_1 + 8)) {
              *(longlong *)param_4[1] = *param_4;
              *(longlong *)(*param_4 + 8) = param_4[1];
              if (7 < (ulonglong)param_4[5]) {
                operator_delete((void *)param_4[2]);
              }
              param_4[5] = 7;
              param_4[4] = 0;
              *(undefined2 *)(param_4 + 2) = 0;
              operator_delete(param_4);
              *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
            }
            *param_2 = (longlong)puVar9;
            *(undefined1 *)(param_2 + 1) = 0;
            return param_2;
          }
          puVar9 = (undefined8 *)*puVar9;
          break;
        }
      }
    } while (puVar9 != puVar1);
  }
  if (puVar9 != (undefined8 *)*param_4) {
    FUN_18002ebf0(param_1 + 8,(longlong)puVar9,param_1 + 8,(longlong)param_4,*param_4);
  }
  lVar3 = *(longlong *)(param_1 + 0x20);
  puVar1 = *(undefined8 **)(lVar3 + uVar6 * 0x10);
  if (puVar1 == *(undefined8 **)(param_1 + 8)) {
    *(longlong **)(lVar3 + uVar6 * 0x10) = param_4;
    *(longlong **)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10) = param_4;
  }
  else if (puVar1 == puVar9) {
    *(longlong **)(lVar3 + uVar6 * 0x10) = param_4;
  }
  else {
    plVar4 = (longlong *)**(longlong **)(lVar3 + 8 + uVar6 * 0x10);
    *(longlong **)(lVar3 + 8 + uVar6 * 0x10) = plVar4;
    if (plVar4 != param_4) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 8 + uVar6 * 0x10) + 8);
    }
  }
  FUN_18002eae0(param_1);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = (longlong)param_4;
  return param_2;
}



// ===== sub_2EAE0  FUN_18002eae0  size=272 =====

/* WARNING: Removing unreachable block (ram,0x00018002eb71) */

void FUN_18002eae0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_res8;
  longlong local_18 [2];
  
  uVar4 = *(ulonglong *)(param_1 + 0x48);
  fVar5 = (float)*(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x10) < 0) {
    fVar5 = fVar5 + 1.8446744e+19;
  }
  fVar6 = (float)(longlong)uVar4;
  if ((longlong)uVar4 < 0) {
    fVar6 = fVar6 + 1.8446744e+19;
  }
  if (*(float *)(param_1 + 0x50) <= fVar5 / fVar6 && fVar5 / fVar6 != *(float *)(param_1 + 0x50)) {
    iVar3 = 0;
    do {
      if (0xffffffffffffffe < uVar4) break;
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 * 2;
    } while (iVar3 < 3);
    local_res8 = *(undefined8 *)(param_1 + 8);
    if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x28)) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    }
    FUN_18002a890((longlong *)(param_1 + 0x20),*(undefined8 **)(param_1 + 0x20),uVar4 * 2,
                  &local_res8);
    plVar1 = *(longlong **)(param_1 + 8);
    *(ulonglong *)(param_1 + 0x40) = uVar4 - 1;
    *(ulonglong *)(param_1 + 0x48) = uVar4;
    if ((longlong *)*plVar1 != plVar1) {
      plVar1 = (longlong *)plVar1[1];
      do {
        plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
        FUN_18002e8b0(param_1,local_18,(ushort *)(plVar2 + 2),plVar2);
      } while (plVar2 != plVar1);
    }
  }
  return;
}



// ===== sub_2EBF0  FUN_18002ebf0  size=168 =====

void FUN_18002ebf0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 != param_3) {
    if (*(longlong *)(param_1 + 8) == 0x555555555555554) {
      std::_Xlength_error("list<T> too long");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + -1;
  }
  **(longlong **)(param_4 + 8) = param_5;
  **(longlong **)(param_5 + 8) = param_2;
  **(longlong **)(param_2 + 8) = param_4;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_5 + 8);
  *(undefined8 *)(param_5 + 8) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(param_4 + 8) = uVar1;
  return;
}



// ===== sub_2ECA0  FUN_18002eca0  size=202 =====

char * FUN_18002eca0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *local_res20;
  undefined **local_20 [3];
  
  pcVar2 = operator_new(0x40);
  local_res20 = pcVar2;
  if (pcVar2 == (char *)0x0) {
    std::exception::exception((exception *)local_20,&local_res20);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(undefined8 *)pcVar2 = param_1;
  *(undefined8 *)(pcVar2 + 8) = param_2;
  pcVar1 = pcVar2 + 0x10;
  if (pcVar1 != (char *)0x0) {
    pcVar2[0x28] = '\a';
    pcVar2[0x29] = '\0';
    pcVar2[0x2a] = '\0';
    pcVar2[0x2b] = '\0';
    pcVar2[0x2c] = '\0';
    pcVar2[0x2d] = '\0';
    pcVar2[0x2e] = '\0';
    pcVar2[0x2f] = '\0';
    pcVar2[0x20] = '\0';
    pcVar2[0x21] = '\0';
    pcVar2[0x22] = '\0';
    pcVar2[0x23] = '\0';
    pcVar2[0x24] = '\0';
    pcVar2[0x25] = '\0';
    pcVar2[0x26] = '\0';
    pcVar2[0x27] = '\0';
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    FUN_1800284c0((undefined8 *)pcVar1,param_3);
    *(undefined8 *)(pcVar2 + 0x38) = param_3[5];
  }
  return pcVar2;
}



// ===== sub_2ED80  FUN_18002ed80  size=42 =====

void FUN_18002ed80(undefined8 *param_1)

{
  facet *pfVar1;
  
  if ((facet *)*param_1 != (facet *)0x0) {
    pfVar1 = std::locale::facet::_Decref((facet *)*param_1);
    if (pfVar1 != (facet *)0x0) {
      (*(code *)**(undefined8 **)pfVar1)(pfVar1,1);
    }
  }
  return;
}



// ===== sub_2EDB0  FUN_18002edb0  size=49 =====

_Locimp * FUN_18002edb0(_Locimp *param_1,uint param_2)

{
  std::locale::_Locimp::~_Locimp(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_2EE10  FUN_18002ee10  size=169 =====

longlong FUN_18002ee10(void)

{
  longlong *plVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint local_res8 [2];
  undefined8 local_20;
  longlong *local_18;
  
  if ((DAT_1800b83dc & 1) == 0) {
    DAT_1800b83dc = DAT_1800b83dc | 1;
    DAT_1800b8238 = 0;
    DAT_1800b8240 = 0;
    atexit(FUN_180089fe0);
  }
  if (DAT_1800b8238 == 0) {
    local_res8[0] = 0xffffffff;
    puVar3 = FUN_180034620(&local_20,local_res8);
    FUN_1800334b0(puVar3);
    if (local_18 != (longlong *)0x0) {
      LOCK();
      plVar1 = local_18 + 1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 == 0) {
        (**(code **)*local_18)(local_18);
        LOCK();
        piVar2 = (int *)((longlong)local_18 + 0xc);
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (*piVar2 == 0) {
          (**(code **)(*local_18 + 8))(local_18);
        }
      }
    }
  }
  return DAT_1800b8238;
}



// ===== sub_2EEC0  FUN_18002eec0  size=261 =====

undefined8 * FUN_18002eec0(void)

{
  undefined8 *puVar1;
  
  if ((DAT_1800b814c & 1) == 0) {
    DAT_1800b814c = DAT_1800b814c | 1;
    DAT_1800b8110 = 7;
    DAT_1800b8108 = 0;
    DAT_1800b80f8._0_2_ = 0;
    atexit(FUN_180089ee0);
  }
  if (DAT_1800b8108 == 0) {
    if ((DAT_1800b814c & 1) == 0) {
      DAT_1800b814c = DAT_1800b814c | 1;
      DAT_1800b8110 = 7;
      DAT_1800b8108 = 0;
      DAT_1800b80f8._0_2_ = 0;
      atexit(FUN_180089ee0);
    }
    FUN_1800299f0(&DAT_1800b80f8,L"aiagent/log/",0xc);
  }
  if ((DAT_1800b814c & 1) == 0) {
    DAT_1800b814c = DAT_1800b814c | 1;
    DAT_1800b8110 = 7;
    DAT_1800b8108 = 0;
    DAT_1800b80f8._0_2_ = 0;
    atexit(FUN_180089ee0);
  }
  puVar1 = &DAT_1800b80f8;
  if (7 < DAT_1800b8110) {
    puVar1 = (undefined8 *)CONCAT62(DAT_1800b80f8._2_6_,(undefined2)DAT_1800b80f8);
  }
  return puVar1;
}



// ===== sub_2EFD0  FUN_18002efd0  size=2280 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_18002efd0(longlong *param_1,longlong param_2)

{
  ushort ****ppppuVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  UINT UVar5;
  wchar_t *pwVar6;
  ushort ****ppppuVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  ushort ****ppppuVar10;
  wchar_t *pwVar11;
  ulonglong uVar12;
  LPCWSTR ***lpFileName;
  longlong lVar13;
  undefined1 auStackY_f8 [32];
  wchar_t local_b8;
  undefined6 uStack_b6;
  ulonglong local_a8;
  ulonglong local_a0;
  ushort ****local_90 [2];
  longlong local_80;
  ulonglong local_78;
  undefined **local_68;
  LPCWSTR ***local_60 [3];
  ulonglong local_48;
  ulonglong local_38;
  
  local_38 = DAT_1800b4020 ^ (ulonglong)auStackY_f8;
  *param_1 = (longlong)CAILogger::vftable;
  param_1[1] = param_2;
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  FUN_1800299f0((ulonglong *)(param_1 + 2),L"AILogger",8);
  *(undefined2 *)(param_1 + 7) = 1;
  *(undefined1 *)((longlong)param_1 + 0x3a) = 0;
  FUN_1800319d0((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 8));
  FUN_1800319d0((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)(param_1 + 0x29));
  FUN_180032670((basic_ostream<char,std::char_traits<char>_> *)(param_1 + 0x4a));
  *(undefined2 *)(param_1 + 0x6b) = 0;
  param_1[0x6f] = 7;
  param_1[0x6e] = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  param_1[0x74] = 7;
  param_1[0x73] = 0;
  *(undefined2 *)(param_1 + 0x71) = 0;
  param_1[0x79] = 7;
  param_1[0x78] = 0;
  *(undefined2 *)(param_1 + 0x76) = 0;
  param_1[0x7e] = 7;
  param_1[0x7d] = 0;
  *(undefined2 *)(param_1 + 0x7b) = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  param_1[0x88] = 7;
  param_1[0x87] = 0;
  *(undefined2 *)(param_1 + 0x85) = 0;
  param_1[0x8d] = 7;
  param_1[0x8c] = 0;
  *(undefined2 *)(param_1 + 0x8a) = 0;
  param_1[0x93] = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  FUN_180079ea0(&local_68);
  if (param_1[1] == 0xffffffff) {
    FUN_18007a3c0((longlong)&local_68,(ulonglong *)&local_b8,L"Logger",L"DEVEL_LOG_LEVEL",L"VERBOSE"
                 );
    pwVar9 = (wchar_t *)CONCAT62(uStack_b6,local_b8);
    pwVar6 = &local_b8;
    if (7 < local_a0) {
      pwVar6 = pwVar9;
    }
    pwVar8 = pwVar6 + local_a8;
    pwVar11 = &local_b8;
    if (7 < local_a0) {
      pwVar11 = pwVar9;
    }
    if (pwVar11 != pwVar8) {
      lVar13 = (longlong)pwVar6 - (longlong)pwVar11;
      do {
        iVar3 = tolower((uint)(ushort)*pwVar11);
        *(short *)((longlong)pwVar11 + lVar13) = (short)iVar3;
        pwVar11 = pwVar11 + 1;
      } while (pwVar11 != pwVar8);
      pwVar9 = (wchar_t *)CONCAT62(uStack_b6,local_b8);
    }
    pwVar6 = &local_b8;
    if (7 < local_a0) {
      pwVar6 = pwVar9;
    }
    uVar12 = 5;
    if (local_a8 < 5) {
      uVar12 = local_a8;
    }
    pwVar8 = L"debug";
    for (; uVar12 != 0; uVar12 = uVar12 - 1) {
      if (*pwVar6 != *pwVar8) {
        uVar4 = 1;
        if ((ushort)*pwVar6 < (ushort)*pwVar8) {
          uVar4 = 0xffffffff;
        }
        goto LAB_18002f619;
      }
      pwVar6 = pwVar6 + 1;
      pwVar8 = pwVar8 + 1;
    }
    uVar4 = 0;
LAB_18002f619:
    if (uVar4 == 0) {
      if (4 < local_a8) {
        uVar4 = (uint)(local_a8 != 5);
        goto LAB_18002f62d;
      }
LAB_18002f635:
      pwVar6 = &local_b8;
      if (7 < local_a0) {
        pwVar6 = pwVar9;
      }
      uVar12 = 4;
      if (local_a8 < 4) {
        uVar12 = local_a8;
      }
      pwVar8 = L"info";
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        if (*pwVar6 != *pwVar8) {
          uVar4 = 1;
          if ((ushort)*pwVar6 < (ushort)*pwVar8) {
            uVar4 = 0xffffffff;
          }
          goto LAB_18002f688;
        }
        pwVar6 = pwVar6 + 1;
        pwVar8 = pwVar8 + 1;
      }
      uVar4 = 0;
LAB_18002f688:
      if (uVar4 == 0) {
        if (3 < local_a8) {
          uVar4 = (uint)(local_a8 != 4);
          goto LAB_18002f69c;
        }
LAB_18002f6af:
        pwVar6 = &local_b8;
        if (7 < local_a0) {
          pwVar6 = pwVar9;
        }
        uVar12 = 7;
        if (local_a8 < 7) {
          uVar12 = local_a8;
        }
        pwVar8 = L"warning";
        for (; uVar12 != 0; uVar12 = uVar12 - 1) {
          if (*pwVar6 != *pwVar8) {
            uVar4 = 1;
            if ((ushort)*pwVar6 < (ushort)*pwVar8) {
              uVar4 = 0xffffffff;
            }
            goto LAB_18002f6f9;
          }
          pwVar6 = pwVar6 + 1;
          pwVar8 = pwVar8 + 1;
        }
        uVar4 = 0;
LAB_18002f6f9:
        if (uVar4 == 0) {
          if (6 < local_a8) {
            uVar4 = (uint)(local_a8 != 7);
            goto LAB_18002f70d;
          }
        }
        else {
LAB_18002f70d:
          if (uVar4 == 0) {
            *(undefined4 *)(param_1 + 0x84) = 3;
            goto LAB_18002f7fd;
          }
        }
        pwVar6 = &local_b8;
        if (7 < local_a0) {
          pwVar6 = pwVar9;
        }
        uVar12 = 5;
        if (local_a8 < 5) {
          uVar12 = local_a8;
        }
        pwVar8 = L"error";
        for (; uVar12 != 0; uVar12 = uVar12 - 1) {
          if (*pwVar6 != *pwVar8) {
            uVar4 = 1;
            if ((ushort)*pwVar6 < (ushort)*pwVar8) {
              uVar4 = 0xffffffff;
            }
            goto LAB_18002f76d;
          }
          pwVar6 = pwVar6 + 1;
          pwVar8 = pwVar8 + 1;
        }
        uVar4 = 0;
LAB_18002f76d:
        if (uVar4 == 0) {
          if (4 < local_a8) {
            uVar4 = (uint)(local_a8 != 5);
            goto LAB_18002f781;
          }
        }
        else {
LAB_18002f781:
          if (uVar4 == 0) {
            *(undefined4 *)(param_1 + 0x84) = 4;
            goto LAB_18002f7fd;
          }
        }
        pwVar6 = &local_b8;
        if (7 < local_a0) {
          pwVar6 = pwVar9;
        }
        uVar12 = 7;
        if (local_a8 < 7) {
          uVar12 = local_a8;
        }
        pwVar9 = L"disable";
        for (; uVar12 != 0; uVar12 = uVar12 - 1) {
          if (*pwVar6 != *pwVar9) {
            uVar4 = 1;
            if ((ushort)*pwVar6 < (ushort)*pwVar9) {
              uVar4 = 0xffffffff;
            }
            goto LAB_18002f7d2;
          }
          pwVar6 = pwVar6 + 1;
          pwVar9 = pwVar9 + 1;
        }
        uVar4 = 0;
LAB_18002f7d2:
        if (uVar4 == 0) {
          if (local_a8 < 7) goto LAB_18002f7f6;
          uVar4 = (uint)(local_a8 != 7);
        }
        if (uVar4 != 0) goto LAB_18002f7f6;
        *(undefined4 *)(param_1 + 0x84) = 5;
      }
      else {
LAB_18002f69c:
        if (uVar4 != 0) goto LAB_18002f6af;
        *(undefined4 *)(param_1 + 0x84) = 2;
      }
    }
    else {
LAB_18002f62d:
      if (uVar4 != 0) goto LAB_18002f635;
LAB_18002f7f6:
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
LAB_18002f7fd:
    bVar2 = FUN_18007a1b0((longlong)&local_68,L"Logger",L"DEVEL_LOG_PRINT_CONSOLE",0);
    *(bool *)((longlong)param_1 + 0x3b) = bVar2;
    FUN_18002fc40(param_1,L"AILogger",(short *)0x0);
    if (local_a0 < 8) goto LAB_18002f83e;
    local_90[0] = (ushort ****)CONCAT62(uStack_b6,local_b8);
  }
  else {
    FUN_18007a3c0((longlong)&local_68,(ulonglong *)local_90,L"Logger",L"LOG_MODE_FLAG",L"DEVEL");
    ppppuVar7 = (ushort ****)local_90;
    if (7 < local_78) {
      ppppuVar7 = local_90[0];
    }
    ppppuVar1 = (ushort ****)((longlong)ppppuVar7 + local_80 * 2);
    ppppuVar10 = (ushort ****)local_90;
    if (7 < local_78) {
      ppppuVar10 = local_90[0];
    }
    if (ppppuVar10 != ppppuVar1) {
      lVar13 = (longlong)ppppuVar7 - (longlong)ppppuVar10;
      do {
        iVar3 = tolower((uint)*(ushort *)ppppuVar10);
        *(short *)(lVar13 + (longlong)ppppuVar10) = (short)iVar3;
        ppppuVar10 = (ushort ****)((longlong)ppppuVar10 + 2);
      } while (ppppuVar10 != ppppuVar1);
    }
    lVar13 = FUN_1800287f0((ushort *)local_90,(ushort *)L"devel",5);
    *(bool *)(param_1 + 7) = -1 < (int)lVar13;
    lVar13 = FUN_1800287f0((ushort *)local_90,(ushort *)L"battle",6);
    *(bool *)((longlong)param_1 + 0x39) = -1 < (int)lVar13;
    lVar13 = FUN_1800287f0((ushort *)local_90,(ushort *)L"qlearn",6);
    *(bool *)((longlong)param_1 + 0x3a) = -1 < (int)lVar13;
    FUN_18007a3c0((longlong)&local_68,(ulonglong *)&local_b8,L"Logger",L"DEVEL_LOG_LEVEL",L"VERBOSE"
                 );
    pwVar9 = (wchar_t *)CONCAT62(uStack_b6,local_b8);
    pwVar6 = &local_b8;
    if (7 < local_a0) {
      pwVar6 = pwVar9;
    }
    pwVar8 = pwVar6 + local_a8;
    pwVar11 = &local_b8;
    if (7 < local_a0) {
      pwVar11 = pwVar9;
    }
    if (pwVar11 != pwVar8) {
      lVar13 = (longlong)pwVar6 - (longlong)pwVar11;
      do {
        iVar3 = tolower((uint)(ushort)*pwVar11);
        *(short *)(lVar13 + (longlong)pwVar11) = (short)iVar3;
        pwVar11 = pwVar11 + 1;
      } while (pwVar11 != pwVar8);
      pwVar9 = (wchar_t *)CONCAT62(uStack_b6,local_b8);
    }
    pwVar6 = &local_b8;
    if (7 < local_a0) {
      pwVar6 = pwVar9;
    }
    uVar12 = 5;
    if (local_a8 < 5) {
      uVar12 = local_a8;
    }
    pwVar8 = L"debug";
    for (; uVar12 != 0; uVar12 = uVar12 - 1) {
      if (*pwVar6 != *pwVar8) {
        uVar4 = 1;
        if ((ushort)*pwVar6 < (ushort)*pwVar8) {
          uVar4 = 0xffffffff;
        }
        goto LAB_18002f319;
      }
      pwVar6 = pwVar6 + 1;
      pwVar8 = pwVar8 + 1;
    }
    uVar4 = 0;
LAB_18002f319:
    if (uVar4 == 0) {
      if (4 < local_a8) {
        uVar4 = (uint)(local_a8 != 5);
        goto LAB_18002f32d;
      }
LAB_18002f335:
      pwVar6 = &local_b8;
      if (7 < local_a0) {
        pwVar6 = pwVar9;
      }
      uVar12 = 4;
      if (local_a8 < 4) {
        uVar12 = local_a8;
      }
      pwVar8 = L"info";
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        if (*pwVar6 != *pwVar8) {
          uVar4 = 1;
          if ((ushort)*pwVar6 < (ushort)*pwVar8) {
            uVar4 = 0xffffffff;
          }
          goto LAB_18002f388;
        }
        pwVar6 = pwVar6 + 1;
        pwVar8 = pwVar8 + 1;
      }
      uVar4 = 0;
LAB_18002f388:
      if (uVar4 == 0) {
        if (3 < local_a8) {
          uVar4 = (uint)(local_a8 != 4);
          goto LAB_18002f39c;
        }
LAB_18002f3af:
        pwVar6 = &local_b8;
        if (7 < local_a0) {
          pwVar6 = pwVar9;
        }
        uVar12 = 7;
        if (local_a8 < 7) {
          uVar12 = local_a8;
        }
        pwVar8 = L"warning";
        for (; uVar12 != 0; uVar12 = uVar12 - 1) {
          if (*pwVar6 != *pwVar8) {
            uVar4 = 1;
            if ((ushort)*pwVar6 < (ushort)*pwVar8) {
              uVar4 = 0xffffffff;
            }
            goto LAB_18002f3f9;
          }
          pwVar6 = pwVar6 + 1;
          pwVar8 = pwVar8 + 1;
        }
        uVar4 = 0;
LAB_18002f3f9:
        if (uVar4 == 0) {
          if (6 < local_a8) {
            uVar4 = (uint)(local_a8 != 7);
            goto LAB_18002f40d;
          }
        }
        else {
LAB_18002f40d:
          if (uVar4 == 0) {
            *(undefined4 *)(param_1 + 0x84) = 3;
            goto LAB_18002f4ff;
          }
        }
        pwVar6 = &local_b8;
        if (7 < local_a0) {
          pwVar6 = pwVar9;
        }
        uVar12 = 5;
        if (local_a8 < 5) {
          uVar12 = local_a8;
        }
        pwVar8 = L"error";
        for (; uVar12 != 0; uVar12 = uVar12 - 1) {
          if (*pwVar6 != *pwVar8) {
            uVar4 = 1;
            if ((ushort)*pwVar6 < (ushort)*pwVar8) {
              uVar4 = 0xffffffff;
            }
            goto LAB_18002f46d;
          }
          pwVar6 = pwVar6 + 1;
          pwVar8 = pwVar8 + 1;
        }
        uVar4 = 0;
LAB_18002f46d:
        if (uVar4 == 0) {
          if (4 < local_a8) {
            uVar4 = (uint)(local_a8 != 5);
            goto LAB_18002f481;
          }
        }
        else {
LAB_18002f481:
          if (uVar4 == 0) {
            *(undefined4 *)(param_1 + 0x84) = 4;
            goto LAB_18002f4ff;
          }
        }
        pwVar6 = &local_b8;
        if (7 < local_a0) {
          pwVar6 = pwVar9;
        }
        uVar12 = 7;
        if (local_a8 < 7) {
          uVar12 = local_a8;
        }
        pwVar9 = L"disable";
        for (; uVar12 != 0; uVar12 = uVar12 - 1) {
          if (*pwVar6 != *pwVar9) {
            uVar4 = 1;
            if ((ushort)*pwVar6 < (ushort)*pwVar9) {
              uVar4 = 0xffffffff;
            }
            goto LAB_18002f4d4;
          }
          pwVar6 = pwVar6 + 1;
          pwVar9 = pwVar9 + 1;
        }
        uVar4 = 0;
LAB_18002f4d4:
        if (uVar4 == 0) {
          if (local_a8 < 7) goto LAB_18002f4f8;
          uVar4 = (uint)(local_a8 != 7);
        }
        if (uVar4 != 0) goto LAB_18002f4f8;
        *(undefined4 *)(param_1 + 0x84) = 5;
      }
      else {
LAB_18002f39c:
        if (uVar4 != 0) goto LAB_18002f3af;
        *(undefined4 *)(param_1 + 0x84) = 2;
      }
    }
    else {
LAB_18002f32d:
      if (uVar4 != 0) goto LAB_18002f335;
LAB_18002f4f8:
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
LAB_18002f4ff:
    bVar2 = FUN_18007a1b0((longlong)&local_68,L"Logger",L"DEVEL_LOG_PRINT_CONSOLE",0);
    *(bool *)((longlong)param_1 + 0x3b) = bVar2;
    if (7 < local_a0) {
      operator_delete((void *)CONCAT62(uStack_b6,local_b8));
    }
    local_a0 = 7;
    local_a8 = 0;
    local_b8 = L'\0';
    if (local_78 < 8) goto LAB_18002f83e;
  }
  operator_delete(local_90[0]);
LAB_18002f83e:
  lpFileName = (LPCWSTR ***)local_60;
  if (7 < local_48) {
    lpFileName = local_60[0];
  }
  UVar5 = GetPrivateProfileIntW(L"Logger",L"MAX_QLEARN_LOGGING_COUNT",0,(LPCWSTR)lpFileName);
  *(UINT *)(param_1 + 0x94) = UVar5;
  local_68 = CINIReader::vftable;
  if (7 < local_48) {
    operator_delete(local_60[0]);
  }
  return param_1;
}


