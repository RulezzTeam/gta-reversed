/*
 * Decompiled function
 * Entry address: 0x5fb800
 * Signature: undefined FUN_005fb800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * CALLEE: FUN_005f7350 @ 0x5f7350 | (global)
 * TYPE: int | int
 */

int FUN_005fb800(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  do {
    if ((&DAT_00c098e0)[iVar1] == '\0') {
      (&DAT_00c098e0)[iVar1] = 1;
      iVar3 = 0;
      piVar2 = &DAT_00c0992c + iVar1 * 0xb5;
      do {
        if (*piVar2 != 0) {
          FUN_005f80d0(iVar3);
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < 8);
      FUN_005f7350();
      (&DAT_00c09bf0)[iVar1 * 0x2d4] = 0;
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  return -1;
}

