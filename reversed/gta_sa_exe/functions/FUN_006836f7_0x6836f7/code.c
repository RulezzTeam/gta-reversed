/*
 * Decompiled function
 * Entry address: 0x6836f7
 * Signature: undefined FUN_006836f7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_006836f7(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6,undefined4 param_7)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  *(undefined1 *)(in_ECX + 5) = param_4;
  *(undefined1 *)((int)in_ECX + 0x15) = param_5;
  *in_ECX = &PTR_FUN_00870724;
  in_ECX[4] = param_3;
  *(undefined1 *)((int)in_ECX + 0x16) = param_6;
  in_ECX[6] = param_7;
  *(undefined1 *)(in_ECX + 7) = 0;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  ExceptionList = pvStack_4;
  return;
}

