/*
 * Decompiled function
 * Entry address: 0x821d7a
 * Signature: undefined FUN_00821d7a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ArrayUnwind @ 0x821da4 | (global)
 * TYPE: int | int
 */

void FUN_00821d7a(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x20),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}

