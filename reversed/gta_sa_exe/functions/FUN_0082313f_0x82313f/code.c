/*
 * Decompiled function
 * Entry address: 0x82313f
 * Signature: undefined FUN_0082313f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __flush @ 0x823d26 | (global)
 * CALLEE: FUN_0082af0d @ 0x82af0d | (global)
 * CALLEE: __close @ 0x82ae72 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

int FUN_0082313f(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    FUN_0082af0d(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free(param_1->_tmpfname);
    }
  }
  param_1->_flag = 0;
  return iVar2;
}

