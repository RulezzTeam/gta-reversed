/*
 * Decompiled function
 * Entry address: 0x148513c
 * Qualified namespace: ATL::CAtlWinModule
 * Class / struct (namespace): CAtlWinModule
 * Signature: void ~CAtlWinModule(CAtlWinModule * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148518c @ 0x148518c | (global)
 * CALLEE: FUN_014894ac @ 0x14894ac | (global)
 * TYPE: CAtlWinModule * | CAtlWinModule
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    public: __thiscall ATL::CAtlWinModule::~CAtlWinModule(void)
   
   Library: Visual Studio 2003 Debug */

void __thiscall ATL::CAtlWinModule::~CAtlWinModule(CAtlWinModule *this)

{
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x100109d8;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_0148518c(this);
  uStack_8 = 0xffffffff;
  FUN_014894ac();
  ExceptionList = pvStack_10;
  return;
}

