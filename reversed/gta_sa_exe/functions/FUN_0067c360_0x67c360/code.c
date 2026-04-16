/*
 * Decompiled function
 * Entry address: 0x67c360
 * Signature: undefined FUN_0067c360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00678cd0 @ 0x678cd0 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0067c360(void)

{
  byte bVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined8 uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084622b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar3 = FUN_0061a5a0(0x3c);
  uStack_4 = 0;
  if ((int)uVar3 != 0) {
    bVar1 = *(byte *)(in_ECX + 0x24);
    uVar2 = FUN_00678cd0(CONCAT31((int3)((ulonglong)uVar3 >> 0x28),bVar1) & 0xffffff01,
                         bVar1 >> 1 & 1,bVar1 >> 2 & 1);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

