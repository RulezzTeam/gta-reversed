/*
 * Decompiled function
 * Entry address: 0x1156440
 * Signature: undefined FUN_01156440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: char * | char
 */

int FUN_01156440(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  size_t sStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  iStack_c = 0;
  while( true ) {
    sVar1 = _strlen(param_1);
    sVar2 = _strlen(param_2);
    if (sVar1 < sVar2) {
      sStack_10 = _strlen(param_1);
    }
    else {
      sStack_10 = _strlen(param_2);
    }
    if ((int)sStack_10 <= iStack_c) break;
    if (param_1[iStack_c] == param_2[iStack_c]) {
      iStack_8 = iStack_8 + 1;
    }
    iStack_c = iStack_c + 1;
  }
  return iStack_8;
}

