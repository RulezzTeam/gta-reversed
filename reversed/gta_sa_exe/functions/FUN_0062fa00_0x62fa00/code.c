/*
 * Decompiled function
 * Entry address: 0x62fa00
 * Signature: undefined FUN_0062fa00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0062fa00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[3] = param_2;
  in_ECX[7] = param_4;
  in_ECX[2] = param_1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[9] = 0;
  *in_ECX = &PTR_FUN_0086ddbc;
  in_ECX[6] = param_3;
  *(byte *)(in_ECX + 8) = *(byte *)(in_ECX + 8) & 0xfc;
  return;
}

