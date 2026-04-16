/*
 * Decompiled function
 * Entry address: 0x59f180
 * Signature: undefined FUN_0059f180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c84b0 @ 0x4c84b0 | (global)
 * CALLEE: FUN_00534310 @ 0x534310 | (global)
 * TYPE: int | int
 */

void FUN_0059f180(void)

{
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x140) & 0x2000000) == 0) {
    if (((*(short *)(in_ECX + 0x14a) != -1) && (*(char *)(in_ECX + 0x13c) == '\x03')) &&
       ((char)*(uint *)(in_ECX + 0x140) < '\0')) {
      DAT_00b4e47c = *(undefined4 *)(in_ECX + 0x16c);
      FUN_004c84b0(*(undefined1 *)(in_ECX + 0x14c),*(undefined1 *)(in_ECX + 0x14d),
                   *(undefined1 *)(in_ECX + 0x14e),*(undefined1 *)(in_ECX + 0x14f));
    }
    FUN_00534310();
    return;
  }
  return;
}

