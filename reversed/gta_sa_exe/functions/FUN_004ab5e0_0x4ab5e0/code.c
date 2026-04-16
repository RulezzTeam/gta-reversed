/*
 * Decompiled function
 * Entry address: 0x4ab5e0
 * Signature: undefined FUN_004ab5e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_004ab5e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar3 = (undefined4 *)(in_ECX + 0xc);
    do {
      iVar1 = (**(code **)(*(int *)*puVar3 + 4))();
      iVar2 = (**(code **)(*param_1 + 4))();
      if (iVar2 == iVar1) {
        return 1;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < *(int *)(in_ECX + 8));
  }
  return 0;
}

