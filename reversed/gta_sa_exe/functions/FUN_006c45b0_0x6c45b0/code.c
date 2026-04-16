/*
 * Decompiled function
 * Entry address: 0x6c45b0
 * Signature: undefined FUN_006c45b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_006c45b0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  (&DAT_00c1c990)[DAT_00c1c96c * 0x13] = *param_1;
  (&DAT_00c1c994)[DAT_00c1c96c * 0x13] = uVar2;
  (&DAT_00c1c998)[DAT_00c1c96c * 0x13] = uVar1;
  uVar1 = param_2[2];
  uVar2 = param_2[1];
  (&DAT_00c1c99c)[DAT_00c1c96c * 0x13] = *param_2;
  (&DAT_00c1c9a0)[DAT_00c1c96c * 0x13] = uVar2;
  (&DAT_00c1c9a4)[DAT_00c1c96c * 0x13] = uVar1;
  (&DAT_00c1c9a8)[DAT_00c1c96c * 0x13] = param_3;
  (&DAT_00c1c9ac)[DAT_00c1c96c * 0x13] = param_4;
  (&DAT_00c1c9b0)[DAT_00c1c96c * 0x13] = param_5;
  (&DAT_00c1c9b4)[DAT_00c1c96c * 0x4c] = param_6;
  (&DAT_00c1c9b5)[DAT_00c1c96c * 0x4c] = param_7;
  DAT_00c1c96c = DAT_00c1c96c + 1;
  return;
}

