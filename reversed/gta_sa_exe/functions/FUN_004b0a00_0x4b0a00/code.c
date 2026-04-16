/*
 * Decompiled function
 * Entry address: 0x4b0a00
 * Signature: undefined FUN_004b0a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_004b0a00(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_0085b378;
  in_ECX[4] = param_2;
  *(undefined1 *)(in_ECX + 5) = param_3;
  return;
}

