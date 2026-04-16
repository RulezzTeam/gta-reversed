/*
 * Decompiled function
 * Entry address: 0x63a300
 * Signature: undefined FUN_0063a300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0063a300(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    *param_1 = *(undefined4 *)(in_ECX + 0x2c);
    param_1[1] = *(undefined4 *)(in_ECX + 0x30);
    param_1[2] = *(undefined4 *)(in_ECX + 0x34);
    return;
  }
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 == 800) {
      iVar1 = *(int *)(in_ECX + 8);
      *param_1 = *(undefined4 *)(iVar1 + 0x38);
      param_1[1] = *(undefined4 *)(iVar1 + 0x3c);
      param_1[2] = *(undefined4 *)(iVar1 + 0x40);
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

