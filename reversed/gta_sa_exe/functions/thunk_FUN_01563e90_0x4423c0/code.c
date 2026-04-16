/*
 * Decompiled function
 * Entry address: 0x4423c0
 * Signature: undefined thunk_FUN_01563e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01563e90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       char param_5,int param_6,undefined1 param_7)

{
  int iVar1;
  
  if (DAT_0096a8a0 == 2) {
    FUN_0050bf00(0,0,0);
    thunk_FUN_0040116d(0x3f000000,1);
  }
  DAT_0096a8a0 = 0;
  iVar1 = FUN_0053fb70(0);
  *(byte *)(iVar1 + 0x10f) = *(byte *)(iVar1 + 0x10f) & 0xfe;
  DAT_0096a8d4 = param_1;
  _DAT_0096a8a4 = param_4;
  DAT_0096a8d8 = param_2;
  DAT_0096a8a0 = (-(uint)(param_5 != '\0') & 3) + 1;
  DAT_0096a8dc = param_3;
  DAT_0096a89c = DAT_00b7cb84;
  DAT_0096a898 = param_6;
  if (param_6 != 0) {
    FUN_00571b70(&DAT_0096a898);
    DAT_0096a894 = param_7;
    return;
  }
  DAT_0096a894 = param_7;
  return;
}

