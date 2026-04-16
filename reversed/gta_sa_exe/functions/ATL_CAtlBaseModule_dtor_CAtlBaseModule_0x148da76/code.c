/*
 * Decompiled function
 * Entry address: 0x148da76
 * Qualified namespace: ATL::CAtlBaseModule
 * Class / struct (namespace): CAtlBaseModule
 * Signature: void ~CAtlBaseModule(CAtlBaseModule * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011078, 4) | (global)
 * CALLEE: RemoveAll @ 0x148da3f | ATL::CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>
 * TYPE: CAtlBaseModule * | CAtlBaseModule
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: __thiscall ATL::CAtlBaseModule::~CAtlBaseModule(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall ATL::CAtlBaseModule::~CAtlBaseModule(CAtlBaseModule *this)

{
  (*_DAT_10011078)(this + 0x18);
  CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>::
  RemoveAll((CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>
             *)(this + 0x30));
  return;
}

