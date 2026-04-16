/*
 * Decompiled function
 * Entry address: 0x688a00
 * Signature: undefined FUN_00688a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00688a00(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00846c28;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00870920;
  uStack_4 = 0;
  if (*(char *)((int)in_ECX + 9) != '\0') {
    FUN_004d3fd0(*(int *)(DAT_00b4ea34 + 0x58c) + -0xb5d4a0 >> 5);
  }
  if (in_ECX[0xe] != 0) {
    FUN_00571a00(in_ECX + 0xe);
  }
  if (in_ECX[8] != 0) {
    FUN_00571a00(in_ECX + 8);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

