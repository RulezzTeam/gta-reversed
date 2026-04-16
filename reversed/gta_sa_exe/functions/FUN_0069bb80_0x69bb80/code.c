/*
 * Decompiled function
 * Entry address: 0x69bb80
 * Signature: undefined FUN_0069bb80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0069bb80(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00847b48;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00870e48;
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 1);
  }
  ExceptionList = pvStack_c;
  return;
}

