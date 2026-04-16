/*
 * Decompiled function
 * Entry address: 0x658cc0
 * Signature: undefined FUN_00658cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056cf20 @ 0x56cf20 | (global)
 * CALLEE: FUN_0056d050 @ 0x56d050 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00658cc0(undefined4 param_1)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 1;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  FUN_0056cf20(param_1,1);
  uVar1 = FUN_0056d050(param_1,uVar1);
  *(undefined4 *)(in_ECX + 0x18) = uVar1;
  return;
}

