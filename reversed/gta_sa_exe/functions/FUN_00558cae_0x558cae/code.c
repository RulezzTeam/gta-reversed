/*
 * Decompiled function
 * Entry address: 0x558cae
 * Signature: undefined FUN_00558cae(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556780 @ 0x556780 | (global)
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00558cae(void)

{
  int unaff_ESI;
  bool in_ZF;
  void *in_stack_00000140;
  
  if ((in_ZF) && (*(float *)(unaff_ESI + 8) < -50.0)) {
    FUN_00556780();
  }
  *(byte *)(unaff_ESI + 0x327) = *(byte *)(unaff_ESI + 0x327) & 0xfe;
  ExceptionList = in_stack_00000140;
  return;
}

