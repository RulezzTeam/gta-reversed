/*
 * Decompiled function
 * Entry address: 0x660a37
 * Signature: undefined FUN_00660a37(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 */

void FUN_00660a37(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086fa8c;
  in_ECX[3] = param_3;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = param_5;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_4;
  return;
}

