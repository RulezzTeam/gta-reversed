/*
 * Decompiled function
 * Entry address: 0x54fe20
 * Signature: undefined FUN_0054fe20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0054fe20(void)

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
  return;
}

