/*
 * Decompiled function
 * Entry address: 0x5f90a0
 * Signature: undefined FUN_005f90a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_004aa900 @ 0x4aa900 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_006389f0 @ 0x6389f0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0063b970 @ 0x63b970 | (global)
 * CALLEE: FUN_0063b430 @ 0x63b430 | (global)
 * CALLEE: FUN_0063b4a0 @ 0x63b4a0 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005f90a0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_fc;
  int *piStack_f8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [52];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e1ca;
  pvStack_c = ExceptionList;
  piStack_f8 = (int *)(param_2 + 0xc);
  iStack_fc = 0;
  ExceptionList = &pvStack_c;
  do {
    iVar2 = *piStack_f8;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x58c);
      if (((iVar3 == 0) || ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0)) ||
         (iVar3 != *(int *)(*(int *)(param_2 + 0x28) + 0x58c))) {
        iVar3 = FUN_00600ee0(0x2ce);
        if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0xc), iVar3 == 0)) {
          iVar3 = FUN_00600ee0(700);
          if (iVar3 == 0) goto LAB_005f94eb;
          iVar3 = *(int *)(iVar3 + 0xc);
          goto LAB_005f9144;
        }
      }
      else {
LAB_005f9144:
        if (iVar3 == 0) goto LAB_005f94eb;
      }
      cVar1 = *(char *)(*(int *)(iVar3 + 900) + 0xde);
      if ((cVar1 == '\x0f') || (cVar1 == '\x10')) {
        if ((*(int *)(iVar3 + 0x57c) == 0) || (iVar4 = FUN_004aa900(), iVar4 != 0)) {
          FUN_0063b430(iVar3);
          iStack_4 = 4;
          FUN_0061a390();
          iStack_4._0_1_ = 5;
          FUN_005f7540(iVar2,auStack_d0,param_2 + 0x3c,0xffffffff,0);
          iStack_4 = CONCAT31(iStack_4._1_3_,4);
          FUN_0061a3a0();
          iStack_4 = 0xffffffff;
          FUN_0063b4a0();
        }
        else {
          FUN_00632bd0();
          iStack_4 = 0;
          iVar4 = FUN_0061a5a0(0x10);
          iStack_4._0_1_ = 1;
          if (iVar4 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_0063b430(iVar3);
          }
          iStack_4._0_1_ = 0;
          FUN_00632d10(uVar6);
          iVar4 = FUN_0061a5a0(0x40);
          iStack_4._0_1_ = 2;
          if (iVar4 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_0065c430(iVar3,0,0x41700000,1000000,1000,DAT_00c18cf0);
          }
          iStack_4._0_1_ = 0;
          FUN_00632d10(uVar6);
          FUN_0061a390();
          iStack_4._0_1_ = 3;
          FUN_005f7540(iVar2,auStack_80,param_2 + 0x3c,0xffffffff,0);
          iStack_4 = (uint)iStack_4._1_3_ << 8;
          FUN_0061a3a0();
          iStack_4 = 0xffffffff;
          FUN_006389f0();
        }
      }
      else if ((*(int *)(iVar3 + 0x57c) == 0) || (iVar4 = FUN_004aa900(), iVar4 != 0)) {
        _rand();
        iVar4 = FUN_00821b40();
        FUN_0063b8c0(iVar3,0,(iStack_fc - iVar4) + 0xfa,0,0);
        iStack_4 = 10;
        FUN_0061a390();
        iStack_4._0_1_ = 0xb;
        FUN_005f7540(iVar2,auStack_40,param_2 + 0x3c,0xffffffff,0);
        iStack_4 = CONCAT31(iStack_4._1_3_,10);
        FUN_0061a3a0();
        iStack_4 = 0xffffffff;
        FUN_0063b970();
      }
      else {
        iVar4 = FUN_00407180(0xffffff06,0xfa);
        FUN_00632bd0();
        iStack_4 = 6;
        iVar5 = FUN_0061a5a0(0x34);
        iStack_4._0_1_ = 7;
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_0063b8c0(iVar3,0,iVar4 + 500 + iStack_fc,0,0);
        }
        iStack_4._0_1_ = 6;
        FUN_00632d10(uVar6);
        iVar4 = FUN_0061a5a0(0x40);
        iStack_4._0_1_ = 8;
        if (iVar4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_0065c430(iVar3,0,0x41700000,1000000,1000,DAT_00c18cf0);
        }
        iStack_4._0_1_ = 6;
        FUN_00632d10(uVar6);
        FUN_0061a390();
        iStack_4._0_1_ = 9;
        FUN_005f7540(iVar2,auStack_c0,param_2 + 0x3c,0xffffffff,0);
        iStack_4 = CONCAT31(iStack_4._1_3_,6);
        FUN_0061a3a0();
        iStack_4 = 0xffffffff;
        FUN_006389f0();
      }
    }
LAB_005f94eb:
    iStack_fc = iStack_fc + 500;
    piStack_f8 = piStack_f8 + 1;
    if (0xdab < iStack_fc) {
      ExceptionList = pvStack_c;
      return 0;
    }
  } while( true );
}

