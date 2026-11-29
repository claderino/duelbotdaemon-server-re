// #### module: Session.cpp   (36 functions) ####

// ===== sub_2C9D0  FUN_18002c9d0  size=100 =====

void FUN_18002c9d0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_18 [2];
  
  if (**(longlong **)(param_1 + 8) != param_2) {
    plVar1 = *(longlong **)(param_2 + 8);
    do {
      plVar2 = (longlong *)**(undefined8 **)(param_1 + 8);
      FUN_18002bd10(param_1,local_18,(long *)(plVar2 + 2),plVar2);
    } while (plVar2 != plVar1);
  }
  return;
}



// ===== sub_2CA40  FUN_18002ca40  size=521 =====

void FUN_18002ca40(longlong *param_1,undefined8 *param_2,ulonglong param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *local_res18 [2];
  
  if (param_3 != 0) {
    puVar5 = (undefined8 *)param_1[1];
    lVar7 = (longlong)puVar5 - *param_1 >> 3;
    if (0x1fffffffffffffffU - lVar7 < param_3) {
      std::_Xlength_error("vector<T> too long");
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    uVar1 = lVar7 + param_3;
    uVar8 = param_1[2] - *param_1 >> 3;
    if (uVar8 < uVar1) {
      if (0x1fffffffffffffff - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (uVar8 < uVar1) {
        uVar8 = uVar1;
      }
      puVar5 = FUN_180062f10(uVar8);
      lVar7 = (longlong)param_2 - *param_1 >> 3;
      local_res18[0] = puVar5;
      FUN_18002cdd0(puVar5 + lVar7,param_3,param_4);
      FUN_18002d1a0((undefined8 *)*param_1,param_2,puVar5);
      FUN_18002d1a0(param_2,(undefined8 *)param_1[1],puVar5 + lVar7 + param_3);
      pvVar2 = (void *)*param_1;
      lVar7 = param_1[1];
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      param_1[2] = (longlong)(puVar5 + uVar8);
      param_1[1] = (longlong)(puVar5 + param_3 + (lVar7 - (longlong)pvVar2 >> 3));
      *param_1 = (longlong)puVar5;
    }
    else {
      puVar3 = (undefined8 *)*param_4;
      if ((ulonglong)((longlong)puVar5 - (longlong)param_2 >> 3) < param_3) {
        local_res18[0] = puVar3;
        FUN_18002d1a0(param_2,puVar5,param_2 + param_3);
        FUN_18002cdd0((undefined8 *)param_1[1],param_3 - (param_1[1] - (longlong)param_2 >> 3),
                      local_res18);
        param_1[1] = param_1[1] + param_3 * 8;
        lVar7 = param_1[1];
        for (; param_2 != (undefined8 *)(lVar7 + param_3 * -8); param_2 = param_2 + 1) {
          *param_2 = puVar3;
        }
      }
      else {
        puVar9 = puVar5 + -param_3;
        puVar6 = FUN_18002d1a0(puVar9,puVar5,puVar5);
        param_1[1] = (longlong)puVar6;
        if (param_2 != puVar9) {
          lVar7 = (longlong)puVar5 - (longlong)puVar9;
          do {
            puVar9 = puVar9 + -1;
            *(undefined8 *)(lVar7 + (longlong)puVar9) = *puVar9;
          } while (param_2 != puVar9);
        }
        puVar5 = param_2;
        if (param_2 != param_2 + param_3) {
          do {
            *puVar5 = puVar3;
            puVar5 = puVar5 + 1;
          } while (puVar5 != param_2 + param_3);
        }
      }
    }
  }
  return;
}



// ===== sub_2CC50  FUN_18002cc50  size=355 =====

basic_istream<wchar_t,std::char_traits<wchar_t>_> *
FUN_18002cc50(basic_istream<wchar_t,std::char_traits<wchar_t>_> *param_1,longlong *param_2,
             ushort param_3)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = false;
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) + 8)
    )();
  }
  bVar2 = std::basic_istream<wchar_t,std::char_traits<wchar_t>_>::_Ipfx(param_1,true);
  if (bVar2) {
    FUN_180029b50(param_2,0,0xffffffffffffffff);
    uVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sgetc
                      (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                        (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48));
    while (uVar3 != 0xffff) {
      if (uVar3 == param_3) {
        bVar1 = true;
        std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sbumpc
                  (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                    (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48));
        goto LAB_18002cd34;
      }
      if (0x7ffffffffffffffd < (ulonglong)param_2[2]) {
        uVar4 = 2;
        goto LAB_18002cd34;
      }
      FUN_1800298f0(param_2,uVar3);
      bVar1 = true;
      uVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::snextc
                        (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48));
    }
    uVar4 = 1;
