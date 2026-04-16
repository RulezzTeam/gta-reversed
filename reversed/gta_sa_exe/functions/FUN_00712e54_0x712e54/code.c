/*
 * Decompiled function
 * Entry address: 0x712e54
 * Signature: undefined FUN_00712e54(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_00417470 @ 0x417470 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00712e54(void)

{
  char cVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  char *unaff_EDI;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  do {
    if (*unaff_EDI != '\0') {
      thunk_FUN_015611b0(unaff_EBX,unaff_EBP);
      in_stack_00000010 = *(undefined4 *)(unaff_EDI + -0x3f);
      in_stack_00000014 = *(undefined4 *)(unaff_EDI + -0x3b);
      in_stack_00000018 = *(undefined4 *)(unaff_EDI + -0x37);
      in_stack_0000001c = 0x3f000000;
      cVar1 = FUN_00417470(&stack0x00000024,&stack0x00000010);
      if (cVar1 != '\0') {
        _DAT_00c6aa48 = *(undefined4 *)(unaff_EDI + -0x3f);
        _DAT_00c6aa4c = *(undefined4 *)(unaff_EDI + -0x3b);
        _DAT_00c6aa50 = *(undefined4 *)(unaff_EDI + -0x37);
        DAT_00c6a8a4 = DAT_00c6a8a4 + -1;
        DAT_00c6a8a0 = 1;
        *unaff_EDI = '\0';
      }
    }
    unaff_EDI = unaff_EDI + 0x44;
  } while ((int)unaff_EDI < 0xc6aa87);
  return;
}

