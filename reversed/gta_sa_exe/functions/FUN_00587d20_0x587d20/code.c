/*
 * Decompiled function
 * Entry address: 0x587d20
 * Signature: undefined FUN_00587d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00587ce0 @ 0x587ce0 | (global)
 * CALLEE: FUN_00583820 @ 0x583820 | (global)
 * CALLEE: FUN_00587c10 @ 0x587c10 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float[4] | float[4
 * TYPE: float * | float
 */

void FUN_00587d20(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfStack_18;
  int iStack_14;
  float afStack_10 [4];
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if (((iVar1 == 0) || (iVar1 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar1 + 0x594) != 4)) ||
     (iVar1 = FUN_0056e0d0(0xffffffff,0), *(short *)(iVar1 + 0x22) == 0x21b)) {
    if (DAT_00ba8304 != 0) {
      if (DAT_00ba8304 != 0xffffffff) {
        uVar3 = DAT_00ba8304 & 0xffff;
        if ((((short)(DAT_00ba8304 >> 0x10) == (&DAT_00ba8704)[uVar3 * 0x14]) &&
            (((&DAT_00ba8715)[uVar3 * 0x28] & 2) != 0)) && (uVar3 != 0xffffffff)) {
          FUN_00587c10(uVar3);
        }
      }
      DAT_00ba8304 = 0;
    }
    return;
  }
  if (((byte)DAT_00b7cb4c & 4) != 0) {
    iStack_14 = 4;
    pfVar5 = afStack_10;
    pfVar7 = (float *)&DAT_008d06e0;
    do {
      iVar1 = FUN_0056e0d0(0xffffffff,0);
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfStack_18 = (float *)(iVar1 + 4);
      }
      else {
        pfStack_18 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      iVar1 = FUN_0056e0d0(0xffffffff,0);
      pfVar6 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar6 = (float *)(iVar1 + 4);
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      iVar1 = *(int *)(iVar2 + 0x14) + 0x30;
      if (*(int *)(iVar2 + 0x14) == 0) {
        iVar1 = iVar2 + 4;
      }
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (*(int *)(iVar2 + 0x14) == 0) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x14) + 0x30;
      }
      iStack_14 = iStack_14 + -1;
      *pfVar5 = SQRT((*pfVar7 - *pfVar6) * (*pfVar7 - *pfStack_18) +
                     (pfVar7[1] - *(float *)(iVar1 + 4)) * (pfVar7[1] - *(float *)(iVar2 + 4)));
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 4;
    } while (iStack_14 != 0);
    if (((afStack_10[1] <= afStack_10[0]) || (afStack_10[2] <= afStack_10[0])) ||
       (afStack_10[3] <= afStack_10[0])) {
      if (((afStack_10[0] <= afStack_10[1]) || (afStack_10[2] <= afStack_10[1])) ||
         (afStack_10[3] <= afStack_10[1])) {
        if (((afStack_10[0] <= afStack_10[2]) || (afStack_10[1] <= afStack_10[2])) ||
           (bVar4 = 2, afStack_10[3] <= afStack_10[2])) {
          bVar4 = 3;
        }
      }
      else {
        bVar4 = 1;
      }
    }
    else {
      bVar4 = 0;
    }
    if (DAT_00ba8300 != bVar4) {
      if (DAT_00ba8304 != 0) {
        FUN_00587ce0(DAT_00ba8304);
        DAT_00ba8300 = bVar4;
      }
      goto LAB_00587efd;
    }
  }
  if (DAT_00ba8304 != 0) {
    return;
  }
LAB_00587efd:
  afStack_10[0] = (float)(&DAT_008d06e0)[(uint)DAT_00ba8300 * 4];
  afStack_10[1] = (float)(&DAT_008d06e4)[(uint)DAT_00ba8300 * 4];
  afStack_10[2] = 0.0;
  DAT_00ba8304 = FUN_00583820(8,afStack_10[0],afStack_10[1],0,0,2,"CODEAIR");
  return;
}

