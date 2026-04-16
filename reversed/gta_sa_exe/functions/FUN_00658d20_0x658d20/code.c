/*
 * Decompiled function
 * Entry address: 0x658d20
 * Signature: undefined FUN_00658d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00658d20(void)

{
  int in_ECX;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_005e4280(&fStack_c,0x29,0);
  FUN_005e4280(&fStack_18,0x33,0);
  *(float *)(in_ECX + 0x1c) = (fStack_18 + fStack_c) * 0.5;
  *(float *)(in_ECX + 0x20) = (fStack_14 + fStack_8) * 0.5;
  *(float *)(in_ECX + 0x24) = (fStack_10 + fStack_4) * 0.5;
  return;
}

