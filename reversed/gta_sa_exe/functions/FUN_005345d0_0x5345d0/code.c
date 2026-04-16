/*
 * Decompiled function
 * Entry address: 0x5345d0
 * Signature: undefined FUN_005345d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: thunk_FUN_00408375 @ 0x54eea0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0054ef90 @ 0x54ef90 | (global)
 * CALLEE: FUN_0054ee30 @ 0x54ee30 | (global)
 * CALLEE: FUN_00533560 @ 0x533560 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4[6] | undefined4[6
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005345d0(void)

{
  float fVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined2 uVar7;
  uint uVar6;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [6];
  int aiStack_78 [6];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c8b8;
  pvStack_c = ExceptionList;
  puVar2 = *(undefined4 **)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
  auStack_90[0] = *puVar2;
  iVar8 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
  auStack_90[1] = puVar2[1];
  auStack_90[2] = puVar2[2];
  auStack_90[3] = *(undefined4 *)(iVar8 + 0xc);
  auStack_90[4] = *(undefined4 *)(iVar8 + 0x10);
  auStack_90[5] = *(undefined4 *)(iVar8 + 0x14);
  if (*(int *)(in_ECX + 0x14) == 0) {
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    ExceptionList = &pvStack_c;
    FUN_0054ef90(in_ECX + 4);
    FUN_0054ee30(aiStack_78,2,&uStack_a0,&DAT_00b6fb7c);
  }
  else {
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 0;
    ExceptionList = &pvStack_c;
    FUN_0059b920(*(int *)(in_ECX + 0x14),auStack_54);
    thunk_FUN_00408375(aiStack_78,2,auStack_54,&DAT_00b6fb7c);
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  pfVar9 = (float *)&DAT_00b6fbec;
  iVar8 = 0;
  do {
    uStack_ac = auStack_90[(*(int *)((int)aiStack_78 + iVar8) >> 0x1f) * -3];
    uStack_a8 = auStack_90[(*(int *)((int)aiStack_78 + iVar8 + 4) >> 0x1f) * -3 + 1];
    uStack_a4 = auStack_90[(*(int *)((int)aiStack_78 + iVar8 + 8) >> 0x1f) * -3 + 2];
    pfVar5 = (float *)FUN_00533560(auStack_60,&uStack_ac);
    fVar3 = pfVar5[2];
    fVar4 = *pfVar5 * *(float *)((int)&DAT_00b6fb7c + iVar8) +
            pfVar5[1] * *(float *)((int)&DAT_00b6fb80 + iVar8) +
            fVar3 * *(float *)((int)&DAT_00b6fb84 + iVar8);
    fVar1 = pfVar9[-4];
    uVar7 = (undefined2)((uint)fVar3 >> 0x10);
    uVar6 = CONCAT22(uVar7,(ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                           (ushort)(fVar4 == fVar1) << 0xe);
    if (fVar4 < fVar1 == 0 && (fVar4 == fVar1) == 0) {
      uVar6 = CONCAT31((int3)(uVar6 >> 8),DAT_00b6f998);
      if (DAT_00b6f998 == '\0') {
LAB_005347c4:
        _DAT_00b71808 = _DAT_00b71808 + 1;
        ExceptionList = pvStack_c;
        return uVar6 & 0xffffff00;
      }
      fVar3 = *pfVar5 * *(float *)((int)&DAT_00b6fbac + iVar8) +
              pfVar5[1] * *(float *)((int)&DAT_00b6fbb0 + iVar8) +
              fVar3 * *(float *)((int)&DAT_00b6fbb4 + iVar8);
      fVar1 = *pfVar9;
      uVar6 = CONCAT22(uVar7,(ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10
                             | (ushort)(fVar3 == fVar1) << 0xe);
      if (fVar3 >= fVar1 && (fVar3 == fVar1) == 0) goto LAB_005347c4;
    }
    iVar8 = iVar8 + 0xc;
    pfVar9 = pfVar9 + 1;
    if (0x17 < iVar8) {
      ExceptionList = pvStack_c;
      return CONCAT31((int3)(uVar6 >> 8),1);
    }
  } while( true );
}

