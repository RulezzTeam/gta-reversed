/*
 * Decompiled function
 * Entry address: 0x63d5c0
 * Signature: undefined FUN_0063d5c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0064eec0 @ 0x64eec0 | (global)
 * CALLEE: FUN_0064eee0 @ 0x64eee0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

int * FUN_0063d5c0(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  (**(code **)(*piVar1 + 0x10))();
  if (((*(int *)(in_ECX + 0xc) != 0) &&
      (cVar2 = FUN_0064eec0(*(int *)(in_ECX + 0xc)), cVar2 != '\0')) &&
     (cVar2 = FUN_0064eee0(param_1), cVar2 != '\0')) {
    return piVar1;
  }
  *(undefined1 *)(in_ECX + 0x28) = 1;
  (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
  return piVar1;
}

