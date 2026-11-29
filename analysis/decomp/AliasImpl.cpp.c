// #### module: AliasImpl.cpp   (41 functions) ####

// ===== sub_54F90  FUN_7ff6b4b84f90  size=119 =====

void FUN_7ff6b4b84f90(undefined4 *param_1)

{
  undefined **ppuVar1;
  
  if (*(longlong *)(param_1 + 2) != 0) {
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,*(undefined8 *)(param_1 + 2),L"src\\AliasImpl.cpp",0xaae)
    ;
    *(undefined8 *)(param_1 + 2) = 0;
  }
  if (*(longlong *)(param_1 + 4) != 0) {
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,*(undefined8 *)(param_1 + 4),L"src\\AliasImpl.cpp",0xab4)
    ;
    *(undefined8 *)(param_1 + 4) = 0;
  }
  *param_1 = 0;
  param_1[6] = 0;
  return;
}



// ===== sub_55010  FUN_7ff6b4b85010  size=411 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b85010(int *param_1,wint_t *param_2,ulonglong *param_3)

{
  byte bVar1;
  uint uVar2;
  wint_t wVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_var;
  byte *pbVar6;
  longlong lVar7;
  int iVar8;
  undefined1 uStack0000000000000000;
  undefined1 auStackY_2c8 [32];
  byte local_288 [206];
  wint_t awStack_1ba [2];
  undefined1 local_1b6 [398];
  ulonglong local_28;
  
  local_28 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_2c8;
  if (param_2 != (wint_t *)0x0) {
    awStack_1ba[1] = 0;
    memset(local_1b6,0,0x18e);
    if (&uStack0000000000000000 != (undefined1 *)0x1b8) {
      lVar7 = 0;
      wVar3 = *param_2;
      while (wVar3 != 0) {
        wVar3 = towupper(*param_2);
        lVar7 = lVar7 + 1;
        param_2 = param_2 + 1;
        awStack_1ba[lVar7] = wVar3;
        if (0xc6 < lVar7) break;
        wVar3 = *param_2;
      }
    }
    local_288[0] = 0;
    memset(local_288 + 1,0,199);
    iVar4 = WideCharToMultiByte(0,0,(LPCWSTR)(awStack_1ba + 1),-1,(LPSTR)local_288,200,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    local_28 = CONCAT44(extraout_var,iVar4);
    iVar8 = 0;
    iVar4 = *param_1 + -1;
    if (-1 < iVar4) {
      do {
        iVar5 = (iVar4 + iVar8) / 2;
        pbVar6 = *(byte **)((longlong)iVar5 * 0x10 + 8 + *(longlong *)(param_1 + 2));
        lVar7 = -(longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          if (bVar1 != pbVar6[(longlong)(local_288 + lVar7)]) {
            uVar2 = (uint)(bVar1 < pbVar6[(longlong)(local_288 + lVar7)]);
            local_28 = (ulonglong)((1 - uVar2) - (uint)(uVar2 != 0));
            goto LAB_7ff6b4b8515a;
          }
          pbVar6 = pbVar6 + 1;
        } while (bVar1 != 0);
        local_28 = 0;
LAB_7ff6b4b8515a:
        if ((int)local_28 < 0) {
          iVar8 = iVar5 + 1;
        }
        else {
          if ((int)local_28 < 1) {
            if (param_3 != (ulonglong *)0x0) {
              local_28 = *(ulonglong *)(*(longlong *)(param_1 + 2) + (longlong)iVar5 * 0x10);
              *param_3 = local_28;
            }
            return CONCAT71((int7)(local_28 >> 8),1);
          }
          iVar4 = iVar5 + -1;
        }
      } while (iVar8 <= iVar4);
    }
  }
  return local_28 & 0xffffffffffffff00;
}



// ===== sub_551B0  FUN_7ff6b4b851b0  size=50 =====

void FUN_7ff6b4b851b0(undefined8 param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_7ff6b4b7f420(1);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b851de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*ppuVar1 + 0x10))
            (ppuVar1,param_2,
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
  return;
}



// ===== sub_55210  FUN_7ff6b4b85210  size=117 =====

void FUN_7ff6b4b85210(int *param_1,int param_2)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (0 < param_2) {
    lVar4 = (longlong)param_2;
    FUN_7ff6b4b84f90(param_1);
    *param_1 = param_2;
    ppuVar1 = FUN_7ff6b4b7f420(0);
    puVar2 = (undefined8 *)
             (**(code **)*ppuVar1)
                       (ppuVar1,lVar4 << 4,
                        L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\DefMemory.h"
                        ,0xc1);
    if (0 < lVar4) {
      puVar3 = puVar2;
      do {
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
        }
        puVar3 = puVar3 + 2;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    *(undefined8 **)(param_1 + 2) = puVar2;
  }
  return;
}



// ===== sub_55290  FUN_7ff6b4b85290  size=90 =====

void FUN_7ff6b4b85290(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x49) == '\0') {
    *(longlong **)(*(longlong *)(lVar1 + 0x10) + 8) = param_2;
  }
  *(longlong *)(lVar1 + 8) = param_2[1];
  if (param_2 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  plVar2 = (longlong *)param_2[1];
  if (param_2 == (longlong *)plVar2[2]) {
    plVar2[2] = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 0x10) = param_2;
  param_2[1] = lVar1;
  return;
}



// ===== sub_552F0  FUN_7ff6b4b852f0  size=275 =====

void FUN_7ff6b4b852f0(undefined8 *param_1,ulonglong param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined **ppuVar2;
  undefined8 *_Dst;
  ulonglong uVar3;
  undefined8 *_Src;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = param_2 | 7;
  if (uVar4 < 0x7fffffffffffffff) {
    uVar1 = param_1[3];
    uVar3 = uVar1 >> 1;
    if ((uVar4 / 3 < uVar3) && (uVar4 = uVar3 + uVar1, 0x7ffffffffffffffe - uVar3 < uVar1)) {
      uVar4 = 0x7ffffffffffffffe;
    }
  }
  else {
    uVar4 = param_2;
  }
  ppuVar2 = FUN_7ff6b4b7f420(1);
  _Dst = (undefined8 *)
         (**(code **)*ppuVar2)
                   (ppuVar2,uVar4 * 2 + 2,
                    L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                    ,0x48,uVar5);
  if (param_3 != 0) {
    if ((ulonglong)param_1[3] < 8) {
      _Src = param_1;
    }
    else {
      _Src = (undefined8 *)*param_1;
    }
    memmove(_Dst,_Src,param_3 * 2);
  }
  if (7 < (ulonglong)param_1[3]) {
    uVar5 = *param_1;
    ppuVar2 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar2 + 0x10))
              (ppuVar2,uVar5,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
  }
  *param_1 = _Dst;
  param_1[3] = uVar4;
  param_1[2] = param_3;
  if (7 < uVar4) {
    param_1 = _Dst;
  }
  *(undefined2 *)((longlong)param_1 + param_3 * 2) = 0;
  return;
}



// ===== sub_55420  FUN_7ff6b4b85420  size=155 =====

undefined8 * FUN_7ff6b4b85420(undefined8 *param_1,ulonglong param_2,ulonglong param_3)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  if ((ulonglong)param_1[2] < param_2) {
    std::_Xout_of_range("invalid string position");
    pcVar2 = (code *)swi(3);
    puVar3 = (undefined8 *)(*pcVar2)();
    return puVar3;
  }
  uVar5 = param_1[2] - param_2;
  if (uVar5 < param_3) {
    param_3 = uVar5;
  }
  if (param_3 != 0) {
    if ((ulonglong)param_1[3] < 8) {
      puVar4 = param_1;
      puVar3 = param_1;
    }
    else {
      puVar3 = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)*param_1;
    }
    memmove((void *)((longlong)puVar4 + param_2 * 2),
            (void *)((longlong)puVar3 + (param_2 + param_3) * 2),(uVar5 - param_3) * 2);
    lVar1 = param_1[2];
    param_1[2] = lVar1 - param_3;
    if ((ulonglong)param_1[3] < 8) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)puVar3 + (lVar1 - param_3) * 2) = 0;
  }
  return param_1;
}



// ===== sub_554C0  FUN_7ff6b4b854c0  size=114 =====

uint FUN_7ff6b4b854c0(wint_t *param_1,wint_t *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar1 = *(ulonglong *)(param_2 + 8);
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    param_2 = *(wint_t **)param_2;
  }
  uVar2 = *(ulonglong *)(param_1 + 8);
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    param_1 = *(wint_t **)param_1;
  }
  uVar4 = uVar1;
  if (uVar2 < uVar1) {
    uVar4 = uVar2;
  }
  uVar3 = FUN_7ff6b4b84ef0(param_1,param_2,uVar4);
  if (uVar3 != 0) {
    return uVar3;
  }
  if (uVar2 < uVar1) {
    return 0xffffffff;
  }
  return (uint)(uVar2 != uVar1);
}



// ===== sub_55540  FUN_7ff6b4b85540  size=266 =====

ulonglong FUN_7ff6b4b85540(int *param_1,int *param_2,ulonglong param_3,longlong param_4)

