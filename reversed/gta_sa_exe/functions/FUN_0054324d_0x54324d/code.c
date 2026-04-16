/*
 * Decompiled function
 * Entry address: 0x54324d
 * Signature: undefined FUN_0054324d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0054324d(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  uint in_EAX;
  float *pfVar3;
  int unaff_ESI;
  undefined4 in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  
  if ((in_EAX & 0x60) == 0) {
    fVar1 = 1.0 / *(float *)(unaff_ESI + 0x8c);
    *(float *)(unaff_ESI + 0x5c) = param_2 * fVar1 + *(float *)(unaff_ESI + 0x5c);
    *(float *)(unaff_ESI + 0x60) = param_3 * fVar1 + *(float *)(unaff_ESI + 0x60);
    *(float *)(unaff_ESI + 100) = fVar1 * param_4 + *(float *)(unaff_ESI + 100);
  }
  if ((*(uint *)(unaff_ESI + 0x40) & 0x10) == 0) {
    param_1 = *(float *)(unaff_ESI + 0x90);
    param_2 = 0.0;
    param_3 = 0.0;
    param_4 = 0.0;
    if ((*(uint *)(unaff_ESI + 0x40) & 0x40) == 0) {
      pfVar3 = (float *)FUN_0059c790(&param_5,*(undefined4 *)(unaff_ESI + 0x14),unaff_ESI + 0xa4);
      param_2 = *pfVar3;
      param_3 = pfVar3[1];
      param_4 = pfVar3[2];
    }
    else {
      param_1 = *(float *)(unaff_ESI + 0xac) * *(float *)(unaff_ESI + 0x8c) *
                *(float *)(unaff_ESI + 0xac) * 0.5 + param_1;
    }
    param_7 = in_stack_00000038;
    if ((*(byte *)(unaff_ESI + 0x40) & 0x20) != 0) {
      in_stack_0000002c = 0;
      param_7 = 0.0;
    }
    param_5 = in_stack_00000030 - param_2;
    param_6 = in_stack_00000034 - param_3;
    param_7 = param_7 - param_4;
    pfVar3 = (float *)FUN_0059c730(&param_2,&param_5,&stack0x00000024);
    param_1 = 1.0 / param_1;
    fVar1 = pfVar3[1];
    fVar2 = pfVar3[2];
    *(float *)(unaff_ESI + 0x68) = param_1 * *pfVar3 + *(float *)(unaff_ESI + 0x68);
    *(float *)(unaff_ESI + 0x6c) = param_1 * fVar1 + *(float *)(unaff_ESI + 0x6c);
    *(float *)(unaff_ESI + 0x70) = param_1 * fVar2 + *(float *)(unaff_ESI + 0x70);
  }
  return;
}

