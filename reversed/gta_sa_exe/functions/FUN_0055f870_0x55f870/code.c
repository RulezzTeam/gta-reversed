/*
 * Decompiled function
 * Entry address: 0x55f870
 * Signature: undefined FUN_0055f870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float * | float
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 */

void FUN_0055f870(float *param_1,float *param_2,float param_3,float param_4,char param_5)

{
  undefined2 uVar1;
  float fVar2;
  float *in_ECX;
  
  if (param_5 == '\0') {
    uVar1 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 9) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)((int)in_ECX + 0x26) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 10) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)((int)in_ECX + 0x2a) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0xb) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)((int)in_ECX + 0x2e) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0xc) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)((int)in_ECX + 0x32) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0xd) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)((int)in_ECX + 0x36) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0xe) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)((int)in_ECX + 0x3a) = uVar1;
    in_ECX[0xf] = param_4 * param_2[0xf] + param_3 * param_1[0xf];
    uVar1 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0x17) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)((int)in_ECX + 0x5e) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0x18) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)((int)in_ECX + 0x62) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)(in_ECX + 0x19) = uVar1;
    uVar1 = FUN_00821b40();
    *(undefined2 *)((int)in_ECX + 0x66) = uVar1;
  }
  *in_ECX = param_4 * *param_2 + param_3 * *param_1;
  in_ECX[1] = param_4 * param_2[1] + param_3 * param_1[1];
  in_ECX[2] = param_4 * param_2[2] + param_3 * param_1[2];
  in_ECX[3] = param_4 * param_2[3] + param_3 * param_1[3];
  in_ECX[4] = param_4 * param_2[4] + param_3 * param_1[4];
  in_ECX[5] = param_4 * param_2[5] + param_3 * param_1[5];
  in_ECX[0x10] = param_4 * param_2[0x10] + param_3 * param_1[0x10];
  in_ECX[0x11] = param_4 * param_2[0x11] + param_3 * param_1[0x11];
  uVar1 = FUN_00821b40();
  *(undefined2 *)(in_ECX + 0x12) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined2 *)((int)in_ECX + 0x4a) = uVar1;
  uVar1 = FUN_00821b40();
  *(undefined2 *)(in_ECX + 0x13) = uVar1;
  in_ECX[0x14] = param_4 * param_2[0x14] + param_3 * param_1[0x14];
  in_ECX[0x15] = param_4 * param_2[0x15] + param_3 * param_1[0x15];
  in_ECX[0x1e] = param_4 * param_2[0x1e] + param_3 * param_1[0x1e];
  in_ECX[0x1f] = param_4 * param_2[0x1f] + param_3 * param_1[0x1f];
  in_ECX[0x20] = param_4 * param_2[0x20] + param_3 * param_1[0x20];
  in_ECX[0x21] = param_4 * param_2[0x21] + param_3 * param_1[0x21];
  in_ECX[0x22] = param_4 * param_2[0x22] + param_3 * param_1[0x22];
  in_ECX[0x23] = param_4 * param_2[0x23] + param_3 * param_1[0x23];
  in_ECX[0x24] = param_4 * param_2[0x24] + param_3 * param_1[0x24];
  in_ECX[0x25] = param_4 * param_2[0x25] + param_3 * param_1[0x25];
  in_ECX[0x16] = param_4 * param_2[0x16] + param_3 * param_1[0x16];
  in_ECX[0x26] = param_4 * param_2[0x26] + param_3 * param_1[0x26];
  fVar2 = (float)FUN_00821b40();
  in_ECX[0x27] = fVar2;
  uVar1 = FUN_00821b40();
  *(undefined2 *)(in_ECX + 0x28) = uVar1;
  in_ECX[0x29] = param_4 * param_2[0x29] + param_3 * param_1[0x29];
  in_ECX[0x2a] = param_4 * param_2[0x2a] + param_3 * param_1[0x2a];
  in_ECX[0x1a] = param_4 * param_2[0x1a] + param_3 * param_1[0x1a];
  in_ECX[0x1b] = param_4 * param_2[0x1b] + param_3 * param_1[0x1b];
  in_ECX[0x1c] = param_4 * param_2[0x1c] + param_3 * param_1[0x1c];
  in_ECX[0x1d] = param_4 * param_2[0x1d] + param_3 * param_1[0x1d];
  return;
}

