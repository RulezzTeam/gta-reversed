/*
 * Decompiled function
 * Entry address: 0x822da8
 * Qualified namespace: exception
 * Class / struct (namespace): exception
 * Signature: undefined exception(exception * this, char * * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * TYPE: char * * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: exception * | exception
 * TYPE: void * | void
 */

/* Library Function - Single Match
    public: __thiscall exception::exception(char const * const &)
   
   Library: Visual Studio 2003 Release */

exception * __thiscall exception::exception(exception *this,char **param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  *(undefined ***)this = &PTR_FUN_00887e80;
  sVar1 = _strlen(*param_1);
  pvVar2 = _malloc(sVar1 + 1);
  *(void **)(this + 4) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_00826590(pvVar2,*param_1);
  }
  *(undefined4 *)(this + 8) = 1;
  return this;
}

