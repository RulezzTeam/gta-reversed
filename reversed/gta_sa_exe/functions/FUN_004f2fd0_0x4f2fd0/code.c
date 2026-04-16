/*
 * Decompiled function
 * Entry address: 0x4f2fd0
 * Signature: undefined FUN_004f2fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: FUN_005389e0 @ 0x5389e0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * TYPE: FILE * | FILE
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_004f2fd0(void)

{
  FILE *_File;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  FUN_00538860();
  _File = (FILE *)thunk_FUN_008232d8("sa-utrax.dat",&DAT_00859c6c);
  FUN_005387d0(&DAT_00858b54);
  if ((int)_File < 1) {
    return 0;
  }
  uVar1 = FUN_005389e0(_File);
  if (uVar1 == 0) {
    _fclose(_File);
    return 0;
  }
  *(short *)((int)in_ECX + 6) = (short)(uVar1 / 0xc);
  uVar2 = FUN_0072f420(uVar1,0);
  *in_ECX = uVar2;
  FUN_00538950(_File,uVar2,uVar1);
  _fclose(_File);
  return 1;
}

