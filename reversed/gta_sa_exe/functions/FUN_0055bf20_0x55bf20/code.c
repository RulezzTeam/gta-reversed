/*
 * Decompiled function
 * Entry address: 0x55bf20
 * Signature: undefined FUN_0055bf20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055bf20(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fStack_14;
  undefined1 auStack_c [12];
  
  fVar1 = _DAT_00b794c0 * 0.5;
  fStack_14 = 0.0;
  iVar2 = FUN_0056e0d0(0xffffffff,0);
  if (iVar2 != 0) {
    DAT_00b79530 = FUN_0056e0d0(0xffffffff,0);
    FUN_00571b70(&DAT_00b79530);
  }
  if (DAT_00b79530 != 0) {
    pfVar4 = (float *)(*(int *)(DAT_00b79530 + 0x14) + 0x30);
    if (*(int *)(DAT_00b79530 + 0x14) == 0) {
      pfVar4 = (float *)(DAT_00b79530 + 4);
    }
    pfVar3 = (float *)FUN_0056e010(auStack_c,0xffffffff);
    if (SQRT((*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
             (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1])) < 35.0) {
      fStack_14 = (*(float *)(DAT_00b79530 + 0x4c0) + *(float *)(DAT_00b79530 + 0x4c0)) - 1000.0;
      if (fStack_14 <= 1000.0) {
        if (fStack_14 < 0.0) {
          fStack_14 = 0.0;
        }
      }
      else {
        fStack_14 = 1000.0;
      }
      switch(*(undefined1 *)((&DAT_00a9b0c8)[*(short *)(DAT_00b79530 + 0x22)] + 0x4d)) {
      case 1:
      case 5:
      case 7:
      case 0xb:
        fStack_14 = fStack_14 * 0.1;
        break;
      case 2:
      case 3:
      case 9:
        break;
      case 4:
      case 6:
      case 10:
        fStack_14 = fStack_14 * 0.3;
        break;
      default:
        fStack_14 = fStack_14 * 0.5;
      }
    }
  }
  _DAT_00b793e4 = fStack_14 * 0.5 + fVar1;
  if (0.0 <= _DAT_00b793e4) {
    if (1000.0 < _DAT_00b793e4) {
      _DAT_00b793e4 = 1000.0;
    }
  }
  else {
    _DAT_00b793e4 = 0.0;
  }
  if (DAT_00969180 != '\0') {
    _DAT_00b793e4 = 1000.0;
  }
  FUN_00559760();
  return;
}

