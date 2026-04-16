/*
 * Decompiled function
 * Entry address: 0x5950d0
 * Signature: undefined FUN_005950d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005950d0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xba) == '\0') {
    cVar1 = *(char *)(in_ECX + 0xe);
    if (cVar1 == '\0') {
      iVar2 = FUN_004d3990("int_house");
    }
    else if (cVar1 == '\x01') {
      iVar2 = FUN_004d3990("int_shop");
    }
    else {
      iVar2 = in_ECX;
      if (cVar1 == '\x02') {
        iVar2 = FUN_004d3990("int_office");
      }
    }
    if ((&DAT_00b5d4b0)[iVar2 * 0x20] != '\x01') {
      FUN_004087e0(iVar2 + 0x63e7,8);
      return;
    }
    FUN_004d3fb0(iVar2);
    *(undefined1 *)(in_ECX + 0xba) = 1;
  }
  return;
}

