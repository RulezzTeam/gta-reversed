/*
 * Decompiled function
 * Entry address: 0x4bb800
 * Signature: undefined FUN_004bb800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_004b8790 @ 0x4b8790 | (global)
 * CALLEE: FUN_006346f0 @ 0x6346f0 | (global)
 * CALLEE: FUN_004b8850 @ 0x4b8850 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0063bf90 @ 0x63bf90 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0063bdd0 @ 0x63bdd0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_0065bd20 @ 0x65bd20 | (global)
 * CALLEE: FUN_004b8920 @ 0x4b8920 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_0068b990 @ 0x68b990 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_004bb800(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083aea9;
  pvStack_c = ExceptionList;
  sVar1 = *(short *)(param_1 + 0xe);
  if (sVar1 < 0x2c4) {
    if (sVar1 == 0x2c3) {
      if (*(int *)(*in_ECX + 0x58c) == 0) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x1c);
      uStack_4 = 5;
      if (iVar2 != 0) {
        iVar2 = FUN_0063bdd0(*(undefined4 *)(*in_ECX + 0x58c),0,0,1);
        goto LAB_004bbb6e;
      }
    }
    else if (sVar1 < 0x107) {
      if (sVar1 == 0x106) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x10);
        uStack_4 = 9;
        if (iVar2 != 0) {
          iVar2 = FUN_004b8850();
          goto LAB_004bbb6e;
        }
      }
      else {
        if (sVar1 == 200) goto LAB_004bbb22;
        if (sVar1 == 0x102) {
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x10);
          uStack_4 = 7;
          if (iVar2 != 0) {
            iVar2 = FUN_006346f0(0);
            goto LAB_004bbb6e;
          }
        }
        else {
          if (sVar1 != 0x105) {
            return;
          }
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x10);
          uStack_4 = 8;
          if (iVar2 != 0) {
            iVar2 = FUN_004b8790();
            goto LAB_004bbb6e;
          }
        }
      }
    }
    else if (sVar1 == 0x2c0) {
      if (*(int *)(*in_ECX + 0x58c) == 0) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x34);
      uStack_4 = 3;
      if (iVar2 != 0) {
        iVar2 = FUN_0063b8c0(*(undefined4 *)(*in_ECX + 0x58c),0,0,1,0);
        goto LAB_004bbb6e;
      }
    }
    else {
      if (sVar1 != 0x2c2) {
        return;
      }
      if (*(int *)(*in_ECX + 0x58c) == 0) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x28);
      uStack_4 = 4;
      if (iVar2 != 0) {
        iVar2 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar2 + 0x14) == 0) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x14) + 0x30;
        }
        iVar2 = FUN_0063bf90(*(undefined4 *)(*in_ECX + 0x58c),iVar2,0,0,0);
        goto LAB_004bbb6e;
      }
    }
  }
  else if (sVar1 < 0x3e9) {
    if (sVar1 == 1000) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x38);
      uStack_4 = 0;
      if (iVar2 != 0) {
        uVar8 = 1;
        uVar7 = 0;
        uVar5 = 0;
        uVar3 = 0;
        uVar6 = 0xffffffff;
        uVar4 = FUN_0056e210(0xffffffff,0xffffffff,0,0,0,1);
        iVar2 = FUN_00620e30(uVar4,uVar6,uVar3,uVar5,uVar7,uVar8);
        goto LAB_004bbb6e;
      }
    }
    else if (sVar1 == 0x2d6) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x2c);
      uStack_4 = 10;
      if (iVar2 != 0) {
        iVar2 = FUN_004b8920(0);
        goto LAB_004bbb6e;
      }
    }
    else if (sVar1 == 0x38e) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x44);
      uStack_4 = 2;
      if (iVar2 != 0) {
        iVar2 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar2 + 0x14) == 0) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x14) + 0x30;
        }
        iVar2 = FUN_0065bd20(iVar2,0,0x447a0000,100000);
        goto LAB_004bbb6e;
      }
    }
    else {
      if (sVar1 != 0x38f) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x40);
      uStack_4 = 1;
      if (iVar2 != 0) {
        uVar8 = 1000;
        uVar7 = 1000000;
        uVar5 = 0;
        uVar4 = DAT_00c18cec;
        uVar6 = DAT_00c18cf0;
        uVar3 = FUN_0056e210(0xffffffff,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
        iVar2 = FUN_0065c430(uVar3,uVar5,uVar4,uVar7,uVar8,uVar6);
        goto LAB_004bbb6e;
      }
    }
  }
  else {
    if (sVar1 != 0x44d) {
      if (sVar1 != 0x451) {
        return;
      }
LAB_004bbb22:
      in_ECX[9] = 0;
      return;
    }
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x24);
    uStack_4 = 6;
    if (iVar2 != 0) {
      uVar4 = FUN_0056e210(0xffffffff);
      iVar2 = FUN_0068b990(uVar4);
      goto LAB_004bbb6e;
    }
  }
  iVar2 = 0;
LAB_004bbb6e:
  in_ECX[9] = iVar2;
  ExceptionList = pvStack_c;
  return;
}

