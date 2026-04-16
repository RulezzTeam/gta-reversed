/*
 * Decompiled function
 * Entry address: 0x830cee
 * Signature: undefined _GetLcidFromLanguage(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _GetPrimaryLen @ 0x830812 | (global)
 * CALLEE: ? @ 0x858050 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    _GetLcidFromLanguage
   
   Library: Visual Studio 2003 Release */

void _GetLcidFromLanguage(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_00c9af20);
  DAT_00c9af10 = (uint)(sVar1 == 3);
  if (sVar1 == 3) {
    DAT_00c9af1c = 2;
  }
  else {
    DAT_00c9af1c = _GetPrimaryLen();
  }
  EnumSystemLocalesA(lpLocaleEnumProc_00830b60,1);
  if ((DAT_00c9af04 & 4) == 0) {
    DAT_00c9af04 = 0;
  }
  return;
}

