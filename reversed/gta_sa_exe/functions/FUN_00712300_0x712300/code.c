/*
 * Decompiled function
 * Entry address: 0x712300
 * Signature: undefined FUN_00712300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 */

void FUN_00712300(void)

{
  char *pcVar1;
  
  pcVar1 = &DAT_00c6a8ef;
  do {
    if (*pcVar1 != '\0') {
      *pcVar1 = '\0';
    }
    pcVar1 = pcVar1 + 0x44;
  } while ((int)pcVar1 < 0xc6aa87);
  DAT_00c6a8a4 = 0;
  return;
}