{
  longlong *plVar1;
  ulonglong in_RAX;
  void *pvVar2;
  undefined **ppuVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if ((param_2 != (int *)0x0) && (param_4 != 0)) {
    in_RAX = FUN_7ff6b4b84f90(param_1);
    iVar5 = *param_2;
    *param_1 = iVar5;
    if (3 < param_3) {
      FUN_7ff6b4b85210(param_1,iVar5);
      pvVar2 = memmove(*(void **)(param_1 + 2),param_2 + 1,(longlong)*param_1 << 4);
      lVar6 = (longlong)*param_1;
      if (lVar6 * 0x10 + 4U <= param_3) {
        pvVar2 = (void *)(ulonglong)(uint)param_2[lVar6 * 4 + 1];
        uVar7 = lVar6 * 0x10 + 8;
        param_1[6] = param_2[lVar6 * 4 + 1];
        if (uVar7 <= param_3) {
          ppuVar3 = FUN_7ff6b4b7f420(0);
          pvVar2 = (void *)(**(code **)*ppuVar3)
                                     (ppuVar3,(longlong)param_1[6],L"src\\AliasImpl.cpp",0xb28);
          *(void **)(param_1 + 4) = pvVar2;
          pvVar2 = memmove(pvVar2,param_2 + lVar6 * 4 + 2,(longlong)param_1[6]);
          if ((longlong)param_1[6] + uVar7 <= param_3) {
            lVar6 = *(longlong *)(param_1 + 4);
            iVar5 = 0;
            if (0 < *param_1) {
              lVar4 = 0;
              do {
                pvVar2 = *(void **)(param_1 + 2);
                iVar5 = iVar5 + 1;
                plVar1 = (longlong *)((longlong)pvVar2 + lVar4 + 8);
                *plVar1 = *plVar1 + lVar6;
                lVar4 = lVar4 + 0x10;
              } while (iVar5 < *param_1);
            }
            return CONCAT71((int7)((ulonglong)pvVar2 >> 8),1);
          }
        }
      }
      return (ulonglong)pvVar2 & 0xffffffffffffff00;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_55650  FUN_7ff6b4b85650  size=501 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b85650(int *param_1,LPCWSTR param_2,int param_3)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined **ppuVar4;
  void *_Dst;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  LPCWSTR pWVar8;
  char *pcVar9;
  LPCWSTR lpWideCharStr;
  undefined1 auStackY_158 [32];
  CHAR local_118 [208];
  ulonglong local_48;
  
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStackY_158;
  lVar7 = (longlong)param_3;
  uVar3 = local_48;
  if (0 < param_3) {
    uVar3 = FUN_7ff6b4b85210(param_1,param_3);
    iVar6 = 0;
    if (0 < param_3) {
      lVar5 = lVar7;
      pWVar8 = param_2;
      do {
        if (*(ulonglong *)(pWVar8 + 0xc) < 8) {
          lpWideCharStr = pWVar8;
        }
        else {
          lpWideCharStr = *(LPCWSTR *)pWVar8;
        }
        iVar2 = WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        uVar3 = CONCAT44(extraout_var,iVar2);
        pWVar8 = pWVar8 + 0x18;
        iVar6 = iVar6 + iVar2;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      if (iVar6 != 0) {
        ppuVar4 = FUN_7ff6b4b7f420(0);
        _Dst = (void *)(**(code **)*ppuVar4)(ppuVar4,iVar6,L"src\\AliasImpl.cpp",0xbee);
        lVar5 = 0;
        *(void **)(param_1 + 4) = _Dst;
        do {
          *(undefined8 *)(*(longlong *)(param_1 + 2) + lVar5) = *(undefined8 *)(param_2 + 0x14);
          *(void **)(*(longlong *)(param_1 + 2) + 8 + lVar5) = _Dst;
          local_118[0] = '\0';
          memset(local_118 + 1,0,199);
          if (*(ulonglong *)(param_2 + 0xc) < 8) {
            pWVar8 = param_2;
          }
          else {
            pWVar8 = *(LPCWSTR *)param_2;
          }
          WideCharToMultiByte(0,0,pWVar8,-1,local_118,200,(LPCSTR)0x0,(LPBOOL)0x0);
          uVar3 = 0xffffffffffffffff;
          pcVar9 = local_118;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          memmove(_Dst,local_118,~uVar3 - 1);
          uVar3 = 0xffffffffffffffff;
          lVar5 = lVar5 + 0x10;
          param_2 = param_2 + 0x18;
          pcVar9 = local_118;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          _Dst = (void *)((longlong)_Dst + ~uVar3);
          lVar7 = lVar7 + -1;
          *(undefined1 *)((longlong)_Dst + -1) = 0;
          if (lVar7 == 0) {
            param_1[6] = iVar6;
            return 1;
          }
        } while( true );
      }
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_55850  FUN_7ff6b4b85850  size=88 =====

void FUN_7ff6b4b85850(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  
  if (7 < (ulonglong)param_1[3]) {
    uVar1 = *param_1;
    ppuVar2 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar2 + 0x10))
              (ppuVar2,uVar1,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
  }
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  return;
}



// ===== sub_558B0  FUN_7ff6b4b858b0  size=86 =====

void FUN_7ff6b4b858b0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x49) == '\0') {
    *(longlong *)(*plVar1 + 8) = param_2;
  }
  plVar1[1] = *(longlong *)(param_2 + 8);
  if (param_2 == *(longlong *)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2 = *(longlong **)(param_2 + 8);
  if (param_2 == *plVar2) {
    *plVar2 = (longlong)plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2[2] = (longlong)plVar1;
  *plVar1 = param_2;
  *(longlong **)(param_2 + 8) = plVar1;
  return;
}



// ===== sub_55910  FUN_7ff6b4b85910  size=291 =====

undefined8 *
FUN_7ff6b4b85910(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  if ((ulonglong)param_2[2] < param_3) {
    std::_Xout_of_range("invalid string position");
    pcVar1 = (code *)swi(3);
    puVar2 = (undefined8 *)(*pcVar1)();
    return puVar2;
  }
  uVar3 = param_2[2] - param_3;
  if (param_4 < uVar3) {
    uVar3 = param_4;
  }
  if (param_1 == param_2) {
    FUN_7ff6b4b85420(param_1,uVar3 + param_3,0xffffffffffffffff);
    FUN_7ff6b4b85420(param_1,0,param_3);
  }
  else {
    if (0x7ffffffffffffffe < uVar3) {
      std::_Xlength_error("string too long");
      pcVar1 = (code *)swi(3);
      puVar2 = (undefined8 *)(*pcVar1)();
      return puVar2;
    }
    if ((ulonglong)param_1[3] < uVar3) {
      FUN_7ff6b4b852f0(param_1,uVar3,param_1[2]);
      if (uVar3 == 0) {
        return param_1;
      }
    }
    else if (uVar3 == 0) {
      param_1[2] = 0;
      if ((ulonglong)param_1[3] < 8) {
        *(undefined2 *)param_1 = 0;
        return param_1;
      }
      *(undefined2 *)*param_1 = 0;
      return param_1;
    }
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    if ((ulonglong)param_1[3] < 8) {
      puVar2 = param_1;
    }
    else {
      puVar2 = (undefined8 *)*param_1;
    }
    memmove(puVar2,(void *)((longlong)param_2 + param_3 * 2),uVar3 * 2);
    param_1[2] = uVar3;
    if ((ulonglong)param_1[3] < 8) {
      puVar2 = param_1;
    }
    else {
      puVar2 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)puVar2 + uVar3 * 2) = 0;
  }
  return param_1;
}



// ===== sub_55A40  FUN_7ff6b4b85a40  size=339 =====

ulonglong * FUN_7ff6b4b85a40(ulonglong *param_1,void *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong *puVar3;
  
  if (param_2 != (void *)0x0) {
    uVar1 = param_1[3];
    if (uVar1 < 8) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (ulonglong *)*param_1;
    }
    if (puVar3 <= param_2) {
      puVar3 = param_1;
      if (7 < uVar1) {
        puVar3 = (ulonglong *)*param_1;
      }
      if (param_2 < (void *)((longlong)puVar3 + param_1[2] * 2)) {
        if (uVar1 < 8) {
          puVar3 = param_1;
        }
        else {
          puVar3 = (ulonglong *)*param_1;
        }
        puVar3 = FUN_7ff6b4b85910(param_1,param_1,(longlong)param_2 - (longlong)puVar3 >> 1,param_3)
        ;
        return puVar3;
      }
    }
  }
  if (0x7ffffffffffffffe < param_3) {
    std::_Xlength_error("string too long");
    pcVar2 = (code *)swi(3);
    puVar3 = (ulonglong *)(*pcVar2)();
    return puVar3;
  }
  if (param_1[3] < param_3) {
    FUN_7ff6b4b852f0(param_1,param_3,param_1[2]);
    if (param_3 == 0) {
      return param_1;
    }
  }
  else if (param_3 == 0) {
    param_1[2] = 0;
    if (param_1[3] < 8) {
      *(undefined2 *)param_1 = 0;
      return param_1;
    }
    *(undefined2 *)*param_1 = 0;
    return param_1;
  }
  if (param_1[3] < 8) {
    puVar3 = param_1;
  }
  else {
    puVar3 = (ulonglong *)*param_1;
  }
  memmove(puVar3,param_2,param_3 * 2);
  param_1[2] = param_3;
  if (param_1[3] < 8) {
    puVar3 = param_1;
  }
  else {
    puVar3 = (ulonglong *)*param_1;
  }
  *(undefined2 *)((longlong)puVar3 + param_3 * 2) = 0;
  return param_1;
}



// ===== sub_55BA0  FUN_7ff6b4b85ba0  size=323 =====

undefined8 * FUN_7ff6b4b85ba0(longlong param_1,wint_t *param_2)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  wint_t wVar6;
  wint_t wVar7;
  uint uVar8;
  wint_t *pwVar9;
  wint_t *pwVar10;
  undefined8 *puVar11;
  undefined8 *local_res8;
  
  local_res8 = *(undefined8 **)(param_1 + 8);
  cVar1 = *(char *)((longlong)local_res8[1] + 0x49);
  puVar4 = (undefined8 *)local_res8[1];
  do {
    if (cVar1 != '\0') {
      return local_res8;
    }
    uVar2 = *(ulonglong *)(param_2 + 8);
    pwVar10 = (wint_t *)(puVar4 + 3);
    if (*(ulonglong *)(param_2 + 0xc) < 8) {
      pwVar9 = param_2;
    }
    else {
      pwVar9 = *(wint_t **)param_2;
    }
    uVar3 = puVar4[5];
    if (7 < (ulonglong)puVar4[6]) {
      pwVar10 = *(wint_t **)pwVar10;
    }
    uVar5 = uVar2;
    if (uVar3 < uVar2) {
      uVar5 = uVar3;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      wVar6 = towupper(*pwVar10);
      wVar7 = towupper(*pwVar9);
      if (wVar6 != wVar7) {
        wVar6 = towupper(*pwVar10);
        wVar7 = towupper(*pwVar9);
        uVar8 = 1;
        if (wVar6 < wVar7) {
          uVar8 = 0xffffffff;
        }
        goto LAB_7ff6b4b85c59;
      }
      pwVar10 = pwVar10 + 1;
      pwVar9 = pwVar9 + 1;
    }
    uVar8 = 0;
LAB_7ff6b4b85c59:
    if (uVar8 == 0) {
      if (uVar2 <= uVar3) {
        uVar8 = (uint)(uVar3 != uVar2);
        goto LAB_7ff6b4b85c6d;
      }
LAB_7ff6b4b85ca6:
      puVar11 = (undefined8 *)puVar4[2];
    }
    else {
LAB_7ff6b4b85c6d:
      if ((int)uVar8 < 0) goto LAB_7ff6b4b85ca6;
      puVar11 = (undefined8 *)*puVar4;
      local_res8 = puVar4;
    }
    cVar1 = *(char *)((longlong)puVar11 + 0x49);
    puVar4 = puVar11;
  } while( true );
}



// ===== sub_55CF0  FUN_7ff6b4b85cf0  size=222 =====

void FUN_7ff6b4b85cf0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined **ppuVar3;
  longlong lVar4;
  int iVar5;
  
  if (*(longlong *)(param_1 + 0x38) != 0) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x40)) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(param_1 + 0x38);
        if (7 < *(ulonglong *)(lVar4 + 0x18 + lVar1)) {
          uVar2 = *(undefined8 *)(lVar4 + lVar1);
          ppuVar3 = FUN_7ff6b4b7f420(1);
          (**(code **)(*ppuVar3 + 0x10))
                    (ppuVar3,uVar2,
                     L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                     ,0x4c);
        }
        *(undefined8 *)(lVar4 + 0x18 + lVar1) = 7;
        *(undefined8 *)(lVar4 + 0x10 + lVar1) = 0;
        *(undefined2 *)(lVar4 + lVar1) = 0;
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 0x30;
      } while (iVar5 < *(int *)(param_1 + 0x40));
    }
    ppuVar3 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar3 + 0x10))
              (ppuVar3,*(undefined8 *)(param_1 + 0x38),L"src\\AliasImpl.cpp",0xa97);
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// ===== sub_55DD0  FUN_7ff6b4b85dd0  size=291 =====