LAB_18002cd34:
    if (bVar1) goto LAB_18002cd7e;
  }
  uVar4 = uVar4 | 2;
LAB_18002cd7e:
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),uVar4,false);
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
}



// ===== sub_2CDD0  FUN_18002cdd0  size=46 =====

void FUN_18002cdd0(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = *param_3;
    }
    param_1 = param_1 + 1;
  }
  return;
}



// ===== sub_2CE00  FUN_18002ce00  size=165 =====

undefined8 * FUN_18002ce00(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar4 = param_2[1] - *param_2 >> 2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar4 != 0) {
    if (0x3fffffffffffffff < uVar4) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      puVar2 = (undefined8 *)(*pcVar1)();
      return puVar2;
    }
    puVar3 = FUN_18002a640(uVar4);
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar3 + uVar4;
    puVar3 = FUN_180081df0((undefined4 *)*param_2,(undefined4 *)param_2[1],puVar3);
    param_1[1] = puVar3;
  }
  return param_1;
}



// ===== sub_2CEB0  FUN_18002ceb0  size=316 =====

longlong * FUN_18002ceb0(longlong *param_1,longlong *param_2)

{
  void *_Src;
  void *_Dst;
  void *pvVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  size_t _Size;
  ulonglong uVar4;
  
  if (param_1 != param_2) {
    pvVar1 = (void *)*param_2;
    uVar3 = param_2[1] - (longlong)pvVar1 >> 2;
    if (uVar3 == 0) {
      FUN_180033450(param_1);
      return param_1;
    }
    _Dst = (void *)*param_1;
    uVar4 = param_1[1] - (longlong)_Dst >> 2;
    if (uVar3 <= uVar4) {
      memmove(_Dst,pvVar1,param_2[1] - (longlong)pvVar1 & 0xfffffffffffffffc);
      param_1[1] = *param_1 + (param_2[1] - *param_2 >> 2) * 4;
      return param_1;
    }
    if ((ulonglong)(param_1[2] - (longlong)_Dst >> 2) < uVar3) {
      if (_Dst != (void *)0x0) {
        operator_delete(_Dst);
      }
      uVar2 = FUN_18002cff0(param_1,param_2[1] - *param_2 >> 2);
      if ((char)uVar2 == '\0') {
        return param_1;
      }
      _Size = (param_2[1] - *param_2 >> 2) * 4;
      pvVar1 = memmove((void *)*param_1,(void *)*param_2,_Size);
    }
    else {
      _Src = (void *)((longlong)pvVar1 + uVar4 * 4);
      FUN_18002d260(pvVar1,(longlong)_Src,_Dst);
      _Size = (param_2[1] - (longlong)_Src >> 2) * 4;
      pvVar1 = memmove((void *)param_1[1],_Src,_Size);
    }
    param_1[1] = (longlong)pvVar1 + _Size;
  }
  return param_1;
}



// ===== sub_2CFF0  FUN_18002cff0  size=99 =====

undefined8 FUN_18002cff0(undefined8 *param_1,ulonglong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x3fffffffffffffff < param_2) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return uVar2;
    }
    pvVar3 = FUN_18002a640(param_2);
    *param_1 = pvVar3;
    param_1[1] = pvVar3;
    pvVar3 = (void *)((longlong)pvVar3 + param_2 * 4);
    param_1[2] = pvVar3;
    uVar2 = CONCAT71((int7)((ulonglong)pvVar3 >> 8),1);
  }
  return uVar2;
}



// ===== sub_2D060  FUN_18002d060  size=105 =====

