/*
 * Decompiled function
 * Entry address: 0x540956
 * Signature: undefined FUN_00540956(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 */

undefined2 FUN_00540956(void)

{
  short in_AX;
  
  if ((in_AX < -0xf) && (-6 < DAT_00b736f0)) {
    DAT_00b736f0 = in_AX;
    return 1;
  }
  DAT_00b736f0 = in_AX;
  return 0;
}

