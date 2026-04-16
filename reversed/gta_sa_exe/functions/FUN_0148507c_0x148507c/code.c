/*
 * Decompiled function
 * Entry address: 0x148507c
 * Signature: undefined FUN_0148507c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short * | short
 */

void FUN_0148507c(short *param_1,short *param_2)

{
  short *psVar1;
  
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    *param_1 = *param_2;
    psVar1 = param_1 + 1;
    if (*param_2 == 0x27) {
      param_1[1] = *param_2;
      psVar1 = param_1 + 2;
    }
    param_1 = psVar1;
  }
  *param_1 = 0;
  return;
}

