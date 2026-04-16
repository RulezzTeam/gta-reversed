/*
 * Decompiled function
 * Entry address: 0x61dc17
 * Signature: undefined FUN_0061dc17(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_0061dc17(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a390();
  *in_ECX = &PTR_FUN_0086d700;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = param_3;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  in_ECX[4] = param_4;
  in_ECX[5] = param_5;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[6] = 0x3f800000;
  ExceptionList = pvStack_4;
  return;
}

