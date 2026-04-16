/*
 * Decompiled function
 * Entry address: 0x4e4ae0
 * Signature: undefined FUN_004e4ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004e4ae0(undefined2 param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  switch(param_1) {
  case 0x151:
    return (float10)_DAT_008c8128;
  case 0x152:
    return (float10)_DAT_008c8130;
  default:
    return (float10)0.0;
  case 0x162:
    break;
  case 0x163:
    fVar1 = (float10)FUN_00558e40(0x15);
    fVar2 = (float10)FUN_00558e40(0x17);
    if (((float10)(float)fVar1 - fVar2) * (float10)0.001 <= (float10)1.0) {
      fVar1 = (float10)FUN_00558e40(0x15);
      fVar2 = (float10)FUN_00558e40(0x17);
      if (((float10)(float)fVar1 - fVar2) * (float10)0.001 < (float10)-1.0) {
        fVar1 = (float10)-1.0;
        goto LAB_004e4c92;
      }
    }
    fVar1 = (float10)FUN_00558e40(0x15);
    fVar2 = (float10)FUN_00558e40(0x17);
    if (((float10)(float)fVar1 - fVar2) * (float10)0.001 <= (float10)1.0) {
      fVar1 = (float10)FUN_00558e40(0x15);
      fVar2 = (float10)FUN_00558e40(0x17);
      fVar1 = ((float10)(float)fVar1 - fVar2) * (float10)0.001;
    }
    else {
      fVar1 = (float10)1.0;
    }
LAB_004e4c92:
    return ((float10)_DAT_00b61c18 - (float10)_DAT_008c8124) * (fVar1 + (float10)1.0) * (float10)0.5
           + (float10)_DAT_008c8124;
  case 0x165:
    return (float10)_DAT_008c812c;
  }
  fVar1 = (float10)FUN_00558e40(0x15);
  fVar2 = (float10)FUN_00558e40(0x17);
  if (((float10)(float)fVar1 - fVar2) * (float10)0.001 <= (float10)1.0) {
    fVar1 = (float10)FUN_00558e40(0x15);
    fVar2 = (float10)FUN_00558e40(0x17);
    if (((float10)(float)fVar1 - fVar2) * (float10)0.001 < (float10)-1.0) {
      fVar1 = (float10)-1.0;
      goto LAB_004e4bb8;
    }
  }
  fVar1 = (float10)FUN_00558e40(0x15);
  fVar2 = (float10)FUN_00558e40(0x17);
  if (((float10)(float)fVar1 - fVar2) * (float10)0.001 <= (float10)1.0) {
    fVar1 = (float10)FUN_00558e40(0x15);
    fVar2 = (float10)FUN_00558e40(0x17);
    fVar1 = ((float10)(float)fVar1 - fVar2) * (float10)0.001;
  }
  else {
    fVar1 = (float10)1.0;
  }
LAB_004e4bb8:
  return ((float10)_DAT_00b61c14 - (float10)_DAT_008c8120) * (fVar1 + (float10)1.0) * (float10)0.5 +
         (float10)_DAT_008c8120;
}

