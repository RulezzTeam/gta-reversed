/*
 * Decompiled function
 * Entry address: 0x10940b0
 * Signature: undefined FUN_010940b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: undefined1[5] | undefined1[5
 */

undefined1 FUN_010940b0(undefined4 param_1)

{
  int *in_ECX;
  undefined1 auStack_9 [5];
  
  auStack_9[0] = 0x30;
  (**(code **)(*in_ECX + 0x4c))(param_1,auStack_9);
  return auStack_9[0];
}

