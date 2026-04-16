/*
 * Decompiled function
 * Entry address: 0x7074f0
 * Signature: undefined FUN_007074f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_007074f0(float param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  
  pfVar1 = (float *)&DAT_00c4ac34;
  do {
    if ((((*(char *)((int)pfVar1 + 0x2e) == '\b') || (*(char *)((int)pfVar1 + 0x2e) == '\x04')) &&
        (param_1 < pfVar1[-1])) &&
       (((pfVar1[-1] < param_2 && (param_3 < *pfVar1)) && (*pfVar1 < param_4)))) {
      *(undefined1 *)((int)pfVar1 + 0x2e) = 0;
    }
    pfVar1 = pfVar1 + 0xe;
  } while ((int)pfVar1 < 0xc4b6b4);
  return;
}

