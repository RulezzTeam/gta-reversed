/*
 * Decompiled function
 * Entry address: 0x48e1c0
 * Signature: undefined thunk_FUN_0156dc10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ac450 @ 0x4ac450 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void thunk_FUN_0156dc10(int param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838558;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004ac450();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0085a198;
  in_ECX[5] = param_1;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 5);
  }
  ExceptionList = pvStack_c;
  return;
}

