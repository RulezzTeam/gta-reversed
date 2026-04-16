/*
 * Decompiled function
 * Entry address: 0x821e4a
 * Signature: undefined FUN_00821e4a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ArrayUnwind @ 0x821da4 | (global)
 * TYPE: int | int
 */

void FUN_00821e4a(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}

