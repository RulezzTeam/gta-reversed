/*
 * Decompiled function
 * Entry address: 0x113fc00
 * Signature: undefined FUN_0113fc00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01140380 @ 0x1140380 | (global)
 * CALLEE: FUN_0113ff40 @ 0x113ff40 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_0113fc00(void *param_1,void *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_01140380(param_3,param_4);
  FUN_0113ff40(param_5);
  if (param_1 != (void *)0x0) {
    _free(param_1);
  }
  if (param_2 != (void *)0x0) {
    _free(param_2);
  }
  return;
}

