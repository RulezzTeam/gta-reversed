/*
 * Decompiled function
 * Entry address: 0x77c7d8
 * Signature: undefined FUN_0077c7d8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00789a92 @ 0x789a92 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

int FUN_0077c7d8(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[1];
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 3)) {
    iVar1 = 0;
  }
  else if (in_ECX[2] == 0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = FUN_00789a92(iVar1,*in_ECX + 4,in_ECX[4],in_ECX[5]);
    if (-1 < iVar1) {
                    /* WARNING: Subroutine does not return */
      _free((void *)in_ECX[6]);
    }
  }
  return iVar1;
}

