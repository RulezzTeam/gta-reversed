/*
 * Decompiled function
 * Entry address: 0x830c68
 * Signature: undefined _GetLcidFromLangCountry(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _GetPrimaryLen @ 0x830812 | (global)
 * CALLEE: ? @ 0x858050 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    _GetLcidFromLangCountry
   
   Library: Visual Studio 2003 Release */

void _GetLcidFromLangCountry(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_00c9af20);
  DAT_00c9af10 = (uint)(sVar1 == 3);
  sVar1 = _strlen(DAT_00c9af18);
  DAT_00c9af14 = (uint)(sVar1 == 3);
  Locale_00c9af08 = 0;
  if (DAT_00c9af10 == 0) {
    DAT_00c9af1c = _GetPrimaryLen();
  }
  else {
    DAT_00c9af1c = 2;
  }
  EnumSystemLocalesA(lpLocaleEnumProc_00830940,1);
  if ((((DAT_00c9af04 & 0x100) == 0) || ((DAT_00c9af04 & 0x200) == 0)) || ((DAT_00c9af04 & 7) == 0))
  {
    DAT_00c9af04 = 0;
  }
  return;
}

