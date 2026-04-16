/*
 * Decompiled function
 * Entry address: 0x1094150
 * Signature: void `vector_constructor_iterator'(void * param_1, uint param_2, int param_3, _func_void_ptr_void_ptr * param_4)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x10, 4) | (global)
 * TYPE: _func_void_ptr_void_ptr * | _func_void_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* Library Function - Single Match
    void __stdcall `vector constructor iterator'(void *,unsigned int,int,void * (__thiscall*)(void
   *))
   
   Library: Visual Studio */

void _vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_ptr_void_ptr *param_4)

{
  void *unaff_EBP;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(unaff_EBP);
  }
  return;
}

