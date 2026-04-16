/*
 * Decompiled function
 * Entry address: 0xcc3cd0
 * Signature: undefined FUN_00cc3cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 */

undefined4 FUN_00cc3cd0(char *param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  int iStack_c;
  int iStack_8;
  
  if ((param_1 != (char *)0x0) && (sVar1 = _strlen(param_1), sVar1 == param_3 / param_4 + param_3))
  {
    iStack_8 = 0;
    iStack_c = 0;
    while( true ) {
      if (param_3 <= iStack_c) {
        *(undefined1 *)(param_2 + iStack_c) = 0;
        return 1;
      }
      *(char *)(param_2 + iStack_c) = param_1[iStack_8];
      if ((((iStack_c + 1) % param_4 == 0) && (iStack_c != param_3 + -1)) &&
         (iStack_8 = iStack_8 + 1, param_1[iStack_8] != '-')) break;
      iStack_8 = iStack_8 + 1;
      iStack_c = iStack_c + 1;
    }
    return 0;
  }
  return 0;
}

