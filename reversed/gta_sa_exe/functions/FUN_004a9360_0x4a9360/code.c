/*
 * Decompiled function
 * Entry address: 0x4a9360
 * Signature: undefined FUN_004a9360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_004a9360(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined1 auStack_80 [128];
  
  iVar2 = FUN_0053cf30(param_1);
  iVar1 = *in_ECX;
  while( true ) {
    if (iVar1 == 0) {
      FUN_00821bb5(auStack_80,"Cannot Find Fx System Blueprint - %s",param_1);
      return 0;
    }
    if (iVar2 == *(int *)(iVar1 + 8)) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}

