/*
 * Decompiled function
 * Entry address: 0x4b6b20
 * Signature: undefined FUN_004b6b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * CALLEE: FUN_004ac610 @ 0x4ac610 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_004b6b20(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a39b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5570();
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_004ac610(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                         *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x20),
                         *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
                         *(undefined4 *)(in_ECX + 0x2c),*(undefined1 *)(in_ECX + 0x30));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

