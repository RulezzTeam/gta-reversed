/*
 * Decompiled function
 * Entry address: 0x609147
 * Signature: undefined FUN_00609147(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004ac010 @ 0x4ac010 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_00609147(void)

{
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_0086d0e0;
  uStack00000004 = 0;
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  uStack00000004 = 0xffffffff;
  FUN_004ac010();
  ExceptionList = pvStack_4;
  return;
}

