/*
 * Decompiled function
 * Entry address: 0x148ad3c
 * Qualified namespace: CBlobProperty
 * Class / struct (namespace): CBlobProperty
 * Signature: undefined CBlobProperty(CBlobProperty * this, void * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148a6ec @ 0x148a6ec | (global)
 * TYPE: CBlobProperty * | CBlobProperty
 * TYPE: void * | void
 */

/* Library Function - Single Match
    public: __thiscall CBlobProperty::CBlobProperty(void *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

CBlobProperty * __thiscall CBlobProperty::CBlobProperty(CBlobProperty *this,void *param_1)

{
  FUN_0148a6ec();
  *(undefined4 *)this = 0x10011684;
  *(undefined4 *)(this + 4) = 0x10011674;
  *(void **)(this + 8) = param_1;
  return this;
}

