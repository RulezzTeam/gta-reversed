/*
 * Decompiled function
 * Entry address: 0x57d731
 * Signature: undefined FUN_0057d731(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_00561af0 @ 0x561af0 | (global)
 * CALLEE: FUN_00746870 @ 0x746870 | (global)
 * CALLEE: FUN_00541dd0 @ 0x541dd0 | (global)
 * CALLEE: FUN_00579330 @ 0x579330 | (global)
 * CALLEE: FUN_0053d690 @ 0x53d690 | (global)
 * CALLEE: FUN_0053d840 @ 0x53d840 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00561b00 @ 0x561b00 | (global)
 * CALLEE: FUN_00573330 @ 0x573330 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

undefined4 FUN_0057d731(void)

{
  FILE *_File;
  FILE *_File_00;
  int iVar1;
  int unaff_EBP;
  
  FUN_00821bb5(s__00b71670,"MPACK//MPACK%d//SCR.SCM");
  _File = (FILE *)thunk_FUN_008232d8(s__00b71670,&DAT_00859c6c);
  FUN_00821bb5(s__00b71670,"MPACK//MPACK%d//TEXT.GXT",DAT_00b72910);
  _File_00 = (FILE *)thunk_FUN_008232d8(s__00b71670,&DAT_00859c6c);
  FUN_005387d0(&DAT_00858b54);
  if ((0 < (int)_File) && (_fclose(_File), 0 < (int)_File_00)) {
    _fclose(_File_00);
    return 1;
  }
  if (0 < (int)_File_00) {
    _fclose(_File_00);
  }
  FUN_00561af0();
  do {
    FUN_00746870();
    FUN_00541dd0();
    FUN_00579330("NO_PAK",1,0);
    FUN_0053d690(0,0,0,0,0,0,0);
    FUN_0053d840();
    FUN_0053fb70(0);
    if (((DAT_00b733cc != 0) && (DAT_00b7315c == 0)) || ((DAT_00b733ea != 0 && (DAT_00b7317a == 0)))
       ) break;
    iVar1 = FUN_0053fb70(0);
  } while ((*(short *)(iVar1 + 0x20) == 0) || (*(short *)(iVar1 + 0x50) != 0));
  FUN_00561b00();
  DAT_00b72910 = 0;
  FUN_00573330();
  *(undefined1 *)(unaff_EBP + 0x33) = 0;
  return 0;
}

