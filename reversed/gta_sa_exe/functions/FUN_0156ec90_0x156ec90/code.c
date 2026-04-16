/*
 * Decompiled function
 * Entry address: 0x156ec90
 * Signature: undefined FUN_0156ec90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0156ec90(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 * 6;
  cVar1 = (&DAT_0096eac0)[iVar2];
  for (iVar3 = 0; (-1 < cVar1 && (iVar3 < 6)); iVar3 = iVar3 + 1) {
    cVar1 = (&DAT_0096eac1)[iVar2 + iVar3];
  }
  (&DAT_0096eac0)[iVar2 + iVar3] = (char)param_2;
  param_2 = param_2 * 6;
  cVar1 = (&DAT_0096eac0)[param_2];
  for (iVar3 = 0; (-1 < cVar1 && (iVar3 < 6)); iVar3 = iVar3 + 1) {
    cVar1 = (&DAT_0096eac1)[param_2 + iVar3];
  }
  (&DAT_0096eac0)[param_2 + iVar3] = (char)param_1;
  return;
}

