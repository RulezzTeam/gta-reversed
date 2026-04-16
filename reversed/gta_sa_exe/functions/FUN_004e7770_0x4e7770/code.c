/*
 * Decompiled function
 * Entry address: 0x4e7770
 * Signature: undefined FUN_004e7770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f2810 @ 0x4f2810 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_004e7770(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_004f2810(0);
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_0085f370;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[0x2d] = param_2;
  return;
}

