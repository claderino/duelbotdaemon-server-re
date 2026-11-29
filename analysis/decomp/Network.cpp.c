// #### module: Network.cpp   (22 functions) ####

// ===== sub_30B40  FUN_7ff6b4b60b40  size=66 =====

ulonglong FUN_7ff6b4b60b40(ulonglong param_1,longlong param_2,longlong param_3,char *param_4)

{
  longlong *plVar1;
  char cVar2;
  
  if ((param_2 == 0) ||
     (((plVar1 = (longlong *)(param_1 + 0x98), *plVar1 != 0 &&
       (param_1 = (ulonglong)*(char *)(param_1 + 200),
       *(char *)(param_1 + 0x24 + *plVar1) <= *param_4)) || (cVar2 = *param_4, '\x1d' < cVar2)))) {
    return param_1 & 0xffffffffffffff00;
  }
  *(longlong *)(param_3 + (longlong)cVar2 * 8) = param_2;
  *param_4 = cVar2 + '\x01';
  return CONCAT71((int7)((ulonglong)(longlong)cVar2 >> 8),1);
}



// ===== sub_30DF0  FUN_7ff6b4b60df0  size=804 =====

undefined4 FUN_7ff6b4b60df0(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  
  if (*(char *)(param_1 + 0xc9) == '\x01') {
    return *(undefined4 *)(param_1 + 0xcc);
  }
  lVar1 = *(longlong *)(param_1 + 0x80);
  *(undefined1 *)(param_1 + 0xc9) = 1;
  if (lVar1 == 0) {
    return 0;
  }
  pcVar7 = (char *)(lVar1 + 0x11f);
  uVar9 = 0;
  uVar8 = 0;
  do {
    if (*pcVar7 == '\x01') {
      if (uVar8 == 0) {
        uVar9 = 3;
      }
      else if (uVar8 == 1) {
        uVar9 = 5;
      }
      else if (uVar8 == 2) {
        uVar9 = 7;
      }
      else if (uVar8 == 3) {
        uVar9 = 9;
      }
      else if (uVar8 == 4) {
        uVar9 = 0xb;
      }
      break;
    }
    uVar8 = uVar8 + 1;
    pcVar7 = pcVar7 + 1;
  } while (uVar8 < 5);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar9) {
  default:
    *(undefined4 *)(param_1 + 0xcc) = 0;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(lVar1 + 0x114);
    break;
  case 3:
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    *(int *)(param_1 + 0xcc) = iVar2 + *(int *)(lVar1 + 0x114);
    break;
  case 4:
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    *(int *)(param_1 + 0xcc) = iVar2 + *(int *)(lVar1 + 300) + *(int *)(lVar1 + 0x114);
    break;
  case 5:
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\x01');
    iVar3 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    iVar2 = iVar2 + iVar3;
    goto LAB_7ff6b4b610e7;
  case 6:
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\x01');
    iVar3 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    iVar2 = iVar2 + iVar3;
    goto LAB_7ff6b4b610e1;
  case 7:
    iVar3 = FUN_7ff6b4b61150(param_1,param_2,'\x02');
    iVar4 = FUN_7ff6b4b61150(param_1,param_2,'\x01');
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    iVar2 = iVar3 + iVar4 + iVar2;
    goto LAB_7ff6b4b610e1;
  case 8:
    iVar3 = FUN_7ff6b4b61150(param_1,param_2,'\x02');
    iVar4 = FUN_7ff6b4b61150(param_1,param_2,'\x01');
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    iVar2 = iVar3 + iVar4 + iVar2;
    goto LAB_7ff6b4b610db;
  case 9:
    iVar3 = FUN_7ff6b4b61150(param_1,param_2,'\x03');
    iVar4 = FUN_7ff6b4b61150(param_1,param_2,'\x02');
    iVar5 = FUN_7ff6b4b61150(param_1,param_2,'\x01');
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    iVar2 = iVar3 + iVar4 + iVar5 + iVar2;
    goto LAB_7ff6b4b610db;
  case 10:
    iVar3 = FUN_7ff6b4b61150(param_1,param_2,'\x03');
    iVar4 = FUN_7ff6b4b61150(param_1,param_2,'\x02');
    iVar5 = FUN_7ff6b4b61150(param_1,param_2,'\x01');
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    iVar2 = iVar3 + iVar4 + iVar5 + iVar2;
    goto LAB_7ff6b4b610d5;
  case 0xb:
    iVar3 = FUN_7ff6b4b61150(param_1,param_2,'\x04');
    iVar4 = FUN_7ff6b4b61150(param_1,param_2,'\x03');
    iVar5 = FUN_7ff6b4b61150(param_1,param_2,'\x02');
    iVar6 = FUN_7ff6b4b61150(param_1,param_2,'\x01');
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    iVar2 = iVar3 + iVar4 + iVar5 + iVar6 + iVar2;
    goto LAB_7ff6b4b610d5;
  case 0xc:
    iVar2 = FUN_7ff6b4b61150(param_1,param_2,'\x04');
    iVar3 = FUN_7ff6b4b61150(param_1,param_2,'\x03');
    iVar4 = FUN_7ff6b4b61150(param_1,param_2,'\x02');
    iVar5 = FUN_7ff6b4b61150(param_1,param_2,'\x01');
    iVar6 = FUN_7ff6b4b61150(param_1,param_2,'\0');
    iVar2 = iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + *(int *)(lVar1 + 0x16c);
LAB_7ff6b4b610d5:
    iVar2 = iVar2 + *(int *)(lVar1 + 0x15c);
LAB_7ff6b4b610db:
    iVar2 = iVar2 + *(int *)(lVar1 + 0x14c);
LAB_7ff6b4b610e1:
    iVar2 = iVar2 + *(int *)(lVar1 + 0x13c);
LAB_7ff6b4b610e7:
    *(int *)(param_1 + 0xcc) = iVar2 + *(int *)(lVar1 + 300) + *(int *)(lVar1 + 0x114);
  }
  return *(undefined4 *)(param_1 + 0xcc);
}



