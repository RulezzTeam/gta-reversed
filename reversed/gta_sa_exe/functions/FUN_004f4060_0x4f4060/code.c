/*
 * Decompiled function
 * Entry address: 0x4f4060
 * Signature: undefined FUN_004f4060(char * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f3f60 @ 0x4f3f60 | (global)
 * TYPE: char | char
 */

void FUN_004f4060(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004f3f60(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}

