/*
 * Decompiled function
 * Entry address: 0x423fc0
 * Signature: undefined thunk_FUN_01569420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_01569420(int param_1)

{
  *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x18;
  *(undefined1 *)(param_1 + 0x3bb) = 0;
  *(int *)(param_1 + 0x3ac) = DAT_00b7cb84 + 2000;
  *(int *)(param_1 + 0x3b0) = DAT_00b7cb84;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  return;
}

