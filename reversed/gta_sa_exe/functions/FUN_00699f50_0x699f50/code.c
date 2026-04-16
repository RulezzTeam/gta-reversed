/*
 * Decompiled function
 * Entry address: 0x699f50
 * Signature: undefined FUN_00699f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00699f50(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_00c1a4d8) {
    while ((param_1 != (&DAT_00c1a4dc)[iVar1] || ((int)(&DAT_00c1a2c0)[iVar1] < 0))) {
      iVar1 = iVar1 + 1;
      if (DAT_00c1a4d8 <= iVar1) {
        return;
      }
    }
    *param_2 = (&DAT_00c1a45c)[(&DAT_00c1a2c0)[iVar1]];
  }
  return;
}

