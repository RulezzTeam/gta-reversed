/*
 * Decompiled function
 * Entry address: 0x146e396
 * Signature: void * _realloc(void * _Memory, size_t _NewSize)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: _free @ 0x1469d14 | (global)
 * CALLEE: ? @ (const, 0xd9027a05, 4) | (global)
 * CALLEE: __callnewh @ 0x146a201 | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0146e3d2) */
/* WARNING: Removing unreachable block (ram,0x0146e3dd) */
/* WARNING: Removing unreachable block (ram,0x0146e3ee) */
/* WARNING: Removing unreachable block (ram,0x0146e3f6) */
/* WARNING: Removing unreachable block (ram,0x0146e409) */
/* WARNING: Removing unreachable block (ram,0x0146e416) */
/* WARNING: Removing unreachable block (ram,0x0146e41e) */
/* WARNING: Removing unreachable block (ram,0x0146e420) */
/* WARNING: Removing unreachable block (ram,0x0146e405) */
/* WARNING: Removing unreachable block (ram,0x0146e43a) */
/* WARNING: Removing unreachable block (ram,0x0146e43e) */
/* WARNING: Removing unreachable block (ram,0x0146e442) */
/* WARNING: Removing unreachable block (ram,0x0146e443) */
/* WARNING: Removing unreachable block (ram,0x0146e45e) */
/* WARNING: Removing unreachable block (ram,0x0146e466) */
/* WARNING: Removing unreachable block (ram,0x0146e468) */
/* WARNING: Removing unreachable block (ram,0x0146e47a) */
/* WARNING: Removing unreachable block (ram,0x0146e47e) */
/* WARNING: Removing unreachable block (ram,0x0146e482) */
/* WARNING: Removing unreachable block (ram,0x0146e483) */
/* WARNING: Removing unreachable block (ram,0x0146e49b) */
/* WARNING: Removing unreachable block (ram,0x0146e4b9) */
/* WARNING: Removing unreachable block (ram,0x0146e49f) */
/* WARNING: Removing unreachable block (ram,0x0146e4a8) */
/* WARNING: Removing unreachable block (ram,0x0146e4b7) */
/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  int iVar2;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      _free(_Memory);
    }
    else {
      do {
        if (_NewSize < 0xffffffe1) {
          if (_NewSize == 0) {
            _NewSize = 1;
          }
          pvVar1 = (void *)(*(code *)0xd9027a05)(0xc8b1c24,0,_Memory,_NewSize);
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        iVar2 = __callnewh(_NewSize);
      } while (iVar2 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

