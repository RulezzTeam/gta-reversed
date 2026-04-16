/*
 * Decompiled function
 * Entry address: 0x7cc3b0
 * Signature: undefined FUN_007cc3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cd4f0 @ 0x7cd4f0 | (global)
 * CALLEE: FUN_007cd520 @ 0x7cd520 | (global)
 * CALLEE: FUN_007cd5a0 @ 0x7cd5a0 | (global)
 * CALLEE: FUN_007cbd80 @ 0x7cbd80 | (global)
 * CALLEE: FUN_007cd590 @ 0x7cd590 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007cc3b0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DAT_00c9b8d0 + param_1;
  uVar2 = FUN_007cd4f0(param_2,*(undefined4 *)(*param_2 + 4));
  iVar3 = FUN_007cd520(uVar2);
  *(int *)(iVar1 + 8 + param_3 * 4) = iVar3;
  if (iVar3 == 0) {
    return 0;
  }
  FUN_007cd5a0(iVar3,param_2);
  iVar3 = FUN_007cbd80(iVar1);
  if (iVar3 == 0) {
    FUN_007cd590(*(undefined4 *)(iVar1 + 8 + param_3 * 4));
    return 0;
  }
  *(int *)(param_2[5] + 0x40) = *(int *)(param_2[5] + 0x40) + 1;
  return param_1;
}

