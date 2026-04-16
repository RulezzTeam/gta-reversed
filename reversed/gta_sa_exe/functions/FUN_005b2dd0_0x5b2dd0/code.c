/*
 * Decompiled function
 * Entry address: 0x5b2dd0
 * Signature: undefined FUN_005b2dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

void FUN_005b2dd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 in_stack_00000024;
  undefined2 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  puVar1 = (undefined4 *)(DAT_00bc4090 + DAT_00bc40b8 * 0x18);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  *(short *)(DAT_00bc4090 + 0x10 + DAT_00bc40b8 * 0x18) = (short)((uint)in_stack_00000024 >> 0x10);
  *(undefined2 *)(DAT_00bc4090 + 0x12 + DAT_00bc40b8 * 0x18) = in_stack_00000028;
  *(char *)(DAT_00bc4090 + 0x14 + DAT_00bc40b8 * 0x18) = (char)((uint)in_stack_0000002c >> 0x10);
  *(char *)(DAT_00bc4090 + 0x15 + DAT_00bc40b8 * 0x18) = (char)((uint)in_stack_0000002c >> 0x18);
  DAT_00bc40b8 = DAT_00bc40b8 + 1;
  return;
}

