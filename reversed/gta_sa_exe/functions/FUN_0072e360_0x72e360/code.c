/*
 * Decompiled function
 * Entry address: 0x72e360
 * Signature: undefined FUN_0072e360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_004020f3 @ 0x4020f3 | (global)
 * TYPE: int | int
 */

void FUN_0072e360(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  if (unaff_ESI[1] != 0) {
    if (0 < unaff_ESI[1]) {
      iVar2 = 0;
      do {
        iVar1 = *(int *)(*unaff_ESI + iVar2 * 4);
        if (iVar1 != 0) {
          FUN_0074ccc0(iVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_ESI[1]);
    }
                    /* WARNING: Subroutine does not return */
    _free((void *)*unaff_ESI);
  }
  FUN_004020f3();
  return;
}

