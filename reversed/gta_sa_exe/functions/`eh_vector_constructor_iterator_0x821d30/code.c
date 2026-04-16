/*
 * Decompiled function
 * Entry address: 0x821d30
 * Signature: void `eh_vector_constructor_iterator'(void * param_1, uint param_2, int param_3, _func_void_void_ptr * param_4, _func_void_void_ptr * param_5)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x10, 4) | (global)
 * CALLEE: FUN_00821d7a @ 0x821d7a | (global)
 * TYPE: _func_void_void_ptr * | _func_void_void_ptr
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *),void (__thiscall*)(void *))
   
   Library: Visual Studio 2003 Release */

void _eh_vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4,
               _func_void_void_ptr *param_5)

{
  void *unaff_EDI;
  undefined4 uStack_24;
  
  for (uStack_24 = 0; uStack_24 < param_3; uStack_24 = uStack_24 + 1) {
    (*param_4)(unaff_EDI);
  }
  FUN_00821d7a();
  return;
}

