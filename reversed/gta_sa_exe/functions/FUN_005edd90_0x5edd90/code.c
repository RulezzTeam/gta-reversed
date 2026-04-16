/*
 * Decompiled function
 * Entry address: 0x5edd90
 * Signature: undefined FUN_005edd90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ed1b0 @ 0x5ed1b0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005edd90(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    if ((*(int *)(in_ECX + 8) - iVar1) / 0x14 != 0) {
      iVar1 = (param_2 - iVar1) / 0x14;
      goto LAB_005eddd7;
    }
  }
  iVar1 = 0;
LAB_005eddd7:
  FUN_005ed1b0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x14;
  return;
}

