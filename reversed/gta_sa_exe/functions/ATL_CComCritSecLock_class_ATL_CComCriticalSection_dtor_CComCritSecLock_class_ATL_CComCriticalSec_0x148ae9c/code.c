/*
 * Decompiled function
 * Entry address: 0x148ae9c
 * Qualified namespace: ATL::CComCritSecLock<class_ATL::CComCriticalSection>
 * Class / struct (namespace): CComCritSecLock<class_ATL::CComCriticalSection>
 * Signature: void ~CComCritSecLock<class_ATL::CComCriticalSection>(CComCritSecLock<class_ATL::CComCriticalSection> * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148aefc @ 0x148aefc | (global)
 * TYPE: CComCritSecLock<class_ATL::CComCriticalSection> * | CComCritSecLock<class_ATL::CComCriticalSection>
 */

/* Library Function - Single Match
    public: __thiscall ATL::CComCritSecLock<class ATL::CComCriticalSection>::~CComCritSecLock<class
   ATL::CComCriticalSection>(void)
   
   Library: Visual Studio */

void __thiscall
ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
~CComCritSecLock<class_ATL::CComCriticalSection>
          (CComCritSecLock<class_ATL::CComCriticalSection> *this)

{
  if (this[4] != (CComCritSecLock<class_ATL::CComCriticalSection>)0x0) {
    FUN_0148aefc();
  }
  return;
}

