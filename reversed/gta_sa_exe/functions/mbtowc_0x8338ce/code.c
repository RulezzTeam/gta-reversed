/*
 * Decompiled function
 * Entry address: 0x8338ce
 * Signature: int _mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: ___updatetlocinfo @ 0x825456 | (global)
 * CALLEE: ___mbtowc_mt @ 0x83380e | (global)
 * TYPE: int | int
 * TYPE: typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 * TYPE: wchar_t * | wchar_t
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 2003 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  int iVar3;
  
  p_Var1 = __getptd();
  ptVar2 = (pthreadlocinfo)p_Var1->_tfpecode;
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_008e2f14) {
    ptVar2 = ___updatetlocinfo();
  }
  iVar3 = ___mbtowc_mt(ptVar2,_DstCh,_SrcCh,_SrcSizeInBytes);
  return iVar3;
}

