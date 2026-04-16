/*
 * Decompiled function
 * Entry address: 0x7856d1
 * Signature: undefined FUN_007856d1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

undefined4 FUN_007856d1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 *in_ECX;
  
  *(undefined8 *)(in_ECX + 4) = param_4;
  in_ECX[2] = param_2;
  *in_ECX = param_1;
  in_ECX[3] = param_3;
  in_ECX[1] = 0xffffffff;
  in_ECX[7] = 0xffffffff;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0xffffffff;
  in_ECX[10] = 0xffffffff;
  in_ECX[0xb] = 0xffffffff;
  in_ECX[0xc] = 0xffffffff;
  in_ECX[0xd] = 0xffffffff;
  in_ECX[0xe] = 0xffffffff;
  in_ECX[0xf] = 0xffffffff;
  in_ECX[0x14] = 0xffffffff;
  in_ECX[0x16] = 0xffffffff;
  in_ECX[6] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  return 0;
}

