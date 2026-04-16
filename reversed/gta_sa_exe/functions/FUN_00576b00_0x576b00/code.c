/*
 * Decompiled function
 * Entry address: 0x576b00
 * Signature: undefined FUN_00576b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_00576b00(void)

{
  int in_EAX;
  int unaff_ESI;
  char *in_stack_00000010;
  char *in_stack_00000014;
  
  (&DAT_008ce02e)[in_EAX * 0xe2] = 0x10;
  _strncpy(s_FEP_STA_008ce008 + *(char *)(unaff_ESI + 0x15d) * 0xe2,in_stack_00000010,8);
  _strncpy(s_FES_PLA_008ce013 + *(char *)(unaff_ESI + 0x15d) * 0xe2,in_stack_00000014,8);
  return;
}

