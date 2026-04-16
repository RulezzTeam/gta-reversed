/*
 * Decompiled function
 * Entry address: 0x4f3050
 * Signature: undefined FUN_004f3050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_00538990 @ 0x538990 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: FILE * | FILE
 * TYPE: void * | void
 * TYPE: int | int
 */

void * FUN_004f3050(int param_1)

{
  FILE *_File;
  void *pvVar1;
  int *in_ECX;
  
  if ((int)(uint)*(ushort *)((int)in_ECX + 6) <= param_1) {
    return (void *)0x0;
  }
  FUN_00538860();
  _File = (FILE *)thunk_FUN_008232d8("sa-ufiles.dat",&DAT_00859c6c);
  FUN_005387d0(&DAT_00858b54);
  if ((int)_File < 0) {
    return (void *)0x0;
  }
  param_1 = param_1 * 0xc;
  pvVar1 = operator_new(*(int *)(param_1 + 4 + *in_ECX) + 1);
  FUN_00538990(_File,*(undefined4 *)(param_1 + *in_ECX),0);
  FUN_00538950(_File,pvVar1,*(undefined4 *)(param_1 + 4 + *in_ECX));
  _fclose(_File);
  *(undefined1 *)((int)pvVar1 + *(int *)(param_1 + 4 + *in_ECX)) = 0;
  return pvVar1;
}

