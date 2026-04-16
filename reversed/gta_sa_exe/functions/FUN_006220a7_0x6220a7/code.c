/*
 * Decompiled function
 * Entry address: 0x6220a7
 * Signature: undefined FUN_006220a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_006220a7(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086d9f0;
  in_ECX[3] = param_3;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_4;
  return;
}

