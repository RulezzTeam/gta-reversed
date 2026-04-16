/*
 * Decompiled function
 * Entry address: 0x49f750
 * Signature: undefined FUN_0049f750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab270 @ 0x4ab270 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa610 @ 0x4aa610 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: byte * | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0049f750(float *param_1,byte *param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (DAT_00b6f03c == 0) {
    pfVar2 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar2 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar1 = (pfVar2[1] - param_1[1]) * (pfVar2[1] - param_1[1]) +
          (*pfVar2 - *param_1) * (*pfVar2 - *param_1) +
          (pfVar2[2] - param_1[2]) * (pfVar2[2] - param_1[2]);
  iVar4 = CONCAT22((short)((uint)pfVar2 >> 0x10),
                   (ushort)(fVar1 < 625.0) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 625.0) << 0xe);
  if (fVar1 < 625.0 || (fVar1 == 625.0) != 0) {
    FUN_004ab270();
    fStack_1c = (float)*param_2 * 0.003921569;
    uStack_c = param_3;
    fStack_18 = (float)param_2[1] * 0.003921569;
    fStack_14 = (float)param_2[2] * 0.003921569;
    fStack_10 = (float)param_2[3] * 0.003921569;
    iVar3 = _rand();
    iVar4 = iVar3 / 10000;
    uStack_4 = 0x3e4ccccd;
    fStack_8 = ((float)(iVar3 % 10000) * 0.0001 + 1.0) * 0.5;
    if (0 < param_4) {
      do {
        iVar4 = _rand();
        fStack_28 = (float)iVar4 * 3.051851e-05 * 0.5 * 20.0 - 5.0;
        iVar4 = _rand();
        fStack_24 = (float)iVar4 * 3.051851e-05 * 0.5 * 20.0 - 5.0;
        iVar4 = _rand();
        fStack_20 = (float)iVar4 * 3.051851e-05 * 0.15 * 20.0 + _FUN_00858ca0;
        FUN_004aa610(0,0);
        FUN_004aa610(1,0);
        FUN_004aa610(2,0);
        FUN_004aa610(3,0);
        FUN_004aa610(DAT_00a9ade4,1);
        iVar4 = FUN_004aa440(param_1,&fStack_28,0,&fStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
        DAT_00a9ade4 = DAT_00a9ade4 + 1 & 3;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  return iVar4;
}

