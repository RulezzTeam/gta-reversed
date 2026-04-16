/*
 * Decompiled function
 * Entry address: 0x44cd50
 * Signature: undefined thunk_FUN_0156e3e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 */

void thunk_FUN_0156e3e0(int param_1,char *param_2,undefined1 param_3)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    return;
  }
  *in_ECX = param_1;
  *(undefined1 *)((int)in_ECX + 0x39) = param_3;
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(in_ECX + 1) = 0;
    return;
  }
  _strncpy((char *)(in_ECX + 1),param_2,10);
  return;
}

