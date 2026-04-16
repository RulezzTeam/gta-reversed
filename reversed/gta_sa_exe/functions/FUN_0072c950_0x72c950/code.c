/*
 * Decompiled function
 * Entry address: 0x72c950
 * Signature: undefined FUN_0072c950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_0072c950(float param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float fStack_14;
  float fStack_10;
  
  bVar6 = false;
  fStack_14 = 0.0;
  fStack_10 = 0.0;
  if (0 < DAT_00c81450) {
    pfVar8 = (float *)&DAT_00c81460;
    iVar9 = DAT_00c81450;
    do {
      if (pfVar8[1] == 1.4013e-45) {
        fVar1 = (param_3 + 15.0) - *pfVar8;
        if (fVar1 < 0.0) {
          fVar1 = -fVar1;
        }
        if (fVar1 < 40.0) {
          fVar3 = param_1 - pfVar8[-2];
          fVar4 = param_2 - pfVar8[-1];
          fVar5 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + (param_3 - *pfVar8) * (param_3 - *pfVar8));
          if (fVar5 < 50.0) {
            if (20.0 <= fVar5) {
              fVar2 = 1.0 - (fVar5 - 20.0) * 0.033333335;
            }
            else {
              fVar2 = 1.0;
            }
            bVar6 = true;
            fStack_10 = fVar2 * pfVar8[2] * (1.0 - fVar1 * 0.025) * 0.2;
            fStack_14 = fVar3 * (1.0 / fVar5) * fStack_10;
            fStack_10 = (1.0 / fVar5) * fVar4 * fStack_10;
          }
        }
      }
      pfVar8 = pfVar8 + 5;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (bVar6) {
      uVar7 = _rand();
      fVar1 = (float)(int)((uVar7 & 0x1f) - 0x10) * 0.0005 + 1.0;
      *param_4 = fStack_14 * fVar1 + *param_4;
      *param_5 = fVar1 * fStack_10 + *param_5;
      return 1;
    }
  }
  return 0;
}

