/*
 * Decompiled function
 * Entry address: 0x540340
 * Signature: undefined FUN_00540340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

undefined1 FUN_00540340(char param_1)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) == 0) {
    if (*(short *)(in_ECX + 0x22) != 0) {
      return 1;
    }
    if (param_1 != '\0') {
      if (*(short *)(in_ECX + 0x20) != 0) {
        return 2;
      }
      if (*(short *)(in_ECX + 0x1c) != 0) {
        return 3;
      }
      if (*(short *)(in_ECX + 0x1e) != 0) {
        return 4;
      }
    }
  }
  return 0;
}

