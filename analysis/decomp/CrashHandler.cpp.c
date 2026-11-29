// #### module: CrashHandler.cpp   (21 functions) ####

// ===== sub_2F600  FUN_7ff6b4b5f600  size=169 =====

undefined8 FUN_7ff6b4b5f600(longlong param_1,longlong param_2,byte param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  
  lVar4 = 0;
  plVar3 = (longlong *)(param_1 + 0xb8);
  while (((lVar1 = *plVar3, lVar1 == 0 ||
          (*(longlong *)(lVar1 + 8) != *(longlong *)(param_1 + 0x158))) ||
         (*(byte *)(lVar1 + 0xb0) != param_3))) {
    lVar4 = lVar4 + 1;
    plVar3 = plVar3 + 1;
    if (0x13 < lVar4) {
LAB_7ff6b4b5f670:
      lVar4 = FUN_7ff6b4b5f090(param_1,(ulonglong)param_3,param_4,param_2);
      *(longlong *)(param_1 + 0x10) = lVar4;
      uVar2 = 0;
      if (lVar4 != 0) {
        *(byte *)(lVar4 + 0xb0) = param_3;
        uVar2 = *(undefined8 *)(param_1 + 0x10);
      }
      return uVar2;
    }
  }
  if (lVar1 != 0) {
    FUN_7ff6b4b5f460(param_1,param_3,param_4);
  }
  goto LAB_7ff6b4b5f670;
}



// ===== sub_2F6B0  FUN_7ff6b4b5f6b0  size=87 =====

longlong FUN_7ff6b4b5f6b0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  if ((*(longlong *)(param_1 + 0x160) != 0) || (*(longlong *)(param_1 + 8) == 0)) {
    return *(longlong *)(param_1 + 0x160);
  }
  iVar2 = 0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + 0x40);
  do {
    lVar1 = *plVar3;
    if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == *(longlong *)(param_1 + 0x158)))
    goto LAB_7ff6b4b5f6f4;
    iVar2 = iVar2 + 1;
    plVar3 = plVar3 + 1;
  } while (iVar2 < 4);
  lVar1 = 0;
LAB_7ff6b4b5f6f4:
  *(longlong *)(param_1 + 0x160) = lVar1;
  return lVar1;
}



// ===== sub_2F710  FUN_7ff6b4b5f710  size=132 =====

longlong FUN_7ff6b4b5f710(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*(longlong *)(param_1 + 0x160) == 0) {
      iVar3 = 0;
      plVar4 = (longlong *)(lVar1 + 0x40);
      do {
        lVar2 = *plVar4;
        if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x18) == *(longlong *)(param_1 + 0x158)))
        goto LAB_7ff6b4b5f752;
        iVar3 = iVar3 + 1;
        plVar4 = plVar4 + 1;
      } while (iVar3 < 4);
      lVar2 = 0;
LAB_7ff6b4b5f752:
      *(longlong *)(param_1 + 0x160) = lVar2;
    }
    if ((*(longlong *)(param_1 + 0x160) != 0) &&
       (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x160) + 800), lVar2 != 0)) {
      iVar3 = 0;
      plVar4 = (longlong *)(lVar1 + 0x40);
      do {
        lVar1 = *plVar4;
        if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x18) == lVar2)) {
          return lVar1;
        }
        iVar3 = iVar3 + 1;
        plVar4 = plVar4 + 1;
      } while (iVar3 < 4);
    }
  }
  return 0;
}



// ===== sub_2F7A0  FUN_7ff6b4b5f7a0  size=214 =====