undefined8 *
FUN_7ff6b4b85dd0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  if ((ulonglong)param_2[2] < param_3) {
    std::_Xout_of_range("invalid string position");
    pcVar1 = (code *)swi(3);
    puVar2 = (undefined8 *)(*pcVar1)();
    return puVar2;
  }
  uVar3 = param_2[2] - param_3;
  if (param_4 < uVar3) {
    uVar3 = param_4;
  }
  if (param_1 == param_2) {
    FUN_7ff6b4b85420(param_1,uVar3 + param_3,0xffffffffffffffff);
    FUN_7ff6b4b85420(param_1,0,param_3);
  }
  else {
    if (0x7ffffffffffffffe < uVar3) {
      std::_Xlength_error("string too long");
      pcVar1 = (code *)swi(3);
      puVar2 = (undefined8 *)(*pcVar1)();
      return puVar2;
    }
    if ((ulonglong)param_1[3] < uVar3) {
      FUN_7ff6b4b82b30(param_1,uVar3,param_1[2]);
      if (uVar3 == 0) {
        return param_1;
      }
    }
    else if (uVar3 == 0) {
      param_1[2] = 0;
      if ((ulonglong)param_1[3] < 8) {
        *(undefined2 *)param_1 = 0;
        return param_1;
      }
      *(undefined2 *)*param_1 = 0;
      return param_1;
    }
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    if ((ulonglong)param_1[3] < 8) {
      puVar2 = param_1;
    }
    else {
      puVar2 = (undefined8 *)*param_1;
    }
    memmove(puVar2,(void *)((longlong)param_2 + param_3 * 2),uVar3 * 2);
    param_1[2] = uVar3;
    if ((ulonglong)param_1[3] < 8) {
      puVar2 = param_1;
    }
    else {
      puVar2 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)puVar2 + uVar3 * 2) = 0;
  }
  return param_1;
}



// ===== sub_55F00  FUN_7ff6b4b85f00  size=329 =====

void FUN_7ff6b4b85f00(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined **ppuVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  lVar7 = (longlong)param_2;
  if (*(longlong *)(param_1 + 0x38) != 0) {
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x40)) {
      lVar5 = 0;
      do {
        lVar1 = *(longlong *)(param_1 + 0x38);
        if (7 < *(ulonglong *)(lVar5 + 0x18 + lVar1)) {
          uVar2 = *(undefined8 *)(lVar5 + lVar1);
          ppuVar3 = FUN_7ff6b4b7f420(1);
          (**(code **)(*ppuVar3 + 0x10))
                    (ppuVar3,uVar2,
                     L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                     ,0x4c,uVar8);
        }
        *(undefined8 *)(lVar5 + 0x18 + lVar1) = 7;
        *(undefined8 *)(lVar5 + 0x10 + lVar1) = 0;
        *(undefined2 *)(lVar5 + lVar1) = 0;
        iVar6 = iVar6 + 1;
        lVar5 = lVar5 + 0x30;
      } while (iVar6 < *(int *)(param_1 + 0x40));
    }
    ppuVar3 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar3 + 0x10))
              (ppuVar3,*(undefined8 *)(param_1 + 0x38),L"src\\AliasImpl.cpp",0xa4b);
  }
  if (0 < param_2) {
    *(int *)(param_1 + 0x40) = param_2;
    ppuVar3 = FUN_7ff6b4b7f420(0);
    lVar5 = (**(code **)*ppuVar3)
                      (ppuVar3,lVar7 * 0x30,
                       L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\DefMemory.h"
                       ,0xc1);
    if (0 < param_2) {
      puVar4 = (undefined8 *)(lVar5 + 0x10);
      do {
        if (puVar4 + -2 != (undefined8 *)0x0) {
          puVar4[1] = 7;
          *puVar4 = 0;
          *(undefined2 *)(puVar4 + -2) = 0;
          puVar4[3] = 0;
        }
        puVar4 = puVar4 + 6;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    *(longlong *)(param_1 + 0x38) = lVar5;
  }
  return;
}



// ===== sub_56050  FUN_7ff6b4b86050  size=339 =====

ulonglong * FUN_7ff6b4b86050(ulonglong *param_1,void *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong *puVar3;
  
  if (param_2 != (void *)0x0) {
    uVar1 = param_1[3];
    if (uVar1 < 8) {
      puVar3 = param_1;
    }
    else {
      puVar3 = (ulonglong *)*param_1;
    }
    if (puVar3 <= param_2) {
      puVar3 = param_1;
      if (7 < uVar1) {
        puVar3 = (ulonglong *)*param_1;
      }
      if (param_2 < (void *)((longlong)puVar3 + param_1[2] * 2)) {
        if (uVar1 < 8) {
          puVar3 = param_1;
        }
        else {
          puVar3 = (ulonglong *)*param_1;
        }
        puVar3 = FUN_7ff6b4b85dd0(param_1,param_1,(longlong)param_2 - (longlong)puVar3 >> 1,param_3)
        ;
        return puVar3;
      }
    }
  }
  if (0x7ffffffffffffffe < param_3) {
    std::_Xlength_error("string too long");
    pcVar2 = (code *)swi(3);
    puVar3 = (ulonglong *)(*pcVar2)();
    return puVar3;
  }
  if (param_1[3] < param_3) {
    FUN_7ff6b4b82b30(param_1,param_3,param_1[2]);
    if (param_3 == 0) {
      return param_1;
    }
  }
  else if (param_3 == 0) {
    param_1[2] = 0;
    if (param_1[3] < 8) {
      *(undefined2 *)param_1 = 0;
      return param_1;
    }
    *(undefined2 *)*param_1 = 0;
    return param_1;
  }
  if (param_1[3] < 8) {
    puVar3 = param_1;
  }
  else {
    puVar3 = (ulonglong *)*param_1;
  }
  memmove(puVar3,param_2,param_3 * 2);
  param_1[2] = param_3;
  if (param_1[3] < 8) {
    puVar3 = param_1;
  }
  else {
    puVar3 = (ulonglong *)*param_1;
  }
  *(undefined2 *)((longlong)puVar3 + param_3 * 2) = 0;
  return param_1;
}



// ===== sub_561B0  FUN_7ff6b4b861b0  size=182 =====

undefined8 * FUN_7ff6b4b861b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  
  if (param_1 != param_2) {
    if (7 < (ulonglong)param_1[3]) {
      uVar1 = *param_1;
      ppuVar2 = FUN_7ff6b4b7f420(1);
      (**(code **)(*ppuVar2 + 0x10))
                (ppuVar2,uVar1,
                 L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                 ,0x4c);
    }
    param_1[3] = 7;
    param_1[2] = 0;
    *(undefined2 *)param_1 = 0;
    if ((ulonglong)param_2[3] < 8) {
      memmove(param_1,param_2,param_2[2] * 2 + 2);
    }
    else {
      *param_1 = *param_2;
      *param_2 = 0;
    }
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
  }
  return param_1;
}



// ===== sub_56270  FUN_7ff6b4b86270  size=552 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b86270(longlong param_1,wint_t *param_2,ulonglong *param_3)

{
  wint_t wVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined **ppuVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  int iVar11;
  wint_t *pwVar12;
  undefined8 **ppuVar13;
  ulonglong uVar14;
  wint_t *pwVar15;
  int iVar16;
  undefined1 auStack_a8 [32];
  ulonglong *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  ulonglong local_68 [2];
  undefined8 local_58;
  ulonglong local_50;
  undefined8 *local_40;
  
  local_70 = 0xfffffffffffffffe;
  puVar6 = (undefined8 *)(DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_a8);
  if (param_2 == (wint_t *)0x0) goto LAB_7ff6b4b862b3;
  local_88 = param_3;
  local_40 = puVar6;
  if ((*(char *)(param_1 + 0x29) != '\0') && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
    uVar7 = FUN_7ff6b4b85010(*(int **)(param_1 + 0x30),param_2,param_3);
    return uVar7;
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    iVar16 = 0;
    iVar11 = *(int *)(param_1 + 0x40) + -1;
    if (-1 < iVar11) {
      do {
        iVar3 = (iVar11 + iVar16) / 2;
        pwVar15 = (wint_t *)((longlong)iVar3 * 0x30 + *(longlong *)(param_1 + 0x38));
        uVar7 = 0xffffffffffffffff;
        pwVar12 = param_2;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          wVar1 = *pwVar12;
          pwVar12 = pwVar12 + 1;
        } while (wVar1 != 0);
        uVar9 = ~uVar7 - 1;
        uVar7 = *(ulonglong *)(pwVar15 + 8);
        if (7 < *(ulonglong *)(pwVar15 + 0xc)) {
          pwVar15 = *(wint_t **)pwVar15;
        }
        uVar14 = uVar9;
        if (uVar7 < uVar9) {
          uVar14 = uVar7;
        }
        iVar4 = FUN_7ff6b4b84ef0(pwVar15,param_2,uVar14);
        puVar6 = (undefined8 *)CONCAT44(extraout_var,iVar4);
        puVar10 = (undefined8 *)(longlong)iVar4;
        if (iVar4 == 0) {
          if (uVar9 <= uVar7) {
            puVar6 = (undefined8 *)(ulonglong)(uVar7 != uVar9);
            puVar10 = puVar6;
            goto LAB_7ff6b4b86358;
          }
LAB_7ff6b4b86363:
          iVar16 = iVar3 + 1;
        }
        else {
LAB_7ff6b4b86358:
          if ((int)puVar10 < 0) goto LAB_7ff6b4b86363;
          if ((int)puVar10 < 1) {
            if (local_88 != (ulonglong *)0x0) {
              puVar6 = *(undefined8 **)(param_1 + 0x38);
              *local_88 = puVar6[(longlong)iVar3 * 6 + 5];
            }
            goto LAB_7ff6b4b86471;
          }
          iVar11 = iVar3 + -1;
        }
      } while (iVar16 <= iVar11);
    }
    goto LAB_7ff6b4b862b3;
  }
  local_50 = 7;
  local_58 = 0;
  local_68[0]._0_2_ = 0;
  uVar7 = 0xffffffffffffffff;
  pwVar15 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    wVar1 = *pwVar15;
    pwVar15 = pwVar15 + 1;
  } while (wVar1 != 0);
  FUN_7ff6b4b85a40(local_68,param_2,~uVar7 - 1);
  local_78 = FUN_7ff6b4b85ba0(param_1 + 8,(wint_t *)local_68);
  if (local_78 == *(undefined8 **)(param_1 + 0x10)) {
LAB_7ff6b4b86400:
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    local_80 = puVar6;
    ppuVar13 = &local_80;
  }
  else {
    uVar5 = FUN_7ff6b4b854c0((wint_t *)local_68,(wint_t *)(local_78 + 3));
    puVar6 = (undefined8 *)CONCAT44(extraout_var_00,uVar5);
    if ((int)uVar5 < 0) goto LAB_7ff6b4b86400;
    ppuVar13 = &local_78;
  }
  puVar10 = *ppuVar13;
  if (7 < local_50) {
    uVar2 = CONCAT62(local_68[0]._2_6_,(wint_t)local_68[0]);
    ppuVar8 = FUN_7ff6b4b7f420(1);
    puVar6 = (undefined8 *)
             (**(code **)(*ppuVar8 + 0x10))
                       (ppuVar8,uVar2,
                        L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                        ,0x4c);
    param_3 = local_88;
  }
  if (puVar10 != *(undefined8 **)(param_1 + 0x10)) {
    if (param_3 != (ulonglong *)0x0) {
      puVar6 = (undefined8 *)puVar10[8];
      *param_3 = (ulonglong)puVar6;
    }
LAB_7ff6b4b86471:
    return CONCAT71((int7)((ulonglong)puVar6 >> 8),1);
  }
