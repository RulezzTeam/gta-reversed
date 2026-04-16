/*
 * Decompiled function
 * Entry address: 0x6f58d0
 * Signature: undefined FUN_006f58d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_006f58d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_00c38024;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free((void *)*puVar1);
    }
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0xc38034);
  return;
}

