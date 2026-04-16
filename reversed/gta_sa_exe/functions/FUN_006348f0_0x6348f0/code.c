/*
 * Decompiled function
 * Entry address: 0x6348f0
 * Signature: undefined FUN_006348f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * TYPE: int | int
 */

void FUN_006348f0(int param_1)

{
  FUN_005e3990(0x14a);
  FUN_005e6280(*(undefined4 *)(param_1 + 0x70c));
  *(undefined4 *)(param_1 + 0x70c) = 0x37;
  if (*(int *)(param_1 + 0x480) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x480) + 0x85) = 0;
  }
  return;
}

