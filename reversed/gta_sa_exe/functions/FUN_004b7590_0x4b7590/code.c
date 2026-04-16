/*
 * Decompiled function
 * Entry address: 0x4b7590
 * Signature: undefined FUN_004b7590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * CALLEE: FUN_004afcf0 @ 0x4afcf0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004b7590(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a65b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5570();
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = (void *)(in_ECX + 0x18);
    uVar2 = FUN_004afcf0(*(undefined4 *)(in_ECX + 0x38),in_ECX + 0xc,pvVar3,
                         *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
                         (int)*(char *)(in_ECX + 0x36),*(undefined1 *)(in_ECX + 0x34),
                         *(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                         *(byte *)(in_ECX + 0x35) & 1,(*(byte *)(in_ECX + 0x35) & 0xffffff02) >> 1);
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

