/*
 * Decompiled function
 * Entry address: 0x6e6870
 * Signature: undefined FUN_006e6870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_006e6870(int param_1,int param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  
  (&DAT_00c4d974)[DAT_00c4b950 * 9] = param_3 * 8.0;
  (&DAT_00c4d978)[DAT_00c4b950 * 9] = param_5 * 8.0;
  fVar1 = ((float)param_1 + param_3) * 500.0 - 3000.0;
  (&DAT_00c4d958)[DAT_00c4b950 * 9] = fVar1;
  fVar2 = (param_5 + (float)param_2) * 500.0 - 3000.0;
  (&DAT_00c4d95c)[DAT_00c4b950 * 9] = fVar2;
  (&DAT_00c4d960)[DAT_00c4b950 * 9] = 0xc28c0000;
  (&DAT_00c4d970)[DAT_00c4b950 * 9] = 0xff505050;
  (&DAT_00c4d998)[DAT_00c4b950 * 9] = param_3 * 8.0;
  (&DAT_00c4d99c)[DAT_00c4b950 * 9] = param_6 * 8.0;
  (&DAT_00c4d97c)[DAT_00c4b950 * 9] = fVar1;
  fVar1 = ((float)param_2 + param_6) * 500.0 - 3000.0;
  (&DAT_00c4d980)[DAT_00c4b950 * 9] = fVar1;
  (&DAT_00c4d984)[DAT_00c4b950 * 9] = 0xc28c0000;
  (&DAT_00c4d994)[DAT_00c4b950 * 9] = 0xff505050;
  (&DAT_00c4d9bc)[DAT_00c4b950 * 9] = param_4 * 8.0;
  (&DAT_00c4d9c0)[DAT_00c4b950 * 9] = param_5 * 8.0;
  fVar3 = ((float)param_1 + param_4) * 500.0 - 3000.0;
  (&DAT_00c4d9a0)[DAT_00c4b950 * 9] = fVar3;
  (&DAT_00c4d9a4)[DAT_00c4b950 * 9] = fVar2;
  (&DAT_00c4d9a8)[DAT_00c4b950 * 9] = 0xc28c0000;
  (&DAT_00c4d9b8)[DAT_00c4b950 * 9] = 0xff505050;
  (&DAT_00c4d9e0)[DAT_00c4b950 * 9] = param_4 * 8.0;
  (&DAT_00c4d9e4)[DAT_00c4b950 * 9] = param_6 * 8.0;
  (&DAT_00c4d9c4)[DAT_00c4b950 * 9] = fVar3;
  (&DAT_00c4d9c8)[DAT_00c4b950 * 9] = fVar1;
  (&DAT_00c4d9cc)[DAT_00c4b950 * 9] = 0xc28c0000;
  (&DAT_00c4d9dc)[DAT_00c4b950 * 9] = 0xff505050;
  sVar4 = (short)DAT_00c4b950;
  (&DAT_00c4b958)[DAT_00c4b954] = sVar4;
  (&DAT_00c4b95a)[DAT_00c4b954] = sVar4 + 1;
  (&DAT_00c4b95c)[DAT_00c4b954] = sVar4 + 2;
  (&DAT_00c4b95e)[DAT_00c4b954] = sVar4 + 3;
  (&DAT_00c4b960)[DAT_00c4b954] = sVar4 + 1;
  (&DAT_00c4b962)[DAT_00c4b954] = sVar4 + 2;
  DAT_00c4b950 = DAT_00c4b950 + 4;
  DAT_00c4b954 = DAT_00c4b954 + 6;
  return;
}

