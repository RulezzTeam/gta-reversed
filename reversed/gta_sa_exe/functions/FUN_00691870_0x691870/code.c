/*
 * Decompiled function
 * Entry address: 0x691870
 * Signature: undefined FUN_00691870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00691550 @ 0x691550 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00691870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  
  FUN_00691550(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  *in_ECX = &PTR_FUN_00870b50;
  in_ECX[0xf] = param_8;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  return;
}

