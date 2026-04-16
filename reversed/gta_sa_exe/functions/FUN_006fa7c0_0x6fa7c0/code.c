/*
 * Decompiled function
 * Entry address: 0x6fa7c0
 * Signature: undefined FUN_006fa7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f9eb0 @ 0x6f9eb0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_006fa7c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if ((&DAT_00c3a1a0)[iVar2] == '\0') {
      (&DAT_00c3a1a0)[iVar2] = 1;
      (&DAT_00c3a020)[iVar2] = 0xffffffff;
      iVar1 = 0;
      do {
        (&DAT_00c3a200)[iVar2 * 9 + iVar1] = 0xffffffff;
        (&DAT_00c3a210)[iVar2 * 9 + iVar1] = 0xffffffff;
        iVar1 = iVar1 + 1;
      } while (iVar1 < 4);
      (&DAT_00c3a220)[iVar2 * 0x24] = 0;
      FUN_006f9eb0();
      (&DAT_00c39fe0)[iVar2] = 0;
      (&DAT_00c39ee0)[iVar2] = param_1;
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x40);
  return -1;
}

