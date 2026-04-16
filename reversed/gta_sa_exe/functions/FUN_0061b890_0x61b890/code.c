/*
 * Decompiled function
 * Entry address: 0x61b890
 * Signature: undefined FUN_0061b890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061ad10 @ 0x61ad10 | (global)
 * CALLEE: FUN_0061ac90 @ 0x61ac90 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0061b890(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f286;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0x44) == 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x70);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0061ac90(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),
                           *(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(in_ECX + 0x4c),
                           *(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x5c),
                           (*(byte *)(in_ECX + 0xc) & 0xffffff04) >> 2);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x70);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0061ad10(in_ECX + 0x1c,in_ECX + 0x34,*(undefined4 *)(in_ECX + 0x18),
                           *(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(in_ECX + 0x4c),
                           *(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x5c),
                           (*(byte *)(in_ECX + 0xc) & 0xffffff04) >> 2);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

