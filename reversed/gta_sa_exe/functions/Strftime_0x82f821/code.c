/*
 * Decompiled function
 * Entry address: 0x82f821
 * Signature: size_t __Strftime(char * param_1, size_t _Maxsize, char * param_3, tm * param_4, void * param_5)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: ___updatetlocinfo @ 0x825456 | (global)
 * CALLEE: FUN_0082f77d @ 0x82f77d | (global)
 * TYPE: tm * | tm
 * TYPE: typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 * TYPE: char * | char
 */

/* Library Function - Single Match
    __Strftime
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __Strftime(char *param_1,size_t _Maxsize,char *param_3,tm *param_4,void *param_5)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  size_t sVar3;
  
  p_Var1 = __getptd();
  ptVar2 = (pthreadlocinfo)p_Var1->_tfpecode;
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_008e2f14) {
    ptVar2 = ___updatetlocinfo();
  }
  sVar3 = FUN_0082f77d(ptVar2,param_1,_Maxsize,param_3,param_4,param_5);
  return sVar3;
}

