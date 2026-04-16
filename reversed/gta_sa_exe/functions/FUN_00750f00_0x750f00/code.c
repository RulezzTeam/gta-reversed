/*
 * Decompiled function
 * Entry address: 0x750f00
 * Signature: undefined FUN_00750f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074f4e0 @ 0x74f4e0 | (global)
 * CALLEE: FUN_00759090 @ 0x759090 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00750f00(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0074f4e0(param_1);
  FUN_00759090(*(undefined4 *)(param_1 + 0x78),uVar1);
  return;
}

