/*
 * Decompiled function
 * Entry address: 0x4c59b0
 * Signature: undefined FUN_004c59b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_004c59b0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = (&DAT_00a9b0c8)[iVar2];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_1)) break;
    iVar2 = iVar2 + 1;
    if (19999 < iVar2) {
      return 0;
    }
  }
  if (param_2 == (int *)0x0) {
    return iVar1;
  }
  *param_2 = iVar2;
  return iVar1;
}

