/*
 * Decompiled function
 * Entry address: 0x71e580
 * Signature: undefined FUN_0071e580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

undefined2 FUN_0071e580(float param_1,float param_2,float param_3)

{
  int in_ECX;
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(char *)(in_ECX + 0x7a)) {
    pfVar1 = (float *)(in_ECX + 4);
    do {
      if ((param_1 - pfVar1[-1]) * pfVar1[2] - (param_2 - *pfVar1) * pfVar1[1] < param_3) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar1 + 5;
    } while (iVar2 < *(char *)(in_ECX + 0x7a));
  }
  return 1;
}