LAB_7ff6b4b862b3:
  return (ulonglong)puVar6 & 0xffffffffffffff00;
}



// ===== sub_564A0  FUN_7ff6b4b864a0  size=88 =====

void FUN_7ff6b4b864a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  
  if (7 < (ulonglong)param_2[3]) {
    uVar1 = *param_2;
    ppuVar2 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar2 + 0x10))
              (ppuVar2,uVar1,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
  }
  param_2[3] = 7;
  param_2[2] = 0;
  *(undefined2 *)param_2 = 0;
  return;
}



// ===== sub_56500  FUN_7ff6b4b86500  size=755 =====

undefined8 *
FUN_7ff6b4b86500(undefined *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
                longlong *param_5)

{
  char cVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined **ppuVar4;
  ulonglong extraout_RAX;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  
  uVar5 = *(ulonglong *)(param_1 + 0x10);
  if (0x555555555555553 < uVar5) {
    if (7 < (ulonglong)param_5[6]) {
      param_2 = (undefined8 *)param_5[3];
      ppuVar4 = FUN_7ff6b4b7f420(1);
      (**(code **)(*ppuVar4 + 0x10))
                (ppuVar4,param_2,
                 L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                 ,0x4c);
    }
    param_5[6] = 7;
    param_5[5] = 0;
    *(undefined2 *)(param_5 + 3) = 0;
    ppuVar4 = FUN_7ff6b4b7f420(1);
    param_3 = -0x40;
    param_4 = (undefined8 *)&DAT_0000004c;
    param_1 = *ppuVar4;
    (**(code **)(param_1 + 0x10))(ppuVar4,param_5);
    std::_Xlength_error("map/set<T> too long");
    uVar5 = extraout_RAX;
  }
  *(ulonglong *)(param_1 + 0x10) = uVar5 + 1;
  param_5[1] = (longlong)param_4;
  if (param_4 == *(undefined8 **)(param_1 + 8)) {
    (*(undefined8 **)(param_1 + 8))[1] = param_5;
    **(undefined8 **)(param_1 + 8) = param_5;
    lVar6 = *(longlong *)(param_1 + 8);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_5;
      if (param_4 == (undefined8 *)**(undefined8 **)(param_1 + 8)) {
        **(undefined8 **)(param_1 + 8) = param_5;
      }
      goto LAB_7ff6b4b865f0;
    }
    param_4[2] = param_5;
    lVar6 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar6 + 0x10)) goto LAB_7ff6b4b865f0;
  }
  *(longlong **)(lVar6 + 0x10) = param_5;
LAB_7ff6b4b865f0:
  cVar1 = *(char *)(param_5[1] + 0x48);
  plVar8 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar6 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar6 + 8) + 0x48) = 1;
      return param_2;
    }
    plVar7 = (longlong *)plVar8[1];
    plVar9 = (longlong *)plVar7[1];
    if (plVar7 == (longlong *)*plVar9) {
      lVar6 = plVar9[2];
      if (*(char *)(lVar6 + 0x48) == '\0') goto LAB_7ff6b4b866f3;
      if (plVar8 == (longlong *)plVar7[2]) {
        plVar8 = (longlong *)plVar7[2];
        plVar7[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x49) == '\0') {
          *(longlong **)(*plVar8 + 8) = plVar7;
        }
        plVar8[1] = plVar7[1];
        if (plVar7 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          plVar9 = (longlong *)plVar7[1];
          if (plVar7 == (longlong *)*plVar9) {
            *plVar9 = (longlong)plVar8;
          }
          else {
            plVar9[2] = (longlong)plVar8;
          }
        }
        *plVar8 = (longlong)plVar7;
        plVar7[1] = (longlong)plVar8;
        plVar8 = plVar7;
      }
      *(undefined1 *)(plVar8[1] + 0x48) = 1;
      *(undefined1 *)(*(longlong *)(plVar8[1] + 8) + 0x48) = 0;
      plVar7 = *(longlong **)(plVar8[1] + 8);
      plVar9 = (longlong *)*plVar7;
      *plVar7 = plVar9[2];
      if (*(char *)(plVar9[2] + 0x49) == '\0') {
        *(longlong **)(plVar9[2] + 8) = plVar7;
      }
      plVar9[1] = plVar7[1];
      if (plVar7 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
        *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar9;
        plVar9[2] = (longlong)plVar7;
      }
      else {
        plVar2 = (longlong *)plVar7[1];
        if (plVar7 == (longlong *)plVar2[2]) {
          plVar2[2] = (longlong)plVar9;
          plVar9[2] = (longlong)plVar7;
        }
        else {
          *plVar2 = (longlong)plVar9;
          plVar9[2] = (longlong)plVar7;
        }
      }
LAB_7ff6b4b867c9:
      plVar7[1] = (longlong)plVar9;
    }
    else {
      lVar6 = *plVar9;
      if (*(char *)(lVar6 + 0x48) != '\0') {
        if (plVar8 == (longlong *)*plVar7) {
          lVar6 = *plVar7;
          *plVar7 = *(longlong *)(lVar6 + 0x10);
          if (*(char *)(*(longlong *)(lVar6 + 0x10) + 0x49) == '\0') {
            *(longlong **)(*(longlong *)(lVar6 + 0x10) + 8) = plVar7;
          }
          *(longlong *)(lVar6 + 8) = plVar7[1];
          if (plVar7 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
            *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar6;
          }
          else {
            plVar8 = (longlong *)plVar7[1];
            if (plVar7 == (longlong *)plVar8[2]) {
              plVar8[2] = lVar6;
            }
            else {
              *plVar8 = lVar6;
            }
          }
          *(longlong **)(lVar6 + 0x10) = plVar7;
          plVar7[1] = lVar6;
          plVar8 = plVar7;
        }
        *(undefined1 *)(plVar8[1] + 0x48) = 1;
        *(undefined1 *)(*(longlong *)(plVar8[1] + 8) + 0x48) = 0;
        plVar7 = *(longlong **)(plVar8[1] + 8);
        plVar9 = (longlong *)plVar7[2];
        plVar7[2] = *plVar9;
        if (*(char *)(*plVar9 + 0x49) == '\0') {
          *(longlong **)(*plVar9 + 8) = plVar7;
        }
        plVar9[1] = plVar7[1];
        if (plVar7 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar9;
        }
        else {
          puVar3 = (undefined8 *)plVar7[1];
          if (plVar7 == (longlong *)*puVar3) {
            *puVar3 = plVar9;
          }
          else {
            puVar3[2] = plVar9;
          }
        }
        *plVar9 = (longlong)plVar7;
        goto LAB_7ff6b4b867c9;
      }
LAB_7ff6b4b866f3:
      *(undefined1 *)(plVar7 + 9) = 1;
      *(undefined1 *)(lVar6 + 0x48) = 1;
      *(undefined1 *)(*(longlong *)(plVar8[1] + 8) + 0x48) = 0;
      plVar8 = *(longlong **)(plVar8[1] + 8);
    }
    cVar1 = *(char *)(plVar8[1] + 0x48);
  } while( true );
}



// ===== sub_56800  FUN_7ff6b4b86800  size=125 =====

void FUN_7ff6b4b86800(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  
  if (param_1 != param_2) {
    do {
      if (7 < (ulonglong)param_1[3]) {
        uVar1 = *param_1;
        ppuVar2 = FUN_7ff6b4b7f420(1);
        (**(code **)(*ppuVar2 + 0x10))
                  (ppuVar2,uVar1,
                   L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                   ,0x4c);
      }
      param_1[3] = 7;
      param_1[2] = 0;
      *(undefined2 *)param_1 = 0;
      param_1 = param_1 + 5;
    } while (param_1 != param_2);
  }
  return;
}



// ===== sub_56880  FUN_7ff6b4b86880  size=126 =====

undefined8 * FUN_7ff6b4b86880(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined8 *)0x0) {
      param_3[3] = 7;
      param_3[2] = 0;
      *(undefined2 *)param_3 = 0;
      FUN_7ff6b4b85dd0(param_3,param_1,0,0xffffffffffffffff);
    }
    param_3 = param_3 + 5;
  }
  return param_3;
}



// ===== sub_56900  FUN_7ff6b4b86900  size=949 =====

