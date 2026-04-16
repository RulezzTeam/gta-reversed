/*
 * Decompiled function
 * Entry address: 0x148ae4c
 * Qualified namespace: ATL::CComCritSecLock<class_ATL::CComCriticalSection>
 * Class / struct (namespace): CComCritSecLock<class_ATL::CComCriticalSection>
 * Signature: undefined CComCritSecLock<class_ATL::CComCriticalSection>(CComCritSecLock<class_ATL::CComCriticalSection> * this, CComCriticalSection * param_1, bool param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148aebc @ 0x148aebc | (global)
 * CALLEE: FUN_01489bec @ 0x1489bec | (global)
 * TYPE: CComCritSecLock<class_ATL::CComCriticalSection> * | CComCritSecLock<class_ATL::CComCriticalSection>
 * TYPE: int | int
 * TYPE: CComCriticalSection * | CComCriticalSection
 * TYPE: bool | bool
 */

/* Library Function - Single Match
    public: __thiscall ATL::CComCritSecLock<class ATL::CComCriticalSection>::CComCritSecLock<class
   ATL::CComCriticalSection>(class ATL::CComCriticalSection &,bool)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

CComCritSecLock<class_ATL::CComCriticalSection> * __thiscall
ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
CComCritSecLock<class_ATL::CComCriticalSection>
          (CComCritSecLock<class_ATL::CComCriticalSection> *this,CComCriticalSection *param_1,
          bool param_2)

{
  int iVar1;
  
  *(CComCriticalSection **)this = param_1;
  this[4] = (CComCritSecLock<class_ATL::CComCriticalSection>)0x0;
  if (param_2) {
    iVar1 = FUN_0148aebc();
    if (iVar1 < 0) {
      FUN_01489bec(iVar1);
    }
  }
  return this;
}

