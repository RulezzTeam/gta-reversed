/*
 * Decompiled function
 * Entry address: 0x6917b0
 * Signature: undefined FUN_006917b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006913a0 @ 0x6913a0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_006917b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  undefined4 unaff_retaddr;
  
  FUN_006913a0(param_1,param_2,param_3,param_4,param_5,param_6,0);
  in_ECX[0xf] = unaff_retaddr;
  *in_ECX = &PTR_FUN_00870b50;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  return;
}

