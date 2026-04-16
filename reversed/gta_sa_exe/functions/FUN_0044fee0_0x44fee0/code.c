/*
 * Decompiled function
 * Entry address: 0x44fee0
 * Signature: undefined FUN_0044fee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float | float
 * TYPE: uint * | uint
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0044fee0(float param_1,float param_2,float param_3,char param_4,uint *param_5,uint *param_6
                 ,float *param_7,float param_8,float param_9,char param_10,undefined4 param_11,
                 int param_12)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int in_ECX;
  int iVar15;
  short *psVar16;
  int iVar17;
  int *piVar18;
  uint *puVar19;
  float10 fVar20;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_50;
  uint uStack_3c;
  
  fVar7 = 10000.0;
  bVar12 = (byte)param_12;
  piVar18 = (int *)(in_ECX + 0x10c4);
  uStack_60 = CONCAT22(uStack_60._2_2_,0xffff);
  uStack_5c = CONCAT22(uStack_5c._2_2_,0xffff);
  iStack_58 = 0;
  do {
    if (piVar18[-0x230] != 0) {
      if (param_4 == '\0') {
        param_12 = *piVar18;
        iStack_50 = 0;
      }
      else if (param_4 == '\x01') {
        iStack_50 = *piVar18;
        param_12 = piVar18[-0x48];
      }
      if (iStack_50 < param_12) {
        psVar16 = (short *)(iStack_50 * 0x1c + 10 + piVar18[-0x230]);
        iVar17 = iStack_50;
        do {
          if ((param_10 == '\0') || ((*(byte *)(psVar16 + 7) & 0x20) == 0)) {
            bVar1 = *(byte *)(psVar16 + 7);
            if (bVar12 == bVar1 >> 7) {
              fVar8 = ABS((float)(int)psVar16[-1] * 0.125 - param_1) +
                      ABS((float)(int)*psVar16 * 0.125 - param_2) +
                      ABS((float)(int)psVar16[1] * 0.125 - param_3) * 3.0;
              if ((fVar8 < fVar7) && (uStack_3c = bVar1 & 0xf, (bVar1 & 0xf) != 0)) {
                puVar19 = (uint *)(piVar18[-0x1a0] + psVar16[3] * 4);
                do {
                  uVar6 = *puVar19;
                  iVar13 = *(int *)(in_ECX + 0x804 + (uVar6 & 0xffff) * 4);
                  if (((iVar13 != 0) &&
                      (((iVar13 = (uVar6 >> 0x10) * 0x1c + iVar13, param_10 == '\0' ||
                        ((*(byte *)(iVar13 + 0x18) & 0x20) == 0)) &&
                       (bVar12 == *(byte *)(iVar13 + 0x18) >> 7)))) &&
                     (fVar9 = (float)(int)psVar16[-1] * 0.125 -
                              (float)(int)*(short *)(iVar13 + 8) * 0.125,
                     fVar10 = (float)(int)*psVar16 * 0.125 -
                              (float)(int)*(short *)(iVar13 + 10) * 0.125,
                     fVar11 = (float)(int)psVar16[1] * 0.125 -
                              (float)(int)*(short *)(iVar13 + 0xc) * 0.125,
                     param_8 < SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11))) {
                    uStack_60 = CONCAT22((short)iVar17,(short)iStack_58);
                    fVar7 = fVar8;
                    uStack_5c = uVar6;
                  }
                  puVar19 = puVar19 + 1;
                  uStack_3c = uStack_3c - 1;
                } while (uStack_3c != 0);
              }
            }
          }
          iVar17 = iVar17 + 1;
          psVar16 = psVar16 + 0xe;
        } while (iVar17 < param_12);
      }
    }
    iStack_58 = iStack_58 + 1;
    piVar18 = piVar18 + 1;
  } while (iStack_58 < 0x48);
  if (param_9 <= fVar7) {
    *(undefined2 *)param_5 = 0xffff;
    *(undefined2 *)param_6 = 0xffff;
    *param_7 = 0.0;
    return;
  }
  *param_5 = uStack_60;
  *param_6 = uStack_5c;
  iVar15 = (uStack_5c >> 0x10) * 0x1c;
  iVar14 = (uStack_60 >> 0x10) * 0x1c;
  iVar17 = *(int *)(in_ECX + 0x804 + (uStack_60 & 0xffff) * 4);
  iVar13 = *(int *)(in_ECX + 0x804 + (uStack_5c & 0xffff) * 4);
  sVar2 = *(short *)(iVar15 + 8 + iVar13);
  sVar3 = *(short *)(iVar15 + iVar13 + 10);
  sVar4 = *(short *)(iVar14 + 8 + iVar17);
  sVar5 = *(short *)(iVar14 + 10 + iVar17);
  FUN_0059c910();
  fVar20 = (float10)fpatan(-(float10)((float)(int)sVar4 * 0.125 - (float)(int)sVar2 * 0.125),
                           (float10)((float)(int)sVar5 * 0.125 - (float)(int)sVar3 * 0.125));
  *param_7 = (float)(fVar20 * (float10)57.295776);
  return;
}

