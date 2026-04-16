/*
 * Decompiled function
 * Entry address: 0x4b18d7
 * Signature: undefined FUN_004b18d7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004b18d7(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  piVar1 = in_ECX + 6;
  *piVar1 = param_4;
  param_1 = 0;
  *in_ECX = &PTR_FUN_0085b588;
  in_ECX[5] = param_3;
  in_ECX[7] = param_5;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 5);
  }
  if (*piVar1 != 0) {
    FUN_00571b70(piVar1);
  }
  ExceptionList = pvStack_4;
  return;
}