undefined8 * FUN_7ff6b4b86900(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  
  if (*(char *)((longlong)param_3 + 0x49) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  plVar9 = (longlong *)param_3[2];
  plVar10 = param_3 + 2;
  if (*(char *)((longlong)plVar9 + 0x49) == '\0') {
    cVar1 = *(char *)(*plVar9 + 0x49);
    plVar8 = (longlong *)*plVar9;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar8 + 0x49);
      plVar9 = plVar8;
      plVar8 = (longlong *)*plVar8;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x49);
    plVar11 = (longlong *)param_3[1];
    plVar8 = param_3;
    while ((plVar9 = plVar11, cVar1 == '\0' && (plVar8 == (longlong *)plVar9[2]))) {
      cVar1 = *(char *)(plVar9[1] + 0x49);
      plVar11 = (longlong *)plVar9[1];
      plVar8 = plVar9;
    }
  }
  plVar8 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar8 + 0x49) == '\0') {
    if (*(char *)(*plVar10 + 0x49) == '\0') {
      plVar11 = (longlong *)plVar9[2];
      if (plVar9 != param_3) {
        plVar8[1] = (longlong)plVar9;
        *plVar9 = *param_3;
        if (plVar9 == (longlong *)*plVar10) {
          plVar8 = plVar9;
        }
        else {
          plVar8 = (longlong *)plVar9[1];
          if (*(char *)((longlong)plVar11 + 0x49) == '\0') {
            plVar11[1] = (longlong)plVar8;
          }
          *plVar8 = (longlong)plVar11;
          plVar9[2] = *plVar10;
          *(longlong **)(*plVar10 + 8) = plVar9;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar9;
        }
        else {
          plVar10 = (longlong *)param_3[1];
          if ((longlong *)*plVar10 == param_3) {
            *plVar10 = (longlong)plVar9;
          }
          else {
            plVar10[2] = (longlong)plVar9;
          }
        }
        plVar9[1] = param_3[1];
        lVar2 = plVar9[9];
        *(char *)(plVar9 + 9) = (char)param_3[9];
        *(char *)(param_3 + 9) = (char)lVar2;
        goto LAB_7ff6b4b86acf;
      }
    }
    else {
      plVar11 = plVar8;
    }
  }
  else {
    plVar11 = (longlong *)*plVar10;
  }
  plVar8 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar11 + 0x49) == '\0') {
    plVar11[1] = (longlong)plVar8;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar11;
  }
  else if ((longlong *)*plVar8 == param_3) {
    *plVar8 = (longlong)plVar11;
  }
  else {
    plVar8[2] = (longlong)plVar11;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar11 + 0x49) == '\0') {
      cVar1 = *(char *)(*plVar11 + 0x49);
      plVar10 = (longlong *)*plVar11;
      plVar7 = plVar11;
      while (plVar4 = plVar10, cVar1 == '\0') {
        plVar10 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar10 + 0x49);
        plVar7 = plVar4;
      }
    }
    else {
      plVar7 = plVar8;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar7;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar2 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar11 + 0x49) == '\0') {
      cVar1 = *(char *)(plVar11[2] + 0x49);
      plVar10 = (longlong *)plVar11[2];
      plVar7 = plVar11;
      while (plVar4 = plVar10, cVar1 == '\0') {
        plVar10 = (longlong *)plVar4[2];
        cVar1 = *(char *)((longlong)plVar10 + 0x49);
        plVar7 = plVar4;
      }
      *(longlong **)(lVar2 + 0x10) = plVar7;
    }
    else {
      *(longlong **)(lVar2 + 0x10) = plVar8;
    }
  }
LAB_7ff6b4b86acf:
  if ((char)param_3[9] == '\x01') {
    if (plVar11 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar10 = plVar8;
        if ((char)plVar11[9] != '\x01') break;
        plVar8 = (longlong *)*plVar10;
        if (plVar11 == plVar8) {
          plVar8 = (longlong *)plVar10[2];
          if ((char)plVar8[9] == '\0') {
            *(undefined1 *)(plVar8 + 9) = 1;
            *(undefined1 *)(plVar10 + 9) = 0;
            FUN_7ff6b4b858b0(param_1,(longlong)plVar10);
            plVar8 = (longlong *)plVar10[2];
          }
          if (*(char *)((longlong)plVar8 + 0x49) == '\0') {
            if ((*(char *)(*plVar8 + 0x48) != '\x01') || (*(char *)(plVar8[2] + 0x48) != '\x01')) {
              if (*(char *)(plVar8[2] + 0x48) == '\x01') {
                *(undefined1 *)(*plVar8 + 0x48) = 1;
                *(undefined1 *)(plVar8 + 9) = 0;
                FUN_7ff6b4b85290(param_1,plVar8);
                plVar8 = (longlong *)plVar10[2];
              }
              *(char *)(plVar8 + 9) = (char)plVar10[9];
              *(undefined1 *)(plVar10 + 9) = 1;
              *(undefined1 *)(plVar8[2] + 0x48) = 1;
              FUN_7ff6b4b858b0(param_1,(longlong)plVar10);
              break;
            }
LAB_7ff6b4b86bc0:
            *(undefined1 *)(plVar8 + 9) = 0;
          }
        }
        else {
          if ((char)plVar8[9] == '\0') {
            *(undefined1 *)(plVar8 + 9) = 1;
            *(undefined1 *)(plVar10 + 9) = 0;
            FUN_7ff6b4b85290(param_1,plVar10);
            plVar8 = (longlong *)*plVar10;
          }
          if (*(char *)((longlong)plVar8 + 0x49) == '\0') {
            if ((*(char *)(plVar8[2] + 0x48) == '\x01') && (*(char *)(*plVar8 + 0x48) == '\x01'))
            goto LAB_7ff6b4b86bc0;
            if (*(char *)(*plVar8 + 0x48) == '\x01') {
              *(undefined1 *)(plVar8[2] + 0x48) = 1;
              *(undefined1 *)(plVar8 + 9) = 0;
              FUN_7ff6b4b858b0(param_1,(longlong)plVar8);
              plVar8 = (longlong *)*plVar10;
            }
            *(char *)(plVar8 + 9) = (char)plVar10[9];
            *(undefined1 *)(plVar10 + 9) = 1;
            *(undefined1 *)(*plVar8 + 0x48) = 1;
            FUN_7ff6b4b85290(param_1,plVar10);
            break;
          }
        }
        plVar8 = (longlong *)plVar10[1];
        plVar11 = plVar10;
      } while (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)(plVar11 + 9) = 1;
  }
  if (7 < (ulonglong)param_3[6]) {
    lVar2 = param_3[3];
    ppuVar6 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar6 + 0x10))
              (ppuVar6,lVar2,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
  }
  param_3[6] = 7;
  param_3[5] = 0;
  *(undefined2 *)(param_3 + 3) = 0;
  ppuVar6 = FUN_7ff6b4b7f420(1);
  (**(code **)(*ppuVar6 + 0x10))
            (ppuVar6,param_3,
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar9;
  return param_2;
}



// ===== sub_56CC0  FUN_7ff6b4b86cc0  size=194 =====

void FUN_7ff6b4b86cc0(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined **ppuVar4;
  
  cVar1 = *(char *)((longlong)param_2 + 0x49);
  while (cVar1 == '\0') {
    FUN_7ff6b4b86cc0(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    if (7 < (ulonglong)param_2[6]) {
      lVar3 = param_2[3];
      ppuVar4 = FUN_7ff6b4b7f420(1);
      (**(code **)(*ppuVar4 + 0x10))
                (ppuVar4,lVar3,
                 L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                 ,0x4c);
    }
    param_2[6] = 7;
    param_2[5] = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    ppuVar4 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar4 + 0x10))
              (ppuVar4,param_2,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x49);
  }
  return;
}



// ===== sub_56D90  FUN_7ff6b4b86d90  size=572 =====

undefined8 * FUN_7ff6b4b86d90(undefined *param_1,undefined8 *param_2,longlong *param_3,char param_4)

{
  wint_t *pwVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined **ppuVar10;
  wint_t *pwVar11;
  wint_t *pwVar12;
  longlong *plVar13;
  ulonglong uVar14;
  longlong *plVar15;
  bool bVar16;
  longlong *local_res18;
  
  plVar15 = *(longlong **)(param_1 + 8);
  pwVar1 = (wint_t *)(param_3 + 3);
  bVar16 = true;
  plVar13 = (longlong *)plVar15[1];
  local_res18 = param_3;
  if (*(char *)(plVar15[1] + 0x49) == '\0') {
    do {
      plVar15 = plVar13;
      if (param_4 == '\0') {
        uVar3 = plVar15[5];
        pwVar11 = (wint_t *)(plVar15 + 3);
        if (7 < (ulonglong)plVar15[6]) {
          pwVar11 = *(wint_t **)pwVar11;
        }
        uVar4 = param_3[5];
        if ((ulonglong)param_3[6] < 8) {
          pwVar12 = pwVar1;
        }
        else {
          pwVar12 = *(wint_t **)pwVar1;
        }
        uVar14 = uVar3;
        if (uVar4 < uVar3) {
          uVar14 = uVar4;
        }
        uVar8 = FUN_7ff6b4b84ef0(pwVar12,pwVar11,uVar14);
        if (uVar8 == 0) {
          if (uVar4 < uVar3) {
            uVar8 = 0xffffffff;
          }
          else {
            uVar8 = (uint)(uVar4 != uVar3);
          }
        }
        bVar16 = (int)uVar8 < 0;
      }
      else {
        uVar3 = param_3[5];
        pwVar11 = (wint_t *)(plVar15 + 3);
        if ((ulonglong)param_3[6] < 8) {
          pwVar12 = pwVar1;
        }
        else {
          pwVar12 = *(wint_t **)pwVar1;
        }
        uVar4 = plVar15[5];
        if (7 < (ulonglong)plVar15[6]) {
          pwVar11 = *(wint_t **)pwVar11;
        }
        uVar14 = uVar3;
        if (uVar4 < uVar3) {
          uVar14 = uVar4;
        }
        uVar8 = FUN_7ff6b4b84ef0(pwVar11,pwVar12,uVar14);
        if (uVar8 == 0) {
          if (uVar4 < uVar3) {
            bVar16 = false;
            goto LAB_7ff6b4b86e98;
          }
          uVar8 = (uint)(uVar4 != uVar3);
        }
        bVar16 = -1 < (int)uVar8;
      }
LAB_7ff6b4b86e98:
      if (bVar16) {
        plVar13 = (longlong *)*plVar15;
      }
      else {
        plVar13 = (longlong *)plVar15[2];
      }
    } while (*(char *)((longlong)plVar13 + 0x49) == '\0');
  }
  plVar6 = local_res18;
  plVar13 = plVar15;
  if (bVar16) {
    if (plVar15 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar16 = true;
      goto LAB_7ff6b4b86ecd;
    }
    if (*(char *)((longlong)plVar15 + 0x49) == '\0') {
      plVar13 = (longlong *)*plVar15;
      if (*(char *)((longlong)plVar13 + 0x49) == '\0') {
        cVar2 = *(char *)(plVar13[2] + 0x49);
        plVar7 = (longlong *)plVar13[2];
        while (cVar2 == '\0') {
          cVar2 = *(char *)(plVar7[2] + 0x49);
          plVar13 = plVar7;
          plVar7 = (longlong *)plVar7[2];
        }
      }
      else {
        cVar2 = *(char *)(plVar15[1] + 0x49);
        plVar7 = (longlong *)plVar15[1];
        plVar13 = plVar15;
        while ((plVar5 = plVar7, cVar2 == '\0' && (plVar13 == (longlong *)*plVar5))) {
          cVar2 = *(char *)(plVar5[1] + 0x49);
          plVar7 = (longlong *)plVar5[1];
          plVar13 = plVar5;
        }
        if (*(char *)((longlong)plVar13 + 0x49) == '\0') {
          plVar13 = plVar5;
        }
      }
    }
    else {
      plVar13 = (longlong *)plVar15[2];
    }
  }
  uVar8 = FUN_7ff6b4b854c0((wint_t *)(plVar13 + 3),pwVar1);
  if (-1 < (int)uVar8) {
    FUN_7ff6b4b864a0(param_1 + 0x19,(undefined8 *)pwVar1);
    ppuVar10 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar10 + 0x10))
              (ppuVar10,plVar6,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
    *param_2 = plVar13;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff6b4b86ecd:
  puVar9 = FUN_7ff6b4b86500(param_1,&local_res18,bVar16,plVar15,plVar6);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar9;
  return param_2;
}



