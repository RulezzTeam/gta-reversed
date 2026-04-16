/*
 * Decompiled function
 * Entry address: 0x71db80
 * Signature: undefined FUN_0071db80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071db30 @ 0x71db30 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

bool FUN_0071db80(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if ((((0.0 < param_1) && (0.0 < param_2)) && (param_1 < (float)DAT_00c17044)) &&
     (param_2 < (float)DAT_00c17048)) {
    return true;
  }
  fVar2 = (float)DAT_00c17044;
  fVar1 = -param_1 * param_4 - -param_2 * param_3;
  if ((0.0 <= ((fVar2 - param_1) * param_4 - -param_2 * param_3) * fVar1) &&
     (0.0 <= (-param_1 * param_4 - ((float)DAT_00c17048 - param_2) * param_3) * fVar1)) {
    cVar3 = FUN_0071db30(fVar2,0,fVar2,(float)DAT_00c17048,param_1,param_2,param_3,param_4);
    if (cVar3 == '\0') {
      cVar3 = FUN_0071db30(0,extraout_ECX,extraout_EDX,extraout_ECX,param_1,param_2,param_3,param_4)
      ;
      return cVar3 != '\0';
    }
    return true;
  }
  return true;
}