void FUN_7ff6b4b5f7a0(ulonglong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((param_2 < puVar4) && ((undefined8 *)*param_1 <= param_2)) {
    lVar2 = ((longlong)param_2 - (longlong)*param_1) / 0x28;
    if (puVar4 == (undefined8 *)param_1[2]) {
      FUN_7ff6b4b5f880((longlong *)param_1);
    }
    puVar4 = (undefined8 *)param_1[1];
    uVar1 = *param_1;
    if (puVar4 == (undefined8 *)0x0) goto LAB_7ff6b4b5f866;
    *puVar4 = *(undefined8 *)(uVar1 + lVar2 * 0x28);
    puVar4[1] = *(undefined8 *)(uVar1 + 8 + lVar2 * 0x28);
    puVar4[2] = *(undefined8 *)(uVar1 + 0x10 + lVar2 * 0x28);
    puVar4[3] = *(undefined8 *)(uVar1 + 0x18 + lVar2 * 0x28);
    uVar3 = *(undefined8 *)(uVar1 + 0x20 + lVar2 * 0x28);
  }
  else {
    if (puVar4 == (undefined8 *)param_1[2]) {
      FUN_7ff6b4b5f880((longlong *)param_1);
    }
    puVar4 = (undefined8 *)param_1[1];
    if (puVar4 == (undefined8 *)0x0) goto LAB_7ff6b4b5f866;
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
    uVar3 = param_2[4];
  }
  puVar4[4] = uVar3;
LAB_7ff6b4b5f866:
  param_1[1] = param_1[1] + 0x28;
  return;
}



// ===== sub_2F880  FUN_7ff6b4b5f880  size=182 =====

void FUN_7ff6b4b5f880(longlong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = (param_1[1] - *param_1) / 0x28;
  if (0x666666666666665 < uVar3) {
    std::_Xlength_error("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar3 = uVar3 + 1;
  uVar2 = (param_1[2] - *param_1) / 0x28;
  if (uVar2 < uVar3) {
    if (0x666666666666666 - (uVar2 >> 1) < uVar2) {
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
      }
      FUN_7ff6b4b5f940(param_1,uVar2);
      return;
    }
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    FUN_7ff6b4b5f940(param_1,uVar2);
  }
  return;
}



// ===== sub_2F940  FUN_7ff6b4b5f940  size=288 =====

void FUN_7ff6b4b5f940(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (0x666666666666666 < param_2) {
    std::_Xlength_error("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)((param_1[2] - *param_1) / 0x28) < param_2) {
    puVar4 = (undefined8 *)
             (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                       (DAT_7ff6b4bfba38,param_2 * 0x28,
                        L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        ,0x3c,0xfffffffffffffffe);
    FUN_7ff6b4b5fa60((undefined8 *)*param_1,(undefined8 *)param_1[1],puVar4);
    lVar1 = *param_1;
    lVar2 = param_1[1];
    if (lVar1 != 0) {
      (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
                (DAT_7ff6b4bfba38,lVar1,
                 L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    param_1[2] = (longlong)(puVar4 + param_2 * 5);
    param_1[1] = (longlong)(puVar4 + ((lVar2 - lVar1) / 0x28) * 5);
    *param_1 = (longlong)puVar4;
  }
  return;
}



// ===== sub_2FA60  FUN_7ff6b4b5fa60  size=82 =====

undefined8 * FUN_7ff6b4b5fa60(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return param_3;
}



// ===== sub_2FAC0  FUN_7ff6b4b5fac0  size=176 =====

undefined8 * FUN_7ff6b4b5fac0(undefined8 *param_1)

{
  undefined8 *puVar1;
  char unaff_DIL;
  wchar_t *pwVar2;
  
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                     (DAT_7ff6b4bfba38,0xd8,
                      L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                     );
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    FUN_7ff6b4b603a0(puVar1,0);
    *puVar1 = &PTR_FUN_7ff6b4bcf5d0;
  }
  *param_1 = puVar1;
  *(undefined4 *)(param_1 + 1) = 0;
  if (puVar1 == (undefined8 *)0x0) {
    pwVar2 = L"== CRASH == failed to allocate reference counted skill object";
    FUN_7ff6b4b65bd0(0,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                     ,0xfd,L"== CRASH == failed to allocate reference counted skill object",
                     unaff_DIL);
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                     ,0xfd,L"== CRASH == failed to allocate reference counted skill object",pwVar2);
    return param_1;
  }
  *(undefined1 *)(puVar1 + 0x16) = 0;
  return param_1;
}



// ===== sub_2FB70  FUN_7ff6b4b5fb70  size=428 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff6b4b5fb70(longlong *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  wchar_t *pwVar3;
  char cVar4;
  
  if ((int)param_1[1] != 0) {
    cVar4 = (char)param_1[1];
    if (*param_1 == 0) {
      FUN_7ff6b4b65bd0(0,
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                       ,0x11b,
                       L"== CRASH == destructor. invalid reference Count:%d for skill object. null skill object, caster:0x%I64x, instance:%hhd"
                       ,cVar4);
      pwVar3 = 
      L"== CRASH == destructor. invalid reference Count:%d for skill object. null skill object, caster:0x%I64x, instance:%hhd"
      ;
      uVar2 = 0x11b;
    }
    else {
      if (*(longlong *)(*param_1 + 0x80) != 0) {
        FUN_7ff6b4b65bd0(0,
                         L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                         ,0x110,
                         L"== CRASH == destructor. invalid reference Count:%d for skill object. skill id:%d, level:%hhd, caster:0x%I64x, instance:%hhd"
                         ,cVar4);
        FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                         ,0x110,
                         L"== CRASH == destructor. invalid reference Count:%d for skill object. skill id:%d, level:%hhd, caster:0x%I64x, instance:%hhd"
                         ,(ulonglong)*(uint *)(param_1 + 1));
        goto LAB_7ff6b4b5fce0;
      }
      FUN_7ff6b4b65bd0(0,
                       L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                       ,0x115,
                       L"== CRASH == destructor. invalid reference Count:%d for skill object. null skill data, caster:0x%I64x, instance:%hhd"
                       ,cVar4);
      pwVar3 = 
      L"== CRASH == destructor. invalid reference Count:%d for skill object. null skill data, caster:0x%I64x, instance:%hhd"
      ;
      uVar2 = 0x115;
    }
    FUN_7ff6b4b64ff0(L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
                     ,uVar2,pwVar3,(ulonglong)*(uint *)(param_1 + 1));
  }
LAB_7ff6b4b5fce0:
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*param_1,
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\duelbotdaemon\\Skill.h"
               ,0x11f);
    *param_1 = 0;
  }
  return;
}



