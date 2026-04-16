/*
 * Decompiled function
 * Entry address: 0x764f60
 * Signature: undefined FUN_00764f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: thunk_FUN_00766a87 @ 0x766ab7 | (global)
 * CALLEE: FUN_007edb90 @ 0x7edb90 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764f60(float param_1,float *param_2)

{
  float10 fVar1;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if ((DAT_00c94c70 != 0) && (((byte)*(undefined4 *)(DAT_00c94c70 + 0xc) & 3) != 3)) {
    if (DAT_00c94c74 == (undefined4 *)0x0) {
      FUN_007f2070(&DAT_008d73d0,DAT_00c94c70);
      _DAT_008d73dc = 0;
      _DAT_008d73ec = 0;
      _DAT_008d73fc = 0;
      _DAT_008d740c = 0x3f800000;
      DAT_00c94c74 = &DAT_008d73d0;
    }
    fStack_14 = 0.57735026;
    fStack_10 = 0.57735026;
    fStack_c = 0.57735026;
    thunk_FUN_00766a87(&fStack_14,&fStack_14,DAT_00c94c74);
    fStack_8 = fStack_c * fStack_c + fStack_14 * fStack_14 + fStack_10 * fStack_10;
    fVar1 = (float10)FUN_007edb90(fStack_8);
    *param_2 = (float)(fVar1 * (float10)param_1);
    return;
  }
  *param_2 = param_1;
  return;
}

