/*
 * Decompiled function
 * Entry address: 0x4c5a20
 * Signature: undefined FUN_004c5a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_004c5a20(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0053cf30(param_1);
  while( true ) {
    if (param_3 < param_2) {
      return 0;
    }
    iVar1 = (&DAT_00a9b0c8)[param_2];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == iVar2)) break;
    param_2 = param_2 + 1;
  }
  return iVar1;
}

