/*
 * Decompiled function
 * Entry address: 0x572b9d
 * Signature: undefined FUN_00572b9d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572270 @ 0x572270 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: char | char
 */

undefined4 FUN_00572b9d(void)

{
  char cVar1;
  ushort unaff_BX;
  ushort uVar2;
  undefined4 in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  
  uVar2 = 0;
  if (unaff_BX == 0) {
    return 0;
  }
  while( true ) {
    if ((((&DAT_00ba3798)[(uint)uVar2 * 8] == in_stack_00000018) &&
        ((&DAT_00ba379c)[(uint)uVar2 * 8] == in_stack_0000001c)) &&
       (cVar1 = FUN_00572270(in_stack_00000014,&DAT_00ba3798 + (uint)uVar2 * 8), cVar1 != '\0'))
    break;
    uVar2 = uVar2 + 1;
    if (unaff_BX <= uVar2) {
      return 0;
    }
  }
  return 1;
}

