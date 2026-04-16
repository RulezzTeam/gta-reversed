/*
 * Decompiled function
 * Entry address: 0x1024910
 * Signature: undefined FUN_01024910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c0e0 @ 0xe3c0e0 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: FUN_00e3bd70 @ 0xe3bd70 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_00e3ad80 @ 0xe3ad80 | (global)
 * CALLEE: FUN_01024750 @ 0x1024750 | (global)
 * CALLEE: FUN_00e3b520 @ 0xe3b520 | (global)
 * CALLEE: FUN_00e3aee0 @ 0xe3aee0 | (global)
 * CALLEE: FUN_00e38e40 @ 0xe38e40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_01024910(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_2b8 [680];
  void *pvStack_10;
  undefined1 *puStack_c;
  uint uStack_8;
  
  puStack_c = &LAB_012c104b;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00e3c0e0(0);
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  FUN_00e3bd50(0);
  while( true ) {
    iVar1 = FUN_012431c0();
    iVar2 = FUN_00e3ad80();
    if (iVar2 <= iVar1) {
      uStack_8 = uStack_8 & 0xffffff00;
      FUN_00e3aee0();
      uStack_8 = 0xffffffff;
      FUN_00e38e40();
      ExceptionList = pvStack_10;
      return 0;
    }
    uVar3 = FUN_012431c0();
    FUN_01024750(auStack_2b8,uVar3);
    uStack_8._0_1_ = 2;
    iVar1 = FUN_012431c0();
    iVar2 = FUN_012431c0();
    if (iVar1 == iVar2) break;
    uStack_8 = CONCAT31(uStack_8._1_3_,1);
    FUN_00e3b520();
    FUN_00e3bd70(0);
  }
  uStack_8._0_1_ = 1;
  FUN_00e3b520();
  uStack_8 = (uint)uStack_8._1_3_ << 8;
  FUN_00e3aee0();
  uStack_8 = 0xffffffff;
  FUN_00e38e40();
  ExceptionList = pvStack_10;
  return 1;
}

