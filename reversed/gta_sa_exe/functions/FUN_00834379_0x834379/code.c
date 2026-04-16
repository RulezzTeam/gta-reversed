/*
 * Decompiled function
 * Entry address: 0x834379
 * Signature: undefined FUN_00834379(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __unlock_fhandle @ 0x833de0 | (global)
 * TYPE: int | int
 */

void FUN_00834379(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    __unlock_fhandle(*(int *)(unaff_EBP + -0x20));
  }
  return;
}

