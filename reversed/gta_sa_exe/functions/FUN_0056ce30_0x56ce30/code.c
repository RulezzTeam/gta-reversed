/*
 * Decompiled function
 * Entry address: 0x56ce30
 * Signature: undefined FUN_0056ce30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0056ce30(void)

{
  undefined1 *puVar1;
  void *in_ECX;
  int iVar2;
  
  _eh_vector_constructor_iterator_
            (in_ECX,8,0x10,(_func_void_void_ptr *)&LAB_0056cde0,(_func_void_void_ptr *)&DAT_0056cdf0
            );
  puVar1 = (undefined1 *)((int)in_ECX + 5);
  iVar2 = 0x10;
  do {
    *(undefined4 *)(puVar1 + -5) = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

