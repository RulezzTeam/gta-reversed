/*
 * Decompiled function
 * Entry address: 0x53d070
 * Signature: undefined FUN_0053d070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00561a80 @ 0x561a80 | (global)
 * TYPE: int | int
 */

void FUN_0053d070(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00561a80();
  *(int *)(in_ECX + 0x3c + param_1 * 4) =
       *(int *)(in_ECX + 0x3c + param_1 * 4) + (iVar1 - *(int *)(in_ECX + 0x2c + param_1 * 4));
  return;
}

