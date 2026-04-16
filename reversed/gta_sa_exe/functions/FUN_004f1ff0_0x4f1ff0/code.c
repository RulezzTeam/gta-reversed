/*
 * Decompiled function
 * Entry address: 0x4f1ff0
 * Signature: undefined FUN_004f1ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004eea50 @ 0x4eea50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_004f1ff0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x60074) == -5) {
    FUN_004eea50(*(undefined4 *)(in_ECX + 8));
    (**(code **)(**(int **)(in_ECX + 8) + 0x48))(*(int **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 0x60074) = 0xfffffffa;
  }
  if ((*(int *)(in_ECX + 0x60074) == -6) && (*(int *)(in_ECX + 0x6006c) != 0)) {
    *(undefined4 *)(in_ECX + 0x60074) = 0xfffffffe;
  }
  return;
}

