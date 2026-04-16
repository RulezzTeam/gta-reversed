/*
 * Decompiled function
 * Entry address: 0xe3bed0
 * Signature: undefined FUN_00e3bed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c510 @ 0xe3c510 | (global)
 * CALLEE: FUN_00e3c560 @ 0xe3c560 | (global)
 * CALLEE: FUN_00e3c5f0 @ 0xe3c5f0 | (global)
 * CALLEE: FUN_00e3c830 @ 0xe3c830 | (global)
 * CALLEE: FUN_00e3c9a0 @ 0xe3c9a0 | (global)
 * CALLEE: FUN_00e3c930 @ 0xe3c930 | (global)
 * CALLEE: FUN_00e3c9d0 @ 0xe3c9d0 | (global)
 * CALLEE: FUN_00e3d3b0 @ 0xe3d3b0 | (global)
 * CALLEE: FUN_00e3cc80 @ 0xe3cc80 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 * FUN_00e3bed0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012b6b5c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00e3c510();
  *in_ECX = &PTR_FUN_01539b88;
  FUN_00e3c560();
  FUN_00e3c5f0();
  uStack_8 = 0;
  FUN_00e3c830();
  FUN_00e3c9a0();
  FUN_00e3c930();
  cVar1 = FUN_00e3c9d0(param_1);
  if (cVar1 == '\0') {
    uVar2 = FUN_00e3d3b0(param_1);
    FUN_00e3cc80(uVar2);
  }
  ExceptionList = pvStack_10;
  return in_ECX;
}

