/*
 * Decompiled function
 * Entry address: 0x4d6430
 * Signature: undefined FUN_004d6430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732a20 @ 0x732a20 | (global)
 * TYPE: int | int
 */

void FUN_004d6430(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00732a20(*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_2 + iVar1 * 4) = param_1;
  return;
}

