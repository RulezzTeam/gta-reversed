/*
 * Decompiled function
 * Entry address: 0x679af0
 * Signature: undefined FUN_00679af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00679af0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008460a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0087054c;
  uStack_4 = 0;
  if (in_ECX[10] != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
  }
  if (in_ECX[7] != 0) {
    FUN_00571a00(in_ECX + 7);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

