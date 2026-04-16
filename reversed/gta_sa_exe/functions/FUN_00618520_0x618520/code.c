/*
 * Decompiled function
 * Entry address: 0x618520
 * Signature: undefined FUN_00618520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006175d0 @ 0x6175d0 | (global)
 * CALLEE: FUN_00617530 @ 0x617530 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00618520(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    piVar2 = *(int **)(in_ECX + 0x10);
    do {
      if (*(int *)(*piVar2 + 8) == param_1) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  if (param_5 == 0) {
    FUN_00617530(param_2,param_3,param_4);
    return;
  }
  FUN_006175d0(param_2,param_3,param_4);
  return;
}

