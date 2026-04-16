/*
 * Decompiled function
 * Entry address: 0x609560
 * Signature: undefined FUN_00609560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00609560(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x598) == 0) {
    uVar1 = FUN_0053fb70(0);
    return uVar1;
  }
  if (*(int *)(in_ECX + 0x598) == 1) {
    uVar1 = FUN_0053fb70(1);
    return uVar1;
  }
  return 0;
}

