/*
 * Decompiled function
 * Entry address: 0x74d870
 * Signature: undefined FUN_0074d870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_0074d870(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    DAT_008d62bc = 0x3f800000;
    DAT_008d62c4 = 0x3f800000;
    DAT_008d62c0 = 0x3f800000;
    return;
  }
  DAT_008d62bc = *param_1;
  DAT_008d62c0 = param_1[1];
  DAT_008d62c4 = param_1[2];
  return;
}

