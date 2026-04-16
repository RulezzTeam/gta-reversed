/*
 * Decompiled function
 * Entry address: 0x562540
 * Signature: undefined FUN_00562540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00561e70 @ 0x561e70 | (global)
 * CALLEE: FUN_00562470 @ 0x562470 | (global)
 * CALLEE: FUN_00561c90 @ 0x561c90 | (global)
 * TYPE: int | int
 */

void FUN_00562540(int param_1)

{
  int extraout_ECX;
  
  if (DAT_008cdee4 < param_1) {
    FUN_00561e70(param_1);
    param_1 = extraout_ECX;
  }
  FUN_00562470(param_1);
  FUN_00561c90();
  return;
}

