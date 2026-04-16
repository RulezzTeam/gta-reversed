/*
 * Decompiled function
 * Entry address: 0x621300
 * Signature: undefined FUN_00621300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_0040fe00 @ 0x40fe00 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 */

uint FUN_00621300(int param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined2 extraout_var;
  int iVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar7;
  float10 fVar8;
  float fStack_24;
  float fStack_20;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar4 = FUN_005f7e80(param_1);
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = FUN_005f69a0();
  uVar5 = 0;
  if ((((iVar4 != 0) && (uVar5 = FUN_005df8f0(), (char)uVar5 != '\0')) &&
      (uVar5 = 0, *(int *)(iVar4 + 0x71c) != 0)) && (uVar5 = FUN_0073b1c0(), (char)uVar5 == '\0')) {
    iVar7 = *(int *)(iVar4 + 0x14) + 0x30;
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar7 = iVar4 + 4;
    }
    iVar6 = *(int *)(*(int *)(iVar4 + 0x71c) + 0x14);
    if (iVar6 == 0) {
      iVar6 = *(int *)(iVar4 + 0x71c) + 4;
    }
    else {
      iVar6 = iVar6 + 0x30;
    }
    FUN_0040fe00(iVar6,iVar7);
    FUN_0059c910();
    iVar1 = *(int *)(param_1 + 0x14);
    iVar6 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar6 = param_1 + 4;
    }
    FUN_0040fe00(iVar6,iVar7);
    FUN_0040fef0(fStack_24 * fStack_c + fStack_4 * 0.0 + fStack_20 * fStack_8);
    FUN_00411a00(iVar7);
    fVar8 = (float10)FUN_00406da0();
    fVar2 = (float10)4.0;
    uVar5 = CONCAT22(extraout_var,
                     (ushort)(fVar8 < fVar2) << 8 | (ushort)(NAN(fVar8) || NAN(fVar2)) << 10 |
                     (ushort)(fVar8 == fVar2) << 0xe);
    if (fVar8 < fVar2) {
      iVar6 = *(int *)(*(int *)(iVar4 + 0x71c) + 0x14);
      if (iVar6 == 0) {
        iVar6 = *(int *)(iVar4 + 0x71c) + 4;
      }
      else {
        iVar6 = iVar6 + 0x30;
      }
      FUN_0040fe00(iVar6,iVar7);
      iVar6 = iVar1 + 0x30;
      if (iVar1 == 0) {
        iVar6 = param_1 + 4;
      }
      FUN_0040fe00(iVar6,iVar7);
      fVar3 = fStack_c * fStack_24 + fStack_8 * fStack_20 + fStack_4 * 0.0;
      uVar5 = CONCAT22(extraout_var_00,
                       (ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                       (ushort)(fVar3 == 0.0) << 0xe);
      if (fVar3 >= 0.0 && (fVar3 == 0.0) == 0) {
        iVar7 = *(int *)(iVar4 + 0x14) + 0x30;
        if (*(int *)(iVar4 + 0x14) == 0) {
          iVar7 = iVar4 + 4;
        }
        iVar4 = iVar1 + 0x30;
        if (iVar1 == 0) {
          iVar4 = param_1 + 4;
        }
        FUN_0040fe00(iVar4,iVar7);
        fVar8 = (float10)FUN_00406da0();
        fVar2 = (float10)100.0;
        uVar5 = CONCAT22(extraout_var_01,
                         (ushort)(fVar8 < fVar2) << 8 | (ushort)(NAN(fVar8) || NAN(fVar2)) << 10 |
                         (ushort)(fVar8 == fVar2) << 0xe);
        if (fVar8 < fVar2) {
          return CONCAT31((int3)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

