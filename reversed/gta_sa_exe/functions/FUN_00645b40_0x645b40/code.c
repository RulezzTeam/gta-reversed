/*
 * Decompiled function
 * Entry address: 0x645b40
 * Signature: undefined FUN_00645b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_00645b40(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008423b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  *in_ECX = &PTR_FUN_0086ec78;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_1;
  in_ECX[5] = *param_2;
  in_ECX[6] = param_2[1];
  in_ECX[7] = param_2[2];
  in_ECX[8] = param_3;
  uStack_4 = 0;
  in_ECX[9] = param_4;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  ExceptionList = pvStack_c;
  return;
}

