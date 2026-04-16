/*
 * Decompiled function
 * Entry address: 0x7193a0
 * Signature: undefined FUN_007193a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_007193a0(float param_1,undefined4 param_2)

{
  switch(DAT_00ba67cc) {
  case 1:
  case 2:
  case 3:
  case 4:
    DAT_00c71a68 = param_2;
    DAT_00c71a64 = param_1 * 0.8;
    return;
  default:
    DAT_00c71a64 = param_1;
    DAT_00c71a68 = param_2;
    return;
  }
}

