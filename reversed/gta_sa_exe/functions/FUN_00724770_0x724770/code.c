/*
 * Decompiled function
 * Entry address: 0x724770
 * Signature: undefined FUN_00724770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00724770(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,char param_13,
                 undefined1 param_14,undefined1 param_15,undefined1 param_16)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  
  iVar2 = DAT_00c7c6fc;
  if ((param_13 != '\0') && (DAT_00c7c6fc < 0x20)) {
    if (DAT_00b6f03c == 0) {
      pfVar3 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar3 = (float *)(DAT_00b6f03c + 0x30);
    }
    iVar4 = DAT_00c7c6fc * 0x38;
    fVar1 = SQRT((param_1 - *pfVar3) * (param_1 - *pfVar3) +
                 (param_2 - pfVar3[1]) * (param_2 - pfVar3[1]) +
                 (param_3 - pfVar3[2]) * (param_3 - pfVar3[2])) / _DAT_00b6f118;
    (&DAT_00c7cb88)[DAT_00c7c6fc * 0xe] = fVar1;
    if (fVar1 < 60.0 != (fVar1 == 60.0)) {
      (&DAT_00c7cb58)[iVar2 * 0xe] = param_1;
      (&DAT_00c7cb5c)[iVar2 * 0xe] = param_2;
      (&DAT_00c7cb60)[iVar2 * 0xe] = param_3;
      (&DAT_00c7cb64)[iVar2 * 0xe] = param_4;
      (&DAT_00c7cb68)[iVar2 * 0xe] = param_5;
      (&DAT_00c7cb6c)[iVar2 * 0xe] = param_6;
      (&DAT_00c7cb70)[iVar2 * 0xe] = param_7;
      (&DAT_00c7cb74)[iVar2 * 0xe] = param_8;
      (&DAT_00c7cb78)[iVar2 * 0xe] = param_9;
      *(undefined4 *)(&DAT_00c7cb7c + iVar4) = param_10;
      *(undefined4 *)(&DAT_00c7cb80 + iVar4) = param_11;
      *(undefined4 *)(&DAT_00c7cb84 + iVar4) = param_12;
      (&DAT_00c7cb8c)[iVar4] = param_13;
      (&DAT_00c7cb8d)[iVar4] = param_14;
      (&DAT_00c7cb8e)[iVar4] = param_15;
      DAT_00c7c6fc = iVar2 + 1;
      (&DAT_00c7cb8f)[iVar4] = param_16;
    }
  }
  return;
}

