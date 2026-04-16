/*
 * Decompiled function
 * Entry address: 0x718660
 * Signature: undefined FUN_00718660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 */

void FUN_00718660(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_2;
  pcVar1 = param_1;
  if (cVar2 != '\0') {
    do {
      *pcVar1 = cVar2;
      cVar2 = pcVar1[(int)(param_2 + (1 - (int)param_1))];
      pcVar1 = pcVar1 + 1;
    } while (cVar2 != '\0');
  }
  *pcVar1 = '\0';
  return;
}

