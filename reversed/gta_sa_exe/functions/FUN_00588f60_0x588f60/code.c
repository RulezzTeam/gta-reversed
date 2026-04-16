/*
 * Decompiled function
 * Entry address: 0x588f60
 * Signature: undefined FUN_00588f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00588f60(int param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (param_1 == 0) {
    DAT_00bab040 = 0;
    return;
  }
  do {
    uVar3 = (uint)uVar2;
    cVar1 = *(char *)(uVar3 + param_1);
    if (cVar1 == '\0') {
      (&DAT_00bab040)[uVar2] = 0;
      return;
    }
    uVar2 = uVar2 + 1;
    (&DAT_00bab040)[uVar3] = cVar1;
  } while (uVar2 < 400);
  (&DAT_00bab040)[uVar2] = 0;
  return;
}

