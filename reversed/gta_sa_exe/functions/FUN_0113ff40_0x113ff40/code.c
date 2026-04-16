/*
 * Decompiled function
 * Entry address: 0x113ff40
 * Signature: undefined FUN_0113ff40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: void * | void
 */

void FUN_0113ff40(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (*(int *)((int)param_1 + 0xc) != 0) {
      _free(*(void **)((int)param_1 + 0xc));
    }
    _free(param_1);
  }
  return;
}

