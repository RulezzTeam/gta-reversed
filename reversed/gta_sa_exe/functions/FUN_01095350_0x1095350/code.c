/*
 * Decompiled function
 * Entry address: 0x1095350
 * Signature: undefined FUN_01095350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01095290 @ 0x1095290 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: void * | void
 */

char FUN_01095350(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  undefined2 *_Dst;
  undefined4 uVar1;
  int in_ECX;
  char cVar2;
  uint uStack_34;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  
  iStack_c = FUN_01095290(*(undefined4 *)(in_ECX + 0x130));
  if (iStack_c == 0) {
    cVar2 = '\x01';
  }
  else {
    uStack_8 = param_4 + 0x50;
    if (uStack_8 % 8 != 0) {
      uStack_8 = (8 - uStack_8 % 8) + uStack_8;
    }
    _Dst = operator_new(uStack_8);
    if (_Dst == (undefined2 *)0x0) {
      cVar2 = '\x06';
    }
    else {
      uStack_14 = 0;
      _memset(_Dst,0,uStack_8);
      *_Dst = 0x2c;
      *(undefined1 *)(_Dst + 4) = 1;
      *(undefined1 *)((int)_Dst + 3) = 0;
      *(undefined1 *)(_Dst + 2) = 0;
      *(undefined1 *)((int)_Dst + 5) = 0;
      *(undefined4 *)(_Dst + 0xc) = 0x30;
      *(undefined1 *)((int)_Dst + 7) = 0x20;
      *(int *)(_Dst + 10) = *(int *)(_Dst + 0xc) + 0x20;
      *(size_t *)(_Dst + 6) = param_4;
      *(undefined1 *)(_Dst + 3) = (undefined1)param_2;
      *(undefined1 *)(_Dst + 4) = 1;
      _memcpy(_Dst + 0xe,param_1,param_2);
      *(undefined4 *)(_Dst + 8) = 1000;
      _memcpy((void *)((int)_Dst + *(int *)(_Dst + 10)),param_3,param_4);
      iStack_10 = (*DAT_0155783a)(iStack_c,0x4d004,_Dst,0x2c,_Dst,uStack_8,&uStack_14,0);
      cVar2 = iStack_10 == 0;
      if ((bool)cVar2) {
        *(undefined4 *)(in_ECX + 4) = 2;
        uVar1 = (*DAT_0155764e)();
        *(undefined4 *)(in_ECX + 8) = uVar1;
        _strncpy((char *)(in_ECX + 0xc),s_DeviceIoControl_0153fe28,0x20);
      }
      if (*(char *)(_Dst + 1) != '\0') {
        *(undefined4 *)(in_ECX + 4) = 1;
        if (*(byte *)((int)_Dst + 7) < 0x20) {
          uStack_34 = (uint)*(byte *)((int)_Dst + 7);
        }
        else {
          uStack_34 = 0x20;
        }
        *(uint *)(in_ECX + 0xc) = uStack_34;
        *(uint *)(in_ECX + 8) = (uint)*(byte *)(_Dst + 1);
        _memcpy((void *)(in_ECX + 0x10),(void *)((int)_Dst + *(int *)(_Dst + 0xc)),
                *(size_t *)(in_ECX + 0xc));
        cVar2 = true;
      }
      if ((bool)cVar2 == false) {
        _memcpy(param_3,(void *)((int)_Dst + *(int *)(_Dst + 10)),param_4);
      }
      _free(_Dst);
    }
  }
  return cVar2;
}

