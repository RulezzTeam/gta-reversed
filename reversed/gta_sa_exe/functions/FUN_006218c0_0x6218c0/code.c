/*
 * Decompiled function
 * Entry address: 0x6218c0
 * Signature: undefined FUN_006218c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_006218c0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083f728;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086d944;
  uStack_4 = 0;
  if (*(char *)((int)in_ECX + 9) != '\0') {
    FUN_004d3fd0(*(int *)(DAT_00b4ea34 + in_ECX[10] * 0x14) + -0xb5d4a0 >> 5);
  }
  if (in_ECX[0xb] != 0) {
    FUN_004cebc0(&LAB_004d1390,0);
  }
  if (in_ECX[0xd] != 0) {
    FUN_00571a00(in_ECX + 0xd);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