// ===== sub_56FD0  FUN_7ff6b4b86fd0  size=250 =====

undefined8 *
FUN_7ff6b4b86fd0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  plVar2 = *(longlong **)(param_1 + 8);
  if ((param_3 == (longlong *)*plVar2) && (param_4 == plVar2)) {
    FUN_7ff6b4b86cc0(param_1,(longlong *)plVar2[1]);
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
    *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
    *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_2 = **(undefined8 **)(param_1 + 8);
    return param_2;
  }
  while (param_3 != param_4) {
    local_res18 = param_3;
    if (*(char *)((longlong)param_3 + 0x49) == '\0') {
      local_res18 = (longlong *)param_3[2];
      if (*(char *)((longlong)local_res18 + 0x49) == '\0') {
        cVar1 = *(char *)(*local_res18 + 0x49);
        plVar2 = (longlong *)*local_res18;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x49);
          local_res18 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x49);
        plVar3 = (longlong *)param_3[1];
        plVar2 = param_3;
        while ((local_res18 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)local_res18[2]))) {
          cVar1 = *(char *)(local_res18[1] + 0x49);
          plVar3 = (longlong *)local_res18[1];
          plVar2 = local_res18;
        }
      }
    }
    FUN_7ff6b4b86900(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_570D0  FUN_7ff6b4b870d0  size=169 =====

undefined8 * FUN_7ff6b4b870d0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  ppuVar2 = FUN_7ff6b4b7f420(1);
  puVar3 = (undefined8 *)
           (**(code **)*ppuVar2)
                     (ppuVar2,0x50,
                      L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                      ,0x48,uVar4);
  *puVar3 = *(undefined8 *)(param_1 + 8);
  puVar3[1] = *(undefined8 *)(param_1 + 8);
  puVar3[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar3 + 9) = 0;
  puVar1 = puVar3 + 3;
  if (puVar1 != (undefined8 *)0x0) {
    puVar3[6] = 7;
    puVar3[5] = 0;
    *(undefined2 *)puVar1 = 0;
    FUN_7ff6b4b85910(puVar1,param_2,0,0xffffffffffffffff);
    puVar3[8] = param_2[5];
  }
  return puVar3;
}



// ===== sub_57180  FUN_7ff6b4b87180  size=91 =====

void FUN_7ff6b4b87180(longlong param_1)

{
  if ((*(char *)(param_1 + 0x29) != '\0') && (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0)
     ) {
    FUN_7ff6b4b84f90(*(undefined4 **)(param_1 + 0x30));
  }
  FUN_7ff6b4b85cf0(param_1);
  FUN_7ff6b4b86cc0(param_1 + 8,*(longlong **)(*(longlong *)(param_1 + 0x10) + 8));
  *(longlong *)(*(longlong *)(param_1 + 0x10) + 8) = *(longlong *)(param_1 + 0x10);
  *(undefined8 *)*(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10) = *(longlong *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}



// ===== sub_571E0  FUN_7ff6b4b871e0  size=578 =====

void FUN_7ff6b4b871e0(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  int *piVar6;
  longlong *plVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  
  if ((param_1[7] != 0) && (iVar8 = 0, 0 < (int)param_1[8])) {
    lVar10 = 0;
    do {
      plVar7 = (longlong *)(lVar10 + param_1[7]);
      if (*(longlong *)(lVar10 + 0x28 + param_1[7]) != 0) {
        if (7 < (ulonglong)plVar7[3]) {
          plVar7 = (longlong *)*plVar7;
        }
        (**(code **)(*param_1 + 0x10))(param_1,plVar7);
      }
      iVar8 = iVar8 + 1;
      lVar10 = lVar10 + 0x30;
    } while (iVar8 < (int)param_1[8]);
  }
  FUN_7ff6b4b85cf0((longlong)param_1);
  FUN_7ff6b4b85f00((longlong)param_1,(int)param_1[3]);
  plVar7 = (longlong *)param_1[2];
  iVar8 = 0;
  plVar9 = (longlong *)*plVar7;
  if (plVar9 != plVar7) {
    lVar10 = 0;
    do {
      FUN_7ff6b4b85910((undefined8 *)((longlong)iVar8 * 0x30 + param_1[7]),plVar9 + 3,0,
                       0xffffffffffffffff);
      *(longlong *)(param_1[7] + 0x28 + lVar10) = plVar9[8];
      lVar10 = lVar10 + 0x30;
      iVar8 = iVar8 + 1;
      if (*(char *)((longlong)plVar9 + 0x49) == '\0') {
        plVar2 = (longlong *)plVar9[2];
        if (*(char *)((longlong)plVar2 + 0x49) == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x49);
          plVar9 = plVar2;
          plVar2 = (longlong *)*plVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar2 + 0x49);
            plVar9 = plVar2;
            plVar2 = (longlong *)*plVar2;
          }
        }
        else {
          cVar1 = *(char *)(plVar9[1] + 0x49);
          plVar4 = (longlong *)plVar9[1];
          plVar2 = plVar9;
          while ((plVar9 = plVar4, cVar1 == '\0' && (plVar2 == (longlong *)plVar9[2]))) {
            cVar1 = *(char *)(plVar9[1] + 0x49);
            plVar4 = (longlong *)plVar9[1];
            plVar2 = plVar9;
          }
        }
      }
    } while (plVar9 != plVar7);
  }
  *(undefined1 *)(param_1 + 5) = 1;
  if (*(char *)((longlong)param_1 + 0x29) != '\0') {
    puVar3 = (undefined4 *)param_1[6];
    if (puVar3 != (undefined4 *)0x0) {
      if (*(longlong *)(puVar3 + 2) != 0) {
        ppuVar5 = FUN_7ff6b4b7f420(0);
        (**(code **)(*ppuVar5 + 0x10))
                  (ppuVar5,*(undefined8 *)(puVar3 + 2),L"src\\AliasImpl.cpp",0xaae);
        *(undefined8 *)(puVar3 + 2) = 0;
      }
      if (*(longlong *)(puVar3 + 4) != 0) {
        ppuVar5 = FUN_7ff6b4b7f420(0);
        (**(code **)(*ppuVar5 + 0x10))
                  (ppuVar5,*(undefined8 *)(puVar3 + 4),L"src\\AliasImpl.cpp",0xab4);
        *(undefined8 *)(puVar3 + 4) = 0;
      }
      puVar3[6] = 0;
      *puVar3 = 0;
      ppuVar5 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar5 + 0x10))(ppuVar5,param_1[6],L"src\\AliasImpl.cpp",0xa77);
    }
    ppuVar5 = FUN_7ff6b4b7f420(0);
    piVar6 = (int *)(**(code **)*ppuVar5)(ppuVar5,0x20,L"src\\AliasImpl.cpp",0xa79);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      *piVar6 = 0;
      piVar6[2] = 0;
      piVar6[3] = 0;
      piVar6[4] = 0;
      piVar6[5] = 0;
    }
    param_1[6] = (longlong)piVar6;
    FUN_7ff6b4b85650(piVar6,(LPCWSTR)param_1[7],(int)param_1[8]);
  }
  FUN_7ff6b4b86cc0(param_1 + 1,*(longlong **)(param_1[2] + 8));
  *(longlong *)(param_1[2] + 8) = param_1[2];
  *(longlong *)param_1[2] = param_1[2];
  *(longlong *)(param_1[2] + 0x10) = param_1[2];
  param_1[3] = 0;
  return;
}



// ===== sub_57430  FUN_7ff6b4b87430  size=104 =====

void FUN_7ff6b4b87430(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  
  if ((undefined8 *)*param_1 != (undefined8 *)0x0) {
    FUN_7ff6b4b86800((undefined8 *)*param_1,(undefined8 *)param_1[1]);
    uVar1 = *param_1;
    ppuVar2 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar2 + 0x10))
              (ppuVar2,uVar1,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_574A0  FUN_7ff6b4b874a0  size=343 =====

void FUN_7ff6b4b874a0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  code *pcVar4;
  undefined **ppuVar5;
  undefined8 *puVar6;
  undefined1 local_res10;
  undefined8 uVar7;
  
  if (0x666666666666666 < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((ulonglong)((param_1[2] - *param_1) / 0x28) < param_2) {
    ppuVar5 = FUN_7ff6b4b7f420(1);
    puVar6 = (undefined8 *)
             (**(code **)*ppuVar5)
                       (ppuVar5,param_2 * 0x28,
                        L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                        ,0x48);
    local_res10 = (undefined1)param_2;
    uVar7 = 0;
    FUN_7ff6b4b86880((undefined8 *)*param_1,(undefined8 *)param_1[1],puVar6);
    puVar1 = (undefined8 *)param_1[1];
    puVar2 = (undefined8 *)*param_1;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_7ff6b4b86800(puVar2,puVar1);
      lVar3 = *param_1;
      ppuVar5 = FUN_7ff6b4b7f420(1);
      (**(code **)(*ppuVar5 + 0x10))
                (ppuVar5,lVar3,
                 L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                 ,0x4c,uVar7,local_res10);
    }
    param_1[2] = (longlong)(puVar6 + param_2 * 5);
    param_1[1] = (longlong)(puVar6 + (((longlong)puVar1 - (longlong)puVar2) / 0x28) * 5);
    *param_1 = (longlong)puVar6;
  }
  return;
}



