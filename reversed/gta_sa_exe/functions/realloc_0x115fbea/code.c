/*
 * Decompiled function
 * Entry address: 0x115fbea
 * Signature: void * _realloc(void * _Memory, size_t _NewSize)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * CALLEE: ___sbh_find_block @ 0x115e722 | (global)
 * CALLEE: ___sbh_resize_block @ 0x115ec22 | (global)
 * CALLEE: ___sbh_alloc_block @ 0x115ef01 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: ___sbh_free_block @ 0x115e74d | (global)
 * CALLEE: ? @ (ram, 0x15577b2, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577ae, 4) | (global)
 * CALLEE: __callnewh @ 0x115f1fd | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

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
    else if (DAT_01424680 == 3) {
      do {
        if (_NewSize < 0xffffffe1) {
          iVar2 = ___sbh_find_block(_Memory);
          if (iVar2 == 0) {
LAB_0115fcd2:
            if (_NewSize == 0) {
              _NewSize = 1;
            }
            _NewSize = _NewSize + 0xf & 0xfffffff0;
            pvVar1 = (void *)(*DAT_015577ae)(DAT_0142467c,0,_Memory,_NewSize);
          }
          else {
            if (DAT_0142466c < _NewSize) {
LAB_0115fc92:
              if (_NewSize == 0) {
                _NewSize = 1;
              }
              _NewSize = _NewSize + 0xf & 0xfffffff0;
              pvVar1 = (void *)(*DAT_015577b2)(DAT_0142467c,0,_NewSize);
              if (pvVar1 != (void *)0x0) {
                uVar4 = *(int *)((int)_Memory + -4) - 1;
                if (_NewSize <= uVar4) {
                  uVar4 = _NewSize;
                }
                _memcpy(pvVar1,_Memory,uVar4);
                ___sbh_free_block(iVar2,_Memory);
              }
            }
            else {
              iVar3 = ___sbh_resize_block(iVar2,_Memory,_NewSize);
              pvVar1 = _Memory;
              if (iVar3 == 0) {
                pvVar1 = (void *)___sbh_alloc_block(_NewSize);
                if (pvVar1 == (void *)0x0) goto LAB_0115fc92;
                uVar4 = *(int *)((int)_Memory + -4) - 1;
                if (_NewSize <= uVar4) {
                  uVar4 = _NewSize;
                }
                _memcpy(pvVar1,_Memory,uVar4);
                iVar2 = ___sbh_find_block(_Memory);
                ___sbh_free_block(iVar2,_Memory);
              }
              if (pvVar1 == (void *)0x0) goto LAB_0115fc92;
            }
            if (iVar2 == 0) goto LAB_0115fcd2;
          }
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        if (DAT_0142285c == 0) {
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
          pvVar1 = (void *)(*DAT_015577ae)(DAT_0142467c,0,_Memory,_NewSize);
          if (pvVar1 != (void *)0x0) {
            return pvVar1;
          }
        }
        if (DAT_0142285c == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(_NewSize);
      } while (iVar2 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

