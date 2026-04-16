/*
 * Decompiled function
 * Entry address: 0x12ab4be
 * Signature: undefined ___tzset(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __tzset @ 0x12aaf26 | (global)
 */

/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 2003 Release */

void ___tzset(void)

{
  if (DAT_01422dec == 0) {
    __tzset();
    DAT_01422dec = DAT_01422dec + 1;
  }
  return;
}

