/*
 * Decompiled function
 * Entry address: 0x61c530
 * Signature: undefined FUN_0061c530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_0061c530(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083f338;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086d684;
  uStack_4 = 0;
  if (in_ECX[6] != 0) {
    FUN_00571a00(in_ECX + 6);
  }
  if (in_ECX[7] != 0) {
    FUN_004cebc0(&LAB_004d1390,0);
  }
  if (in_ECX[8] != 0) {
    FUN_004cebc0(&LAB_004d1390,0);
  }
  if ((*(char *)((int)in_ECX + 10) != '\0') && (in_ECX[3] != 0x21)) {
    FUN_004d3fd0(*(int *)(DAT_00b4ea34 + in_ECX[3] * 0x14) + -0xb5d4a0 >> 5);
    *(undefined1 *)((int)in_ECX + 10) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

