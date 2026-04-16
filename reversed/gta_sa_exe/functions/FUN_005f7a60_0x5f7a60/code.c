/*
 * Decompiled function
 * Entry address: 0x5f7a60
 * Signature: undefined FUN_005f7a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_005f7a60(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x2d0) != '\x01') {
    cVar1 = FUN_0073b1c0();
    if (cVar1 == '\0') {
      iVar3 = 0;
      piVar2 = (int *)(param_1 + 0xc);
      do {
        if (*piVar2 != 0) {
          cVar1 = FUN_0073b1c0();
          if (cVar1 == '\0') {
            return 1;
          }
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < 8);
      return 0;
    }
  }
  return 1;
}

