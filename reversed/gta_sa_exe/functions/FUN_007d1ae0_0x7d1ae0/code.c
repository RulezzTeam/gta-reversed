/*
 * Decompiled function
 * Entry address: 0x7d1ae0
 * Signature: undefined FUN_007d1ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007d1ae0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)(param_2 + 0x100) = param_3;
    *(float *)(param_2 + 0x80) = (float)param_3 * 1e-05;
    *(int *)(param_2 + 0x108) = param_5;
    *(int *)(param_2 + 0x104) = param_4;
    *(float *)(param_2 + 0x84) = (float)param_4 * 1e-05;
    *(int *)(param_2 + 0x110) = param_7;
    *(int *)(param_2 + 0x10c) = param_6;
    *(float *)(param_2 + 0x88) = (float)param_5 * 1e-05;
    *(int *)(param_2 + 0x118) = param_9;
    *(int *)(param_2 + 0x114) = param_8;
    *(float *)(param_2 + 0x8c) = (float)param_6 * 1e-05;
    *(int *)(param_2 + 0x11c) = param_10;
    *(float *)(param_2 + 0x90) = (float)param_7 * 1e-05;
    *(float *)(param_2 + 0x94) = (float)param_8 * 1e-05;
    *(float *)(param_2 + 0x98) = (float)param_9 * 1e-05;
    *(float *)(param_2 + 0x9c) = (float)param_10 * 1e-05;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
  }
  return;
}

