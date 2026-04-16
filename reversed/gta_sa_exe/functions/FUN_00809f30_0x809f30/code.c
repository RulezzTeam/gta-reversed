/*
 * Decompiled function
 * Entry address: 0x809f30
 * Signature: undefined FUN_00809f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_00809f30(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar2 = *(int *)(param_1 + 4);
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 8);
      (**(code **)(DAT_00c97b24 + 0x138))(iVar2);
      iVar2 = iVar1;
    }
    (**(code **)(DAT_00c97b24 + 0x138))(param_1);
  }
  return;
}

