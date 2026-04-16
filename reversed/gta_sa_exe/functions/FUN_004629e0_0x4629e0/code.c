/*
 * Decompiled function
 * Entry address: 0x4629e0
 * Signature: undefined FUN_004629e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00402033 @ 0x402033 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_004619c0 @ 0x4619c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004629e0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined1 auStack_290 [520];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_00837c73;
  pvStack_c = ExceptionList;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_4 = 1;
  ExceptionList = &pvStack_c;
  iVar7 = FUN_0056e230(0xffffffff);
  if (*(short *)(iVar7 + 0x1c) != 0) {
    iVar7 = FUN_0056e0d0(0xffffffff,0);
    if (iVar7 != 0) {
      if (DAT_00a43584 == '\0') {
        puVar9 = &DAT_00a43438;
        for (iVar7 = 0x51; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = &DAT_01010101;
          puVar9 = puVar9 + 1;
        }
        *(undefined1 *)puVar9 = 1;
      }
      DAT_00a43584 = 1;
      FUN_00402033();
      return;
    }
  }
  DAT_00a43584 = 0;
  iVar7 = (DAT_00b7cb4c & 0xf) * 0x1c;
  if ((&DAT_00a43ad0)[iVar7] != '\0') {
    fVar1 = *(float *)(&DAT_00a43ac0 + iVar7);
    fVar2 = *(float *)(&DAT_00a43acc + iVar7);
    fVar3 = *(float *)(&DAT_00a43abc + iVar7);
    fVar4 = *(float *)(&DAT_00a43ac8 + iVar7);
    fVar5 = *(float *)(&DAT_00a43ac4 + iVar7);
    fVar6 = *(float *)(&DAT_00a43ab8 + iVar7);
    pfVar8 = (float *)FUN_0056e010(auStack_290,0xffffffff);
    fVar1 = (fVar1 + fVar2) * 0.5 - pfVar8[2];
    fVar3 = (fVar3 + fVar4) * 0.5 - pfVar8[1];
    fVar2 = (fVar5 + fVar6) * 0.5 - *pfVar8;
    if (90.0 <= SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2)) {
      (&DAT_00a43ad1)[iVar7] = 1;
    }
    else if ((&DAT_00a43ad1)[iVar7] != '\0') {
      FUN_004619c0(*(undefined4 *)(&DAT_00a43ab8 + iVar7),*(undefined4 *)(&DAT_00a43abc + iVar7),
                   *(undefined4 *)(&DAT_00a43ac0 + iVar7),*(undefined4 *)(&DAT_00a43ac4 + iVar7),
                   *(undefined4 *)(&DAT_00a43ac8 + iVar7),*(undefined4 *)(&DAT_00a43acc + iVar7),
                   (&DAT_00a43ad2)[iVar7]);
      (&DAT_00a43ad1)[iVar7] = 0;
    }
  }
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_0059acd0();
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

