/*
 * Decompiled function
 * Entry address: 0x1291a10
 * Signature: undefined FUN_01291a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01291a52 @ 0x1291a52 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_01291c83 @ 0x1291c83 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x01291a78) overlaps instruction at (ram,0x01291a74)
    */

int FUN_01291a10(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_EDI;
  bool in_CF;
  bool in_ZF;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  if (in_CF || in_ZF) {
    uStack_8 = 0xffffffff;
    puStack_c = &DAT_012f24ae;
    pvStack_10 = ExceptionList;
    ExceptionList = &pvStack_10;
    iVar1 = FUN_01291a52();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return iVar1 + -0x7ea1c1ff +
           (uint)((longlong)(int)((longlong)*unaff_EDI * -0x72) != (longlong)*unaff_EDI * -0x72);
  }
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_012f24ae;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar2 = FUN_01291c83();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (uVar2 & 0xacecafb8) + 0xf06b3f01;
}

