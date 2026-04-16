/*
 * Decompiled function
 * Entry address: 0x115d008
 * Signature: undefined FUN_0115d008(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ArrayUnwind @ 0x115d020 | (global)
 * TYPE: int | int
 */

void FUN_0115d008(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}

