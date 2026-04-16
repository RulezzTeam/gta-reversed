/*
 * Decompiled function
 * Entry address: 0x5a6fe0
 * Signature: undefined FUN_005a6fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a6fc0 @ 0x5a6fc0 | (global)
 * CALLEE: FUN_005a73c0 @ 0x5a73c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_005a6fe0(void)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  short *unaff_EDI;
  int in_stack_00000010;
  
  do {
    sVar2 = *unaff_EDI;
    if ((short)unaff_EBX <= sVar2) {
      if ((-1 < *(char *)(DAT_00bc12e8 + sVar2)) &&
         (puVar1 = (undefined4 *)(DAT_00bc12e4 + sVar2 * 0x28), puVar1 != unaff_EBX)) {
        *puVar1 = &PTR_FUN_00867170;
        FUN_005a6fc0();
        FUN_005a73c0(puVar1);
      }
      *unaff_EDI = -1;
    }
    unaff_EDI = unaff_EDI + 1;
    in_stack_00000010 = in_stack_00000010 + -1;
  } while (in_stack_00000010 != 0);
  *(char *)(unaff_EBP + 8) = (char)unaff_EBX;
  return;
}

