/*
 * Decompiled function
 * Entry address: 0x4d7a50
 * Signature: undefined FUN_004d7a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: ushort | ushort
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_004d7a50(ushort param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  if (*(uint *)(in_ECX + 0x3c) != uVar2) {
    piVar1 = *(int **)(in_ECX + 8);
    *(uint *)(in_ECX + 0x3c) = uVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))(piVar1,uVar2);
    }
  }
  return;
}

