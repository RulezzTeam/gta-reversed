/*
 * Decompiled function
 * Entry address: 0x62b790
 * Signature: undefined FUN_0062b790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0062b490 @ 0x62b490 | (global)
 * CALLEE: thunk_FUN_0040a0f8 @ 0x625e70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0062b790(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 != 0xf4) {
      iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
      if (iVar1 != 0x3a7) goto LAB_0062b7cb;
    }
    if (*(int *)(in_ECX + 0x44) == -1) {
      FUN_0062b490(param_1);
      return;
    }
  }
LAB_0062b7cb:
  if ((*(int *)(in_ECX + 0x10) != 0) && (1.0 <= *(float *)(*(int *)(in_ECX + 0x10) + 0x540))) {
    thunk_FUN_0040a0f8(0x516,param_1);
    return;
  }
  thunk_FUN_0040a0f8(0x516,param_1);
  return;
}

