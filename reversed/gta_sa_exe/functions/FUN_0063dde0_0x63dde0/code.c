/*
 * Decompiled function
 * Entry address: 0x63dde0
 * Signature: undefined FUN_0063dde0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063ce00 @ 0x63ce00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_0063dde0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841bfb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x3c);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0063ce00(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x24,*(undefined4 *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x14),
                         *(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x18));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

