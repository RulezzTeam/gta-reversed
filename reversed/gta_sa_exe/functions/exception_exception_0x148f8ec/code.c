/*
 * Decompiled function
 * Entry address: 0x148f8ec
 * Qualified namespace: exception
 * Class / struct (namespace): exception
 * Signature: undefined exception(exception * this, char * * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x148f01c | (global)
 * CALLEE: _malloc @ 0x148eb36 | (global)
 * CALLEE: FUN_0148e90c @ 0x148e90c | (global)
 * TYPE: exception * | exception
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * * | char
 * TYPE: void * | void
 */

/* Library Function - Single Match
    public: __thiscall exception::exception(char const * const &)
   
   Library: Visual Studio 2003 Release */

exception * __thiscall exception::exception(exception *this,char **param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  *(undefined4 *)this = 0x10011a08;
  sVar1 = _strlen(*param_1);
  pvVar2 = _malloc(sVar1 + 1);
  *(void **)(this + 4) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_0148e90c(pvVar2,*param_1);
  }
  *(undefined4 *)(this + 8) = 1;
  return this;
}

