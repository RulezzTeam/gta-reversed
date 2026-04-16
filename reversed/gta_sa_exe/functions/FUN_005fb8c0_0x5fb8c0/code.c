/*
 * Decompiled function
 * Entry address: 0x5fb8c0
 * Signature: undefined FUN_005fb8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * CALLEE: FUN_005f7350 @ 0x5f7350 | (global)
 * TYPE: int | int
 */

void FUN_005fb8c0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = 0;
  piVar4 = (int *)&DAT_00c09928;
  do {
    if ((&DAT_00c098e0)[iVar1] != '\0') {
      (&DAT_00c098e0)[iVar1] = 0;
      iVar3 = 0;
      piVar2 = piVar4;
      do {
        piVar2 = piVar2 + 1;
        if (*piVar2 != 0) {
          FUN_005f80d0(iVar3);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 8);
      FUN_005f7350();
      *(undefined1 *)(piVar4 + 0xb2) = 0;
    }
    (&DAT_00c098d0)[iVar1] = 1;
    piVar4 = piVar4 + 0xb5;
    iVar1 = iVar1 + 1;
  } while ((int)piVar4 < 0xc0afc8);
  return;
}

