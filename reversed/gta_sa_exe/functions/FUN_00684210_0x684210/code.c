/*
 * Decompiled function
 * Entry address: 0x684210
 * Signature: undefined FUN_00684210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681e70 @ 0x681e70 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00684210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  
  FUN_00681e70(param_1,param_2,param_3,param_4,1,1,param_6,param_7,param_8);
  in_ECX[0x1d] = param_5;
  *in_ECX = &PTR_FUN_0087078c;
  in_ECX[0xd] = 0x4b3;
  *(undefined4 *)((int)in_ECX + 0x5e) = 0x676e6167;
  *(undefined2 *)((int)in_ECX + 0x62) = 0x73;
  return;
}

