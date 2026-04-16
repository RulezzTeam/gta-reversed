/*
 * Decompiled function
 * Entry address: 0x4d39b0
 * Signature: undefined FUN_004d39b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined * * | undefined
 */

int FUN_004d39b0(char *param_1)

{
  int iVar1;
  undefined **_Str1;
  int iVar2;
  
  _Str1 = &PTR_FUN_008aa5b8;
  iVar2 = 0;
  do {
    iVar1 = __stricmp((char *)_Str1,param_1);
    if (iVar1 == 0) {
      return iVar2;
    }
    _Str1 = _Str1 + 0xc;
    iVar2 = iVar2 + 1;
  } while ((int)_Str1 < 0x8abbd8);
  return 0x76;
}

