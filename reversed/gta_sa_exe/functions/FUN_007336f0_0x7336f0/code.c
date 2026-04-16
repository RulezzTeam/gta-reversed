/*
 * Decompiled function
 * Entry address: 0x7336f0
 * Signature: undefined FUN_007336f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_00732a40 @ 0x732a40 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc88050 | DAT_00c88050 | read | type:— | value:../../data/globals/DAT_00c88050/code.c | xrefs:../../data/globals/DAT_00c88050/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007336f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = FUN_007f0990(*(undefined4 *)(param_1 + 4));
  fVar1 = *(float *)(iVar4 + 0x30) - *DAT_00c88050;
  fVar3 = *(float *)(iVar4 + 0x34) - DAT_00c88050[1];
  fVar2 = *(float *)(iVar4 + 0x38) - DAT_00c88050[2];
  if (_DAT_00c8803c < fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) {
    return 0;
  }
  uVar5 = FUN_00732a40(param_1);
  return uVar5;
}

