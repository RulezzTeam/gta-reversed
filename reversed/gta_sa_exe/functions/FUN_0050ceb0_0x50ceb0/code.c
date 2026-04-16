/*
 * Decompiled function
 * Entry address: 0x50ceb0
 * Signature: undefined4 FUN_0050ceb0(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_0050ceb0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_006010a0(1);
  if (((iVar1 != 0) && ((*(uint *)(param_1 + 0x46c) & 0x4000000) != 0)) &&
     (*(char *)(iVar1 + 0x19) == '\0')) {
    return 1;
  }
  return 0;
}

