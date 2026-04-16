/*
 * Decompiled function
 * Entry address: 0x7369e0
 * Signature: undefined FUN_007369e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_007369e0(float param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  
  pfVar1 = (float *)&DAT_00c88958;
  do {
    if ((*(char *)(pfVar1 + 8) != '\0') &&
       ((param_2 - *pfVar1) * (param_2 - *pfVar1) +
        (param_3 - pfVar1[1]) * (param_3 - pfVar1[1]) +
        (param_1 - pfVar1[-1]) * (param_1 - pfVar1[-1]) < param_4 * param_4)) {
      *(undefined1 *)(pfVar1 + 8) = 0;
    }
    pfVar1 = pfVar1 + 0x1f;
  } while ((int)pfVar1 < 0xc89118);
  return;
}

