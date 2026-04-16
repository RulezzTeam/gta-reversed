/*
 * Decompiled function
 * Entry address: 0x148ba5c
 * Qualified namespace: ATL::_ATL_COM_MODULE70
 * Class / struct (namespace): _ATL_COM_MODULE70
 * Signature: undefined _ATL_COM_MODULE70(_ATL_COM_MODULE70 * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: CComCriticalSection @ 0x1489c1c | ATL::CComCriticalSection
 * TYPE: _ATL_COM_MODULE70 * | _ATL_COM_MODULE70
 */

/* Library Function - Single Match
    public: __thiscall ATL::_ATL_COM_MODULE70::_ATL_COM_MODULE70(void)
   
   Library: Visual Studio */

_ATL_COM_MODULE70 * __thiscall ATL::_ATL_COM_MODULE70::_ATL_COM_MODULE70(_ATL_COM_MODULE70 *this)

{
  CComCriticalSection::CComCriticalSection((CComCriticalSection *)(this + 0xc));
  return this;
}

