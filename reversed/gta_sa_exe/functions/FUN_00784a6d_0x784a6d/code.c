/*
 * Decompiled function
 * Entry address: 0x784a6d
 * Signature: undefined FUN_00784a6d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781eb6 @ 0x781eb6 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00784a6d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  FUN_00781eb6(0x12);
  in_ECX[4] = param_1;
  in_ECX[5] = param_2;
  in_ECX[6] = param_3;
  in_ECX[7] = param_4;
  in_ECX[10] = param_5;
  *in_ECX = &PTR_FUN_0087b0e0;
  in_ECX[8] = 0xf0000;
  in_ECX[9] = &DAT_00e40000;
  return;
}

