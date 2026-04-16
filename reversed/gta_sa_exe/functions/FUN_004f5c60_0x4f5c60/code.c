/*
 * Decompiled function
 * Entry address: 0x4f5c60
 * Signature: undefined FUN_004f5c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f5c60(float param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    if (param_1 < (float)(&DAT_008cc164)[sVar2 * 2]) break;
    sVar2 = sVar2 + 1;
  } while (sVar2 < 5);
  if ((1.0 < param_1) || (sVar2 == 5)) {
    return (float10)_DAT_008cc188;
  }
  if ((0.0 <= param_1) && (sVar2 != 0)) {
    iVar1 = sVar2 * 8;
    return ((float10)*(float *)(&DAT_008cc168 + iVar1) - (float10)*(float *)(&DAT_008cc160 + iVar1))
           * (((float10)param_1 - (float10)*(float *)(&DAT_008cc15c + iVar1)) /
             ((float10)(float)(&DAT_008cc164)[sVar2 * 2] -
             (float10)*(float *)(&DAT_008cc15c + iVar1))) +
           (float10)*(float *)(&DAT_008cc160 + iVar1);
  }
  return (float10)_DAT_008cc168;
}

