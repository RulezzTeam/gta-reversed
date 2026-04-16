/*
 * Decompiled function
 * Entry address: 0x460a50
 * Signature: undefined FUN_00460a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572300 @ 0x572300 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00460a50(float param_1,float param_2,float param_3,float *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  float10 fVar6;
  float fStack_8;
  float fStack_4;
  
  uVar3 = 0xffff;
  if (DAT_00a43264 != '\0') {
    *param_4 = DAT_00a43408;
    param_4[1] = DAT_00a4340c;
    param_4[2] = DAT_00a43410;
    *param_5 = _DAT_00a43260;
    DAT_00a43264 = 0;
    return;
  }
  if (DAT_00a43248 != '\0') {
    param_1 = DAT_00a4342c;
    param_2 = DAT_00a43430;
    param_3 = DAT_00a43434;
    DAT_00a43248 = '\0';
  }
  if ((0.0 < _DAT_00a43250) &&
     (SQRT((param_1 - DAT_00a43420) * (param_1 - DAT_00a43420) +
           (param_2 - DAT_00a43424) * (param_2 - DAT_00a43424)) < _DAT_00a43250)) {
    *param_4 = DAT_00a43420;
    param_4[1] = DAT_00a43424;
    param_4[2] = DAT_00a43428;
    *param_5 = _DAT_00a4324c;
    return;
  }
  iVar1 = FUN_00572300(&param_1);
  uVar4 = 0;
  fStack_4 = 99999.9;
  if (DAT_00a43268 != 0) {
    do {
      uVar5 = (uint)uVar4;
      iVar2 = (&DAT_00a43270)[uVar5];
      fVar6 = (float10)FUN_00558e40(0xb5);
      if ((float10)iVar2 <= fVar6) {
        fStack_8 = SQRT((param_1 - (float)(&DAT_00a43390)[uVar5 * 3]) *
                        (param_1 - (float)(&DAT_00a43390)[uVar5 * 3]) +
                        (param_2 - (float)(&DAT_00a43394)[uVar5 * 3]) *
                        (param_2 - (float)(&DAT_00a43394)[uVar5 * 3]) +
                        (param_3 - (float)(&DAT_00a43398)[uVar5 * 3]) *
                        (param_3 - (float)(&DAT_00a43398)[uVar5 * 3]));
        if (iVar1 != 0) {
          iVar2 = FUN_00572300(&DAT_00a43390 + uVar5 * 3);
          if (iVar1 != iVar2) {
            fStack_8 = fStack_8 * 6.0;
          }
        }
        if (fStack_8 < fStack_4) {
          fStack_4 = fStack_8;
          uVar3 = uVar4;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00a43268);
    if (-1 < (short)uVar3) {
      iVar1 = (int)(short)uVar3;
      *param_4 = (float)(&DAT_00a43390)[iVar1 * 3];
      param_4[1] = (float)(&DAT_00a43394)[iVar1 * 3];
      param_4[2] = (float)(&DAT_00a43398)[iVar1 * 3];
      *param_5 = (&DAT_00a43298)[iVar1];
    }
  }
  return;
}

