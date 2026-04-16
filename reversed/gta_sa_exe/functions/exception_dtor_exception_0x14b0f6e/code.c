/*
 * Decompiled function
 * Entry address: 0x14b0f6e
 * Qualified namespace: exception
 * Class / struct (namespace): exception
 * Signature: void ~exception(exception * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x14b02bc | (global)
 * TYPE: exception * | exception
 */

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined **)this = &DAT_004178b8;
  if (*(int *)(this + 8) != 0) {
    _free(*(void **)(this + 4));
  }
  return;
}

