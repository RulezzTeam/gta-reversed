/*
 * Decompiled function
 * Entry address: 0x590240
 * Signature: undefined FUN_00590240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * TYPE: int | int
 */

void FUN_00590240(int param_1,int param_2)

{
  if (param_1 == 0) {
    DAT_00bab2c8 = 0;
  }
  else {
    FUN_00718600(param_1,&DAT_00bab2c8);
  }
  if (param_2 != 0) {
    FUN_00718600();
    return;
  }
  DAT_00bab278 = 0;
  return;
}

