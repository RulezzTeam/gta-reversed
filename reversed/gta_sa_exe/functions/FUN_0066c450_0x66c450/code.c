/*
 * Decompiled function
 * Entry address: 0x66c450
 * Signature: undefined FUN_0066c450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a990 @ 0x61a990 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0066c450(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 *in_ECX;
  
  FUN_0061a990(param_4,param_5,param_6,param_7,param_9,0,param_8,0,0);
  *in_ECX = &PTR_FUN_0086ffec;
  in_ECX[0x19] = *param_1;
  in_ECX[0x1a] = param_1[1];
  in_ECX[0x1b] = param_1[2];
  in_ECX[0x1d] = param_3;
  *(byte *)(in_ECX + 0x1e) = *(byte *)(in_ECX + 0x1e) | 3;
  in_ECX[0x1c] = param_2;
  in_ECX[0x1f] = 0xffffffff;
  return;
}

