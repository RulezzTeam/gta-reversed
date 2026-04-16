/*
 * Decompiled function
 * Entry address: 0x6a61e7
 * Signature: undefined FUN_006a61e7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_004fb8c0 @ 0x4fb8c0 | (global)
 * CALLEE: FUN_006e2b40 @ 0x6e2b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_006a61e7(void)

{
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_00871120;
  uStack00000004 = 0;
  if (in_ECX[0x15f] != 0) {
    FUN_004aa3f0();
    in_ECX[0x15f] = 0;
  }
  if (in_ECX[0x25e] != 0) {
    FUN_004aa3f0();
    in_ECX[0x25e] = 0;
  }
  if (in_ECX[0x25f] != 0) {
    FUN_004aa3f0();
    in_ECX[0x25f] = 0;
  }
  FUN_004fb8c0();
  uStack00000004 = 0xffffffff;
  FUN_006e2b40();
  ExceptionList = pvStack_4;
  return;
}

