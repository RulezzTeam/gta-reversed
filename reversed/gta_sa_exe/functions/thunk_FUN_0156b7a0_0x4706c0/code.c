/*
 * Decompiled function
 * Entry address: 0x4706c0
 * Signature: undefined thunk_FUN_0156b7a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: int | int
 */

int thunk_FUN_0156b7a0(char *param_1)

{
  char cVar1;
  int in_ECX;
  char *pcVar2;
  
  pcVar2 = (char *)(in_ECX + 8 + (uint)*(ushort *)(in_ECX + 0xa44) * 0x20);
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *(short *)(in_ECX + 0xa44) = *(short *)(in_ECX + 0xa44) + 1;
  return *(ushort *)(in_ECX + 0xa44) - 1;
}

