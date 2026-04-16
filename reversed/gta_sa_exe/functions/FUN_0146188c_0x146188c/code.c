/*
 * Decompiled function
 * Entry address: 0x146188c
 * Signature: undefined FUN_0146188c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _tolower @ 0x146972e | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_0146188c(char param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iStack_8;
  
  iStack_8 = 0;
  while( true ) {
    if (0x1f < iStack_8) {
      return -1;
    }
    iVar1 = _tolower((int)*(char *)(in_ECX + iStack_8 * 8));
    iVar2 = _tolower((int)param_1);
    if (iVar1 == iVar2) break;
    iStack_8 = iStack_8 + 1;
  }
  return iStack_8;
}

