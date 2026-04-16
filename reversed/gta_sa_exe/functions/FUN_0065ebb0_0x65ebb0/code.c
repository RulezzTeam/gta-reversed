/*
 * Decompiled function
 * Entry address: 0x65ebb0
 * Signature: undefined FUN_0065ebb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0065ebb0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00844408;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086f938;
  uStack_4 = 0;
  if (in_ECX[4] != 0) {
    FUN_00571a00(in_ECX + 4);
  }
  if ((*(byte *)((int)in_ECX + 0x3d) & 1) != 0) {
    uVar1 = FUN_004d3990(&DAT_0086f92c);
    FUN_004d3fd0(uVar1);
    *(byte *)((int)in_ECX + 0x3d) = *(byte *)((int)in_ECX + 0x3d) & 0xfe;
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

