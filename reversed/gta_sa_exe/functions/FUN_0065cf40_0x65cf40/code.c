/*
 * Decompiled function
 * Entry address: 0x65cf40
 * Signature: undefined FUN_0065cf40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_0065cf40(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008441cb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x40);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0065c430(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x24),
                         *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x1c),
                         *(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c));
  }
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
  ExceptionList = pvStack_c;
  return;
}

