/*
 * Decompiled function
 * Entry address: 0x4e9720
 * Signature: undefined FUN_004e9720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_004e9720(char param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_1;
  if ((&DAT_00b62980)[iVar2 * 8] != param_2) {
    puVar1 = (undefined4 *)(&DAT_00b6299c + iVar2 * 0x20);
    iVar3 = 7;
    do {
      *puVar1 = puVar1[-1];
      puVar1 = puVar1 + -1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (&DAT_00b62980)[iVar2 * 8] = param_2;
  }
  return;
}

