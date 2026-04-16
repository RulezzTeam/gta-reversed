/*
 * Decompiled function
 * Entry address: 0x823674
 * Signature: size_t _fwrite(void * _Str, size_t _Size, size_t _Count, FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock_file @ 0x823fa2 | (global)
 * CALLEE: __fwrite_lk @ 0x82356d | (global)
 * CALLEE: FUN_008236b6 @ 0x8236b6 | (global)
 * TYPE: FILE * | FILE
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fwrite
   
   Library: Visual Studio 2003 Release */

size_t __cdecl _fwrite(void *_Str,size_t _Size,size_t _Count,FILE *_File)

{
  size_t sVar1;
  
  __lock_file(_File);
  sVar1 = __fwrite_lk(_Str,_Size,_Count,_File);
  FUN_008236b6();
  return sVar1;
}

