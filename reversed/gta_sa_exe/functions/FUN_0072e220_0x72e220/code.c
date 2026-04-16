/*
 * Decompiled function
 * Entry address: 0x72e220
 * Signature: undefined FUN_0072e220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_0074d190 @ 0x74d190 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int * FUN_0072e220(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar3 = DAT_008d607c;
  if (DAT_008d607c < unaff_EDI[1]) {
    do {
      iVar1 = FUN_007ed2d0();
      if (iVar1 == 0) {
        return (int *)0x0;
      }
      uVar2 = FUN_0074d190();
      *(undefined4 *)(*unaff_EDI + iVar3 * 4) = uVar2;
      if (*(int *)(*unaff_EDI + iVar3 * 4) == 0) {
        return (int *)0x0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EDI[1]);
  }
  return unaff_EDI;
}

