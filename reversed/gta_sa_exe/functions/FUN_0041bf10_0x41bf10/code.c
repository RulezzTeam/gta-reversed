/*
 * Decompiled function
 * Entry address: 0x41bf10
 * Signature: undefined FUN_0041bf10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_0041bf10(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)(in_ECX + 0x10);
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*(int *)*piVar2 + 0x10))();
      if (param_1 == iVar1) {
        return 1;
      }
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 8);
  return 0;
}

