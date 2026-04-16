/*
 * Decompiled function
 * Entry address: 0x14690df
 * Qualified namespace: exception
 * Class / struct (namespace): exception
 * Signature: undefined exception(exception * this, char * * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * * | char
 * TYPE: exception * | exception
 */

/* Library Function - Single Match
    public: __thiscall exception::exception(char const * const &)
   
   Library: Visual Studio 2003 Release */

exception * __thiscall exception::exception(exception *this,char **param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  *(undefined1 **)this = &LAB_004210d8;
  sVar1 = _strlen(*param_1);
  pvVar2 = _malloc(sVar1 + 1);
  *(void **)(this + 4) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_01467d9c(pvVar2,*param_1);
  }
  *(undefined4 *)(this + 8) = 1;
  return this;
}

