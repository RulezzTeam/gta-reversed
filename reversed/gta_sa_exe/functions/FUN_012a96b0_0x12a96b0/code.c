/*
 * Decompiled function
 * Entry address: 0x12a96b0
 * Signature: undefined FUN_012a96b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: const_iterator::operator== @ 0x1243920 | const_iterator
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * CALLEE: FUN_012a9b90 @ 0x12a9b90 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: char | char
 */

uint FUN_012a96b0(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint in_stack_00000014;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  uint uStack_8;
  
  uStack_8 = 0;
  do {
    cVar1 = const_iterator__operator__(&stack0x00000008);
    if (cVar1 != '\0') {
      return uStack_8;
    }
    cVar1 = const_iterator__operator__(&stack0x00000010);
    if (cVar1 != '\0') {
      return uStack_8;
    }
    piVar2 = (int *)FUN_012a75d0();
    piVar3 = (int *)FUN_012a75d0();
    if (*piVar2 != *piVar3) {
      return uStack_8;
    }
    FUN_012a9b90(auStack_c,0);
    FUN_012a9b90(auStack_10,0);
    uStack_8 = uStack_8 + 1;
  } while ((in_stack_00000014 == 0) || (uStack_8 < in_stack_00000014));
  return uStack_8;
}

