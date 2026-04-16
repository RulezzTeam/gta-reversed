/*
 * Decompiled function
 * Entry address: 0x632e50
 * Signature: undefined FUN_00632e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_00632e50(undefined4 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  *in_ECX = &PTR_FUN_0086e22c;
  *(undefined1 *)(in_ECX + 4) = param_2;
  in_ECX[7] = 200;
  in_ECX[9] = 0xffffffff;
  return;
}

