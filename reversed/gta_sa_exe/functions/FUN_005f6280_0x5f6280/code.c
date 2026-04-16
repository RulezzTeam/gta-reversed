/*
 * Decompiled function
 * Entry address: 0x5f6280
 * Signature: undefined FUN_005f6280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_005f6190 @ 0x5f6190 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005f6280(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083de5b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5620(0x1c);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_005f6190(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                         *(undefined1 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

