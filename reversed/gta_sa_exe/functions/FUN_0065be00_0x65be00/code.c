/*
 * Decompiled function
 * Entry address: 0x65be00
 * Signature: undefined FUN_0065be00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00669d50 @ 0x669d50 | (global)
 * TYPE: int | int
 */

void FUN_0065be00(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x47c) + 0x14);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    if (iVar2 == 0x390) {
      FUN_00669d50(*(undefined4 *)(in_ECX + 8));
    }
  }
  return;
}

