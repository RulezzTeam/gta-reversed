/*
 * Decompiled function
 * Entry address: 0x10956e0
 * Signature: undefined FUN_010956e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01093860 @ 0x1093860 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

bool FUN_010956e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_01093860(in_ECX + 0x30 + *(int *)(in_ECX + 0x1b4) * 0xc,param_1,param_2,param_3,
                       param_4);
  return iVar1 != 0;
}

