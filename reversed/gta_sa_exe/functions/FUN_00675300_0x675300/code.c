/*
 * Decompiled function
 * Entry address: 0x675300
 * Signature: undefined FUN_00675300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004075a5 @ 0x594970 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int * | int
 * TYPE: char * | char
 */

void FUN_00675300(int *param_1)

{
  char *pcVar1;
  int in_ECX;
  int iVar2;
  
  do {
    pcVar1 = *(char **)(in_ECX + 0x14);
    if ((pcVar1 == (char *)0x0) || (iVar2 = 7, *pcVar1 != '\x06')) {
      iVar2 = 6;
    }
    thunk_FUN_004075a5();
    if (iVar2 == 6) {
      _rand();
      iVar2 = FUN_00821b40();
      if (iVar2 < 0x15) {
        _rand();
        iVar2 = FUN_00821b40();
        *param_1 = 5000 - iVar2;
      }
      else {
        *param_1 = -1;
      }
    }
    else if (iVar2 == 7) {
      _rand();
      iVar2 = FUN_00821b40();
      *param_1 = 5000 - iVar2;
    }
  } while (*(int *)(in_ECX + 0x14) == 0);
  return;
}

