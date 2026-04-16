/*
 * Decompiled function
 * Entry address: 0x6478b7
 * Signature: undefined FUN_006478b7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_006478b7(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a390();
  in_ECX[3] = param_4;
  *in_ECX = &PTR_FUN_0086eeb8;
  in_ECX[2] = param_3;
  *(undefined1 *)(in_ECX + 4) = param_5;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  *(undefined1 *)((int)in_ECX + 0x12) = 0;
  *(undefined1 *)((int)in_ECX + 0x13) = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 2);
  }
  ExceptionList = pvStack_4;
  return;
}

