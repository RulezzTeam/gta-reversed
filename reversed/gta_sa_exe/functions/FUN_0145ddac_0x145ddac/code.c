/*
 * Decompiled function
 * Entry address: 0x145ddac
 * Signature: undefined FUN_0145ddac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145dcfc @ 0x145dcfc | (global)
 * CALLEE: FUN_0145e05c @ 0x145e05c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0145ddac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0145d0ac(&param_1);
  if (1 < iVar1) {
    uVar2 = FUN_0145dcfc(param_1);
    FUN_0145e05c(param_1,param_2,uVar2);
  }
  return;
}

