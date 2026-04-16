/*
 * Decompiled function
 * Entry address: 0x14699d6
 * Signature: undefined FUN_014699d6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ArrayUnwind @ 0x1469930 | (global)
 * TYPE: int | int
 */

void FUN_014699d6(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}

