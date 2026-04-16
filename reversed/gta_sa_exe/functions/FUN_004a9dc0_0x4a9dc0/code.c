/*
 * Decompiled function
 * Entry address: 0x4a9dc0
 * Signature: undefined FUN_004a9dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_004a9dc0(float *param_1)

{
  int in_ECX;
  
  if (*(short **)(in_ECX + 8) == (short *)0x0) {
    *param_1 = 1.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[4] = 0.0;
    param_1[5] = 1.0;
    param_1[6] = 0.0;
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    param_1[10] = 1.0;
    param_1[0xc] = 0.0;
    param_1[0xd] = 0.0;
    param_1[0xe] = 0.0;
    return;
  }
  *param_1 = (float)(int)**(short **)(in_ECX + 8) * 3.051851e-05;
  param_1[1] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 2) * 3.051851e-05;
  param_1[2] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 4) * 3.051851e-05;
  param_1[4] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 6) * 3.051851e-05;
  param_1[5] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 8) * 3.051851e-05;
  param_1[6] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 10) * 3.051851e-05;
  param_1[8] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 0xc) * 3.051851e-05;
  param_1[9] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 0xe) * 3.051851e-05;
  param_1[10] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 0x10) * 3.051851e-05;
  param_1[0xc] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 0x12) * 3.051851e-05;
  param_1[0xd] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 0x14) * 3.051851e-05;
  param_1[0xe] = (float)(int)*(short *)(*(int *)(in_ECX + 8) + 0x16) * 3.051851e-05;
  return;
}

