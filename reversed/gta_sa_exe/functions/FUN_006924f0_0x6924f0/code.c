/*
 * Decompiled function
 * Entry address: 0x6924f0
 * Signature: undefined FUN_006924f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined1 FUN_006924f0(char param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x18) == '\0') && (*(char *)(in_ECX + 0x19) == '\0')) {
    if (param_1 == '\x04') {
      *(undefined2 *)(in_ECX + 0xc) = 0;
    }
    uVar1 = DAT_00b7cb84;
    *(char *)(in_ECX + 0x24) = param_1;
    *(undefined4 *)(in_ECX + 8) = uVar1;
    *(undefined1 *)(in_ECX + 0x1b) = 1;
    return 1;
  }
  return 0;
}

