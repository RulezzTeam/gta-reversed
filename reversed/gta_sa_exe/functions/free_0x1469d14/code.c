/*
 * Decompiled function
 * Entry address: 0x1469d14
 * Signature: void _free(void * _Memory)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x3d0, 4) | (global)
 * TYPE: void * | void
 */

/* WARNING: Removing unreachable block (ram,0x01469d27) */
/* WARNING: Removing unreachable block (ram,0x01469d32) */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  if (_Memory != (void *)0x0) {
    (*(code *)0x3d0)(0xc8b1c24,0,_Memory);
  }
  return;
}

