/*
 * Decompiled function
 * Entry address: 0x44df30
 * Signature: undefined FUN_0044df30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

void FUN_0044df30(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)(&DAT_0096ea98 + DAT_0096eab8 * 2) = param_1;
  *(undefined4 *)(&DAT_00977b7c + DAT_0096eab8 * 2) = param_2;
  DAT_0096eab8 = DAT_0096eab8 + 1;
  return;
}

