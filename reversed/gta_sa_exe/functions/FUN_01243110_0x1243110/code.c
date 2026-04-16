/*
 * Decompiled function
 * Entry address: 0x1243110
 * Signature: undefined FUN_01243110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c510 @ 0xe3c510 | (global)
 * CALLEE: FUN_00e3c560 @ 0xe3c560 | (global)
 * CALLEE: FUN_00e3c5f0 @ 0xe3c5f0 | (global)
 * CALLEE: FUN_012433d0 @ 0x12433d0 | (global)
 * CALLEE: FUN_01243770 @ 0x1243770 | (global)
 * CALLEE: FUN_012437a0 @ 0x12437a0 | (global)
 * CALLEE: FUN_01243810 @ 0x1243810 | (global)
 * CALLEE: FUN_00e3d3b0 @ 0xe3d3b0 | (global)
 * CALLEE: FUN_00e3cc80 @ 0xe3cc80 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 * FUN_01243110(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e66c6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00e3c510();
  *in_ECX = &PTR_FUN_0154cb40;
  FUN_00e3c560();
  FUN_00e3c5f0();
  uStack_8 = 0;
  FUN_012433d0();
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  FUN_01243770();
  FUN_012437a0();
  cVar1 = FUN_01243810(param_1);
  if (cVar1 == '\0') {
    uVar2 = FUN_00e3d3b0(param_1);
    FUN_00e3cc80(uVar2);
  }
  ExceptionList = pvStack_10;
  return in_ECX;
}

