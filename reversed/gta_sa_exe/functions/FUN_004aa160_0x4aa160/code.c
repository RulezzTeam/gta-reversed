/*
 * Decompiled function
 * Entry address: 0x4aa160
 * Signature: undefined FUN_004aa160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004aa160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if ('\0' < *(char *)(in_ECX + 0x1b)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x1c) + iVar1 * 4) + 0x14))
                (param_1,0,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(char *)(in_ECX + 0x1b));
  }
  return;
}

