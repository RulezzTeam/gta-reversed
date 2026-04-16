/*
 * Decompiled function
 * Entry address: 0x45a060
 * Signature: undefined thunk_FUN_01560e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 thunk_FUN_01560e90(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_0097f630) {
    piVar2 = &DAT_0097d880;
    do {
      if (*piVar2 == param_1) goto LAB_01560eb4;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < DAT_0097f630);
  }
  iVar1 = 0;
LAB_01560eb4:
  return CONCAT31((int3)((uint)(iVar1 * 0x10) >> 8),(&DAT_0097d884)[iVar1 * 4] != 0);
}

