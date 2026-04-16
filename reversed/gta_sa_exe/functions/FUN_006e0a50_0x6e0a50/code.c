/*
 * Decompiled function
 * Entry address: 0x6e0a50
 * Signature: undefined FUN_006e0a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined3 | undefined3
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006e0a50(int param_1,int param_2,byte param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  undefined3 uVar10;
  uint in_ECX;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  pfVar11 = (float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + param_1 * 0x18);
  fVar5 = *pfVar11;
  fVar6 = pfVar11[2];
  if ((((param_1 == 1) && (fVar5 == 0.0)) && (pfVar11[1] == 0.0)) && (fVar6 == 0.0)) {
    return CONCAT22((short)((uint)fVar6 >> 0x10),
                    (ushort)(fVar6 < 0.0) << 8 | (ushort)NAN(fVar6) << 10 |
                    (ushort)(fVar6 == 0.0) << 0xe);
  }
  iVar7 = *(int *)(in_ECX + 0x14);
  if (iVar7 == 0) {
    fStack_10 = 0.0;
    fVar12 = (float10)fsin((float10)*(float *)(in_ECX + 0x10));
    fVar12 = -fVar12;
    fVar13 = (float10)fcos((float10)*(float *)(in_ECX + 0x10));
    fStack_14 = (float)fVar13;
  }
  else {
    fVar12 = (float10)*(float *)(iVar7 + 0x10);
    fStack_14 = *(float *)(iVar7 + 0x14);
    fStack_10 = *(float *)(iVar7 + 0x18);
  }
  fStack_4 = fStack_10 * 0.05;
  fStack_18 = (float)(fVar12 * (float10)0.05 + (float10)fVar5);
  fStack_14 = fStack_14 * 0.05 + pfVar11[1];
  fStack_10 = fStack_4 + fVar6;
  if (param_3 == 0) {
    fStack_18 = fStack_18 - (fVar5 + fVar5);
  }
  pfVar11 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar11 = (float *)&DAT_00b6f02c;
  }
  pfVar8 = (float *)FUN_0059c890(auStack_c,param_2,&fStack_18);
  fVar5 = pfVar11[2];
  fVar6 = pfVar8[2];
  fVar1 = pfVar11[1];
  fVar2 = pfVar8[1];
  fVar3 = *pfVar11;
  fVar4 = *pfVar8;
  fVar13 = (float10)FUN_0059c970();
  uVar10 = 0;
  fVar5 = (fVar3 - fVar4) * *(float *)(param_2 + 0x10) +
          (fVar1 - fVar2) * *(float *)(param_2 + 0x14) +
          (fVar5 - fVar6) * *(float *)(param_2 + 0x18);
  if (param_4 == '\0') {
    uVar9 = (uint)(ushort)((ushort)(fVar5 < 0.0) << 8 | (ushort)NAN(fVar5) << 10 |
                          (ushort)(fVar5 == 0.0) << 0xe);
    if ((fVar5 < 0.0 == 0 && (fVar5 == 0.0) == 0) &&
       (((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x10 ||
        (uVar9 = FUN_0056e0d0(0xffffffff,0), in_ECX != uVar9)))) {
      fVar6 = 0.9;
      if ((*(int *)(in_ECX + 0x594) == 6) && (*(short *)(in_ECX + 0x22) != 0x1c1)) {
        fVar6 = 0.85;
      }
      if ((fVar6 < SQRT(fVar5)) && ((float)fVar13 < 40.0)) {
        FUN_006fc580(param_3 + 4 + param_1 * 2 + in_ECX);
      }
      if ((*(uint *)(*(int *)(in_ECX + 900) + 0xd0) & 0x400000) == 0) {
        FUN_00821b40();
      }
      else {
        FUN_00821b40();
      }
      FUN_00821b40();
      uVar9 = FUN_006fc580((uint)param_3 + param_1 * 2 + in_ECX);
    }
    uVar10 = (undefined3)(uVar9 >> 8);
  }
  return CONCAT31(uVar10,param_4 == '\0');
}

