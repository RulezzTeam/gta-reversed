/*
 * Decompiled function
 * Entry address: 0x148db79
 * Qualified namespace: ATL::CAtlComModule
 * Class / struct (namespace): CAtlComModule
 * Signature: undefined CAtlComModule(CAtlComModule * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: CComCriticalSection @ 0x1489c1c | ATL::CComCriticalSection
 * CALLEE: Init @ 0x1489c3c | ATL::CComCriticalSection
 * TYPE: long | long
 * TYPE: CAtlComModule * | CAtlComModule
 */

/* Library Function - Single Match
    public: __thiscall ATL::CAtlComModule::CAtlComModule(void)
   
   Library: Visual Studio 2003 Release */

CAtlComModule * __thiscall ATL::CAtlComModule::CAtlComModule(CAtlComModule *this)

{
  long lVar1;
  
  CComCriticalSection::CComCriticalSection((CComCriticalSection *)(this + 0x10));
  *(undefined4 *)this = 0x28;
  *(undefined4 *)(this + 4) = 0x10000000;
  *(undefined4 *)(this + 8) = 0x1001301c;
  *(undefined4 *)(this + 0xc) = 0x1001301c;
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)(this + 0x10));
  if (lVar1 < 0) {
    DAT_10014840 = 1;
  }
  return this;
}

