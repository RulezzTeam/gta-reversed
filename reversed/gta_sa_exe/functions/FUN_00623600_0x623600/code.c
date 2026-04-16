/*
 * Decompiled function
 * Entry address: 0x623600
 * Signature: undefined FUN_00623600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00621f50 @ 0x621f50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00623600(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fbfb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(100);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00621f50(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x58),
                         *(undefined4 *)(in_ECX + 0x5c),*(undefined4 *)(in_ECX + 0x60));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

