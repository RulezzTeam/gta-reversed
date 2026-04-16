/*
 * Decompiled function
 * Entry address: 0x1489c3c
 * Qualified namespace: ATL::CComCriticalSection
 * Class / struct (namespace): CComCriticalSection
 * Signature: long Init(CComCriticalSection * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011088, 4) | (global)
 * TYPE: CComCriticalSection * | CComCriticalSection
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: long __thiscall ATL::CComCriticalSection::Init(void)
   
   Library: Visual Studio 2003 Debug */

long __thiscall ATL::CComCriticalSection::Init(CComCriticalSection *this)

{
  void *pvStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x10011568;
  uStack_10 = 0x1000a788;
  pvStack_14 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_14;
  (*_DAT_10011088)(this);
  ExceptionList = pvStack_14;
  return 0;
}

