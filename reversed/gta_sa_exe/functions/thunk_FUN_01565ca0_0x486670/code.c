/*
 * Decompiled function
 * Entry address: 0x486670
 * Signature: undefined thunk_FUN_01565ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 */

void thunk_FUN_01565ca0(int param_1)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x4a4) == '\x02')) {
    *(byte *)(param_1 + 0x428) = *(byte *)(param_1 + 0x428) & 0xf7;
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffdffb;
    LOCK();
    UNLOCK();
    return;
  }
  return;
}

