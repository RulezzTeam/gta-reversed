/*
 * Decompiled function
 * Entry address: 0x6a2470
 * Signature: undefined FUN_006a2470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_006a2470(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 float param_5)

{
  int in_ECX;
  float10 fVar1;
  
  *(undefined4 *)(in_ECX + 0x3ec) = param_1;
  *(undefined4 *)(in_ECX + 0x9b0) = param_4;
  *(undefined1 *)(in_ECX + 0x3ba) = 0x16;
  *(undefined4 *)(in_ECX + 0x3f0) = param_2;
  *(float *)(in_ECX + 0x3f4) = param_3;
  *(undefined1 *)(in_ECX + 0x3d0) = 0;
  if (param_3 < param_5) {
    param_3 = param_5;
  }
  *(float *)(in_ECX + 0x9a8) = param_3;
  *(byte *)(in_ECX + 0x36) = *(byte *)(in_ECX + 0x36) & 7 | 0x18;
  if (*(float *)(in_ECX + 0x8a8) == 0.0) {
    fVar1 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x10),
                                  *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x14));
    *(float *)(in_ECX + 0x8a8) = (float)fVar1;
  }
  *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) | 0x10;
  return;
}

