/*
 * Decompiled function
 * Entry address: 0x667e20
 * Signature: undefined FUN_00667e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00667e20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(byte *)(in_ECX + 5) = *(byte *)(in_ECX + 5) & 0xfe;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_0086fd74;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  return;
}

