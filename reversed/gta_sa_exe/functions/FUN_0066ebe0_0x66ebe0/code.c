/*
 * Decompiled function
 * Entry address: 0x66ebe0
 * Signature: undefined FUN_0066ebe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006698e0 @ 0x6698e0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00669980 @ 0x669980 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

int FUN_0066ebe0(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  int in_ECX;
  undefined1 auStack_c [12];
  
  if (param_2 == 900) {
    *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x58);
    *(uint *)(in_ECX + 0x4c) = *(uint *)(in_ECX + 0x4c) & 0xffffffef;
    if (4 < *(int *)(in_ECX + 0x18)) {
      piVar9 = *(int **)(in_ECX + 0x30);
      iVar10 = *(int *)(in_ECX + 0x38);
      if (*piVar9 <= iVar10) {
        iVar10 = *piVar9 + -1;
      }
      if (iVar10 < 0) {
        return 900;
      }
      pfVar11 = (float *)FUN_006698e0(auStack_c,param_1);
      fVar1 = (float)piVar9[iVar10 * 3 + 1];
      fVar2 = *pfVar11;
      fVar3 = (float)piVar9[iVar10 * 3 + 2];
      fVar4 = pfVar11[1];
      FUN_0059c910();
      pfVar11 = (float *)(*(int *)(in_ECX + 0x30) + 4 + iVar10 * 0xc);
      pfVar12 = (float *)FUN_00669980(auStack_c,param_1);
      fVar5 = pfVar12[1];
      fVar6 = pfVar11[1];
      fVar7 = *pfVar12;
      fVar8 = *pfVar11;
      FUN_0059c910();
      fVar1 = (fVar1 - fVar2) * (fVar7 - fVar8) + (fVar3 - fVar4) * (fVar5 - fVar6) + 0.0;
      if (0.707 <= fVar1) {
        uVar13 = *(uint *)(in_ECX + 0x4c) & 0xffffffef;
      }
      else {
        fVar1 = 1.0 - (fVar1 + 1.0) * 0.58582306;
        if (0.0 <= fVar1) {
          if (1.0 < fVar1) {
            fVar1 = 1.0;
          }
        }
        else {
          fVar1 = 0.0;
        }
        if (*(int *)(in_ECX + 0x18) == 7) {
          *(undefined4 *)(in_ECX + 0x50) = 0x40a00000;
          *(undefined4 *)(in_ECX + 0x54) = 0x40a00000;
          *(float *)(in_ECX + 0x58) = fVar1 * 3.0;
          uVar13 = *(uint *)(in_ECX + 0x4c) | 0x10;
        }
        else {
          *(undefined4 *)(in_ECX + 0x50) = 0x40800000;
          *(undefined4 *)(in_ECX + 0x54) = 0x40800000;
          *(float *)(in_ECX + 0x58) = fVar1 * 1.5;
          uVar13 = *(uint *)(in_ECX + 0x4c) | 0x10;
        }
      }
      *(uint *)(in_ECX + 0x4c) = uVar13;
    }
    uVar13 = *(uint *)(in_ECX + 0x4c);
    if ((uVar13 & 0x20) != 0) {
      *(uint *)(in_ECX + 0x4c) = uVar13 & 0xffffffdf | 0x40;
      return 0x39e;
    }
    *(uint *)(in_ECX + 0x4c) = uVar13 & 0xffffff9f;
  }
  return param_2;
}