void * FUN_18002d060(void *param_1,void *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((longlong)param_1 + 0x404)) {
    if (param_3 != (void *)0x0) {
      memcpy(param_3,param_1,0x404);
    }
    param_3 = (void *)((longlong)param_3 + 0x404);
  }
  return param_3;
}



// ===== sub_2D0D0  FUN_18002d0d0  size=96 =====

void * FUN_18002d0d0(void *param_1,void *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((longlong)param_1 + 0x404)) {
    if (param_3 != (void *)0x0) {
      memcpy(param_3,param_1,0x404);
    }
    param_3 = (void *)((longlong)param_3 + 0x404);
  }
  return param_3;
}



// ===== sub_2D130  FUN_18002d130  size=104 =====

undefined8 * FUN_18002d130(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      FUN_18002ce00(param_3 + 2,param_1 + 2);
    }
    param_3 = param_3 + 6;
  }
  return param_3;
}



// ===== sub_2D1A0  FUN_18002d1a0  size=50 =====

undefined8 * FUN_18002d1a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}



// ===== sub_2D1E0  FUN_18002d1e0  size=123 =====

undefined8 * FUN_18002d1e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined8 *)0x0) {
      param_3[3] = 7;
      param_3[2] = 0;
      *(undefined2 *)param_3 = 0;
      FUN_1800284c0(param_3,param_1);
    }
    param_3 = param_3 + 5;
  }
  return param_3;
}



// ===== sub_2D260  FUN_18002d260  size=58 =====

void * FUN_18002d260(void *param_1,longlong param_2,void *param_3)

{
  size_t _Size;
  
  _Size = (param_2 - (longlong)param_1 >> 2) * 4;
  memmove(param_3,param_1,_Size);
  return (void *)(_Size + (longlong)param_3);
}



// ===== sub_2D2A0  FUN_18002d2a0  size=163 =====

undefined8 * FUN_18002d2a0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  char *local_res20;
  undefined **local_20 [3];
  
  puVar1 = operator_new(0x20);
  if (puVar1 == (undefined8 *)0x0) {
    local_res20 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res20);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  if (puVar1 + 2 != (undefined8 *)0x0) {
    puVar1[2] = *param_3;
    puVar1[3] = param_3[1];
  }
  return puVar1;
}



// ===== sub_2D350  FUN_18002d350  size=209 =====

char * FUN_18002d350(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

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
    FUN_1800286c0((undefined8 *)pcVar1,param_3,0,0xffffffffffffffff);
    *(undefined8 *)(pcVar2 + 0x38) = param_3[5];
  }
  return pcVar2;
}



// ===== sub_2D430  FUN_18002d430  size=243 =====

