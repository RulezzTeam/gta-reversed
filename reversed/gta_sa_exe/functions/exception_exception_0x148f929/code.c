/*
 * Decompiled function
 * Entry address: 0x148f929
 * Qualified namespace: exception
 * Class / struct (namespace): exception
 * Signature: undefined exception(exception * this, exception * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x148f01c | (global)
 * CALLEE: _malloc @ 0x148eb36 | (global)
 * CALLEE: FUN_0148e90c @ 0x148e90c | (global)
 * TYPE: exception * | exception
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    public: __thiscall exception::exception(class exception const &)
   
   Library: Visual Studio 2003 Release */

exception * __thiscall exception::exception(exception *this,exception *param_1)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  
  *(undefined4 *)this = 0x10011a08;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(this + 8) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  }
  else {
    sVar2 = _strlen(*(char **)(param_1 + 4));
    pvVar3 = _malloc(sVar2 + 1);
    *(void **)(this + 4) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      FUN_0148e90c(pvVar3,*(undefined4 *)(param_1 + 4));
    }
  }
  return this;
}

