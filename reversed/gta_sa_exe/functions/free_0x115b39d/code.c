/*
 * Decompiled function
 * Entry address: 0x115b39d
 * Signature: void _free(void * _Memory)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___sbh_find_block @ 0x115e722 | (global)
 * CALLEE: ___sbh_free_block @ 0x115e74d | (global)
 * CALLEE: ? @ (ram, 0x15577b6, 4) | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  int iVar1;
  
  if (_Memory != (void *)0x0) {
    if (DAT_01424680 == 3) {
      iVar1 = ___sbh_find_block(_Memory);
      if (iVar1 != 0) {
        ___sbh_free_block(iVar1);
        return;
      }
    }
    (*DAT_015577b6)(DAT_0142467c,0,_Memory);
  }
  return;
}

