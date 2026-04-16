/*
 * Decompiled function
 * Entry address: 0x4c4c70
 * Signature: undefined FUN_004c4c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734880 @ 0x734880 | (global)
 * CALLEE: FUN_004c5a60 @ 0x4c5a60 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_004c4c70(int param_1)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)*(byte *)((int)in_ECX + 0xd);
  iVar3 = 0;
  iVar1 = (**(code **)(*in_ECX + 0x24))();
  if ((iVar1 == 1) && (in_ECX[7] != 0)) {
    iVar3 = *(int *)(in_ECX[7] + 0x18);
    if (*(int **)(DAT_00c3a1e0 + iVar3) == (int *)0x0) {
LAB_004c4cd4:
      iVar1 = 0;
    }
    else {
      iVar1 = **(int **)(DAT_00c3a1e0 + iVar3);
    }
  }
  else {
    iVar1 = (**(code **)(*in_ECX + 0x24))();
    if ((iVar1 != 2) || (in_ECX[7] == 0)) goto LAB_004c4cd8;
    iVar1 = FUN_00734880(in_ECX[7]);
    if (iVar1 == 0) goto LAB_004c4cd8;
    iVar3 = *(int *)(iVar1 + 0x18);
    if (*(int **)(DAT_00c3a1e0 + iVar3) == (int *)0x0) goto LAB_004c4cd4;
    iVar1 = **(int **)(DAT_00c3a1e0 + iVar3);
  }
  uVar2 = uVar2 - iVar1;
LAB_004c4cd8:
  if ((int)uVar2 <= param_1) {
    return (param_1 - uVar2) * 0x40 + 4 + *(int *)(DAT_00c3a1e0 + iVar3);
  }
  iVar3 = FUN_004c5a60();
  return (*(short *)((int)in_ECX + 0xe) + param_1) * 0x40 + 4 + iVar3;
}

