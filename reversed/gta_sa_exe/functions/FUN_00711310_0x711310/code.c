/*
 * Decompiled function
 * Entry address: 0x711310
 * Signature: undefined FUN_00711310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: int | int
 */

void FUN_00711310(void)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00571a00(in_ECX);
  }
  *in_ECX = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  if ((void *)in_ECX[4] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[4]);
  }
  iVar1 = in_ECX[6];
  if (iVar1 == 0) {
    DAT_00c6a16c = in_ECX[5];
    if (DAT_00c6a16c != 0) {
      *(undefined4 *)(DAT_00c6a16c + 0x18) = 0;
    }
  }
  else if (in_ECX[5] == 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  else {
    *(int *)(in_ECX[5] + 0x18) = iVar1;
    *(int *)(in_ECX[6] + 0x14) = in_ECX[5];
  }
  in_ECX[5] = (int)DAT_00c6a168;
  in_ECX[6] = 0;
  DAT_00c6a168 = in_ECX;
  if (in_ECX[5] != 0) {
    *(int **)(in_ECX[5] + 0x18) = in_ECX;
  }
  return;
}

