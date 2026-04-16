/*
 * Decompiled function
 * Entry address: 0x4d3990
 * Signature: undefined FUN_004d3990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_004d3990(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004017fa(param_1);
  if (iVar1 == 0) {
    return -1;
  }
  return iVar1 + -0xb5d4a0 >> 5;
}