// ===== sub_31150  FUN_7ff6b4b61150  size=221 =====

int FUN_7ff6b4b61150(longlong param_1,int param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x80);
  if (lVar1 == 0) {
    return 0;
  }
  iVar4 = 0;
  iVar2 = 0;
  sVar3 = 0;
  if (param_3 == '\0') {
    iVar2 = *(int *)(lVar1 + 0x124);
  }
  else if (param_3 == '\x01') {
    iVar2 = *(int *)(lVar1 + 0x134);
  }
  else if (param_3 == '\x02') {
    iVar2 = *(int *)(lVar1 + 0x144);
  }
  else if (param_3 == '\x03') {
    iVar2 = *(int *)(lVar1 + 0x154);
  }
  else if (param_3 == '\x04') {
    iVar2 = *(int *)(lVar1 + 0x164);
  }
  if (param_3 == '\0') {
    sVar3 = *(short *)(lVar1 + 0x128);
  }
  else if (param_3 == '\x01') {
    sVar3 = *(short *)(lVar1 + 0x138);
  }
  else if (param_3 == '\x02') {
    sVar3 = *(short *)(lVar1 + 0x148);
  }
  else if (param_3 == '\x03') {
    sVar3 = *(short *)(lVar1 + 0x158);
  }
  else if (param_3 == '\x04') {
    sVar3 = *(short *)(lVar1 + 0x168);
  }
  if (0 < sVar3) {
    iVar4 = (param_2 * 1000) / (int)sVar3;
  }
  if (iVar2 < iVar4) {
    iVar2 = iVar4;
  }
  return iVar2;
}



// ===== sub_31230  FUN_7ff6b4b61230  size=48 =====

void FUN_7ff6b4b61230(longlong *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x38))();
  iVar1 = *(int *)((longlong)param_1 + 0xb4);
  *(undefined4 *)((longlong)param_1 + 0xb4) = 1;
  if (iVar1 != 1) {
    *(int *)(param_1 + 0x17) = iVar1;
  }
  return;
}



// ===== sub_31260  FUN_7ff6b4b61260  size=48 =====

void FUN_7ff6b4b61260(longlong *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x38))();
  iVar1 = *(int *)((longlong)param_1 + 0xb4);
  *(undefined4 *)((longlong)param_1 + 0xb4) = 3;
  if (iVar1 != 3) {
    *(int *)(param_1 + 0x17) = iVar1;
  }
  return;
}



// ===== sub_31380  FUN_7ff6b4b61380  size=193 =====

