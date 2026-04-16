/*
 * Decompiled function
 * Entry address: 0x5db8a0
 * Signature: undefined FUN_005db8a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005db6d0 @ 0x5db6d0 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0040a085 @ 0x40a085 | (global)
 * TYPE: int * | int
 */

void FUN_005db8a0(void)

{
  int *in_ECX;
  int iVar1;
  
  if (in_ECX[1] != 0) {
    iVar1 = 0;
    if ((short)in_ECX[2] != 0) {
      do {
        if (*(int *)(in_ECX[1] + iVar1 * 4) != 0) {
          FUN_005db6d0();
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(ushort *)(in_ECX + 2));
    }
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[1]);
  }
  if (*in_ECX != 0) {
    FUN_00571a00(in_ECX);
    *in_ECX = 0;
  }
  iVar1 = in_ECX[4];
  if (iVar1 == 0) {
    FUN_0040a085();
    return;
  }
  if (in_ECX[3] == 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else {
    *(int *)(in_ECX[3] + 0x10) = iVar1;
    *(int *)(in_ECX[4] + 0xc) = in_ECX[3];
  }
  in_ECX[3] = (int)DAT_00c03998;
  in_ECX[4] = 0;
  DAT_00c03998 = in_ECX;
  if (in_ECX[3] != 0) {
    *(int **)(in_ECX[3] + 0x10) = in_ECX;
  }
  return;
}

