/*
 * Decompiled function
 * Entry address: 0x148a4fc
 * Signature: undefined FUN_0148a4fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014898cc @ 0x14898cc | (global)
 * CALLEE: FUN_01489e5c @ 0x1489e5c | (global)
 * CALLEE: FUN_01489cdc @ 0x1489cdc | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_0148a4fc(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  uStack_c = 0x10010b83;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = 0x10011550;
  uStack_8 = 1;
  in_ECX[1] = 0xc0000001;
  FUN_014898cc();
  uStack_8 = uStack_8 & 0xffffff00;
  FUN_01489e5c();
  uStack_8 = 0xffffffff;
  FUN_01489cdc();
  ExceptionList = pvStack_10;
  return;
}

