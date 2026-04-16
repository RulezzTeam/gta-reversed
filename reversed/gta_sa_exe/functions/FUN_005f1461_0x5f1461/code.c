/*
 * Decompiled function
 * Entry address: 0x5f1461
 * Signature: undefined FUN_005f1461(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: uint | uint
 */

uint FUN_005f1461(void)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  float *in_EDX;
  uint unaff_EBX;
  int unaff_EBP;
  int in_stack_0000001c;
  
  while( true ) {
    uVar4 = unaff_EBX - 1 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    uVar5 = unaff_EBX & 0x80000003;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    pfVar2 = (float *)(unaff_EBP + uVar4 * 0xc);
    pfVar3 = (float *)(unaff_EBP + uVar5 * 0xc);
    if ((0.0 <= *in_EDX * *pfVar2 +
                pfVar2[2] * in_EDX[2] + *(float *)(unaff_EBP + 4 + uVar4 * 0xc) * in_EDX[1] +
                *(float *)(in_stack_0000001c + uVar4 * 4)) &&
       (*in_EDX * *pfVar3 + pfVar3[2] * in_EDX[2] + pfVar3[1] * in_EDX[1] +
        *(float *)(in_stack_0000001c + uVar5 * 4) < 0.0)) break;
    iVar1 = unaff_EBX - 3;
    unaff_EBX = unaff_EBX + 1;
    if (3 < iVar1) {
      return 0;
    }
  }
  return uVar5;
}

