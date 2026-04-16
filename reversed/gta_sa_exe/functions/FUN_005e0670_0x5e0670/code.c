/*
 * Decompiled function
 * Entry address: 0x5e0670
 * Signature: undefined FUN_005e0670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_005e05b0 @ 0x5e05b0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005e0670(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d8eb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5620(0x2c);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = *(void **)(in_ECX + 0x1c);
    uVar2 = FUN_005e05b0(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),pvVar3,
                         in_ECX + 0x20);
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

