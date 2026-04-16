/*
 * Decompiled function
 * Entry address: 0x4c1590
 * Signature: undefined FUN_004c1590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0063bdd0 @ 0x63bdd0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_0063bf90 @ 0x63bf90 | (global)
 * CALLEE: FUN_0063c240 @ 0x63c240 | (global)
 * CALLEE: FUN_0068be70 @ 0x68be70 | (global)
 * CALLEE: FUN_00621c00 @ 0x621c00 | (global)
 * CALLEE: FUN_004bc3e0 @ 0x4bc3e0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004c1590(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b7ae;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    return;
  }
  if ((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0) {
    return;
  }
  ExceptionList = &pvStack_c;
  FUN_006d1c40(*in_ECX);
  if (*(char *)(*(int *)(iVar4 + 900) + 0xde) == '\x0f') {
    iVar4 = FUN_0061a5a0(0x40);
    uStack_4 = 0;
    if (iVar4 != 0) {
      iVar4 = FUN_0065c430(iVar6,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
      in_ECX[9] = iVar4;
      ExceptionList = pvStack_c;
      return;
    }
    in_ECX[9] = 0;
    ExceptionList = pvStack_c;
    return;
  }
  FUN_00602590(0x14,iVar4);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = FUN_00407180(300,600);
  sVar1 = *(short *)(param_1 + 0xe);
  if (sVar1 < 0x2c5) {
    if (sVar1 == 0x2c4) {
      cVar3 = FUN_005df8f0();
      if ((cVar3 == '\0') || (cVar3 = thunk_FUN_0156aa10(), cVar3 == '\0')) {
        iVar6 = FUN_0061a5a0(0x20);
        uStack_4 = 5;
        if (iVar6 != 0) {
          iVar4 = FUN_0063c240(iVar4,uVar2);
          in_ECX[9] = iVar4;
          ExceptionList = pvStack_c;
          return;
        }
        goto LAB_004c16df;
      }
      iVar6 = FUN_0061a5a0(0x28);
      uStack_4 = 4;
    }
    else {
      if (0x2c2 < sVar1) {
        if (sVar1 != 0x2c3) {
          ExceptionList = pvStack_c;
          return;
        }
        iVar6 = FUN_0061a5a0(0x1c);
        uStack_4 = 3;
        if (iVar6 != 0) {
          iVar4 = FUN_0063bdd0(iVar4,uVar2,uVar5,0);
          in_ECX[9] = iVar4;
          ExceptionList = pvStack_c;
          return;
        }
LAB_004c16df:
        in_ECX[9] = 0;
        ExceptionList = pvStack_c;
        return;
      }
      if (sVar1 != 0x2c2) {
        if (sVar1 == 200) goto LAB_004c16ed;
        if (sVar1 != 0x2c0) {
          ExceptionList = pvStack_c;
          return;
        }
        iVar6 = FUN_0061a5a0(0x34);
        uStack_4 = 1;
        if (iVar6 != 0) {
          iVar4 = FUN_0063b8c0(iVar4,uVar2,uVar5,0,1);
          in_ECX[9] = iVar4;
          ExceptionList = pvStack_c;
          return;
        }
        goto LAB_004c16df;
      }
      iVar6 = FUN_0061a5a0(0x28);
      uStack_4 = 2;
    }
LAB_004c18c7:
    if (iVar6 != 0) {
      if (*(int *)(iVar4 + 0x14) == 0) {
        iVar4 = FUN_0063bf90(iVar4,iVar4 + 4,uVar2,uVar5,0);
      }
      else {
        iVar4 = FUN_0063bf90(iVar4,*(int *)(iVar4 + 0x14) + 0x30,uVar2,uVar5,0);
      }
      goto LAB_004c18ea;
    }
  }
  else {
    if (sVar1 == 1000) {
      cVar3 = FUN_004bc3e0(*in_ECX,iVar6,param_1);
      if (cVar3 != '\0') {
        iVar4 = FUN_0061a5a0(0x38);
        uStack_4 = 7;
        if (iVar4 != 0) {
          iVar4 = FUN_00620e30(iVar6,0xffffffff,0,0,0,1);
          in_ECX[9] = iVar4;
          ExceptionList = pvStack_c;
          return;
        }
        goto LAB_004c16df;
      }
      iVar6 = FUN_0061a5a0(0x28);
      uStack_4 = 8;
      goto LAB_004c18c7;
    }
    if (sVar1 == 0x3eb) {
      iVar6 = FUN_0061a5a0(0x20);
      uStack_4 = 6;
      if (iVar6 != 0) {
        iVar4 = FUN_00621c00(iVar4,0,0,0);
        in_ECX[9] = iVar4;
        ExceptionList = pvStack_c;
        return;
      }
      goto LAB_004c16df;
    }
    if (sVar1 != 0x451) {
      ExceptionList = pvStack_c;
      return;
    }
    cVar3 = FUN_005df8f0();
    if (cVar3 != '\0') {
LAB_004c16ed:
      in_ECX[9] = 0;
      ExceptionList = pvStack_c;
      return;
    }
    iVar4 = FUN_0061a5a0(0x20);
    uStack_4 = 9;
    if (iVar4 != 0) {
      iVar4 = FUN_0068be70(iVar6,0);
      goto LAB_004c18ea;
    }
  }
  iVar4 = 0;
LAB_004c18ea:
  in_ECX[9] = iVar4;
  ExceptionList = pvStack_c;
  return;
}

