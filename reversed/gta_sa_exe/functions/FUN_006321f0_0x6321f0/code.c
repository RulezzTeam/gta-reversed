/*
 * Decompiled function
 * Entry address: 0x6321f0
 * Signature: undefined FUN_006321f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_006321f0(undefined4 param_1,int param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840638;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086e0d8;
  in_ECX[4] = param_2;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 4;
  *(undefined1 *)(in_ECX + 8) = 0;
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  ExceptionList = pvStack_c;
  return;
}

