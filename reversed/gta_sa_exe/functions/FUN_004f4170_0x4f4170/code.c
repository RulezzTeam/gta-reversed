/*
 * Decompiled function
 * Entry address: 0x4f4170
 * Signature: undefined FUN_004f4170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f3f60 @ 0x4f3f60 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004f4170(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0xf;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004f3f60(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}

