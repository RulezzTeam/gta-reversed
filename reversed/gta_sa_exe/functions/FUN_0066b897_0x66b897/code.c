/*
 * Decompiled function
 * Entry address: 0x66b897
 * Signature: undefined FUN_0066b897(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0066b897(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086ff94;
  in_ECX[3] = param_3;
  *(undefined1 *)(in_ECX + 4) = 1;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  in_ECX[9] = param_5;
  in_ECX[8] = param_4;
  ExceptionList = pvStack_4;
  return;
}

