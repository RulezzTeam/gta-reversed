/*
 * Decompiled function
 * Entry address: 0x675740
 * Signature: undefined FUN_00675740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_00675740(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845c3b;
  pvStack_c = ExceptionList;
  if (*(char *)(in_ECX + 0xc) == '\0') {
    return *(undefined4 *)(in_ECX + 8);
  }
  ExceptionList = &pvStack_c;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  iVar1 = FUN_0061a5a0(0x20);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0061a8b0(0x56,0x147,0x40800000,0);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

