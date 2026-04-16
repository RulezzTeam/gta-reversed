/*
 * Decompiled function
 * Entry address: 0x1140380
 * Signature: undefined FUN_01140380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_01140380(void *param_1,int param_2)

{
  int iStack_8;
  
  if ((param_1 != (void *)0x0) && (0 < param_2)) {
    for (iStack_8 = 0; iStack_8 < param_2; iStack_8 = iStack_8 + 1) {
      if (*(int *)((int)param_1 + iStack_8 * 4) != 0) {
        if (**(int **)((int)param_1 + iStack_8 * 4) != 0) {
          _free((void *)**(undefined4 **)((int)param_1 + iStack_8 * 4));
        }
        if (*(int *)(*(int *)((int)param_1 + iStack_8 * 4) + 0x10) != 0) {
          _free(*(void **)(*(int *)((int)param_1 + iStack_8 * 4) + 0x10));
        }
        _free(*(void **)((int)param_1 + iStack_8 * 4));
      }
    }
    _free(param_1);
  }
  return;
}

