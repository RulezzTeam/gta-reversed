/*
 * Decompiled function
 * Entry address: 0x830c31
 * Signature: undefined _GetLcidFromCountry(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: ? @ 0x858050 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    _GetLcidFromCountry
   
   Library: Visual Studio 2003 Release */

void _GetLcidFromCountry(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_00c9af18);
  DAT_00c9af14 = (uint)(sVar1 == 3);
  EnumSystemLocalesA(lpLocaleEnumProc_0083082f,1);
  if ((DAT_00c9af04 & 4) == 0) {
    DAT_00c9af04 = 0;
  }
  return;
}

