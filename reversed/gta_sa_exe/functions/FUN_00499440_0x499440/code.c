/*
 * Decompiled function
 * Entry address: 0x499440
 * Signature: undefined FUN_00499440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156e930 @ 0x4993d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00499440(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838d9b;
  pvStack_c = ExceptionList;
  uVar2 = 0;
  ExceptionList = &pvStack_c;
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x28) + 4))();
  }
  iVar1 = FUN_0061a5a0(0x50);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = thunk_FUN_0156e930(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x10),uVar2);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

