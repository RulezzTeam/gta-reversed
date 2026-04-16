/*
 * Decompiled function
 * Entry address: 0x145de4c
 * Signature: undefined FUN_0145de4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_0145d83c @ 0x145d83c | (global)
 * CALLEE: FUN_0145dcdc @ 0x145dcdc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0145de4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0145a92c();
  FUN_0145a92c(uVar1);
  iVar2 = FUN_0145d83c(uVar1);
  if (iVar2 != 0) {
    FUN_0145dcdc(param_2,param_1);
  }
  uVar1 = FUN_0145a92c();
  FUN_0145a92c(uVar1);
  iVar2 = FUN_0145d83c(uVar1);
  if (iVar2 != 0) {
    FUN_0145dcdc(param_3,param_2);
  }
  uVar1 = FUN_0145a92c();
  FUN_0145a92c(uVar1);
  iVar2 = FUN_0145d83c(uVar1);
  if (iVar2 != 0) {
    FUN_0145dcdc(param_2,param_1);
  }
  return;
}

