/*
 * Decompiled function
 * Entry address: 0x66b720
 * Signature: undefined FUN_0066b720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0066b720(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086ff68;
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  in_ECX[7] = param_3;
  in_ECX[8] = 0;
  in_ECX[6] = param_1;
  in_ECX[9] = param_4;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  return;
}

