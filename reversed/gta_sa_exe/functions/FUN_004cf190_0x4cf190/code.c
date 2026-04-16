/*
 * Decompiled function
 * Entry address: 0x4cf190
 * Signature: undefined FUN_004cf190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004cf190(code *param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    iVar1 = 0;
    do {
      (*param_1)(*(int *)(in_ECX + 0x10) + iVar1,param_2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x18;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  return;
}

