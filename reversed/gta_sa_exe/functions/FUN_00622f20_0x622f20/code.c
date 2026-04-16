/*
 * Decompiled function
 * Entry address: 0x622f20
 * Signature: undefined FUN_00622f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061de60 @ 0x61de60 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00622f20(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fa1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x3c);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0061de60(*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x20),
                         *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
                         *(undefined1 *)(in_ECX + 0x10),*(undefined2 *)(in_ECX + 0x34),
                         *(undefined1 *)(in_ECX + 0x3b));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

