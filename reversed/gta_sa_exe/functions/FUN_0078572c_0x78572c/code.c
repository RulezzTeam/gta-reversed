/*
 * Decompiled function
 * Entry address: 0x78572c
 * Signature: undefined FUN_0078572c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0078572c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    in_ECX[2] = param_1[2];
    in_ECX[3] = param_1[3];
    *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_1 + 4);
    in_ECX[6] = param_1[6];
    in_ECX[7] = param_1[7];
    in_ECX[8] = param_1[8];
    in_ECX[9] = param_1[9];
    in_ECX[10] = param_1[10];
    in_ECX[0xb] = param_1[0xb];
    in_ECX[0xc] = param_1[0xc];
    in_ECX[0xd] = param_1[0xd];
    in_ECX[0xe] = param_1[0xe];
    in_ECX[0xf] = param_1[0xf];
    in_ECX[0x10] = param_1[0x10];
    in_ECX[0x11] = param_1[0x11];
    in_ECX[0x12] = param_1[0x12];
    in_ECX[0x13] = param_1[0x13];
    in_ECX[0x14] = param_1[0x14];
    in_ECX[0x15] = param_1[0x15];
    in_ECX[0x16] = param_1[0x16];
    uVar1 = 0;
  }
  return uVar1;
}

