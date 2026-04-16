/*
 * Decompiled function
 * Entry address: 0x682cb7
 * Signature: undefined FUN_00682cb7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_00682cb7(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4,
                 undefined4 param_5,undefined2 param_6)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  *(undefined1 *)(in_ECX + 3) = param_3;
  in_ECX[5] = param_5;
  *in_ECX = &PTR_FUN_008706a0;
  in_ECX[4] = param_4;
  *(undefined2 *)(in_ECX + 6) = param_6;
  if (param_4 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  in_ECX[7] = 0;
  ExceptionList = pvStack_4;
  return;
}

