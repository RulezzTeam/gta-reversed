/*
 * Decompiled function
 * Entry address: 0x415540
 * Signature: undefined thunk_FUN_0156d280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int * | int
 * TYPE: uint * | uint
 */

void thunk_FUN_0156d280(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_009655dc) {
    piVar2 = &DAT_009655a0;
    do {
      if (*piVar2 != 0) {
        puVar1 = (uint *)(*piVar2 + 0x1c);
        *puVar1 = *puVar1 | 0x80;
        if (*piVar2 != 0) {
          FUN_00571a00(piVar2);
        }
        *piVar2 = 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < DAT_009655dc);
  }
  DAT_009655dc = 0;
  return;
}

