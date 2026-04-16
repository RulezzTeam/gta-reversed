/*
 * Decompiled function
 * Entry address: 0x674ea0
 * Signature: undefined FUN_00674ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004abfc0 @ 0x4abfc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_00674ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *in_ECX;
  
  FUN_004abfc0();
  in_ECX[3] = param_1;
  *(undefined1 *)(in_ECX + 6) = param_4;
  *in_ECX = &PTR_FUN_008701a8;
  in_ECX[4] = param_2;
  in_ECX[5] = param_3;
  return;
}

