/*
 * Decompiled function
 * Entry address: 0x750f20
 * Signature: undefined FUN_00750f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00750f20(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = DAT_00c925a4 + param_2;
  if (*(int *)(param_2 + 4) != 0) {
    FUN_007f0910(*(int *)(param_2 + 4));
  }
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  return;
}

