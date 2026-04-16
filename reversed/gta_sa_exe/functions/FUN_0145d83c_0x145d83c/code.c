/*
 * Decompiled function
 * Entry address: 0x145d83c
 * Signature: undefined FUN_0145d83c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: __strnicmp @ 0x14680d7 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 */

bool FUN_0145d83c(char *param_1)

{
  size_t _MaxCount;
  int iVar1;
  char *in_ECX;
  
  _MaxCount = _strlen(in_ECX);
  iVar1 = __strnicmp(in_ECX,param_1,_MaxCount);
  return iVar1 < 0;
}

