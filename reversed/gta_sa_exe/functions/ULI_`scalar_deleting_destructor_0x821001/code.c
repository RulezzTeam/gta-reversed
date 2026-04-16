/*
 * Decompiled function
 * Entry address: 0x821001
 * Qualified namespace: ULI
 * Class / struct (namespace): ULI
 * Signature: void * `scalar_deleting_destructor'(ULI * this, uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: Unlink @ 0x820ce6 | ULI
 * CALLEE: ? @ 0x85807c | (global)
 * TYPE: uint | uint
 * TYPE: ULI * | ULI
 */

/* Library Function - Single Match
    public: void * __thiscall ULI::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void * __thiscall ULI::_scalar_deleting_destructor_(ULI *this,uint param_1)

{
  Unlink(this);
  if ((param_1 & 1) != 0) {
    LocalFree(this);
  }
  return this;
}

