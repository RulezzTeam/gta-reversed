/*
 * Decompiled function
 * Entry address: 0x634447
 * Signature: undefined FUN_00634447(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

void FUN_00634447(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9,undefined4 param_10,undefined4 param_11,undefined1 param_12)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a390();
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  in_ECX[5] = param_6;
  in_ECX[6] = param_7;
  in_ECX[7] = param_8;
  *(undefined1 *)(in_ECX + 8) = param_9;
  in_ECX[9] = param_10;
  *in_ECX = &PTR_FUN_0086e3cc;
  in_ECX[2] = param_3;
  in_ECX[10] = param_11;
  *(undefined1 *)((int)in_ECX + 0x2d) = param_12;
  if (param_3 == 0) {
    *(undefined1 *)(in_ECX + 0xb) = 0;
  }
  else {
    FUN_00571b70(in_ECX + 2);
    *(undefined1 *)(in_ECX + 0xb) = 1;
  }
  ExceptionList = pvStack_4;
  return;
}

