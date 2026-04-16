/*
 * Decompiled function
 * Entry address: 0x722900
 * Signature: undefined FUN_00722900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00722900(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_00c7f15c;
  do {
    if (*piVar2 == param_1) {
      (&DAT_00c7f168)[iVar1 * 0xe] = *param_2;
      (&DAT_00c7f16c)[iVar1 * 0xe] = param_2[1];
      if ((&DAT_00c7f158)[iVar1 * 0x1c] == 7) {
        (&DAT_00c7f170)[iVar1 * 0xe] = (float)(&DAT_00c7f18c)[iVar1 * 0xe] + (float)param_2[2];
        return;
      }
      if ((&DAT_00c7f158)[iVar1 * 0x1c] != 8) {
        (&DAT_00c7f170)[iVar1 * 0xe] = param_2[2];
      }
      return;
    }
    piVar2 = piVar2 + 0xe;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0xc7f85c);
  return;
}

