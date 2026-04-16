/*
 * Decompiled function
 * Entry address: 0x825408
 * Signature: undefined ___lc_lctostr(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: __strcats @ 0x825312 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    ___lc_lctostr
   
   Library: Visual Studio 2003 Release */

void ___lc_lctostr(undefined4 param_1,int param_2)

{
  FUN_00826590(param_1,param_2);
  if (*(char *)(param_2 + 0x40) != '\0') {
    __strcats(param_1,2,&DAT_00888250,(char *)(param_2 + 0x40));
  }
  if (*(char *)(param_2 + 0x80) != '\0') {
    __strcats(param_1,2,&DAT_0088824c,(char *)(param_2 + 0x80));
  }
  return;
}

