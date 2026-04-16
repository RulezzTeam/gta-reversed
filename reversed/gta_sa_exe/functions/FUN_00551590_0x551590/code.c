/*
 * Decompiled function
 * Entry address: 0x551590
 * Signature: undefined FUN_00551590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 */

void FUN_00551590(byte param_1)

{
  undefined4 *in_ECX;
  
  if (0 < (int)in_ECX[2]) {
    if (*(char *)(in_ECX + 4) != '\0') {
                    /* WARNING: Subroutine does not return */
      _free((void *)*in_ECX);
    }
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

