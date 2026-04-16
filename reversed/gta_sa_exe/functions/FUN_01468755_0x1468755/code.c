/*
 * Decompiled function
 * Entry address: 0x1468755
 * Signature: undefined FUN_01468755(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: __flush @ 0x1469e06 | (global)
 * CALLEE: __write @ 0x146b8fc | (global)
 * CALLEE: __flsbuf @ 0x146a2f7 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 */

/* Library Function - Multiple Matches With Different Base Names
    __fwrite_lk
    _fwrite
   
   Library: Visual Studio 2003 Release */

uint FUN_01468755(char *param_1,uint param_2,uint param_3,FILE *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_8;
  
  uVar6 = param_2 * param_3;
  if (uVar6 == 0) {
    param_3 = 0;
  }
  else {
    uVar5 = uVar6;
    if ((param_4->_flag & 0x10c) == 0) {
      uStack_8 = 0x1000;
    }
    else {
      uStack_8 = param_4->_bufsiz;
    }
    do {
      uVar4 = param_4->_flag & 0x108;
      if ((uVar4 == 0) || (uVar1 = param_4->_cnt, uVar1 == 0)) {
        if (uStack_8 <= uVar5) {
          if ((uVar4 != 0) && (iVar2 = __flush(param_4), iVar2 != 0)) {
LAB_0146884a:
            return (uVar6 - uVar5) / param_2;
          }
          uVar4 = uVar5;
          if (uStack_8 != 0) {
            uVar4 = uVar5 - uVar5 % uStack_8;
          }
          uVar3 = __write(param_4->_file,param_1,uVar4);
          if ((uVar3 == 0xffffffff) || (uVar5 = uVar5 - uVar3, uVar3 < uVar4)) {
            param_4->_flag = param_4->_flag | 0x20;
            goto LAB_0146884a;
          }
          goto LAB_0146880a;
        }
        iVar2 = __flsbuf((int)*param_1,param_4);
        if (iVar2 == -1) goto LAB_0146884a;
        param_1 = param_1 + 1;
        uStack_8 = param_4->_bufsiz;
        uVar5 = uVar5 - 1;
        if ((int)uStack_8 < 1) {
          uStack_8 = 1;
        }
      }
      else {
        uVar3 = uVar5;
        if (uVar1 <= uVar5) {
          uVar3 = uVar1;
        }
        FUN_0146824c(param_4->_ptr,param_1,uVar3);
        param_4->_cnt = param_4->_cnt - uVar3;
        param_4->_ptr = param_4->_ptr + uVar3;
        uVar5 = uVar5 - uVar3;
LAB_0146880a:
        param_1 = param_1 + uVar3;
      }
    } while (uVar5 != 0);
  }
  return param_3;
}

