/*
 * Decompiled function
 * Entry address: 0x1096370
 * Signature: undefined FUN_01096370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01096450 @ 0x1096450 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_01096370(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_01096450(2,(uint)*(byte *)(param_1 + 5) +
                 (uint)*(byte *)(param_1 + 4) * 0x100 +
                 (uint)*(byte *)(param_1 + 3) * 0x10000 + (uint)*(byte *)(param_1 + 2) * 0x1000000,
               (uint)*(byte *)(param_1 + 8) +
               (uint)*(byte *)(param_1 + 7) * 0x100 + (uint)*(byte *)(param_1 + 6) * 0x10000,param_3
               ,param_4);
  return;
}

