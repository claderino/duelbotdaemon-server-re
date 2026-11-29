// #### module: QuestTableImpl.cpp   (22 functions) ####

// ===== sub_582B0  FUN_7ff6b4b882b0  size=131 =====

void FUN_7ff6b4b882b0(longlong param_1,int param_2)

{
  undefined **ppuVar1;
  longlong lVar2;
  
  if (param_1 != 0) {
    lVar2 = 0;
    if (0 < param_2) {
      do {
        if (*(longlong *)(param_1 + lVar2 * 8) != 0) {
          ppuVar1 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar1 + 0x10))
                    (ppuVar1,*(undefined8 *)(param_1 + lVar2 * 8),L"src\\QuestTableImpl.cpp",0x39);
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < param_2);
    }
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1,L"src\\QuestTableImpl.cpp",0x3d);
  }
  return;
}



// ===== sub_58340  FUN_7ff6b4b88340  size=232 =====

void FUN_7ff6b4b88340(longlong param_1,int param_2)

{
  undefined **ppuVar1;
  longlong *plVar2;
  longlong lVar3;
  
  if (param_1 != 0) {
    lVar3 = (longlong)param_2;
    if (0 < param_2) {
      plVar2 = (longlong *)(param_1 + 0x10);
      do {
        if (plVar2[-2] != 0) {
          ppuVar1 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar1 + 0x10))(ppuVar1,plVar2[-2],L"src\\QuestTableImpl.cpp",0x4b);
        }
        if (plVar2[-1] != 0) {
          ppuVar1 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar1 + 0x10))(ppuVar1,plVar2[-1],L"src\\QuestTableImpl.cpp",0x50);
        }
        if (*plVar2 != 0) {
          ppuVar1 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar1 + 0x10))(ppuVar1,*plVar2,L"src\\QuestTableImpl.cpp",0x55);
        }
        plVar2 = plVar2 + 4;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1,L"src\\QuestTableImpl.cpp",0x59);
  }
  return;
}



// ===== sub_58430  FUN_7ff6b4b88430  size=232 =====

void FUN_7ff6b4b88430(longlong param_1,int param_2)

{
  undefined **ppuVar1;
  longlong *plVar2;
  longlong lVar3;
  
  if (param_1 != 0) {
    lVar3 = (longlong)param_2;
    if (0 < param_2) {
      plVar2 = (longlong *)(param_1 + 0x10);
      do {
        if (plVar2[-2] != 0) {
          ppuVar1 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar1 + 0x10))(ppuVar1,plVar2[-2],L"src\\QuestTableImpl.cpp",0x67);
        }
        if (plVar2[-1] != 0) {
          ppuVar1 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar1 + 0x10))(ppuVar1,plVar2[-1],L"src\\QuestTableImpl.cpp",0x6c);
        }
        if (*plVar2 != 0) {
          ppuVar1 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar1 + 0x10))(ppuVar1,*plVar2,L"src\\QuestTableImpl.cpp",0x71);
        }
        plVar2 = plVar2 + 4;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1,L"src\\QuestTableImpl.cpp",0x75);
  }
  return;
}



// ===== sub_58520  FUN_7ff6b4b88520  size=160 =====

void FUN_7ff6b4b88520(longlong param_1,int param_2)

{
  undefined **ppuVar1;
  longlong *plVar2;
  longlong lVar3;
  
  if (param_1 != 0) {
    lVar3 = (longlong)param_2;
    if (0 < param_2) {
      plVar2 = (longlong *)(param_1 + 8);
      do {
        if (*plVar2 != 0) {
          ppuVar1 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar1 + 0x10))(ppuVar1,*plVar2,L"src\\QuestTableImpl.cpp",0x83);
        }
        FUN_7ff6b4b88340(plVar2[1],(int)plVar2[2]);
        FUN_7ff6b4b88430(plVar2[3],(int)plVar2[4]);
        plVar2 = plVar2 + 7;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1,L"src\\QuestTableImpl.cpp",0x8a);
  }
  return;
}



// ===== sub_585C0  FUN_7ff6b4b885c0  size=116 =====

void FUN_7ff6b4b885c0(longlong *param_1)

{
  undefined **ppuVar1;
  
  if (param_1 != (longlong *)0x0) {
    if (*param_1 != 0) {
      ppuVar1 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar1 + 0x10))(ppuVar1,*param_1,L"src\\QuestTableImpl.cpp",0x96);
    }
    FUN_7ff6b4b882b0(param_1[1],(int)param_1[2]);
    FUN_7ff6b4b882b0(param_1[3],(int)param_1[4]);
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1,L"src\\QuestTableImpl.cpp",0x9c);
  }
  return;
}



// ===== sub_58640  FUN_7ff6b4b88640  size=190 =====

void FUN_7ff6b4b88640(longlong *param_1)

{
  undefined **ppuVar1;
  
  if (param_1 != (longlong *)0x0) {
    if (*param_1 != 0) {
      ppuVar1 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar1 + 0x10))(ppuVar1,*param_1,L"src\\QuestTableImpl.cpp",0xd9);
    }
    if (param_1[0x11] != 0) {
      ppuVar1 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1[0x11],L"src\\QuestTableImpl.cpp",0xde);
    }
    if (param_1[0x12] != 0) {
      ppuVar1 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1[0x12],L"src\\QuestTableImpl.cpp",0xe3);
    }
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1,L"src\\QuestTableImpl.cpp",0xe6);
  }
  return;
}



// ===== sub_58700  FUN_7ff6b4b88700  size=1477 =====

void FUN_7ff6b4b88700(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined **ppuVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (param_1 != (longlong *)0x0) {
    plVar5 = param_1 + 2;
    plVar8 = (longlong *)0x10;
    if (plVar5 != (longlong *)0x0) {
      lVar6 = 0x10;
      do {
        if (*plVar5 != 0) {
          ppuVar3 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar3 + 0x10))(ppuVar3,*plVar5,L"src\\QuestTableImpl.cpp",0x107);
          *plVar5 = 0;
        }
        plVar5 = plVar5 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    plVar5 = param_1 + 0x12;
    if (plVar5 != (longlong *)0x0) {
      plVar7 = param_1 + 0x22;
      lVar6 = 0x10;
      do {
        if (*plVar5 != 0) {
          FUN_7ff6b4b88430(*plVar5,(int)*plVar7);
          *plVar5 = 0;
          *(int *)plVar7 = 0;
        }
        plVar5 = plVar5 + 1;
        plVar7 = (longlong *)((longlong)plVar7 + 4);
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    plVar5 = param_1 + 0x2a;
    plVar7 = plVar5;
    while (plVar7 != (longlong *)0x0) {
      plVar7 = (longlong *)*plVar5;
      if (plVar7 != (longlong *)0x0) {
        if (*plVar7 != 0) {
          ppuVar3 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar3 + 0x10))(ppuVar3,*plVar7,L"src\\QuestTableImpl.cpp",0xbb);
        }
        FUN_7ff6b4b88520(plVar7[1],(int)plVar7[2]);
        lVar6 = plVar7[3];
        if (lVar6 != 0) {
          lVar2 = plVar7[4];
          lVar4 = 0;
          if (0 < (longlong)(int)lVar2) {
            do {
              if (*(longlong *)(lVar6 + lVar4 * 8) != 0) {
                ppuVar3 = FUN_7ff6b4b7f420(0);
                (**(code **)(*ppuVar3 + 0x10))
                          (ppuVar3,*(undefined8 *)(lVar6 + lVar4 * 8),L"src\\QuestTableImpl.cpp",
                           0x39);
              }
              lVar4 = lVar4 + 1;
            } while (lVar4 < (int)lVar2);
          }
          ppuVar3 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar3 + 0x10))(ppuVar3,lVar6,L"src\\QuestTableImpl.cpp",0x3d);
        }
        plVar1 = (longlong *)plVar7[5];
        if (plVar1 != (longlong *)0x0) {
          if (*plVar1 != 0) {
            ppuVar3 = FUN_7ff6b4b7f420(0);
            (**(code **)(*ppuVar3 + 0x10))(ppuVar3,*plVar1,L"src\\QuestTableImpl.cpp",0x96);
          }
          FUN_7ff6b4b882b0(plVar1[1],(int)plVar1[2]);
          FUN_7ff6b4b882b0(plVar1[3],(int)plVar1[4]);
          ppuVar3 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar3 + 0x10))(ppuVar3,plVar1,L"src\\QuestTableImpl.cpp",0x9c);
        }
        ppuVar3 = FUN_7ff6b4b7f420(0);
        (**(code **)(*ppuVar3 + 0x10))(ppuVar3,plVar7,L"src\\QuestTableImpl.cpp",0xc2);
        *plVar5 = 0;
      }
      plVar5 = plVar5 + 1;
      plVar8 = (longlong *)((longlong)plVar8 + -1);
      plVar7 = plVar8;
    }
    plVar5 = param_1 + 0x5b;
    if (plVar5 != (longlong *)0x0) {
      lVar6 = 9;
      do {
        if ((longlong *)*plVar5 != (longlong *)0x0) {
          FUN_7ff6b4b88640((longlong *)*plVar5);
          *plVar5 = 0;
        }
        plVar5 = plVar5 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    plVar5 = (longlong *)param_1[1];
    if (plVar5 != (longlong *)0x0) {
      if (*plVar5 != 0) {
        ppuVar3 = FUN_7ff6b4b7f420(0);
        (**(code **)(*ppuVar3 + 0x10))(ppuVar3,*plVar5,L"src\\QuestTableImpl.cpp",0xa8);
      }
      FUN_7ff6b4b88520(plVar5[1],(int)plVar5[2]);
      lVar6 = plVar5[3];
      if (lVar6 != 0) {
        lVar2 = plVar5[4];
        lVar4 = 0;
        if (0 < (longlong)(int)lVar2) {
          do {
            if (*(longlong *)(lVar6 + lVar4 * 8) != 0) {
              ppuVar3 = FUN_7ff6b4b7f420(0);
              (**(code **)(*ppuVar3 + 0x10))
                        (ppuVar3,*(undefined8 *)(lVar6 + lVar4 * 8),L"src\\QuestTableImpl.cpp",0x39)
              ;
            }
            lVar4 = lVar4 + 1;
          } while (lVar4 < (int)lVar2);
        }
        ppuVar3 = FUN_7ff6b4b7f420(0);
        (**(code **)(*ppuVar3 + 0x10))(ppuVar3,lVar6,L"src\\QuestTableImpl.cpp",0x3d);
      }
      plVar8 = (longlong *)plVar5[5];
      if (plVar8 != (longlong *)0x0) {
        if (*plVar8 != 0) {
          ppuVar3 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar3 + 0x10))(ppuVar3,*plVar8,L"src\\QuestTableImpl.cpp",0x96);
        }
        lVar6 = plVar8[1];
        if (lVar6 != 0) {
          lVar2 = plVar8[2];
          lVar4 = 0;
          if (0 < (longlong)(int)lVar2) {
            do {
              if (*(longlong *)(lVar6 + lVar4 * 8) != 0) {
                ppuVar3 = FUN_7ff6b4b7f420(0);
                (**(code **)(*ppuVar3 + 0x10))
                          (ppuVar3,*(undefined8 *)(lVar6 + lVar4 * 8),L"src\\QuestTableImpl.cpp",
                           0x39);
              }
              lVar4 = lVar4 + 1;
            } while (lVar4 < (int)lVar2);
          }
          ppuVar3 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar3 + 0x10))(ppuVar3,lVar6,L"src\\QuestTableImpl.cpp",0x3d);
        }
        lVar6 = plVar8[3];
        if (lVar6 != 0) {
          lVar2 = plVar8[4];
          lVar4 = 0;
          if (0 < (longlong)(int)lVar2) {
            do {
              if (*(longlong *)(lVar6 + lVar4 * 8) != 0) {
                ppuVar3 = FUN_7ff6b4b7f420(0);
                (**(code **)(*ppuVar3 + 0x10))
                          (ppuVar3,*(undefined8 *)(lVar6 + lVar4 * 8),L"src\\QuestTableImpl.cpp",
                           0x39);
              }
              lVar4 = lVar4 + 1;
            } while (lVar4 < (int)lVar2);
          }
          ppuVar3 = FUN_7ff6b4b7f420(0);
          (**(code **)(*ppuVar3 + 0x10))(ppuVar3,lVar6,L"src\\QuestTableImpl.cpp",0x3d);
        }
        ppuVar3 = FUN_7ff6b4b7f420(0);
        (**(code **)(*ppuVar3 + 0x10))(ppuVar3,plVar8,L"src\\QuestTableImpl.cpp",0x9c);
      }
      ppuVar3 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar3 + 0x10))(ppuVar3,plVar5,L"src\\QuestTableImpl.cpp",0xaf);
    }
    plVar5 = (longlong *)param_1[0x5a];
    param_1[1] = 0;
    if (plVar5 != (longlong *)0x0) {
      lVar6 = *plVar5;
      if (lVar6 != 0) {
        lVar2 = plVar5[1];
        lVar4 = 0;
        if (0 < (longlong)(int)lVar2) {
          do {
            if (*(longlong *)(lVar6 + lVar4 * 8) != 0) {
              ppuVar3 = FUN_7ff6b4b7f420(0);
              (**(code **)(*ppuVar3 + 0x10))
                        (ppuVar3,*(undefined8 *)(lVar6 + lVar4 * 8),L"src\\QuestTableImpl.cpp",0x39)
              ;
            }
            lVar4 = lVar4 + 1;
          } while (lVar4 < (int)lVar2);
        }
        ppuVar3 = FUN_7ff6b4b7f420(0);
        (**(code **)(*ppuVar3 + 0x10))(ppuVar3,lVar6,L"src\\QuestTableImpl.cpp",0x3d);
      }
      ppuVar3 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar3 + 0x10))(ppuVar3,plVar5,L"src\\QuestTableImpl.cpp",0xcd);
    }
    param_1[0x5a] = 0;
    if (*param_1 != 0) {
      ppuVar3 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar3 + 0x10))(ppuVar3,*param_1,L"src\\QuestTableImpl.cpp",0x13c);
      *param_1 = 0;
    }
    lVar6 = param_1[100];
    if (lVar6 != 0) {
      lVar2 = param_1[0x65];
      lVar4 = 0;
      if (0 < (longlong)(int)lVar2) {
        do {
          if (*(longlong *)(lVar6 + lVar4 * 8) != 0) {
            ppuVar3 = FUN_7ff6b4b7f420(0);
            (**(code **)(*ppuVar3 + 0x10))
                      (ppuVar3,*(undefined8 *)(lVar6 + lVar4 * 8),L"src\\QuestTableImpl.cpp",0xf2);
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 < (int)lVar2);
      }
      ppuVar3 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar3 + 0x10))(ppuVar3,lVar6,L"src\\QuestTableImpl.cpp",0xf6);
    }
    param_1[100] = 0;
    ppuVar3 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar3 + 0x10))(ppuVar3,param_1,L"src\\QuestTableImpl.cpp",0x143);
  }
  return;
}



