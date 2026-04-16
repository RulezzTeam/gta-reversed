/*
 * Decompiled function
 * Entry address: 0x4ae990
 * Signature: undefined FUN_004ae990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_004ae990(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839c88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  uStack_4 = 0;
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_0085afa8;
  in_ECX[4] = param_2;
  FUN_00571b70(in_ECX + 4);
  FUN_00571b70(in_ECX + 3);
  ExceptionList = pvStack_c;
  return;
}

