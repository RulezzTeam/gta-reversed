/*
 * Decompiled function
 * Entry address: 0x11409d0
 * Qualified namespace: exception
 * Class / struct (namespace): exception
 * Signature: void ~exception(exception * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: exception * | exception
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_015453a4;
  if (*(int *)(this + 4) != 0) {
    _free(*(void **)(this + 4));
  }
  return;
}

