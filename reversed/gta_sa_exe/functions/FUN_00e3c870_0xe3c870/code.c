/*
 * Decompiled function
 * Entry address: 0xe3c870
 * Signature: undefined FUN_00e3c870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: void * | void
 */

bool FUN_00e3c870(void *param_1,size_t param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 4))();
  if ((int)param_2 <= iVar1) {
    _memcpy(in_ECX + 1,param_1,param_2);
  }
  return (int)param_2 <= iVar1;
}

