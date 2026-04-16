/*
 * Decompiled function
 * Entry address: 0xcc3450
 * Signature: undefined FUN_00cc3450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115c9b8 @ 0x115c9b8 | (global)
 * CALLEE: _vsprintf @ 0x115cad2 | (global)
 * CALLEE: _fprintf @ 0x115cd35 | (global)
 * CALLEE: _fclose @ 0x115c668 | (global)
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 * TYPE: typedef va_list char * | typedef va_list char
 * TYPE: undefined4 | undefined4
 */

void FUN_00cc3450(undefined4 param_1,char *param_2)

{
  FILE *pFStack_410;
  char acStack_40c [1024];
  FILE *pFStack_c;
  va_list pcStack_8;
  
  pcStack_8 = &stack0x0000000c;
  if (DAT_0139034c == (FILE *)0x0) {
    pFStack_410 = (FILE *)FUN_0115c9b8(s_logging_txt_01426290,&DAT_01536ab4);
  }
  else {
    pFStack_410 = DAT_0139034c;
  }
  pFStack_c = pFStack_410;
  if (pFStack_410 != (FILE *)0x0) {
    _vsprintf(acStack_40c,param_2,pcStack_8);
    _fprintf(pFStack_c,s__s___s_01536ab8,param_1,acStack_40c);
  }
  if ((DAT_0139034c == (FILE *)0x0) && (pFStack_c != (FILE *)0x0)) {
    _fclose(pFStack_c);
  }
  return;
}

