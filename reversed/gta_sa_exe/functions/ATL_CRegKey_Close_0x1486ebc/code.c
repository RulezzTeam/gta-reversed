/*
 * Decompiled function
 * Entry address: 0x1486ebc
 * Qualified namespace: ATL::CRegKey
 * Class / struct (namespace): CRegKey
 * Signature: long Close(CRegKey * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011008, 4) | (global)
 * TYPE: CRegKey * | CRegKey
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: long __thiscall ATL::CRegKey::Close(void)
   
   Library: Visual Studio 2005 Debug */

long __thiscall ATL::CRegKey::Close(CRegKey *this)

{
  undefined4 uStack_8;
  
  uStack_8 = 0;
  if (*(int *)this != 0) {
    uStack_8 = (*_DAT_10011008)(*(undefined4 *)this);
    *(undefined4 *)this = 0;
  }
  return uStack_8;
}

