/*
 * Decompiled function
 * Entry address: 0x69fbd0
 * Signature: undefined FUN_0069fbd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_0069fbd0(int param_1)

{
  char cVar1;
  char *pcVar2;
  int in_ECX;
  
  pcVar2 = (char *)(in_ECX + 0x24);
  param_1 = param_1 - (int)pcVar2;
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}

