/*
 * Decompiled function
 * Entry address: 0x689640
 * Signature: undefined FUN_00689640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_006803a0 @ 0x6803a0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00689640(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int in_ECX;
  float *pfVar14;
  float10 fVar15;
  float fStack_c;
  float fStack_8;
  
  iVar12 = *(int *)(in_ECX + 0x20);
  *(undefined2 *)(in_ECX + 10) = 0;
  if (iVar12 != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar14 = (float *)(param_1 + 4);
    }
    else {
      pfVar14 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    if (*(int *)(iVar12 + 0x14) == 0) {
      pfVar11 = (float *)(iVar12 + 4);
    }
    else {
      pfVar11 = (float *)(*(int *)(iVar12 + 0x14) + 0x30);
    }
    fVar1 = pfVar11[2];
    fVar2 = pfVar14[2];
    fVar3 = pfVar11[1];
    fVar4 = pfVar14[1];
    fVar5 = *pfVar11;
    fVar6 = *pfVar14;
    FUN_0059c910();
    if (*(float *)(in_ECX + 0x50) == 0.0) {
      uVar10 = _rand();
      *(float *)(in_ECX + 0x50) = (float)(uVar10 & 3) * 0.5 + 1.5;
    }
    fVar7 = *(float *)(in_ECX + 0x50);
    iVar12 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
    fStack_c = (fVar5 - fVar6) * fVar7;
    fStack_8 = (fVar3 - fVar4) * fVar7;
    if (iVar12 == 0) {
      pfVar14 = (float *)(*(int *)(in_ECX + 0x20) + 4);
    }
    else {
      pfVar14 = (float *)(iVar12 + 0x30);
    }
    fVar3 = pfVar14[1];
    fVar4 = pfVar14[2];
    *(float *)(in_ECX + 0x14) = *pfVar14 - fStack_c;
    *(float *)(in_ECX + 0x18) = fVar3 - fStack_8;
    *(float *)(in_ECX + 0x1c) = fVar4 - fVar7 * (fVar1 - fVar2);
  }
  pfVar14 = (float *)(in_ECX + 0x14);
  bVar8 = false;
  if (((*(float *)(in_ECX + 0x14) != 0.0) || (*(float *)(in_ECX + 0x18) != 0.0)) ||
     (*(float *)(in_ECX + 0x1c) != 0.0)) {
    iVar13 = *(int *)(param_1 + 0x14);
    iVar12 = iVar13 + 0x30;
    if (iVar13 == 0) {
      iVar12 = param_1 + 4;
    }
    if (iVar13 == 0) {
      pfVar11 = (float *)(param_1 + 4);
    }
    else {
      pfVar11 = (float *)(iVar13 + 0x30);
    }
    fVar15 = (float10)fpatan(-((float10)*pfVar14 - (float10)*pfVar11),
                             (float10)*(float *)(in_ECX + 0x18) - (float10)*(float *)(iVar12 + 4));
    *(float *)(param_1 + 0x55c) = (float)fVar15;
    cVar9 = FUN_005df8f0();
    if (cVar9 == '\0') {
      fVar1 = 1.0;
    }
    else {
      fVar1 = 0.5;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar11 = (float *)(param_1 + 4);
    }
    else {
      pfVar11 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar2 = *(float *)(in_ECX + 0x18) - pfVar11[1];
    if (fVar1 < SQRT((*pfVar14 - *pfVar11) * (*pfVar14 - *pfVar11) + fVar2 * fVar2)) {
      *(undefined2 *)(in_ECX + 10) = 1;
      if (*(int *)(in_ECX + 0x20) != 0) {
        iVar12 = FUN_005f7e80(param_1);
        if (iVar12 != 0) {
          FUN_005f7e80(param_1);
          iVar12 = *(int *)(in_ECX + 0x20);
          iVar13 = FUN_005f69a0();
          if (iVar13 == iVar12) {
            bVar8 = true;
            iVar12 = FUN_00601070();
            if (iVar12 != 0) {
              iVar12 = FUN_00601070();
              if (*(short *)(iVar12 + 10) == 2) {
                if (*(int *)(param_1 + 0x14) == 0) {
                  iVar12 = param_1 + 4;
                }
                else {
                  iVar12 = *(int *)(param_1 + 0x14) + 0x30;
                }
                pfVar11 = (float *)FUN_0040fe60(&fStack_c,pfVar14,iVar12);
                if (5.0 < SQRT(pfVar11[1] * pfVar11[1] + *pfVar11 * *pfVar11)) {
                  *(undefined2 *)(in_ECX + 10) = 2;
                }
              }
            }
            goto LAB_006898f9;
          }
        }
      }
      if (1.0 < *(float *)(in_ECX + 0x10)) {
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar11 = (float *)(param_1 + 4);
        }
        else {
          pfVar11 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        }
        fVar1 = *(float *)(in_ECX + 0x18) - pfVar11[1];
        if (_FUN_00858ca0 < SQRT((*pfVar14 - *pfVar11) * (*pfVar14 - *pfVar11) + fVar1 * fVar1)) {
          *(undefined2 *)(in_ECX + 10) = 2;
        }
      }
    }
  }
LAB_006898f9:
  iVar12 = *(int *)(in_ECX + 0x20);
  if (((iVar12 == 0) || ((*(byte *)(iVar12 + 0x46c) & 1) == 0)) ||
     ((*(uint *)(iVar12 + 0x40) & 0x100) != 0)) {
    if (((*(uint *)(param_1 + 0x478) & 0x2000) == 0) || ((*(uint *)(iVar12 + 0x40) & 0x100) != 0))
    goto LAB_0068998f;
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar11 = (float *)(param_1 + 4);
    }
    else {
      pfVar11 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar1 = *(float *)(in_ECX + 0x18) - pfVar11[1];
    if (1.0 <= SQRT((*pfVar14 - *pfVar11) * (*pfVar14 - *pfVar11) + fVar1 * fVar1))
    goto LAB_0068998f;
  }
  if (((*(byte *)(param_1 + 0x20) - 4) + DAT_00b7cb4c & 0x7f) == 0) {
    iVar12 = FUN_006803a0(param_1,in_ECX + 0x3c,in_ECX + 0x48,in_ECX + 0x4c,1);
    if (iVar12 != 0) {
      *(undefined2 *)(in_ECX + 10) = 5;
    }
  }
LAB_0068998f:
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  if (!bVar8) {
    cVar9 = FUN_005df8f0();
    if ((cVar9 == '\0') && (*(float *)(in_ECX + 0x10) < 0.0)) {
      *(float *)(param_1 + 0x4d8) = _DAT_008d2ff4 * *(float *)(param_1 + 0x4d8);
      *(float *)(param_1 + 0x4dc) = _DAT_008d2ff4 * *(float *)(param_1 + 0x4dc);
    }
  }
  return;
}

