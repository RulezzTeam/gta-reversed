/*
 * Decompiled function
 * Entry address: 0x146bdb9
 * Signature: undefined FUN_0146bdb9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _FindAndUnlinkFrame @ 0x1468c00 | (global)
 * CALLEE: IsExceptionObjectToBeDestroyed @ 0x1468be5 | (global)
 * CALLEE: FUN_01468d3e @ 0x1468d3e | (global)
 * CALLEE: ___DestructExceptionObject @ 0x146bc11 | (global)
 * TYPE: int | int
 */

void FUN_0146bdb9(void)

{
  int iVar1;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + -4) = *(undefined4 *)(unaff_EBP + -0x38);
  _FindAndUnlinkFrame(*(FrameInfo **)(unaff_EBP + -0x3c));
  DAT_00427730 = *(undefined4 *)(unaff_EBP + -0x40);
  DAT_00427734 = *(undefined4 *)(unaff_EBP + -0x44);
  if ((((*unaff_ESI == -0x1f928c9d) && (unaff_ESI[4] == 3)) &&
      ((unaff_ESI[5] == 0x19930520 || (unaff_ESI[5] == 0x19930521)))) &&
     ((*(int *)(unaff_EBP + -0x48) == 0 && (*(int *)(unaff_EBP + -0x20) != 0)))) {
    iVar1 = IsExceptionObjectToBeDestroyed((void *)unaff_ESI[6]);
    if (iVar1 != 0) {
      FUN_01468d3e();
      ___DestructExceptionObject();
    }
  }
  return;
}

