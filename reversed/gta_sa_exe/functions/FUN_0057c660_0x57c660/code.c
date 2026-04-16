/*
 * Decompiled function
 * Entry address: 0x57c660
 * Signature: undefined FUN_0057c660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538970 @ 0x538970 | (global)
 * CALLEE: FUN_0052d200 @ 0x52d200 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_007f2c60 @ 0x7f2c60 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 */

void FUN_0057c660(void)

{
  FILE *_File;
  int in_ECX;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_00538860();
  _File = (FILE *)thunk_FUN_008232d8("gta_sa.set",&PTR_DAT_00865680);
  uStack_b = 0x54;
  uStack_a = 0x1d;
  uStack_9 = 0x5f;
  if (_File != (FILE *)0x0) {
    FUN_00538970(_File,&DAT_00865588,4);
    FUN_0052d200(_File);
    FUN_00538970(_File,&DAT_00b6ec1c,4);
    FUN_00538970(_File,0xba6745,1);
    FUN_00538970(_File,&DAT_00c1cc02,1);
    FUN_00538970(_File,&DAT_00c1cc03,1);
    FUN_00538970(_File,in_ECX + 0x4f,1);
    FUN_00538970(_File,in_ECX + 0x50,1);
    FUN_00538970(_File,in_ECX + 0x52,1);
    FUN_00538970(_File,in_ECX + 0x4d,1);
    FUN_00538970(_File,in_ECX + 0x51,1);
    FUN_00538970(_File,in_ECX + 0x3c,4);
    FUN_00538970(_File,in_ECX + 0xc4,1);
    FUN_00538970(_File,in_ECX + 0xc5,1);
    FUN_00538970(_File,in_ECX + 200,4);
    uStack_8 = FUN_0049ea50();
    FUN_00538970(_File,&uStack_8,4);
    FUN_00538970(_File,&uStack_b,1);
    FUN_00538970(_File,in_ECX + 0x40,4);
    FUN_00538970(_File,in_ECX + 0x44,1);
    FUN_00538970(_File,in_ECX + 0x4b,1);
    FUN_00538970(_File,in_ECX + 0x4c,1);
    FUN_00538970(_File,in_ECX + 0xd4,4);
    FUN_00538970(_File,in_ECX + 0xd0,1);
    FUN_00538970(_File,in_ECX + 0x84,1);
    FUN_00538970(_File,in_ECX + 0x21,1);
    FUN_00538970(_File,in_ECX + 0x24,4);
    FUN_00538970(_File,in_ECX + 0xb0,1);
    FUN_00538970(_File,in_ECX + 0xe8,1);
    FUN_00538970(_File,&uStack_a,1);
    FUN_00538970(_File,in_ECX + 0xb1,1);
    FUN_00538970(_File,in_ECX + 0xb2,1);
    FUN_00538970(_File,in_ECX + 0xb3,1);
    FUN_00538970(_File,in_ECX + 0xb4,1);
    FUN_00538970(_File,in_ECX + 0xb5,1);
    FUN_00538970(_File,in_ECX + 0xb6,1);
    FUN_00538970(_File,in_ECX + 0x4a,1);
    FUN_00538970(_File,in_ECX + 0xac,4);
    uStack_4 = FUN_007f2c60();
    FUN_00538970(_File,&uStack_4,4);
    FUN_00538970(_File,&uStack_9,1);
    _fclose(_File);
  }
  FUN_005387d0(&DAT_00858b54);
  return;
}

