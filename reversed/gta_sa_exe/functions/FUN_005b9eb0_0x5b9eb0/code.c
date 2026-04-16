/*
 * Decompiled function
 * Entry address: 0x5b9eb0
 * Signature: undefined FUN_005b9eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_005b9eb0(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  undefined1 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  *(undefined4 *)(in_ECX + 4) = param_3;
  *(undefined4 *)(in_ECX + 8) = param_4;
  *(undefined4 *)(in_ECX + 0xc) = *param_5;
  *(undefined4 *)(in_ECX + 0x10) = param_5[1];
  *(undefined4 *)(in_ECX + 0x14) = param_5[2];
  *(undefined4 *)(in_ECX + 0x18) = param_5[3];
  *(undefined4 *)(in_ECX + 0x1c) = param_5[4];
  *(undefined4 *)(in_ECX + 0x20) = *param_6;
  *(undefined4 *)(in_ECX + 0x30) = *param_7;
  *(undefined4 *)(in_ECX + 0x24) = param_6[1];
  *(undefined4 *)(in_ECX + 0x34) = param_7[1];
  *(undefined4 *)(in_ECX + 0x28) = param_6[2];
  *(undefined4 *)(in_ECX + 0x38) = param_7[2];
  *(undefined4 *)(in_ECX + 0x2c) = param_6[3];
  *(undefined4 *)(in_ECX + 0x3c) = param_7[3];
  return;
}

