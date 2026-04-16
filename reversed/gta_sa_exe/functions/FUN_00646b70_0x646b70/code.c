/*
 * Decompiled function
 * Entry address: 0x646b70
 * Signature: undefined FUN_00646b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_00646b70(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008425f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[3] = param_2;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086edbc;
  in_ECX[2] = param_1;
  in_ECX[4] = param_3;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 2);
  }
  ExceptionList = pvStack_c;
  return;
}

