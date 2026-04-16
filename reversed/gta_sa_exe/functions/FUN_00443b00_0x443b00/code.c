/*
 * Decompiled function
 * Entry address: 0x443b00
 * Signature: undefined FUN_00443b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015616e0 @ 0x421740 | (global)
 * CALLEE: thunk_FUN_01565130 @ 0x421770 | (global)
 * CALLEE: FUN_005725b0 @ 0x5725b0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ushort | ushort
 */

uint FUN_00443b00(void)

{
  ushort uVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  float10 fVar9;
  uint uStack_28;
  int iStack_24;
  undefined1 auStack_c [12];
  
  uVar3 = thunk_FUN_015616e0(DAT_00ba3794);
  iStack_24 = 0;
  if (DAT_00ba3794 != 0) {
    do {
      iVar4 = thunk_FUN_01565130(iStack_24);
      uVar1 = (&DAT_00ba37b4)[iVar4 * 0x10];
      uVar3 = CONCAT22((short)((uint)(iVar4 * 0x20) >> 0x10),uVar1);
      if (uVar1 != 0) {
        iVar6 = (uint)uVar1 * 0x11;
        uVar3 = (uint)(byte)(&DAT_00ba1df0)[iVar6];
        if ((0x13 < (byte)(&DAT_00ba1df2)[iVar6] + uVar3) && (uStack_28 = 0, DAT_00ba3794 != 0)) {
          psVar7 = &DAT_00ba37a8;
          do {
            if (((psVar7[6] != 0) &&
                ((((2500.0 < (float)(int)*psVar7 || ((float)(int)psVar7[3] < 2500.0)) ||
                  (-1666.0 < (float)(int)psVar7[1])) || ((float)(int)psVar7[4] < -1666.0)))) &&
               (iVar8 = (uint)(ushort)psVar7[6] * 0x11, 0xf < (byte)(&DAT_00ba1df1)[iVar8])) {
              fVar9 = (float10)FUN_005725b0(&DAT_00ba3798 + iVar4 * 8,psVar7 + -8);
              if (fVar9 < (float10)10.0) {
                DAT_0096ab8c = &DAT_00ba1df0 + iVar8;
                DAT_0096ab84 = (-(uint)((byte)(&DAT_00ba1df2)[iVar6] < (byte)(&DAT_00ba1df0)[iVar6])
                               & 0xfffffffe) + 2;
                DAT_0096abc8 = (float)((int)psVar7[3] + (int)*psVar7) * 0.5;
                DAT_0096abd0 = 0x41200000;
                DAT_0096abcc = (float)((int)psVar7[4] + (int)psVar7[1]) * 0.5;
                DAT_0096ab88 = psVar7 + -8;
                pfVar5 = (float *)FUN_0056e010(auStack_c,0xffffffff);
                fVar2 = SQRT((DAT_0096abc8 - *pfVar5) * (DAT_0096abc8 - *pfVar5) +
                             (DAT_0096abcc - pfVar5[1]) * (DAT_0096abcc - pfVar5[1]));
                if (fVar2 < 60.0 == 0 && (fVar2 == 60.0) == 0) {
                  return CONCAT31((int3)(CONCAT22((short)((uint)pfVar5 >> 0x10),
                                                  (ushort)(fVar2 < 60.0) << 8 |
                                                  (ushort)NAN(fVar2) << 10 |
                                                  (ushort)(fVar2 == 60.0) << 0xe) >> 8),1);
                }
              }
            }
            uVar3 = uStack_28 + 1;
            psVar7 = psVar7 + 0x10;
            uStack_28 = uVar3;
          } while ((int)uVar3 < (int)(uint)DAT_00ba3794);
        }
      }
      iStack_24 = iStack_24 + 1;
    } while (iStack_24 < (int)(uint)DAT_00ba3794);
  }
  return uVar3 & 0xffffff00;
}

