/*
 * Decompiled function
 * Entry address: 0x804f40
 * Signature: undefined FUN_00804f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00804f40(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    **(undefined4 **)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}

