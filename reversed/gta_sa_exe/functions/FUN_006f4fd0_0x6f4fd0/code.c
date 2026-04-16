/*
 * Decompiled function
 * Entry address: 0x6f4fd0
 * Signature: undefined FUN_006f4fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

int FUN_006f4fd0(char *param_1)

{
  int iVar1;
  char *_Str2;
  int iVar2;
  
  _Str2 = s_LANDSTAL_008d3978;
  iVar2 = 0;
  do {
    iVar1 = _strncmp(param_1,_Str2,0xe);
    if (iVar1 == 0) {
      return iVar2;
    }
    _Str2 = _Str2 + 0xe;
    iVar2 = iVar2 + 1;
  } while ((int)_Str2 < 0x8d44f4);
  return iVar2;
}

