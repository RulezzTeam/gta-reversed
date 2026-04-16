/*
 * Decompiled function
 * Entry address: 0x44a3c0
 * Signature: undefined FUN_0044a3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004489f0 @ 0x4489f0 | (global)
 * CALLEE: FUN_00449760 @ 0x449760 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_0044a3c0(int param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int extraout_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float fStack_10;
  
  uVar8 = 0xffffffff;
  uVar7 = 0;
  fStack_10 = 99999.9;
  if (DAT_0096c024 != 0) {
    pfVar5 = (float *)&DAT_0096c048;
    do {
      if ((0x20 < *(byte *)(pfVar5 + 0x13)) && (*(byte *)(pfVar5 + 0x13) < 0x24)) {
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar2 = (float *)(param_1 + 4);
        }
        else {
          pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        }
        fVar1 = SQRT((*pfVar2 - *pfVar5) * (*pfVar2 - *pfVar5) +
                     (pfVar2[1] - pfVar5[1]) * (pfVar2[1] - pfVar5[1]));
        if (fVar1 < fStack_10) {
          uVar8 = uVar7;
          fStack_10 = fVar1;
        }
      }
      uVar7 = uVar7 + 1;
      pfVar5 = pfVar5 + 0x36;
    } while (uVar7 < DAT_0096c024);
    if (-1 < (int)uVar8) {
      iVar3 = FUN_004489f0((&DAT_0096c094)[uVar8 * 0xd8]);
      iVar4 = iVar3 * 0x100;
      iVar6 = extraout_ECX;
      if ((ushort)extraout_ECX < (ushort)(&DAT_0096abea)[iVar3 * 0x80]) {
        iVar6 = 1;
      }
      if ((&DAT_0096ac2a)[iVar3 * 0x80] != 0) {
        iVar6 = iVar6 + 1;
      }
      if (*(short *)(&DAT_0096ac6a + iVar4) != 0) {
        iVar6 = iVar6 + 1;
      }
      if (iVar6 == 3) {
        puVar9 = (undefined4 *)(&DAT_0096ac18 + iVar4);
        puVar10 = (undefined4 *)(&DAT_0096abd8 + iVar4);
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        puVar9 = (undefined4 *)(&DAT_0096ac58 + iVar4);
        puVar10 = (undefined4 *)(&DAT_0096ac18 + iVar4);
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
      }
      FUN_00449760(param_1);
    }
  }
  return;
}

