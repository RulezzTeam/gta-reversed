/*
 * Decompiled function
 * Entry address: 0x66b910
 * Signature: undefined FUN_0066b910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0066b910(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *in_ECX = &PTR_FUN_0086ff94;
  in_ECX[5] = *param_1;
  in_ECX[6] = param_1[1];
  in_ECX[7] = param_1[2];
  in_ECX[9] = param_3;
  in_ECX[8] = param_2;
  return;
}

