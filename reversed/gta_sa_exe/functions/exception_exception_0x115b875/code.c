/*
 * Decompiled function
 * Entry address: 0x115b875
 * Qualified namespace: exception
 * Class / struct (namespace): exception
 * Signature: undefined exception(exception * this, exception * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: exception * | exception
 * TYPE: int | int
 */

/* Library Function - Single Match
    public: __thiscall exception::exception(class exception const &)
   
   Library: Visual Studio 2003 Release */

exception * __thiscall exception::exception(exception *this,exception *param_1)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  
  *(undefined ***)this = &PTR_FUN_01545a04;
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
      FUN_0115b460(pvVar3,*(undefined4 *)(param_1 + 4));
    }
  }
  return this;
}

