/*
 * Decompiled function
 * Entry address: 0x4d3ed0
 * Signature: undefined FUN_004d3ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cf980 @ 0x4cf980 | (global)
 * TYPE: int | int
 */

void FUN_004d3ed0(void)

{
  int iVar1;
  
  DAT_00b4ea30 = DAT_00b4ea30 + -1;
  DAT_00b4ea2c = *(undefined4 *)(&DAT_00b5d4b4 + DAT_00b4ea30 * 0x20);
  iVar1 = 0;
  if (0 < *(int *)(&DAT_00b5d4b8 + DAT_00b4ea30 * 0x20)) {
    do {
      FUN_004cf980();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(&DAT_00b5d4b8 + DAT_00b4ea30 * 0x20));
  }
  (&DAT_00b5d4b0)[DAT_00b4ea30 * 0x20] = 0;
  return;
}

