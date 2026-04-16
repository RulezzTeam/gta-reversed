/*
 * Decompiled function
 * Entry address: 0x65d030
 * Signature: undefined FUN_0065d030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065cc60 @ 0x65cc60 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0065d030(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084420b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x54);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0065cc60(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x40),
                         *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x1c),
                         *(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48),
                         *(undefined4 *)(in_ECX + 0x4c),*(undefined4 *)(in_ECX + 0x28),
                         *(undefined4 *)(in_ECX + 0x2c));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

