/*
 * Decompiled function
 * Entry address: 0x4a6550
 * Signature: undefined FUN_004a6550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8990 @ 0x4a8990 | (global)
 * CALLEE: FUN_004a9ca0 @ 0x4a9ca0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004a6550(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839203;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085a920;
  FUN_004a8990();
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  *(undefined2 *)(in_ECX + 1) = 0x4080;
  *(undefined1 *)((int)in_ECX + 0xe) = 1;
  uVar1 = FUN_004a9ca0(4,4);
  in_ECX[5] = uVar1;
  ExceptionList = pvStack_c;
  return;
}

