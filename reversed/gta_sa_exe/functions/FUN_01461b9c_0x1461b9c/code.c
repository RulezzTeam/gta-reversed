/*
 * Decompiled function
 * Entry address: 0x1461b9c
 * Signature: undefined FUN_01461b9c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01461adc @ 0x1461adc | (global)
 * CALLEE: operator_new @ 0x1467ba0 | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: ? @ (const, 0x9090d6eb, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: _strncpy @ 0x146980c | (global)
 * CALLEE: _free @ 0x14688b3 | (global)
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 */

char FUN_01461b9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  
  iStack_c = FUN_01461adc(*(undefined4 *)(in_ECX + 0x130));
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
      *(int *)(_Dst + 6) = param_4;
      *(undefined1 *)(_Dst + 3) = (undefined1)param_2;
      *(undefined1 *)(_Dst + 4) = 1;
      FUN_0146824c(_Dst + 0xe,param_1,param_2);
      *(undefined4 *)(_Dst + 8) = 1000;
      FUN_0146824c((int)_Dst + *(int *)(_Dst + 10),param_3,param_4);
      iStack_10 = (*(code *)0x9090d6eb)(iStack_c,0x4d004,_Dst,0x2c,_Dst,uStack_8,&uStack_14,0);
      cVar2 = iStack_10 == 0;
      if ((bool)cVar2) {
        *(undefined4 *)(in_ECX + 4) = 2;
        uVar1 = (*(code *)0x7240774)();
        *(undefined4 *)(in_ECX + 8) = uVar1;
        _strncpy((char *)(in_ECX + 0xc),(char *)0x41e24c,0x20);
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
        FUN_0146824c(in_ECX + 0x10,(int)_Dst + *(int *)(_Dst + 0xc),*(undefined4 *)(in_ECX + 0xc));
        cVar2 = true;
      }
      if ((bool)cVar2 == false) {
        FUN_0146824c(param_3,(int)_Dst + *(int *)(_Dst + 10),param_4);
      }
      _free(_Dst);
    }
  }
  return cVar2;
}

