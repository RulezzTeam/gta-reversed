/*
 * Decompiled function
 * Entry address: 0x7e11e0
 * Signature: undefined FUN_007e11e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007e9430 @ 0x7e9430 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 */

undefined4 FUN_007e11e0(int param_1)

{
  uint *puVar1;
  
  if ((param_1 != 0) && (puVar1 = *(uint **)(param_1 + 0x1c), puVar1 != (uint *)0x0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *puVar1 = -(uint)(puVar1[3] != 0) & 7;
    FUN_007e9430(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_1,0);
    return 0;
  }
  return 0xfffffffe;
}

