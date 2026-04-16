/*
 * Decompiled function
 * Entry address: 0x1094830
 * Signature: undefined FID_conflict:`vector_deleting_destructor'(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_destructor_iterator' @ 0x115d07e | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * CALLEE: FUN_010947a0 @ 0x10947a0 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall __non_rtti_object::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall bad_cast::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall bad_typeid::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall exception::`vector deleting destructor'(unsigned int)
     6 names - too many to list
   
   Library: Visual Studio 2003 Release */

void * FID_conflict__vector_deleting_destructor_(uint param_1)

{
  void *in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_010947a0();
    if ((param_1 & 1) != 0) {
      _free(in_ECX);
    }
  }
  else {
    _eh_vector_destructor_iterator_(in_ECX,0x34,*(int *)((int)in_ECX + -4),FUN_010947a0);
    if ((param_1 & 1) != 0) {
      _free((void *)((int)in_ECX + -4));
    }
    in_ECX = (void *)((int)in_ECX + -4);
  }
  return in_ECX;
}

