/*
 * Decompiled function
 * Entry address: 0x6339c0
 * Signature: undefined FUN_006339c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_006339c0(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6,int param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840778;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  *(undefined2 *)(in_ECX + 6) = param_2;
  in_ECX[2] = param_13;
  in_ECX[3] = param_14;
  in_ECX[7] = param_3;
  in_ECX[8] = param_4;
  *(undefined2 *)((int)in_ECX + 0x16) = param_6;
  in_ECX[0xb] = param_8;
  in_ECX[0xc] = param_9;
  in_ECX[0xd] = param_10;
  in_ECX[9] = param_5;
  in_ECX[0xe] = param_11;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086db48;
  in_ECX[4] = 0;
  in_ECX[10] = param_7;
  in_ECX[0xf] = param_12;
  if (param_7 == 0) {
    *(undefined1 *)(in_ECX + 0x10) = 0;
  }
  else {
    FUN_00571b70(in_ECX + 10);
    *(undefined1 *)(in_ECX + 0x10) = 1;
  }
  in_ECX[0x15] = 0;
  ExceptionList = pvStack_c;
  return;
}

