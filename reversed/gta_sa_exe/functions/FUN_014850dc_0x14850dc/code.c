/*
 * Decompiled function
 * Entry address: 0x14850dc
 * Signature: undefined FUN_014850dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01485abc @ 0x1485abc | (global)
 * CALLEE: ~CAtlWinModule @ 0x148513c | ATL::CAtlWinModule
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_014850dc(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x100109bb;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = 0x100113ac;
  uStack_8 = 0;
  FUN_01485abc(in_ECX);
  uStack_8 = 0xffffffff;
  ATL::CAtlWinModule::~CAtlWinModule((CAtlWinModule *)(in_ECX + 1));
  ExceptionList = pvStack_10;
  return;
}

