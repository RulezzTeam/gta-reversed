/*
 * Decompiled function
 * Entry address: 0x633a97
 * Signature: undefined FUN_00633a97(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00618170 @ 0x618170 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_00633a97(void)

{
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_0086db48;
  uStack00000004 = 0;
  if (in_ECX[4] != 0) {
    FUN_00618170(in_ECX[4]);
  }
  if (in_ECX[10] != 0) {
    FUN_00571a00(in_ECX + 10);
  }
  uStack00000004 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_4;
  return;
}

