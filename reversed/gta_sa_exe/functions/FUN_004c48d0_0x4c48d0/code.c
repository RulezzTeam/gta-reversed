/*
 * Decompiled function
 * Entry address: 0x4c48d0
 * Signature: undefined FUN_004c48d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d7f40 @ 0x5d7f40 | (global)
 * CALLEE: FUN_005d7f00 @ 0x5d7f00 | (global)
 * CALLEE: FUN_005d5b80 @ 0x5d5b80 | (global)
 * CALLEE: FUN_005d5b60 @ 0x5d5b60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004c48d0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = param_1;
  iVar1 = FUN_005d7f40(param_1);
  if (iVar1 != 0) {
    FUN_005d7f00();
    return;
  }
  iVar1 = FUN_005d5b80(param_1);
  if (iVar1 != 0) {
    FUN_005d5b60(param_1,0);
  }
  return;
}

