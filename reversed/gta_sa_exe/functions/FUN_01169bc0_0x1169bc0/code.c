/*
 * Decompiled function
 * Entry address: 0x1169bc0
 * Signature: undefined FUN_01169bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _strncmp @ 0x115ce10 | (global)
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

bool FUN_01169bc0(char *param_1)

{
  size_t _MaxCount;
  int iVar1;
  
  _MaxCount = _strlen(&DAT_01547358);
  iVar1 = _strncmp(param_1,&DAT_0154735c,_MaxCount);
  return iVar1 == 0;
}

