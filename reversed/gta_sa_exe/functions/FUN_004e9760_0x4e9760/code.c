/*
 * Decompiled function
 * Entry address: 0x4e9760
 * Signature: undefined FUN_004e9760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_004e9760(char param_1,int param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_1;
  if ((&DAT_00b620c0)[iVar2 * 0x28] != param_2) {
    puVar1 = (undefined4 *)(&DAT_00b6215c + iVar2 * 0xa0);
    iVar3 = 0x27;
    do {
      *puVar1 = puVar1[-1];
      puVar1 = puVar1 + -1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (&DAT_00b620c0)[iVar2 * 0x28] = param_2;
    *(undefined1 *)(iVar2 + 8 + in_ECX) = 0;
  }
  return;
}

