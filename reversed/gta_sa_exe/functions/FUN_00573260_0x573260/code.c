/*
 * Decompiled function
 * Entry address: 0x573260
 * Signature: undefined FUN_00573260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00561aa0 @ 0x561aa0 | (global)
 * CALLEE: FUN_0069fbd0 @ 0x69fbd0 | (global)
 * CALLEE: FUN_006a01a0 @ 0x6a01a0 | (global)
 * CALLEE: FUN_0069fbf0 @ 0x69fbf0 | (global)
 * CALLEE: FUN_00561b10 @ 0x561b10 | (global)
 * CALLEE: FUN_0056d1c0 @ 0x56d1c0 | (global)
 * CALLEE: FUN_0056d1a0 @ 0x56d1a0 | (global)
 * CALLEE: FUN_00531f20 @ 0x531f20 | (global)
 * TYPE: int | int
 * TYPE: char[8] | char[8
 * TYPE: char | char
 */

void FUN_00573260(char param_1)

{
  int in_ECX;
  char acStack_8 [8];
  
  if (*(char *)(in_ECX + 0xeb) != '\0') {
    *(undefined1 *)(in_ECX + 0xeb) = 0;
    FUN_00561aa0();
    FUN_0069fbd0(acStack_8);
    FUN_006a01a0(DAT_00b72910 != '\0');
    if (acStack_8[0] != '\0') {
      FUN_0069fbf0(acStack_8);
    }
    FUN_00561b10();
    if ((*(int *)(in_ECX + 0x88) != 1) && (*(int *)(in_ECX + 0x88) != 2)) {
      switch(*(undefined1 *)(in_ECX + 0x84)) {
      case 0:
      case 2:
      case 3:
      case 4:
        FUN_0056d1a0();
        break;
      case 1:
        FUN_0056d1c0();
      }
    }
    if (*(int *)(in_ECX + 0x88) == 1) {
      FUN_0056d1c0();
    }
    if (param_1 != '\0') {
      FUN_00531f20();
    }
  }
  return;
}

