/*
 * Decompiled function
 * Entry address: 0x616cd0
 * Signature: undefined FUN_00616cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: FUN_00616cd0 @ 0x616cd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00616cd0(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  fStack_1c = _FUN_00858ca0 /
              (*(float *)(in_ECX + 0x1c) * *(float *)(in_ECX + 0x1c) +
              *(float *)(in_ECX + 0x18) * *(float *)(in_ECX + 0x18) +
              *(float *)(in_ECX + 0x14) * *(float *)(in_ECX + 0x14) +
              *(float *)(in_ECX + 0x10) * *(float *)(in_ECX + 0x10));
  fStack_20 = fStack_1c * *(float *)(in_ECX + 0x10);
  fStack_30 = fStack_1c * *(float *)(in_ECX + 0x14);
  fStack_1c = fStack_1c * *(float *)(in_ECX + 0x18);
  fVar6 = fStack_20 * *(float *)(in_ECX + 0x1c);
  fVar2 = fStack_30 * *(float *)(in_ECX + 0x1c);
  fVar4 = fStack_1c * *(float *)(in_ECX + 0x1c);
  fVar7 = fStack_20 * *(float *)(in_ECX + 0x10);
  fVar3 = fStack_30 * *(float *)(in_ECX + 0x14);
  fVar5 = fStack_1c * *(float *)(in_ECX + 0x18);
  fStack_1c = fStack_1c * *(float *)(in_ECX + 0x14);
  fStack_20 = fStack_20 * *(float *)(in_ECX + 0x18);
  fStack_30 = fStack_30 * *(float *)(in_ECX + 0x10);
  fStack_40 = 1.0 - (fVar5 + fVar3);
  fStack_3c = fVar4 + fStack_30;
  fStack_38 = fStack_20 - fVar2;
  fStack_30 = fStack_30 - fVar4;
  uStack_10 = *(undefined4 *)(in_ECX + 0x20);
  uStack_c = *(undefined4 *)(in_ECX + 0x24);
  uStack_8 = *(undefined4 *)(in_ECX + 0x28);
  fStack_2c = 1.0 - (fVar5 + fVar7);
  fStack_28 = fStack_1c + fVar6;
  uStack_34 = 3;
  fStack_20 = fStack_20 + fVar2;
  fStack_1c = fStack_1c - fVar6;
  fStack_18 = 1.0 - (fVar3 + fVar7);
  FUN_007f18b0(in_ECX + 0x3c,&fStack_40,param_1);
  for (iVar1 = *(int *)(in_ECX + 0x30); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_00616cd0(in_ECX + 0x3c);
  }
  return;
}

