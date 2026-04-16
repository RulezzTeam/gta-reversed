/*
 * Decompiled function
 * Entry address: 0x12a8830
 * Signature: undefined FID_conflict:_Xran(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<> @ 0xcc1420 | (global)
 * CALLEE: FID_conflict:length_error @ 0xcc0f70 | (global)
 * CALLEE: __CxxThrowException@8 @ 0x115bdce | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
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
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9b98;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  basic_string<>(s_vector<T>_too_long_015393b4);
  uStack_8 = 0;
  FID_conflict_length_error(auStack_54);
  __CxxThrowException_8(auStack_38,&LAB_0154f4a4);
  ExceptionList = pvStack_10;
  return;
}

