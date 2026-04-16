/*
 * Decompiled function
 * Entry address: 0x4aea57
 * Signature: undefined FUN_004aea57(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004aea57(void)

{
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_0085afa8;
  uStack00000004 = 0;
  if (in_ECX[4] != 0) {
    FUN_00571a00(in_ECX + 4);
  }
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  *in_ECX = &PTR_LAB_0085ab38;
  ExceptionList = pvStack_4;
  return;
}

