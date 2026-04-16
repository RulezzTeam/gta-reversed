/*
 * Decompiled function
 * Entry address: 0x63c947
 * Signature: undefined FUN_0063c947(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0063c947(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  in_ECX[4] = param_4;
  in_ECX[5] = param_5;
  *in_ECX = &PTR_FUN_0086e934;
  in_ECX[3] = param_3;
  in_ECX[6] = param_6;
  *(undefined1 *)(in_ECX + 7) = 1;
  *(undefined1 *)(in_ECX + 8) = 0;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_4;
  return;
}