// ===== sub_58CD0  FUN_7ff6b4b88cd0  size=219 =====

void FUN_7ff6b4b88cd0(undefined8 *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff6b4b95600;
  if (param_1[3] != 0) {
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1[3],L"src\\QuestTableImpl.cpp",0x164,uVar4);
  }
  if (param_1[2] != 0) {
    iVar2 = 0;
    if (*(short *)(param_1 + 1) != 0) {
      lVar3 = 0;
      do {
        if (*(longlong *)(param_1[2] + lVar3) != 0) {
          FUN_7ff6b4b88700(*(longlong **)(param_1[2] + lVar3));
          *(undefined8 *)(lVar3 + param_1[2]) = 0;
        }
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 8;
      } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 1));
    }
    ppuVar1 = FUN_7ff6b4b7f420(0);
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1,param_1[2],L"src\\QuestTableImpl.cpp",0x172);
  }
  *param_1 = &PTR_LAB_7ff6b4bbd610;
  return;
}



// ===== sub_58DF0  FUN_7ff6b4b88df0  size=613 =====

undefined8 FUN_7ff6b4b88df0(longlong param_1,undefined8 *param_2,longlong *param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  undefined **ppuVar3;
  void *pvVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  undefined4 local_res8;
  ushort local_resc;
  
  (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
            (*(longlong **)(param_4 + 8),param_3,*(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),
             param_1 + 0x20);
  ppuVar3 = FUN_7ff6b4b7f420(0);
  pvVar4 = (void *)(**(code **)*ppuVar3)
                             (ppuVar3,*(undefined2 *)(param_1 + 0x24),L"src\\QuestTableImpl.cpp",
                              0x17b);
  *param_2 = pvVar4;
  memset(pvVar4,0,(ulonglong)*(ushort *)(param_1 + 0x24));
  (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
            (*(longlong **)(param_4 + 8),param_3,*(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),
             *param_2,*(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_4 + 0x18),0);
  iVar10 = 0;
  iVar11 = 0;
  for (plVar5 = (longlong *)(**(code **)(*param_3 + 8))(); plVar5 != (longlong *)0x0;
      plVar5 = (longlong *)(**(code **)(*plVar5 + 0x10))()) {
    plVar6 = (longlong *)(**(code **)(*plVar5 + 0x58))(plVar5);
    cVar2 = (**(code **)(*plVar6 + 8))();
    if (cVar2 == '\0') break;
    local_res8 = 0;
    local_resc = 0;
    uVar7 = (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
                      (*(longlong **)(param_4 + 8),plVar5,
                       *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),&local_res8);
    if (0x7fff < local_res8._2_2_) {
      return uVar7 & 0xffffffffffffff00;
    }
    iVar10 = iVar10 + 1;
    iVar11 = iVar11 + (uint)local_resc;
  }
  ppuVar3 = FUN_7ff6b4b7f420(0);
  pvVar4 = (void *)(**(code **)*ppuVar3)(ppuVar3,(longlong)iVar11,L"src\\QuestTableImpl.cpp",0x19c);
  param_2[1] = pvVar4;
  memset(pvVar4,0,(longlong)iVar11);
  *(int *)(param_2 + 3) = iVar10;
  ppuVar3 = FUN_7ff6b4b7f420(0);
  pvVar4 = (void *)(**(code **)*ppuVar3)
                             (ppuVar3,(longlong)iVar10 << 3,L"src\\QuestTableImpl.cpp",0x1a0);
  param_2[2] = pvVar4;
  memset(pvVar4,0,(longlong)iVar10 << 3);
  iVar10 = 0;
  plVar5 = (longlong *)(**(code **)(*param_3 + 8))(param_3);
  uVar8 = 0;
  if (plVar5 != (longlong *)0x0) {
    lVar9 = 0;
    do {
      plVar6 = (longlong *)(**(code **)(*plVar5 + 0x58))(plVar5);
      uVar8 = (**(code **)(*plVar6 + 8))(plVar6);
      if ((char)uVar8 == '\0') break;
      cVar2 = (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
                        (*(longlong **)(param_4 + 8),plVar5,
                         *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),
                         (longlong)iVar10 + param_2[1],(longlong)(iVar11 - iVar10),
                         *(undefined8 *)(param_4 + 0x18),0);
      if (-1 < cVar2) {
        lVar9 = lVar9 + 8;
        lVar1 = (longlong)iVar10 + param_2[1];
        *(longlong *)(param_2[2] + -8 + lVar9) = lVar1;
        iVar10 = iVar10 + (uint)*(ushort *)(lVar1 + 4);
      }
      plVar5 = (longlong *)(**(code **)(*plVar5 + 0x10))(plVar5);
      uVar8 = 0;
    } while (plVar5 != (longlong *)0x0);
  }
  return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
}



// ===== sub_59060  FUN_7ff6b4b89060  size=613 =====

undefined8 FUN_7ff6b4b89060(longlong param_1,undefined8 *param_2,longlong *param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  undefined **ppuVar3;
  void *pvVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  undefined4 local_res8;
  ushort local_resc;
  
  (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
            (*(longlong **)(param_4 + 8),param_3,*(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),
             param_1 + 0x20);
  ppuVar3 = FUN_7ff6b4b7f420(0);
  pvVar4 = (void *)(**(code **)*ppuVar3)
                             (ppuVar3,*(undefined2 *)(param_1 + 0x24),L"src\\QuestTableImpl.cpp",
                              0x1c2);
  *param_2 = pvVar4;
  memset(pvVar4,0,(ulonglong)*(ushort *)(param_1 + 0x24));
  (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
            (*(longlong **)(param_4 + 8),param_3,*(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),
             *param_2,*(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_4 + 0x18),0);
  iVar10 = 0;
  iVar11 = 0;
  for (plVar5 = (longlong *)(**(code **)(*param_3 + 8))(); plVar5 != (longlong *)0x0;
      plVar5 = (longlong *)(**(code **)(*plVar5 + 0x10))()) {
    plVar6 = (longlong *)(**(code **)(*plVar5 + 0x58))(plVar5);
    cVar2 = (**(code **)(*plVar6 + 8))();
    if (cVar2 == '\0') break;
    local_res8 = 0;
    local_resc = 0;
    uVar7 = (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
                      (*(longlong **)(param_4 + 8),plVar5,
                       *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),&local_res8);
    if (0x7fff < local_res8._2_2_) {
      return uVar7 & 0xffffffffffffff00;
    }
    iVar10 = iVar10 + 1;
    iVar11 = iVar11 + (uint)local_resc;
  }
  ppuVar3 = FUN_7ff6b4b7f420(0);
  pvVar4 = (void *)(**(code **)*ppuVar3)(ppuVar3,(longlong)iVar11,L"src\\QuestTableImpl.cpp",0x1e3);
  param_2[1] = pvVar4;
  memset(pvVar4,0,(longlong)iVar11);
  *(int *)(param_2 + 3) = iVar10;
  ppuVar3 = FUN_7ff6b4b7f420(0);
  pvVar4 = (void *)(**(code **)*ppuVar3)
                             (ppuVar3,(longlong)iVar10 << 3,L"src\\QuestTableImpl.cpp",0x1e7);
  param_2[2] = pvVar4;
  memset(pvVar4,0,(longlong)iVar10 << 3);
  iVar10 = 0;
  plVar5 = (longlong *)(**(code **)(*param_3 + 8))(param_3);
  uVar8 = 0;
  if (plVar5 != (longlong *)0x0) {
    lVar9 = 0;
    do {
      plVar6 = (longlong *)(**(code **)(*plVar5 + 0x58))(plVar5);
      uVar8 = (**(code **)(*plVar6 + 8))(plVar6);
      if ((char)uVar8 == '\0') break;
      cVar2 = (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
                        (*(longlong **)(param_4 + 8),plVar5,
                         *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),
                         (longlong)iVar10 + param_2[1],(longlong)(iVar11 - iVar10),
                         *(undefined8 *)(param_4 + 0x18),0);
      if (-1 < cVar2) {
        lVar9 = lVar9 + 8;
        lVar1 = (longlong)iVar10 + param_2[1];
        *(longlong *)(param_2[2] + -8 + lVar9) = lVar1;
        iVar10 = iVar10 + (uint)*(ushort *)(lVar1 + 4);
      }
      plVar5 = (longlong *)(**(code **)(*plVar5 + 0x10))(plVar5);
      uVar8 = 0;
    } while (plVar5 != (longlong *)0x0);
  }
  return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
}



// ===== sub_592D0  FUN_7ff6b4b892d0  size=734 =====

undefined8
FUN_7ff6b4b892d0(longlong param_1,undefined4 *param_2,undefined4 param_3,longlong *param_4,
                longlong param_5)

{
  short sVar1;
  short sVar2;
  char cVar3;
  undefined **ppuVar4;
  void *pvVar5;
  longlong *plVar6;
  longlong *plVar7;
  short *psVar8;
  undefined8 uVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  
  *param_2 = param_3;
  (**(code **)(**(longlong **)(param_5 + 8) + 0x10))
            (*(longlong **)(param_5 + 8),param_4,*(undefined8 *)(*(longlong *)(param_5 + 0x10) + 8),
             param_1 + 0x20);
  ppuVar4 = FUN_7ff6b4b7f420(0);
  pvVar5 = (void *)(**(code **)*ppuVar4)
                             (ppuVar4,*(undefined2 *)(param_1 + 0x24),L"src\\QuestTableImpl.cpp",
                              0x29f);
  *(void **)(param_2 + 2) = pvVar5;
  memset(pvVar5,0,(ulonglong)*(ushort *)(param_1 + 0x24));
  iVar11 = 0;
  (**(code **)(**(longlong **)(param_5 + 8) + 0x18))
            (*(longlong **)(param_5 + 8),param_4,*(undefined8 *)(*(longlong *)(param_5 + 0x10) + 8),
             *(undefined8 *)(param_2 + 2),*(undefined2 *)(param_1 + 0x24),
             *(undefined8 *)(param_5 + 0x18),0);
  iVar12 = 0;
  iVar13 = 0;
  plVar6 = (longlong *)(**(code **)(*param_4 + 8))(param_4);
  if (plVar6 != (longlong *)0x0) {
    do {
      plVar7 = (longlong *)(**(code **)(*plVar6 + 0x58))(plVar6);
      cVar3 = (**(code **)(*plVar7 + 8))();
      if (cVar3 == '\0') break;
      psVar8 = (short *)(**(code **)(*plVar6 + 0x18))(plVar6);
      psVar10 = psVar8;
      do {
        sVar1 = *psVar10;
        sVar2 = *(short *)((longlong)psVar10 +
                          ((longlong)PTR_u_filter_set_7ff6b4bee0a0 - (longlong)psVar8));
        if (sVar1 != sVar2) break;
        psVar10 = psVar10 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        iVar12 = iVar12 + 1;
      }
      else {
        lVar14 = (longlong)PTR_u_reaction_set_7ff6b4bee0a8 - (longlong)psVar8;
        do {
          sVar1 = *psVar8;
          sVar2 = *(short *)((longlong)psVar8 + lVar14);
          if (sVar1 != sVar2) break;
          psVar8 = psVar8 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          iVar13 = iVar13 + 1;
        }
      }
      plVar6 = (longlong *)(**(code **)(*plVar6 + 0x10))();
    } while (plVar6 != (longlong *)0x0);
    if (0 < iVar12) {
      param_2[6] = iVar12;
      ppuVar4 = FUN_7ff6b4b7f420(0);
      pvVar5 = (void *)(**(code **)*ppuVar4)
                                 (ppuVar4,(longlong)iVar12 << 5,L"src\\QuestTableImpl.cpp",0x2b8);
      *(void **)(param_2 + 4) = pvVar5;
      memset(pvVar5,0,(longlong)iVar12 << 5);
    }
    if (0 < iVar13) {
      param_2[10] = iVar13;
      ppuVar4 = FUN_7ff6b4b7f420(0);
      pvVar5 = (void *)(**(code **)*ppuVar4)
                                 (ppuVar4,(longlong)iVar13 << 5,L"src\\QuestTableImpl.cpp",0x2bf);
      *(void **)(param_2 + 8) = pvVar5;
      memset(pvVar5,0,(longlong)iVar13 << 5);
    }
  }
  iVar13 = 0;
  for (plVar6 = (longlong *)(**(code **)(*param_4 + 8))(param_4); uVar9 = 0,
      plVar6 != (longlong *)0x0; plVar6 = (longlong *)(**(code **)(*plVar6 + 0x10))(plVar6)) {
    plVar7 = (longlong *)(**(code **)(*plVar6 + 0x58))(plVar6);
    uVar9 = (**(code **)(*plVar7 + 8))(plVar7);
    if ((char)uVar9 == '\0') break;
    psVar8 = (short *)(**(code **)(*plVar6 + 0x18))(plVar6);
    psVar10 = psVar8;
    do {
      sVar1 = *psVar10;
      sVar2 = *(short *)((longlong)psVar10 +
                        ((longlong)PTR_u_filter_set_7ff6b4bee0a0 - (longlong)psVar8));
      if (sVar1 != sVar2) break;
      psVar10 = psVar10 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      FUN_7ff6b4b88df0(param_1,(undefined8 *)((longlong)iVar11 * 0x20 + *(longlong *)(param_2 + 4)),
                       plVar6,param_5);
      iVar11 = iVar11 + 1;
    }
    else {
      lVar14 = (longlong)PTR_u_reaction_set_7ff6b4bee0a8 - (longlong)psVar8;
      do {
        sVar1 = *psVar8;
        sVar2 = *(short *)((longlong)psVar8 + lVar14);
        if (sVar1 != sVar2) break;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        FUN_7ff6b4b89060(param_1,(undefined8 *)
                                 ((longlong)iVar13 * 0x20 + *(longlong *)(param_2 + 8)),plVar6,
                         param_5);
        iVar13 = iVar13 + 1;
      }
    }
  }
  return CONCAT71((int7)((ulonglong)uVar9 >> 8),1);
}



// ===== sub_595B0  FUN_7ff6b4b895b0  size=785 =====

undefined8
FUN_7ff6b4b895b0(longlong param_1,longlong param_2,char param_3,longlong *param_4,longlong param_5)

{
  short sVar1;
  short sVar2;
  char cVar3;
  undefined **ppuVar4;
  longlong *plVar5;
  void *pvVar6;
  longlong *plVar7;
  longlong *plVar8;
  short *psVar9;
  longlong lVar10;
  short *psVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  longlong lVar16;
  bool bVar17;
  
  ppuVar4 = FUN_7ff6b4b7f420(0);
  plVar5 = (longlong *)(**(code **)*ppuVar4)(ppuVar4,0x20,L"src\\QuestTableImpl.cpp",0x3a4);
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[2] = 0;
  plVar5[3] = 0;
  cVar3 = (**(code **)(**(longlong **)(param_5 + 8) + 0x10))
                    (*(longlong **)(param_5 + 8),param_4,
                     *(undefined8 *)(*(longlong *)(param_5 + 0x10) + 8),param_1 + 0x20);
  ppuVar4 = FUN_7ff6b4b7f420(0);
  pvVar6 = (void *)(**(code **)*ppuVar4)
                             (ppuVar4,*(undefined2 *)(param_1 + 0x24),L"src\\QuestTableImpl.cpp",
                              0x3a9);
  *plVar5 = (longlong)pvVar6;
  memset(pvVar6,0,(ulonglong)*(ushort *)(param_1 + 0x24));
  iVar13 = 0;
  (**(code **)(**(longlong **)(param_5 + 8) + 0x18))
            (*(longlong **)(param_5 + 8),param_4,*(undefined8 *)(*(longlong *)(param_5 + 0x10) + 8),
             *plVar5,*(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_5 + 0x18),0);
  iVar14 = 0;
  lVar16 = (longlong)cVar3 * 0x38 +
           *(longlong *)(*(longlong *)(*(longlong *)(param_5 + 0x10) + 8) + 0x10);
  plVar7 = *(longlong **)(lVar16 + 0x10);
  bVar17 = (short)plVar7[3] == 0;
  if (0 < (short)plVar7[3]) {
    lVar12 = 0;
    do {
      lVar10 = 5;
      psVar11 = *(short **)(*plVar7 + lVar12);
      psVar9 = &DAT_7ff6b4b95680;
      do {
        if (lVar10 == 0) break;
        lVar10 = lVar10 + -1;
        bVar17 = *psVar11 == *psVar9;
        psVar11 = psVar11 + 1;
        psVar9 = psVar9 + 1;
      } while (bVar17);
      if (bVar17) {
        *(char *)((ulonglong)*(ushort *)(*plVar7 + 0x48 + lVar12) + *plVar5) = param_3;
      }
      plVar7 = *(longlong **)(lVar16 + 0x10);
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 0x58;
      bVar17 = iVar14 == (short)plVar7[3];
    } while (iVar14 < (short)plVar7[3]);
  }
  iVar14 = 0;
  plVar7 = (longlong *)(**(code **)(*param_4 + 8))(param_4);
  if (plVar7 != (longlong *)0x0) {
    do {
      plVar8 = (longlong *)(**(code **)(*plVar7 + 0x58))(plVar7);
      cVar3 = (**(code **)(*plVar8 + 8))();
      if (cVar3 == '\0') break;
      psVar9 = (short *)(**(code **)(*plVar7 + 0x18))(plVar7);
      psVar11 = psVar9;
      do {
        sVar1 = *psVar11;
        sVar2 = *(short *)((longlong)psVar11 +
                          ((longlong)PTR_u_case_7ff6b4bee0c0 - (longlong)psVar9));
        if (sVar1 != sVar2) break;
        psVar11 = psVar11 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
LAB_7ff6b4b89779:
        iVar14 = iVar14 + 1;
      }
      else {
        lVar16 = (longlong)PTR_u_tutorial_case_7ff6b4bee0c8 - (longlong)psVar9;
        do {
          sVar1 = *psVar9;
          sVar2 = *(short *)((longlong)psVar9 + lVar16);
          if (sVar1 != sVar2) break;
          psVar9 = psVar9 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) goto LAB_7ff6b4b89779;
      }
      plVar7 = (longlong *)(**(code **)(*plVar7 + 0x10))();
    } while (plVar7 != (longlong *)0x0);
    if (0 < iVar14) {
      *(int *)(plVar5 + 2) = iVar14;
      ppuVar4 = FUN_7ff6b4b7f420(0);
      pvVar6 = (void *)(**(code **)*ppuVar4)
                                 (ppuVar4,(longlong)iVar14 * 0x38,L"src\\QuestTableImpl.cpp",0x3cd);
      plVar5[1] = (longlong)pvVar6;
      memset(pvVar6,0,(longlong)iVar14 * 0x38);
    }
  }
  for (plVar7 = (longlong *)(**(code **)(*param_4 + 8))(param_4); plVar7 != (longlong *)0x0;
      plVar7 = (longlong *)(**(code **)(*plVar7 + 0x10))(plVar7)) {
    plVar8 = (longlong *)(**(code **)(*plVar7 + 0x58))(plVar7);
    cVar3 = (**(code **)(*plVar8 + 8))(plVar8);
    if (cVar3 == '\0') break;
    psVar9 = (short *)(**(code **)(*plVar7 + 0x18))(plVar7);
    psVar11 = psVar9;
    do {
      sVar1 = *psVar11;
      sVar2 = *(short *)((longlong)psVar11 + ((longlong)PTR_u_case_7ff6b4bee0c0 - (longlong)psVar9))
      ;
      if (sVar1 != sVar2) break;
      psVar11 = psVar11 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      uVar15 = 0;
LAB_7ff6b4b8985b:
      FUN_7ff6b4b892d0(param_1,(undefined4 *)((longlong)iVar13 * 0x38 + plVar5[1]),uVar15,plVar7,
                       param_5);
      iVar13 = iVar13 + 1;
    }
    else {
      lVar16 = (longlong)PTR_u_tutorial_case_7ff6b4bee0c8 - (longlong)psVar9;
      do {
        sVar1 = *psVar9;
        sVar2 = *(short *)((longlong)psVar9 + lVar16);
        if (sVar1 != sVar2) break;
        psVar9 = psVar9 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        uVar15 = 1;
        goto LAB_7ff6b4b8985b;
      }
    }
  }
  *(longlong **)(param_2 + 0x1c8 + (longlong)param_3 * 8) = plVar5;
  return CONCAT71((int7)((ulonglong)(longlong)param_3 >> 8),1);
}



// ===== sub_598D0  FUN_7ff6b4b898d0  size=514 =====

undefined8 FUN_7ff6b4b898d0(longlong param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  short sVar1;
  short sVar2;
  char cVar3;
  longlong *plVar4;
  longlong *plVar5;
  short *psVar6;
  undefined **ppuVar7;
  void *pvVar8;
  undefined8 uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  
  iVar10 = 0;
  plVar4 = (longlong *)(**(code **)(*param_3 + 8))(param_3);
  if (plVar4 != (longlong *)0x0) {
    do {
      plVar5 = (longlong *)(**(code **)(*plVar4 + 0x58))(plVar4);
      cVar3 = (**(code **)(*plVar5 + 8))();
      if (cVar3 == '\0') break;
      psVar6 = (short *)(**(code **)(*plVar4 + 0x18))(plVar4);
      lVar11 = (longlong)PTR_u_next_quest_7ff6b4bee0f8 - (longlong)psVar6;
      do {
        sVar1 = *psVar6;
        sVar2 = *(short *)((longlong)psVar6 + lVar11);
        if (sVar1 != sVar2) break;
        psVar6 = psVar6 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        iVar10 = iVar10 + 1;
      }
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x10))();
    } while (plVar4 != (longlong *)0x0);
    if (0 < iVar10) {
      *(int *)(param_2 + 1) = iVar10;
      ppuVar7 = FUN_7ff6b4b7f420(0);
      pvVar8 = (void *)(**(code **)*ppuVar7)
                                 (ppuVar7,(longlong)iVar10 << 3,L"src\\QuestTableImpl.cpp",0x3fe);
      *param_2 = (longlong)pvVar8;
      memset(pvVar8,0,(longlong)iVar10 << 3);
    }
  }
  plVar4 = (longlong *)(**(code **)(*param_3 + 8))(param_3);
  uVar9 = 0;
  if (plVar4 != (longlong *)0x0) {
    lVar11 = 0;
    do {
      plVar5 = (longlong *)(**(code **)(*plVar4 + 0x58))(plVar4);
      uVar9 = (**(code **)(*plVar5 + 8))(plVar5);
      if ((char)uVar9 == '\0') break;
      psVar6 = (short *)(**(code **)(*plVar4 + 0x18))(plVar4);
      lVar12 = (longlong)PTR_u_next_quest_7ff6b4bee0f8 - (longlong)psVar6;
      do {
        sVar1 = *psVar6;
        sVar2 = *(short *)((longlong)psVar6 + lVar12);
        if (sVar1 != sVar2) break;
        psVar6 = psVar6 + 1;
      } while (sVar2 != 0);
      lVar12 = lVar11;
      if (sVar1 == sVar2) {
        (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
                  (*(longlong **)(param_4 + 8),plVar4,
                   *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),param_1 + 0x20);
        ppuVar7 = FUN_7ff6b4b7f420(0);
        pvVar8 = (void *)(**(code **)*ppuVar7)
                                   (ppuVar7,*(undefined2 *)(param_1 + 0x24),
                                    L"src\\QuestTableImpl.cpp",0x40c);
        memset(pvVar8,0,(ulonglong)*(ushort *)(param_1 + 0x24));
        (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
                  (*(longlong **)(param_4 + 8),plVar4,
                   *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),pvVar8,
                   *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_4 + 0x18),0);
        lVar12 = lVar11 + 8;
        *(void **)(lVar11 + *param_2) = pvVar8;
      }
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x10))(plVar4);
      uVar9 = 0;
      lVar11 = lVar12;
    } while (plVar4 != (longlong *)0x0);
  }
  return CONCAT71((int7)((ulonglong)uVar9 >> 8),1);
}



