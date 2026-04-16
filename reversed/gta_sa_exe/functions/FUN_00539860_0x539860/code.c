/*
 * Decompiled function
 * Entry address: 0x539860
 * Signature: undefined FUN_00539860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

int FUN_00539860(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                )

{
  int in_ECX;
  float *pfVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  pfVar1 = (float *)(in_ECX + 8);
  iVar3 = 6;
  do {
    if (((((((uint)pfVar1[-2] & 1) != 0) && (((uint)pfVar1[-2] & 2) == 0)) &&
         (param_1 <= pfVar1[-1])) &&
        ((pfVar1[-1] < param_4 != (pfVar1[-1] == param_4) && (param_2 <= *pfVar1)))) &&
       ((*pfVar1 < param_5 != (*pfVar1 == param_5) &&
        ((param_3 <= pfVar1[1] && (pfVar1[1] < param_6 != (pfVar1[1] == param_6))))))) {
      iVar2 = iVar2 + 1;
    }
    if ((((((uint)pfVar1[8] & 1) != 0) && (((uint)pfVar1[8] & 2) == 0)) && (param_1 <= pfVar1[9]))
       && (((pfVar1[9] < param_4 != (pfVar1[9] == param_4) && (param_2 <= pfVar1[10])) &&
           ((pfVar1[10] < param_5 != (pfVar1[10] == param_5) &&
            ((param_3 <= pfVar1[0xb] && (pfVar1[0xb] < param_6 != (pfVar1[0xb] == param_6))))))))) {
      iVar2 = iVar2 + 1;
    }
    if ((((((uint)pfVar1[0x12] & 1) != 0) && (((uint)pfVar1[0x12] & 2) == 0)) &&
        (param_1 <= pfVar1[0x13])) &&
       (((pfVar1[0x13] < param_4 != (pfVar1[0x13] == param_4) && (param_2 <= pfVar1[0x14])) &&
        ((pfVar1[0x14] < param_5 != (pfVar1[0x14] == param_5) &&
         ((param_3 <= pfVar1[0x15] && (pfVar1[0x15] < param_6 != (pfVar1[0x15] == param_6))))))))) {
      iVar2 = iVar2 + 1;
    }
    if (((((((uint)pfVar1[0x1c] & 1) != 0) && (((uint)pfVar1[0x1c] & 2) == 0)) &&
         (param_1 <= pfVar1[0x1d])) &&
        ((pfVar1[0x1d] < param_4 != (pfVar1[0x1d] == param_4) && (param_2 <= pfVar1[0x1e])))) &&
       ((pfVar1[0x1e] < param_5 != (pfVar1[0x1e] == param_5) &&
        ((param_3 <= pfVar1[0x1f] && (pfVar1[0x1f] < param_6 != (pfVar1[0x1f] == param_6))))))) {
      iVar2 = iVar2 + 1;
    }
    if ((((((uint)pfVar1[0x26] & 1) != 0) && (((uint)pfVar1[0x26] & 2) == 0)) &&
        (param_1 <= pfVar1[0x27])) &&
       (((pfVar1[0x27] < param_4 != (pfVar1[0x27] == param_4) && (param_2 <= pfVar1[0x28])) &&
        ((pfVar1[0x28] < param_5 != (pfVar1[0x28] == param_5) &&
         ((param_3 <= pfVar1[0x29] && (pfVar1[0x29] < param_6 != (pfVar1[0x29] == param_6))))))))) {
      iVar2 = iVar2 + 1;
    }
    if (((((((uint)pfVar1[0x30] & 1) != 0) && (((uint)pfVar1[0x30] & 2) == 0)) &&
         (param_1 <= pfVar1[0x31])) &&
        ((pfVar1[0x31] < param_4 != (pfVar1[0x31] == param_4) && (param_2 <= pfVar1[0x32])))) &&
       ((pfVar1[0x32] < param_5 != (pfVar1[0x32] == param_5) &&
        ((param_3 <= pfVar1[0x33] && (pfVar1[0x33] < param_6 != (pfVar1[0x33] == param_6))))))) {
      iVar2 = iVar2 + 1;
    }
    if ((((((((uint)pfVar1[0x3a] & 1) != 0) && (((uint)pfVar1[0x3a] & 2) == 0)) &&
          (param_1 <= pfVar1[0x3b])) &&
         ((pfVar1[0x3b] < param_4 != (pfVar1[0x3b] == param_4) && (param_2 <= pfVar1[0x3c])))) &&
        (pfVar1[0x3c] < param_5 != (pfVar1[0x3c] == param_5))) &&
       ((param_3 <= pfVar1[0x3d] && (pfVar1[0x3d] < param_6 != (pfVar1[0x3d] == param_6))))) {
      iVar2 = iVar2 + 1;
    }
    if ((((((uint)pfVar1[0x44] & 1) != 0) && (((uint)pfVar1[0x44] & 2) == 0)) &&
        (param_1 <= pfVar1[0x45])) &&
       (((pfVar1[0x45] < param_4 != (pfVar1[0x45] == param_4) && (param_2 <= pfVar1[0x46])) &&
        ((pfVar1[0x46] < param_5 != (pfVar1[0x46] == param_5) &&
         ((param_3 <= pfVar1[0x47] && (pfVar1[0x47] < param_6 != (pfVar1[0x47] == param_6))))))))) {
      iVar2 = iVar2 + 1;
    }
    if ((((((uint)pfVar1[0x4e] & 1) != 0) && (((uint)pfVar1[0x4e] & 2) == 0)) &&
        (param_1 <= pfVar1[0x4f])) &&
       (((pfVar1[0x4f] < param_4 != (pfVar1[0x4f] == param_4) && (param_2 <= pfVar1[0x50])) &&
        ((pfVar1[0x50] < param_5 != (pfVar1[0x50] == param_5) &&
         ((param_3 <= pfVar1[0x51] && (pfVar1[0x51] < param_6 != (pfVar1[0x51] == param_6))))))))) {
      iVar2 = iVar2 + 1;
    }
    if (((((((uint)pfVar1[0x58] & 1) != 0) && (((uint)pfVar1[0x58] & 2) == 0)) &&
         (param_1 <= pfVar1[0x59])) &&
        ((pfVar1[0x59] < param_4 != (pfVar1[0x59] == param_4) && (param_2 <= pfVar1[0x5a])))) &&
       ((pfVar1[0x5a] < param_5 != (pfVar1[0x5a] == param_5) &&
        ((param_3 <= pfVar1[0x5b] && (pfVar1[0x5b] < param_6 != (pfVar1[0x5b] == param_6))))))) {
      iVar2 = iVar2 + 1;
    }
    pfVar1 = pfVar1 + 100;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar2;
}

