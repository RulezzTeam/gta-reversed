/*
 * Decompiled function
 * Entry address: 0x413960
 * Signature: undefined FUN_00413960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: thunk_FUN_015637e0 @ 0x40fc80 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: undefined2 | undefined2
 */

uint FUN_00413960(int param_1,undefined4 param_2,float *param_3,int param_4,undefined1 *param_5,
                 float *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float *pfVar7;
  undefined2 uVar9;
  uint uVar8;
  ushort uVar10;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  pfVar7 = (float *)FUN_0059c890(&fStack_18,param_2,param_1);
  fVar2 = *pfVar7;
  fVar3 = pfVar7[1];
  fVar4 = pfVar7[2];
  pfVar7 = (float *)FUN_0059c790(auStack_c,param_2,param_1 + 0x10);
  fStack_18 = *pfVar7;
  fStack_14 = pfVar7[1];
  fStack_10 = pfVar7[2];
  fVar1 = ABS(fStack_18 * param_3[5] + fStack_10 * param_3[7] + fStack_14 * param_3[6]);
  uVar10 = (ushort)(fVar1 < 0.77) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.77) << 0xe;
  uVar9 = (undefined2)((uint)fStack_10 >> 0x10);
  if (fVar1 < 0.77) {
    fVar2 = fVar2 - *param_3;
    fVar3 = fVar3 - param_3[1];
    fVar6 = ABS(fVar2 * param_3[5] + fVar3 * param_3[6] + (fVar4 - param_3[2]) * param_3[7]);
    fVar1 = param_3[8];
    uVar10 = (ushort)(fVar6 < fVar1) << 8 | (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
             (ushort)(fVar6 == fVar1) << 0xe;
    if (fVar6 < fVar1) {
      fVar4 = SQRT((param_3[3] * param_3[3] - fVar3 * fVar3) - fVar2 * fVar2) + fVar4;
      fVar2 = *param_6;
      if (fVar4 < fVar2) {
        return CONCAT22(uVar9,(ushort)(fVar4 < fVar2) << 8 |
                              (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
                              (ushort)(fVar4 == fVar2) << 0xe);
      }
      *param_5 = 1;
      *param_6 = fVar4;
      uVar8 = thunk_FUN_015637e0(param_1);
      *(undefined4 *)(param_7 + 0x28) = *(undefined4 *)(param_1 + 0x28);
      return uVar8 & 0xffffff00;
    }
  }
  if (*(byte *)((int)param_3 + 0x11) < 0x11) {
    fVar2 = *(float *)(param_1 + 0x28);
    fVar3 = *(float *)(param_4 + 0x28);
    uVar10 = (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
             (ushort)(fVar2 == fVar3) << 0xe;
    if (fVar2 >= fVar3 && (fVar2 == fVar3) == 0) {
      thunk_FUN_015637e0(param_1);
      uVar5 = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_4 + 0x28) = uVar5;
      *(undefined1 *)(param_4 + 0x23) = 0x3c;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return CONCAT22(uVar9,uVar10);
}

