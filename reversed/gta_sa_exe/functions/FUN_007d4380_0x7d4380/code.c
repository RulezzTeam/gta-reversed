/*
 * Decompiled function
 * Entry address: 0x7d4380
 * Signature: undefined FUN_007d4380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d13b0 @ 0x7d13b0 | (global)
 * CALLEE: FUN_007d3e90 @ 0x7d3e90 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_007d4380(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1;
  iVar5 = FUN_007d13b0(param_1);
  iVar1 = *(int *)(param_1 + 0xcc);
  *(int *)(param_1 + 0xd0) = iVar1;
  iVar2 = iVar1;
  puVar3 = param_2;
  param_1 = iVar5;
  if (0 < iVar5) {
    do {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        FUN_007d3e90(iVar4,*puVar3,0);
        puVar3 = puVar3 + 1;
      }
      param_1 = param_1 + -1;
      iVar2 = iVar1;
      puVar3 = param_2;
    } while (param_1 != 0);
  }
  return;
}

