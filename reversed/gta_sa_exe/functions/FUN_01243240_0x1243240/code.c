/*
 * Decompiled function
 * Entry address: 0x1243240
 * Signature: undefined FUN_01243240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

bool FUN_01243240(void *param_1,size_t param_2)

{
  bool bVar1;
  int in_ECX;
  
  bVar1 = (int)param_2 <= *(int *)(in_ECX + 0x10);
  if (bVar1) {
    _memcpy(*(void **)(in_ECX + 0xc),param_1,param_2);
  }
  return bVar1;
}

