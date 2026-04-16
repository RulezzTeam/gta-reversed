/*
 * Decompiled function
 * Entry address: 0x450e96
 * Signature: undefined FUN_00450e96(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00450e96(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
                 undefined1 param_9,undefined1 param_10,undefined1 param_11)

{
  int iVar1;
  int in_ECX;
  
  (&DAT_0096ee80)[in_ECX] = param_2;
  (&DAT_0096ec40)[in_ECX] = param_5;
  (&DAT_0096ed80)[in_ECX] = param_3;
  iVar1 = in_ECX * 6;
  (&DAT_0096ec80)[in_ECX] = param_4;
  (&DAT_0096eac0)[iVar1] = param_6;
  (&DAT_0096eac1)[iVar1] = param_7;
  (&DAT_0096eac2)[iVar1] = param_8;
  (&DAT_0096eac3)[iVar1] = param_9;
  (&DAT_0096eac4)[iVar1] = param_10;
  (&DAT_0096eac5)[iVar1] = param_11;
  DAT_0096ef80 = in_ECX + 1;
  *param_1 = CONCAT22((short)in_ECX,(short)DAT_0096ef84 + 0x40);
  return;
}

