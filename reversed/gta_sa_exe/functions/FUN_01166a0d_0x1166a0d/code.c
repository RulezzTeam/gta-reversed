/*
 * Decompiled function
 * Entry address: 0x1166a0d
 * Signature: undefined FUN_01166a0d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012aa754 @ 0x12aa754 | (global)
 * CALLEE: basic_string<> @ 0xcc1420 | (global)
 * CALLEE: FID_conflict:runtime_error @ 0xcc0fa0 | (global)
 * CALLEE: __CxxThrowException@8 @ 0x115bdce | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

void FUN_01166a0d(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_012aa754();
  basic_string<>(s_invalid_string_position_0154726c);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined1 **)(unaff_EBP + -0x50) = &LAB_01547264;
  __CxxThrowException_8(unaff_EBP + -0x50,&LAB_0154f570);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

