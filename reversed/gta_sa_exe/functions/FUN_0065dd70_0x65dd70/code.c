/*
 * Decompiled function
 * Entry address: 0x65dd70
 * Signature: undefined FUN_0065dd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_0065dc70 @ 0x65dc70 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0065dd70(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *unaff_ESI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084433b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5620(0x14);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0065dc70(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x10));
    ExceptionList = unaff_ESI;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

