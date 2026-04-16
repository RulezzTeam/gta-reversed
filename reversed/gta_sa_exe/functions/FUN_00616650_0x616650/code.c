/*
 * Decompiled function
 * Entry address: 0x616650
 * Signature: undefined FUN_00616650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00616190 @ 0x616190 | (global)
 * CALLEE: FUN_00616300 @ 0x616300 | (global)
 * CALLEE: FUN_00615c90 @ 0x615c90 | (global)
 * CALLEE: FUN_006116c0 @ 0x6116c0 | (global)
 * CALLEE: FUN_00614720 @ 0x614720 | (global)
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_00615970 @ 0x615970 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00616650(char param_1)

{
  char cVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  switch(DAT_00c81314) {
  case 0:
  case 1:
  case 4:
    DAT_00c0fcbc = 0;
    break;
  case 2:
    DAT_00c0fcbc = 1;
    break;
  case 3:
    DAT_00c0fcbc = 2;
  }
  if (DAT_00a43088 != '\x01') {
    FUN_00616190();
    FUN_00616300();
    if (DAT_00c0ec23 == '\0') {
      DAT_00c0ec30 = DAT_00c0ec6c + DAT_00c0ec70;
      DAT_00c0ec2c = DAT_00c0ec3c + DAT_00c0ec40 + DAT_00c0ec44 + DAT_00c0ec48 + DAT_00c0ec4c +
                     DAT_00c0ec50 + DAT_00c0ec54 + DAT_00c0ec58 + DAT_00c0ec5c + DAT_00c0ec60;
      DAT_00c0ec28 = DAT_00c0ec64 + DAT_00c0ec68 + DAT_00c0ec2c + DAT_00c0ec30;
      if ((DAT_00b5f852 == '\0') && (param_1 != '\0')) {
        fVar3 = (float10)FUN_006116c0();
        fVar3 = (float10)FUN_006116c0((float)(fVar3 * (float10)25.0));
        fVar3 = (float10)FUN_006116c0((float)(fVar3 * (float10)25.0 - (float10)10.0));
        fVar3 = (float10)FUN_006116c0((float)(fVar3 * (float10)_DAT_00b6f11c * (float10)50.5));
        cVar1 = FUN_00614720((float)(fVar3 * (float10)_DAT_00b6f11c * (float10)42.5));
        if (cVar1 != '\0') {
          puVar2 = (undefined4 *)FUN_0056e250(DAT_00b7cd74);
          fVar3 = (float10)FUN_006116c0((uint)(DAT_00b72914 != 0) * 8 + -1,1);
          fVar3 = (float10)FUN_006116c0((float)(fVar3 * (float10)25.0));
          fVar3 = (float10)FUN_006116c0((float)(fVar3 * (float10)25.0 - (float10)10.0));
          fVar3 = (float10)FUN_006116c0((float)(fVar3 * (float10)_DAT_00b6f11c * (float10)50.5));
          FUN_00615970(*puVar2,puVar2[1],puVar2[2],
                       (float)(fVar3 * (float10)_DAT_00b6f11c * (float10)42.5));
        }
      }
    }
    else {
      DAT_00c0ec23 = DAT_00c0ec23 + -1;
      if (DAT_00c0ec23 == '\0') {
        FUN_00615c90();
        return;
      }
    }
  }
  return;
}

