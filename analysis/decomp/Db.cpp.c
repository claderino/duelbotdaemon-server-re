// #### module: Db.cpp   (14 functions) ####

// ===== sub_32540  FUN_7ff6b4b62540  size=108 =====

void FUN_7ff6b4b62540(longlong param_1,char param_2,short param_3)

{
  char cVar1;
  int iVar2;
  
  if ((byte)(param_2 - 1U) < 6) {
    switch(param_2) {
    case '\x01':
      cVar1 = '-';
      break;
    case '\x02':
    case '\x05':
      cVar1 = '\x0f';
      break;
    case '\x03':
      cVar1 = '\x05';
      break;
    case '\x04':
      cVar1 = '\n';
      break;
    case '\x06':
      cVar1 = '\x02';
      break;
    default:
      cVar1 = '\0';
    }
    iVar2 = param_3 + -1;
    if ((-1 < iVar2) && (iVar2 < cVar1)) {
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x48 + (longlong)(char)(param_2 + -1) * 8) + (longlong)iVar2 * 8) =
           0;
    }
  }
  return;
}



// ===== sub_325D0  FUN_7ff6b4b625d0  size=104 =====

void FUN_7ff6b4b625d0(longlong param_1,char param_2,short param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  
  if ((byte)(param_2 - 1U) < 6) {
    switch(param_2) {
    case '\x01':
      cVar1 = '-';
      break;
    case '\x02':
    case '\x05':
      cVar1 = '\x0f';
      break;
    case '\x03':
      cVar1 = '\x05';
      break;
    case '\x04':
      cVar1 = '\n';
      break;
    case '\x06':
      cVar1 = '\x02';
      break;
    default:
      cVar1 = '\0';
    }
    iVar2 = param_3 + -1;
    if ((-1 < iVar2) && (iVar2 < cVar1)) {
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x48 + (longlong)(char)(param_2 + -1) * 8) + (longlong)iVar2 * 8) =
           param_4;
    }
  }
  return;
}



// ===== sub_32650  FUN_7ff6b4b62650  size=165 =====

void FUN_7ff6b4b62650(longlong param_1,char param_2,char param_3,int param_4)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  ULONGLONG UVar4;
  char cVar5;
  
  if ((byte)(param_2 - 1U) < 6) {
    switch(param_2) {
    case '\x01':
      cVar3 = '-';
      break;
    case '\x02':
    case '\x05':
      cVar3 = '\x0f';
      break;
    case '\x03':
      cVar3 = '\x05';
      break;
    case '\x04':
      cVar3 = '\n';
      break;
    case '\x06':
      cVar3 = '\x02';
      break;
    default:
      cVar3 = '\0';
    }
    cVar5 = param_3 + -1;
    if ((-1 < cVar5) && (cVar5 < cVar3)) {
      UVar4 = GetTickCount64();
      lVar2 = *(longlong *)(param_1 + 0x48 + (longlong)(char)(param_2 + -1) * 8);
      if ((longlong)(UVar4 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38)) <
          *(longlong *)(lVar2 + (longlong)cVar5 * 8)) {
        plVar1 = (longlong *)(lVar2 + (longlong)cVar5 * 8);
        *plVar1 = *plVar1 + (longlong)param_4;
      }
    }
  }
  return;
}



// ===== sub_32710  FUN_7ff6b4b62710  size=106 =====

undefined8 FUN_7ff6b4b62710(longlong param_1,char param_2,short param_3)

{
  char cVar1;
  int iVar2;
  
  if ((byte)(param_2 - 1U) < 6) {
    switch(param_2) {
    case '\x01':
      cVar1 = '-';
      break;
    case '\x02':
    case '\x05':
      cVar1 = '\x0f';
      break;
    case '\x03':
      cVar1 = '\x05';
      break;
    case '\x04':
      cVar1 = '\n';
      break;
    case '\x06':
      cVar1 = '\x02';
      break;
    default:
      cVar1 = '\0';
    }
    iVar2 = param_3 + -1;
    if ((-1 < iVar2) && (iVar2 < cVar1)) {
      return *(undefined8 *)
              (*(longlong *)(param_1 + 0x48 + (longlong)(char)(param_2 + -1) * 8) +
              (longlong)iVar2 * 8);
    }
  }
  return 0;
}



// ===== sub_327A0  FUN_7ff6b4b627a0  size=252 =====

