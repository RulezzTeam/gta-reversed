/*
 * Decompiled function
 * Entry address: 0x407610
 * Signature: undefined thunk_FUN_01567b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01564a90 @ 0x4067b0 | (global)
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int thunk_FUN_01567b90(char *param_1,undefined1 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  pcVar2 = &DAT_008e48d8;
  do {
    if (*pcVar2 == '\0') {
      pcVar2 = param_1;
      do {
        cVar1 = *pcVar2;
        pcVar2[(int)(&DAT_008e48d8 + (iVar4 * 0x30 - (int)param_1))] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      uVar3 = thunk_FUN_01564a90(param_1,0);
      (&DAT_008e4904)[iVar4 * 0xc] = uVar3;
      (&DAT_008e4900)[iVar4 * 0x30] = param_2;
      return iVar4;
    }
    pcVar2 = pcVar2 + 0x30;
    iVar4 = iVar4 + 1;
  } while ((int)pcVar2 < 0x8e4a58);
  return 0;
}

