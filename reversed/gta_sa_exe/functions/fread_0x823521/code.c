/*
 * Decompiled function
 * Entry address: 0x823521
 * Signature: size_t _fread(void * _DstBuf, size_t _ElementSize, size_t _Count, FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock_file @ 0x823fa2 | (global)
 * CALLEE: __fread_lk @ 0x823438 | (global)
 * CALLEE: FUN_00823563 @ 0x823563 | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: FILE * | FILE
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fread
   
   Library: Visual Studio 2003 Release */

size_t __cdecl _fread(void *_DstBuf,size_t _ElementSize,size_t _Count,FILE *_File)

{
  size_t sVar1;
  
  __lock_file(_File);
  sVar1 = __fread_lk(_DstBuf,_ElementSize,_Count,_File);
  FUN_00823563();
  return sVar1;
}

