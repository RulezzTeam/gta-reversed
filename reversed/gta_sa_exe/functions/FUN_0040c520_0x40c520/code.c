/*
 * Decompiled function
 * Entry address: 0x40c520
 * Signature: undefined FUN_0040c520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_0040c270 @ 0x40c270 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_0040c520(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_1c;
  int iStack_4;
  
  pfVar6 = param_1;
  fVar5 = DAT_00b76848;
  fVar1 = *param_1 - DAT_00b76848;
  fVar2 = DAT_00b76848 + *param_1;
  fVar3 = param_1[1] - DAT_00b76848;
  fVar4 = DAT_00b76848 + param_1[1];
  uVar7 = FUN_00821b40();
  uVar7 = ((int)uVar7 < 1) - 1 & uVar7;
  uVar8 = FUN_00821b40();
  uVar8 = ((int)uVar8 < 1) - 1 & uVar8;
  iStack_1c = FUN_00821b40();
  if (0x1c < iStack_1c) {
    iStack_1c = 0x1d;
  }
  iVar9 = FUN_00821b40();
  iVar10 = 0x1d;
  if (iVar9 < 0x1d) {
    iVar10 = iVar9;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  if ((int)uVar8 <= iVar10) {
    param_1 = (float *)(&DAT_00b99eb8 + uVar8 * 0x1e + uVar7);
    iStack_4 = (iVar10 - uVar8) + 1;
    do {
      if ((int)uVar7 <= iStack_1c) {
        iVar10 = (iStack_1c - uVar7) + 1;
        puVar11 = param_1;
        do {
          FUN_0040c270(puVar11,*pfVar6,pfVar6[1],fVar1,fVar3,fVar2,fVar4,fVar5,param_2);
          puVar11 = puVar11 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      param_1 = param_1 + 0x1e;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
  }
  return;
}

