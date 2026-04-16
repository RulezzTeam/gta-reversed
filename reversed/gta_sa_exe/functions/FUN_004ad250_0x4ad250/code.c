/*
 * Decompiled function
 * Entry address: 0x4ad250
 * Signature: undefined FUN_004ad250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004ad250(int param_1,int param_2,undefined1 param_3)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839a88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  piVar1 = in_ECX + 5;
  *piVar1 = param_2;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0085ad30;
  in_ECX[6] = param_1;
  *(undefined1 *)(in_ECX + 7) = param_3;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 6);
  }
  if (*piVar1 != 0) {
    FUN_00571b70(piVar1);
  }
  ExceptionList = pvStack_c;
  return;
}

