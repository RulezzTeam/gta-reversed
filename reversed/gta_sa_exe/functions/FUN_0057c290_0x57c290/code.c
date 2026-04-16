/*
 * Decompiled function
 * Entry address: 0x57c290
 * Signature: undefined FUN_0057c290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00719500 @ 0x719500 | (global)
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: FUN_00719800 @ 0x719800 | (global)
 * CALLEE: FUN_00734750 @ 0x734750 | (global)
 * CALLEE: FUN_00573a60 @ 0x573a60 | (global)
 * CALLEE: FUN_00506ff0 @ 0x506ff0 | (global)
 * CALLEE: FUN_0057b750 @ 0x57b750 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_0057c290(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x32) == '\0') {
    FUN_00719500(0x437f0000);
    FUN_00727350();
    FUN_00719800();
    FUN_00734750();
    FUN_00573a60();
    *(undefined1 *)(in_ECX + 0x1ae9) = 1;
    cVar1 = FUN_00506ff0();
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x1ae9) = 0;
    }
    if (*(char *)(in_ECX + 0x15d) == '*') {
      *(byte *)(in_ECX + 0x15d) = ((*(char *)(in_ECX + 0xe9) == '\0') - 1U & 0xf9) + 0x29;
    }
    if ((*(int *)(in_ECX + 0x54) == 0) &&
       ((&DAT_008ce012)[*(char *)(in_ECX + 0x15d) * 0xe2] == '\x01')) {
      *(undefined4 *)(in_ECX + 0x54) = 1;
    }
    FUN_0057b750();
    return;
  }
  return;
}

