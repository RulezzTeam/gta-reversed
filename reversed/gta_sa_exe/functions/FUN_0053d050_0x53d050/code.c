/*
 * Decompiled function
 * Entry address: 0x53d050
 * Signature: undefined FUN_0053d050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00561a80 @ 0x561a80 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0053d050(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00561a80();
  *(undefined4 *)(in_ECX + 0x2c + param_1 * 4) = uVar1;
  return;
}

