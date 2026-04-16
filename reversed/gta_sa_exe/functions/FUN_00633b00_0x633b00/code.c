/*
 * Decompiled function
 * Entry address: 0x633b00
 * Signature: undefined FUN_00633b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006339c0 @ 0x6339c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00633b00(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008407bb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x58);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006339c0(&DAT_00858b54,(int)*(short *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c)
                         ,*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
                         (int)*(short *)(in_ECX + 0x16),*(undefined4 *)(in_ECX + 0x28),
                         *(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                         *(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                         *(undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 8),
                         *(undefined4 *)(in_ECX + 0xc));
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(in_ECX + 0x4c);
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(in_ECX + 0x50);
  }
  ExceptionList = pvStack_c;
  return;
}

