/*
 * Decompiled function
 * Entry address: 0x5b2ad0
 * Signature: undefined FUN_005b2ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538910 @ 0x538910 | (global)
 * CALLEE: FUN_00538970 @ 0x538970 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: FILE * | FILE
 */

void FUN_005b2ad0(void)

{
  FILE *_File;
  
  if (DAT_00bc40a0 == 1) {
    _File = (FILE *)FUN_00538910(PTR_s_MODELS_CINFO_BIN_008d0f84);
    FUN_00538970(_File,&DAT_00bc40a8,4);
    FUN_00538970(_File,DAT_00bc40a4,DAT_00bc40a8 * 0x30);
    FUN_00538970(_File,&DAT_00bc40b4,4);
    FUN_00538970(_File,DAT_00bc4098,DAT_00bc40b4 * 4);
    FUN_00538970(_File,DAT_00bc4094,0x3400);
    FUN_00538970(_File,&DAT_00bc40b8,4);
    FUN_00538970(_File,DAT_00bc4090,DAT_00bc40b8 * 0x18);
    FUN_00538970(_File,&DAT_00bc40b0,4);
    FUN_00538970(_File,DAT_00bc40ac,DAT_00bc40b0 * 0x14);
    _fclose(_File);
  }
  if (DAT_00bc40ac != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(DAT_00bc40ac);
  }
  if (DAT_00bc40a4 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(DAT_00bc40a4);
  }
                    /* WARNING: Subroutine does not return */
  _free(DAT_00bc4098);
}

