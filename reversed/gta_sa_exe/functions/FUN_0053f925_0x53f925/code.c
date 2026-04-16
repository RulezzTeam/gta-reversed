/*
 * Decompiled function
 * Entry address: 0x53f925
 * Signature: undefined FUN_0053f925(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0053f925(short param_1,byte param_2,int param_3)

{
  char in_AL;
  int in_ECX;
  
  if ((in_AL != '\0') && (DAT_00b5f851 == '\0')) {
    if (param_2 == 0) {
      *(undefined2 *)(in_ECX + 0x10c) = 0;
      *(undefined1 *)(in_ECX + 0x110) = 0;
      return;
    }
    if ((*(uint *)(in_ECX + 300) <= DAT_00b7cb84) || (*(byte *)(in_ECX + 0x130) < param_2)) {
      if (*(short *)(in_ECX + 0x10c) < param_1) {
        *(short *)(in_ECX + 0x10c) = param_1;
        *(byte *)(in_ECX + 0x110) = param_2;
      }
      *(uint *)(in_ECX + 300) = DAT_00b7cb84 + param_3;
      *(byte *)(in_ECX + 0x130) = param_2;
    }
  }
  return;
}

