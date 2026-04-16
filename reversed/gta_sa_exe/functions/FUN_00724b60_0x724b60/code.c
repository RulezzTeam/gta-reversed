/*
 * Decompiled function
 * Entry address: 0x724b60
 * Signature: undefined FUN_00724b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00724b60(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20,undefined1 param_21,
                 undefined1 param_22,undefined1 param_23,undefined1 param_24,float param_25)

{
  float fVar1;
  int iVar2;
  undefined1 uVar3;
  float *pfVar4;
  int iVar5;
  
  iVar2 = DAT_00c7c6f8;
  if (DAT_00c7c6f8 < 0x20) {
    if (DAT_00b6f03c == 0) {
      pfVar4 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar4 = (float *)(DAT_00b6f03c + 0x30);
    }
    iVar5 = DAT_00c7c6f8 * 0x58;
    fVar1 = SQRT((param_1 - *pfVar4) * (param_1 - *pfVar4) +
                 (param_2 - pfVar4[1]) * (param_2 - pfVar4[1]) +
                 (param_3 - pfVar4[2]) * (param_3 - pfVar4[2]));
    *(float *)(&DAT_00c7d2a8 + iVar5) = fVar1;
    if (fVar1 < param_25 != (fVar1 == param_25)) {
      (&DAT_00c7d258)[iVar2 * 0x16] = param_1;
      (&DAT_00c7d25c)[iVar2 * 0x16] = param_2;
      (&DAT_00c7d260)[iVar2 * 0x16] = param_3;
      (&DAT_00c7d264)[iVar2 * 0x16] = param_4;
      (&DAT_00c7d268)[iVar2 * 0x16] = param_5;
      (&DAT_00c7d26c)[iVar2 * 0x16] = param_6;
      (&DAT_00c7d270)[iVar2 * 0x16] = param_7;
      (&DAT_00c7d274)[iVar2 * 0x16] = param_8;
      (&DAT_00c7d278)[iVar2 * 0x16] = param_9;
      (&DAT_00c7d27c)[iVar2 * 0x16] = param_10;
      (&DAT_00c7d280)[iVar2 * 0x16] = param_11;
      (&DAT_00c7d284)[iVar2 * 0x16] = param_12;
      (&DAT_00c7d288)[iVar2 * 0x16] = param_13;
      (&DAT_00c7d28c)[iVar2 * 0x16] = param_14;
      (&DAT_00c7d290)[iVar2 * 0x16] = param_15;
      (&DAT_00c7d294)[iVar2 * 0x16] = param_16;
      (&DAT_00c7d298)[iVar2 * 0x16] = param_17;
      (&DAT_00c7d29c)[iVar2 * 0x16] = param_18;
      (&DAT_00c7d2a0)[iVar2 * 0x16] = param_19;
      (&DAT_00c7d2a4)[iVar2 * 0x16] = param_20;
      (&DAT_00c7d2ac)[iVar5] = param_21;
      (&DAT_00c7d2ad)[iVar5] = param_22;
      (&DAT_00c7d2ae)[iVar5] = param_23;
      (&DAT_00c7d2af)[iVar5] = param_24;
      if (param_25 * 0.5 < *(float *)(&DAT_00c7d2a8 + iVar5)) {
        uVar3 = FUN_00821b40();
        (&DAT_00c7d2ad)[iVar5] = uVar3;
        uVar3 = FUN_00821b40();
        (&DAT_00c7d2ae)[iVar5] = uVar3;
        uVar3 = FUN_00821b40();
        (&DAT_00c7d2af)[iVar5] = uVar3;
      }
      DAT_00c7c6f8 = iVar2 + 1;
    }
  }
  return;
}

