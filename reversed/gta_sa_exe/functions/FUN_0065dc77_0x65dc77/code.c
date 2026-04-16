/*
 * Decompiled function
 * Entry address: 0x65dc77
 * Signature: undefined FUN_0065dc77(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004abfc0 @ 0x4abfc0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

void FUN_0065dc77(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_004abfc0();
  *in_ECX = &PTR_FUN_0086f8b8;
  in_ECX[3] = param_3;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 3);
    *(undefined1 *)(in_ECX + 4) = param_4;
    ExceptionList = pvStack_4;
    return;
  }
  *(undefined1 *)(in_ECX + 4) = param_4;
  ExceptionList = pvStack_4;
  return;
}

