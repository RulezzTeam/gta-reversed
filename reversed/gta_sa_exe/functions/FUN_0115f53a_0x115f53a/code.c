/*
 * Decompiled function
 * Entry address: 0x115f53a
 * Signature: undefined FUN_0115f53a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _FindAndUnlinkFrame @ 0x115bc4e | (global)
 * CALLEE: IsExceptionObjectToBeDestroyed @ 0x115bc33 | (global)
 * CALLEE: __abnormal_termination @ 0x115bd8a | (global)
 * CALLEE: ___DestructExceptionObject @ 0x115f392 | (global)
 * TYPE: int | int
 */

void FUN_0115f53a(void)

{
  int iVar1;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + -4) = *(undefined4 *)(unaff_EBP + -0x38);
  _FindAndUnlinkFrame(*(FrameInfo **)(unaff_EBP + -0x3c));
  DAT_01422880 = *(undefined4 *)(unaff_EBP + -0x40);
  DAT_01422884 = *(undefined4 *)(unaff_EBP + -0x44);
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

