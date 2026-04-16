/*
 * Decompiled function
 * Entry address: 0x1093420
 * Signature: undefined FUN_01093420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 FUN_01093420(void *param_1,void *param_2)

{
  int in_ECX;
  int iStack_8;
  
  _memcpy(param_2,param_1,*(size_t *)(in_ECX + 4));
  for (iStack_8 = *(int *)(in_ECX + 4) + -2; -1 < iStack_8; iStack_8 = iStack_8 + -1) {
    *(byte *)((int)param_2 + iStack_8) =
         *(byte *)((int)param_2 + iStack_8) ^ *(byte *)((int)param_2 + iStack_8 + 1);
  }
  return 0;
}

