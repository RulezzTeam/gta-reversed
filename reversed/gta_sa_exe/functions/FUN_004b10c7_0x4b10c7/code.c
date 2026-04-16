/*
 * Decompiled function
 * Entry address: 0x4b10c7
 * Signature: undefined FUN_004b10c7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

void FUN_004b10c7(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  param_1 = 0;
  *in_ECX = &PTR_FUN_0085b440;
  in_ECX[5] = param_3;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 5);
  }
  ExceptionList = pvStack_4;
  return;
}

