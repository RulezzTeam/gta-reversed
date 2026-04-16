/*
 * Decompiled function
 * Entry address: 0x7d33d0
 * Signature: undefined FUN_007d33d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3010 @ 0x7d3010 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_007d33d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  FUN_007d3010(param_1,param_2,0x7fff,0xffffffff);
  if (*(int *)(param_1 + 0x1d0) != 0) {
    FUN_007dec70(param_1,*(undefined4 *)(param_1 + 0x1d4));
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
  }
  for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = 0;
    param_2 = param_2 + 1;
  }
  return;
}

