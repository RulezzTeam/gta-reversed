/*
 * Decompiled function
 * Entry address: 0x4b7630
 * Signature: undefined FUN_004b7630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * CALLEE: FUN_004b0700 @ 0x4b0700 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_004b7630(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a67b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = (void *)FUN_004b5570();
  uStack_4 = 0;
  if (pvVar1 != (void *)0x0) {
    uVar2 = FUN_004b0700(*(undefined4 *)(in_ECX + 0x14));
    ExceptionList = pvVar1;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

