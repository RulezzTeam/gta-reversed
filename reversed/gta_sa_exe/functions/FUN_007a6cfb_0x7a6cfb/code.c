/*
 * Decompiled function
 * Entry address: 0x7a6cfb
 * Signature: undefined FUN_007a6cfb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_007a6cfb(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(*(int *)(param_1 + 8) + uVar3 * 4) * 4);
      if (((*(int *)(in_ECX + 0x60) == *piVar1) && ((uint)piVar1[0xd] < param_2)) &&
         (iVar2 = FUN_00785538(), iVar2 == 0)) {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return 0;
}

