/*
 * Decompiled function
 * Entry address: 0x66bba0
 * Signature: undefined FUN_0066bba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0066bba0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086ffc0;
  in_ECX[3] = 0;
  in_ECX[4] = *param_1;
  in_ECX[5] = param_1[1];
  in_ECX[6] = param_1[2];
  in_ECX[7] = *param_2;
  in_ECX[8] = param_2[1];
  in_ECX[9] = param_2[2];
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  *(byte *)(in_ECX + 0xd) = *(byte *)(in_ECX + 0xd) & 0xf4;
  return;
}

