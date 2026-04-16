/*
 * Decompiled function
 * Entry address: 0x14aad8c
 * Signature: undefined FID_conflict:~logic_error(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~basic_string<> @ 0x14aae8c | (global)
 * CALLEE: ~exception @ 0x14b0f6e | exception
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: exception * | exception
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall std::logic_error::~logic_error(void)
    public: virtual __thiscall std::runtime_error::~runtime_error(void)
   
   Library: Visual Studio 2003 Debug */

void FID_conflict__logic_error(void)

{
  exception *in_ECX;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x415b48;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *(undefined4 *)in_ECX = 0x418570;
  uStack_8 = 0;
  ~basic_string<>();
  uStack_8 = 0xffffffff;
  exception::~exception(in_ECX);
  ExceptionList = pvStack_10;
  return;
}

