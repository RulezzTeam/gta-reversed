/*
 * Decompiled function
 * Entry address: 0x146f04f
 * Signature: void _abort(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __NMSG_WRITE @ 0x146c5b3 | (global)
 * CALLEE: _raise @ 0x1470530 | (global)
 * CALLEE: __exit @ 0x146a080 | (global)
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 2003 Release */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}

