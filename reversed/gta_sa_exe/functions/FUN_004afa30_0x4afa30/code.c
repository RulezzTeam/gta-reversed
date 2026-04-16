/*
 * Decompiled function
 * Entry address: 0x4afa30
 * Signature: undefined FUN_004afa30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

char FUN_004afa30(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    return '\0';
  }
  if (*(int *)(param_1 + 0x730) == 0) {
    cVar1 = FUN_005e0170();
    if (cVar1 != '\0') {
      cVar1 = FUN_005e0170();
      if (cVar1 != '\0') {
        cVar1 = FUN_005f7f40(param_1,*(undefined4 *)(in_ECX + 0x14));
        return '\x01' - (cVar1 != '\0');
      }
    }
  }
  return '\0';
}

