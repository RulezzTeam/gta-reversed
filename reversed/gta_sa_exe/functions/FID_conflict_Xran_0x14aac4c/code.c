/*
 * Decompiled function
 * Entry address: 0x14aac4c
 * Signature: undefined FID_conflict:_Xran(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<> @ 0x14ab39c | (global)
 * CALLEE: FID_conflict:length_error @ 0x14aacac | (global)
 * CALLEE: __CxxThrowException@8 @ 0x14b0ed9 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Multiple Matches With Different Base Names
    public: void __thiscall std::_String_base::_Xlen(void)const 
    public: void __thiscall std::_String_base::_Xran(void)const 
   
   Library: Visual Studio 2003 Debug */

void FID_conflict__Xran(void)

{
  undefined1 auStack_54 [28];
  undefined1 auStack_38 [40];
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x415b28;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  basic_string<>(0x416630);
  uStack_8 = 0;
  FID_conflict_length_error(auStack_54);
  __CxxThrowException_8(auStack_38,0x4188dc);
  ExceptionList = pvStack_10;
  return;
}

