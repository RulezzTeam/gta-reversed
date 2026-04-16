/*
 * Decompiled function
 * Entry address: 0x717970
 * Signature: undefined FUN_00717970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: float * | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_00717970(float *param_1,float *param_2,float *param_3,float *param_4,undefined1 param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1e) = 1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  in_ECX[6] = *param_3;
  in_ECX[7] = param_3[1];
  in_ECX[8] = param_3[2];
  in_ECX[9] = *param_4;
  in_ECX[10] = param_4[1];
  in_ECX[0xb] = param_4[2];
  fVar4 = *(float *)(*(int *)((&DAT_00a9b0c8)[DAT_008cd674] + 0x14) + 0x14);
  in_ECX[2] = in_ECX[2] - fVar4;
  in_ECX[5] = in_ECX[5] - fVar4;
  in_ECX[8] = in_ECX[8] - fVar4;
  in_ECX[0xb] = in_ECX[0xb] - fVar4;
  fVar4 = (float)FUN_00821b40();
  in_ECX[0x1f] = fVar4;
  iVar5 = FUN_00821b40();
  in_ECX[0x20] = (float)(1 - iVar5);
  iVar5 = FUN_00821b40();
  in_ECX[0x21] = (float)(1 - iVar5);
  fVar4 = *param_1;
  fVar1 = *param_2;
  fVar2 = param_1[1];
  fVar3 = param_2[1];
  FUN_0059c910();
  in_ECX[0xd] = -(fVar4 - fVar1);
  in_ECX[0x10] = fVar4 - fVar1;
  in_ECX[0x11] = fVar2 - fVar3;
  in_ECX[0xc] = fVar2 - fVar3;
  *(undefined1 *)((int)in_ECX + 0x7a) = param_5;
  in_ECX[0x14] = 0.0;
  in_ECX[0x15] = 0.0;
  in_ECX[0x12] = 0.0;
  in_ECX[0xe] = 0.0;
  in_ECX[0x1a] = 0.0;
  in_ECX[0x19] = 0.0;
  in_ECX[0x18] = 0.0;
  in_ECX[0x16] = 1.0;
  in_ECX[0x24] = (in_ECX[9] + *in_ECX) * 0.5;
  in_ECX[0x25] = (in_ECX[10] + in_ECX[1]) * 0.5;
  in_ECX[0x26] = (in_ECX[0xb] + in_ECX[2]) * 0.5;
  fVar4 = *in_ECX - in_ECX[0x24];
  in_ECX[0x29] = param_6;
  in_ECX[0x27] = SQRT(fVar4 * fVar4 +
                      (in_ECX[1] - in_ECX[0x25]) * (in_ECX[1] - in_ECX[0x25]) +
                      (in_ECX[2] - in_ECX[0x26]) * (in_ECX[2] - in_ECX[0x26]));
  FUN_00571b70(in_ECX + 0x29);
  return;
}

