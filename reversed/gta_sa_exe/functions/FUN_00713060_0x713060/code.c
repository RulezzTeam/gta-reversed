/*
 * Decompiled function
 * Entry address: 0x713060
 * Signature: undefined FUN_00713060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_00713060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 byte param_13,byte param_14,byte param_15,byte param_16,byte param_17,byte param_18
                 )

{
  uint uVar1;
  short sVar2;
  
  uVar1 = ((param_13 | 0xffffff00) << 8 | (uint)param_14) << 8 | (uint)param_15;
  (&DAT_00c4d970)[DAT_00c4b950 * 9] = uVar1;
  (&DAT_00c4d958)[DAT_00c4b950 * 9] = param_1;
  (&DAT_00c4d95c)[DAT_00c4b950 * 9] = param_2;
  (&DAT_00c4d960)[DAT_00c4b950 * 9] = param_3;
  (&DAT_00c4d974)[DAT_00c4b950 * 9] = 0;
  (&DAT_00c4d978)[DAT_00c4b950 * 9] = 0;
  (&DAT_00c4d994)[DAT_00c4b950 * 9] = uVar1;
  (&DAT_00c4d97c)[DAT_00c4b950 * 9] = param_4;
  (&DAT_00c4d980)[DAT_00c4b950 * 9] = param_5;
  (&DAT_00c4d984)[DAT_00c4b950 * 9] = param_6;
  (&DAT_00c4d998)[DAT_00c4b950 * 9] = 0;
  (&DAT_00c4d99c)[DAT_00c4b950 * 9] = 0;
  uVar1 = ((param_16 | 0xffffff00) << 8 | (uint)param_17) << 8 | (uint)param_18;
  (&DAT_00c4d9b8)[DAT_00c4b950 * 9] = uVar1;
  (&DAT_00c4d9a0)[DAT_00c4b950 * 9] = param_7;
  (&DAT_00c4d9a4)[DAT_00c4b950 * 9] = param_8;
  (&DAT_00c4d9a8)[DAT_00c4b950 * 9] = param_9;
  (&DAT_00c4d9bc)[DAT_00c4b950 * 9] = 0;
  (&DAT_00c4d9c0)[DAT_00c4b950 * 9] = 0;
  (&DAT_00c4d9dc)[DAT_00c4b950 * 9] = uVar1;
  (&DAT_00c4d9c4)[DAT_00c4b950 * 9] = param_10;
  (&DAT_00c4d9c8)[DAT_00c4b950 * 9] = param_11;
  (&DAT_00c4d9cc)[DAT_00c4b950 * 9] = param_12;
  (&DAT_00c4d9e0)[DAT_00c4b950 * 9] = 0;
  (&DAT_00c4d9e4)[DAT_00c4b950 * 9] = 0;
  sVar2 = (short)DAT_00c4b950;
  (&DAT_00c4b958)[DAT_00c4b954] = sVar2;
  (&DAT_00c4b95a)[DAT_00c4b954] = sVar2 + 2;
  (&DAT_00c4b95c)[DAT_00c4b954] = sVar2 + 1;
  (&DAT_00c4b95e)[DAT_00c4b954] = sVar2 + 1;
  (&DAT_00c4b960)[DAT_00c4b954] = sVar2 + 2;
  (&DAT_00c4b962)[DAT_00c4b954] = sVar2 + 3;
  DAT_00c4b954 = DAT_00c4b954 + 6;
  DAT_00c4b950 = DAT_00c4b950 + 4;
  return;
}

