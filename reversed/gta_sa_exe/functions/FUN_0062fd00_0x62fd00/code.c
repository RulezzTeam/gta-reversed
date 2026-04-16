/*
 * Decompiled function
 * Entry address: 0x62fd00
 * Signature: undefined FUN_0062fd00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01569420 @ 0x423fc0 | (global)
 * TYPE: int | int
 */

void FUN_0062fd00(int param_1)

{
  if ((*(byte *)(param_1 + 0x36) & 0xf8) == 0x10) {
    thunk_FUN_01569420(param_1);
  }
  *(undefined1 *)(param_1 + 0x3d0) = 0;
  *(undefined1 *)(param_1 + 0x3ba) = 0;
  *(undefined1 *)(param_1 + 0x3bb) = 6;
  *(int *)(param_1 + 0x3bc) = DAT_00b7cb84 + 2000;
  return;
}

