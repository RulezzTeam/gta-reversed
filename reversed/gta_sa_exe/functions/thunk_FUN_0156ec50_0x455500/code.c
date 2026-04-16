/*
 * Decompiled function
 * Entry address: 0x455500
 * Signature: undefined thunk_FUN_0156ec50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

int thunk_FUN_0156ec50(char *param_1)

{
  int iVar1;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = __stricmp("PROP_3",param_1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = __stricmp("PROP_4",param_1);
  return (-(uint)(iVar1 != 0) & 0xfffffffe) + 2;
}

