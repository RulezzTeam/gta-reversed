/*
 * Decompiled function
 * Entry address: 0x14b3ace
 * Signature: undefined FUN_014b3ace(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _FindAndUnlinkFrame @ 0x14b0c92 | (global)
 * CALLEE: IsExceptionObjectToBeDestroyed @ 0x14b0c77 | (global)
 * CALLEE: __abnormal_termination @ 0x14b0dce | (global)
 * CALLEE: ___DestructExceptionObject @ 0x14b3926 | (global)
 * TYPE: int * | int
 */

void FUN_014b3ace(void)

{
  int iVar1;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + -4) = *(undefined4 *)(unaff_EBP + -0x38);
  _FindAndUnlinkFrame(*(FrameInfo **)(unaff_EBP + -0x3c));
  DAT_0041c7bc = *(undefined4 *)(unaff_EBP + -0x40);
  DAT_0041c7c0 = *(undefined4 *)(unaff_EBP + -0x44);
  if ((((*unaff_ESI == -0x1f928c9d) && (unaff_ESI[4] == 3)) &&
      ((unaff_ESI[5] == 0x19930520 || (unaff_ESI[5] == 0x19930521)))) &&
     ((*(int *)(unaff_EBP + -0x48) == 0 && (*(int *)(unaff_EBP + -0x20) != 0)))) {
    iVar1 = IsExceptionObjectToBeDestroyed((void *)unaff_ESI[6]);
    if (iVar1 != 0) {
      __abnormal_termination();
      ___DestructExceptionObject();
    }
  }
  return;
}