// ===== sub_59AE0  FUN_7ff6b4b89ae0  size=599 =====

undefined8 FUN_7ff6b4b89ae0(longlong param_1,longlong param_2,longlong *param_3,longlong param_4)

{
  short sVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined **ppuVar8;
  void *_Dst;
  short *psVar9;
  short *psVar10;
  void *pvVar11;
  longlong lVar12;
  undefined8 *puVar13;
  wchar_t *pwVar14;
  wchar_t *pwVar15;
  ulonglong uVar16;
  byte bVar17;
  bool bVar18;
  
  memset((void *)(param_2 + 8),0,0x80);
  plVar5 = (longlong *)(**(code **)(*param_3 + 8))(param_3);
  if (plVar5 == (longlong *)0x0) {
    return 1;
  }
  do {
    plVar6 = (longlong *)(**(code **)(*plVar5 + 0x58))(plVar5);
    uVar7 = (**(code **)(*plVar6 + 8))(plVar6);
    if ((char)uVar7 == '\0') break;
    cVar3 = (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
                      (*(longlong **)(param_4 + 8),plVar5,
                       *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),param_1 + 0x20);
    ppuVar8 = FUN_7ff6b4b7f420(0);
    _Dst = (void *)(**(code **)*ppuVar8)
                             (ppuVar8,*(undefined2 *)(param_1 + 0x24),L"src\\QuestTableImpl.cpp",
                              0x42c);
    memset(_Dst,0,(ulonglong)*(ushort *)(param_1 + 0x24));
    (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
              (*(longlong **)(param_4 + 8),plVar5,*(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8)
               ,_Dst,*(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_4 + 0x18),0);
    psVar9 = (short *)(**(code **)(*plVar5 + 0x18))(plVar5);
    psVar10 = psVar9;
    do {
      sVar1 = *psVar10;
      sVar2 = *(short *)((longlong)psVar10 +
                        ((longlong)PTR_u_destination_7ff6b4bee108 - (longlong)psVar9));
      if (sVar1 != sVar2) break;
      psVar10 = psVar10 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      bVar17 = 0;
      puVar13 = *(undefined8 **)
                 ((longlong)cVar3 * 0x38 +
                  *(longlong *)(*(longlong *)(*(longlong *)(param_4 + 0x10) + 8) + 0x10) + 0x10);
      uVar4 = (uint)*(short *)(puVar13 + 3);
      bVar18 = uVar4 == 0;
      if (0 < (int)uVar4) {
        puVar13 = (undefined8 *)*puVar13;
        uVar16 = (ulonglong)uVar4;
        do {
          lVar12 = 0x10;
          pwVar14 = (wchar_t *)*puVar13;
          pwVar15 = L"mission-step-id";
          do {
            if (lVar12 == 0) break;
            lVar12 = lVar12 + -1;
            bVar18 = *pwVar14 == *pwVar15;
            pwVar14 = pwVar14 + 1;
            pwVar15 = pwVar15 + 1;
          } while (bVar18);
          if (bVar18) {
            bVar17 = *(byte *)((ulonglong)*(ushort *)(puVar13 + 9) + (longlong)_Dst);
          }
          puVar13 = puVar13 + 0xb;
          uVar16 = uVar16 - 1;
          bVar18 = uVar16 == 0;
        } while (!bVar18);
        if (('\0' < (char)bVar17) && (bVar17 < 0x11)) {
          *(void **)(param_2 + (longlong)(char)bVar17 * 8) = _Dst;
        }
      }
    }
    else {
      psVar10 = psVar9;
      do {
        sVar1 = *psVar10;
        sVar2 = *(short *)((longlong)psVar10 +
                          ((longlong)PTR_u_complete_7ff6b4bee110 - (longlong)psVar9));
        if (sVar1 != sVar2) break;
        psVar10 = psVar10 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        if (*(longlong *)(param_2 + 0x88) == 0) {
          *(void **)(param_2 + 0x88) = _Dst;
        }
      }
      else {
        lVar12 = (longlong)PTR_u_not_acquire_7ff6b4bee118 - (longlong)psVar9;
        do {
          sVar1 = *psVar9;
          sVar2 = *(short *)((longlong)psVar9 + lVar12);
          if (sVar1 != sVar2) break;
          psVar9 = psVar9 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          pvVar11 = *(void **)(param_2 + 0x90);
          if (*(void **)(param_2 + 0x90) == (void *)0x0) {
            pvVar11 = _Dst;
          }
          *(void **)(param_2 + 0x90) = pvVar11;
        }
      }
    }
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x10))(plVar5);
    uVar7 = 0;
  } while (plVar5 != (longlong *)0x0);
  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
}



