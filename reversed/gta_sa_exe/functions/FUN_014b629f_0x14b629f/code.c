/*
 * Decompiled function
 * Entry address: 0x14b629f
 * Signature: undefined FUN_014b629f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b62e8 @ 0x14b62e8 | (global)
 * CALLEE: basic_string<> @ 0x14ab39c | (global)
 * CALLEE: FID_conflict:runtime_error @ 0x14aacdc | (global)
 * CALLEE: __CxxThrowException@8 @ 0x14b0ed9 | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_014b629f(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_014b62e8();
  basic_string<>(0x4185a8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x41857c;
  __CxxThrowException_8(unaff_EBP + -0x50,0x4188dc);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

