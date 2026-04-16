/*
 * Decompiled function
 * Entry address: 0x832ee7
 * Signature: void _abort(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082d520 @ 0x82d520 | (global)
 * CALLEE: _raise @ 0x82eb9c | (global)
 * CALLEE: __exit @ 0x823cbf | (global)
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 2003 Release */

void __cdecl _abort(void)

{
  FUN_0082d520(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}

