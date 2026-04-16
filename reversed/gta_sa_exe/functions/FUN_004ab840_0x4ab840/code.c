/*
 * Decompiled function
 * Entry address: 0x4ab840
 * Signature: undefined FUN_004ab840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_004ab840(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(int *)(in_ECX + 8) < 1) {
    return 0;
  }
  piVar2 = (int *)(in_ECX + 0xc);
  while (((((int *)*piVar2 == (int *)0x0 ||
           (iVar1 = (**(code **)(*(int *)*piVar2 + 4))(), iVar1 != 0x20)) ||
          (*(int **)(*piVar2 + 0x10) == (int *)0x0)) ||
         (iVar1 = (**(code **)(**(int **)(*piVar2 + 0x10) + 0x10))(), iVar1 != param_1))) {
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (*(int *)(in_ECX + 8) <= iVar3) {
      return 0;
    }
  }
  return 1;
}