// ===== sub_59D40  FUN_7ff6b4b89d40  size=185 =====

ulonglong FUN_7ff6b4b89d40(undefined8 param_1,undefined8 *param_2,int param_3,int param_4,
                          int param_5)

{
  void *in_RAX;
  undefined **ppuVar1;
  void *pvVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  if (0 < param_3) {
    *param_2 = 0;
  }
  if (0 < param_4) {
    *(int *)(param_2 + 2) = param_4;
    ppuVar1 = FUN_7ff6b4b7f420(0);
    pvVar2 = (void *)(**(code **)*ppuVar1)
                               (ppuVar1,(longlong)param_4 << 3,L"src\\QuestTableImpl.cpp",0x572);
    param_2[1] = pvVar2;
    in_RAX = memset(pvVar2,0,(longlong)param_4 << 3);
  }
  if (0 < param_5) {
    *(int *)(param_2 + 4) = param_5;
    ppuVar1 = FUN_7ff6b4b7f420(0);
    pvVar2 = (void *)(**(code **)*ppuVar1)
                               (ppuVar1,(longlong)param_5 << 3,L"src\\QuestTableImpl.cpp",0x578);
    param_2[3] = pvVar2;
    in_RAX = memset(pvVar2,0,(longlong)param_5 << 3);
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_59E00  FUN_7ff6b4b89e00  size=220 =====

undefined8
FUN_7ff6b4b89e00(undefined8 param_1,undefined8 param_2,longlong *param_3,longlong param_4,
                undefined8 param_5)

{
  longlong in_RAX;
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_4 + 0x40)) {
    lVar3 = 0;
    do {
      in_RAX = *(longlong *)(param_4 + 0x38);
      if (*(longlong **)(in_RAX + lVar3) != (longlong *)0x0) {
        plVar1 = (longlong *)(**(code **)(**(longlong **)(in_RAX + lVar3) + 0x10))();
        in_RAX = 0;
        if (plVar1 != (longlong *)0x0) {
          for (plVar1 = (longlong *)(**(code **)(*plVar1 + 8))(plVar1); in_RAX = 0,
              plVar1 != (longlong *)0x0; plVar1 = (longlong *)(**(code **)(*plVar1 + 0x10))(plVar1))
          {
            plVar2 = (longlong *)(**(code **)(*plVar1 + 0x58))(plVar1);
            in_RAX = (**(code **)(*plVar2 + 8))(plVar2);
            if ((char)in_RAX == '\0') break;
            (**(code **)(*param_3 + 8))(param_3,plVar1,*(undefined8 *)(param_4 + 8),param_5,0);
          }
        }
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 8;
    } while (iVar4 < *(int *)(param_4 + 0x40));
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_59EE0  FUN_7ff6b4b89ee0  size=281 =====

void FUN_7ff6b4b89ee0(longlong *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar2 = (**(code **)(*param_1 + 8))();
  uVar5 = 0;
  *param_2 = uVar2;
  uVar1 = *(ushort *)((longlong)param_1 + 10);
  param_2[3] = 0x330;
  param_2[1] = (uint)uVar1;
  param_2[2] = (uint)uVar1;
  uVar1 = *(ushort *)((longlong)param_1 + 10);
  param_2[5] = 0;
  param_2[4] = (uint)uVar1 * 0x330;
  FUN_7ff6b4b8fae0((int *)param_1[2],(ulonglong)*(ushort *)(param_1 + 1) << 3,
                   (undefined8 *)(param_2 + 6));
  FUN_7ff6b4b8fae0((int *)param_1[3],(ulonglong)*(ushort *)(param_1 + 1) << 3,
                   (undefined8 *)(param_2 + 10));
  if (((short)param_1[1] != 0) && (piVar3 = (int *)thunk_FUN_7ff6b4b31000(), piVar3 != (int *)0x0))
  {
    if ((short)param_1[1] != 0) {
      lVar6 = 0;
      do {
        if (*(longlong *)(lVar6 + param_1[2]) != 0) {
          FUN_7ff6b4b8fae0(*(int **)(lVar6 + param_1[2]),0x330,(undefined8 *)(piVar3 + uVar5 * 4));
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
        lVar6 = lVar6 + 8;
      } while (uVar4 < *(ushort *)(param_1 + 1));
    }
    FUN_7ff6b4b8fae0(piVar3,(ulonglong)*(ushort *)(param_1 + 1) << 4,(undefined8 *)(param_2 + 0xe));
    operator_delete__(piVar3);
  }
  return;
}



// ===== sub_5A030  FUN_7ff6b4b8a030  size=47 =====

undefined8 * FUN_7ff6b4b8a030(undefined8 *param_1,uint param_2)

{
  FUN_7ff6b4b88cd0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_7ff6b4b8cd00();
  }
  return param_1;
}



// ===== sub_5A060  FUN_7ff6b4b8a060  size=1857 =====

undefined8 FUN_7ff6b4b8a060(longlong param_1,undefined8 *param_2,longlong *param_3,longlong param_4)

{
  short sVar1;
  short sVar2;
  char cVar3;
  undefined **ppuVar4;
  void *pvVar5;
  longlong *plVar6;
  longlong *plVar7;
  short *psVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined8 uVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  
  (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
            (*(longlong **)(param_4 + 8),param_3,*(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),
             param_1 + 0x20);
  ppuVar4 = FUN_7ff6b4b7f420(0);
  pvVar5 = (void *)(**(code **)*ppuVar4)
                             (ppuVar4,*(undefined2 *)(param_1 + 0x24),L"src\\QuestTableImpl.cpp",
                              0x208);
  *param_2 = pvVar5;
  memset(pvVar5,0,(ulonglong)*(ushort *)(param_1 + 0x24));
  (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
            (*(longlong **)(param_4 + 8),param_3,*(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),
             *param_2,*(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_4 + 0x18),0);
  iVar15 = 0;
  iVar13 = 0;
  iVar14 = 0;
  iVar18 = 0;
  iVar20 = 0;
  plVar6 = (longlong *)(**(code **)(*param_3 + 8))();
  if (plVar6 != (longlong *)0x0) {
    do {
      plVar7 = (longlong *)(**(code **)(*plVar6 + 0x58))(plVar6);
      cVar3 = (**(code **)(*plVar7 + 8))();
      if (cVar3 == '\0') break;
      psVar8 = (short *)(**(code **)(*plVar6 + 0x18))(plVar6);
      psVar12 = psVar8;
      do {
        sVar1 = *psVar12;
        sVar2 = *(short *)((longlong)psVar12 +
                          ((longlong)PTR_u_filter_set_7ff6b4bee0a0 - (longlong)psVar8));
        if (sVar1 != sVar2) break;
        psVar12 = psVar12 + 1;
      } while (sVar2 != 0);
      if (sVar1 != sVar2) {
        psVar12 = psVar8;
        do {
          sVar1 = *psVar12;
          sVar2 = *(short *)((longlong)psVar12 +
                            ((longlong)PTR_u_case_7ff6b4bee0c0 - (longlong)psVar8));
          if (sVar1 != sVar2) break;
          psVar12 = psVar12 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          iVar15 = iVar15 + 1;
        }
        else {
          psVar12 = psVar8;
          do {
            sVar1 = *psVar12;
            sVar2 = *(short *)((longlong)psVar12 +
                              ((longlong)PTR_u_acquisition_loss_7ff6b4bee0b0 - (longlong)psVar8));
            if (sVar1 != sVar2) break;
            psVar12 = psVar12 + 1;
          } while (sVar2 != 0);
          if (sVar1 == sVar2) {
            iVar13 = iVar13 + 1;
          }
          else {
            psVar12 = psVar8;
            do {
              sVar1 = *psVar12;
              sVar2 = *(short *)((longlong)psVar12 +
                                ((longlong)PTR_u_basic_reward_7ff6b4bee0e0 - (longlong)psVar8));
              if (sVar1 != sVar2) break;
              psVar12 = psVar12 + 1;
            } while (sVar2 != 0);
            if (sVar1 == sVar2) {
              iVar14 = iVar14 + 1;
            }
            else {
              psVar12 = psVar8;
              do {
                sVar1 = *psVar12;
                sVar2 = *(short *)((longlong)psVar12 +
                                  ((longlong)PTR_u_fixed_reward_7ff6b4bee0e8 - (longlong)psVar8));
                if (sVar1 != sVar2) break;
                psVar12 = psVar12 + 1;
              } while (sVar2 != 0);
              if (sVar1 == sVar2) {
                iVar18 = iVar18 + 1;
              }
              else {
                lVar16 = (longlong)PTR_u_optional_reward_7ff6b4bee0f0 - (longlong)psVar8;
                do {
                  sVar1 = *psVar8;
                  sVar2 = *(short *)((longlong)psVar8 + lVar16);
                  if (sVar1 != sVar2) break;
                  psVar8 = psVar8 + 1;
                } while (sVar2 != 0);
                if (sVar1 == sVar2) {
                  iVar20 = iVar20 + 1;
                }
              }
            }
          }
        }
      }
      plVar6 = (longlong *)(**(code **)(*plVar6 + 0x10))();
    } while (plVar6 != (longlong *)0x0);
    if (0 < iVar15) {
      *(int *)(param_2 + 2) = iVar15;
      ppuVar4 = FUN_7ff6b4b7f420(0);
      pvVar5 = (void *)(**(code **)*ppuVar4)
                                 (ppuVar4,(longlong)iVar15 * 0x38,L"src\\QuestTableImpl.cpp",0x23a);
      param_2[1] = pvVar5;
      memset(pvVar5,0,(longlong)iVar15 * 0x38);
    }
    if (0 < iVar13) {
      *(int *)(param_2 + 4) = iVar13;
      ppuVar4 = FUN_7ff6b4b7f420(0);
      pvVar5 = (void *)(**(code **)*ppuVar4)
                                 (ppuVar4,(longlong)iVar13 << 3,L"src\\QuestTableImpl.cpp",0x241);
      param_2[3] = pvVar5;
      memset(pvVar5,0,(longlong)iVar13 << 3);
    }
  }
  if (0 < iVar20 + iVar18 + iVar14) {
    ppuVar4 = FUN_7ff6b4b7f420(0);
    puVar9 = (undefined8 *)(**(code **)*ppuVar4)(ppuVar4,0x28,L"src\\QuestTableImpl.cpp",0x247);
    param_2[5] = puVar9;
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    FUN_7ff6b4b89d40(param_1,(undefined8 *)param_2[5],iVar14,iVar18,iVar20);
  }
  plVar6 = (longlong *)param_2[5];
  iVar14 = 0;
  plVar7 = (longlong *)(**(code **)(*param_3 + 8))(param_3);
  uVar11 = 0;
  if (plVar7 != (longlong *)0x0) {
    lVar21 = 0;
    lVar22 = 0;
    lVar16 = 0;
    do {
      plVar10 = (longlong *)(**(code **)(*plVar7 + 0x58))(plVar7);
      uVar11 = (**(code **)(*plVar10 + 8))(plVar10);
      if ((char)uVar11 == '\0') break;
      psVar8 = (short *)(**(code **)(*plVar7 + 0x18))(plVar7);
      psVar12 = psVar8;
      do {
        sVar1 = *psVar12;
        sVar2 = *(short *)((longlong)psVar12 +
                          ((longlong)PTR_u_case_7ff6b4bee0c0 - (longlong)psVar8));
        if (sVar1 != sVar2) break;
        psVar12 = psVar12 + 1;
      } while (sVar2 != 0);
      lVar19 = lVar16;
      if (sVar1 == sVar2) {
        FUN_7ff6b4b892d0(param_1,(undefined4 *)((longlong)iVar14 * 0x38 + param_2[1]),0,plVar7,
                         param_4);
        iVar14 = iVar14 + 1;
      }
      else {
        psVar12 = psVar8;
        do {
          sVar1 = *psVar12;
          sVar2 = *(short *)((longlong)psVar12 +
                            ((longlong)PTR_u_acquisition_loss_7ff6b4bee0b0 - (longlong)psVar8));
          if (sVar1 != sVar2) break;
          psVar12 = psVar12 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
                    (*(longlong **)(param_4 + 8),plVar7,
                     *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),param_1 + 0x20);
          ppuVar4 = FUN_7ff6b4b7f420(0);
          pvVar5 = (void *)(**(code **)*ppuVar4)
                                     (ppuVar4,*(undefined2 *)(param_1 + 0x24),
                                      L"src\\QuestTableImpl.cpp",0x25e);
          memset(pvVar5,0,(ulonglong)*(ushort *)(param_1 + 0x24));
          (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
                    (*(longlong **)(param_4 + 8),plVar7,
                     *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),pvVar5,
                     *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_4 + 0x18),0);
          *(void **)(lVar22 + param_2[3]) = pvVar5;
          lVar22 = lVar22 + 8;
        }
        else {
          psVar12 = psVar8;
          do {
            sVar1 = *psVar12;
            sVar2 = *(short *)((longlong)psVar12 +
                              ((longlong)PTR_u_basic_reward_7ff6b4bee0e0 - (longlong)psVar8));
            if (sVar1 != sVar2) break;
            psVar12 = psVar12 + 1;
          } while (sVar2 != 0);
          if (sVar1 == sVar2) {
            if (*plVar6 == 0) {
              (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
                        (*(longlong **)(param_4 + 8),plVar7,
                         *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),param_1 + 0x20);
              ppuVar4 = FUN_7ff6b4b7f420(0);
              pvVar5 = (void *)(**(code **)*ppuVar4)
                                         (ppuVar4,*(undefined2 *)(param_1 + 0x24),
                                          L"src\\QuestTableImpl.cpp",0x26e);
              *plVar6 = (longlong)pvVar5;
              memset(pvVar5,0,(ulonglong)*(ushort *)(param_1 + 0x24));
              (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
                        (*(longlong **)(param_4 + 8),plVar7,
                         *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),*plVar6,
                         *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_4 + 0x18),0);
            }
          }
          else {
            psVar12 = psVar8;
            do {
              sVar1 = *psVar12;
              sVar2 = *(short *)((longlong)psVar12 +
                                ((longlong)PTR_u_fixed_reward_7ff6b4bee0e8 - (longlong)psVar8));
              if (sVar1 != sVar2) break;
              psVar12 = psVar12 + 1;
            } while (sVar2 != 0);
            if (sVar1 == sVar2) {
              (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
                        (*(longlong **)(param_4 + 8),plVar7,
                         *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),param_1 + 0x20);
              ppuVar4 = FUN_7ff6b4b7f420(0);
              pvVar5 = (void *)(**(code **)*ppuVar4)
                                         (ppuVar4,*(undefined2 *)(param_1 + 0x24),
                                          L"src\\QuestTableImpl.cpp",0x27d);
              memset(pvVar5,0,(ulonglong)*(ushort *)(param_1 + 0x24));
              (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
                        (*(longlong **)(param_4 + 8),plVar7,
                         *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),pvVar5,
                         *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_4 + 0x18),0);
              *(void **)(lVar21 + plVar6[1]) = pvVar5;
              lVar21 = lVar21 + 8;
            }
            else {
              lVar17 = (longlong)PTR_u_optional_reward_7ff6b4bee0f0 - (longlong)psVar8;
              do {
                sVar1 = *psVar8;
                sVar2 = *(short *)((longlong)psVar8 + lVar17);
                if (sVar1 != sVar2) break;
                psVar8 = psVar8 + 1;
              } while (sVar2 != 0);
              if (sVar1 == sVar2) {
                (**(code **)(**(longlong **)(param_4 + 8) + 0x10))
                          (*(longlong **)(param_4 + 8),plVar7,
                           *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),param_1 + 0x20);
                ppuVar4 = FUN_7ff6b4b7f420(0);
                pvVar5 = (void *)(**(code **)*ppuVar4)
                                           (ppuVar4,*(undefined2 *)(param_1 + 0x24),
                                            L"src\\QuestTableImpl.cpp",0x28a);
                memset(pvVar5,0,(ulonglong)*(ushort *)(param_1 + 0x24));
                (**(code **)(**(longlong **)(param_4 + 8) + 0x18))
                          (*(longlong **)(param_4 + 8),plVar7,
                           *(undefined8 *)(*(longlong *)(param_4 + 0x10) + 8),pvVar5,
                           *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_4 + 0x18),0);
                lVar19 = lVar16 + 8;
                *(void **)(lVar16 + plVar6[3]) = pvVar5;
              }
            }
          }
        }
      }
      plVar7 = (longlong *)(**(code **)(*plVar7 + 0x10))(plVar7);
      uVar11 = 0;
      lVar16 = lVar19;
    } while (plVar7 != (longlong *)0x0);
  }
  return CONCAT71((int7)((ulonglong)uVar11 >> 8),1);
}



