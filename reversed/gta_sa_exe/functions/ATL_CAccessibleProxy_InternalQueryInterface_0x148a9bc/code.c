/*
 * Decompiled function
 * Entry address: 0x148a9bc
 * Qualified namespace: ATL::CAccessibleProxy
 * Class / struct (namespace): CAccessibleProxy
 * Signature: long _InternalQueryInterface(CAccessibleProxy * this, _GUID * param_1, void * * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _GetEntries @ 0x148a9ec | ATL::CAccessibleProxy
 * CALLEE: FUN_01489fec @ 0x1489fec | (global)
 * TYPE: CAccessibleProxy * | CAccessibleProxy
 * TYPE: _ATL_INTMAP_ENTRY * | _ATL_INTMAP_ENTRY
 * TYPE: long | long
 * TYPE: _GUID * | _GUID
 * TYPE: void * * | void
 */

/* Library Function - Single Match
    public: long __thiscall ATL::CAccessibleProxy::_InternalQueryInterface(struct _GUID const &,void
   * *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

long __thiscall
ATL::CAccessibleProxy::_InternalQueryInterface(CAccessibleProxy *this,_GUID *param_1,void **param_2)

{
  _ATL_INTMAP_ENTRY *p_Var1;
  long lVar2;
  
  p_Var1 = _GetEntries();
  lVar2 = FUN_01489fec(this,p_Var1,param_1,param_2);
  return lVar2;
}

