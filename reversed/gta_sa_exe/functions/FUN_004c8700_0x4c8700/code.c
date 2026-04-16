/*
 * Decompiled function
 * Entry address: 0x4c8700
 * Signature: undefined FUN_004c8700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 */

void FUN_004c8700(int param_1,undefined2 param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(&DAT_00b4e470 + param_1 * 2);
  *(undefined2 *)(&DAT_00b4e3f8 + (param_1 * 0xf + (int)sVar1) * 2) = param_2;
  *(short *)(&DAT_00b4e470 + param_1 * 2) = sVar1 + 1;
  return;
}

