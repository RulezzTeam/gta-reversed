/*
 * Decompiled function
 * Entry address: 0x82318b
 * Signature: int _fclose(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock_file @ 0x823fa2 | (global)
 * CALLEE: FUN_0082313f @ 0x82313f | (global)
 * CALLEE: FUN_008231d4 @ 0x8231d4 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 2003 Release */

int __cdecl _fclose(FILE *_File)

{
  int iStack_20;
  
  iStack_20 = -1;
  if ((_File->_flag & 0x40) == 0) {
    __lock_file(_File);
    iStack_20 = FUN_0082313f(_File);
    FUN_008231d4();
  }
  else {
    _File->_flag = 0;
  }
  return iStack_20;
}

