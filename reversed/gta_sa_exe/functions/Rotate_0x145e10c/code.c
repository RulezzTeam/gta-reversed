/*
 * Decompiled function
 * Entry address: 0x145e10c
 * Signature: undefined _Rotate<>(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145dcfc @ 0x145dcfc | (global)
 * CALLEE: FUN_0145e26c @ 0x145e26c | (global)
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Multiple Matches With Same Base Name
    void __cdecl std::_Rotate<class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned
   char> > *>(class std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,struct
   std::random_access_iterator_tag)
    void __cdecl std::_Rotate<class std::shared_ptr<struct Concurrency::details::_Task_impl<struct
   std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > *>(class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::random_access_iterator_tag)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void _Rotate<>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0145dcfc(param_1);
  uVar1 = FUN_0145dcfc(param_1,uVar1);
  FUN_0145e26c(param_1,param_2,param_3,uVar1);
  return;
}

