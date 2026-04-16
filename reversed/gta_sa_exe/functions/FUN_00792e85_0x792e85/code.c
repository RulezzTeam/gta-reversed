/*
 * Decompiled function
 * Entry address: 0x792e85
 * Signature: undefined FUN_00792e85(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00792e85(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0xc);
  while( true ) {
    if (iVar2 == 0) {
      return param_1;
    }
    iVar1 = *(int *)(iVar2 + 0x10);
    if (((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 4)) break;
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  FUN_007921dc();
  return 0;
}

