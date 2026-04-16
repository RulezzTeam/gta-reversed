/*
 * Decompiled function
 * Entry address: 0x145d87c
 * Signature: undefined FUN_0145d87c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145dcfc @ 0x145dcfc | (global)
 * CALLEE: FUN_0145dd0c @ 0x145dd0c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0145d87c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0145d0ac(&param_1);
  if (1 < iVar1) {
    uVar2 = FUN_0145dcfc(param_1);
    uVar2 = FUN_0145dcfc(param_1,uVar2);
    FUN_0145dd0c(param_1,param_2,uVar2);
  }
  return;
}

