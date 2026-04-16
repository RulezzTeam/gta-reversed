/*
 * Decompiled function
 * Entry address: 0x4aecd0
 * Signature: undefined FUN_004aecd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004aecd0(undefined1 param_1,int param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839d08;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = param_1;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0085b070;
  in_ECX[4] = param_2;
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  ExceptionList = pvStack_c;
  return;
}

