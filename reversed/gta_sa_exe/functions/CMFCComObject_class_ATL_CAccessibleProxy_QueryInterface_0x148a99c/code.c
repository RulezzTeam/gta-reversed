/*
 * Decompiled function
 * Entry address: 0x148a99c
 * Qualified namespace: CMFCComObject<class_ATL::CAccessibleProxy>
 * Class / struct (namespace): CMFCComObject<class_ATL::CAccessibleProxy>
 * Signature: long QueryInterface(_GUID * param_1, void * * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _InternalQueryInterface @ 0x148a9bc | ATL::CAccessibleProxy
 * TYPE: _GUID * | _GUID
 * TYPE: void * * | void
 * TYPE: long | long
 */

/* Library Function - Single Match
    public: virtual long __stdcall CMFCComObject<class ATL::CAccessibleProxy>::QueryInterface(struct
   _GUID const &,void * *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

long CMFCComObject<class_ATL::CAccessibleProxy>::QueryInterface(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = ATL::CAccessibleProxy::_InternalQueryInterface
                    ((CAccessibleProxy *)param_1,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

