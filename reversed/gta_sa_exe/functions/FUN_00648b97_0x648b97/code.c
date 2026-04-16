/*
 * Decompiled function
 * Entry address: 0x648b97
 * Signature: undefined FUN_00648b97(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00648b97(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined1 param_7)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a390();
  in_ECX[6] = param_4;
  in_ECX[7] = param_5;
  piVar1 = in_ECX + 8;
  *piVar1 = param_6;
  *in_ECX = &PTR_FUN_0086efac;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0xbf;
  in_ECX[5] = param_3;
  *(undefined1 *)(in_ECX + 9) = param_7;
  in_ECX[10] = 0;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 5);
  }
  if (*piVar1 != 0) {
    FUN_00571b70(piVar1);
  }
  ExceptionList = pvStack_4;
  return;
}

