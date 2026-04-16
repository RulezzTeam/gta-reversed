/*
 * Decompiled function
 * Entry address: 0x559af0
 * Signature: undefined FUN_00559af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00559af0(undefined4 param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)1.0;
  switch(param_1) {
  case 0:
    if (_DAT_00b793d4 <= 800.0) {
      if (_DAT_00b793d4 <= 400.0) {
        return (float10)0.0;
      }
LAB_00559ef2:
      return (float10)1.0;
    }
    goto LAB_00559cbe;
  case 1:
    fVar1 = (float10)FUN_00420800(0,(_DAT_00b793d4 - _DAT_008cdec0) / (1000.0 - _DAT_008cdec0));
    fVar1 = (((float10)DAT_00b793dc - (float10)_DAT_008cdeb8) * (float10)_DAT_008cdeb4) /
            ((float10)1000.0 - (float10)_DAT_008cdeb8) +
            fVar1 * (float10)_DAT_008cdebc + (float10)1.0;
    if (fVar1 < (float10)0.7) {
      return (float10)0.7;
    }
    break;
  case 2:
    fVar1 = (float10)FUN_00420800(0,(_DAT_00b793d4 - _DAT_008cdec0) / (1000.0 - _DAT_008cdec0));
    fVar1 = fVar1 * (float10)_DAT_008cdeb0 + (float10)1.0;
    fVar2 = ((float10)DAT_00b793dc - (float10)_DAT_008cdeb8) * (float10)_DAT_008cdeac;
    goto LAB_00559bfb;
  case 3:
    fVar1 = (((float10)_DAT_00b793d4 - (float10)_DAT_008cdec0) * (float10)_DAT_008cdea8) /
            ((float10)1000.0 - (float10)_DAT_008cdec0) + (float10)1.0;
    fVar2 = ((float10)DAT_00b793dc - (float10)_DAT_008cdeb8) * (float10)_DAT_008cdea4;
LAB_00559bfb:
    fVar1 = fVar2 / ((float10)1000.0 - (float10)_DAT_008cdeb8) + fVar1;
    if (fVar1 < (float10)0.8) {
      return (float10)0.8;
    }
    break;
  case 4:
    fVar1 = (((float10)DAT_00b793dc - (float10)_DAT_008cdeb8) * (float10)_DAT_008cde9c) /
            ((float10)1000.0 - (float10)_DAT_008cdeb8) +
            (((float10)_DAT_00b793d4 - (float10)_DAT_008cdec0) * (float10)_DAT_008cdea0) /
            ((float10)1000.0 - (float10)_DAT_008cdec0) + (float10)1.0;
    if (fVar1 <= (float10)_FUN_00858ca0) {
      return fVar1;
    }
    goto LAB_00559cbe;
  case 5:
    fVar1 = (float10)_DAT_00b791b8 * (float10)0.001 * (float10)_DAT_008cde8c +
            (float10)_DAT_00b793d8 * (float10)0.001 * (float10)_DAT_008cde90 +
            (((float10)DAT_00b793dc - (float10)_DAT_008cdeb8) * (float10)_DAT_008cde94) /
            ((float10)1000.0 - (float10)_DAT_008cdeb8) +
            (((float10)_DAT_00b793d4 - (float10)_DAT_008cdec0) * (float10)_DAT_008cde98) /
            ((float10)1000.0 - (float10)_DAT_008cdec0) + (float10)1.0;
    if (fVar1 <= (float10)_FUN_00858ca0) {
      if ((float10)0.25 <= fVar1) {
        return fVar1;
      }
      return (float10)0.25;
    }
    goto LAB_00559cbe;
  case 6:
    fVar1 = (float10)_DAT_00b791b8 * (float10)0.001 * (float10)_DAT_008cde84 +
            (((float10)_DAT_00b793d4 - (float10)_DAT_008cdec0) * (float10)_DAT_008cde88) /
            ((float10)1000.0 - (float10)_DAT_008cdec0) + (float10)1.0;
    if (fVar1 <= (float10)_FUN_00858ca0) {
      if ((float10)0.5 <= fVar1) {
        return fVar1;
      }
      return (float10)0.5;
    }
LAB_00559cbe:
    return (float10)_FUN_00858ca0;
  case 7:
    return (float10)_DAT_00b793d8 * (float10)0.001 * (float10)_DAT_008cde80 + (float10)150.0;
  case 8:
    return ((float10)_DAT_00b791a4 + (float10)_DAT_00b793d8) * (float10)0.0005 *
           (float10)_DAT_008cde7c + (float10)1000.0;
  case 9:
    return (float10)_DAT_00b793e0 * (float10)0.001 * (float10)_DAT_008cde78;
  case 10:
    return (float10)_DAT_008cde78;
  case 0xb:
    fVar1 = (float10)FUN_00404330(0x3f800000,(float)_DAT_00b791b4 * 0.001);
    return fVar1 * (float10)_DAT_008cde74 + (float10)1.0;
  case 0xc:
    fVar1 = (float10)FUN_00404330(0x3f800000,(float)_DAT_00b791b4 * 0.001);
    return fVar1 * (float10)_DAT_008cde70 + (float10)1.0;
  case 0xd:
    fVar1 = (float10)FUN_00404330(0x3f800000,(float)_DAT_00b791b4 * 0.001);
    return fVar1 * (float10)_DAT_008cde6c + (float10)1.0;
  case 0xe:
    fVar1 = (float10)_DAT_00b790a0 * (float10)0.001 * (float10)_DAT_008cde64 + (float10)1.0 +
            (((float10)_DAT_00b793d4 - (float10)_DAT_008cdec0) * (float10)_DAT_008cde68) /
            ((float10)1000.0 - (float10)_DAT_008cdec0);
    if ((float10)1.0 < fVar1) goto LAB_00559ef2;
    break;
  case 0xf:
    fVar1 = (((float10)DAT_00b793dc - (float10)_DAT_008cdeb8) * (float10)_DAT_008cde5c) /
            ((float10)1000.0 - (float10)_DAT_008cdeb8) +
            (((float10)_DAT_00b793d4 - (float10)_DAT_008cdec0) * (float10)_DAT_008cde60) /
            ((float10)1000.0 - (float10)_DAT_008cdec0) + (float10)1.0;
    if (fVar1 < (float10)_DAT_008cde58) {
      fVar1 = (float10)_DAT_008cde58;
    }
  }
  return fVar1;
}

