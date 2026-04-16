/*
 * Decompiled function
 * Entry address: 0x646ad0
 * Signature: undefined FUN_00646ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_00646ad0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 8) != 0) && (*(int *)(in_ECX + 0x10) != 2)) {
    if (*(int *)(*(int *)(in_ECX + 8) + 0x460) != 0) {
      cVar1 = FUN_005df8f0();
      if ((cVar1 == '\0') && (param_1 == *(int *)(*(int *)(in_ECX + 8) + 0x460))) {
        *(undefined1 *)(*(int *)(in_ECX + 8) + 0x3d0) = 0;
        *(undefined1 *)(*(int *)(in_ECX + 8) + 0x3ba) = 0;
      }
    }
    uVar2 = 0;
    if (*(int *)(in_ECX + 0x10) == 0) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0xe4))(0);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0xe8))(param_1);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      uVar2 = 1;
    }
    else if (*(int *)(in_ECX + 0x10) == 1) {
                    /* WARNING: Could not recover jumptable at 0x00646b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0xe4))();
      return uVar2;
    }
    return uVar2;
  }
  return 1;
}

