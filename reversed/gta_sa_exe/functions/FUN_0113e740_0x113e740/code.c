/*
 * Decompiled function
 * Entry address: 0x113e740
 * Signature: undefined FUN_0113e740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113e780 @ 0x113e780 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: void * | void
 */

undefined4 FUN_0113e740(void *param_1)

{
  FUN_0113e780(*(undefined4 *)((int)param_1 + 4));
  _free(param_1);
  return 0;
}

