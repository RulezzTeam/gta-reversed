/*
 * Decompiled function
 * Entry address: 0x4ae100
 * Signature: undefined FUN_004ae100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

undefined4 FUN_004ae100(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 4))();
  if ((((iVar3 == 0x36) || (iVar3 == 0x37)) || (iVar3 == 0x39)) ||
     (((iVar3 == 0x47 || (iVar3 == 0x4c)) || ((iVar3 == 7 || (iVar3 == 0x4d)))))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 4))();
  if ((((iVar3 == 0x36) || (iVar3 == 0x37)) ||
      ((iVar3 == 0x39 || (((iVar3 == 0x47 || (iVar3 == 0x4c)) || (iVar3 == 7)))))) ||
     (iVar3 == 0x4d)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar1) {
    return 1;
  }
  if (bVar2) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x004ae192. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))();
  return uVar4;
}

