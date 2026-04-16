/*
 * Decompiled function
 * Entry address: 0x82c39e
 * Signature: int __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: FUN_0083312f @ 0x83312f | (global)
 * CALLEE: FUN_00834b8a @ 0x834b8a | (global)
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  _ptiddata p_Var1;
  void *pvVar2;
  int iVar3;
  
  p_Var1 = __getptd();
  pvVar2 = p_Var1->_tpxcptinfoptrs;
  if (pvVar2 != DAT_00c9c084) {
    pvVar2 = (void *)FUN_0083312f();
  }
  if (_MaxCount == 0) {
    return 0;
  }
  iVar3 = FUN_00834b8a(*(undefined4 *)((int)pvVar2 + 0xc),1,_Str1,_MaxCount,_Str2,_MaxCount,
                       *(undefined4 *)((int)pvVar2 + 4));
  if (iVar3 == 0) {
    return 0x7fffffff;
  }
  return iVar3 + -2;
}

