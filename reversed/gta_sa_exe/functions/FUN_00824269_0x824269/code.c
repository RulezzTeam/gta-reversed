/*
 * Decompiled function
 * Entry address: 0x824269
 * Signature: undefined FUN_00824269(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ___sbh_find_block @ 0x82c59e | (global)
 * CALLEE: ___sbh_resize_block @ 0x82ca9e | (global)
 * CALLEE: ___sbh_alloc_block @ 0x82d1c2 | (global)
 * CALLEE: _memcpy @ 0x8266f0 | (global)
 * CALLEE: ___sbh_free_block @ 0x82c5c9 | (global)
 * CALLEE: ? @ 0x8581f8 | (global)
 * CALLEE: FUN_008243d1 @ 0x8243d1 | (global)
 * CALLEE: ? @ 0x8581f4 | (global)
 * CALLEE: __callnewh @ 0x826a57 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void * FUN_00824269(void *param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  LPVOID pvVar4;
  int iStack_24;
  void *pvStack_20;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = _malloc(param_2);
  }
  else {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      _free(param_1);
    }
    if (DAT_00c9c2f8 == 3) {
      do {
        pvStack_20 = (void *)0x0;
        if (param_2 < 0xffffffe1) {
          __lock(4);
          iStack_24 = ___sbh_find_block(param_1);
          if (iStack_24 != 0) {
            if (param_2 <= DAT_00c9c2e4) {
              iVar2 = ___sbh_resize_block(iStack_24,param_1,param_2);
              if (iVar2 == 0) {
                pvStack_20 = (void *)___sbh_alloc_block(param_2);
                if (pvStack_20 != (void *)0x0) {
                  uVar3 = *(int *)((int)param_1 + -4) - 1;
                  if (param_2 <= uVar3) {
                    uVar3 = param_2;
                  }
                  _memcpy(pvStack_20,param_1,uVar3);
                  iStack_24 = ___sbh_find_block(param_1);
                  ___sbh_free_block(iStack_24,param_1);
                }
              }
              else {
                pvStack_20 = param_1;
              }
            }
            if (pvStack_20 == (void *)0x0) {
              if (param_2 == 0) {
                param_2 = 1;
              }
              param_2 = param_2 + 0xf & 0xfffffff0;
              pvStack_20 = HeapAlloc(hHeap_00c9c2f4,0,param_2);
              if (pvStack_20 != (LPVOID)0x0) {
                uVar3 = *(int *)((int)param_1 + -4) - 1;
                if (param_2 <= uVar3) {
                  uVar3 = param_2;
                }
                _memcpy(pvStack_20,param_1,uVar3);
                ___sbh_free_block(iStack_24,param_1);
              }
            }
          }
          FUN_008243d1();
          if (iStack_24 == 0) {
            if (param_2 == 0) {
              param_2 = 1;
            }
            param_2 = param_2 + 0xf & 0xfffffff0;
            pvStack_20 = HeapReAlloc(hHeap_00c9c2f4,0,param_1,param_2);
          }
        }
        if (pvStack_20 != (void *)0x0) {
          return pvStack_20;
        }
        if (DAT_00c9adcc == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(param_2);
      } while (iVar2 != 0);
    }
    else {
      do {
        pvVar4 = (LPVOID)0x0;
        if (param_2 < 0xffffffe1) {
          if (param_2 == 0) {
            param_2 = 1;
          }
          pvVar4 = HeapReAlloc(hHeap_00c9c2f4,0,param_1,param_2);
        }
        if (pvVar4 != (LPVOID)0x0) {
          return pvVar4;
        }
        if (DAT_00c9adcc == 0) {
          return (void *)0x0;
        }
        iVar2 = __callnewh(param_2);
      } while (iVar2 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

