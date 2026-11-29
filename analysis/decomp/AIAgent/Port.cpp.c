// #### module: Port.cpp   (1 functions) ####

// ===== sub_3C050  FUN_18003c050  size=2571 =====

bool FUN_18003c050(longlong param_1,ushort *param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  double dVar12;
  int local_res8 [2];
  ushort *local_res10;
  undefined8 local_res18;
  uint local_res20;
  int local_a8;
  int local_a0 [2];
  undefined4 local_98;
  int local_94;
  uint local_90;
  uint local_8c;
  int local_88 [2];
  undefined4 local_80;
  int local_78;
  undefined4 uStack_74;
  int local_70 [2];
  longlong local_68;
  longlong local_60;
  longlong local_58 [3];
  
  local_88[0] = 0x9000049;
  local_88[1] = 0x9000058;
  local_res10 = param_2;
  if (param_2 == (ushort *)0x0) {
    local_res20 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                            (*(longlong **)(param_1 + 0x18),8);
    local_90 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                         (*(longlong **)(param_1 + 0x18),9);
    local_8c = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                         (*(longlong **)(param_1 + 0x18),10);
  }
  else {
    local_res20 = (uint)*param_2;
    local_90 = (uint)param_2[1];
    local_8c = (uint)param_2[2];
  }
  iVar7 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),0x1d)
  ;
  if ((iVar7 == 6) || (iVar7 == 9)) {
    iVar7 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                      (*(longlong **)(param_1 + 0x18),0x10f,0);
    local_a0[0] = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                            (*(longlong **)(param_1 + 0x18),0x113,0);
    uVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))
                      (*(longlong **)(param_1 + 0x18),0x115,0);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,uVar4);
    local_94 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                         (*(longlong **)(param_1 + 0x18),0x116,0);
    sVar6 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                      (*(longlong **)(param_1 + 0x18),0x117,0);
    local_98 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                         (*(longlong **)(param_1 + 0x18),0x118,0);
    cVar5 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))
                      (*(longlong **)(param_1 + 0x18),0x119,0);
    iVar8 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                      (*(longlong **)(param_1 + 0x18),0x46);
    if (iVar7 - 20000U < 50000) {
      bVar3 = false;
      lVar11 = 0;
      local_res18._0_4_ = iVar7;
      do {
        lVar1 = *(longlong *)(param_1 + 0x28);
        FUN_180074d50(lVar1 + 8,(longlong *)&local_78,(long *)&local_res18);
        lVar2 = CONCAT44(uStack_74,local_78);
        if (((lVar2 != *(longlong *)(lVar1 + 0x10)) && (lVar2 != -0x18)) &&
           (local_88[lVar11] == *(int *)(lVar2 + 0x24))) {
          bVar3 = true;
          break;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < 2);
      if (((local_res10 == (ushort *)0x0) || ((char)local_res8[0] != '\x01')) || (!bVar3)) {
        if ((cVar5 != '\0') && (bVar3)) {
          return true;
        }
        lVar11 = 0;
        local_res8[0] = iVar7;
        do {
          lVar1 = *(longlong *)(param_1 + 0x28);
          FUN_180074d50(lVar1 + 8,&local_res18,local_res8);
          lVar2 = CONCAT44(local_res18._4_4_,(int)local_res18);
          if ((((lVar2 != *(longlong *)(lVar1 + 0x10)) && (lVar2 != -0x18)) &&
              (local_88[lVar11] == *(int *)(lVar2 + 0x24))) && (iVar8 < 0x50)) {
            return true;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < 2);
      }
      else {
        lVar11 = *(longlong *)(param_1 + 0x28);
        local_res8[0] = iVar7;
        FUN_180074d50(lVar11 + 8,&local_res18,local_res8);
        lVar1 = CONCAT44(local_res18._4_4_,(int)local_res18);
        if ((lVar1 != *(longlong *)(lVar11 + 0x10)) && (lVar1 != -0x18)) {
          lVar11 = *(longlong *)(lVar1 + 0x60);
          dVar12 = sqrt((double)((longlong)((int)(short)local_98 - (int)(short)local_8c) *
                                 (longlong)((int)(short)local_98 - (int)(short)local_8c) +
                                 (longlong)((int)sVar6 - (int)(short)local_90) *
                                 (longlong)((int)sVar6 - (int)(short)local_90) +
                                (longlong)((int)(short)local_94 - (int)(short)local_res20) *
                                (longlong)((int)(short)local_94 - (int)(short)local_res20)));
          iVar7 = *(int *)(lVar11 + 0xf4 + (longlong)local_a0[0] * 4);
          iVar9 = iVar7 + 8;
          if (iVar9 < 0x7e) {
            if (10 < iVar9) {
              iVar9 = iVar7 + -2;
            }
            if ((int)(longlong)dVar12 <= iVar9) {
              return true;
            }
          }
        }
      }
    }
    iVar7 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                      (*(longlong **)(param_1 + 0x18),0x11b,0);
    iVar9 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                      (*(longlong **)(param_1 + 0x18),0x127,0);
    uVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))
                      (*(longlong **)(param_1 + 0x18),0x12d,0);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,uVar4);
    local_a0[0] = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                            (*(longlong **)(param_1 + 0x18),0x130,0);
    local_98 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                         (*(longlong **)(param_1 + 0x18),0x133,0);
    local_94 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                         (*(longlong **)(param_1 + 0x18),0x136,0);
    cVar5 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))
                      (*(longlong **)(param_1 + 0x18),0x139,0);
    if (iVar7 - 20000U < 50000) {
      bVar3 = false;
      lVar11 = 0;
      local_res18._0_4_ = iVar7;
      do {
        lVar1 = *(longlong *)(param_1 + 0x28);
        FUN_180074d50(lVar1 + 8,(longlong *)&local_78,(long *)&local_res18);
        lVar2 = CONCAT44(uStack_74,local_78);
        if (((lVar2 != *(longlong *)(lVar1 + 0x10)) && (lVar2 != -0x18)) &&
           (local_88[lVar11] == *(int *)(lVar2 + 0x24))) {
          bVar3 = true;
          break;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < 2);
      if (((local_res10 == (ushort *)0x0) || ((char)local_res8[0] != '\x01')) || (!bVar3)) {
        if ((cVar5 != '\0') && (bVar3)) {
          return true;
        }
        lVar11 = 0;
        local_res8[0] = iVar7;
        do {
          lVar1 = *(longlong *)(param_1 + 0x28);
          FUN_180074d50(lVar1 + 8,&local_res18,local_res8);
          lVar2 = CONCAT44(local_res18._4_4_,(int)local_res18);
          if (((lVar2 != *(longlong *)(lVar1 + 0x10)) && (lVar2 != -0x18)) &&
             ((local_88[lVar11] == *(int *)(lVar2 + 0x24) && (iVar8 < 0x50)))) {
            return true;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < 2);
      }
      else {
        lVar11 = *(longlong *)(param_1 + 0x28);
        local_res8[0] = iVar7;
        FUN_180074d50(lVar11 + 8,&local_res18,local_res8);
        lVar1 = CONCAT44(local_res18._4_4_,(int)local_res18);
        if ((lVar1 != *(longlong *)(lVar11 + 0x10)) && (lVar1 != -0x18)) {
          lVar11 = *(longlong *)(lVar1 + 0x60);
          dVar12 = sqrt((double)((longlong)((int)(short)local_a0[0] - (int)(short)local_res20) *
                                 (longlong)((int)(short)local_a0[0] - (int)(short)local_res20) +
                                 (longlong)((int)(short)local_94 - (int)(short)local_8c) *
                                 (longlong)((int)(short)local_94 - (int)(short)local_8c) +
                                (longlong)((int)(short)local_98 - (int)(short)local_90) *
                                (longlong)((int)(short)local_98 - (int)(short)local_90)));
          iVar7 = *(int *)(lVar11 + 0xf4 + (longlong)iVar9 * 4);
          iVar8 = iVar7 + 8;
          if (iVar8 < 0x7e) {
            if (10 < iVar8) {
              iVar8 = iVar7 + -2;
            }
            if ((int)(longlong)dVar12 <= iVar8) {
              return true;
            }
          }
        }
      }
    }
  }
  iVar7 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),0x53)
  ;
  local_70[0] = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                          (*(longlong **)(param_1 + 0x18),0x57);
  uVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))(*(longlong **)(param_1 + 0x18),0x60)
  ;
  local_res18._0_4_ = CONCAT31(local_res18._1_3_,uVar4);
  uVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))(*(longlong **)(param_1 + 0x18),0x5c)
  ;
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,uVar4);
  local_98 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                       (*(longlong **)(param_1 + 0x18),0x5d);
  sVar6 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),0x5e)
  ;
  local_80 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                       (*(longlong **)(param_1 + 0x18),0x5f);
  cVar5 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))(*(longlong **)(param_1 + 0x18),0x59)
  ;
  local_94 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                       (*(longlong **)(param_1 + 0x18),0x62);
  iVar8 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))(*(longlong **)(param_1 + 0x18),0x44)
  ;
  if (iVar7 - 20000U < 50000) {
    bVar3 = false;
    lVar11 = 0;
    local_a0[0] = iVar7;
    do {
      lVar1 = *(longlong *)(param_1 + 0x28);
      FUN_180074d50(lVar1 + 8,(longlong *)&local_78,local_a0);
      lVar2 = CONCAT44(uStack_74,local_78);
      if (((lVar2 != *(longlong *)(lVar1 + 0x10)) && (lVar2 != -0x18)) &&
         (local_88[lVar11] == *(int *)(lVar2 + 0x24))) {
        bVar3 = true;
        break;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 < 2);
    if (((local_res10 == (ushort *)0x0) || ((char)local_res8[0] != '\x01')) ||
       ((cVar5 != '\0' || (!bVar3)))) {
      if (((char)local_res18 != '\0') && (bVar3)) {
        return cVar5 == '\0';
      }
      lVar11 = 0;
      local_res8[0] = iVar7;
      do {
        lVar1 = *(longlong *)(param_1 + 0x28);
        FUN_180074d50(lVar1 + 8,&local_res18,local_res8);
        lVar2 = CONCAT44(local_res18._4_4_,(int)local_res18);
        if ((((lVar2 != *(longlong *)(lVar1 + 0x10)) && (lVar2 != -0x18)) &&
            (local_88[lVar11] == *(int *)(lVar2 + 0x24))) && (iVar8 < 0x50)) {
          return true;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < 2);
    }
    else {
      lVar11 = *(longlong *)(param_1 + 0x28);
      local_res8[0] = iVar7;
      FUN_180074d50(lVar11 + 8,&local_res18,local_res8);
      lVar1 = CONCAT44(local_res18._4_4_,(int)local_res18);
      if ((lVar1 != *(longlong *)(lVar11 + 0x10)) && (lVar1 != -0x18)) {
        lVar11 = *(longlong *)(lVar1 + 0x60);
        dVar12 = sqrt((double)((longlong)((int)(short)local_80 - (int)(short)local_8c) *
                               (longlong)((int)(short)local_80 - (int)(short)local_8c) +
                               (longlong)((int)sVar6 - (int)(short)local_90) *
                               (longlong)((int)sVar6 - (int)(short)local_90) +
                              (longlong)((int)(short)local_98 - (int)(short)local_res20) *
                              (longlong)((int)(short)local_98 - (int)(short)local_res20)));
        iVar7 = *(int *)(lVar11 + 0xf4 + (longlong)local_70[0] * 4);
        iVar9 = iVar7 + 8;
        if (iVar9 < 0x7e) {
          if (10 < iVar9) {
            iVar9 = iVar7 + -2;
          }
          if ((int)(longlong)dVar12 <= iVar9) {
            return true;
          }
        }
      }
    }
  }
  local_a8 = 0;
  if (0 < local_94) {
    iVar7 = 0xd8;
    do {
      iVar9 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                        (*(longlong **)(param_1 + 0x18),iVar7 + -0x75,0);
      if (iVar9 - 20000U < 50000) {
        uVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))
                          (*(longlong **)(param_1 + 0x18),iVar7,0);
        local_res18._0_4_ = CONCAT31(local_res18._1_3_,uVar4);
        uVar4 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x30))
                          (*(longlong **)(param_1 + 0x18),iVar7 + -0x24,0);
        local_res8[0] = CONCAT31(local_res8[0]._1_3_,uVar4);
        local_78 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                             (*(longlong **)(param_1 + 0x18),iVar7 + -0x51,0);
        local_80 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                             (*(longlong **)(param_1 + 0x18),iVar7 + -0x1b,0);
        local_a0[0] = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                                (*(longlong **)(param_1 + 0x18),iVar7 + -0x12,0);
        local_98 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))
                             (*(longlong **)(param_1 + 0x18),iVar7 + -9,0);
        bVar3 = false;
        lVar11 = 0;
        local_70[0] = iVar9;
        do {
          lVar1 = *(longlong *)(param_1 + 0x28);
          FUN_180074d50(lVar1 + 8,&local_68,local_70);
          if (((local_68 != *(longlong *)(lVar1 + 0x10)) && (local_68 != -0x18)) &&
             (local_88[lVar11] == *(int *)(local_68 + 0x24))) {
            bVar3 = true;
            break;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < 2);
        if (((local_res10 == (ushort *)0x0) || ((char)local_res8[0] != '\x01')) || (!bVar3)) {
          if (((char)local_res18 != '\0') && (bVar3)) {
            return true;
          }
          lVar11 = 0;
          local_res8[0] = iVar9;
          do {
            lVar1 = *(longlong *)(param_1 + 0x28);
            FUN_180074d50(lVar1 + 8,local_58,local_res8);
            if (((local_58[0] != *(longlong *)(lVar1 + 0x10)) && (local_58[0] != -0x18)) &&
               ((local_88[lVar11] == *(int *)(local_58[0] + 0x24) && (iVar8 < 0x50)))) {
              return true;
            }
            lVar11 = lVar11 + 1;
          } while (lVar11 < 2);
        }
        else {
          lVar11 = *(longlong *)(param_1 + 0x28);
          local_res8[0] = iVar9;
          FUN_180074d50(lVar11 + 8,&local_60,local_res8);
          if ((local_60 != *(longlong *)(lVar11 + 0x10)) && (local_60 != -0x18)) {
            lVar11 = *(longlong *)(local_60 + 0x60);
            dVar12 = sqrt((double)((longlong)((int)(short)local_98 - (int)(short)local_8c) *
                                   (longlong)((int)(short)local_98 - (int)(short)local_8c) +
                                   (longlong)((int)(short)local_a0[0] - (int)(short)local_90) *
                                   (longlong)((int)(short)local_a0[0] - (int)(short)local_90) +
                                  (longlong)((int)(short)local_80 - (int)(short)local_res20) *
                                  (longlong)((int)(short)local_80 - (int)(short)local_res20)));
            iVar9 = *(int *)(lVar11 + 0xf4 + (longlong)local_78 * 4);
            iVar10 = iVar9 + 8;
            if (iVar10 < 0x7e) {
              if (10 < iVar10) {
                iVar10 = iVar9 + -2;
              }
              if ((int)(longlong)dVar12 <= iVar10) {
                return true;
              }
            }
          }
        }
      }
      iVar7 = iVar7 + 1;
      local_a8 = local_a8 + 1;
    } while (local_a8 < local_94);
  }
  return false;
}


