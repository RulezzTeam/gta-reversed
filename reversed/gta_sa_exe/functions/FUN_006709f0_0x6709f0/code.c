/*
 * Decompiled function
 * Entry address: 0x6709f0
 * Signature: undefined FUN_006709f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * CALLEE: thunk_FUN_0156a220 @ 0x41b820 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_006709f0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00845678;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00870114;
  iVar1 = in_ECX[7];
  uStack_4 = 0;
  if (iVar1 != 0) {
    _eh_vector_destructor_iterator_((void *)(iVar1 + 4),0x28,8,(_func_void_void_ptr *)&DAT_0046a380)
    ;
    thunk_FUN_0156a220(iVar1);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

