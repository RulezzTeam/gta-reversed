/*
 * Decompiled function
 * Entry address: 0x4e96c0
 * Signature: undefined FUN_004e96c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004e96c0(char param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if ((-1 < param_2) && (iVar3 = (int)param_1, *(char *)(&DAT_00b62b40 + iVar3 * 5) != param_2)) {
    iVar2 = 0x13;
    do {
      *(undefined1 *)((int)&DAT_00b62b40 + iVar3 * 0x14 + iVar2) =
           *(undefined1 *)(iVar2 + 0xb62b3f + iVar3 * 0x14);
      iVar2 = iVar2 + -1;
    } while (0 < iVar2);
    *(char *)(&DAT_00b62b40 + iVar3 * 5) = param_2;
    pcVar1 = (char *)(iVar3 + 8 + in_ECX);
    *pcVar1 = *pcVar1 + '\x01';
  }
  return;
}