// ===== sub_5A7B0  FUN_7ff6b4b8a7b0  size=2346 =====

ulonglong FUN_7ff6b4b8a7b0(longlong param_1,longlong param_2,undefined1 param_3,longlong *param_4,
                          longlong param_5)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined **ppuVar7;
  longlong *plVar8;
  void *pvVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong *plVar12;
  short *psVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong lVar17;
  short *psVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  longlong lVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  longlong local_res8;
  undefined8 uVar27;
  undefined8 uVar28;
  longlong local_48;
  
  lVar3 = param_5;
  ppuVar7 = FUN_7ff6b4b7f420(0);
  plVar8 = (longlong *)(**(code **)*ppuVar7)(ppuVar7,0x30,L"src\\QuestTableImpl.cpp",0x2de);
  *plVar8 = 0;
  plVar8[1] = 0;
  plVar8[2] = 0;
  plVar8[3] = 0;
  plVar8[4] = 0;
  plVar8[5] = 0;
  cVar4 = (**(code **)(**(longlong **)(param_5 + 8) + 0x10))
                    (*(longlong **)(param_5 + 8),param_4,
                     *(undefined8 *)(*(longlong *)(param_5 + 0x10) + 8),param_1 + 0x20);
  ppuVar7 = FUN_7ff6b4b7f420(0);
  pvVar9 = (void *)(**(code **)*ppuVar7)
                             (ppuVar7,*(undefined2 *)(param_1 + 0x24),L"src\\QuestTableImpl.cpp",
                              0x2e3);
  *plVar8 = (longlong)pvVar9;
  memset(pvVar9,0,(ulonglong)*(ushort *)(param_1 + 0x24));
  uVar10 = (ulonglong)*(ushort *)(param_1 + 0x24);
  uVar27 = *(undefined8 *)(param_5 + 0x18);
  uVar28 = 0;
  (**(code **)(**(longlong **)(param_5 + 8) + 0x18))();
  cVar5 = '\0';
  lVar22 = (longlong)cVar4 * 0x38 +
           *(longlong *)(*(longlong *)(*(longlong *)(param_5 + 0x10) + 8) + 0x10);
  plVar11 = *(longlong **)(lVar22 + 0x10);
  uVar19 = (uint)(short)plVar11[3];
  bVar26 = uVar19 == 0;
  if (0 < (int)uVar19) {
    puVar14 = (undefined8 *)*plVar11;
    uVar21 = (ulonglong)uVar19;
    do {
      lVar16 = 3;
      psVar18 = (short *)*puVar14;
      psVar13 = &DAT_7ff6b4bbe204;
      do {
        if (lVar16 == 0) break;
        lVar16 = lVar16 + -1;
        bVar26 = *psVar18 == *psVar13;
        psVar18 = psVar18 + 1;
        psVar13 = psVar13 + 1;
      } while (bVar26);
      if (bVar26) {
        cVar5 = *(char *)((ulonglong)*(ushort *)(puVar14 + 9) + *plVar8);
      }
      puVar14 = puVar14 + 0xb;
      uVar21 = uVar21 - 1;
      bVar26 = uVar21 == 0;
    } while (!bVar26);
  }
  iVar6 = cVar5 + -1;
  if (*(longlong *)(param_2 + 0x150 + (longlong)iVar6 * 8) == 0) {
    iVar20 = 0;
    if (0 < (int)uVar19) {
      lVar16 = 0;
      bVar26 = true;
      do {
        lVar17 = 5;
        psVar18 = *(short **)(*plVar11 + lVar16);
        psVar13 = &DAT_7ff6b4b95680;
        do {
          if (lVar17 == 0) break;
          lVar17 = lVar17 + -1;
          bVar26 = *psVar18 == *psVar13;
          psVar18 = psVar18 + 1;
          psVar13 = psVar13 + 1;
        } while (bVar26);
        if (bVar26) {
          *(undefined1 *)((ulonglong)*(ushort *)(*plVar11 + 0x48 + lVar16) + *plVar8) = param_3;
        }
        plVar11 = *(longlong **)(lVar22 + 0x10);
        iVar20 = iVar20 + 1;
        lVar16 = lVar16 + 0x58;
        bVar26 = iVar20 == (short)plVar11[3];
      } while (iVar20 < (short)plVar11[3]);
    }
    uVar19 = 0;
    iVar20 = 0;
    iVar23 = 0;
    iVar24 = 0;
    iVar25 = 0;
    param_5 = 0;
    plVar11 = (longlong *)(**(code **)(*param_4 + 8))();
    if (plVar11 != (longlong *)0x0) {
      do {
        plVar12 = (longlong *)(**(code **)(*plVar11 + 0x58))(plVar11);
        cVar5 = (**(code **)(*plVar12 + 8))();
        if (cVar5 == '\0') break;
        psVar13 = (short *)(**(code **)(*plVar11 + 0x18))(plVar11);
        psVar18 = psVar13;
        do {
          sVar1 = *psVar18;
          sVar2 = *(short *)((longlong)psVar18 +
                            ((longlong)PTR_u_case_7ff6b4bee0c0 - (longlong)psVar13));
          if (sVar1 != sVar2) break;
          psVar18 = psVar18 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
LAB_7ff6b4b8ab59:
          iVar20 = iVar20 + 1;
LAB_7ff6b4b8ab5b:
          uVar19 = (uint)param_5;
        }
        else {
          psVar18 = psVar13;
          do {
            sVar1 = *psVar18;
            sVar2 = *(short *)((longlong)psVar18 +
                              ((longlong)PTR_u_tutorial_case_7ff6b4bee0c8 - (longlong)psVar13));
            if (sVar1 != sVar2) break;
            psVar18 = psVar18 + 1;
          } while (sVar2 != 0);
          if (sVar1 == sVar2) goto LAB_7ff6b4b8ab59;
          psVar18 = psVar13;
          do {
            sVar1 = *psVar18;
            sVar2 = *(short *)((longlong)psVar18 +
                              ((longlong)PTR_u_completion_loss_7ff6b4bee0d0 - (longlong)psVar13));
            if (sVar1 != sVar2) break;
            psVar18 = psVar18 + 1;
          } while (sVar2 != 0);
          if (sVar1 == sVar2) {
            iVar23 = iVar23 + 1;
            goto LAB_7ff6b4b8ab5b;
          }
          psVar18 = psVar13;
          do {
            sVar1 = *psVar18;
            sVar2 = *(short *)((longlong)psVar18 +
                              ((longlong)PTR_u_basic_reward_7ff6b4bee0e0 - (longlong)psVar13));
            if (sVar1 != sVar2) break;
            psVar18 = psVar18 + 1;
          } while (sVar2 != 0);
          if (sVar1 == sVar2) {
            iVar24 = iVar24 + 1;
            goto LAB_7ff6b4b8ab5b;
          }
          psVar18 = psVar13;
          do {
            sVar1 = *psVar18;
            sVar2 = *(short *)((longlong)psVar18 +
                              ((longlong)PTR_u_fixed_reward_7ff6b4bee0e8 - (longlong)psVar13));
            if (sVar1 != sVar2) break;
            psVar18 = psVar18 + 1;
          } while (sVar2 != 0);
          if (sVar1 == sVar2) {
            iVar25 = iVar25 + 1;
            goto LAB_7ff6b4b8ab5b;
          }
          lVar22 = (longlong)PTR_u_optional_reward_7ff6b4bee0f0 - (longlong)psVar13;
          do {
            sVar1 = *psVar13;
            sVar2 = *(short *)((longlong)psVar13 + lVar22);
            if (sVar1 != sVar2) break;
            psVar13 = psVar13 + 1;
          } while (sVar2 != 0);
          if (sVar1 != sVar2) goto LAB_7ff6b4b8ab5b;
          uVar19 = (uint)param_5 + 1;
          param_5 = (longlong)uVar19;
        }
        plVar11 = (longlong *)(**(code **)(*plVar11 + 0x10))();
      } while (plVar11 != (longlong *)0x0);
      if (0 < iVar20) {
        *(int *)(plVar8 + 2) = iVar20;
        ppuVar7 = FUN_7ff6b4b7f420(0);
        pvVar9 = (void *)(**(code **)*ppuVar7)
                                   (ppuVar7,(longlong)iVar20 * 0x38,L"src\\QuestTableImpl.cpp",0x337
                                   );
        plVar8[1] = (longlong)pvVar9;
        memset(pvVar9,0,(longlong)iVar20 * 0x38);
      }
      if (0 < iVar23) {
        *(int *)(plVar8 + 4) = iVar23;
        ppuVar7 = FUN_7ff6b4b7f420(0);
        pvVar9 = (void *)(**(code **)*ppuVar7)
                                   (ppuVar7,(longlong)iVar23 << 3,L"src\\QuestTableImpl.cpp",0x33d);
        plVar8[3] = (longlong)pvVar9;
        memset(pvVar9,0,(longlong)iVar23 << 3);
      }
    }
    if (0 < (int)(uVar19 + iVar25 + iVar24)) {
      ppuVar7 = FUN_7ff6b4b7f420(0);
      puVar14 = (undefined8 *)(**(code **)*ppuVar7)(ppuVar7,0x28,L"src\\QuestTableImpl.cpp",0x343);
      plVar8[5] = (longlong)puVar14;
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
      puVar14[3] = 0;
      puVar14[4] = 0;
      FUN_7ff6b4b89d40(param_1,(undefined8 *)plVar8[5],iVar24,iVar25,uVar19);
    }
    plVar11 = (longlong *)plVar8[5];
    iVar20 = 0;
    plVar12 = (longlong *)(**(code **)(*param_4 + 8))();
    if (plVar12 != (longlong *)0x0) {
      local_48 = 0;
      param_5 = 0;
      local_res8 = 0;
      do {
        plVar15 = (longlong *)(**(code **)(*plVar12 + 0x58))(plVar12);
        cVar5 = (**(code **)(*plVar15 + 8))(plVar15);
        if (cVar5 == '\0') break;
        psVar13 = (short *)(**(code **)(*plVar12 + 0x18))(plVar12);
        psVar18 = psVar13;
        do {
          sVar1 = *psVar18;
          sVar2 = *(short *)((longlong)psVar18 +
                            ((longlong)PTR_u_case_7ff6b4bee0c0 - (longlong)psVar13));
          if (sVar1 != sVar2) break;
          psVar18 = psVar18 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          FUN_7ff6b4b892d0(param_1,(undefined4 *)((longlong)iVar20 * 0x38 + plVar8[1]),0,plVar12,
                           lVar3);
          iVar20 = iVar20 + 1;
        }
        else {
          psVar18 = psVar13;
          do {
            sVar1 = *psVar18;
            sVar2 = *(short *)((longlong)psVar18 +
                              ((longlong)PTR_u_tutorial_case_7ff6b4bee0c8 - (longlong)psVar13));
            if (sVar1 != sVar2) break;
            psVar18 = psVar18 + 1;
          } while (sVar2 != 0);
          if (sVar1 == sVar2) {
            FUN_7ff6b4b892d0(param_1,(undefined4 *)((longlong)iVar20 * 0x38 + plVar8[1]),1,plVar12,
                             lVar3);
            iVar20 = iVar20 + 1;
          }
          else {
            psVar18 = psVar13;
            do {
              sVar1 = *psVar18;
              sVar2 = *(short *)((longlong)psVar18 +
                                ((longlong)PTR_u_completion_loss_7ff6b4bee0d0 - (longlong)psVar13));
              if (sVar1 != sVar2) break;
              psVar18 = psVar18 + 1;
            } while (sVar2 != 0);
            if (sVar1 == sVar2) {
              (**(code **)(**(longlong **)(lVar3 + 8) + 0x10))
                        (*(longlong **)(lVar3 + 8),plVar12,
                         *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + 8),param_1 + 0x20);
              ppuVar7 = FUN_7ff6b4b7f420(0);
              pvVar9 = (void *)(**(code **)*ppuVar7)
                                         (ppuVar7,*(undefined2 *)(param_1 + 0x24),
                                          L"src\\QuestTableImpl.cpp",0x363);
              memset(pvVar9,0,(ulonglong)*(ushort *)(param_1 + 0x24));
              (**(code **)(**(longlong **)(lVar3 + 8) + 0x18))
                        (*(longlong **)(lVar3 + 8),plVar12,
                         *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + 8),pvVar9,
                         *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(lVar3 + 0x18),0);
              *(void **)(local_res8 + plVar8[3]) = pvVar9;
              local_res8 = local_res8 + 8;
            }
            else {
              psVar18 = psVar13;
              do {
                sVar1 = *psVar18;
                sVar2 = *(short *)((longlong)psVar18 +
                                  ((longlong)PTR_u_basic_reward_7ff6b4bee0e0 - (longlong)psVar13));
                if (sVar1 != sVar2) break;
                psVar18 = psVar18 + 1;
              } while (sVar2 != 0);
              if (sVar1 == sVar2) {
                if (*plVar11 == 0) {
                  (**(code **)(**(longlong **)(lVar3 + 8) + 0x10))
                            (*(longlong **)(lVar3 + 8),plVar12,
                             *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + 8),param_1 + 0x20);
                  ppuVar7 = FUN_7ff6b4b7f420(0);
                  pvVar9 = (void *)(**(code **)*ppuVar7)
                                             (ppuVar7,*(undefined2 *)(param_1 + 0x24),
                                              L"src\\QuestTableImpl.cpp",0x374);
                  *plVar11 = (longlong)pvVar9;
                  memset(pvVar9,0,(ulonglong)*(ushort *)(param_1 + 0x24));
                  (**(code **)(**(longlong **)(lVar3 + 8) + 0x18))
                            (*(longlong **)(lVar3 + 8),plVar12,
                             *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + 8),*plVar11,
                             *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(lVar3 + 0x18),0);
                }
              }
              else {
                psVar18 = psVar13;
                do {
                  sVar1 = *psVar18;
                  sVar2 = *(short *)((longlong)psVar18 +
                                    ((longlong)PTR_u_fixed_reward_7ff6b4bee0e8 - (longlong)psVar13))
                  ;
                  if (sVar1 != sVar2) break;
                  psVar18 = psVar18 + 1;
                } while (sVar2 != 0);
                if (sVar1 == sVar2) {
                  (**(code **)(**(longlong **)(lVar3 + 8) + 0x10))
                            (*(longlong **)(lVar3 + 8),plVar12,
                             *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + 8),param_1 + 0x20);
                  ppuVar7 = FUN_7ff6b4b7f420(0);
                  pvVar9 = (void *)(**(code **)*ppuVar7)
                                             (ppuVar7,*(undefined2 *)(param_1 + 0x24),
                                              L"src\\QuestTableImpl.cpp",899);
                  memset(pvVar9,0,(ulonglong)*(ushort *)(param_1 + 0x24));
                  (**(code **)(**(longlong **)(lVar3 + 8) + 0x18))
                            (*(longlong **)(lVar3 + 8),plVar12,
                             *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + 8),pvVar9,
                             *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(lVar3 + 0x18),0);
                  *(void **)(param_5 + plVar11[1]) = pvVar9;
                  param_5 = param_5 + 8;
                }
                else {
                  lVar22 = (longlong)PTR_u_optional_reward_7ff6b4bee0f0 - (longlong)psVar13;
                  do {
                    sVar1 = *psVar13;
                    sVar2 = *(short *)((longlong)psVar13 + lVar22);
                    if (sVar1 != sVar2) break;
                    psVar13 = psVar13 + 1;
                  } while (sVar2 != 0);
                  if (sVar1 == sVar2) {
                    (**(code **)(**(longlong **)(lVar3 + 8) + 0x10))
                              (*(longlong **)(lVar3 + 8),plVar12,
                               *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + 8),param_1 + 0x20);
                    ppuVar7 = FUN_7ff6b4b7f420(0);
                    pvVar9 = (void *)(**(code **)*ppuVar7)
                                               (ppuVar7,*(undefined2 *)(param_1 + 0x24),
                                                L"src\\QuestTableImpl.cpp",0x390);
                    memset(pvVar9,0,(ulonglong)*(ushort *)(param_1 + 0x24));
                    (**(code **)(**(longlong **)(lVar3 + 8) + 0x18))
                              (*(longlong **)(lVar3 + 8),plVar12,
                               *(undefined8 *)(*(longlong *)(lVar3 + 0x10) + 8),pvVar9,
                               *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(lVar3 + 0x18),0);
                    *(void **)(local_48 + plVar11[3]) = pvVar9;
                    local_48 = local_48 + 8;
                  }
                }
              }
            }
          }
        }
        plVar12 = (longlong *)(**(code **)(*plVar12 + 0x10))(plVar12);
      } while (plVar12 != (longlong *)0x0);
    }
    *(longlong **)(param_2 + 0x150 + (longlong)iVar6 * 8) = plVar8;
    uVar10 = CONCAT71((int7)(int3)((uint)iVar6 >> 8),1);
  }
  else {
    if (*plVar8 != 0) {
      ppuVar7 = FUN_7ff6b4b7f420(0);
      (**(code **)(*ppuVar7 + 0x10))
                (ppuVar7,*plVar8,L"src\\QuestTableImpl.cpp",0xbb,uVar10,uVar27,uVar28);
    }
    FUN_7ff6b4b88520(plVar8[1],(int)plVar8[2]);
    FUN_7ff6b4b882b0(plVar8[3],(int)plVar8[4]);
    FUN_7ff6b4b885c0((longlong *)plVar8[5]);
    ppuVar7 = FUN_7ff6b4b7f420(0);
    uVar10 = (**(code **)(*ppuVar7 + 0x10))(ppuVar7,plVar8,L"src\\QuestTableImpl.cpp",0xc2);
    uVar10 = uVar10 & 0xffffffffffffff00;
  }
  return uVar10;
}



