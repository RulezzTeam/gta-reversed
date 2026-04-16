/*
 * Decompiled function
 * Entry address: 0x655720
 * Signature: undefined FUN_00655720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00655720(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_0086f3e8;
  in_ECX[4] = *param_2;
  in_ECX[5] = param_2[1];
  in_ECX[6] = param_2[2];
  in_ECX[7] = param_3;
  in_ECX[8] = *param_4;
  in_ECX[9] = param_4[1];
  in_ECX[10] = param_4[2];
  return;
}

