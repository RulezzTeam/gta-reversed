/*
 * Decompiled function
 * Entry address: 0x4fc8fe
 * Signature: undefined FUN_004fc8fe(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f5d00 @ 0x4f5d00 | (global)
 * CALLEE: FUN_004f8070 @ 0x4f8070 | (global)
 * CALLEE: FUN_004f7a50 @ 0x4f7a50 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004fc8fe(void)

{
  int unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)FUN_004f5d00(unaff_EDI,4);
  fVar2 = (float)fVar1;
  fVar1 = (float10)FUN_004f8070(unaff_EDI,4);
  FUN_004f7a50(4,(float)fVar1,fVar2);
  *(undefined1 *)(unaff_ESI + 0xa9) = 3;
  return;
}

