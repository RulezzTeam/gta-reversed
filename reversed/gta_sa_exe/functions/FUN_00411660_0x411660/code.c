/*
 * Decompiled function
 * Entry address: 0x411660
 * Signature: undefined FUN_00411660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined2 | undefined2
 * TYPE: float10 | float10
 */

void FUN_00411660(int param_1,ushort *param_2)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined2 uVar8;
  short sVar9;
  short sVar10;
  undefined2 *in_ECX;
  float10 extraout_ST0;
  float10 fVar11;
  float10 fVar12;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  psVar1 = (short *)(param_1 + (uint)*param_2 * 6);
  iVar2 = param_1 + (uint)param_2[1] * 6;
  psVar3 = (short *)(param_1 + (uint)param_2[2] * 6);
  fStack_24 = (float)(int)*(short *)(param_1 + (uint)param_2[1] * 6) * 0.0078125 -
              (float)(int)*psVar1 * 0.0078125;
  fStack_20 = (float)(int)*(short *)(iVar2 + 2) * 0.0078125 - (float)(int)psVar1[1] * 0.0078125;
  fStack_1c = (float)(int)*(short *)(iVar2 + 4) * 0.0078125 - (float)(int)psVar1[2] * 0.0078125;
  fStack_18 = (float)(int)*psVar3 * 0.0078125 - (float)(int)*psVar1 * 0.0078125;
  fStack_14 = (float)(int)psVar3[1] * 0.0078125 - (float)(int)psVar1[1] * 0.0078125;
  fStack_10 = (float)(int)psVar3[2] * 0.0078125 - (float)(int)psVar1[2] * 0.0078125;
  FUN_0059c730(auStack_c,&fStack_18,&fStack_24);
  FUN_0059c910();
  uVar8 = FUN_00821b40();
  *in_ECX = uVar8;
  sVar9 = FUN_00821b40();
  in_ECX[1] = sVar9;
  sVar10 = FUN_00821b40();
  in_ECX[2] = sVar10;
  fVar4 = (float)(int)sVar9 * 0.00024414063;
  fVar5 = (float)(int)sVar10 * 0.00024414063;
  uVar8 = FUN_00821b40();
  in_ECX[3] = uVar8;
  fVar11 = extraout_ST0;
  if (extraout_ST0 < (float10)0.0) {
    fVar11 = -extraout_ST0;
  }
  fVar12 = (float10)fVar4;
  if (fVar4 < 0.0) {
    fVar12 = -fVar12;
  }
  if (fVar12 < fVar11) {
    fVar11 = extraout_ST0;
    if (extraout_ST0 < (float10)0.0) {
      fVar11 = -extraout_ST0;
    }
    fVar12 = (float10)fVar5;
    if (fVar5 < 0.0) {
      fVar12 = -fVar12;
    }
    if (fVar12 < fVar11) {
      if ((float10)0.0 < extraout_ST0) {
        *(undefined1 *)(in_ECX + 4) = 0;
        return;
      }
      *(undefined1 *)(in_ECX + 4) = 1;
      return;
    }
  }
  fVar6 = fVar4;
  if (fVar4 < 0.0) {
    fVar6 = -fVar4;
  }
  fVar7 = fVar5;
  if (fVar5 < 0.0) {
    fVar7 = -fVar5;
  }
  if (fVar7 < fVar6) {
    if (0.0 < fVar4) {
      *(undefined1 *)(in_ECX + 4) = 2;
      return;
    }
    *(undefined1 *)(in_ECX + 4) = 3;
    return;
  }
  if (0.0 < fVar5) {
    *(undefined1 *)(in_ECX + 4) = 4;
    return;
  }
  *(undefined1 *)(in_ECX + 4) = 5;
  return;
}

