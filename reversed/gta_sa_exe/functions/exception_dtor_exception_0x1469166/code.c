/*
 * Decompiled function
 * Entry address: 0x1469166
 * Qualified namespace: exception
 * Class / struct (namespace): exception
 * Signature: void ~exception(exception * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x1469d14 | (global)
 * TYPE: exception * | exception
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined1 **)this = &LAB_004210d8;
  if (*(int *)(this + 8) != 0) {
    _free(*(void **)(this + 4));
  }
  return;
}