char * FUN_18002d430(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  char *pcVar1;
  char *local_res20;
  undefined **local_28 [4];
  
  pcVar1 = operator_new(0x70);
  local_res20 = pcVar1;
  if (pcVar1 == (char *)0x0) {
    std::exception::exception((exception *)local_28,&local_res20);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(undefined8 *)pcVar1 = param_1;
  *(undefined8 *)(pcVar1 + 8) = param_2;
  if (pcVar1 + 0x10 != (char *)0x0) {
    *(undefined4 *)(pcVar1 + 0x10) = *param_3;
    *(undefined2 *)(pcVar1 + 0x18) = *(undefined2 *)(param_3 + 2);
    FUN_18002a320((longlong *)(pcVar1 + 0x20));
    pcVar1[0x38] = '\0';
    pcVar1[0x39] = '\0';
    pcVar1[0x3a] = '\0';
    pcVar1[0x3b] = '\0';
    pcVar1[0x3c] = '\0';
    pcVar1[0x3d] = '\0';
    pcVar1[0x3e] = '\0';
    pcVar1[0x3f] = '\0';
    pcVar1[0x40] = '\0';
    pcVar1[0x41] = '\0';
    pcVar1[0x42] = '\0';
    pcVar1[0x43] = '\0';
    pcVar1[0x44] = '\0';
    pcVar1[0x45] = '\0';
    pcVar1[0x46] = '\0';
    pcVar1[0x47] = '\0';
    pcVar1[0x48] = '\0';
    pcVar1[0x49] = '\0';
    pcVar1[0x4a] = '\0';
    pcVar1[0x4b] = '\0';
    pcVar1[0x4c] = '\0';
    pcVar1[0x4d] = '\0';
    pcVar1[0x4e] = '\0';
    pcVar1[0x4f] = '\0';
    FUN_18002abf0((undefined2 *)(pcVar1 + 0x18),(undefined2 *)(param_3 + 2));
  }
  return pcVar1;
}



// ===== sub_2D530  FUN_18002d530  size=183 =====

char * FUN_18002d530(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *local_res20;
  undefined **local_20 [3];
  
  pcVar1 = operator_new(0x58);
  if (pcVar1 == (char *)0x0) {
    local_res20 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res20);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *(undefined8 *)pcVar1 = param_1;
  *(undefined8 *)(pcVar1 + 8) = param_2;
  if (pcVar1 + 0x10 != (char *)0x0) {
    local_res20 = pcVar1;
    FUN_18002d6c0((undefined8 *)(pcVar1 + 0x10),param_3,param_3 + 5);
  }
  return pcVar1;
}



// ===== sub_2D5F0  FUN_18002d5f0  size=201 =====

undefined8 * FUN_18002d5f0(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  char *local_res20;
  undefined **local_20 [3];
  
  puVar1 = operator_new(0x38);
  if (puVar1 == (undefined8 *)0x0) {
    local_res20 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_res20);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_1800b0e48);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  if (puVar1 + 2 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 2) = *param_3;
    *(undefined4 *)((longlong)puVar1 + 0x14) = param_3[1];
    *(undefined4 *)(puVar1 + 3) = param_3[2];
    *(undefined4 *)((longlong)puVar1 + 0x1c) = param_3[3];
    *(undefined4 *)(puVar1 + 4) = param_3[4];
    *(undefined4 *)((longlong)puVar1 + 0x24) = param_3[5];
    *(undefined4 *)(puVar1 + 5) = param_3[6];
    *(undefined4 *)((longlong)puVar1 + 0x2c) = param_3[7];
    *(undefined4 *)(puVar1 + 6) = param_3[8];
  }
  return puVar1;
}



// ===== sub_2D6C0  FUN_18002d6c0  size=157 =====

undefined8 * FUN_18002d6c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  FUN_1800286c0(param_1,param_2,0,0xffffffffffffffff);
  puVar1 = param_1 + 5;
  *puVar1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if (puVar1 != param_3) {
    FUN_1800295e0(puVar1);
    *puVar1 = *param_3;
    param_1[6] = param_3[1];
    param_1[7] = param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
  }
  return param_1;
}



// ===== sub_2D760  FUN_18002d760  size=97 =====

longlong FUN_18002d760(undefined1 param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = operator_new(0x18);
  lVar2 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = CFeatureObject::vftable;
    *(undefined4 *)(puVar1 + 1) = 1;
    puVar1[2] = 0;
    lVar2 = FUN_18002da30(puVar1,0);
  }
  if (*(int *)(lVar2 + 8) == 1) {
    **(undefined1 **)(lVar2 + 0x10) = param_1;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}



// ===== sub_2D7D0  FUN_18002d7d0  size=99 =====

longlong FUN_18002d7d0(undefined4 param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = operator_new(0x18);
  lVar2 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = CFeatureObject::vftable;
    *(undefined4 *)(puVar1 + 1) = 2;
    puVar1[2] = 0;
    lVar2 = FUN_18002da30(puVar1,1);
  }
  if (*(int *)(lVar2 + 8) == 2) {
    **(undefined4 **)(lVar2 + 0x10) = param_1;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}



// ===== sub_2D840  FUN_18002d840  size=101 =====

longlong FUN_18002d840(undefined8 param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = operator_new(0x18);
  lVar2 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = CFeatureObject::vftable;
    *(undefined4 *)(puVar1 + 1) = 3;
    puVar1[2] = 0;
    lVar2 = FUN_18002da30(puVar1,2);
  }
  if (*(int *)(lVar2 + 8) == 3) {
    **(undefined8 **)(lVar2 + 0x10) = param_1;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}



// ===== sub_2D8B0  FUN_18002d8b0  size=109 =====

