/*
 * Decompiled function
 * Entry address: 0x659410
 * Signature: undefined FUN_00659410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00659410(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  *in_ECX = &PTR_FUN_0086f59c;
  *(byte *)(in_ECX + 5) = *(byte *)(in_ECX + 5) & 0xfe;
  return;
}

