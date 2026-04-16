/*
 * Decompiled function
 * Entry address: 0x5ff2e0
 * Signature: undefined FUN_005ff2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_005ff250 @ 0x5ff250 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_005ff2e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e62b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5620(0x28);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_005ff250(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),in_ECX + 0x1c
                        );
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

