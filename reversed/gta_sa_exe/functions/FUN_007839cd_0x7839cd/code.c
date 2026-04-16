/*
 * Decompiled function
 * Entry address: 0x7839cd
 * Signature: undefined FUN_007839cd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_007839cd(void)

{
  undefined4 *_Memory;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
    return;
  }
  _Memory = *(undefined4 **)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 8) = _Memory[4];
  if (((_Memory[2] & 8) == 0) && ((_Memory[2] & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
                    /* WARNING: Subroutine does not return */
  _free((void *)*_Memory);
}

