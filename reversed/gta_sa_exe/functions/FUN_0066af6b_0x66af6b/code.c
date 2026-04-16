/*
 * Decompiled function
 * Entry address: 0x66af6b
 * Signature: undefined FUN_0066af6b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_0066af6b(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  piVar1 = (int *)FUN_00681720();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    iVar3 = (**(code **)(*in_ECX + 0x10))();
    if (iVar2 == iVar3) {
      iVar2 = (**(code **)(*piVar1 + 0x2c))();
      iVar3 = (**(code **)(*in_ECX + 0x2c))();
      if (iVar2 == iVar3) {
        iVar2 = FUN_00681720();
        *(int *)(iVar2 + 0x34) = DAT_00b7cb84 + 100000;
      }
    }
  }
  return;
}