// ===== sub_5B0E0  FUN_7ff6b4b8b0e0  size=2504 =====

ulonglong FUN_7ff6b4b8b0e0(longlong param_1,longlong *param_2,longlong param_3)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  uint uVar5;
  undefined **ppuVar6;
  longlong *_Dst;
  void *pvVar7;
  longlong *plVar8;
  longlong *plVar9;
  short *psVar10;
  short *psVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  short sVar19;
  byte bVar20;
  bool bVar21;
  char local_res8;
  longlong local_res18;
  longlong *local_res20;
  
  ppuVar6 = FUN_7ff6b4b7f420(0);
  _Dst = (longlong *)(**(code **)*ppuVar6)(ppuVar6,0x330,L"src\\QuestTableImpl.cpp",0x460);
  memset(_Dst,0,0x330);
  cVar4 = (**(code **)(**(longlong **)(param_3 + 8) + 0x10))
                    (*(longlong **)(param_3 + 8),param_2,
                     *(undefined8 *)(*(longlong *)(param_3 + 0x10) + 8),param_1 + 0x20);
  ppuVar6 = FUN_7ff6b4b7f420(0);
  pvVar7 = (void *)(**(code **)*ppuVar6)
                             (ppuVar6,*(undefined2 *)(param_1 + 0x24),L"src\\QuestTableImpl.cpp",
                              0x465);
  *_Dst = (longlong)pvVar7;
  memset(pvVar7,0,(ulonglong)*(ushort *)(param_1 + 0x24));
  iVar15 = 0;
  (**(code **)(**(longlong **)(param_3 + 8) + 0x18))
            (*(longlong **)(param_3 + 8),param_2,*(undefined8 *)(*(longlong *)(param_3 + 0x10) + 8),
             *_Dst,*(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_3 + 0x18),0);
  sVar19 = 0;
  puVar12 = *(undefined8 **)
             ((longlong)cVar4 * 0x38 +
              *(longlong *)(*(longlong *)(*(longlong *)(param_3 + 0x10) + 8) + 0x10) + 0x10);
  uVar5 = (uint)*(short *)(puVar12 + 3);
  bVar21 = uVar5 == 0;
  if (0 < (int)uVar5) {
    puVar12 = (undefined8 *)*puVar12;
    uVar18 = (ulonglong)uVar5;
    do {
      lVar14 = 3;
      psVar10 = (short *)*puVar12;
      psVar11 = &DAT_7ff6b4bbe204;
      do {
        if (lVar14 == 0) break;
        lVar14 = lVar14 + -1;
        bVar21 = *psVar10 == *psVar11;
        psVar10 = psVar10 + 1;
        psVar11 = psVar11 + 1;
      } while (bVar21);
      if (bVar21) {
        sVar19 = *(short *)((ulonglong)*(ushort *)(puVar12 + 9) + *_Dst);
      }
      puVar12 = puVar12 + 0xb;
      uVar18 = uVar18 - 1;
      bVar21 = uVar18 == 0;
    } while (!bVar21);
  }
  if (*(longlong *)(*(longlong *)(param_1 + 0x10) + (longlong)(sVar19 + -1) * 8) == 0) {
    plVar8 = (longlong *)(**(code **)(*param_2 + 8))(param_2);
    if (plVar8 != (longlong *)0x0) {
      do {
        plVar9 = (longlong *)(**(code **)(*plVar8 + 0x58))(plVar8);
        cVar4 = (**(code **)(*plVar9 + 8))();
        if (cVar4 == '\0') break;
        psVar10 = (short *)(**(code **)(*plVar8 + 0x18))(plVar8);
        lVar14 = (longlong)PTR_u_giveup_loss_7ff6b4bee0d8 - (longlong)psVar10;
        do {
          sVar2 = *psVar10;
          sVar3 = *(short *)((longlong)psVar10 + lVar14);
          if (sVar2 != sVar3) break;
          psVar10 = psVar10 + 1;
        } while (sVar3 != 0);
        if (sVar2 == sVar3) {
          iVar15 = iVar15 + 1;
        }
        plVar8 = (longlong *)(**(code **)(*plVar8 + 0x10))();
      } while (plVar8 != (longlong *)0x0);
      if (0 < iVar15) {
        *(int *)(_Dst + 0x65) = iVar15;
        ppuVar6 = FUN_7ff6b4b7f420(0);
        pvVar7 = (void *)(**(code **)*ppuVar6)
                                   (ppuVar6,(longlong)iVar15 << 3,L"src\\QuestTableImpl.cpp",0x493);
        _Dst[100] = (longlong)pvVar7;
        uVar18 = 0;
        if (pvVar7 == (void *)0x0) goto LAB_7ff6b4b8b22b;
        memset(pvVar7,0,(longlong)iVar15 << 3);
      }
    }
    local_res20 = (longlong *)(**(code **)(*param_2 + 8))(param_2);
    if (local_res20 != (longlong *)0x0) {
      lVar14 = 0;
      local_res18 = 0;
      do {
        lVar16 = param_1 + 0x20;
        plVar8 = (longlong *)(**(code **)(*local_res20 + 0x58))(local_res20);
        cVar4 = (**(code **)(*plVar8 + 8))(plVar8);
        if (cVar4 == '\0') break;
        psVar11 = (short *)(**(code **)(*local_res20 + 0x18))(local_res20);
        psVar10 = psVar11;
        do {
          sVar2 = *psVar10;
          sVar3 = *(short *)((longlong)psVar10 +
                            ((longlong)PTR_u_acquisition_7ff6b4bee070 - (longlong)psVar11));
          if (sVar2 != sVar3) break;
          psVar10 = psVar10 + 1;
        } while (sVar3 != 0);
        if (sVar2 == sVar3) {
          if (_Dst[1] == 0) {
            ppuVar6 = FUN_7ff6b4b7f420(0);
            puVar12 = (undefined8 *)
                      (**(code **)*ppuVar6)(ppuVar6,0x30,L"src\\QuestTableImpl.cpp",0x4a8);
            _Dst[1] = (longlong)puVar12;
            *puVar12 = 0;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12[3] = 0;
            puVar12[4] = 0;
            puVar12[5] = 0;
            FUN_7ff6b4b8a060(param_1,(undefined8 *)_Dst[1],local_res20,param_3);
          }
        }
        else {
          psVar10 = psVar11;
          do {
            sVar2 = *psVar10;
            sVar3 = *(short *)((longlong)psVar10 +
                              ((longlong)PTR_u_mission_step_7ff6b4bee078 - (longlong)psVar11));
            if (sVar2 != sVar3) break;
            psVar10 = psVar10 + 1;
          } while (sVar3 != 0);
          if (sVar2 == sVar3) {
            cVar4 = (**(code **)(**(longlong **)(param_3 + 8) + 0x10))
                              (*(longlong **)(param_3 + 8),local_res20,
                               *(undefined8 *)(*(longlong *)(param_3 + 0x10) + 8),lVar16);
            ppuVar6 = FUN_7ff6b4b7f420(0);
            pvVar7 = (void *)(**(code **)*ppuVar6)
                                       (ppuVar6,*(undefined2 *)(param_1 + 0x24),
                                        L"src\\QuestTableImpl.cpp",0x4b5);
            memset(pvVar7,0,(ulonglong)*(ushort *)(param_1 + 0x24));
            (**(code **)(**(longlong **)(param_3 + 8) + 0x18))
                      (*(longlong **)(param_3 + 8),local_res20,
                       *(undefined8 *)(*(longlong *)(param_3 + 0x10) + 8),pvVar7,
                       *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_3 + 0x18),0);
            local_res8 = '\0';
            puVar12 = *(undefined8 **)
                       ((longlong)cVar4 * 0x38 +
                        *(longlong *)(*(longlong *)(*(longlong *)(param_3 + 0x10) + 8) + 0x10) +
                       0x10);
            uVar5 = (uint)*(short *)(puVar12 + 3);
            bVar21 = uVar5 == 0;
            if (0 < (int)uVar5) {
              puVar12 = (undefined8 *)*puVar12;
              uVar18 = (ulonglong)uVar5;
              local_res8 = '\0';
              do {
                lVar14 = 3;
                psVar10 = (short *)*puVar12;
                psVar11 = &DAT_7ff6b4bbe204;
                do {
                  if (lVar14 == 0) break;
                  lVar14 = lVar14 + -1;
                  bVar21 = *psVar10 == *psVar11;
                  psVar10 = psVar10 + 1;
                  psVar11 = psVar11 + 1;
                } while (bVar21);
                if (bVar21) {
                  local_res8 = *(char *)((ulonglong)*(ushort *)(puVar12 + 9) + (longlong)pvVar7);
                }
                puVar12 = puVar12 + 0xb;
                uVar18 = uVar18 - 1;
                bVar21 = uVar18 == 0;
              } while (!bVar21);
            }
            lVar14 = (longlong)(local_res8 + -1);
            if (_Dst[lVar14 + 2] == 0) {
              _Dst[lVar14 + 2] = (longlong)pvVar7;
              iVar15 = (**(code **)*local_res20)(local_res20);
              if (iVar15 != 0) {
                (**(code **)(*local_res20 + 8))(local_res20);
                for (plVar8 = (longlong *)(**(code **)(*local_res20 + 8))(local_res20);
                    plVar8 != (longlong *)0x0;
                    plVar8 = (longlong *)(**(code **)(*plVar8 + 0x10))(plVar8)) {
                  plVar9 = (longlong *)(**(code **)(*plVar8 + 0x58))(plVar8);
                  cVar4 = (**(code **)(*plVar9 + 8))(plVar9);
                  if (cVar4 == '\0') break;
                  psVar11 = (short *)(**(code **)(*plVar8 + 0x18))(plVar8);
                  psVar10 = psVar11;
                  do {
                    sVar2 = *psVar10;
                    sVar3 = *(short *)((longlong)psVar10 +
                                      ((longlong)PTR_u_mission_7ff6b4bee080 - (longlong)psVar11));
                    if (sVar2 != sVar3) break;
                    psVar10 = psVar10 + 1;
                  } while (sVar3 != 0);
                  if (sVar2 == sVar3) {
                    FUN_7ff6b4b8a7b0(param_1,(longlong)_Dst,local_res8,plVar8,param_3);
                  }
                  else {
                    psVar10 = psVar11;
                    do {
                      sVar2 = *psVar10;
                      sVar3 = *(short *)((longlong)psVar10 +
                                        ((longlong)PTR_u_mission_step_success_7ff6b4bee088 -
                                        (longlong)psVar11));
                      if (sVar2 != sVar3) break;
                      psVar10 = psVar10 + 1;
                    } while (sVar3 != 0);
                    if (sVar2 == sVar3) {
                      iVar15 = 0;
                      plVar9 = (longlong *)(**(code **)(*plVar8 + 8))(plVar8);
                      if (plVar9 != (longlong *)0x0) {
                        do {
                          plVar13 = (longlong *)(**(code **)(*plVar9 + 0x58))(plVar9);
                          cVar4 = (**(code **)(*plVar13 + 8))();
                          if (cVar4 == '\0') break;
                          psVar10 = (short *)(**(code **)(*plVar9 + 0x18))(plVar9);
                          lVar16 = (longlong)PTR_u_reaction_set_7ff6b4bee0a8 - (longlong)psVar10;
                          do {
                            sVar2 = *psVar10;
                            sVar3 = *(short *)((longlong)psVar10 + lVar16);
                            if (sVar2 != sVar3) break;
                            psVar10 = psVar10 + 1;
                          } while (sVar3 != 0);
                          if (sVar2 == sVar3) {
                            iVar15 = iVar15 + 1;
                          }
                          plVar9 = (longlong *)(**(code **)(*plVar9 + 0x10))();
                        } while (plVar9 != (longlong *)0x0);
                        if (0 < iVar15) {
                          ppuVar6 = FUN_7ff6b4b7f420(0);
                          pvVar7 = (void *)(**(code **)*ppuVar6)
                                                     (ppuVar6,(longlong)iVar15 << 5,
                                                      L"src\\QuestTableImpl.cpp",0x4fb);
                          _Dst[lVar14 + 0x12] = (longlong)pvVar7;
                          if (pvVar7 == (void *)0x0) goto LAB_7ff6b4b8b755;
                          memset(pvVar7,0,(longlong)iVar15 << 5);
                        }
                      }
                      *(undefined4 *)((longlong)_Dst + lVar14 * 4 + 0x110) = 0;
                      for (plVar9 = (longlong *)(**(code **)(*plVar8 + 8))(plVar8);
                          plVar9 != (longlong *)0x0;
                          plVar9 = (longlong *)(**(code **)(*plVar9 + 0x10))(plVar9)) {
                        plVar13 = (longlong *)(**(code **)(*plVar9 + 0x58))(plVar9);
                        cVar4 = (**(code **)(*plVar13 + 8))(plVar13);
                        if (cVar4 == '\0') break;
                        psVar10 = (short *)(**(code **)(*plVar9 + 0x18))(plVar9);
                        lVar16 = (longlong)PTR_u_reaction_set_7ff6b4bee0a8 - (longlong)psVar10;
                        do {
                          sVar2 = *psVar10;
                          sVar3 = *(short *)((longlong)psVar10 + lVar16);
                          if (sVar2 != sVar3) break;
                          psVar10 = psVar10 + 1;
                        } while (sVar3 != 0);
                        if (sVar2 == sVar3) {
                          FUN_7ff6b4b89060(param_1,(undefined8 *)_Dst[lVar14 + 0x12],plVar9,param_3)
                          ;
                          piVar1 = (int *)((longlong)_Dst + lVar14 * 4 + 0x110);
                          *piVar1 = *piVar1 + 1;
                        }
                      }
                    }
                    else {
                      lVar16 = (longlong)PTR_u_mission_step_fail_7ff6b4bee090 - (longlong)psVar11;
                      do {
                        sVar2 = *psVar11;
                        sVar3 = *(short *)((longlong)psVar11 + lVar16);
                        if (sVar2 != sVar3) break;
                        psVar11 = psVar11 + 1;
                      } while (sVar3 != 0);
                      if (sVar2 == sVar3) {
                        FUN_7ff6b4b895b0(param_1,(longlong)_Dst,local_res8,plVar8,param_3);
                      }
                    }
                  }
LAB_7ff6b4b8b755:
                }
              }
            }
LAB_7ff6b4b8b777:
            lVar14 = local_res18;
          }
          else {
            psVar10 = psVar11;
            do {
              sVar2 = *psVar10;
              sVar3 = *(short *)((longlong)psVar10 +
                                ((longlong)PTR_u_giveup_loss_7ff6b4bee0d8 - (longlong)psVar11));
              if (sVar2 != sVar3) break;
              psVar10 = psVar10 + 1;
            } while (sVar3 != 0);
            if (sVar2 == sVar3) {
              (**(code **)(**(longlong **)(param_3 + 8) + 0x10))
                        (*(longlong **)(param_3 + 8),local_res20,
                         *(undefined8 *)(*(longlong *)(param_3 + 0x10) + 8),lVar16);
              ppuVar6 = FUN_7ff6b4b7f420(0);
              pvVar7 = (void *)(**(code **)*ppuVar6)
                                         (ppuVar6,*(undefined2 *)(param_1 + 0x24),
                                          L"src\\QuestTableImpl.cpp",0x51f);
              uVar18 = 0;
              if (pvVar7 == (void *)0x0) goto LAB_7ff6b4b8b22b;
              memset(pvVar7,0,(ulonglong)*(ushort *)(param_1 + 0x24));
              (**(code **)(**(longlong **)(param_3 + 8) + 0x18))
                        (*(longlong **)(param_3 + 8),local_res20,
                         *(undefined8 *)(*(longlong *)(param_3 + 0x10) + 8),pvVar7,
                         *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_3 + 0x18),0);
              local_res18 = lVar14 + 8;
              *(void **)(lVar14 + _Dst[100]) = pvVar7;
              lVar14 = local_res18;
            }
            else {
              psVar10 = psVar11;
              do {
                sVar2 = *psVar10;
                sVar3 = *(short *)((longlong)psVar10 +
                                  ((longlong)PTR_u_completion_7ff6b4bee098 - (longlong)psVar11));
                if (sVar2 != sVar3) break;
                psVar10 = psVar10 + 1;
              } while (sVar3 != 0);
              if (sVar2 == sVar3) {
                if (_Dst[0x5a] == 0) {
                  ppuVar6 = FUN_7ff6b4b7f420(0);
                  puVar12 = (undefined8 *)
                            (**(code **)*ppuVar6)(ppuVar6,0x10,L"src\\QuestTableImpl.cpp",0x534);
                  _Dst[0x5a] = (longlong)puVar12;
                  *puVar12 = 0;
                  puVar12[1] = 0;
                  FUN_7ff6b4b898d0(param_1,(longlong *)_Dst[0x5a],local_res20,param_3);
                }
              }
              else {
                lVar17 = (longlong)PTR_u_transit_7ff6b4bee100 - (longlong)psVar11;
                do {
                  sVar2 = *psVar11;
                  sVar3 = *(short *)((longlong)psVar11 + lVar17);
                  if (sVar2 != sVar3) break;
                  psVar11 = psVar11 + 1;
                } while (sVar3 != 0);
                if (sVar2 == sVar3) {
                  cVar4 = (**(code **)(**(longlong **)(param_3 + 8) + 0x10))
                                    (*(longlong **)(param_3 + 8),local_res20,
                                     *(undefined8 *)(*(longlong *)(param_3 + 0x10) + 8),lVar16);
                  ppuVar6 = FUN_7ff6b4b7f420(0);
                  pvVar7 = (void *)(**(code **)*ppuVar6)
                                             (ppuVar6,*(undefined2 *)(param_1 + 0x24),
                                              L"src\\QuestTableImpl.cpp",0x540);
                  memset(pvVar7,0,(ulonglong)*(ushort *)(param_1 + 0x24));
                  (**(code **)(**(longlong **)(param_3 + 8) + 0x18))
                            (*(longlong **)(param_3 + 8),local_res20,
                             *(undefined8 *)(*(longlong *)(param_3 + 0x10) + 8),pvVar7,
                             *(undefined2 *)(param_1 + 0x24),*(undefined8 *)(param_3 + 0x18),0);
                  bVar20 = 0;
                  puVar12 = *(undefined8 **)
                             ((longlong)cVar4 * 0x38 +
                              *(longlong *)(*(longlong *)(*(longlong *)(param_3 + 0x10) + 8) + 0x10)
                             + 0x10);
                  uVar5 = (uint)*(short *)(puVar12 + 3);
                  bVar21 = uVar5 == 0;
                  if (0 < (int)uVar5) {
                    puVar12 = (undefined8 *)*puVar12;
                    uVar18 = (ulonglong)uVar5;
                    do {
                      lVar14 = 3;
                      psVar10 = (short *)*puVar12;
                      psVar11 = &DAT_7ff6b4bbe204;
                      do {
                        if (lVar14 == 0) break;
                        lVar14 = lVar14 + -1;
                        bVar21 = *psVar10 == *psVar11;
                        psVar10 = psVar10 + 1;
                        psVar11 = psVar11 + 1;
                      } while (bVar21);
                      if (bVar21) {
                        bVar20 = *(byte *)((ulonglong)*(ushort *)(puVar12 + 9) + (longlong)pvVar7);
                      }
                      puVar12 = puVar12 + 0xb;
                      uVar18 = uVar18 - 1;
                      bVar21 = uVar18 == 0;
                    } while (!bVar21);
                  }
                  if ((('\0' < (char)bVar20) && (bVar20 < 10)) &&
                     (_Dst[(longlong)(char)bVar20 + 0x5a] == 0)) {
                    ppuVar6 = FUN_7ff6b4b7f420(0);
                    puVar12 = (undefined8 *)
                              (**(code **)*ppuVar6)(ppuVar6,0x98,L"src\\QuestTableImpl.cpp",0x554);
                    _Dst[(longlong)(char)bVar20 + 0x5a] = (longlong)puVar12;
                    memset(puVar12,0,0x98);
                    *puVar12 = pvVar7;
                    FUN_7ff6b4b89ae0(param_1,_Dst[(longlong)(char)bVar20 + 0x5a],local_res20,param_3
                                    );
                  }
                  goto LAB_7ff6b4b8b777;
                }
              }
            }
          }
        }
        local_res20 = (longlong *)(**(code **)(*local_res20 + 0x10))(local_res20);
      } while (local_res20 != (longlong *)0x0);
    }
    *(longlong **)(*(longlong *)(param_1 + 0x10) + (longlong)(sVar19 + -1) * 8) = _Dst;
    lVar14 = *(longlong *)(param_1 + 0x18);
    *(longlong **)(lVar14 + (ulonglong)*(ushort *)(param_1 + 10) * 8) = _Dst;
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
    uVar18 = CONCAT71((int7)((ulonglong)lVar14 >> 8),1);
  }
  else {
    uVar18 = FUN_7ff6b4b88700(_Dst);
LAB_7ff6b4b8b22b:
    uVar18 = uVar18 & 0xffffffffffffff00;
  }
  return uVar18;
}



