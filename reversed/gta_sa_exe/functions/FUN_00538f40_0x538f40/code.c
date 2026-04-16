/*
 * Decompiled function
 * Entry address: 0x538f40
 * Signature: undefined FUN_00538f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 */

float * FUN_00538f40(float *param_1,char param_2,char param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float *pfVar3;
  float *pfVar4;
  int iStack_4;
  
  fVar1 = 3.4028235e+38;
  pfVar4 = (float *)0x0;
  pfVar3 = (float *)(in_ECX + 0x58);
  iStack_4 = 6;
  do {
    fVar2 = pfVar3[-0x16];
    if ((((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
        ((param_2 == '\0' || (((uint)fVar2 & 8) == 0)))) &&
       (((pfVar3[-0x12] == 0.0 || ((*(byte *)((int)pfVar3[-0x12] + 0x36) & 7) != 3)) &&
        (fVar2 = (pfVar3[-0x14] - param_1[1]) * (pfVar3[-0x14] - param_1[1]) +
                 (pfVar3[-0x15] - *param_1) * (pfVar3[-0x15] - *param_1), fVar2 < fVar1)))) {
      pfVar4 = pfVar3 + -0x16;
      fVar1 = fVar2;
    }
    fVar2 = pfVar3[-0xc];
    if (((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
       (((param_2 == '\0' || (((uint)fVar2 & 8) == 0)) &&
        (((pfVar3[-8] == 0.0 || ((*(byte *)((int)pfVar3[-8] + 0x36) & 7) != 3)) &&
         (fVar2 = (pfVar3[-10] - param_1[1]) * (pfVar3[-10] - param_1[1]) +
                  (pfVar3[-0xb] - *param_1) * (pfVar3[-0xb] - *param_1), fVar2 < fVar1)))))) {
      pfVar4 = pfVar3 + -0xc;
      fVar1 = fVar2;
    }
    fVar2 = pfVar3[-2];
    if ((((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
        ((param_2 == '\0' || (((uint)fVar2 & 8) == 0)))) &&
       (((pfVar3[2] == 0.0 || ((*(byte *)((int)pfVar3[2] + 0x36) & 7) != 3)) &&
        (fVar2 = (*pfVar3 - param_1[1]) * (*pfVar3 - param_1[1]) +
                 (pfVar3[-1] - *param_1) * (pfVar3[-1] - *param_1), fVar2 < fVar1)))) {
      pfVar4 = pfVar3 + -2;
      fVar1 = fVar2;
    }
    fVar2 = pfVar3[8];
    if ((((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
        ((param_2 == '\0' || (((uint)fVar2 & 8) == 0)))) &&
       (((pfVar3[0xc] == 0.0 || ((*(byte *)((int)pfVar3[0xc] + 0x36) & 7) != 3)) &&
        (fVar2 = (pfVar3[10] - param_1[1]) * (pfVar3[10] - param_1[1]) +
                 (pfVar3[9] - *param_1) * (pfVar3[9] - *param_1), fVar2 < fVar1)))) {
      pfVar4 = pfVar3 + 8;
      fVar1 = fVar2;
    }
    fVar2 = pfVar3[0x12];
    if ((((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
        ((param_2 == '\0' || (((uint)fVar2 & 8) == 0)))) &&
       (((pfVar3[0x16] == 0.0 || ((*(byte *)((int)pfVar3[0x16] + 0x36) & 7) != 3)) &&
        (fVar2 = (pfVar3[0x14] - param_1[1]) * (pfVar3[0x14] - param_1[1]) +
                 (pfVar3[0x13] - *param_1) * (pfVar3[0x13] - *param_1), fVar2 < fVar1)))) {
      pfVar4 = pfVar3 + 0x12;
      fVar1 = fVar2;
    }
    fVar2 = pfVar3[0x1c];
    if ((((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
        ((param_2 == '\0' || (((uint)fVar2 & 8) == 0)))) &&
       (((pfVar3[0x20] == 0.0 || ((*(byte *)((int)pfVar3[0x20] + 0x36) & 7) != 3)) &&
        (fVar2 = (pfVar3[0x1e] - param_1[1]) * (pfVar3[0x1e] - param_1[1]) +
                 (pfVar3[0x1d] - *param_1) * (pfVar3[0x1d] - *param_1), fVar2 < fVar1)))) {
      pfVar4 = pfVar3 + 0x1c;
      fVar1 = fVar2;
    }
    fVar2 = pfVar3[0x26];
    if ((((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
        ((param_2 == '\0' || (((uint)fVar2 & 8) == 0)))) &&
       (((pfVar3[0x2a] == 0.0 || ((*(byte *)((int)pfVar3[0x2a] + 0x36) & 7) != 3)) &&
        (fVar2 = (pfVar3[0x28] - param_1[1]) * (pfVar3[0x28] - param_1[1]) +
                 (pfVar3[0x27] - *param_1) * (pfVar3[0x27] - *param_1), fVar2 < fVar1)))) {
      pfVar4 = pfVar3 + 0x26;
      fVar1 = fVar2;
    }
    fVar2 = pfVar3[0x30];
    if (((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
       (((param_2 == '\0' || (((uint)fVar2 & 8) == 0)) &&
        (((pfVar3[0x34] == 0.0 || ((*(byte *)((int)pfVar3[0x34] + 0x36) & 7) != 3)) &&
         (fVar2 = (pfVar3[0x32] - param_1[1]) * (pfVar3[0x32] - param_1[1]) +
                  (pfVar3[0x31] - *param_1) * (pfVar3[0x31] - *param_1), fVar2 < fVar1)))))) {
      pfVar4 = pfVar3 + 0x30;
      fVar1 = fVar2;
    }
    fVar2 = pfVar3[0x3a];
    if ((((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
        ((param_2 == '\0' || (((uint)fVar2 & 8) == 0)))) &&
       (((pfVar3[0x3e] == 0.0 || ((*(byte *)((int)pfVar3[0x3e] + 0x36) & 7) != 3)) &&
        (fVar2 = (pfVar3[0x3c] - param_1[1]) * (pfVar3[0x3c] - param_1[1]) +
                 (pfVar3[0x3b] - *param_1) * (pfVar3[0x3b] - *param_1), fVar2 < fVar1)))) {
      pfVar4 = pfVar3 + 0x3a;
      fVar1 = fVar2;
    }
    fVar2 = pfVar3[0x44];
    if ((((((uint)fVar2 & 1) != 0) && ((param_3 == '\0' || (((uint)fVar2 & 2) == 0)))) &&
        ((param_2 == '\0' || (((uint)fVar2 & 8) == 0)))) &&
       (((pfVar3[0x48] == 0.0 || ((*(byte *)((int)pfVar3[0x48] + 0x36) & 7) != 3)) &&
        (fVar2 = (pfVar3[0x46] - param_1[1]) * (pfVar3[0x46] - param_1[1]) +
                 (pfVar3[0x45] - *param_1) * (pfVar3[0x45] - *param_1), fVar2 < fVar1)))) {
      pfVar4 = pfVar3 + 0x44;
      fVar1 = fVar2;
    }
    pfVar3 = pfVar3 + 100;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  return pfVar4;
}

