/*
 * Decompiled function
 * Entry address: 0x115f218
 * Signature: undefined FUN_0115f218(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 */

int FUN_0115f218(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return ((int)psVar2 - (int)param_1 >> 1) + -1;
}

