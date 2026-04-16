/*
 * Decompiled function
 * Entry address: 0x72ec80
 * Signature: undefined FUN_0072ec80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072e870 @ 0x72e870 | (global)
 * CALLEE: FUN_0040687b @ 0x40687b | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0072ec80(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int in_ECX;
  
  piVar1 = (int *)((int)param_1 + param_3 + 0x10);
  *param_1 = param_3;
  if (param_2 + -4 <= piVar1) {
    if (piVar1 < param_2) {
      *param_1 = (int)param_2 + (-0x10 - (int)param_1);
    }
    param_2[3] = (int)param_1;
    *(undefined1 *)(param_1 + 1) = 1;
    *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)(in_ECX + 0x44);
    *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + *param_1 + 0x10;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)(in_ECX + 0x44);
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + param_3 + 0x10;
  piVar1[3] = (int)param_1;
  *piVar1 = (int)param_2 + (-0x10 - (int)piVar1);
  *(undefined1 *)(piVar1 + 1) = 0;
  param_2[3] = (int)piVar1;
  puVar4 = (uint *)FUN_0072e870(piVar1);
  if (*(int *)(in_ECX + 0x38) != 0) {
    FUN_0040687b();
    return;
  }
  puVar2 = *(uint **)(in_ECX + 0x18);
  uVar3 = *puVar2;
  while (uVar3 < *puVar4) {
    puVar2 = (uint *)puVar2[4];
    uVar3 = *puVar2;
  }
  uVar3 = puVar2[5];
  puVar4[4] = *(uint *)(uVar3 + 0x10);
  *(uint **)(*(int *)(uVar3 + 0x10) + 0x14) = puVar4;
  puVar4[5] = uVar3;
  *(uint **)(uVar3 + 0x10) = puVar4;
  return;
}

