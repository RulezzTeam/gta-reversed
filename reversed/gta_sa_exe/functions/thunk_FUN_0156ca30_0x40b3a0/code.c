/*
 * Decompiled function
 * Entry address: 0x40b3a0
 * Signature: undefined thunk_FUN_0156ca30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00610150 @ 0x610150 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void thunk_FUN_0156ca30(void)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = &DAT_008e4c00;
  if (DAT_00c0bc68 != 0) {
    do {
      if (-1 < *piVar2) {
        cVar1 = FUN_00610150(*piVar2);
        if (cVar1 == '\0') {
          FUN_00409c10(*piVar2);
          FUN_00409c10(*(short *)((&DAT_00a9b0c8)[*piVar2] + 10) + 20000);
          DAT_008e4bb0 = DAT_008e4bb0 + -1;
          *piVar2 = -1;
        }
      }
      piVar2 = piVar2 + 1;
    } while ((int)piVar2 < 0x8e4c20);
    return;
  }
  do {
    if (-1 < *piVar2) {
      FUN_00409c10(*piVar2);
      FUN_00409c10(*(short *)((&DAT_00a9b0c8)[*piVar2] + 10) + 20000);
      *piVar2 = -1;
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0x8e4c20);
  DAT_008e4bb0 = 0;
  return;
}

