/*
 * Decompiled function
 * Entry address: 0x6846f0
 * Signature: undefined FUN_006846f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681e70 @ 0x681e70 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_006846f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  
  FUN_00681e70(param_1,param_2,param_3,param_4,0,param_5,param_6,param_7,param_8);
  *(char *)((int)in_ECX + 0x5b) = (char)param_5;
  *in_ECX = &PTR_FUN_00870800;
  in_ECX[0xd] = 0x4b9;
  return;
}

