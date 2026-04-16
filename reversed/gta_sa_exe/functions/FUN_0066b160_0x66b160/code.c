/*
 * Decompiled function
 * Entry address: 0x66b160
 * Signature: undefined FUN_0066b160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00562fb0 @ 0x562fb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_0066b160(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_0056e230(0xffffffff);
  if (0 < *(int *)(iVar2 + 0x2c)) {
    if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar2 == 0x44f)) {
      return 0;
    }
    FUN_0056e230(0xffffffff,param_1);
    cVar1 = FUN_00562fb0(param_1);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

