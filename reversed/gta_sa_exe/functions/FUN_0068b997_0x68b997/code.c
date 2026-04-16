/*
 * Decompiled function
 * Entry address: 0x68b997
 * Signature: undefined FUN_0068b997(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

void FUN_0068b997(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_008709a8;
  in_ECX[4] = param_3;
  in_ECX[8] = 0;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  ExceptionList = pvStack_4;
  return;
}

