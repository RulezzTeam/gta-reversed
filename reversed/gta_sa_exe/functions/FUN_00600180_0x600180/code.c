/*
 * Decompiled function
 * Entry address: 0x600180
 * Signature: undefined FUN_00600180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

void FUN_00600180(int *param_1,undefined4 *param_2)

{
  float fVar1;
  int in_ECX;
  
  *param_1 = 0;
  *param_2 = 0;
  if (*(int *)(in_ECX + 0x28) != 0) {
    *param_1 = *(int *)(in_ECX + 0x50);
    *param_2 = *(undefined4 *)(in_ECX + 0x28);
    return;
  }
  fVar1 = 3.4028235e+38;
  if ((*(float *)(in_ECX + 0x68) < 3.4028235e+38) && (*(int *)(in_ECX + 0x40) != 0)) {
    fVar1 = *(float *)(in_ECX + 0x68);
    *param_1 = *(int *)(in_ECX + 0x40);
    *param_2 = *(undefined4 *)(in_ECX + 0x18);
  }
  if ((*(float *)(in_ECX + 0x6c) < fVar1) && (*(int *)(in_ECX + 0x44) != 0)) {
    fVar1 = *(float *)(in_ECX + 0x6c);
    *param_1 = *(int *)(in_ECX + 0x44);
    *param_2 = *(undefined4 *)(in_ECX + 0x1c);
  }
  if ((*(float *)(in_ECX + 0x70) < fVar1) && (*(int *)(in_ECX + 0x48) != 0)) {
    fVar1 = *(float *)(in_ECX + 0x70);
    *param_1 = *(int *)(in_ECX + 0x48);
    *param_2 = *(undefined4 *)(in_ECX + 0x20);
  }
  if ((*(float *)(in_ECX + 0x74) < fVar1) && (*(int *)(in_ECX + 0x4c) != 0)) {
    fVar1 = *(float *)(in_ECX + 0x74);
    *param_1 = *(int *)(in_ECX + 0x4c);
    *param_2 = *(undefined4 *)(in_ECX + 0x24);
  }
  if ((*(float *)(in_ECX + 0x78) < fVar1) && (*(int *)(in_ECX + 0x50) != 0)) {
    fVar1 = *(float *)(in_ECX + 0x78);
    *param_1 = *(int *)(in_ECX + 0x50);
    *param_2 = *(undefined4 *)(in_ECX + 0x28);
  }
  if ((*(float *)(in_ECX + 0x7c) < fVar1) && (*(int *)(in_ECX + 0x54) != 0)) {
    fVar1 = *(float *)(in_ECX + 0x7c);
    *param_1 = *(int *)(in_ECX + 0x54);
    *param_2 = *(undefined4 *)(in_ECX + 0x2c);
  }
  if ((*(float *)(in_ECX + 0x80) < fVar1) && (*(int *)(in_ECX + 0x58) != 0)) {
    fVar1 = *(float *)(in_ECX + 0x80);
    *param_1 = *(int *)(in_ECX + 0x58);
    *param_2 = *(undefined4 *)(in_ECX + 0x30);
  }
  if ((*(float *)(in_ECX + 0x84) < fVar1) && (*(int *)(in_ECX + 0x5c) != 0)) {
    fVar1 = *(float *)(in_ECX + 0x84);
    *param_1 = *(int *)(in_ECX + 0x5c);
    *param_2 = *(undefined4 *)(in_ECX + 0x34);
  }
  if ((*(float *)(in_ECX + 0x88) < fVar1) && (*(int *)(in_ECX + 0x60) != 0)) {
    fVar1 = *(float *)(in_ECX + 0x88);
    *param_1 = *(int *)(in_ECX + 0x60);
    *param_2 = *(undefined4 *)(in_ECX + 0x38);
  }
  if ((*(float *)(in_ECX + 0x8c) < fVar1) && (*(int *)(in_ECX + 100) != 0)) {
    *param_1 = *(int *)(in_ECX + 100);
    *param_2 = *(undefined4 *)(in_ECX + 0x3c);
  }
  return;
}

