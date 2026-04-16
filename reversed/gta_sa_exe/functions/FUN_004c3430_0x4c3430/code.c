/*
 * Decompiled function
 * Entry address: 0x4c3430
 * Signature: undefined FUN_004c3430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_004bc3e0 @ 0x4bc3e0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0068be70 @ 0x68be70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 */

void FUN_004c3430(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bb97;
  pvStack_c = ExceptionList;
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 0) {
    return;
  }
  sVar1 = *(short *)(param_1 + 0xe);
  iVar2 = *(int *)(iVar5 + 0x460);
  if (sVar1 < 0x3e9) {
    if (sVar1 == 1000) {
      if (iVar2 == 0) {
        return;
      }
      ExceptionList = &pvStack_c;
      cVar3 = FUN_004bc3e0(*in_ECX,iVar2,param_1);
      if (cVar3 == '\0') {
        iVar4 = FUN_0061a5a0(0x40);
        uStack_4 = 1;
LAB_004c3560:
        if (iVar4 != 0) {
          uVar6 = FUN_0065c430(iVar2,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
          goto LAB_004c35ce;
        }
      }
      else {
        iVar5 = FUN_0061a5a0(0x38);
        uStack_4 = 0;
        if (iVar5 != 0) {
          uVar6 = FUN_00620e30(iVar2,0xffffffff,0,0,0,1);
          goto LAB_004c35ce;
        }
      }
    }
    else {
      if (sVar1 == 200) goto LAB_004c34e0;
      if (sVar1 != 0x38f) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x40);
      if (iVar2 != 0) {
        uStack_4 = 3;
        goto LAB_004c3560;
      }
      uStack_4 = 4;
      if (iVar4 != 0) {
        uVar6 = FUN_0065c430(iVar5,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
        goto LAB_004c35ce;
      }
    }
  }
  else {
    if (sVar1 != 0x451) {
      return;
    }
    if (iVar2 == 0) {
      return;
    }
    ExceptionList = &pvStack_c;
    cVar3 = FUN_005df8f0();
    if (cVar3 != '\0') {
LAB_004c34e0:
      in_ECX[9] = 0;
      ExceptionList = pvStack_c;
      return;
    }
    iVar5 = FUN_0061a5a0(0x20);
    uStack_4 = 2;
    if (iVar5 != 0) {
      uVar6 = FUN_0068be70(iVar2,0);
      goto LAB_004c35ce;
    }
  }
  uVar6 = 0;
LAB_004c35ce:
  in_ECX[9] = uVar6;
  ExceptionList = pvStack_c;
  return;
}

