/*
 * Decompiled function
 * Entry address: 0x149007d
 * Signature: undefined FUN_0149007d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _FindAndUnlinkFrame @ 0x148e818 | (global)
 * CALLEE: IsExceptionObjectToBeDestroyed @ 0x148e7fd | (global)
 * CALLEE: FUN_0148e066 @ 0x148e066 | (global)
 * CALLEE: ___DestructExceptionObject @ 0x148fed5 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0149007d(void)

{
  int iVar1;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + -4) = *(undefined4 *)(unaff_EBP + -0x38);
  _FindAndUnlinkFrame(*(FrameInfo **)(unaff_EBP + -0x3c));
  _DAT_10014a2c = *(undefined4 *)(unaff_EBP + -0x40);
  _DAT_10014a30 = *(undefined4 *)(unaff_EBP + -0x44);
  if ((((*unaff_ESI == -0x1f928c9d) && (unaff_ESI[4] == 3)) &&
      ((unaff_ESI[5] == 0x19930520 || (unaff_ESI[5] == 0x19930521)))) &&
     ((*(int *)(unaff_EBP + -0x48) == 0 && (*(int *)(unaff_EBP + -0x20) != 0)))) {
    iVar1 = IsExceptionObjectToBeDestroyed((void *)unaff_ESI[6]);
    if (iVar1 != 0) {
      FUN_0148e066();
      ___DestructExceptionObject();
    }
  }
  return;
}

