/*
 * Decompiled function
 * Entry address: 0x635900
 * Signature: undefined FUN_00635900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006357f0 @ 0x6357f0 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_00635900(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00840a18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e568;
  uStack_4 = 0;
  if (in_ECX[6] != 0) {
    FUN_006357f0(in_ECX[6]);
    in_ECX[6] = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

