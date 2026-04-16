/*
 * Decompiled function
 * Entry address: 0x5f9530
 * Signature: undefined FUN_005f9530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0063b970 @ 0x63b970 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005f9530(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_74 [52];
  undefined1 auStack_40 [52];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e203;
  pvStack_c = ExceptionList;
  iVar5 = 0;
  piVar2 = (int *)(param_2 + 0xc);
  ExceptionList = &pvStack_c;
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      if (((*(uint *)(iVar1 + 0x46c) & 0x100) == 0) || (*(int *)(iVar1 + 0x58c) == 0)) {
        iVar3 = FUN_00600ee0(0x2ce);
        if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0xc), iVar3 == 0)) {
          iVar3 = FUN_00600ee0(700);
          if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0xc), iVar3 == 0)) goto LAB_005f96ca;
        }
        _rand();
        iVar4 = FUN_00821b40();
        FUN_0063b8c0(iVar3,0,(iVar5 - iVar4) + 0xfa,0,0);
        iStack_4 = 2;
        FUN_0061a390();
        iStack_4._0_1_ = 3;
        FUN_005f7540(iVar1,auStack_40,param_2 + 0x3c,0xffffffff,0);
        iStack_4 = CONCAT31(iStack_4._1_3_,2);
        FUN_0061a3a0();
      }
      else {
        FUN_0063b8c0(*(int *)(iVar1 + 0x58c),0,iVar5,1,0);
        iStack_4 = 0;
        FUN_0061a390();
        iStack_4._0_1_ = 1;
        FUN_005f7540(iVar1,auStack_74,param_2 + 0x3c,0xffffffff,0);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        FUN_0061a3a0();
      }
      iStack_4 = 0xffffffff;
      FUN_0063b970();
    }
LAB_005f96ca:
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + 500;
    if (0xdab < iVar5) {
      ExceptionList = pvStack_c;
      return 0;
    }
  } while( true );
}