longlong FUN_18002d8b0(undefined4 param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = operator_new(0x18);
  lVar2 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = CFeatureObject::vftable;
    *(undefined4 *)(puVar1 + 1) = 4;
    puVar1[2] = 0;
    lVar2 = FUN_18002da30(puVar1,3);
  }
  if (*(int *)(lVar2 + 8) == 4) {
    **(undefined4 **)(lVar2 + 0x10) = param_1;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}



// ===== sub_2D920  FUN_18002d920  size=110 =====

longlong FUN_18002d920(undefined8 param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = operator_new(0x18);
  lVar2 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = CFeatureObject::vftable;
    *(undefined4 *)(puVar1 + 1) = 5;
    puVar1[2] = 0;
    lVar2 = FUN_18002da30(puVar1,4);
  }
  if (*(int *)(lVar2 + 8) == 5) {
    **(undefined8 **)(lVar2 + 0x10) = param_1;
  }
  else {
    lVar2 = 0;
  }
  return lVar2;
}



// ===== sub_2D990  FUN_18002d990  size=150 =====

longlong FUN_18002d990(short *param_1)

{
  short sVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  short *psVar6;
  
  puVar2 = operator_new(0x18);
  if (puVar2 == (undefined8 *)0x0) {
    lVar3 = 0;
  }
  else {
    *puVar2 = CFeatureObject::vftable;
    *(undefined4 *)(puVar2 + 1) = 6;
    puVar2[2] = 0;
    lVar3 = FUN_18002da30(puVar2,5);
  }
  lVar4 = 0;
  if (*(int *)(lVar3 + 8) == 6) {
    uVar5 = 0xffffffffffffffff;
    psVar6 = param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    FUN_1800299f0(*(ulonglong **)(lVar3 + 0x10),param_1,~uVar5 - 1);
    lVar4 = lVar3;
  }
  return lVar4;
}



// ===== sub_2DA30  FUN_18002da30  size=40 =====

void FUN_18002da30(undefined8 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018002da56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ulonglong)*(uint *)(&DAT_18002dab4 + (longlong)param_2 * 4) + 0x180000000))
            (0x180000000,
             (code *)((ulonglong)*(uint *)(&DAT_18002dab4 + (longlong)param_2 * 4) + 0x180000000));
  return;
}



// ===== sub_2DAD0  FUN_18002dad0  size=48 =====

undefined8 * FUN_18002dad0(undefined8 *param_1,uint param_2)