// ===== sub_57600  FUN_7ff6b4b87600  size=484 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b87600(longlong param_1,wint_t *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  wint_t wVar2;
  longlong *plVar3;
  undefined **ppuVar4;
  longlong lVar5;
  ulonglong uVar6;
  wint_t *pwVar7;
  undefined1 uStack0000000000000000;
  undefined1 auStack_258 [32];
  undefined8 local_238;
  byte local_230;
  undefined8 local_228;
  undefined2 local_220;
  undefined6 uStack_21e;
  undefined8 local_210;
  ulonglong local_208;
  undefined8 local_1f8;
  undefined2 local_1f0;
  undefined6 uStack_1ee;
  undefined8 local_1e0;
  ulonglong local_1d8;
  wint_t local_1c8;
  undefined1 local_1c6 [398];
  ulonglong local_38;
  
  local_228 = 0xfffffffffffffffe;
  local_38 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_258;
  if (param_2 == (wint_t *)0x0) {
    local_38 = local_38 & 0xffffffffffffff00;
  }
  else {
    lVar5 = 0;
    if (*param_2 != 0) {
      wVar2 = *param_2;
      do {
        if (0x5e < (ushort)(wVar2 - 0x20)) break;
        lVar5 = lVar5 + 1;
        wVar2 = param_2[lVar5];
      } while (wVar2 != 0);
    }
    local_1c8 = 0;
    memset(local_1c6,0,0x18e);
    if (&uStack0000000000000000 != (undefined1 *)0x1c8) {
      lVar5 = 0;
      wVar2 = *param_2;
      while (wVar2 != 0) {
        wVar2 = towupper(*param_2);
        *(wint_t *)(local_1c6 + lVar5 * 2 + -2) = wVar2;
        param_2 = param_2 + 1;
        lVar5 = lVar5 + 1;
        if (0xc6 < lVar5) break;
        wVar2 = *param_2;
      }
    }
    local_1d8 = 7;
    local_1e0 = 0;
    local_1f0 = 0;
    uVar6 = 0xffffffffffffffff;
    pwVar7 = &local_1c8;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      wVar2 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar2 != 0);
    FUN_7ff6b4b85a40((ulonglong *)&local_1f0,&local_1c8,~uVar6 - 1);
    local_208 = 7;
    local_210 = 0;
    local_220 = 0;
    FUN_7ff6b4b861b0((undefined8 *)&local_220,(undefined8 *)&local_1f0);
    local_1f8 = param_3;
    plVar3 = FUN_7ff6b4b870d0(param_1 + 8,(undefined8 *)&local_220);
    FUN_7ff6b4b86d90((undefined *)(param_1 + 8),&local_238,plVar3,'\0');
    if (7 < local_208) {
      uVar1 = CONCAT62(uStack_21e,local_220);
      ppuVar4 = FUN_7ff6b4b7f420(1);
      (**(code **)(*ppuVar4 + 0x10))
                (ppuVar4,uVar1,
                 L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                 ,0x4c);
    }
    local_208 = 7;
    local_210 = 0;
    local_220 = 0;
    if (7 < local_1d8) {
      uVar1 = CONCAT62(uStack_1ee,local_1f0);
      ppuVar4 = FUN_7ff6b4b7f420(1);
      (**(code **)(*ppuVar4 + 0x10))
                (ppuVar4,uVar1,
                 L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                 ,0x4c);
    }
    local_38 = (ulonglong)local_230;
  }
  return local_38;
}



// ===== sub_57800  FUN_7ff6b4b87800  size=770 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b87800(longlong *param_1,int *param_2,ulonglong param_3,ulonglong param_4,
                          char param_5)

{
  short sVar1;
  byte bVar2;
  size_t _Size;
  undefined8 uVar3;
  void *pvVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  short *psVar11;
  undefined1 auStack_2a8 [32];
  char local_288;
  longlong local_278;
  void *local_270;
  ulonglong local_268;
  ulonglong local_260;
  undefined8 local_258;
  undefined8 local_250 [2];
  undefined2 local_240;
  undefined6 uStack_23e;
  undefined8 local_230;
  ulonglong local_228;
  void *local_218;
  undefined2 local_210;
  undefined6 uStack_20e;
  undefined8 local_200;
  ulonglong local_1f8;
  short local_1e8;
  undefined1 local_1e6 [414];
  void *local_48;
  
  local_258 = 0xfffffffffffffffe;
  pvVar4 = (void *)(DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_2a8);
  if ((param_2 == (int *)0x0) || (param_4 == 0)) {
LAB_7ff6b4b87858:
    uVar5 = (ulonglong)pvVar4 & 0xffffffffffffff00;
  }
  else {
    local_268 = param_4;
    local_260 = param_3;
    local_48 = pvVar4;
    uVar5 = (**(code **)(*param_1 + 0x18))();
    if (*(char *)((longlong)param_1 + 0x29) == '\0') {
      uVar10 = 0;
      if (param_5 != '\0') {
        uVar5 = FUN_7ff6b4b85f00((longlong)param_1,(int)param_4);
      }
      if (param_4 != 0) {
        local_278 = 0;
        uVar5 = 0;
        do {
          pvVar4 = *(void **)((longlong)param_2 + uVar10);
          if (param_3 < uVar10 + 8) goto LAB_7ff6b4b87858;
          bVar2 = *(byte *)((longlong)param_2 + uVar10 + 8);
          uVar10 = uVar10 + 9;
          if (param_3 < uVar10) goto LAB_7ff6b4b87858;
          local_1e8 = 0;
          local_270 = pvVar4;
          memset(local_1e6,0,400);
          _Size = (ulonglong)bVar2 * 2;
          pvVar4 = memmove(&local_1e8,(void *)((longlong)param_2 + uVar10),_Size);
          uVar10 = uVar10 + _Size;
          if (param_3 < uVar10) goto LAB_7ff6b4b87858;
          if (param_5 == '\0') {
            local_1f8 = 7;
            local_200 = 0;
            local_210 = 0;
            uVar9 = 0xffffffffffffffff;
            psVar11 = &local_1e8;
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              sVar1 = *psVar11;
              psVar11 = psVar11 + 1;
            } while (sVar1 != 0);
            FUN_7ff6b4b85a40((ulonglong *)&local_210,&local_1e8,~uVar9 - 1);
            local_228 = 7;
            local_230 = 0;
            local_240 = 0;
            FUN_7ff6b4b861b0((undefined8 *)&local_240,(undefined8 *)&local_210);
            local_218 = local_270;
            plVar8 = FUN_7ff6b4b870d0((longlong)(param_1 + 1),(undefined8 *)&local_240);
            FUN_7ff6b4b86d90((undefined *)(param_1 + 1),local_250,plVar8,'\0');
            if (7 < local_228) {
              uVar3 = CONCAT62(uStack_23e,local_240);
              ppuVar6 = FUN_7ff6b4b7f420(1);
              (**(code **)(*ppuVar6 + 0x10))
                        (ppuVar6,uVar3,
                         L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                        );
            }
            local_228 = 7;
            local_230 = 0;
            local_240 = 0;
            if (7 < local_1f8) {
              uVar3 = CONCAT62(uStack_20e,local_210);
              ppuVar6 = FUN_7ff6b4b7f420(1);
              (**(code **)(*ppuVar6 + 0x10))
                        (ppuVar6,uVar3,
                         L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                        );
            }
          }
          else {
            *(void **)(local_278 + 0x28 + param_1[7]) = local_270;
            uVar9 = 0xffffffffffffffff;
            psVar11 = &local_1e8;
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              sVar1 = *psVar11;
              psVar11 = psVar11 + 1;
            } while (sVar1 != 0);
            FUN_7ff6b4b85a40((ulonglong *)(uVar5 * 0x30 + param_1[7]),&local_1e8,~uVar9 - 1);
          }
          uVar5 = (ulonglong)((int)uVar5 + 1);
          local_278 = local_278 + 0x30;
          param_3 = local_260;
        } while (uVar5 < local_268);
      }
      if (param_5 != '\0') {
        *(undefined1 *)(param_1 + 5) = 1;
      }
      uVar5 = CONCAT71((int7)(uVar5 >> 8),1);
    }
    else {
      if ((undefined4 *)param_1[6] == (undefined4 *)0x0) {
        ppuVar6 = FUN_7ff6b4b7f420(0);
        puVar7 = (undefined4 *)(**(code **)*ppuVar6)(ppuVar6,0x20,L"src\\AliasImpl.cpp",0x966);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          *puVar7 = 0;
          *(undefined8 *)(puVar7 + 2) = 0;
          *(undefined8 *)(puVar7 + 4) = 0;
        }
        param_1[6] = (longlong)puVar7;
        param_4 = local_268;
      }
      else {
        FUN_7ff6b4b84f90((undefined4 *)param_1[6]);
      }
      local_288 = param_5;
      uVar5 = FUN_7ff6b4b85540((int *)param_1[6],param_2,param_3,param_4);
    }
  }
  return uVar5;
}



// ===== sub_57B20  FUN_7ff6b4b87b20  size=88 =====

void FUN_7ff6b4b87b20(longlong param_1)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  undefined8 local_res10 [3];
  
  FUN_7ff6b4b86fd0(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
  uVar1 = *(undefined8 *)(param_1 + 8);
  ppuVar2 = FUN_7ff6b4b7f420(1);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b87b74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*ppuVar2 + 0x10))
            (ppuVar2,uVar1,
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
  return;
}



// ===== sub_57B80  FUN_7ff6b4b87b80  size=185 =====

void FUN_7ff6b4b87b80(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  undefined8 local_res10 [3];
  
  *param_1 = &PTR_LAB_7ff6b4b952d0;
  if ((*(char *)((longlong)param_1 + 0x29) != '\0') &&
     ((undefined4 *)param_1[6] != (undefined4 *)0x0)) {
    FUN_7ff6b4b84f90((undefined4 *)param_1[6]);
  }
  FUN_7ff6b4b85cf0((longlong)param_1);
  FUN_7ff6b4b86cc0(param_1 + 1,*(longlong **)(param_1[2] + 8));
  *(undefined8 *)(param_1[2] + 8) = param_1[2];
  *(undefined8 *)param_1[2] = param_1[2];
  *(undefined8 *)(param_1[2] + 0x10) = param_1[2];
  param_1[3] = 0;
  FUN_7ff6b4b86fd0((longlong)(param_1 + 1),local_res10,*(longlong **)param_1[2],
                   (longlong *)param_1[2]);
  uVar1 = param_1[2];
  ppuVar2 = FUN_7ff6b4b7f420(1);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b87c35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*ppuVar2 + 0x10))
            (ppuVar2,uVar1,
             L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
             ,0x4c);
  return;
}



// ===== sub_57C40  FUN_7ff6b4b87c40  size=101 =====

longlong FUN_7ff6b4b87c40(longlong param_1)

{
  undefined **ppuVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  ppuVar1 = FUN_7ff6b4b7f420(1);
  uVar2 = (**(code **)*ppuVar1)
                    (ppuVar1,0x50,
                     L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                    );
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)uVar2 = uVar2;
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x48) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x49) = 1;
  return param_1;
}



// ===== sub_57CB0  FUN_7ff6b4b87cb0  size=57 =====

undefined8 * FUN_7ff6b4b87cb0(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff6b4b952d0;
  FUN_7ff6b4b87c40((longlong)(param_1 + 1));
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  return param_1;
}



// ===== sub_57CF0  FUN_7ff6b4b87cf0  size=1471 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff6b4b87cf0(longlong *param_1,wchar_t *param_2,char param_3)

