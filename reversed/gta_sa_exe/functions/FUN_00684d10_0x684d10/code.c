/*
 * Decompiled function
 * Entry address: 0x684d10
 * Signature: undefined FUN_00684d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00684190 @ 0x684190 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_00684d10(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846a6b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x74);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00684190(in_ECX + 0x14,*(undefined4 *)(in_ECX + 0x38),*(undefined1 *)(in_ECX + 0x58)
                         ,*(undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 0x40),
                         *(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

