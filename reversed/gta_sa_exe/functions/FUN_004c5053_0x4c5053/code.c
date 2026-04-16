/*
 * Decompiled function
 * Entry address: 0x4c5053
 * Signature: undefined FUN_004c5053(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_00734b10 @ 0x734b10 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_007c77f0 @ 0x7c77f0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c5053(void)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  
  iVar4 = FUN_00734820();
  iVar4 = *(int *)(*(int *)(iVar4 + 0x18) + 0x5c);
  *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x10) * 1.2;
  puVar5 = (undefined4 *)FUN_00734b10();
  FUN_00749b70();
  iVar4 = FUN_00734820();
  uVar6 = FUN_007c7550(*(undefined4 *)(iVar4 + 0x18));
  iVar4 = *(int *)(iVar4 + 0x18);
  iVar10 = 0;
  if (0 < *(int *)(iVar4 + 0x14)) {
    iVar9 = 0;
    do {
      iVar7 = FUN_007c77f0(uVar6);
      pfVar2 = (float *)(iVar7 + 4 + iVar9);
      pfVar1 = (float *)(iVar7 + iVar9);
      pfVar8 = (float *)(iVar7 + iVar9);
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + 0x10;
      fVar3 = 1.0 / (*pfVar2 + *pfVar1 + pfVar8[2] + pfVar8[3]);
      *pfVar8 = fVar3 * *pfVar8;
      pfVar8[1] = fVar3 * pfVar8[1];
      pfVar8[2] = fVar3 * pfVar8[2];
      pfVar8[3] = fVar3 * pfVar8[3];
    } while (iVar10 < *(int *)(iVar4 + 0x14));
  }
  *puVar5 = 0x3000;
  return;
}

