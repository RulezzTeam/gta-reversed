/*
 * Decompiled function
 * Entry address: 0x6236d0
 * Signature: undefined FUN_006236d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006217d0 @ 0x6217d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_006236d0(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fc3b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x44);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006217d0(*(undefined4 *)(in_ECX + 0x34),in_ECX + 0x38,*(undefined4 *)(in_ECX + 0x20)
                         ,*(undefined1 *)(in_ECX + 0x13),*(undefined1 *)(in_ECX + 0x12),
                         *(undefined1 *)(in_ECX + 10));
  }
  *(undefined1 *)(iVar1 + 0xe) = *(undefined1 *)(in_ECX + 0xe);
  ExceptionList = pvStack_c;
  return;
}

