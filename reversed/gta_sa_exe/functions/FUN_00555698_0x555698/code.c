/*
 * Decompiled function
 * Entry address: 0x555698
 * Signature: undefined FUN_00555698(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00555698 @ 0x555698 | (global)
 * CALLEE: FUN_00554eb0 @ 0x554eb0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_00555698(void)

{
  int iVar1;
  char cVar2;
  short in_AX;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EDI + 4);
  if (*(short *)(unaff_ESI + 0x2c) != in_AX) {
    *(short *)(unaff_ESI + 0x2c) = in_AX;
    cVar2 = FUN_00554eb0();
    if (cVar2 != '\0') {
      FUN_004087e0((int)*(short *)(unaff_ESI + 0x22),DAT_00b745c4);
    }
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_00555698();
  return;
}