void FUN_7ff6b4b627a0(longlong param_1,char param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  ULONGLONG UVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  
  switch(param_2 + -1) {
  case 0:
    lVar6 = 0x2d;
    break;
  case 1:
  case 4:
    lVar6 = 0xf;
    break;
  case 2:
    lVar6 = 5;
    break;
  case 3:
    lVar6 = 10;
    break;
  case 5:
    lVar6 = 2;
    break;
  default:
    lVar6 = 0;
  }
  if ((char)lVar6 != '\0') {
    cVar5 = '\0';
    lVar7 = 0;
    do {
      if ((byte)(param_2 - 1U) < 6) {
        switch(param_2 + -1) {
        case 0:
          cVar3 = '-';
          break;
        case 1:
        case 4:
          cVar3 = '\x0f';
          break;
        case 2:
          cVar3 = '\x05';
          break;
        case 3:
          cVar3 = '\n';
          break;
        case 5:
          cVar3 = '\x02';
          break;
        default:
          cVar3 = '\0';
        }
        if ((-1 < cVar5) && (cVar5 < cVar3)) {
          UVar4 = GetTickCount64();
          lVar2 = *(longlong *)(param_1 + 0x48 + (longlong)(char)(param_2 - 1U) * 8);
          if ((longlong)(UVar4 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38)) <
              *(longlong *)(lVar7 + lVar2)) {
            plVar1 = (longlong *)(lVar7 + lVar2);
            *plVar1 = *plVar1 + (longlong)param_3;
          }
        }
      }
      cVar5 = cVar5 + '\x01';
      lVar7 = lVar7 + 8;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return;
}



// ===== sub_328D0  FUN_7ff6b4b628d0  size=170 =====

undefined8 FUN_7ff6b4b628d0(longlong param_1,short param_2,uint param_3,short param_4,char param_5)

{
  ULONGLONG UVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_5 == '\0') {
    UVar1 = GetTickCount64();
    if ((int)param_2 - 1U < 9) {
      lVar2 = *(longlong *)(param_1 + 8 + (longlong)(int)((int)param_2 - 1U) * 8);
    }
    else {
      lVar2 = 0;
    }
    if ((longlong)(UVar1 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38)) <= lVar2) {
      return 1;
    }
  }
  if (param_3 < 7) {
    UVar1 = GetTickCount64();
    lVar3 = UVar1 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
    lVar2 = FUN_7ff6b4b62710(param_1 + 8,(char)param_3,param_4);
    if (lVar2 < lVar3) {
      return 0;
    }
  }
  return 2;
}



// ===== sub_32980  FUN_7ff6b4b62980  size=117 =====

bool FUN_7ff6b4b62980(longlong param_1,uint param_2,short param_3,float param_4)

{
  ULONGLONG UVar1;
  
  if (param_2 < 7) {
    UVar1 = GetTickCount64();
    FUN_7ff6b4b625d0(param_1 + 8,(char)param_2,param_3,
                     UVar1 + ((longlong)(int)(param_4 * 1000.0) -
                             *(longlong *)(DAT_7ff6b4bfc160 + 0x38)));
  }
  return param_2 < 7;
}



// ===== sub_32A00  FUN_7ff6b4b62a00  size=133 =====

void FUN_7ff6b4b62a00(int *param_1,short param_2,float param_3)

{
  ULONGLONG UVar1;
  float fVar2;
  
  if (*param_1 < 1) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)*param_1 / 1000.0;
  }
  fVar2 = param_3 - fVar2;
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  UVar1 = GetTickCount64();
  if ((int)param_2 - 1U < 9) {
    *(ULONGLONG *)(param_1 + (longlong)(int)((int)param_2 - 1U) * 2 + 2) =
         ((longlong)(int)(fVar2 * 1000.0) - *(longlong *)(DAT_7ff6b4bfc160 + 0x38)) + UVar1;
  }
  return;
}



// ===== sub_32A90  FUN_7ff6b4b62a90  size=346 =====

