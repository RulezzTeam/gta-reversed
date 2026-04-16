/*
 * Decompiled function
 * Entry address: 0x801b80
 * Signature: undefined FUN_00801b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

undefined4 FUN_00801b80(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(param_1 + 0x10);
  **(undefined4 **)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = *(undefined4 *)(param_1 + 0x20);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    (**(code **)(DAT_00c97b24 + 0x138))(piVar2);
    piVar2 = (int *)*piVar1;
  }
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    if ((DAT_00c9a634 != param_1) && (DAT_00c9a634 != 0)) {
      (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c9a634,param_1);
      return 1;
    }
    (**(code **)(DAT_00c97b24 + 0x138))(param_1);
  }
  return 1;
}

