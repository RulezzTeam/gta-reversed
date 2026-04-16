/*
 * Decompiled function
 * Entry address: 0x72e080
 * Signature: undefined FUN_0072e080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_0074d190 @ 0x74d190 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int * FUN_0072e080(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_EDI;
  int iStack_c;
  
  iVar1 = FUN_007ed2d0();
  if ((iVar1 == 0) || (iVar1 = FUN_007ec9d0(), iVar1 != 4)) {
    return (int *)0x0;
  }
  unaff_EDI[1] = iStack_c;
  if (iStack_c < 1) {
    *unaff_EDI = 0;
  }
  else {
    iVar1 = FUN_0072f420(iStack_c << 2,0);
    *unaff_EDI = iVar1;
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  }
  iVar1 = 0;
  if (0 < iStack_c) {
    do {
      iVar2 = FUN_007ed2d0();
      if (iVar2 == 0) {
        return (int *)0x0;
      }
      uVar3 = FUN_0074d190();
      *(undefined4 *)(*unaff_EDI + iVar1 * 4) = uVar3;
      if (*(int *)(*unaff_EDI + iVar1 * 4) == 0) {
        return (int *)0x0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_c);
  }
  return unaff_EDI;
}

