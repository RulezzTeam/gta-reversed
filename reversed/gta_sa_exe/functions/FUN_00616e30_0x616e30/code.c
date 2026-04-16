/*
 * Decompiled function
 * Entry address: 0x616e30
 * Signature: undefined FUN_00616e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ec220 @ 0x7ec220 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00616e30(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  int iStack_4;
  
  if (1.0 <= param_1) {
    puVar1 = *(undefined4 **)(in_ECX + 0xc);
    *puVar1 = *(undefined4 *)(in_ECX + 0x10);
    puVar1[1] = *(undefined4 *)(in_ECX + 0x14);
    puVar1[2] = *(undefined4 *)(in_ECX + 0x18);
    puVar1[3] = *(undefined4 *)(in_ECX + 0x1c);
    return;
  }
  if (0.0 < param_1) {
    puVar1 = *(undefined4 **)(in_ECX + 0xc);
    uStack_48 = *puVar1;
    uStack_44 = puVar1[1];
    uStack_40 = puVar1[2];
    uStack_3c = puVar1[3];
    uStack_38 = *(undefined4 *)(in_ECX + 0x10);
    uStack_34 = *(undefined4 *)(in_ECX + 0x14);
    uStack_30 = *(undefined4 *)(in_ECX + 0x18);
    uStack_2c = *(undefined4 *)(in_ECX + 0x1c);
    FUN_007ec220(&uStack_48,&uStack_38,&fStack_28);
    if (param_1 < 0.0 != (param_1 == 0.0)) {
      puVar1 = *(undefined4 **)(in_ECX + 0xc);
      *puVar1 = uStack_48;
      puVar1[1] = uStack_44;
      puVar1[2] = uStack_40;
      puVar1[3] = uStack_3c;
      return;
    }
    if (!NAN(param_1) && 1.0 < param_1 != (param_1 == 1.0)) {
      puVar1 = *(undefined4 **)(in_ECX + 0xc);
      *puVar1 = uStack_38;
      puVar1[1] = uStack_34;
      puVar1[2] = uStack_30;
      puVar1[3] = uStack_2c;
      return;
    }
    fVar2 = 1.0 - param_1;
    if (iStack_4 == 0) {
      fVar2 = fVar2 * fStack_8;
      fVar3 = fVar2 * fVar2;
      fVar2 = fVar3 * fVar2 *
              (((((fVar3 * 1.589691e-10 - 2.505076e-08) * fVar3 + 2.7557314e-06) * fVar3 -
                0.0001984127) * fVar3 + 0.008333334) * fVar3 - 0.16666667) + fVar2;
      param_1 = fStack_8 * param_1;
      fVar3 = param_1 * param_1;
      param_1 = fVar3 * param_1 *
                (((((fVar3 * 1.589691e-10 - 2.505076e-08) * fVar3 + 2.7557314e-06) * fVar3 -
                  0.0001984127) * fVar3 + 0.008333334) * fVar3 - 0.16666667) + param_1;
    }
    **(float **)(in_ECX + 0xc) = fStack_28 * fVar2;
    *(float *)(*(int *)(in_ECX + 0xc) + 4) = fStack_24 * fVar2;
    *(float *)(*(int *)(in_ECX + 0xc) + 8) = fStack_20 * fVar2;
    **(float **)(in_ECX + 0xc) = fStack_18 * param_1 + **(float **)(in_ECX + 0xc);
    *(float *)(*(int *)(in_ECX + 0xc) + 4) =
         fStack_14 * param_1 + *(float *)(*(int *)(in_ECX + 0xc) + 4);
    *(float *)(*(int *)(in_ECX + 0xc) + 8) =
         fStack_10 * param_1 + *(float *)(*(int *)(in_ECX + 0xc) + 8);
    *(float *)(*(int *)(in_ECX + 0xc) + 0xc) = fStack_1c * fVar2 + fStack_c * param_1;
  }
  return;
}

