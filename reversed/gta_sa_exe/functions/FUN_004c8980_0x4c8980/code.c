/*
 * Decompiled function
 * Entry address: 0x4c8980
 * Signature: undefined FUN_004c8980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_004c8980(char *param_1)

{
  int in_ECX;
  
  if (param_1 != (char *)0x0) {
    _strncpy((char *)(in_ECX + 0x28),param_1,8);
    return;
  }
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}

