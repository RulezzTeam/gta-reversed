/*
 * Decompiled function
 * Entry address: 0x61fe30
 * Signature: undefined FUN_0061fe30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0061fe30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_0086d7fc;
  in_ECX[3] = param_1;
  in_ECX[4] = param_2;
  return;
}

