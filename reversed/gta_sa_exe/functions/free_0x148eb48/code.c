/*
 * Decompiled function
 * Entry address: 0x148eb48
 * Signature: void _free(void * _Memory)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___sbh_find_block @ 0x149079a | (global)
 * CALLEE: ___sbh_free_block @ 0x14907c5 | (global)
 * CALLEE: ? @ (ram, 0x10011124, 4) | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  int iVar1;
  
  if (_Memory != (void *)0x0) {
    if (_DAT_10015f60 == 3) {
      iVar1 = ___sbh_find_block(_Memory);
      if (iVar1 != 0) {
        ___sbh_free_block(iVar1);
        return;
      }
    }
    (*_DAT_10011124)(_DAT_10015f5c,0,_Memory);
  }
  return;
}

