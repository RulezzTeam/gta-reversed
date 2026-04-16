/*
 * Decompiled function
 * Entry address: 0x148f661
 * Signature: undefined FUN_0148f661(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148e1bc @ 0x148e1bc | (global)
 * CALLEE: __read @ 0x1491f6e | (global)
 * CALLEE: __filbuf @ 0x1491e90 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

/* Library Function - Multiple Matches With Different Base Names
    __fread_lk
    _fread
   
   Library: Visual Studio 2003 Release */

uint FUN_0148f661(undefined1 *param_1,uint param_2,uint param_3,FILE *param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_8;
  
  uVar4 = param_2 * param_3;
  if (uVar4 == 0) {
    param_3 = 0;
  }
  else {
    puVar3 = param_1;
    param_1 = (undefined1 *)uVar4;
    if ((param_4->_flag & 0x10c) == 0) {
      uStack_8 = 0x1000;
    }
    else {
      uStack_8 = param_4->_bufsiz;
    }
    do {
      if (((param_4->_flag & 0x10c) == 0) || (uVar1 = param_4->_cnt, uVar1 == 0)) {
        if (param_1 < uStack_8) {
          iVar2 = __filbuf(param_4);
          if (iVar2 == -1) goto LAB_0148f738;
          *puVar3 = (char)iVar2;
          uStack_8 = param_4->_bufsiz;
          puVar3 = puVar3 + 1;
          param_1 = (undefined1 *)((int)param_1 - 1);
        }
        else {
          uVar1 = (uint)param_1;
          if (uStack_8 != 0) {
            uVar1 = (int)param_1 - (uint)param_1 % uStack_8;
          }
          iVar2 = __read(param_4->_file,puVar3,uVar1);
          if (iVar2 == 0) {
            param_4->_flag = param_4->_flag | 0x10;
LAB_0148f738:
            return (uVar4 - (int)param_1) / param_2;
          }
          if (iVar2 == -1) {
            param_4->_flag = param_4->_flag | 0x20;
            goto LAB_0148f738;
          }
          param_1 = (undefined1 *)((int)param_1 - iVar2);
          puVar3 = puVar3 + iVar2;
        }
      }
      else {
        uVar5 = (uint)param_1;
        if (uVar1 <= param_1) {
          uVar5 = uVar1;
        }
        FUN_0148e1bc(puVar3,param_4->_ptr,uVar5);
        param_1 = (undefined1 *)((int)param_1 - uVar5);
        param_4->_cnt = param_4->_cnt - uVar5;
        param_4->_ptr = param_4->_ptr + uVar5;
        puVar3 = puVar3 + uVar5;
      }
    } while (param_1 != (undefined1 *)0x0);
  }
  return param_3;
}

