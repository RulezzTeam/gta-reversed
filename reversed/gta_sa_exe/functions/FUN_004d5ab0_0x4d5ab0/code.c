/*
 * Decompiled function
 * Entry address: 0x4d5ab0
 * Signature: undefined FUN_004d5ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_004d5ab0(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = DAT_00bc3ff4 * 0x20 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(&DAT_00bc2cc0 + iVar2)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  DAT_00bc3ff4 = DAT_00bc3ff4 + 1;
  (&DAT_00bc2cc0)[DAT_00bc3ff4 * 0x20] = 0;
  return;
}

