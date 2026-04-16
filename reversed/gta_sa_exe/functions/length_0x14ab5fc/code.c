/*
 * Decompiled function
 * Entry address: 0x14ab5fc
 * Signature: undefined length(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x14b06fc | (global)
 * TYPE: char * | char
 */

/* Library Function - Multiple Matches With Same Base Name
    public: static unsigned int __cdecl std::char_traits<char>::length(char const *)
    public: static unsigned int __cdecl std::char_traits<unsigned short>::length(unsigned short
   const *)
    public: static unsigned int __cdecl std::char_traits<wchar_t>::length(wchar_t const *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2010 Release */

void length(char *param_1)

{
  _strlen(param_1);
  return;
}

