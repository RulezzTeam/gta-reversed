/*
 * Decompiled function
 * Entry address: 0x1153b90
 * Signature: undefined FUN_01153b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * CALLEE: ? @ (ram, 0x155781a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155781e, 4) | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: ? @ (ram, 0x1557786, 4) | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * CALLEE: ? @ (ram, 0x1557652, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_01153b90(undefined4 *param_1,undefined4 param_2,void *param_3,size_t param_4,void *param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_102c [16];
  size_t sStack_101c;
  undefined1 auStack_1014 [4076];
  size_t sStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_8 = 0x1153b9d;
  do {
    iStack_1c = (*DAT_0155765a)(s_____pipe_UserAccess7Req_015454e4,0xc0000000,0,0,3,0,0);
    if (iStack_1c != -1) {
      uStack_c = 2;
      iStack_10 = (*DAT_0155781e)(iStack_1c,&uStack_c,0,0);
      if (iStack_10 == 0) {
        (*DAT_01557632)(iStack_1c);
        return 10;
      }
      sStack_28 = param_4 + 0x1c;
      puVar2 = _malloc(sStack_28);
      puStack_24 = puVar2;
      if (param_1 == (undefined4 *)0x0) {
        _memset(puVar2 + 4,0,4);
        *puVar2 = 0;
      }
      else {
        *puVar2 = 1;
        *(undefined4 *)(puVar2 + 4) = *param_1;
      }
      *(undefined4 *)(puVar2 + 8) = param_2;
      *(size_t *)(puVar2 + 0xc) = param_4;
      *(undefined4 *)(puVar2 + 0x10) = *param_6;
      _memcpy(puVar2 + 0x18,param_3,param_4);
      iStack_10 = (*DAT_01557786)(iStack_1c,puStack_24,sStack_28,auStack_18,0);
      _free(puStack_24);
      if (iStack_10 == 0) {
        (*DAT_01557632)(iStack_1c);
        return 10;
      }
      iStack_10 = (*DAT_01557652)(iStack_1c,auStack_102c,0x1000,auStack_14,0);
      if (iStack_10 == 0) {
        iStack_8 = (*DAT_0155764e)();
        (*DAT_01557632)(iStack_1c);
        return 10;
      }
      (*DAT_01557632)(iStack_1c);
      puStack_20 = auStack_102c;
      _memcpy(param_5,auStack_1014,sStack_101c);
      *param_6 = *(undefined4 *)(puStack_20 + 0x10);
      return *(undefined4 *)(puStack_20 + 0x14);
    }
    iStack_8 = (*DAT_0155764e)();
    if (iStack_8 != 0xe7) {
      (*DAT_01557632)(iStack_1c);
      return 10;
    }
    iVar1 = (*DAT_0155781a)(s_____pipe_UserAccess7Req_015454fc,1000);
  } while (iVar1 != 0);
  (*DAT_01557632)(iStack_1c);
  return 10;
}

