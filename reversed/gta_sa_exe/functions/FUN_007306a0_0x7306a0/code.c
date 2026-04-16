/*
 * Decompiled function
 * Entry address: 0x7306a0
 * Signature: undefined FUN_007306a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00730270 @ 0x730270 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_007306a0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_14 [20];
  
  iVar1 = (param_1 + -1) / 100;
  if (iVar1 < 0x10) {
    if ((&DAT_00c87e58)[iVar1 * 6] == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      (&DAT_00c87e54)[iVar1 * 6] = (&DAT_00c87e54)[iVar1 * 6] + -1;
      iVar4 = (&DAT_00c87e58)[iVar1 * 6] + -1;
      (&DAT_00c87e58)[iVar1 * 6] = iVar4;
      piVar2 = *(int **)((&DAT_00c87e5c)[iVar1 * 6] + iVar4 * 4);
    }
    *param_3 = (int)piVar2;
    if (piVar2 == (int *)0x0) {
LAB_0073071c:
      uVar3 = (**(code **)(*DAT_00c97c28 + 0x6c))(DAT_00c97c28,(iVar1 + 1) * 200,8,0x65,1,param_3,0)
      ;
      return uVar3;
    }
    (**(code **)(*piVar2 + 0x34))(piVar2,auStack_14);
  }
  else {
    iVar4 = FUN_00730270((iVar1 + 1) * 100);
    *param_3 = iVar4;
    if (iVar4 == 0) goto LAB_0073071c;
  }
  return 0;
}

