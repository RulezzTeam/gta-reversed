/*
 * Decompiled function
 * Entry address: 0x12aa8d6
 * Signature: undefined FUN_012aa8d6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 */

short * FUN_012aa8d6(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *param_2;
    *psVar2 = sVar1;
    psVar2 = psVar2 + 1;
    param_2 = param_2 + 1;
  } while (sVar1 != 0);
  return param_1;
}

