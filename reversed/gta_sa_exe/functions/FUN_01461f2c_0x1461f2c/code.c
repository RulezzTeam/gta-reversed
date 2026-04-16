/*
 * Decompiled function
 * Entry address: 0x1461f2c
 * Signature: undefined FUN_01461f2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146264c @ 0x146264c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

bool FUN_01461f2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0146264c(in_ECX + 0x30 + *(int *)(in_ECX + 0x1b4) * 0xc,param_1,param_2,param_3,
                       param_4);
  return iVar1 != 0;
}

