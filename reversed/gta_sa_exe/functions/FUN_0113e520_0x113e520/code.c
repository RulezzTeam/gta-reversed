/*
 * Decompiled function
 * Entry address: 0x113e520
 * Signature: undefined FUN_0113e520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3bdb0 @ 0xe3bdb0 | (global)
 * CALLEE: FUN_0113e5b0 @ 0x113e5b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 *
FUN_0113e520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1abe;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00e3bdb0(0);
  uStack_8 = 0;
  FUN_0113e5b0(in_ECX + 2,param_1);
  FUN_0113e5b0(in_ECX + 0x42,param_2);
  *in_ECX = param_3;
  in_ECX[1] = param_4;
  ExceptionList = pvStack_10;
  return in_ECX;
}

