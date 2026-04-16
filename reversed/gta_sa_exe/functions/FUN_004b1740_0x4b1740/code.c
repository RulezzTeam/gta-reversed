/*
 * Decompiled function
 * Entry address: 0x4b1740
 * Signature: undefined FUN_004b1740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int * | int
 */

void FUN_004b1740(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083a0f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  piVar1 = in_ECX + 4;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0085b548;
  in_ECX[3] = param_1;
  *piVar1 = param_2;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  if (*piVar1 != 0) {
    FUN_00571b70(piVar1);
  }
  ExceptionList = pvStack_c;
  return;
}

