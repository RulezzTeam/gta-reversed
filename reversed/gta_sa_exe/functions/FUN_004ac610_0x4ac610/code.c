/*
 * Decompiled function
 * Entry address: 0x4ac610
 * Signature: undefined FUN_004ac610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004ac610(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839948;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  in_ECX[6] = param_2;
  in_ECX[7] = param_3;
  in_ECX[8] = param_4;
  in_ECX[9] = param_5;
  in_ECX[10] = param_6;
  in_ECX[0xb] = param_7;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0085abe0;
  in_ECX[5] = param_1;
  *(undefined1 *)(in_ECX + 0xc) = param_8;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 5);
  }
  ExceptionList = pvStack_c;
  return;
}

