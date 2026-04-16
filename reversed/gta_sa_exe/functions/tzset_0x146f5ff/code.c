/*
 * Decompiled function
 * Entry address: 0x146f5ff
 * Signature: undefined ___tzset(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __tzset @ 0x146f067 | (global)
 */

/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 2003 Release */

void ___tzset(void)

{
  if (DAT_0042797c == 0) {
    __tzset();
    DAT_0042797c = DAT_0042797c + 1;
  }
  return;
}

