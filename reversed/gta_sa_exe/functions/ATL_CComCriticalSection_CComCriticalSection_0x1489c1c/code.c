/*
 * Decompiled function
 * Entry address: 0x1489c1c
 * Qualified namespace: ATL::CComCriticalSection
 * Class / struct (namespace): CComCriticalSection
 * Signature: undefined CComCriticalSection(CComCriticalSection * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x148e8ac | (global)
 * TYPE: CComCriticalSection * | CComCriticalSection
 */

/* Library Function - Single Match
    public: __thiscall ATL::CComCriticalSection::CComCriticalSection(void)
   
   Library: Visual Studio */

CComCriticalSection * __thiscall
ATL::CComCriticalSection::CComCriticalSection(CComCriticalSection *this)

{
  _memset(this,0,0x18);
  return this;
}

