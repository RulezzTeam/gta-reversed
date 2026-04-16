/*
 * Decompiled function
 * Entry address: 0x4d5db0
 * Signature: undefined FUN_004d5db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00836c58 @ 0x836c58 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_004d5db0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_00b5f858 * 0x20;
  iVar2 = (int)(&DAT_00b5f208 + iVar3) - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  FUN_00836c58(&DAT_00b5f208 + iVar3);
  iVar3 = DAT_00b5f858 * 0x20;
  iVar2 = (int)(&DAT_00b5ebc8 + iVar3) - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  FUN_00836c58(&DAT_00b5ebc8 + iVar3);
  DAT_00b5f858 = DAT_00b5f858 + 1;
  return;
}

