/*
 * Decompiled function
 * Entry address: 0x429300
 * Signature: undefined FUN_00429300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float * | float
 */

void FUN_00429300(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  
  if (*(char *)(param_1 + 0x3bb) == '\0') {
    pfVar9 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
    if (*(int *)(param_2 + 0x14) == 0) {
      pfVar9 = (float *)(param_2 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar2 = pfVar5[2] - pfVar9[2];
    fVar3 = pfVar5[1] - pfVar9[1];
    fVar4 = *pfVar5 - *pfVar9;
    if (SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) < 70.0) {
      FUN_0059c910();
      iVar1 = *(int *)(param_2 + 0x14);
      iVar10 = *(int *)(param_1 + 0x14);
      iVar7 = iVar10 + 0x30;
      fVar2 = fVar4 * *(float *)(iVar1 + 0x10) +
              fVar3 * *(float *)(iVar1 + 0x14) + fVar2 * *(float *)(iVar1 + 0x18);
      if (iVar10 == 0) {
        iVar7 = param_1 + 4;
      }
      iVar6 = iVar1 + 0x30;
      if (iVar1 == 0) {
        iVar6 = param_2 + 4;
      }
      if (0.0 <= *(float *)(iVar7 + 8) - *(float *)(iVar6 + 8)) {
        if (iVar10 == 0) {
          iVar10 = param_1 + 4;
        }
        else {
          iVar10 = iVar10 + 0x30;
        }
        iVar7 = iVar1 + 0x30;
        if (iVar1 == 0) {
          iVar7 = param_2 + 4;
        }
        fVar3 = *(float *)(iVar10 + 8) - *(float *)(iVar7 + 8);
      }
      else {
        if (iVar10 == 0) {
          iVar10 = param_1 + 4;
        }
        else {
          iVar10 = iVar10 + 0x30;
        }
        iVar7 = iVar1 + 0x30;
        if (iVar1 == 0) {
          iVar7 = param_2 + 4;
        }
        fVar3 = -(*(float *)(iVar10 + 8) - *(float *)(iVar7 + 8));
      }
      if (fVar3 < 15.0) {
        uVar8 = _rand();
        switch(uVar8 & 0xff) {
        case 0xc:
          if (0.0 < fVar2) {
            *(undefined1 *)(param_1 + 0x3bb) = 0x10;
            uVar8 = _rand();
            *(uint *)(param_1 + 0x3bc) = (uVar8 & 0x3ff) + 0x5dc + DAT_00b7cb84;
            return;
          }
          break;
        case 0xd:
          if (0.0 < fVar2) {
            *(undefined1 *)(param_1 + 0x3bb) = 0x11;
LAB_004294b0:
            uVar8 = _rand();
            *(uint *)(param_1 + 0x3bc) = (uVar8 & 0x1ff) + 700 + DAT_00b7cb84;
            return;
          }
          break;
        case 0xe:
          if (0.0 < fVar2) {
            *(undefined1 *)(param_1 + 0x3bb) = 0x12;
            goto LAB_004294b0;
          }
          break;
        case 0xf:
          if (0.7 < fVar2) {
            *(undefined1 *)(param_1 + 0x3bb) = 0xf;
            uVar8 = _rand();
            *(uint *)(param_1 + 0x3bc) = (uVar8 & 0x7ff) + 3000 + DAT_00b7cb84;
          }
        }
      }
    }
  }
  return;
}

