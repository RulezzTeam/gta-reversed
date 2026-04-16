/*
 * Decompiled function
 * Entry address: 0x4c88b0
 * Signature: undefined FUN_004c88b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00812140 @ 0x812140 | (global)
 * CALLEE: FUN_00812680 @ 0x812680 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

undefined4 FUN_004c88b0(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = FUN_00812140(param_1);
  if (iVar2 == 2) {
    fVar1 = (float)param_2;
    if (param_2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_00812680(param_1,fVar1 * 0.001);
  }
  return param_1;
}

