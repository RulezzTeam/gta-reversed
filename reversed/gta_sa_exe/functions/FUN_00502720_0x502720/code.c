/*
 * Decompiled function
 * Entry address: 0x502720
 * Signature: undefined FUN_00502720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f2810 @ 0x4f2810 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00502720(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_004f2810(param_1);
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0x8008] = 0;
  *in_ECX = &PTR_LAB_00862d90;
  return;
}

