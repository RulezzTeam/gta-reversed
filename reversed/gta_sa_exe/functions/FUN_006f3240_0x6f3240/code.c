/*
 * Decompiled function
 * Entry address: 0x6f3240
 * Signature: undefined FUN_006f3240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

void FUN_006f3240(char param_1)

{
  char *pcVar1;
  
  pcVar1 = &DAT_00c27aec;
  do {
    if (*pcVar1 == param_1) {
      pcVar1[1] = '\0';
      *pcVar1 = '\0';
      DAT_00c279d4 = DAT_00c279d4 + -1;
    }
    pcVar1 = pcVar1 + 0x20;
  } while ((int)pcVar1 < 0xc2b96c);
  return;
}

