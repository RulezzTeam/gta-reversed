/*
 * Decompiled function
 * Entry address: 0x1169330
 * Signature: undefined FUN_01169330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 */

int FUN_01169330(char *param_1)

{
  size_t sVar1;
  int in_ECX;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  sVar1 = _strlen(param_1);
  if (((sVar1 < 2) || (*param_1 != '\\')) || (param_1[1] != 'u')) {
    for (iStack_10 = 0; sVar1 = _strlen(param_1), iStack_10 < (int)sVar1; iStack_10 = iStack_10 + 1)
    {
      if (param_1[iStack_10] == '\n') {
        *(undefined1 *)(in_ECX + iStack_8 + 0x2c) = 0x5c;
        *(undefined1 *)(in_ECX + iStack_8 + 0x2d) = 0x6e;
        iStack_8 = iStack_8 + 2;
      }
      else {
        *(char *)(in_ECX + iStack_8 + 0x2c) = param_1[iStack_10];
        iStack_8 = iStack_8 + 1;
      }
    }
  }
  else {
    for (iStack_c = 0; sVar1 = _strlen(param_1), iStack_c < (int)sVar1; iStack_c = iStack_c + 2) {
      if (((param_1[iStack_c] == '0') && (param_1[iStack_c + 1] == 'A')) &&
         ((param_1[iStack_c + 2] == '0' && (param_1[iStack_c + 3] == '0')))) {
        *(undefined1 *)(in_ECX + iStack_8 + 0x2c) = 0x35;
        *(undefined1 *)(in_ECX + iStack_8 + 0x2d) = 0x43;
        *(undefined1 *)(in_ECX + iStack_8 + 0x2e) = 0x30;
        *(undefined1 *)(in_ECX + iStack_8 + 0x2f) = 0x30;
        *(undefined1 *)(in_ECX + iStack_8 + 0x30) = 0x36;
        *(undefined1 *)(in_ECX + iStack_8 + 0x31) = 0x45;
        *(undefined1 *)(in_ECX + iStack_8 + 0x32) = 0x30;
        *(undefined1 *)(in_ECX + iStack_8 + 0x33) = 0x30;
        iStack_8 = iStack_8 + 8;
        iStack_c = iStack_c + 2;
      }
      else {
        if (((param_1[iStack_c] == '0') && (param_1[iStack_c + 1] == '0')) &&
           ((param_1[iStack_c + 2] == '0' && (param_1[iStack_c + 3] == '0')))) {
          *(undefined1 *)(in_ECX + iStack_8 + 0x2c) = 0;
          *(undefined1 *)(in_ECX + iStack_8 + 0x2d) = 0;
          *(undefined1 *)(in_ECX + iStack_8 + 0x2e) = 0;
          *(undefined1 *)(in_ECX + iStack_8 + 0x2f) = 0;
          iStack_8 = iStack_8 + 4;
          break;
        }
        *(char *)(in_ECX + iStack_8 + 0x2c) = param_1[iStack_c];
        *(char *)(in_ECX + iStack_8 + 0x2d) = param_1[iStack_c + 1];
        iStack_8 = iStack_8 + 2;
      }
    }
  }
  *(undefined1 *)(in_ECX + iStack_8 + 0x2c) = 0;
  return in_ECX + 0x2c;
}

