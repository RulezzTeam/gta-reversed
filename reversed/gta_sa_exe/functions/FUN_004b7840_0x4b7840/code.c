/*
 * Decompiled function
 * Entry address: 0x4b7840
 * Signature: undefined FUN_004b7840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * CALLEE: FUN_004b1490 @ 0x4b1490 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_004b7840(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a6db;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5570();
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_004b1490(*(undefined4 *)(in_ECX + 0xc));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

