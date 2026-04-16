/*
 * Decompiled function
 * Entry address: 0x6592a0
 * Signature: undefined FUN_006592a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 */

void FUN_006592a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar5 = iVar3 + 0x30;
  if (iVar3 == 0) {
    iVar5 = param_1 + 4;
    puVar4 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar4 = (undefined4 *)(iVar3 + 0x30);
  }
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar3 = *(int *)(iVar1 + 0x14) + 0x30;
  if (*(int *)(iVar1 + 0x14) == 0) {
    iVar3 = iVar1 + 4;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    puVar2 = (undefined4 *)(iVar1 + 4);
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  fVar6 = (float10)FUN_0053cbe0(*puVar2,*(undefined4 *)(iVar3 + 4),*puVar4,
                                *(undefined4 *)(iVar5 + 4));
  FUN_0053cb50((float)fVar6);
  return;
}

