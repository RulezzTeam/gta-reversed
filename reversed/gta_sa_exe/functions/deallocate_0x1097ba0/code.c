/*
 * Decompiled function
 * Entry address: 0x1097ba0
 * Signature: undefined deallocate(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: void * | void
 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall std::_DebugHeapAllocator<char>::deallocate(char *,unsigned int)
    public: void __thiscall std::allocator<char>::deallocate(char *,unsigned int)
    public: void __thiscall std::allocator<unsigned short>::deallocate(unsigned short *,unsigned
   int)
    public: void __thiscall std::allocator<wchar_t>::deallocate(wchar_t *,unsigned int)
   
   Library: Visual Studio 2003 Debug */

void deallocate(void *param_1)

{
  _free(param_1);
  return;
}

