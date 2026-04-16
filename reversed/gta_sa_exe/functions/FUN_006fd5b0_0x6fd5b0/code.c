/*
 * Decompiled function
 * Entry address: 0x6fd5b0
 * Signature: undefined FUN_006fd5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined4 FUN_006fd5b0(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (3 < param_2) {
    _rand();
    cVar1 = FUN_00821b40();
    *param_1 = 'A' - cVar1;
    _rand();
    cVar1 = FUN_00821b40();
    param_1[1] = 'A' - cVar1;
    _rand();
    cVar1 = FUN_00821b40();
    param_1[2] = '0' - cVar1;
    _rand();
    cVar1 = FUN_00821b40();
    iVar2 = 4;
    param_1[3] = '0' - cVar1;
    if (4 < param_2) {
      do {
        param_1[iVar2] = ' ';
        _rand();
        cVar1 = FUN_00821b40();
        param_1[iVar2 + 1] = '0' - cVar1;
        _rand();
        cVar1 = FUN_00821b40();
        param_1[iVar2 + 2] = 'A' - cVar1;
        _rand();
        cVar1 = FUN_00821b40();
        param_1[iVar2 + 3] = 'A' - cVar1;
        iVar2 = iVar2 + 4;
      } while (iVar2 < param_2);
    }
    return 1;
  }
  return 0;
}

