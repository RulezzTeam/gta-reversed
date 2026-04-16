/*
 * Decompiled function
 * Entry address: 0x7aba8f
 * Signature: undefined FUN_007aba8f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aba8f @ 0x7aba8f | (global)
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007aba8f(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + param_1 * 4);
  if ((((puVar2[1] == -1) || (iVar3 = FUN_007aba8f(puVar2[1],param_2), -1 < iVar3)) &&
      (iVar3 = FUN_007b25ab(*puVar2), -1 < iVar3)) &&
     (iVar3 = FUN_007b25ab(puVar2[3] + puVar2[2] * 4), -1 < iVar3)) {
    piVar1 = (int *)(*(int *)(in_ECX + 0xa0) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
    return 0;
  }
  return 0x8007000e;
}

