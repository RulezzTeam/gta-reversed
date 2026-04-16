/*
 * Decompiled function
 * Entry address: 0x537290
 * Signature: undefined FUN_00537290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749e60 @ 0x749e60 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_00537290(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00749e60(param_1);
  FUN_0074bf20(uVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0xa0));
  FUN_0074a490(param_2,uVar1);
  return param_1;
}

