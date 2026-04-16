/*
 * Decompiled function
 * Entry address: 0x4d3945
 * Signature: undefined FUN_004d3945(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

undefined1 * FUN_004d3945(char *param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  char *_Str1;
  
  iVar2 = 0;
  if (0 < in_EAX) {
    _Str1 = &DAT_00b5d4a0;
    do {
      iVar1 = __stricmp(_Str1,param_1);
      if (iVar1 == 0) {
        return &DAT_00b5d4a0 + iVar2 * 0x20;
      }
      iVar2 = iVar2 + 1;
      _Str1 = _Str1 + 0x20;
    } while (iVar2 < DAT_00b4ea30);
  }
  return (undefined1 *)0x0;
}

