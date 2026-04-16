/*
 * Decompiled function
 * Entry address: 0x14b02bc
 * Signature: void _free(void * _Memory)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x245cd8ff, 4) | (global)
 * TYPE: void * | void
 */

/* WARNING: Removing unreachable block (ram,0x014b02cf) */
/* WARNING: Removing unreachable block (ram,0x014b02da) */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  if (_Memory != (void *)0x0) {
    (*(code *)0x245cd8ff)(0xd081c604,0,_Memory);
  }
  return;
}

