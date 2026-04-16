/*
 * Decompiled function
 * Entry address: 0x573a00
 * Signature: undefined FUN_00573a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00507150 @ 0x507150 | (global)
 * CALLEE: FUN_00507e10 @ 0x507e10 | (global)
 * CALLEE: FUN_0057c660 @ 0x57c660 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00573a00(char param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x52) != '\0') {
    cVar1 = FUN_00507150();
    if (cVar1 == '\0') {
      param_1 = *(char *)(in_ECX + 0x52) + param_1;
      *(char *)(in_ECX + 0x52) = param_1;
      if (param_1 < '\x01') {
        *(undefined1 *)(in_ECX + 0x52) = 0xd;
      }
      if ('\r' < *(char *)(in_ECX + 0x52)) {
        *(undefined1 *)(in_ECX + 0x52) = 1;
      }
      FUN_00507e10(*(undefined1 *)(in_ECX + 0x52));
      FUN_0057c660();
    }
  }
  return;
}

