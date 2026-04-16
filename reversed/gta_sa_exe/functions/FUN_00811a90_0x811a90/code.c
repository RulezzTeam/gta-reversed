/*
 * Decompiled function
 * Entry address: 0x811a90
 * Signature: undefined FUN_00811a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * CALLEE: FUN_00816260 @ 0x816260 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_00811a90(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  iVar3 = FUN_007ed540(param_1,&param_1,4);
  if (iVar3 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    puVar1 = (undefined4 *)(DAT_00c9ab84 + param_3);
    if (*(int *)(DAT_00c9ab84 + param_3) == 0) {
      iVar3 = FUN_00816260(param_3);
      if (iVar3 != 0) {
        *puVar1 = 1;
      }
    }
  }
  return iVar2;
}

