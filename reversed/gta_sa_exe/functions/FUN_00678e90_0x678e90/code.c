/*
 * Decompiled function
 * Entry address: 0x678e90
 * Signature: undefined FUN_00678e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00678e90(int param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[3] = param_1;
  *(byte *)(in_ECX + 4) = (param_1 == -1 | 2U) << 1 | *(byte *)(in_ECX + 4) & 0xfc;
  *in_ECX = &PTR_FUN_008704fc;
  in_ECX[2] = 0;
  return;
}

