/*
 * Decompiled function
 * Entry address: 0x146302c
 * Signature: undefined FUN_0146302c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146310c @ 0x146310c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0146302c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0146310c(2,(uint)*(byte *)(param_1 + 5) +
                 (uint)*(byte *)(param_1 + 4) * 0x100 +
                 (uint)*(byte *)(param_1 + 3) * 0x10000 + (uint)*(byte *)(param_1 + 2) * 0x1000000,
               (uint)*(byte *)(param_1 + 8) +
               (uint)*(byte *)(param_1 + 7) * 0x100 + (uint)*(byte *)(param_1 + 6) * 0x10000,param_3
               ,param_4);
  return;
}