{
  FUN_18002db00(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_2DB00  FUN_18002db00  size=127 =====

void FUN_18002db00(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = CFeatureObject::vftable;
  switch(*(undefined4 *)(param_1 + 1)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
                    /* WARNING: Could not recover jumptable at 0x00018002db36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    operator_delete((void *)param_1[2]);
    return;
  case 6:
    puVar1 = (undefined8 *)param_1[2];
    if (puVar1 != (undefined8 *)0x0) {
      if (7 < (ulonglong)puVar1[3]) {
        operator_delete((void *)*puVar1);
      }
      puVar1[3] = 7;
      puVar1[2] = 0;
      *(undefined2 *)puVar1 = 0;
      operator_delete(puVar1);
    }
  }
  return;
}



// ===== sub_2DBA0  FUN_18002dba0  size=110 =====

undefined8 * FUN_18002dba0(undefined8 *param_1)

{
  *param_1 = CFeatureObjectPool::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_18002e750((undefined2 *)(param_1 + 5));
  FUN_18002e640(param_1 + 1,0x13f);
  param_1[0x10] = 0;
  return param_1;
}



// ===== sub_2DC10  FUN_18002dc10  size=82 =====

undefined8 * FUN_18002dc10(undefined8 *param_1,uint param_2)

{
  *param_1 = CFeatureObjectPool::vftable;
  FUN_18002dd60((longlong)param_1);
  FUN_18002dc70(param_1 + 1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



// ===== sub_2DC70  FUN_18002dc70  size=139 =====

void FUN_18002dc70(undefined8 *param_1)

{
  if ((void *)param_1[8] != (void *)0x0) {
    operator_delete((void *)param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_18002e830(param_1 + 5);
  operator_delete((void *)param_1[5]);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_2DD00  FUN_18002dd00  size=84 =====

void FUN_18002dd00(longlong param_1)

{
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_18002e830((longlong *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x00018002dd4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(*(void **)(param_1 + 8));
  return;
}



// ===== sub_2DD60  FUN_18002dd60  size=323 =====

/* WARNING: Removing unreachable block (ram,0x00018002de18) */
/* WARNING: Removing unreachable block (ram,0x00018002de20) */

void FUN_18002dd60(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  void *_Dst;
  longlong *plVar3;
  undefined8 local_res8;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  for (plVar3 = *(longlong **)(param_1 + 8); plVar3 != plVar1; plVar3 = plVar3 + 1) {
    puVar2 = (undefined8 *)*plVar3;
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar2)(puVar2,1);
    }
  }
  plVar1 = *(longlong **)(param_1 + 0x30);
  plVar3 = (longlong *)*plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(*(longlong *)(param_1 + 0x30) + 8) = *(longlong *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (plVar3 != *(longlong **)(param_1 + 0x30)) {
    do {
      plVar1 = (longlong *)*plVar3;
      if (7 < (ulonglong)plVar3[5]) {
        operator_delete((void *)plVar3[2]);
      }
      plVar3[5] = 7;
      plVar3[4] = 0;
      *(undefined2 *)(plVar3 + 2) = 0;
      operator_delete(plVar3);
      plVar3 = plVar1;
    } while (plVar1 != (longlong *)*(longlong *)(param_1 + 0x30));
  }
  local_res8 = *(undefined8 *)(param_1 + 0x30);
  if (*(longlong *)(param_1 + 0x48) != *(longlong *)(param_1 + 0x50)) {
    *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x48);
  }
  FUN_18002a890((longlong *)(param_1 + 0x48),*(undefined8 **)(param_1 + 0x48),0x10,&local_res8);
  *(undefined8 *)(param_1 + 0x68) = 7;
  *(undefined8 *)(param_1 + 0x70) = 8;
  _Dst = *(void **)(param_1 + 8);
  if (_Dst != *(void **)(param_1 + 0x10)) {
    memmove(_Dst,*(void **)(param_1 + 0x10),0);
    *(void **)(param_1 + 0x10) = _Dst;
  }
  return;
}



// ===== sub_2E4E0  FUN_18002e4e0  size=32 =====

undefined8 FUN_18002e4e0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_res8 [4];
  
  local_res8[0] = param_3;
  (**(code **)(*param_1 + 8))(param_1,param_2,local_res8);
  return local_res8[0];
}



// ===== sub_2E500  FUN_18002e500  size=29 =====

undefined8 FUN_18002e500(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_res8 [4];
  
  local_res8[0] = param_3;
  (**(code **)*param_1)(param_1,param_2,local_res8);
  return local_res8[0];
}



// ===== sub_2E520  FUN_18002e520  size=281 =====

void FUN_18002e520(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *_Src;
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar4 = *param_1;
  _Src = (void *)param_1[1];
  uVar3 = (longlong)_Src - lVar4 >> 3;
  if (param_2 < uVar3) {
    _Dst = (void *)(lVar4 + param_2 * 8);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,0);
      param_1[1] = (longlong)_Dst;
      return;
    }
  }
  else if (uVar3 < param_2) {
    if (0x1fffffffffffffff - (param_2 - uVar3) < uVar3) {
      std::_Xlength_error("vector<T> too long");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar3 = uVar3 + (param_2 - uVar3);
    uVar2 = param_1[2] - lVar4 >> 3;
    if (uVar2 < uVar3) {
      if (0x1fffffffffffffff - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      if (uVar2 < uVar3) {
        uVar2 = uVar3;
      }
      FUN_18002e640(param_1,uVar2);
    }
    lVar4 = param_2 - (param_1[1] - *param_1 >> 3);
    if (lVar4 != 0) {
      memset((void *)param_1[1],0,lVar4 * 8);
    }
    param_1[1] = param_1[1] + (param_2 - (param_1[1] - *param_1 >> 3)) * 8;
  }
  return;
}


