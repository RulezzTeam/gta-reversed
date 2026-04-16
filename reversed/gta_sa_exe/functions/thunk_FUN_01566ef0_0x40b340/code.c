/*
 * Decompiled function
 * Entry address: 0x40b340
 * Signature: undefined thunk_FUN_01566ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563a60 @ 0x407410 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 thunk_FUN_01566ef0(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  if (DAT_008e4c20 != -1) {
    cVar2 = thunk_FUN_01563a60();
    if (cVar2 == '\0') {
      piVar3 = &DAT_008e4c00;
      do {
        iVar1 = *piVar3;
        if ((((-1 < iVar1) && ((&DAT_008e4cd0)[iVar1 * 0x14] == '\x01')) &&
            (((&DAT_008e4cc6)[iVar1 * 0x14] & 6) == 0)) &&
           (*(short *)((&DAT_00a9b0c8)[iVar1] + 8) == 0)) {
          FUN_004089a0(iVar1);
          return 1;
        }
        piVar3 = piVar3 + 1;
      } while ((int)piVar3 < 0x8e4c20);
    }
  }
  return 0;
}

