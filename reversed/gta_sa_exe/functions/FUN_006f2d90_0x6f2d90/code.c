/*
 * Decompiled function
 * Entry address: 0x6f2d90
 * Signature: undefined FUN_006f2d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void FUN_006f2d90(undefined4 param_1,char *param_2)

{
  char cVar1;
  int in_ECX;
  char *pcVar2;
  
  if (*(int *)(in_ECX + 0xf0) != 0xf) {
    *(undefined4 *)(*(int *)(in_ECX + 0xf0) * 0x10 + in_ECX) = param_1;
    pcVar2 = (char *)(*(int *)(in_ECX + 0xf0) * 0x10 + 4 + in_ECX);
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    *(int *)(in_ECX + 0xf0) = *(int *)(in_ECX + 0xf0) + 1;
  }
  return;
}

