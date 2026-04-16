/*
 * Decompiled function
 * Entry address: 0x4162e0
 * Signature: undefined FUN_004162e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040f6a0 @ 0x40f6a0 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: int * | int
 */

void FUN_004162e0(void)

{
  int *piVar1;
  
  for (piVar1 = DAT_0096593c; piVar1 != (int *)&DAT_0096592c; piVar1 = (int *)piVar1[1]) {
    if (*piVar1 != 0) {
      FUN_0040f6a0();
    }
  }
                    /* WARNING: Subroutine does not return */
  _free(DAT_0096595c);
}

