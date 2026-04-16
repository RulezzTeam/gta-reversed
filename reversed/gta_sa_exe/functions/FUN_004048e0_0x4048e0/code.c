/*
 * Decompiled function
 * Entry address: 0x4048e0
 * Signature: undefined FUN_004048e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040210a @ 0x40210a | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004048e0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)((param_1 >> 8) + *(int *)(in_ECX + 4)) == (char)param_1) {
    uVar1 = FUN_0040210a();
    return uVar1;
  }
  return 0;
}

