/*
 * Decompiled function
 * Entry address: 0x6a0670
 * Signature: undefined FUN_006a0670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004b18d0 @ 0x4b18d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_006a0670(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847e8b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_004b5620(0x20);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004b18d0(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                 *(undefined4 *)(in_ECX + 0x1c));
    *puVar1 = &PTR_FUN_008710d0;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

