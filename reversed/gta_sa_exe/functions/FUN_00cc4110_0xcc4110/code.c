/*
 * Decompiled function
 * Entry address: 0xcc4110
 * Signature: undefined FUN_00cc4110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _tolower @ 0x115c403 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

int FUN_00cc4110(char *param_1)

{
  int iVar1;
  int iStack_c;
  char *pcStack_8;
  
  iStack_c = 0;
  if (param_1 == (char *)0x0) {
    iStack_c = 0;
  }
  else {
    for (pcStack_8 = param_1; *pcStack_8 != '\0'; pcStack_8 = pcStack_8 + 1) {
      iVar1 = _tolower((int)*pcStack_8);
      iStack_c = iStack_c * 0x1f + iVar1;
    }
  }
  return iStack_c;
}

