/*
 * Decompiled function
 * Entry address: 0x7cd5a0
 * Signature: undefined FUN_007cd5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007cd5a0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_1 = param_2;
  param_1[1] = 0;
  iVar3 = *param_2;
  param_1[9] = *(undefined4 *)(iVar3 + 4);
  param_1[10] = *(undefined4 *)(iVar3 + 8);
  param_1[0xf] = *(undefined4 *)(iVar3 + 0xc);
  param_1[0x10] = *(undefined4 *)(iVar3 + 0x10);
  param_1[0x11] = *(undefined4 *)(iVar3 + 0x14);
  iVar1 = param_1[0xb];
  param_1[0x12] = *(undefined4 *)(iVar3 + 0x18);
  if (0 < iVar1) {
    do {
      (*(code *)param_1[0x11])
                (param_1[9] * iVar4 + 0x4c + (int)param_1,param_1[10] * iVar4 + param_2[4],
                 (iVar1 + iVar4) * param_1[10] + param_2[4],0,param_2[5]);
      iVar1 = param_1[0xb];
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  iVar3 = param_2[4];
  iVar4 = 0;
  iVar1 = param_1[10] * param_1[0xb] + iVar3;
  piVar2 = param_1 + 0x13;
  if (0 < (int)param_1[0xb]) {
    do {
      *piVar2 = iVar3;
      piVar2[1] = iVar1;
      piVar2 = (int *)((int)piVar2 + param_1[9]);
      iVar3 = iVar3 + param_1[10];
      iVar1 = iVar1 + param_1[10];
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[0xb]);
  }
  param_1[2] = param_2[4] + param_1[0xb] * param_1[10] * 2;
  return 1;
}

