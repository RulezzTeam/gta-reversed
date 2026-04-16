/*
 * Decompiled function
 * Entry address: 0x634250
 * Signature: undefined FUN_00634250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00634150 @ 0x634150 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00634250(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084083b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x5c);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00634150(&DAT_00858b54,*(undefined4 *)(in_ECX + 0x58),*(undefined4 *)(in_ECX + 0x28)
                         ,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                         *(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                         *(undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 0xc));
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