undefined8
FUN_7ff6b4b62a90(longlong param_1,int param_2,byte *param_3,longlong param_4,char param_5,
                int param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined8 in_RAX;
  ULONGLONG UVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  
  uVar8 = 0;
  if (param_5 == '\0') {
    uVar8 = 0;
  }
  else if (param_5 == '\x01') {
    uVar8 = 1;
  }
  iVar9 = 0;
  if ((*param_3 != 0) && (0 < param_2)) {
    pbVar6 = param_3;
    do {
      bVar1 = *pbVar6;
      if (bVar1 != 0) {
        bVar2 = pbVar6[param_4 - (longlong)param_3];
        iVar9 = iVar9 + 1;
        UVar4 = GetTickCount64();
        if ((longlong)(UVar4 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38)) < 1) {
          iVar3 = 1;
        }
        else {
          if (bVar1 < 7) {
            UVar4 = GetTickCount64();
            lVar7 = UVar4 - *(longlong *)(DAT_7ff6b4bfc160 + 0x38);
            lVar5 = FUN_7ff6b4b62710(param_1 + 8,bVar1,(short)(char)bVar2);
            if (lVar5 < lVar7) {
              iVar3 = 0;
              goto LAB_7ff6b4b62b88;
            }
          }
          iVar3 = 2;
        }
LAB_7ff6b4b62b88:
        if (param_5 == '\0') {
          if (param_6 == iVar3) {
            in_RAX = 1;
            break;
          }
        }
        else if ((param_5 == '\x01') && (param_6 != iVar3)) {
          in_RAX = 0;
          break;
        }
      }
      pbVar6 = pbVar6 + 1;
      in_RAX = uVar8;
    } while ((longlong)pbVar6 - (longlong)param_3 < (longlong)param_2);
    if (0 < iVar9) {
      return in_RAX;
    }
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_32BF0  FUN_7ff6b4b62bf0  size=118 =====

void FUN_7ff6b4b62bf0(longlong param_1)

{
  FUN_7ff6b4b62440(param_1 + 8,'\x01');
  FUN_7ff6b4b62440(param_1 + 8,'\x02');
  FUN_7ff6b4b62440(param_1 + 8,'\x03');
  FUN_7ff6b4b62440(param_1 + 8,'\x04');
  FUN_7ff6b4b62440(param_1 + 8,'\x06');
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  return;
}



// ===== sub_32C70  FUN_7ff6b4b62c70  size=793 =====

ulonglong FUN_7ff6b4b62c70(longlong param_1,undefined4 *param_2,float *param_3,ulonglong *param_4,
                          int *param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  ulonglong in_RAX;
  undefined7 extraout_var;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  short sVar10;
  ulonglong *puVar11;
  longlong *plVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  
  lVar7 = *(longlong *)(param_1 + 0x40);
  if ((lVar7 != 0) && (*(longlong *)(lVar7 + 8) != 0)) {
    cVar4 = FUN_7ff6b4b49bd0(lVar7);
    in_RAX = CONCAT71(extraout_var,cVar4);
    if ((cVar4 == '\x01') && (*(longlong *)(lVar7 + 800) != 0)) {
      iVar13 = 0;
      puVar11 = (ulonglong *)(*(longlong *)(lVar7 + 8) + 0x40);
      while ((uVar1 = *puVar11, uVar1 == 0 ||
             (*(longlong *)(uVar1 + 0x18) != *(longlong *)(lVar7 + 800)))) {
        iVar13 = iVar13 + 1;
        puVar11 = puVar11 + 1;
        if (3 < iVar13) {
          return uVar1 & 0xffffffffffffff00;
        }
      }
      in_RAX = 0;
      if (uVar1 != 0) {
        lVar7 = *(longlong *)(param_1 + 0x40);
        if (((*(longlong *)(lVar7 + 8) != 0) && (cVar4 = FUN_7ff6b4b49bd0(lVar7), cVar4 == '\x01'))
           && (*(longlong *)(lVar7 + 800) != 0)) {
          iVar13 = 0;
          plVar6 = (longlong *)(*(longlong *)(lVar7 + 8) + 0x40);
          do {
            plVar12 = (longlong *)*plVar6;
            if ((plVar12 != (longlong *)0x0) && (plVar12[3] == *(longlong *)(lVar7 + 800)))
            goto LAB_7ff6b4b62d3b;
            iVar13 = iVar13 + 1;
            plVar6 = plVar6 + 1;
          } while (iVar13 < 4);
        }
        plVar12 = (longlong *)0x0;
LAB_7ff6b4b62d3b:
        lVar7 = (**(code **)(*plVar12 + 0x18))();
        in_RAX = 0;
        if (lVar7 != 0) {
          uVar1 = *(ulonglong *)(param_1 + 0x40);
          lVar2 = *(longlong *)(uVar1 + 0x30);
          if (((lVar2 == 0) || (*(char *)(uVar1 + 0x2f1) != '\0')) ||
             (*(longlong *)(lVar2 + 0x10) != 0)) {
            return uVar1 & 0xffffffffffffff00;
          }
          iVar13 = -1;
          uVar1 = (longlong)*(int *)(param_1 + 0x38) %
                  (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + 8);
          lVar16 = -1;
          uVar8 = uVar1 & 0xffffffff;
          do {
            iVar14 = (int)uVar8;
            sVar10 = -1;
            lVar3 = **(longlong **)(param_1 + 0x48);
            if (iVar13 == -1) {
              if (*(longlong *)(lVar3 + (longlong)iVar14 * 8) != 0) {
                sVar10 = *(short *)(*(longlong *)(lVar3 + (longlong)iVar14 * 8) + 2);
              }
              lVar17 = lVar16;
              iVar18 = iVar13;
              iVar13 = iVar14;
            }
            else {
              if (*(longlong *)(lVar3 + lVar16 * 8) != 0) {
                sVar10 = *(short *)(*(longlong *)(lVar3 + lVar16 * 8) + 2);
              }
              iVar18 = -1;
              lVar17 = -1;
            }
            if (sVar10 == 0) {
              cVar4 = *(char *)(*(longlong *)(lVar3 + (longlong)iVar13 * 8) + 0x10);
              if (cVar4 != '\0') {
                iVar5 = 0;
                if (*(longlong *)(param_1 + 0x50) != 0) {
                  iVar5 = *(int *)(*(longlong *)(param_1 + 0x50) + 0x24 + (longlong)cVar4 * 4);
                }
                uVar8 = FUN_7ff6b4b61450((longlong *)(lVar7 + 0x388),iVar5);
                if (uVar8 != 0) {
                  uVar9 = FUN_7ff6b4b3e2e0(lVar2,iVar5);
                  if ((int)uVar9 < 6) {
                    *param_2 = 0;
                    *param_4 = uVar8;
                    *param_5 = iVar13;
                    *param_3 = 0.0;
                    goto LAB_7ff6b4b62f30;
                  }
                }
              }
            }
            else {
              if (sVar10 == 1) {
                *param_2 = 1;
                *param_5 = iVar13;
                *param_3 = (float)*(int *)(*(longlong *)
                                            (**(longlong **)(param_1 + 0x48) + (longlong)iVar13 * 8)
                                          + 0x10) / 1000.0;
LAB_7ff6b4b62f30:
                return CONCAT71((int7)((ulonglong)param_3 >> 8),1);
              }
              if (sVar10 == 2) {
                lVar3 = *(longlong *)(lVar3 + (longlong)iVar13 * 8);
                iVar5 = rand();
                iVar15 = 0;
                iVar13 = 0;
                lVar16 = 0;
                if (0 < *(int *)(lVar3 + 0x18)) {
                  puVar11 = *(ulonglong **)(lVar3 + 0x10);
                  do {
                    uVar9 = *puVar11;
                    iVar15 = iVar15 + *(char *)(uVar9 + 0xc);
                    if (iVar5 % *(int *)(lVar3 + 0x20) < iVar15) {
                      lVar17 = lVar16;
                      iVar18 = iVar13;
                      if (iVar13 != -1) goto LAB_7ff6b4b62edb;
                      break;
                    }
                    iVar13 = iVar13 + 1;
                    lVar16 = lVar16 + 1;
                    puVar11 = puVar11 + 1;
                  } while (iVar13 < *(int *)(lVar3 + 0x18));
                }
              }
            }
            lVar16 = lVar17;
            lVar3 = (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + 8);
            uVar9 = (longlong)(iVar14 + 1) / lVar3 & 0xffffffff;
            uVar8 = (longlong)(iVar14 + 1) % lVar3 & 0xffffffff;
            iVar13 = iVar18;
LAB_7ff6b4b62edb:
            if ((int)uVar1 == (int)uVar8) {
              return uVar9 & 0xffffffffffffff00;
            }
          } while( true );
        }
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_32F90  FUN_7ff6b4b62f90  size=708 =====

ulonglong FUN_7ff6b4b62f90(longlong param_1,undefined4 *param_2,ulonglong *param_3,int *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  ulonglong in_RAX;
  undefined7 extraout_var;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  short sVar10;
  ulonglong *puVar11;
  longlong *plVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  
  lVar7 = *(longlong *)(param_1 + 0x40);
  if ((lVar7 != 0) && (*(longlong *)(lVar7 + 8) != 0)) {
    cVar4 = FUN_7ff6b4b49bd0(lVar7);
    in_RAX = CONCAT71(extraout_var,cVar4);
    if ((cVar4 == '\x01') && (*(longlong *)(lVar7 + 800) != 0)) {
      iVar13 = 0;
      puVar11 = (ulonglong *)(*(longlong *)(lVar7 + 8) + 0x40);
      while ((uVar1 = *puVar11, uVar1 == 0 ||
             (*(longlong *)(uVar1 + 0x18) != *(longlong *)(lVar7 + 800)))) {
        iVar13 = iVar13 + 1;
        puVar11 = puVar11 + 1;
        if (3 < iVar13) {
          return uVar1 & 0xffffffffffffff00;
        }
      }
      in_RAX = 0;
      if (uVar1 != 0) {
        lVar7 = *(longlong *)(param_1 + 0x40);
        if (((*(longlong *)(lVar7 + 8) != 0) && (cVar4 = FUN_7ff6b4b49bd0(lVar7), cVar4 == '\x01'))
           && (*(longlong *)(lVar7 + 800) != 0)) {
          iVar13 = 0;
          plVar6 = (longlong *)(*(longlong *)(lVar7 + 8) + 0x40);
          do {
            plVar12 = (longlong *)*plVar6;
            if ((plVar12 != (longlong *)0x0) && (plVar12[3] == *(longlong *)(lVar7 + 800)))
            goto LAB_7ff6b4b6305b;
            iVar13 = iVar13 + 1;
            plVar6 = plVar6 + 1;
          } while (iVar13 < 4);
        }
        plVar12 = (longlong *)0x0;
LAB_7ff6b4b6305b:
        lVar7 = (**(code **)(*plVar12 + 0x18))();
        in_RAX = 0;
        if (lVar7 != 0) {
          uVar1 = *(ulonglong *)(param_1 + 0x40);
          lVar2 = *(longlong *)(uVar1 + 0x30);
          if ((lVar2 == 0) || (*(char *)(uVar1 + 0x2f1) != '\0')) {
            return uVar1 & 0xffffffffffffff00;
          }
          iVar13 = -1;
          uVar1 = (longlong)*(int *)(param_1 + 0x38) %
                  (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + 8);
          lVar16 = -1;
          uVar8 = uVar1 & 0xffffffff;
          do {
            iVar14 = (int)uVar8;
            sVar10 = -1;
            lVar3 = **(longlong **)(param_1 + 0x48);
            if (iVar13 == -1) {
              if (*(longlong *)(lVar3 + (longlong)iVar14 * 8) != 0) {
                sVar10 = *(short *)(*(longlong *)(lVar3 + (longlong)iVar14 * 8) + 2);
              }
              lVar17 = lVar16;
              iVar18 = iVar13;
              iVar13 = iVar14;
            }
            else {
              if (*(longlong *)(lVar3 + lVar16 * 8) != 0) {
                sVar10 = *(short *)(*(longlong *)(lVar3 + lVar16 * 8) + 2);
              }
              iVar18 = -1;
              lVar17 = -1;
            }
            if (sVar10 == 0) {
              cVar4 = *(char *)(*(longlong *)(lVar3 + (longlong)iVar13 * 8) + 0x10);
              if (cVar4 != '\0') {
                iVar5 = 0;
                if (*(longlong *)(param_1 + 0x50) != 0) {
                  iVar5 = *(int *)(*(longlong *)(param_1 + 0x50) + 0x24 + (longlong)cVar4 * 4);
                }
                uVar8 = FUN_7ff6b4b61450((longlong *)(lVar7 + 0x388),iVar5);
                if (uVar8 != 0) {
                  uVar9 = FUN_7ff6b4b3e2e0(lVar2,iVar5);
                  if ((int)uVar9 < 6) {
                    *param_2 = 0;
                    *param_3 = uVar8;
                    goto LAB_7ff6b4b63203;
                  }
                }
              }
            }
            else {
              if (sVar10 == 1) {
                *param_2 = 1;
LAB_7ff6b4b63203:
                *param_4 = iVar13;
                return CONCAT71((int7)((ulonglong)param_4 >> 8),1);
              }
              if (sVar10 == 2) {
                lVar3 = *(longlong *)(lVar3 + (longlong)iVar13 * 8);
                iVar5 = rand();
                iVar15 = 0;
                iVar13 = 0;
                lVar16 = 0;
                if (0 < *(int *)(lVar3 + 0x18)) {
                  puVar11 = *(ulonglong **)(lVar3 + 0x10);
                  do {
                    uVar9 = *puVar11;
                    iVar15 = iVar15 + *(char *)(uVar9 + 0xc);
                    if (iVar5 % *(int *)(lVar3 + 0x20) < iVar15) {
                      lVar17 = lVar16;
                      iVar18 = iVar13;
                      if (iVar13 != -1) goto LAB_7ff6b4b631e7;
                      break;
                    }
                    iVar13 = iVar13 + 1;
                    lVar16 = lVar16 + 1;
                    puVar11 = puVar11 + 1;
                  } while (iVar13 < *(int *)(lVar3 + 0x18));
                }
              }
            }
            lVar16 = lVar17;
            lVar3 = (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + 8);
            uVar9 = (longlong)(iVar14 + 1) / lVar3 & 0xffffffff;
            uVar8 = (longlong)(iVar14 + 1) % lVar3 & 0xffffffff;
            iVar13 = iVar18;
LAB_7ff6b4b631e7:
            if ((int)uVar1 == (int)uVar8) {
              return uVar9 & 0xffffffffffffff00;
            }
          } while( true );
        }
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_332C0  FUN_7ff6b4b632c0  size=106 =====

undefined8 * FUN_7ff6b4b632c0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 4;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0x4bf099c0;
  *param_1 = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 3) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 2));
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined2 *)((longlong)param_1 + 0x3c) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_LAB_7ff6b4bd9d20;
  param_1[10] = 0;
  return param_1;
}



// ===== sub_33330  FUN_7ff6b4b63330  size=987 =====

undefined8 * FUN_7ff6b4b63330(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0x4bf099c0;
  param_1[0x11] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x13));
  param_1[0x11] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0x15] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x16) = 1;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x17));
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x15] = &PTR_LAB_7ff6b4bd9ce0;
  param_1[0x1b] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x1c) = 3;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x1d));
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  param_1[0x1b] = &PTR_LAB_7ff6b4bd9d00;
  FUN_7ff6b4b632c0(param_1 + 0x22);
  param_1[0x2d] = 0;
  param_1[0x2e] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  *(undefined4 *)((longlong)param_1 + 0x17c) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x30));
  param_1[0x2e] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0x32] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x33) = 1;
  *(undefined4 *)((longlong)param_1 + 0x19c) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x34));
  param_1[0x32] = &PTR_LAB_7ff6b4bd9ce0;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x37) = 0;
  param_1[0x38] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x39) = 3;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x3a));
  param_1[0x38] = &PTR_LAB_7ff6b4bd9d00;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  FUN_7ff6b4b632c0(param_1 + 0x3f);
  param_1[0x4a] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x25c) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x4c));
  param_1[0x4a] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0x4e] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x4f) = 0;
  *(undefined4 *)((longlong)param_1 + 0x27c) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x51) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x50));
  param_1[0x4e] = &PTR_LAB_7ff6b4bd9cc0;
  param_1[0x52] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x53) = 1;
  *(undefined4 *)((longlong)param_1 + 0x29c) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x55) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x54));
  param_1[0x52] = &PTR_LAB_7ff6b4bd9ce0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x58] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x59) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2cc) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x5a));
  param_1[0x58] = &PTR_LAB_7ff6b4bd9ce0;
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0;
  param_1[0x5e] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x5f) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2fc) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x60));
  param_1[0x5e] = &PTR_LAB_7ff6b4bd9ce0;
  param_1[0x62] = 0;
  *(undefined4 *)(param_1 + 99) = 0;
  param_1[100] = &PTR_LAB_7ff6b4bd9cc0;
  *(undefined4 *)(param_1 + 0x65) = 3;
  *(undefined4 *)((longlong)param_1 + 0x32c) = 0x4bf099c0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x66));
  param_1[100] = &PTR_LAB_7ff6b4bd9d00;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  *(undefined2 *)(param_1 + 0x6a) = 0;
  FUN_7ff6b4b632c0(param_1 + 0x6b);
  FUN_7ff6b4b632c0(param_1 + 0x76);
  FUN_7ff6b4b632c0(param_1 + 0x81);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return param_1;
}


