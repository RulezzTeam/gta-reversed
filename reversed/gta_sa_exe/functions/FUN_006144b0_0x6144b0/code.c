/*
 * Decompiled function
 * Entry address: 0x6144b0
 * Signature: undefined FUN_006144b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00611c50 @ 0x611c50 | (global)
 * CALLEE: FUN_00407c50 @ 0x407c50 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006144b0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  _rand();
  FUN_00821b40();
  iVar3 = 0;
  do {
    iVar2 = FUN_00611c50(0,0);
    if (-1 < iVar2) {
      return;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  iVar3 = 0;
  while ((((iVar3 < 0 ||
           (cVar1 = *(char *)((&DAT_00a9b0c8)[*(short *)((int)&DAT_00c0e9f8 + iVar3)] + 0x4d),
           cVar1 == '\x05')) || (cVar1 == '\a')) || (cVar1 == '\b'))) {
    iVar3 = iVar3 + 2;
    if (0x2d < iVar3) {
      iVar3 = 0;
      while (((iVar3 < 0 ||
              (cVar1 = *(char *)((&DAT_00a9b0c8)[*(short *)((int)&DAT_00c0e9c8 + iVar3)] + 0x4d),
              cVar1 == '\x05')) || ((cVar1 == '\a' || (cVar1 == '\b'))))) {
        iVar3 = iVar3 + 2;
        if (0x2d < iVar3) {
          FUN_00407c50(1);
          return;
        }
      }
      return;
    }
  }
  return;
}

