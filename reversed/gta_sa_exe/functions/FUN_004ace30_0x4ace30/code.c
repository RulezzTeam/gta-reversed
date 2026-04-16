/*
 * Decompiled function
 * Entry address: 0x4ace30
 * Signature: undefined FUN_004ace30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 */

uint FUN_004ace30(int param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(param_1 + 0xfc);
  if (((uVar2 == 0) && (uVar2 = *(uint *)(in_ECX + 0x14), uVar2 != 0)) &&
     ((*(byte *)(uVar2 + 0x40) & 0x20) == 0)) {
    cVar1 = FUN_005df8f0();
    if (cVar1 == '\0') {
      cVar1 = FUN_005e0170();
      if (cVar1 != '\0') {
        return 1;
      }
    }
    return 0;
  }
  return uVar2 & 0xffffff00;
}

