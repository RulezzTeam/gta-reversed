/*
 * Decompiled function
 * Entry address: 0x148a94c
 * Qualified namespace: CMFCComObject<class_ATL::CAccessibleProxy>
 * Class / struct (namespace): CMFCComObject<class_ATL::CAccessibleProxy>
 * Signature: ulong Release(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148a32c @ 0x148a32c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: ulong | ulong
 * TYPE: int * | int
 */

/* Library Function - Single Match
    public: virtual unsigned long __stdcall CMFCComObject<class
   ATL::CAccessibleProxy>::Release(void)
   
   Library: Visual Studio 2003 Debug */

ulong CMFCComObject<class_ATL::CAccessibleProxy>::Release(void)

{
  ulong uVar1;
  int *in_stack_00000004;
  
  uVar1 = FUN_0148a32c();
  if ((uVar1 == 0) && (in_stack_00000004 != (int *)0x0)) {
    (**(code **)(*in_stack_00000004 + 0x20))(1);
  }
  return uVar1;
}