// ===== sub_2FD20  FUN_7ff6b4b5fd20  size=84 =====

int FUN_7ff6b4b5fd20(short *param_1,short *param_2)

{
  int iVar1;
  double dVar2;
  
  dVar2 = atan2((double)(int)(short)(param_2[1] - param_1[1]),
                (double)(int)(short)(*param_2 - *param_1));
  iVar1 = (int)((dVar2 * 180.0) / 3.14);
  if ((short)iVar1 < 0) {
    iVar1 = CONCAT22((short)((uint)iVar1 >> 0x10),(short)iVar1 + 0x168);
  }
  return iVar1;
}



// ===== sub_30240  FUN_7ff6b4b60240  size=203 =====

void FUN_7ff6b4b60240(undefined8 *param_1)

{
  void *_Src;
  void *_Dst;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  _Src = (void *)param_1[0xc];
  _Dst = (void *)param_1[0xb];
  if (((longlong)_Src - (longlong)_Dst >> 2 != 0) && (_Dst != _Src)) {
    memmove(_Dst,_Src,0);
    param_1[0xc] = _Dst;
  }
  if ((longlong *)param_1[0xf] != (longlong *)0x0) {
    FUN_7ff6b4b5fb70((longlong *)param_1[0xf]);
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))(DAT_7ff6b4bfba38,param_1[0xf],L"Skill.cpp",0x86);
    param_1[0xf] = 0;
  }
  return;
}



// ===== sub_30310  FUN_7ff6b4b60310  size=135 =====

void FUN_7ff6b4b60310(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  if (*(longlong **)(param_1 + 0x78) != (longlong *)0x0) {
    FUN_7ff6b4b5fb70(*(longlong **)(param_1 + 0x78));
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*(undefined8 *)(param_1 + 0x78),L"Skill.cpp",0x9e);
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  if (*(longlong *)(param_1 + 0x58) != 0) {
    (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
              (DAT_7ff6b4bfba38,*(longlong *)(param_1 + 0x58),
               L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40,uVar1);
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}



// ===== sub_303A0  FUN_7ff6b4b603a0  size=208 =====

undefined8 * FUN_7ff6b4b603a0(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7a) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  memset(param_1 + 3,0,0x60);
  *param_1 = &PTR_FUN_7ff6b4bcf5d0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 8;
  *(undefined1 *)((longlong)param_1 + 0xbc) = 1;
  param_1[0x18] = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  return param_1;
}



// ===== sub_30470  FUN_7ff6b4b60470  size=234 =====

void FUN_7ff6b4b60470(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  *(longlong *)(param_1 + 0x80) = *param_2;
  lVar1 = *param_2;
  if ((lVar1 != 0) && (*(short *)(lVar1 + 2) == 0)) {
    uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x860) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x860),*(undefined8 *)(lVar1 + 0xc0));
    *(undefined8 *)(param_1 + 0x88) = uVar2;
    uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x680) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x680),*(undefined8 *)(lVar1 + 200));
    *(undefined8 *)(param_1 + 0x90) = uVar2;
    uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x740) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x740),*(undefined8 *)(lVar1 + 0xb8));
    *(undefined8 *)(param_1 + 0x98) = uVar2;
    uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0),*(undefined8 *)(lVar1 + 0xa8));
    *(undefined8 *)(param_1 + 0xa0) = uVar2;
    uVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x920) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x920),*(undefined8 *)(lVar1 + 0xd0));
    *(undefined8 *)(param_1 + 0xa8) = uVar2;
    *(undefined1 *)(param_1 + 0xc9) = 0;
  }
  return;
}



