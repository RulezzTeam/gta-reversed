/*
 * Decompiled function
 * Entry address: 0x684e30
 * Signature: undefined FUN_00684e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00684290 @ 0x684290 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00684e30(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846aab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x78);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00684290(in_ECX + 0x14,*(undefined4 *)(in_ECX + 0x38),*(undefined1 *)(in_ECX + 0x58)
                         ,*(undefined4 *)(in_ECX + 0x3c),(int)*(char *)(in_ECX + 0x5b),
                         *(undefined1 *)(in_ECX + 0x74),*(undefined1 *)(in_ECX + 0x75),
                         *(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44),
                         *(undefined4 *)(in_ECX + 0x48));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

