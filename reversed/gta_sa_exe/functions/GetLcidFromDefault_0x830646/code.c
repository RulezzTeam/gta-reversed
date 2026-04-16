/*
 * Decompiled function
 * Entry address: 0x830646
 * Signature: undefined _GetLcidFromDefault(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858124 | (global)
 */

/* Library Function - Single Match
    _GetLcidFromDefault
   
   Library: Visual Studio 2003 Release */

void _GetLcidFromDefault(void)

{
  DAT_00c9af04._0_2_ = (ushort)DAT_00c9af04 | 0x104;
  Locale_00c9af0c = GetUserDefaultLCID();
  Locale_00c9af08 = Locale_00c9af0c;
  return;
}

