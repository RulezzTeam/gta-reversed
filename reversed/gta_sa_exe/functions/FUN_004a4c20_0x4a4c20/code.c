/*
 * Decompiled function
 * Entry address: 0x4a4c20
 * Signature: undefined FUN_004a4c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8990 @ 0x4a8990 | (global)
 * CALLEE: FUN_004a9ca0 @ 0x4a9ca0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004a4c20(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00838ec3;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085a7e8;
  FUN_004a8990();
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  *(undefined2 *)(in_ECX + 1) = 0x1004;
  *(undefined1 *)((int)in_ECX + 0xe) = 7;
  uVar1 = FUN_004a9ca0(0x1c,4);
  in_ECX[5] = uVar1;
  ExceptionList = pvStack_c;
  return;
}

