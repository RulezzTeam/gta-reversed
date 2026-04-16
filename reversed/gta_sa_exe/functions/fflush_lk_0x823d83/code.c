/*
 * Decompiled function
 * Entry address: 0x823d83
 * Signature: undefined __fflush_lk(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __flush @ 0x823d26 | (global)
 * CALLEE: __commit @ 0x82bffd | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 2003 Release */

int __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = __commit(param_1->_file);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

