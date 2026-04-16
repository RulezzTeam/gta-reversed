/*
 * Decompiled function
 * Entry address: 0x730740
 * Signature: undefined FUN_00730740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_00730740(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_1 == 0) {
    return;
  }
  while (uVar3 = DAT_00c87fe4, DAT_00c87fd8 != 0) {
    DAT_00c87fd4 = DAT_00c87fd4 + -1;
    DAT_00c87fd8 = DAT_00c87fd8 + -1;
    piVar1 = *(int **)(DAT_00c87fdc + DAT_00c87fd8 * 4);
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1 = param_1 + -1;
    if (param_1 == 0) {
      return;
    }
  }
  do {
    if (param_1 == 0) {
      DAT_00c87fe4 = uVar3;
      return;
    }
    if (0xf < iVar4) {
      DAT_00c87fe4 = uVar3;
      return;
    }
    if ((&DAT_00c87e58)[uVar3 * 6] == 0) {
LAB_007307d0:
      iVar4 = iVar4 + 1;
    }
    else {
      iVar2 = (&DAT_00c87e58)[uVar3 * 6] + -1;
      DAT_00c87fe4 = uVar3;
      (&DAT_00c87e54)[uVar3 * 6] = (&DAT_00c87e54)[uVar3 * 6] + -1;
      (&DAT_00c87e58)[uVar3 * 6] = iVar2;
      piVar1 = *(int **)((&DAT_00c87e5c)[uVar3 * 6] + iVar2 * 4);
      if (piVar1 == (int *)0x0) goto LAB_007307d0;
      (**(code **)(*piVar1 + 8))(piVar1);
      iVar4 = 0;
      param_1 = param_1 + -1;
      uVar3 = DAT_00c87fe4;
    }
    uVar3 = uVar3 + 1 & 0x8000000f;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
    }
  } while( true );
}

