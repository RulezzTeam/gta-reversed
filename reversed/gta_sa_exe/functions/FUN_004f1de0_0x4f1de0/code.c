/*
 * Decompiled function
 * Entry address: 0x4f1de0
 * Signature: undefined FUN_004f1de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004f1de0(undefined4 param_1)

{
  int in_ECX;
  undefined4 unaff_retaddr;
  
  if (*(int **)(in_ECX + 0x60070) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x60070) + 0x18))(1);
    *(undefined4 *)(in_ECX + 0x60070) = 0;
    *(undefined4 *)(in_ECX + 0x60070) = unaff_retaddr;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x60070) = param_1;
  return 0;
}

