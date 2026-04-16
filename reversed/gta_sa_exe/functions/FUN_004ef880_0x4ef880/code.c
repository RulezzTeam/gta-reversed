/*
 * Decompiled function
 * Entry address: 0x4ef880
 * Signature: undefined FUN_004ef880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004ef880(float param_1,float param_2,float param_3)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x3c) == 0) {
    *(float *)(in_ECX + 0x30) = param_1;
    *(float *)(in_ECX + 0x34) = param_2;
    *(float *)(in_ECX + 0x38) = param_3;
    *(float *)(in_ECX + 0x24) = param_1;
    *(float *)(in_ECX + 0x28) = param_2;
    *(float *)(in_ECX + 0x2c) = param_3;
    if (DAT_00b6f03c == 0) {
      pfVar3 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar3 = (float *)(DAT_00b6f03c + 0x30);
    }
    fVar1 = SQRT((param_1 - *pfVar3) * (param_1 - *pfVar3) +
                 (param_2 - pfVar3[1]) * (param_2 - pfVar3[1]) +
                 (param_3 - pfVar3[2]) * (param_3 - pfVar3[2]));
    *(float *)(in_ECX + 0x48) = fVar1;
    *(float *)(in_ECX + 0x4c) = fVar1;
    *(int *)(in_ECX + 0x3c) = DAT_00b7cb4c;
    uVar2 = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x40) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x44) = uVar2;
    return;
  }
  pfVar3 = (float *)(in_ECX + 0x24);
  if (DAT_00b7cb4c != *(int *)(in_ECX + 0x3c)) {
    *(float *)(in_ECX + 0x30) = *pfVar3;
    *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x40);
    *pfVar3 = param_1;
    *(float *)(in_ECX + 0x28) = param_2;
    *(float *)(in_ECX + 0x2c) = param_3;
    if (DAT_00b6f03c == 0) {
      pfVar3 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar3 = (float *)(DAT_00b6f03c + 0x30);
    }
    *(float *)(in_ECX + 0x48) =
         SQRT((param_1 - *pfVar3) * (param_1 - *pfVar3) +
              (param_2 - pfVar3[1]) * (param_2 - pfVar3[1]) +
              (param_3 - pfVar3[2]) * (param_3 - pfVar3[2]));
    *(int *)(in_ECX + 0x3c) = DAT_00b7cb4c;
    *(undefined4 *)(in_ECX + 0x40) = DAT_00b7cb84;
    return;
  }
  *pfVar3 = param_1;
  *(float *)(in_ECX + 0x28) = param_2;
  *(float *)(in_ECX + 0x2c) = param_3;
  if (DAT_00b6f03c == 0) {
    pfVar3 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar3 = (float *)(DAT_00b6f03c + 0x30);
  }
  *(float *)(in_ECX + 0x48) =
       SQRT((param_1 - *pfVar3) * (param_1 - *pfVar3) +
            (param_2 - pfVar3[1]) * (param_2 - pfVar3[1]) +
            (param_3 - pfVar3[2]) * (param_3 - pfVar3[2]));
  *(undefined4 *)(in_ECX + 0x40) = DAT_00b7cb84;
  return;
}

