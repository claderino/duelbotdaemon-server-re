// #### module: PropertySync.cpp   (1 functions) ####

// ===== sub_361D0  FUN_7ff6b4b661d0  size=615 =====

ulonglong FUN_7ff6b4b661d0(undefined8 *param_1,ushort *param_2,longlong param_3,longlong *param_4)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  ushort *_Src;
  ushort *puVar6;
  short *psVar7;
  int iVar8;
  
  if ((param_2 == (ushort *)0x0) || (puVar6 = param_2, param_3 == 0)) {
    return 0;
  }
  do {
    if ((ushort *)((longlong)param_2 + param_3) <= puVar6) {
      return (longlong)puVar6 - (longlong)param_2 & 0xffff;
    }
    uVar1 = *puVar6;
    _Src = puVar6 + 1;
    iVar5 = 0;
    if (*(int *)(param_1 + 1) < 1) {
LAB_7ff6b4b66266:
      FUN_7ff6b4b65bd0(0,L"source\\PropertySync.cpp",0x3c6,
                       L"== CRASH == [property], PropertySync::SetWithPair failed, fid:%d, data:%p, size:%d"
                       ,(char)uVar1);
      FUN_7ff6b4b64ff0(L"source\\PropertySync.cpp",0x3c6,
                       L"== CRASH == [property], PropertySync::SetWithPair failed, fid:%d, data:%p, size:%d"
                       ,(ulonglong)uVar1);
      return 0xffffffff;
    }
    psVar7 = (short *)*param_1;
    while ((int)*psVar7 != (uint)uVar1) {
      iVar5 = iVar5 + 1;
      psVar7 = psVar7 + 0x10;
      if (*(int *)(param_1 + 1) <= iVar5) goto LAB_7ff6b4b66266;
    }
    iVar8 = *(int *)(psVar7 + 2);
    if (iVar8 == 5) {
      uVar2 = *_Src;
      iVar8 = 0;
      do {
        lVar4 = (longlong)iVar8;
        if ((*(int *)(psVar7 + lVar4 * 0x10 + 2) != 5) || (*(int *)(param_1 + 1) <= iVar8 + iVar5))
        break;
        bVar3 = (byte)iVar8;
        iVar8 = iVar8 + 1;
        *(bool *)((longlong)param_1 + *(longlong *)(psVar7 + lVar4 * 0x10 + 0xc)) =
             (byte)(((&DAT_7ff6b4bee470)[lVar4] & (byte)uVar2) >> (bVar3 & 0x1f)) != 0;
      } while (iVar8 < 8);
      puVar6 = (ushort *)((longlong)puVar6 + 3);
    }
    else if (*(short *)(&DAT_7ff6b4ba0418 + (longlong)iVar8 * 2) < 1) {
      if (iVar8 == 6) {
        uVar2 = *_Src;
        FUN_7ff6b4b65e90((short *)((longlong)param_1 + *(longlong *)(psVar7 + 0xc)),
                         (short *)(puVar6 + 2),uVar2);
        puVar6 = puVar6 + (longlong)(short)uVar2 + 2;
      }
      else {
        if (iVar8 != 8) {
          return 0;
        }
        uVar2 = *_Src;
        FUN_7ff6b4b65f70((ushort *)((longlong)param_1 + *(longlong *)(psVar7 + 0xc)),puVar6 + 2,
                         uVar2);
        puVar6 = (ushort *)((longlong)(puVar6 + 2) + (longlong)(short)uVar2);
      }
    }
    else {
      if ((ulonglong)(((longlong)param_2 + param_3) - (longlong)_Src) <
          (ulonglong)(longlong)*(short *)(&DAT_7ff6b4ba0418 + (longlong)iVar8 * 2)) {
        return 0;
      }
      memmove((void *)((longlong)param_1 + *(longlong *)(psVar7 + 0xc)),_Src,(longlong)psVar7[4]);
      puVar6 = (ushort *)((longlong)_Src + (longlong)psVar7[4]);
    }
    if (param_4 != (longlong *)0x0) {
      (**(code **)(*param_4 + 8))(param_4,uVar1);
    }
  } while( true );
}


