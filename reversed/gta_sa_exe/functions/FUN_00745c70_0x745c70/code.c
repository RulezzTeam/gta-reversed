/*
 * Decompiled function
 * Entry address: 0x745c70
 * Signature: undefined FUN_00745c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f8640 @ 0x7f8640 | (global)
 * CALLEE: FUN_007043d0 @ 0x7043d0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00745c70(undefined4 param_1)

{
  FUN_007f8640(param_1);
  FUN_007043d0();
  DAT_00c17044 = *(undefined4 *)(*(int *)(DAT_00c1703c + 0x60) + 0xc);
  DAT_00c17048 = *(undefined4 *)(*(int *)(DAT_00c1703c + 0x60) + 0x10);
  return;
}

