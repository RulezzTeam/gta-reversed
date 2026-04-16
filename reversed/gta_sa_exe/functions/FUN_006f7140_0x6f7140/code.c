/*
 * Decompiled function
 * Entry address: 0x6f7140
 * Signature: undefined FUN_006f7140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f6cc0 @ 0x6f6cc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006f7140(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x30) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x34) = param_3;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x38) = param_4;
    FUN_006f6cc0();
    return;
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  FUN_006f6cc0();
  return;
}