undefined8 * FUN_7ff6b4b61380(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  param_1[3] = 0;
  uVar1 = (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                    (DAT_7ff6b4bfba38,0x28,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x3c,0xfffffffffffffffe);
  param_1[2] = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(undefined8 *)(param_1[2] + 8) = param_1[2];
  *(undefined8 *)(param_1[2] + 0x10) = param_1[2];
  *(undefined1 *)(param_1[2] + 0x20) = 1;
  *(undefined1 *)(param_1[2] + 0x21) = 1;
  param_1[7] = 0;
  uVar1 = (**(code **)(*DAT_7ff6b4bfba38 + 0x18))
                    (DAT_7ff6b4bfba38,0x28,
                     L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x3c);
  param_1[6] = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(undefined8 *)(param_1[6] + 8) = param_1[6];
  *(undefined8 *)(param_1[6] + 0x10) = param_1[6];
  *(undefined1 *)(param_1[6] + 0x20) = 1;
  *(undefined1 *)(param_1[6] + 0x21) = 1;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  return param_1;
}



// ===== sub_31450  FUN_7ff6b4b61450  size=179 =====

ulonglong FUN_7ff6b4b61450(longlong *param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong local_res8;
  
  lVar1 = param_1[9];
  if ((((lVar1 == 0) || (param_2 == 0)) || (param_2 < 1)) || ((int)param_1[10] <= param_2)) {
    return 0;
  }
  if ((*(longlong *)(lVar1 + (longlong)param_2 * 8) != 0) &&
     (plVar3 = *(longlong **)(lVar1 + (longlong)param_2 * 8), *plVar3 != 0)) {
    return *(ulonglong *)(*plVar3 + 8);
  }
  uVar2 = FUN_7ff6b4b61650(param_1,param_2);
  if ('\0' < (char)uVar2) {
    plVar3 = FUN_7ff6b4b61bb0((longlong)param_1,param_2,(char)uVar2);
    if (plVar3 != (longlong *)0x0) {
      local_res8 = CONCAT44((int)uVar2,param_2) & 0xffffffffff;
      return local_res8;
    }
  }
  return 0;
}



// ===== sub_31510  FUN_7ff6b4b61510  size=318 =====

ulonglong FUN_7ff6b4b61510(longlong *param_1,uint param_2,longlong param_3)

{
  char cVar1;
  uint *in_RAX;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 **ppuVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *local_res20;
  undefined8 *local_18 [2];
  
  if (param_2 != 0) {
    uVar8 = 0;
    while( true ) {
      local_res20 = (undefined8 *)(ulonglong)param_2;
      lVar2 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))
                        (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0),local_res20);
      if (lVar2 == 0) break;
      param_2 = *(uint *)(lVar2 + 0x10);
      in_RAX = (uint *)0x0;
      if (*param_1 != 0) {
        lVar2 = *(longlong *)(*param_1 + 0x378);
        in_RAX = (uint *)0x0;
        if (lVar2 != 0) {
          uVar6 = 0;
          in_RAX = (uint *)(lVar2 + 0x28);
          do {
            if ((*in_RAX != 0) && (param_2 == *in_RAX)) goto LAB_7ff6b4b6159d;
            uVar6 = uVar6 + 1;
            in_RAX = in_RAX + 1;
          } while (uVar6 < 4);
        }
      }
      if (param_2 == 0) goto LAB_7ff6b4b6159d;
    }
    if ((*param_1 == 0) || (lVar2 = *(longlong *)(*param_1 + 0x378), lVar2 == 0))
    goto LAB_7ff6b4b615e5;
    in_RAX = (uint *)(lVar2 + 0x28);
    while ((*in_RAX == 0 || (param_2 != *in_RAX))) {
      uVar8 = uVar8 + 1;
      in_RAX = in_RAX + 1;
      if (3 < uVar8) {
LAB_7ff6b4b615e5:
        puVar7 = (undefined8 *)(*(undefined8 **)(param_3 + 8))[1];
        cVar1 = *(char *)((longlong)puVar7 + 0x21);
        local_res20 = *(undefined8 **)(param_3 + 8);
        while (cVar1 == '\0') {
          if (*(int *)(puVar7 + 3) < (int)param_2) {
            puVar3 = (undefined8 *)puVar7[2];
            puVar7 = local_res20;
          }
          else {
            puVar3 = (undefined8 *)*puVar7;
          }
          local_res20 = puVar7;
          puVar7 = puVar3;
          cVar1 = *(char *)((longlong)puVar3 + 0x21);
        }
        puVar7 = *(undefined8 **)(param_3 + 8);
        if ((local_res20 == puVar7) || ((int)param_2 < *(int *)(local_res20 + 3))) {
          local_18[0] = puVar7;
          ppuVar4 = local_18;
        }
        else {
          ppuVar4 = &local_res20;
        }
        if (*ppuVar4 == puVar7) {
          uVar5 = FUN_7ff6b4b61650(param_1,param_2);
        }
        else {
          uVar5 = (ulonglong)*(byte *)((longlong)*ppuVar4 + 0x1c);
        }
        return uVar5;
      }
    }
  }
LAB_7ff6b4b6159d:
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),0xff);
}



// ===== sub_31650  FUN_7ff6b4b61650  size=232 =====

undefined8 FUN_7ff6b4b61650(longlong *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint *puVar5;
  uint uVar6;
  undefined8 local_res18;
  
  uVar6 = 0;
  local_res18 = (ulonglong)CONCAT14(1,param_2);
  uVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0) + 0x70))
                    (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x4a0),local_res18);
  if ((uVar3 != 0) && (*(short *)(uVar3 + 2) == 0)) {
    uVar3 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0) + 0x70))
                      (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x5c0),*(undefined8 *)(uVar3 + 0xa8));
    if ((uVar3 != 0) && (*(char *)(uVar3 + 0x1f) == '\x01')) {
LAB_7ff6b4b616c8:
      return CONCAT71((int7)(uVar3 >> 8),1);
    }
    if ((*param_1 != 0) && (lVar2 = *(longlong *)(*param_1 + 0x378), lVar2 != 0)) {
      lVar4 = (**(code **)(**(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0) + 0x70))
                        (*(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0),(longlong)param_2);
      if (lVar4 != 0) {
        param_2 = *(uint *)(lVar4 + 0x10);
      }
      puVar5 = (uint *)(lVar2 + 0x18);
      do {
        uVar1 = *puVar5;
        uVar3 = (ulonglong)uVar1;
        if ((uVar1 != 0) && (uVar1 == param_2)) goto LAB_7ff6b4b616c8;
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar6 < 4);
    }
  }
  return CONCAT71((int7)(uVar3 >> 8),0xff);
}



// ===== sub_31740  FUN_7ff6b4b61740  size=176 =====

ulonglong FUN_7ff6b4b61740(longlong param_1,ulonglong param_2)

