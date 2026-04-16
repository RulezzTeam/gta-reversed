/*
 * Decompiled function
 * Entry address: 0x739c30
 * Signature: undefined FUN_00739c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: float * | float
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_00739c30(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8)

{
  char *pcVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar4 = FUN_00743c60(param_2,1);
  if (DAT_00c896b8 != '\0') {
    puVar5 = &DAT_00c896b8;
    do {
      if (0xc8a7e7 < (int)puVar5) break;
      pcVar1 = puVar5 + 0x2c;
      puVar5 = puVar5 + 0x2c;
      iVar7 = iVar7 + 1;
    } while (*pcVar1 != '\0');
    if (iVar7 == 100) {
      return 0;
    }
  }
  (&DAT_00c89694)[iVar7 * 0xb] = param_3;
  (&DAT_00c89698)[iVar7 * 0xb] = param_4;
  (&DAT_00c8969c)[iVar7 * 0xb] = param_5;
  (&DAT_00c89690)[iVar7 * 0xb] = param_2;
  pfVar2 = (float *)(&DAT_00c896a0 + iVar7 * 0xb);
  *pfVar2 = param_6 - param_3;
  (&DAT_00c896a4)[iVar7 * 0xb] = param_7 - param_4;
  (&DAT_00c896a8)[iVar7 * 0xb] = param_8 - param_5;
  (&DAT_00c896b8)[iVar7 * 0x2c] = 1;
  (&DAT_00c896b9)[iVar7 * 0x2c] = 0;
  (&DAT_00c896ac)[iVar7 * 0xb] = *(undefined4 *)(iVar4 + 0x60);
  if (*(float *)(iVar4 + 0x68) != 0.0) {
    iVar6 = _rand();
    *pfVar2 = (float)(&DAT_00c89628)[iVar6 % 0x14] * *(float *)(iVar4 + 0x68) + *pfVar2;
    iVar6 = _rand();
    (&DAT_00c896a4)[iVar7 * 0xb] =
         (float)(&DAT_00c89628)[iVar6 % 0x14] * *(float *)(iVar4 + 0x68) +
         (float)(&DAT_00c896a4)[iVar7 * 0xb];
    iVar6 = _rand();
    (&DAT_00c896a8)[iVar7 * 0xb] =
         (float)(&DAT_00c89628)[iVar6 % 0x14] + (float)(&DAT_00c896a8)[iVar7 * 0xb];
  }
  FUN_0059c910();
  if ((*(uint *)(iVar4 + 0x18) & 0x20000) == 0) {
    fVar3 = *(float *)(iVar4 + 0x5c);
  }
  else {
    iVar6 = _rand();
    fVar3 = *(float *)(iVar4 + 0x5c) + (float)(&DAT_00c89628)[iVar6 % 0x14];
  }
  *pfVar2 = fVar3 * *pfVar2;
  (&DAT_00c896a4)[iVar7 * 0xb] = fVar3 * (float)(&DAT_00c896a4)[iVar7 * 0xb];
  (&DAT_00c896a8)[iVar7 * 0xb] = fVar3 * (float)(&DAT_00c896a8)[iVar7 * 0xb];
  (&DAT_00c896b0)[iVar7 * 0xb] = param_1;
  iVar4 = FUN_00821b40();
  (&DAT_00c896b4)[iVar7 * 0xb] = (float)iVar4;
  return 1;
}