{
  wchar_t wVar1;
  char cVar2;
  longlong *plVar3;
  code *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  int iVar12;
  wchar_t *pwVar13;
  undefined **ppuVar14;
  wchar_t *pwVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  longlong lVar19;
  wchar_t *pwVar20;
  longlong *plVar21;
  wchar_t *pwVar22;
  longlong lVar23;
  int iVar24;
  wchar_t *pwVar25;
  undefined1 auStack_278 [32];
  char local_258;
  longlong *local_250;
  wchar_t *local_248;
  wchar_t *local_240;
  wchar_t *local_238;
  wchar_t *local_228;
  wchar_t *local_220;
  undefined8 local_218;
  wchar_t local_210;
  undefined6 uStack_20e;
  undefined8 local_200;
  ulonglong local_1f8;
  wchar_t local_1e8 [208];
  ulonglong local_48;
  
  local_218 = 0xfffffffffffffffe;
  local_48 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_278;
  pwVar25 = (wchar_t *)0x0;
  local_248 = (wchar_t *)0x0;
  pwVar22 = (wchar_t *)0x0;
  local_240 = (wchar_t *)0x0;
  pwVar15 = (wchar_t *)0x0;
  local_238 = (wchar_t *)0x0;
  pwVar13 = param_2;
  local_258 = param_3;
  local_250 = param_1;
  if (param_2 != (wchar_t *)0x0) {
    do {
      uVar18 = 0;
      pwVar13 = FUN_7ff6b4b7fee0(pwVar13,L':',local_1e8,0xc9);
      uVar16 = 0xffffffffffffffff;
      pwVar20 = local_1e8;
      do {
        if (uVar16 == 0) break;
        uVar16 = uVar16 - 1;
        wVar1 = *pwVar20;
        pwVar20 = pwVar20 + 1;
      } while (wVar1 != L'\0');
      if (~uVar16 - 1 != 0) {
        local_1f8 = 7;
        local_200 = 0;
        local_210 = L'\0';
        FUN_7ff6b4b86050((ulonglong *)&local_210,local_1e8,~uVar16 - 1);
        if ((&local_210 < pwVar22) && (pwVar25 <= &local_210)) {
          lVar23 = -0x28 - (longlong)pwVar25;
          if (pwVar22 == pwVar15) {
            uVar16 = ((longlong)pwVar22 - (longlong)pwVar25) / 0x28;
            if (0x666666666666665 < uVar16) {
              std::_Xlength_error("vector<T> too long");
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            uVar16 = uVar16 + 1;
            uVar5 = ((longlong)pwVar15 - (longlong)pwVar25) / 0x28;
            if (uVar5 < uVar16) {
              if (uVar5 <= 0x666666666666666 - (uVar5 >> 1)) {
                uVar18 = uVar5 + (uVar5 >> 1);
              }
              if (uVar18 < uVar16) {
                uVar18 = uVar16;
              }
              FUN_7ff6b4b874a0((longlong *)&local_248,uVar18);
              pwVar15 = local_238;
              pwVar22 = local_240;
              pwVar25 = local_248;
            }
          }
          local_228 = pwVar22;
          local_220 = pwVar22;
          if (pwVar22 != (wchar_t *)0x0) {
            pwVar22[0xc] = L'\a';
            pwVar22[0xd] = L'\0';
            pwVar22[0xe] = L'\0';
            pwVar22[0xf] = L'\0';
            pwVar22[8] = L'\0';
            pwVar22[9] = L'\0';
            pwVar22[10] = L'\0';
            pwVar22[0xb] = L'\0';
            *pwVar22 = L'\0';
            FUN_7ff6b4b85dd0((undefined8 *)pwVar22,
                             (undefined8 *)
                             (pwVar25 + (((longlong)local_1e8 + lVar23) / 0x28) * 0x14),0,
                             0xffffffffffffffff);
          }
        }
        else {
          if (pwVar22 == pwVar15) {
            uVar16 = ((longlong)pwVar22 - (longlong)pwVar25) / 0x28;
            if (0x666666666666665 < uVar16) {
              std::_Xlength_error("vector<T> too long");
              break;
            }
            uVar16 = uVar16 + 1;
            uVar5 = ((longlong)pwVar15 - (longlong)pwVar25) / 0x28;
            if (uVar5 < uVar16) {
              if (uVar5 <= 0x666666666666666 - (uVar5 >> 1)) {
                uVar18 = uVar5 + (uVar5 >> 1);
              }
              if (uVar18 < uVar16) {
                uVar18 = uVar16;
              }
              FUN_7ff6b4b874a0((longlong *)&local_248,uVar18);
              pwVar15 = local_238;
              pwVar22 = local_240;
              pwVar25 = local_248;
            }
          }
          local_228 = pwVar22;
          local_220 = pwVar22;
          if (pwVar22 != (wchar_t *)0x0) {
            pwVar22[0xc] = L'\a';
            pwVar22[0xd] = L'\0';
            pwVar22[0xe] = L'\0';
            pwVar22[0xf] = L'\0';
            pwVar22[8] = L'\0';
            pwVar22[9] = L'\0';
            pwVar22[10] = L'\0';
            pwVar22[0xb] = L'\0';
            *pwVar22 = L'\0';
            FUN_7ff6b4b85dd0((undefined8 *)pwVar22,(undefined8 *)&local_210,0,0xffffffffffffffff);
          }
        }
        pwVar22 = pwVar22 + 0x14;
        local_240 = pwVar22;
        if (7 < local_1f8) {
          uVar7 = CONCAT62(uStack_20e,local_210);
          ppuVar14 = FUN_7ff6b4b7f420(1);
          (**(code **)(*ppuVar14 + 0x10))
                    (ppuVar14,uVar7,
                     L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
                     ,0x4c);
        }
      }
    } while (pwVar13 != (wchar_t *)0x0);
  }
  plVar9 = local_250;
  if ((char)local_250[5] == '\0') {
    plVar3 = (longlong *)local_250[2];
    plVar8 = (longlong *)*plVar3;
    while (plVar8 != plVar3) {
      pwVar15 = (wchar_t *)(plVar8 + 3);
      if (7 < (ulonglong)plVar8[6]) {
        pwVar15 = *(wchar_t **)pwVar15;
      }
      pwVar15 = FUN_7ff6b4b7fee0(pwVar15,L':',local_1e8,0xc9);
      if ((pwVar15 == (wchar_t *)0x0) || (iVar24 = _wcsicmp(param_2,local_1e8), iVar24 != 0)) {
        if (*(char *)((longlong)plVar8 + 0x49) == '\0') {
          plVar21 = (longlong *)plVar8[2];
          if (*(char *)((longlong)plVar21 + 0x49) == '\0') {
            cVar2 = *(char *)(*plVar21 + 0x49);
            plVar8 = plVar21;
            plVar21 = (longlong *)*plVar21;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*plVar21 + 0x49);
              plVar8 = plVar21;
              plVar21 = (longlong *)*plVar21;
            }
          }
          else {
            cVar2 = *(char *)(plVar8[1] + 0x49);
            plVar10 = (longlong *)plVar8[1];
            plVar21 = plVar8;
            while ((plVar8 = plVar10, cVar2 == '\0' && (plVar21 == (longlong *)plVar8[2]))) {
              cVar2 = *(char *)(plVar8[1] + 0x49);
              plVar10 = (longlong *)plVar8[1];
              plVar21 = plVar8;
            }
          }
        }
      }
      else {
        plVar21 = plVar8;
        if (*(char *)((longlong)plVar8 + 0x49) == '\0') {
          plVar21 = (longlong *)plVar8[2];
          if (*(char *)((longlong)plVar21 + 0x49) == '\0') {
            cVar2 = *(char *)(*plVar21 + 0x49);
            plVar10 = (longlong *)*plVar21;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*plVar10 + 0x49);
              plVar21 = plVar10;
              plVar10 = (longlong *)*plVar10;
            }
          }
          else {
            cVar2 = *(char *)(plVar8[1] + 0x49);
            plVar11 = (longlong *)plVar8[1];
            plVar10 = plVar8;
            while ((plVar21 = plVar11, cVar2 == '\0' && (plVar10 == (longlong *)plVar21[2]))) {
              cVar2 = *(char *)(plVar21[1] + 0x49);
              plVar11 = (longlong *)plVar21[1];
              plVar10 = plVar21;
            }
          }
        }
        FUN_7ff6b4b86900((longlong)(plVar9 + 1),&local_228,plVar8);
        plVar8 = plVar21;
      }
    }
  }
  else {
    iVar24 = 0;
    if (0 < (int)local_250[8]) {
      lVar23 = 0;
      do {
        uVar18 = 0;
        pwVar15 = (wchar_t *)(lVar23 + local_250[7]);
        if (7 < *(ulonglong *)(pwVar15 + 0xc)) {
          pwVar15 = *(wchar_t **)pwVar15;
        }
        pwVar15 = FUN_7ff6b4b7fee0(pwVar15,L':',local_1e8,0xc9);
        if (pwVar15 != (wchar_t *)0x0) {
          lVar6 = (longlong)pwVar22 - (longlong)pwVar25 >> 0x3f;
          lVar19 = ((longlong)pwVar22 - (longlong)pwVar25) / 0x28 + lVar6;
          if (lVar19 != lVar6) {
            pwVar15 = pwVar25;
            do {
              if (*(ulonglong *)(pwVar15 + 0xc) < 8) {
                pwVar13 = pwVar15;
              }
              else {
                pwVar13 = *(wchar_t **)pwVar15;
              }
              iVar12 = _wcsicmp(pwVar13,local_1e8);
              if (iVar12 == 0) {
                *(undefined8 *)(lVar23 + 0x28 + local_250[7]) = 0;
                puVar17 = (undefined8 *)(lVar23 + local_250[7]);
                puVar17[2] = 0;
                if (7 < (ulonglong)puVar17[3]) {
                  puVar17 = (undefined8 *)*puVar17;
                }
                *(undefined2 *)puVar17 = 0;
                break;
              }
              uVar18 = (ulonglong)((int)uVar18 + 1);
              pwVar15 = pwVar15 + 0x14;
            } while (uVar18 < (ulonglong)(lVar19 - lVar6));
          }
        }
        iVar24 = iVar24 + 1;
        lVar23 = lVar23 + 0x30;
      } while (iVar24 < (int)local_250[8]);
    }
    if (local_258 != '\0') {
      FUN_7ff6b4b871e0(local_250);
    }
  }
  if (pwVar25 != (wchar_t *)0x0) {
    FUN_7ff6b4b86800((undefined8 *)pwVar25,(undefined8 *)pwVar22);
    ppuVar14 = FUN_7ff6b4b7f420(1);
    (**(code **)(*ppuVar14 + 0x10))
              (ppuVar14,pwVar25,
               L"e:\\dailybuild01\\platformbinary-garena-0.0.210\\depot\\branch\\210grn\\program\\library\\datareader\\src\\StlMemory.h"
               ,0x4c);
  }
  return;
}


