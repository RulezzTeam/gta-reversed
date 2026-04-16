/*
 * Decompiled function
 * Entry address: 0x41b950
 * Signature: undefined thunk_FUN_01562000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: int | int
 */

void thunk_FUN_01562000(void)

{
  short sVar1;
  int in_ECX;
  int iVar2;
  
  *(short *)(in_ECX + 0x88) = *(short *)(in_ECX + 0x88) + -1;
  sVar1 = 0;
  if (0 < *(short *)(in_ECX + 0x88)) {
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      *(undefined4 *)(in_ECX + 0x68 + iVar2 * 4) = *(undefined4 *)(in_ECX + 0x6c + iVar2 * 4);
    } while (sVar1 < *(short *)(in_ECX + 0x88));
  }
  return;
}

