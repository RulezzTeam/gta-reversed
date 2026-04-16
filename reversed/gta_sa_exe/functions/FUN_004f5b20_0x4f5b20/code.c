/*
 * Decompiled function
 * Entry address: 0x4f5b20
 * Signature: undefined FUN_004f5b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00507df0 @ 0x507df0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004f5b20(void)

{
  char cVar1;
  int in_ECX;
  
  DAT_00b6b98c = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x460);
  DAT_00b6b99c = in_ECX + 0x80;
  cVar1 = *(char *)(in_ECX + 0x9b);
  if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
    FUN_00507df0(DAT_00b6b99c);
  }
  return;
}