// ===== sub_5BAB0  FUN_7ff6b4b8bab0  size=377 =====

undefined8
FUN_7ff6b4b8bab0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                undefined8 param_5)

{
  undefined **ppuVar1;
  void *pvVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  longlong local_18;
  undefined8 local_10;
  
  local_10 = param_5;
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(*(longlong *)(param_4 + 8) + 0x20);
  local_28 = param_2;
  local_20 = param_3;
  local_18 = param_4;
  ppuVar1 = FUN_7ff6b4b7f420(0);
  pvVar2 = (void *)(**(code **)*ppuVar1)
                             (ppuVar1,(ulonglong)*(ushort *)(param_1 + 8) << 3,
                              L"src\\QuestTableImpl.cpp",0x5a5);
  *(void **)(param_1 + 0x10) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    memset(pvVar2,0,(ulonglong)*(ushort *)(param_1 + 8) << 3);
    ppuVar1 = FUN_7ff6b4b7f420(0);
    pvVar2 = (void *)(**(code **)*ppuVar1)
                               (ppuVar1,(ulonglong)*(ushort *)(param_1 + 8) << 3,
                                L"src\\QuestTableImpl.cpp",0x5ad);
    *(void **)(param_1 + 0x18) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      pvVar2 = memset(pvVar2,0,(ulonglong)*(ushort *)(param_1 + 8) << 3);
      iVar7 = 0;
      if (0 < *(int *)(param_4 + 0x40)) {
        lVar6 = 0;
        do {
          pvVar2 = *(void **)(param_4 + 0x38);
          if (*(longlong **)((longlong)pvVar2 + lVar6) != (longlong *)0x0) {
            plVar3 = (longlong *)(**(code **)(**(longlong **)((longlong)pvVar2 + lVar6) + 0x10))();
            pvVar2 = (void *)0x0;
            if (plVar3 != (longlong *)0x0) {
              for (plVar3 = (longlong *)(**(code **)(*plVar3 + 8))(plVar3); pvVar2 = (void *)0x0,
                  plVar3 != (longlong *)0x0;
                  plVar3 = (longlong *)(**(code **)(*plVar3 + 0x10))(plVar3)) {
                plVar4 = (longlong *)(**(code **)(*plVar3 + 0x58))(plVar3);
                pvVar2 = (void *)(**(code **)(*plVar4 + 8))(plVar4);
                if ((char)pvVar2 == '\0') break;
                uVar5 = FUN_7ff6b4b8b0e0(param_1,plVar3,(longlong)&local_28);
                if ((char)uVar5 == '\0') {
                  return uVar5 & 0xffffffffffffff00;
                }
              }
            }
          }
          iVar7 = iVar7 + 1;
          lVar6 = lVar6 + 8;
        } while (iVar7 < *(int *)(param_4 + 0x40));
      }
      return CONCAT71((int7)((ulonglong)pvVar2 >> 8),1);
    }
  }
  return 0;
}


