/*
 * Decompiled function
 * Entry address: 0x115c9cb
 * Signature: undefined FUN_0115c9cb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: __flush @ 0x115cc27 | (global)
 * CALLEE: __write @ 0x11610de | (global)
 * CALLEE: __flsbuf @ 0x115dcd1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 */

/* Library Function - Multiple Matches With Different Base Names
    __fwrite_lk
    _fwrite
   
   Library: Visual Studio 2003 Release */

uint FUN_0115c9cb(char *param_1,uint param_2,uint param_3,FILE *param_4)

{
  uint uVar1;
  int iVar2;
  uint _Size;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_8;
  
  uVar5 = param_2 * param_3;
  if (uVar5 == 0) {
    param_3 = 0;
  }
  else {
    uVar4 = uVar5;
    if ((param_4->_flag & 0x10c) == 0) {
      uStack_8 = 0x1000;
    }
    else {
      uStack_8 = param_4->_bufsiz;
    }
    do {
      uVar3 = param_4->_flag & 0x108;
      if ((uVar3 == 0) || (uVar1 = param_4->_cnt, uVar1 == 0)) {
        if (uStack_8 <= uVar4) {
          if ((uVar3 != 0) && (iVar2 = __flush(param_4), iVar2 != 0)) {
LAB_0115cac0:
            return (uVar5 - uVar4) / param_2;
          }
          uVar3 = uVar4;
          if (uStack_8 != 0) {
            uVar3 = uVar4 - uVar4 % uStack_8;
          }
          _Size = __write(param_4->_file,param_1,uVar3);
          if ((_Size == 0xffffffff) || (uVar4 = uVar4 - _Size, _Size < uVar3)) {
            param_4->_flag = param_4->_flag | 0x20;
            goto LAB_0115cac0;
          }
          goto LAB_0115ca80;
        }
        iVar2 = __flsbuf((int)*param_1,param_4);
        if (iVar2 == -1) goto LAB_0115cac0;
        param_1 = param_1 + 1;
        uStack_8 = param_4->_bufsiz;
        uVar4 = uVar4 - 1;
        if ((int)uStack_8 < 1) {
          uStack_8 = 1;
        }
      }
      else {
        _Size = uVar4;
        if (uVar1 <= uVar4) {
          _Size = uVar1;
        }
        _memcpy(param_4->_ptr,param_1,_Size);
        param_4->_cnt = param_4->_cnt - _Size;
        param_4->_ptr = param_4->_ptr + _Size;
        uVar4 = uVar4 - _Size;
LAB_0115ca80:
        param_1 = param_1 + _Size;
      }
    } while (uVar4 != 0);
  }
  return param_3;
}

