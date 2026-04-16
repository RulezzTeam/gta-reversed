/*
 * Decompiled function
 * Entry address: 0x4d3f40
 * Signature: undefined FUN_004d3f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cdff0 @ 0x4cdff0 | (global)
 * CALLEE: FUN_004cf980 @ 0x4cf980 | (global)
 * TYPE: int | int
 */

void FUN_004d3f40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 * 0x20;
  iVar1 = 0;
  if (0 < DAT_00b4ea28) {
    iVar3 = 0;
    do {
      if (*(undefined1 **)(iVar3 + DAT_00b4ea34) == &DAT_00b5d4a0 + iVar2) {
        FUN_004cdff0();
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x14;
    } while (iVar1 < DAT_00b4ea28);
  }
  iVar1 = 0;
  if (0 < *(int *)(&DAT_00b5d4b8 + iVar2)) {
    do {
      FUN_004cf980();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(&DAT_00b5d4b8 + iVar2));
  }
  (&DAT_00b5d4b0)[iVar2] = 0;
  (&DAT_00b5d4b2)[param_1 * 0x10] = 0;
  return;
}

