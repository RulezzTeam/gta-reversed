/*
 * Decompiled function
 * Entry address: 0x1472b7c
 * Signature: undefined FUN_01472b7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145be4c @ 0x145be4c | (global)
 * CALLEE: FUN_01471b8c @ 0x1471b8c | (global)
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_01472b7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0041cbe1;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_0145be4c(8,param_1);
  uStack_8 = 0;
  if (iVar1 != 0) {
    FUN_01471b8c(param_2);
  }
  ExceptionList = pvStack_10;
  return;
}