{
  char cVar1;
  char cVar2;
  ulonglong in_RAX;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  int local_res18;
  uint uStackX_1c;
  
  local_res18 = (int)param_2;
  if (local_res18 != 0) {
    in_RAX = param_2 >> 0x20;
    cVar2 = (char)(param_2 >> 0x20);
    if (cVar2 != -1) {
      plVar4 = (longlong *)(*(longlong **)(param_1 + 0x10))[1];
      cVar1 = *(char *)((longlong)plVar4 + 0x21);
      plVar5 = *(longlong **)(param_1 + 0x10);
      while (cVar1 == '\0') {
        if ((int)plVar4[3] < local_res18) {
          plVar3 = (longlong *)plVar4[2];
          plVar4 = plVar5;
        }
        else {
          plVar3 = (longlong *)*plVar4;
        }
        plVar5 = plVar4;
        plVar4 = plVar3;
        cVar1 = *(char *)((longlong)plVar3 + 0x21);
      }
      if ((plVar5 == *(longlong **)(param_1 + 0x10)) || (local_res18 < (int)plVar5[3])) {
        uStackX_1c = uStackX_1c & 0xffffff00;
        plVar4 = FUN_7ff6b4b52820(param_1 + 8,&local_res18);
        FUN_7ff6b4b61f00(param_1 + 8,(undefined8 *)&local_res18,plVar5,plVar4);
        plVar5 = (longlong *)CONCAT44(uStackX_1c,local_res18);
      }
      *(char *)((longlong)plVar5 + 0x1c) = cVar2;
      return 1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_317F0  FUN_7ff6b4b617f0  size=335 =====

void FUN_7ff6b4b617f0(longlong *param_1)

{
  int *piVar1;
  longlong *plVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 **ppuVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined8 *local_res8;
  undefined8 *local_res10;
  longlong *local_38;
  
  FUN_7ff6b4b52460((longlong)(param_1 + 5));
  plVar2 = *(longlong **)(DAT_7ff6b4bfbfb8 + 0x7a0);
  plVar4 = (longlong *)0x0;
  if (plVar2 != (longlong *)0x0) {
    plVar4 = (longlong *)(**(code **)(*plVar2 + 0x88))(plVar2);
    local_38 = plVar2;
  }
  while ((plVar4 != (longlong *)0x0 &&
         (cVar3 = (**(code **)(*plVar4 + 0x10))(plVar4), cVar3 != '\0'))) {
    lVar5 = (**(code **)*plVar4)(plVar4);
    if (lVar5 != 0) {
      piVar1 = (int *)(lVar5 + 8);
      local_res8 = (undefined8 *)param_1[2];
      if (*(char *)((longlong)local_res8[1] + 0x21) == '\0') {
        puVar6 = (undefined8 *)local_res8[1];
        do {
          if (*(int *)(puVar6 + 3) < *piVar1) {
            puVar7 = (undefined8 *)puVar6[2];
          }
          else {
            puVar7 = (undefined8 *)*puVar6;
            local_res8 = puVar6;
          }
          puVar6 = puVar7;
        } while (*(char *)((longlong)puVar7 + 0x21) == '\0');
      }
      if ((local_res8 == (undefined8 *)param_1[2]) || (*piVar1 < *(int *)(local_res8 + 3))) {
        local_res10 = (undefined8 *)param_1[2];
        ppuVar8 = &local_res10;
      }
      else {
        ppuVar8 = &local_res8;
      }
      if (*ppuVar8 == (undefined8 *)param_1[2]) {
        uVar9 = FUN_7ff6b4b61510(param_1,*(uint *)(lVar5 + 0x10),(longlong)(param_1 + 1));
        if ((char)uVar9 != -1) {
          pcVar10 = (char *)FUN_7ff6b4b61e70((longlong)(param_1 + 5),piVar1);
          *pcVar10 = (char)uVar9;
        }
      }
    }
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x90))(local_38,plVar4);
  }
  return;
}



// ===== sub_31940  FUN_7ff6b4b61940  size=171 =====

void FUN_7ff6b4b61940(longlong *param_1)

{
  longlong *local_res10;
  undefined8 local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_7ff6b4b619f0(param_1);
  local_res10 = param_1 + 5;
  FUN_7ff6b4b51db0((longlong)local_res10,&local_res18,*(longlong **)param_1[6],
                   (longlong *)param_1[6]);
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,param_1[6],
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40,uVar1);
  FUN_7ff6b4b51db0((longlong)(param_1 + 1),&local_res10,*(longlong **)param_1[2],
                   (longlong *)param_1[2]);
                    /* WARNING: Could not recover jumptable at 0x7ff6b4b619e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff6b4bfba38 + 0x38))
            (DAT_7ff6b4bfba38,param_1[2],
             L"e:\\dailybuild01\\duelbotdaemon-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_38A60  FUN_7ff6b4b68a60  size=237 =====

undefined4 * FUN_7ff6b4b68a60(undefined4 *param_1)

{
  char unaff_DIL;
  wchar_t *pwVar1;
  
  if (DAT_7ff6b4bfc120 != (undefined4 *)0x0) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0x34,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff6b4b64ff0(L"source\\Network.cpp",0x34,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff6b4b6ba10("source\\Network.cpp",0x34,L"",pwVar1);
  }
  DAT_7ff6b4bfc128 = 0;
  DAT_7ff6b4bfc120 = param_1;
  DAT_7ff6b4bfc130 =
       (undefined8 *)
       (**(code **)(*DAT_7ff6b4bfba38 + 0x18))(DAT_7ff6b4bfba38,0x18,L"source\\Network.cpp",0x38);
  if (DAT_7ff6b4bfc130 == (undefined8 *)0x0) {
    DAT_7ff6b4bfc130 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)((longlong)DAT_7ff6b4bfc130 + 0xc) = 1;
    DAT_7ff6b4bfc130[2] = 0;
    *DAT_7ff6b4bfc130 = &PTR_FUN_7ff6b4bdb560;
    *(undefined4 *)(DAT_7ff6b4bfc130 + 1) = 0x60a;
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  memset(param_1 + 4,0,0xc0);
  return param_1;
}



// ===== sub_38B50  FUN_7ff6b4b68b50  size=291 =====

ulonglong FUN_7ff6b4b68b50(uint param_1)

{
  DWORD DVar1;
  HANDLE pvVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  char in_stack_ffffffffffffffe8;
  
  if (DAT_7ff6b4bfc120 == 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0x50,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff6b4b64ff0(L"source\\Network.cpp",0x50,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff6b4b6ba10("source\\Network.cpp",0x50,L"",pwVar5);
  }
  FUN_7ff6b4b69680();
  DAT_7ff6b4bfbfb5 = 1;
  pvVar2 = CreateIoCompletionPort((HANDLE)0xffffffffffffffff,(HANDLE)0x0,0,0);
  *(HANDLE *)(DAT_7ff6b4bfc120 + 0xd8) = pvVar2;
  if ((pvVar2 == (HANDLE)0x0) || (pvVar2 == (HANDLE)0xffffffffffffffff)) {
    DVar1 = GetLastError();
    uVar4 = FUN_7ff6b4b65ca0(L"source\\Network.cpp",0x59,DVar1,L"CreateIoCompletionPort",
                             in_stack_ffffffffffffffe8);
    return uVar4 & 0xffffffffffffff00;
  }
  uVar3 = FUN_7ff6b4b69540(param_1);
  if ((char)uVar3 == '\0') {
    uVar4 = FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0x60,L"Worker Thread Initialize Error",
                             in_stack_ffffffffffffffe8);
    return uVar4 & 0xffffffffffffff00;
  }
  uVar3 = FUN_7ff6b4b7a740();
  if ((int)uVar3 == 0) {
    return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  uVar4 = FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0x67,L"Crypt Module initialized failed(%d)",
                           (char)uVar3);
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_38C80  FUN_7ff6b4b68c80  size=750 =====

void FUN_7ff6b4b68c80(void)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  uint *puVar4;
  DWORD DVar5;
  uint *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  
  DAT_7ff6b4bfbfb5 = 0;
  puVar6 = DAT_7ff6b4bfc120;
  if (*(longlong *)(DAT_7ff6b4bfc120 + 0x34) != 0) {
    FUN_7ff6b4b6ed20(*(uint **)(DAT_7ff6b4bfc160 + 0x18),
                     *(longlong *)(*(longlong *)(DAT_7ff6b4bfc120 + 0x34) + 8),2000,'\x01','\x01');
    puVar1 = *(undefined8 **)(DAT_7ff6b4bfc120 + 0x34);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
              (&PTR_PTR_7ff6b4bf5a50,*(undefined8 *)(DAT_7ff6b4bfc120 + 0x34));
    puVar6 = DAT_7ff6b4bfc120;
    puVar6[0x34] = 0;
    puVar6[0x35] = 0;
  }
  if (*(longlong *)(puVar6 + 0x36) != 0) {
    uVar10 = 0;
    if (*puVar6 != 0) {
      lVar8 = 0;
      do {
        if (*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) != 0) {
          FUN_7ff6b4b6ed20(DAT_7ff6b4bfc128,
                           *(longlong *)(*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) + 8),0,
                           '\0','\0');
          puVar6 = DAT_7ff6b4bfc120;
        }
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 8;
      } while (uVar10 < *puVar6);
    }
    uVar10 = 0;
    if (*puVar6 != 0) {
      lVar8 = 0;
      do {
        puVar4 = DAT_7ff6b4bfc128;
        if (*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) != 0) {
          uVar11 = 0;
          lVar9 = 0;
          if (*DAT_7ff6b4bfc128 != 0) {
            plVar2 = *(longlong **)(DAT_7ff6b4bfc128 + 2);
            plVar7 = plVar2;
            do {
              if ((*plVar7 != 0) &&
                 (*(longlong *)(*plVar7 + 8) ==
                  *(longlong *)(*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) + 8))) {
                if (((-1 < lVar9) && (plVar2[lVar9] != 0)) &&
                   (*(longlong *)(*(longlong *)(DAT_7ff6b4bfc128 + 4) + lVar9 * 8) != 0)) {
                  (**(code **)(*(longlong *)plVar2[lVar9] + 0x20))();
                  DVar5 = WaitForSingleObject(*(HANDLE *)(*(longlong *)(puVar4 + 4) + lVar9 * 8),
                                              2000);
                  if (DVar5 != 0) {
                    TerminateThread(*(HANDLE *)(*(longlong *)(puVar4 + 4) + lVar9 * 8),0);
                  }
                  *(undefined8 *)(*(longlong *)(puVar4 + 2) + lVar9 * 8) = 0;
                  LOCK();
                  puVar4[1] = puVar4[1] - 1;
                  UNLOCK();
                  puVar6 = DAT_7ff6b4bfc120;
                }
                break;
              }
              uVar11 = uVar11 + 1;
              lVar9 = lVar9 + 1;
              plVar7 = plVar7 + 1;
            } while (uVar11 < *DAT_7ff6b4bfc128);
          }
          puVar1 = *(undefined8 **)(lVar8 + *(longlong *)(puVar6 + 2));
          if (puVar1 != (undefined8 *)0x0) {
            (**(code **)*puVar1)(puVar1,1);
            puVar6 = DAT_7ff6b4bfc120;
          }
          (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
                    (&PTR_PTR_7ff6b4bf5a50,*(undefined8 *)(*(longlong *)(puVar6 + 2) + lVar8),
                     L"source\\Network.cpp",0x8d);
          *(undefined8 *)(lVar8 + *(longlong *)(DAT_7ff6b4bfc120 + 2)) = 0;
          puVar6 = DAT_7ff6b4bfc120;
        }
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 8;
      } while (uVar10 < *puVar6);
    }
  }
  lVar8 = 0x10;
  lVar9 = 0x18;
  do {
    if (*(longlong *)(lVar8 + (longlong)puVar6) != 0) {
      *(undefined1 *)(*(longlong *)(lVar8 + (longlong)puVar6) + 0x10) = 0;
      FUN_7ff6b4b744b0(*(undefined4 **)(lVar8 + (longlong)puVar6));
      puVar3 = *(undefined4 **)(lVar8 + (longlong)DAT_7ff6b4bfc120);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_7ff6b4b744b0(puVar3);
        DeleteCriticalSection((LPCRITICAL_SECTION)(puVar3 + 10));
      }
      (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
                (&PTR_PTR_7ff6b4bf5a50,*(undefined8 *)(lVar8 + (longlong)DAT_7ff6b4bfc120),
                 L"source\\Network.cpp",0x98);
      puVar6 = DAT_7ff6b4bfc120;
      *(undefined8 *)(lVar8 + (longlong)DAT_7ff6b4bfc120) = 0;
    }
    lVar8 = lVar8 + 8;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  LOCK();
  DAT_7ff6b4bfc248 = DAT_7ff6b4bfc248 + -1;
  UNLOCK();
  if (*(HANDLE *)(DAT_7ff6b4bfc120 + 0x36) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(DAT_7ff6b4bfc120 + 0x36));
  }
  return;
}



// ===== sub_38F70  FUN_7ff6b4b68f70  size=596 =====

ulonglong FUN_7ff6b4b68f70(int param_1,u_short param_2,longlong param_3,longlong *param_4,
                          char param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  char in_stack_ffffffffffffffa8;
  
  if (param_1 == 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0xaa,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff6b4b64ff0(L"source\\Network.cpp",0xaa,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff6b4b6ba10("source\\Network.cpp",0xaa,L"",pwVar5);
  }
  if (*(longlong *)(DAT_7ff6b4bfc120 + 0x10 + (ulonglong)(param_1 - 1) * 8) != 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0xb1,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff6b4b64ff0(L"source\\Network.cpp",0xb1,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff6b4b6ba10("source\\Network.cpp",0xb1,L"",pwVar5);
  }
  puVar2 = (undefined4 *)
           (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                     (&PTR_PTR_7ff6b4bf5a50,0x80,L"source\\Network.cpp");
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    InitializeCriticalSection((LPCRITICAL_SECTION)(puVar2 + 10));
    *(undefined8 *)(puVar2 + 2) = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x14) = 0;
    *(undefined8 *)(puVar2 + 0x16) = 0;
    *(undefined8 *)(puVar2 + 0x1c) = 0;
    *(undefined8 *)(puVar2 + 0x1e) = 0;
    *(undefined8 *)(puVar2 + 0x1a) = 0;
    FUN_7ff6b4b744b0(puVar2);
  }
  uVar3 = FUN_7ff6b4b742b0(puVar2,param_1,param_2,10000,param_5,*(HANDLE *)(DAT_7ff6b4bfc120 + 0xd8)
                           ,param_3,param_4);
  if ((char)uVar3 == '\0') {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_7ff6b4b744b0(puVar2);
      DeleteCriticalSection((LPCRITICAL_SECTION)(puVar2 + 10));
    }
    uVar3 = 0xbc;
LAB_7ff6b4b6911e:
    uVar4 = (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x38))
                      (&PTR_PTR_7ff6b4bf5a50,puVar2,L"source\\Network.cpp",uVar3);
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    if (*(short *)(puVar2 + 1) != 0) {
      if (*(longlong *)(puVar2 + 0x18) == 0) {
        FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x14a,L"Initialize first!",param_5);
        FUN_7ff6b4b749b0((longlong)puVar2);
        FUN_7ff6b4b744b0(puVar2);
        DeleteCriticalSection((LPCRITICAL_SECTION)(puVar2 + 10));
        uVar3 = 0xc2;
        goto LAB_7ff6b4b6911e;
      }
      *(undefined1 *)(puVar2 + 4) = 1;
    }
    *(undefined2 *)(puVar2 + 4) = 0x100;
    lVar1 = DAT_7ff6b4bfc120;
    *(undefined4 **)(DAT_7ff6b4bfc120 + 0x10 + (ulonglong)(param_1 - 1) * 8) = puVar2;
    uVar4 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  return uVar4;
}



// ===== sub_391D0  FUN_7ff6b4b691d0  size=197 =====

ulonglong FUN_7ff6b4b691d0(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  char unaff_BL;
  wchar_t *pwVar3;
  
  if ((0x17 < param_1 - 1U) ||
     (*(longlong *)(DAT_7ff6b4bfc120 + 0x10 + (ulonglong)(param_1 - 1) * 8) == 0)) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0xd1,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff6b4b64ff0(L"source\\Network.cpp",0xd1,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff6b4b6ba10("source\\Network.cpp",0xd1,L"",pwVar3);
  }
  lVar1 = *(longlong *)(DAT_7ff6b4bfc120 + 0x10 + (ulonglong)(param_1 - 1) * 8);
  if (*(short *)(lVar1 + 4) != 0) {
    if (*(longlong *)(lVar1 + 0x60) == 0) {
      FUN_7ff6b4b65bd0(0,L"source\\Port.cpp",0x14a,L"Initialize first!",unaff_BL);
      uVar2 = FUN_7ff6b4b749b0(lVar1);
      return uVar2 & 0xffffffffffffff00;
    }
    *(undefined1 *)(lVar1 + 0x10) = 1;
  }
  *(undefined1 *)(lVar1 + 0x11) = 1;
  return 1;
}



// ===== sub_392A0  FUN_7ff6b4b692a0  size=136 =====

undefined8 FUN_7ff6b4b692a0(int param_1)

{
  longlong lVar1;
  char unaff_BL;
  wchar_t *pwVar2;
  
  if ((0x17 < param_1 - 1U) ||
     (*(longlong *)(DAT_7ff6b4bfc120 + 0x10 + (ulonglong)(param_1 - 1) * 8) == 0)) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0xd7,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff6b4b64ff0(L"source\\Network.cpp",0xd7,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff6b4b6ba10("source\\Network.cpp",0xd7,L"",pwVar2);
  }
  lVar1 = *(longlong *)(DAT_7ff6b4bfc120 + 0x10 + (ulonglong)(param_1 - 1) * 8);
  *(undefined1 *)(lVar1 + 0x10) = 0;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_39330  FUN_7ff6b4b69330  size=135 =====

LPWSTR FUN_7ff6b4b69330(in_addr param_1)

{
  longlong lVar1;
  char *_Src;
  LPWSTR lpWideCharStr;
  char *_Dst;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  lpWideCharStr = (LPWSTR)(lVar1 + 0x50);
  _Dst = (char *)(lVar1 + 0x30);
  *lpWideCharStr = L'\0';
  *_Dst = '\0';
  _Src = inet_ntoa(param_1);
  if (_Src != (char *)0x0) {
    strcpy_s(_Dst,0x20,_Src);
  }
  if (_Dst != (char *)0x0) {
    *(undefined2 *)(lVar1 + 0x8e) = 0;
    MultiByteToWideChar(0,0,_Dst,-1,lpWideCharStr,0x1f);
  }
  return lpWideCharStr;
}



// ===== sub_393C0  FUN_7ff6b4b693c0  size=376 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_7ff6b4b693c0(undefined8 param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  wchar_t *pwVar5;
  undefined1 auStack_1f8 [32];
  char in_stack_fffffffffffffe28;
  char cVar6;
  WSADATA local_1b8;
  ulonglong local_18;
  
  local_18 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_1f8;
  if (DAT_7ff6b4bfc120 != 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0x152,L"== CRASH == ASSERT CRASH",
                     in_stack_fffffffffffffe28);
    FUN_7ff6b4b64ff0(L"source\\Network.cpp",0x152,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff6b4b6ba10("source\\Network.cpp",0x152,L"",pwVar5);
  }
  puVar3 = (undefined4 *)
           (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                     (&PTR_PTR_7ff6b4bf5a50,0xe0,L"source\\Network.cpp");
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_7ff6b4b68a60(puVar3);
  }
  cVar6 = (char)puVar3;
  DAT_7ff6b4bfc128 = param_1;
  if (puVar4 == (undefined4 *)0x0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff6b4b65bd0(0,L"source\\Network.cpp",0x156,L"== CRASH == ASSERT CRASH",cVar6);
    FUN_7ff6b4b64ff0(L"source\\Network.cpp",0x156,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff6b4b6ba10("source\\Network.cpp",0x156,L"",pwVar5);
  }
  iVar1 = WSAStartup(0x202,&local_1b8);
  if (iVar1 != 0) {
    DVar2 = WSAGetLastError();
    FUN_7ff6b4b65ca0(L"source\\Network.cpp",0x15a,DVar2,L"WSAStartup",cVar6);
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}



// ===== sub_39540  FUN_7ff6b4b69540  size=312 =====

undefined8 FUN_7ff6b4b69540(uint param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 extraout_RAX;
  uint uVar4;
  longlong lVar5;
  
  puVar1 = DAT_7ff6b4bfc120;
  if (param_1 == 0) {
    param_1 = DAT_7ff6b4bfbe58 * 2;
  }
  uVar2 = (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x20))
                    (&PTR_PTR_7ff6b4bf5a50,(ulonglong)param_1 << 3,L"source\\Network.cpp",0x179);
  *(undefined8 *)(puVar1 + 2) = uVar2;
  uVar4 = 0;
  if (param_1 != 0) {
    lVar5 = 0;
    do {
      puVar3 = (undefined8 *)
               (**(code **)(PTR_PTR_7ff6b4bf5a50 + 0x18))
                         (&PTR_PTR_7ff6b4bf5a50,0x48,L"source\\Network.cpp",0x17c);
      if (puVar3 != (undefined8 *)0x0) {
        puVar3[1] = 0;
        *(undefined1 *)(puVar3 + 5) = 0;
        puVar3[3] = 0x3c;
        puVar3[2] = 0;
        puVar3[4] = 0;
        *puVar3 = &PTR_LAB_7ff6b4bdf808;
        *(undefined4 *)(puVar3 + 6) = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        *(undefined8 **)(lVar5 + *(longlong *)(puVar1 + 2)) = puVar3;
        FUN_7ff6b4b759f0((longlong)puVar3,uVar4 + 1,puVar1);
        FUN_7ff6b4b6ec10(DAT_7ff6b4bfc128,puVar3,(ulonglong *)0x0);
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (uVar4 < param_1);
  }
  *puVar1 = param_1;
  Sleep(1000);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}



// ===== sub_39680  FUN_7ff6b4b69680  size=724 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff6b4b69680(void)

{
  DWORD DVar1;
  int iVar2;
  SOCKET s;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar4;
  undefined1 auStack_78 [32];
  char cVar5;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined2 uStack_12;
  ulonglong local_10;
  
  local_10 = DAT_7ff6b4bee1c0 ^ (ulonglong)auStack_78;
  cVar5 = '\0';
  s = WSASocketW(2,1,6,0);
  if (s == 0xffffffffffffffff) {
    DVar1 = WSAGetLastError();
    uVar3 = FUN_7ff6b4b65ca0(L"source\\Network.cpp",0x192,DVar1,L"WSASocket()",cVar5);
    return uVar3 & 0xffffffffffffff00;
  }
  if (DAT_7ff6b4bfc138 == 0) {
    local_20 = 0xb5367df1;
    local_1c = 0xcbac;
    uStack_1a = 0x11cf;
    cVar5 = '8';
    local_18 = 0xca95;
    uStack_16 = 0x8000;
    local_14 = 0x485f;
    uStack_12 = 0x92a1;
    iVar2 = WSAIoctl(s,0xc8000006,&local_20,0x10);
    if (iVar2 != -1) goto LAB_7ff6b4b6977e;
    DVar1 = WSAGetLastError();
    uVar4 = 0x19d;
LAB_7ff6b4b698f8:
    FUN_7ff6b4b65ca0(L"source\\Network.cpp",uVar4,DVar1,L"WSAIoctl()",cVar5);
    iVar2 = closesocket(s);
    uVar3 = CONCAT44(extraout_var,iVar2) & 0xffffffffffffff00;
  }
  else {
LAB_7ff6b4b6977e:
    if (DAT_7ff6b4bfc140 == 0) {
      local_20 = 0xb5367df2;
      local_1c = 0xcbac;
      uStack_1a = 0x11cf;
      cVar5 = '@';
      local_18 = 0xca95;
      uStack_16 = 0x8000;
      local_14 = 0x485f;
      uStack_12 = 0x92a1;
      iVar2 = WSAIoctl(s,0xc8000006,&local_20,0x10);
      if (iVar2 == -1) {
        DVar1 = WSAGetLastError();
        uVar4 = 0x1aa;
        goto LAB_7ff6b4b698f8;
      }
    }
    if (DAT_7ff6b4bfc148 == 0) {
      local_1c = 0xddf3;
      local_20 = 0x25a207b9;
      uStack_1a = 0x4660;
      local_18 = 0xe98e;
      uStack_16 = 0xe576;
      local_14 = 0x748c;
      cVar5 = 'H';
      uStack_12 = 0x3e06;
      iVar2 = WSAIoctl(s,0xc8000006,&local_20,0x10);
      if (iVar2 == -1) {
        DVar1 = WSAGetLastError();
        uVar4 = 0x1b7;
        goto LAB_7ff6b4b698f8;
      }
    }
    if (DAT_7ff6b4bfc150 == 0) {
      local_1c = 0x8630;
      local_20 = 0x7fda2e11;
      uStack_1a = 0x436f;
      local_18 = 0x31a0;
      uStack_16 = 0x36f5;
      local_14 = 0xeea6;
      cVar5 = 'P';
      uStack_12 = 0x57c1;
      iVar2 = WSAIoctl(s,0xc8000006,&local_20,0x10);
      if (iVar2 == -1) {
        DVar1 = WSAGetLastError();
        uVar4 = 0x1c4;
        goto LAB_7ff6b4b698f8;
      }
    }
    iVar2 = closesocket(s);
    uVar3 = CONCAT71((int7)(CONCAT44(extraout_var_00,iVar2) >> 8),1);
  }
  return uVar3;
}


