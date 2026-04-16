/*
 * Decompiled function
 * Entry address: 0x148ebbd
 * Signature: void * _realloc(void * _Memory, size_t _NewSize)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x148eb36 | (global)
 * CALLEE: _free @ 0x148eb48 | (global)
 * CALLEE: ___sbh_find_block @ 0x149079a | (global)
 * CALLEE: ___sbh_resize_block @ 0x1490c9a | (global)
 * CALLEE: ___sbh_alloc_block @ 0x1490f79 | (global)
 * CALLEE: FUN_0148e1bc @ 0x148e1bc | (global)
 * CALLEE: ___sbh_free_block @ 0x14907c5 | (global)
 * CALLEE: ? @ (ram, 0x10011120, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011128, 4) | (global)
 * CALLEE: __callnewh @ 0x148f8a0 | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      _free(_Memory);
    }
    else if (_DAT_10015f60 == 3) {
      do {
        if (_NewSize < 0xffffffe1) {
          iVar2 = ___sbh_find_block(_Memory);
          if (iVar2 == 0) {
LAB_0148eca5:
            if (_NewSize == 0) {
              _NewSize = 1;
            }
            _NewSize = _NewSize + 0xf & 0xfffffff0;
            pvVar1 = (void *)(*_DAT_10011128)(_DAT_10015f5c,0,_Memory,_NewSize);
          }
          else {
            if (_DAT_10015f4c < _NewSize) {
LAB_0148ec65:
              if (_NewSize == 0) {
                _NewSize = 1;
              }
              _NewSize = _NewSize + 0xf & 0xfffffff0;
              pvVar1 = (void *)(*_DAT_10011120)(_DAT_10015f5c,0,_NewSize);
              if (pvVar1 != (void *)0x0) {
                uVar4 = *(int *)((int)_Memory + -4) - 1;
                if (_NewSize <= uVar4) {
                  uVar4 = _NewSize;
                }
                FUN_0148e1bc(pvVar1,_Memory,uVar4);
                ___sbh_free_block(iVar2,_Memory);
              }
            }
            else {
              iVar3 = ___sbh_resize_block(iVar2,_Memory,_NewSize);
              pvVar1 = _Memory;
              if (iVar3 == 0) {
                pvVar1 = (void *)___sbh_alloc_block(_NewSize);
                if (pvVar1 == (void *)0x0) goto LAB_0148ec65;
                uVar4 = *(int *)((int)_Memory + -4) - 1;
                if (_NewSize <= uVar4) {
                  uVar4 = _NewSize;
                }
                FUN_0148e1bc(pvVar1,_Memory,uVar4);
                iVar2 = ___sbh_find_block(_Memory);
                ___sbh_free_block(iVar2,_Memory);
              }
              if (pvVar1 == (void *)0x0) goto LAB_0148ec65;
            }
            if (iVar2 == 0) goto LAB_0148eca5;
          }
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        if (_DAT_10014a38 == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(_NewSize);
      } while (iVar2 != 0);
    }
    else {
      do {
        if (_NewSize < 0xffffffe1) {
          if (_NewSize == 0) {
            _NewSize = 1;
          }
          pvVar1 = (void *)(*_DAT_10011128)(_DAT_10015f5c,0,_Memory,_NewSize);
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        if (_DAT_10014a38 == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(_NewSize);
      } while (iVar2 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

