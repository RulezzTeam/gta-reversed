/*
 * Decompiled function
 * Entry address: 0x61b770
 * Signature: undefined FUN_0061b770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a990 @ 0x61a990 | (global)
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0061b770(void)

{
  byte bVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  undefined8 uVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f23b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar4 = FUN_0061a5a0(100);
  uStack_4 = 0;
  if ((int)uVar4 != 0) {
    bVar1 = *(byte *)(in_ECX + 0xc);
    uVar3 = CONCAT31((int3)((ulonglong)uVar4 >> 0x28),bVar1) & 0xffffff02;
    uVar2 = FUN_0061a990(in_ECX + 0x10,in_ECX + 0x28,*(undefined4 *)(in_ECX + 0x5c),
                         *(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x40),
                         CONCAT31((int3)(uVar3 >> 8),(byte)uVar3 >> 1),(bVar1 & 0xffffff10) >> 4,
                         (bVar1 & 0xffffff20) >> 5,(bVar1 & 0xffffff04) >> 2);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

