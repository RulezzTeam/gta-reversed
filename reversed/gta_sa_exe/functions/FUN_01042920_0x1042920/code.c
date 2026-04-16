/*
 * Decompiled function
 * Entry address: 0x1042920
 * Signature: undefined FUN_01042920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x104295d | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 */

/* WARNING: Instruction at (ram,0x01042983) overlaps instruction at (ram,0x0104297f)
    */

ulonglong FUN_01042920(void)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_012c11d7;
  pvStack_10 = ExceptionList;
  bVar2 = 0;
  ExceptionList = &pvStack_10;
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x0104295d();
  iVar1 = (int)uVar3 + -0x7e4c7fff + (uint)bVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44((int)((ulonglong)uVar3 >> 0x20),
                  CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + '$')) ^ 0xff000024;
}