// ===== sub_305A0  FUN_7ff6b4b605a0  size=48 =====

void FUN_7ff6b4b605a0(longlong *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x38))();
  iVar1 = *(int *)((longlong)param_1 + 0xb4);
  *(undefined4 *)((longlong)param_1 + 0xb4) = 2;
  if (iVar1 != 2) {
    *(int *)(param_1 + 0x17) = iVar1;
  }
  return;
}



// ===== sub_305D0  FUN_7ff6b4b605d0  size=273 =====

undefined8 FUN_7ff6b4b605d0(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int3 iVar4;
  ulonglong in_RAX;
  undefined7 uVar5;
  ulonglong uVar6;
  
  lVar3 = *(longlong *)(param_1 + 0x88);
  if (lVar3 != 0) {
    iVar1 = *(int *)(param_1 + 0xc0);
    uVar6 = (ulonglong)iVar1;
    if (-1 < iVar1) {
      iVar2 = *(int *)(param_1 + 0xb4);
      uVar5 = (undefined7)(in_RAX >> 8);
      iVar4 = (int3)((uint)iVar1 >> 8);
      if (param_2 == '\x02') {
        if (iVar2 == 0) {
          if (*(char *)(lVar3 + 0x1c) == '\x01') {
            return CONCAT71(uVar5,1);
          }
        }
        else {
          in_RAX = (ulonglong)(iVar2 - 1U);
          if ((iVar2 - 1U < 3) && (in_RAX = uVar6, *(char *)(uVar6 + 0x4f + lVar3) == '\x01')) {
            return CONCAT71((int7)iVar4,1);
          }
        }
      }
      else if (param_2 == '\x03') {
        if (iVar2 == 0) {
          if (*(char *)(lVar3 + 0x1b) == '\x01') {
            return CONCAT71(uVar5,1);
          }
        }
        else {
          in_RAX = (ulonglong)(iVar2 - 1U);
          if ((iVar2 - 1U < 3) && (in_RAX = uVar6, *(char *)(uVar6 + 0x4a + lVar3) == '\x01')) {
            return CONCAT71((int7)iVar4,1);
          }
        }
      }
      else if (param_2 == '\x04') {
        if (iVar2 == 0) {
          if (*(char *)(lVar3 + 0x18) == '\x01') {
            return CONCAT71(uVar5,1);
          }
        }
        else {
          in_RAX = (ulonglong)(iVar2 - 1U);
          if ((iVar2 - 1U < 3) && (in_RAX = uVar6, *(char *)(uVar6 + 0x3b + lVar3) == '\x01')) {
            return CONCAT71((int7)iVar4,1);
          }
        }
      }
      else if (param_2 == '\x05') {
        if (iVar2 == 0) {
          if (*(char *)(lVar3 + 0x19) == '\x01') {
            return CONCAT71(uVar5,1);
          }
        }
        else {
          in_RAX = (ulonglong)(iVar2 - 1U);
          if ((iVar2 - 1U < 3) && (in_RAX = uVar6, *(char *)(uVar6 + 0x40 + lVar3) == '\x01')) {
            return CONCAT71((int7)iVar4,1);
          }
        }
      }
      else if (param_2 == '\x06') {
        if (iVar2 == 0) {
          if (*(char *)(lVar3 + 0x1a) == '\x01') {
            return CONCAT71(uVar5,1);
          }
        }
        else {
          in_RAX = (ulonglong)(iVar2 - 1U);
          if ((iVar2 - 1U < 3) && (in_RAX = uVar6, *(char *)(uVar6 + 0x45 + lVar3) == '\x01')) {
            return CONCAT71((int7)iVar4,1);
          }
        }
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_306F0  FUN_7ff6b4b606f0  size=64 =====

longlong FUN_7ff6b4b606f0(longlong param_1)

{
  longlong lVar1;
  uint7 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x80);
  uVar2 = (uint7)((ulonglong)lVar1 >> 8);
  if ((((lVar1 == 0) || (*(short *)(lVar1 + 2) != 0)) ||
      ((*(longlong *)(lVar1 + 0xe0) == 0 &&
       ((*(longlong *)(lVar1 + 0xe8) == 0 && (*(longlong *)(lVar1 + 0xf0) == 0)))))) ||
     (*(int *)(param_1 + 0xb4) < 4)) {
    return (ulonglong)uVar2 << 8;
  }
  return CONCAT71(uVar2,1);
}



// ===== sub_30730  FUN_7ff6b4b60730  size=229 =====

ulonglong FUN_7ff6b4b60730(longlong param_1,longlong param_2,ulonglong param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  ulonglong in_RAX;
  undefined7 extraout_var;
  uint7 uVar3;
  
  if (((param_3 != 0) && (in_RAX = *(ulonglong *)(param_1 + 0x80), in_RAX != 0)) &&
     (*(longlong *)(param_1 + 0xa0) != 0)) {
    if ((*(char *)(in_RAX + 0x11c) == '\0') &&
       (in_RAX = (ulonglong)*(uint *)(param_3 + 0x308),
       (*(uint *)(param_3 + 0x308) >> 0x1c & 1) != 0)) {
      *param_4 = 0x93;
    }
    else {
      if (*(longlong *)(param_1 + 0xa8) != 0) {
        bVar2 = FUN_7ff6b4b60820(param_1,param_2,param_3);
        in_RAX = CONCAT71(extraout_var,bVar2);
        if (!bVar2) goto LAB_7ff6b4b60781;
      }
      in_RAX = *(ulonglong *)(param_1 + 0x80);
      if (in_RAX != 0) {
        cVar1 = *(char *)(in_RAX + 0x118);
        uVar3 = (uint7)(in_RAX >> 8);
        if ((cVar1 == '\x01') || (cVar1 == '\0')) {
          if (((*(char *)(param_3 + 0x364) == '\x01') || (*(char *)(param_3 + 0x359) == '\x01')) ||
             (*(char *)(param_3 + 0x357) == '\x01')) goto LAB_7ff6b4b60781;
        }
        else if ((cVar1 == '\x02') && (*(char *)(param_3 + 0x357) == '\x01')) {
          *param_4 = 0xa9;
          return (ulonglong)uVar3 << 8;
        }
        return CONCAT71(uVar3,1);
      }
    }
  }
LAB_7ff6b4b60781:
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_30820  FUN_7ff6b4b60820  size=202 =====

bool FUN_7ff6b4b60820(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  char *pcVar6;
  
  if ((((*(longlong *)(param_1 + 0xa8) == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     (lVar4 = *(longlong *)(param_1 + 0xa8) + 0x58, lVar4 == 0)) {
    return false;
  }
  lVar3 = 0;
  while( true ) {
    if (*(longlong *)(lVar4 + lVar3 * 8) == 0) {
      return true;
    }
    lVar1 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 800) + 0x70))();
    if ((lVar1 != 0) && (*(short *)(lVar1 + 2) == 0xd)) break;
    lVar3 = lVar3 + 1;
    if (7 < lVar3) {
      return true;
    }
  }
  uVar5 = 0;
  pcVar6 = (char *)(lVar1 + 0x10);
  do {
    if (*pcVar6 == '\0') break;
    uVar2 = FUN_7ff6b4b48ee0(param_3,(int)*pcVar6);
    if ((char)uVar2 == '\x01') {
      return (bool)*(undefined1 *)(lVar1 + 0x14);
    }
    uVar5 = uVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (uVar5 < 4);
  return *(char *)(lVar1 + 0x14) == '\0';
}



// ===== sub_308F0  FUN_7ff6b4b608f0  size=588 =====

ulonglong FUN_7ff6b4b608f0(undefined8 param_1,short *param_2,longlong param_3,short param_4,
                          short param_5,short param_6,short param_7,short param_8,short param_9,
                          short param_10,char param_11)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  short sVar15;
  double dVar16;
  double dVar17;
  double _X;
  
  sVar8 = *(short *)(param_3 + 0x2d0);
  sVar1 = *(short *)(param_3 + 0x2d2);
  sVar2 = *(short *)(param_3 + 0x2d4);
  if (param_11 == '\0') {
    param_4 = (short)(param_4 + 0xb4) + (short)((param_4 + 0xb4) / 0x168) * -0x168;
  }
  sVar3 = param_2[1];
  sVar4 = *param_2;
  dVar16 = atan2((double)(int)(short)(sVar1 - sVar3),(double)(int)(short)(sVar8 - sVar4));
  sVar7 = (short)(int)((dVar16 * 180.0) / 3.14);
  if (sVar7 < 0) {
    sVar7 = sVar7 + 0x168;
  }
  iVar9 = (int)param_4 - (int)sVar7;
  uVar6 = (ushort)(iVar9 >> 0x1f);
  sVar7 = ((ushort)iVar9 ^ uVar6) - uVar6;
  if (0xb4 < sVar7) {
    sVar7 = 0x168 - sVar7;
  }
  if (sVar7 < 0x5a) {
    sVar5 = param_2[2];
    if (sVar2 < sVar5) {
      param_9 = param_10;
    }
    if (param_7 < 1) {
      sVar15 = 0;
    }
    else {
      sVar15 = param_7 + 8;
    }
    lVar14 = (longlong)((int)sVar4 - (int)sVar8);
    lVar11 = (longlong)((int)sVar3 - (int)sVar1);
    dVar16 = sqrt((double)(lVar11 * lVar11 + lVar14 * lVar14));
    _X = ((double)(int)sVar7 * 6.28) / 360.0;
    dVar17 = sin(_X);
    lVar11 = (longlong)(dVar17 * (double)(longlong)dVar16);
    dVar17 = cos(_X);
    uVar12 = (ulonglong)sVar15;
    lVar14 = (longlong)(dVar17 * (double)(longlong)dVar16);
    if ((((longlong)uVar12 <= lVar11) &&
        (uVar12 = (ulonglong)(short)(param_8 + 8), lVar11 <= (longlong)uVar12)) &&
       (uVar10 = (uint)(short)(sVar5 - sVar2), uVar13 = (int)uVar10 >> 0x1f,
       uVar13 = (uVar10 ^ uVar13) - uVar13, uVar12 = (ulonglong)uVar13, (int)uVar13 <= (int)param_9)
       ) {
      if (param_5 < 1) {
        sVar8 = 0;
      }
      else {
        sVar8 = param_5 + 8;
      }
      uVar12 = (ulonglong)sVar8;
      if (((longlong)uVar12 <= lVar14) &&
         (uVar12 = (ulonglong)(short)(param_6 + 8), lVar14 <= (longlong)uVar12)) {
        return CONCAT71((int7)(char)((ushort)(param_6 + 8) >> 8),1);
      }
    }
    uVar12 = uVar12 & 0xffffffffffffff00;
  }
  else {
    uVar12 = (ulonglong)(uint3)((uint)iVar9 >> 8) << 8;
  }
  return uVar12;
}



// ===== sub_3B690  FUN_7ff6b4b6b690  size=128 =====

undefined8 * FUN_7ff6b4b6b690(undefined8 *param_1)

{
  char unaff_BL;
  wchar_t *pwVar1;
  bool bVar2;
  
  bVar2 = DAT_7ff6b4bfc158 != (undefined8 *)0x0;
  *param_1 = &PTR_FUN_7ff6b4bdc818;
  if (bVar2) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\CrashHandler.cpp",0x1cd,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff6b4b64ff0(L"source\\CrashHandler.cpp",0x1cd,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("source\\CrashHandler.cpp",0x1cd,L"",pwVar1);
  }
  DAT_7ff6b4bfc158 = param_1;
  param_1[1] = 0;
  return param_1;
}


