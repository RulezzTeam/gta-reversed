/*
 * Decompiled function
 * Entry address: 0x69ff20
 * Signature: undefined FUN_0069ff20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069edc0 @ 0x69edc0 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_0069ff20(char param_1)

{
  undefined4 *in_ECX;
  
  FUN_0069edc0(0);
  if ((void *)*in_ECX != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)*in_ECX);
  }
  in_ECX[1] = 0;
  if ((void *)in_ECX[2] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[2]);
  }
  in_ECX[3] = 0;
  *(undefined1 *)((int)in_ECX + 0x22) = 0;
  if (param_1 == '\0') {
    if ((void *)in_ECX[4] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free((void *)in_ECX[4]);
    }
    in_ECX[5] = 0;
    if ((void *)in_ECX[6] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free((void *)in_ECX[6]);
    }
    in_ECX[7] = 0;
    *(undefined1 *)((int)in_ECX + 0x23) = 0;
    in_ECX[9] = 0;
    in_ECX[10] = 0;
  }
  return;
}

