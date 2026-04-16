/*
 * Decompiled function
 * Entry address: 0x5e0730
 * Signature: undefined FUN_005e0730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cea0 @ 0x53cea0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 */

undefined4 FUN_005e0730(int param_1,float param_2)

{
  int iVar1;
  undefined2 extraout_var;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar4 = *(int *)(in_ECX + 0x14);
  iVar5 = iVar4 + 0x30;
  if (iVar4 == 0) {
    iVar5 = in_ECX + 4;
    puVar6 = (undefined4 *)(in_ECX + 4);
  }
  else {
    puVar6 = (undefined4 *)(iVar4 + 0x30);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar4 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar4 = param_1 + 4;
    puVar2 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar2 = (undefined4 *)(iVar1 + 0x30);
  }
  fVar7 = (float10)FUN_0053cea0(*puVar2,*(undefined4 *)(iVar4 + 4),*puVar6,
                                *(undefined4 *)(iVar5 + 4));
  fVar7 = fVar7 * (float10)0.017453292;
  if (fVar7 <= (float10)6.2831855) {
    if (fVar7 < (float10)0.0) {
      fVar7 = fVar7 + (float10)6.2831855;
    }
  }
  else {
    fVar7 = fVar7 - (float10)6.2831855;
  }
  fVar8 = (float10)*(float *)(in_ECX + 0x558);
  if (fVar8 <= (float10)6.2831855) {
    if (fVar8 < (float10)0.0) {
      fVar8 = fVar8 + (float10)6.2831855;
    }
  }
  else {
    fVar8 = fVar8 - (float10)6.2831855;
  }
  fVar7 = fVar7 - fVar8;
  if (fVar7 < (float10)0.0) {
    fVar7 = -fVar7;
  }
  fVar8 = (float10)param_2;
  uVar3 = CONCAT22(extraout_var,
                   (ushort)(fVar7 < fVar8) << 8 | (ushort)(NAN(fVar7) || NAN(fVar8)) << 10 |
                   (ushort)(fVar7 == fVar8) << 0xe);
  if (fVar7 >= fVar8) {
    fVar8 = (float10)6.2831855 - (float10)param_2;
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar7 < fVar8) << 8 | (ushort)(NAN(fVar7) || NAN(fVar8)) << 10 |
                     (ushort)(fVar7 == fVar8) << 0xe);
    if (fVar7 < fVar8 || (fVar7 == fVar8) != 0) {
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

