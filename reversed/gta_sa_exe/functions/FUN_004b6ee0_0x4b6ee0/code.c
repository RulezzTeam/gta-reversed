/*
 * Decompiled function
 * Entry address: 0x4b6ee0
 * Signature: undefined FUN_004b6ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004b6ee0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a47b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5570();
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))();
    FUN_004adfd0(*(undefined4 *)(in_ECX + 0xc),uVar2);
  }
  ExceptionList = pvStack_c;
  return;
}

