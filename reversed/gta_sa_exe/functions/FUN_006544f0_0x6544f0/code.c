/*
 * Decompiled function
 * Entry address: 0x6544f0
 * Signature: undefined FUN_006544f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f3650 | (global)
 * CALLEE: FUN_005f3660 @ 0x5f3660 | (global)
 * CALLEE: FUN_005f3bc0 @ 0x5f3bc0 | (global)
 * CALLEE: FUN_005f3ac0 @ 0x5f3ac0 | (global)
 * CALLEE: FUN_005f6110 @ 0x5f6110 | (global)
 * TYPE: float | float
 * TYPE: float[4] | float[4
 * TYPE: int | int
 * TYPE: char | char
 */

float10 FUN_006544f0(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  float *pfVar6;
  float fStack_84;
  float afStack_80 [4];
  float afStack_70 [4];
  float afStack_60 [12];
  undefined1 auStack_30 [48];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar5 = param_1 + 4;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14) + 0x30;
  }
  thunk_FUN_00403aa0(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(in_ECX + 0x1c),auStack_30);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar5 = param_1 + 4;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14) + 0x30;
  }
  FUN_005f3660(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(in_ECX + 0x1c),afStack_80 + 8,
               afStack_80 + 4);
  iVar5 = FUN_005f3bc0(param_1,*(undefined4 *)(in_ECX + 0x1c));
  if (iVar5 == -1) {
    fStack_84 = 0.0;
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar6 = (float *)(param_1 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fStack_84 = afStack_80[iVar5 * 3 + 8] * *pfVar6 +
                afStack_80[iVar5 * 3 + 9] * pfVar6[1] + afStack_80[iVar5 * 3 + 10] * pfVar6[2] +
                afStack_80[iVar5 + 4];
  }
  if ((*(byte *)(in_ECX + 0xd) & 1) != 0) {
    iVar5 = 0;
    pfVar6 = (float *)(in_ECX + 0x10);
    pfVar3 = (float *)&stack0xffffff74;
    do {
      fVar1 = *(float *)(in_ECX + 0x14) * pfVar3[0xc] +
              pfVar3[0xd] * *(float *)(in_ECX + 0x18) + pfVar3[0xb] * *pfVar6 +
              afStack_80[iVar5 + 4];
      afStack_80[iVar5] = fVar1;
      if (0.0 <= fVar1) break;
      fVar1 = pfVar3[0x10] * *(float *)(in_ECX + 0x18) +
              pfVar3[0xe] * *pfVar6 + pfVar3[0xf] * *(float *)(in_ECX + 0x14) +
              afStack_80[iVar5 + 5];
      afStack_80[iVar5 + 1] = fVar1;
      if (0.0 <= fVar1) {
        iVar5 = iVar5 + 1;
        break;
      }
      fVar1 = pfVar3[0x13] * *(float *)(in_ECX + 0x18) +
              pfVar3[0x11] * *pfVar6 + pfVar3[0x12] * *(float *)(in_ECX + 0x14) +
              afStack_80[iVar5 + 6];
      afStack_80[iVar5 + 2] = fVar1;
      if (0.0 <= fVar1) {
        iVar5 = iVar5 + 2;
        break;
      }
      fVar1 = pfVar3[0x16] * *(float *)(in_ECX + 0x18) +
              pfVar3[0x14] * *pfVar6 + pfVar3[0x15] * *(float *)(in_ECX + 0x14) +
              afStack_80[iVar5 + 7];
      afStack_80[iVar5 + 3] = fVar1;
      if (0.0 <= fVar1) {
        iVar5 = iVar5 + 3;
        break;
      }
      iVar5 = iVar5 + 4;
      pfVar3 = pfVar3 + 0xc;
    } while (iVar5 < 4);
    if ((iVar5 == 4) && (iVar5 = FUN_005f3ac0(pfVar6,*(undefined4 *)(in_ECX + 0x1c)), iVar5 != -1))
    {
      fVar2 = -afStack_80[iVar5] + 0.05;
      fVar1 = afStack_80[iVar5 * 3 + 9];
      afStack_80[1] = fVar2 * fVar1;
      afStack_80[2] = fVar2 * afStack_80[iVar5 * 3 + 10];
      *pfVar6 = fVar2 * afStack_80[iVar5 * 3 + 8] + *pfVar6;
      *(float *)(in_ECX + 0x14) = fVar2 * fVar1 + *(float *)(in_ECX + 0x14);
      *(float *)(in_ECX + 0x18) = afStack_80[2] + *(float *)(in_ECX + 0x18);
    }
  }
  cVar4 = FUN_005f6110(param_1,*(undefined4 *)(in_ECX + 0x1c),in_ECX + 0x10,
                       *(undefined4 *)(in_ECX + 0x20),(int)(char)(*(char *)(in_ECX + 0xe) << 4) >> 4
                      );
  *(byte *)(in_ECX + 0xd) = *(byte *)(in_ECX + 0xd) ^ (cVar4 << 2 ^ *(byte *)(in_ECX + 0xd)) & 0x3c;
  return (float10)fStack_84;
}

