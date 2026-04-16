/*
 * Decompiled function
 * Entry address: 0x4c6bd0
 * Signature: undefined FUN_004c6bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538910 @ 0x538910 | (global)
 * CALLEE: FUN_00538970 @ 0x538970 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: FILE * | FILE
 */

void FUN_004c6bd0(void)

{
  FILE *_File;
  undefined4 *in_ECX;
  
  if ((*(char *)((int)in_ECX + 0x1b) == '\0') &&
     (_File = (FILE *)FUN_00538910((int)in_ECX + 6), 0 < (int)_File)) {
    FUN_00538970(_File,*in_ECX,0xa08c);
    _fclose(_File);
  }
                    /* WARNING: Subroutine does not return */
  _free((void *)*in_ECX);
}

