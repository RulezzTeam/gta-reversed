/*
 * Decompiled function
 * Entry address: 0x1457ddc
 * Signature: undefined FUN_01457ddc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x1472f2c | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

bool FUN_01457ddc(char *param_1)

{
  int iVar1;
  char *in_ECX;
  
  iVar1 = __stricmp(param_1,in_ECX);
  return iVar1 == 0;
}

