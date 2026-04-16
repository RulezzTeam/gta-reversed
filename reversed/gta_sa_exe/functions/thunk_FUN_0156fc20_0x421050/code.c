/*
 * Decompiled function
 * Entry address: 0x421050
 * Signature: undefined thunk_FUN_0156fc20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

void thunk_FUN_0156fc20(char param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x180) != '\0') {
    if (*(char *)(in_ECX + 0x181) != '\0') {
      *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(DAT_015605c0 + 0x33fc9416);
      *(undefined1 *)(in_ECX + 0x181) = 0;
    }
    if ((uint)(*(int *)(in_ECX + 0x17c) + *(int *)(in_ECX + 0x178)) <= DAT_00b7cb84) {
      *(uint *)(in_ECX + 0x178) = DAT_00b7cb84;
      *(undefined4 *)(in_ECX + 0x17c) = 3000;
      *(undefined1 *)(in_ECX + 0x180) = 1;
      *(char *)(in_ECX + 0x174) = *(char *)(in_ECX + 0x174) + param_1;
    }
  }
  return;
}

