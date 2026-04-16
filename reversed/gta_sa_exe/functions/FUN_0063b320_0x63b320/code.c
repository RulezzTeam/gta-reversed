/*
 * Decompiled function
 * Entry address: 0x63b320
 * Signature: undefined FUN_0063b320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int * | int
 */

void FUN_0063b320(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008414c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  piVar1 = in_ECX + 4;
  *piVar1 = param_2;
  *(undefined1 *)(in_ECX + 6) = param_3;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086e778;
  in_ECX[3] = param_1;
  in_ECX[5] = 0;
  in_ECX[7] = param_4;
  *(undefined1 *)(in_ECX + 8) = 0;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  if (*piVar1 != 0) {
    FUN_00571b70(piVar1);
  }
  ExceptionList = pvStack_c;
  return;
}

