/*
 * Decompiled function
 * Entry address: 0x5f6190
 * Signature: undefined FUN_005f6190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004abfc0 @ 0x4abfc0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005f6190(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083de18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004abfc0();
  in_ECX[3] = param_1;
  *(undefined1 *)(in_ECX + 5) = param_3;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086c6d0;
  in_ECX[4] = param_2;
  in_ECX[6] = param_4;
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  ExceptionList = pvStack_c;
  return;
}

