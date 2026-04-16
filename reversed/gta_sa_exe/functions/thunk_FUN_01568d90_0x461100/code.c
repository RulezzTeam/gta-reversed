/*
 * Decompiled function
 * Entry address: 0x461100
 * Signature: undefined thunk_FUN_01568d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01568d90(void)

{
  FILE *_File;
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_00a43438;
  for (iVar2 = 0x51; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = &DAT_01010101;
    puVar3 = puVar3 + 1;
  }
  DAT_00a43584 = 0;
  *(undefined1 *)puVar3 = 1;
  _File = (FILE *)thunk_FUN_008232d8("data\\paths\\roadblox.dat",&DAT_00859c6c);
  FUN_00538950(_File,&DAT_00a43580,4);
  FUN_00538950(_File,&DAT_00a435a0,0x514);
  _fclose(_File);
  puVar1 = &DAT_00a43ad0;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x1c;
  } while ((int)puVar1 < 0xa43c90);
  return;
}

