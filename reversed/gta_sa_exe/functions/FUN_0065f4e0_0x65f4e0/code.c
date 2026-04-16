/*
 * Decompiled function
 * Entry address: 0x65f4e0
 * Signature: undefined FUN_0065f4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065f3b0 @ 0x65f3b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0065f4e0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084448b;
  pvStack_c = ExceptionList;
  if (*(char *)(in_ECX + 0x38) == '\0') {
    iVar2 = *(int *)(in_ECX + 0x20);
  }
  else if (*(char *)(in_ECX + 0x38) == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(in_ECX + 0x34) - DAT_00b7cb84) + *(int *)(in_ECX + 0x30);
  }
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x58);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0065f3b0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                         *(undefined1 *)(in_ECX + 0x1c),iVar2,*(undefined4 *)(in_ECX + 0x24),
                         *(undefined4 *)(in_ECX + 0x28),*(undefined1 *)(in_ECX + 0x2c));
  }
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(in_ECX + 0x3c);
  ExceptionList = pvStack_c;
  return;
}

